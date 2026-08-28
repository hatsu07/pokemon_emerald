#!/usr/bin/env python3
from __future__ import annotations

import argparse
import json
import os
import re
import struct
from html import escape
from pathlib import Path

from PIL import Image


ROOT = Path(__file__).resolve().parents[1]
MAP_LAYOUT_SOURCE = ROOT / "data/items/items_decoration_data.inc"
BEHAVIOR_FLAGS_SOURCE = ROOT / "data/maps/maps_data.inc"
METATILE_VALUES_DOC = ROOT / "docs/metatile_values.md"
ITEM_DATA_SOURCES = [
    ROOT / "data/items/items_overworld_data.inc",
    ROOT / "data/items/items_decoration_data.inc",
]
TILE_SIZE = 16
METATILE_MASK = 0x3FF
SECONDARY_BASE = 0x200
MAP_COLLISION_MASK = 0x0C00
DEFAULT_HTML_OUTPUT = "map_layout_editor"
BEHAVIOR_FLAG_VALUES = {
    "JP_METATILE_FLAG_HAS_ENCOUNTERS": 1,
    "JP_METATILE_FLAG_SURFABLE": 2,
    "JP_METATILE_FLAG_UNUSED": 4,
}
PALETTE_CACHE: dict[Path, list[tuple[int, int, int]]] = {}
TILE_IMAGE_CACHE: dict[Path, Image.Image] = {}
RENDERED_SHEET_CACHE: dict[Path, tuple[Path, int, int]] = {}


LABEL_RE = re.compile(r"^([A-Za-z_][A-Za-z0-9_]*):")
INCBIN_TILESET_RE = re.compile(
    r'\.incbin "build/graphics/tilesets/([^"]+)/(tiles[.]4bpp(?:[.]lz)?)"'
)
INCBIN_PALETTE_RE = re.compile(
    r'\.incbin "build/graphics/tilesets/([^"]+)/(palettes[.]gbapal)"'
)
SEMANTIC_TILESET_RE = re.compile(r"^\s*semantic_tileset\s+(.+)$")
MAP_LAYOUT_RE = re.compile(r"^gMapLayout_([A-Za-z0-9_]+):")


def parse_args_list(text: str) -> list[str]:
    return [part.strip() for part in text.split(",")]


def parse_words(line: str) -> list[int]:
    if ".2byte" not in line and ".4byte" not in line:
        return []
    before_comment = line.split("@", 1)[0]
    return [int(token, 0) for token in re.findall(r"0x[0-9A-Fa-f]+|\b\d+\b", before_comment)]


def parse_4byte_operands(line: str) -> list[str]:
    if ".4byte" not in line:
        return []
    before_comment = line.split("@", 1)[0]
    operands = before_comment.split(".4byte", 1)[1]
    return [part.strip() for part in operands.split(",") if part.strip()]


def parse_byte_expr(expr: str) -> int:
    value = 0
    for part in expr.split("|"):
        token = part.strip()
        if not token:
            continue
        if token in BEHAVIOR_FLAG_VALUES:
            value |= BEHAVIOR_FLAG_VALUES[token]
        else:
            value |= int(token, 0)
    return value


def parse_behavior_flags(path: Path = BEHAVIOR_FLAGS_SOURCE) -> list[int]:
    values: list[int] = []
    in_table = False

    for line in path.read_text().splitlines():
        label = LABEL_RE.match(line)
        if label:
            if in_table:
                break
            in_table = label.group(1) == "gMetatileBehaviorAttributes"
            continue
        if not in_table or ".byte" not in line:
            continue

        before_comment = line.split("@", 1)[0]
        operands = before_comment.split(".byte", 1)[1]
        values.extend(parse_byte_expr(part) for part in operands.split(",") if part.strip())
    return values


def parse_behavior_names(path: Path = METATILE_VALUES_DOC) -> dict[int, list[str]]:
    if not path.exists():
        return {}

    names: dict[int, list[str]] = {}
    in_table = False
    for line in path.read_text().splitlines():
        if line.startswith("## behavior ID 全一覧"):
            in_table = True
            continue
        if in_table and line.startswith("## "):
            break
        if not in_table or not line.startswith("| `0x"):
            continue

        cells = [cell.strip() for cell in line.strip().strip("|").split("|")]
        if len(cells) < 5:
            continue
        match = re.match(r"`0x([0-9A-Fa-f]{2})`", cells[0])
        if not match:
            continue
        behavior = int(match.group(1), 16)
        if cells[4]:
            names[behavior] = [part.strip() for part in cells[4].split(",") if part.strip()]
    return names


def png_dimensions(path: Path) -> tuple[int, int]:
    with path.open("rb") as f:
        header = f.read(24)
    if header[:8] != b"\x89PNG\r\n\x1a\n" or header[12:16] != b"IHDR":
        raise ValueError(f"{path} is not a PNG")
    return struct.unpack(">II", header[16:24])


def safe_asset_name(text: str) -> str:
    return re.sub(r"[^A-Za-z0-9_.-]+", "_", text.removeprefix("gTileset_"))


def read_palette(path: Path) -> list[tuple[int, int, int]]:
    if path in PALETTE_CACHE:
        return PALETTE_CACHE[path]

    image = Image.open(path).convert("RGB")
    colors: list[tuple[int, int, int]] = []
    for y in range(image.height):
        for x in range(image.width):
            colors.append(image.getpixel((x, y)))
    PALETTE_CACHE[path] = colors
    return colors


def read_tile_image(path: Path) -> Image.Image:
    if path not in TILE_IMAGE_CACHE:
        TILE_IMAGE_CACHE[path] = Image.open(path)
    return TILE_IMAGE_CACHE[path]


def apply_tileset_palette(
    global_palette: list[tuple[int, int, int]],
    tileset: dict | None,
    dest_color: int,
    size_bytes: int,
) -> None:
    if tileset is None:
        return

    source = read_palette(ROOT / "graphics/tilesets" / tileset["palettes_directory"] / "palettes.png")
    color_count = size_bytes // 2
    if tileset["is_secondary"]:
        source_start = 0xC0 // 2
        for i in range(color_count):
            src = source_start + i
            dst = dest_color + i
            if src < len(source) and dst < len(global_palette):
                global_palette[dst] = source[src]
    else:
        if dest_color < len(global_palette):
            global_palette[dest_color] = (0, 0, 0)
        for i in range(1, color_count):
            dst = dest_color + i
            if i < len(source) and dst < len(global_palette):
                global_palette[dst] = source[i]


def build_global_palette(
    primary_tileset: dict | None,
    secondary_tileset: dict | None,
) -> list[tuple[int, int, int]]:
    global_palette = [(0, 0, 0)] * 256
    apply_tileset_palette(global_palette, primary_tileset, 0x00, 0xC0)
    apply_tileset_palette(global_palette, secondary_tileset, 0x60, 0xE0)
    return global_palette


def crop_vram_tile(
    tile_id: int,
    primary_image: Image.Image | None,
    secondary_image: Image.Image | None,
) -> Image.Image:
    if tile_id >= SECONDARY_BASE and secondary_image is not None:
        image = secondary_image
        local_id = tile_id - SECONDARY_BASE
    else:
        image = primary_image or secondary_image
        local_id = tile_id

    if image is None:
        return Image.new("P", (8, 8), 0)

    cols = image.width // 8
    if cols == 0:
        return Image.new("P", (8, 8), 0)

    x = (local_id % cols) * 8
    y = (local_id // cols) * 8
    if x + 8 > image.width or y + 8 > image.height:
        return Image.new("P", (8, 8), 0)
    return image.crop((x, y, x + 8, y + 8))


def render_metatile_sheet_asset(
    label: str,
    tileset: dict,
    primary_label: str,
    primary_tileset: dict | None,
    secondary_label: str,
    secondary_tileset: dict | None,
    output_path: Path,
    role: str,
) -> tuple[Path, int, int]:
    asset_dir = output_path.parent / "assets" / "metatiles"
    asset_dir.mkdir(parents=True, exist_ok=True)
    asset = asset_dir / (
        f"{safe_asset_name(primary_label)}__{safe_asset_name(secondary_label)}__"
        f"{safe_asset_name(label)}__{role}.png"
    )
    if asset in RENDERED_SHEET_CACHE:
        return RENDERED_SHEET_CACHE[asset]

    global_palette = build_global_palette(primary_tileset, secondary_tileset)
    primary_image = None
    secondary_image = None
    if primary_tileset is not None:
        primary_image = read_tile_image(
            ROOT / "graphics/tilesets" / primary_tileset["directory"] / "tiles.png"
        )
    if secondary_tileset is not None:
        secondary_image = read_tile_image(
            ROOT / "graphics/tilesets" / secondary_tileset["directory"] / "tiles.png"
        )

    metatiles = tileset["metatiles"]
    count = len(metatiles) // 8
    cols = 16
    rows = (count + cols - 1) // cols
    sheet = Image.new("RGBA", (cols * TILE_SIZE, rows * TILE_SIZE), (0, 0, 0, 0))

    for metatile_id in range(count):
        cell = Image.new("RGBA", (TILE_SIZE, TILE_SIZE), (0, 0, 0, 0))
        entries = metatiles[metatile_id * 8:metatile_id * 8 + 8]
        for layer in range(2):
            for pos, entry in enumerate(entries[layer * 4:layer * 4 + 4]):
                tile_id = entry & 0x3FF
                tile = crop_vram_tile(tile_id, primary_image, secondary_image)
                if entry & 0x400:
                    tile = tile.transpose(Image.Transpose.FLIP_LEFT_RIGHT)
                if entry & 0x800:
                    tile = tile.transpose(Image.Transpose.FLIP_TOP_BOTTOM)

                palette_base = ((entry >> 12) & 0xF) * 16
                rgba = Image.new("RGBA", (8, 8), (0, 0, 0, 0))
                for y in range(8):
                    for x in range(8):
                        color_id = tile.getpixel((x, y)) & 0xF
                        if layer == 1 and color_id == 0:
                            continue
                        color = global_palette[palette_base + color_id]
                        rgba.putpixel((x, y), (*color, 255))
                cell.alpha_composite(rgba, ((pos & 1) * 8, (pos >> 1) * 8))

        sheet.alpha_composite(cell, ((metatile_id % cols) * TILE_SIZE, (metatile_id // cols) * TILE_SIZE))

    sheet.save(asset)
    RENDERED_SHEET_CACHE[asset] = (asset, sheet.width, sheet.height)
    return RENDERED_SHEET_CACHE[asset]


def collect_labeled_words(lines: list[str], prefix: str) -> dict[str, list[int]]:
    result: dict[str, list[int]] = {}
    current_name: str | None = None
    current_values: list[int] = []

    for line in lines:
        label = LABEL_RE.match(line)
        if label:
            if current_name is not None:
                result[current_name] = current_values
            current_name = None
            current_values = []

            if label.group(1).startswith(prefix):
                current_name = label.group(1)[len(prefix):]
            continue

        if current_name is not None:
            current_values.extend(parse_words(line))

    if current_name is not None:
        result[current_name] = current_values
    return result


def parse_map_layouts(path: Path = MAP_LAYOUT_SOURCE) -> dict[str, dict]:
    lines = path.read_text().splitlines()
    borders = collect_labeled_words(lines, "gMapBorder_")
    map_data = collect_labeled_words(lines, "gMapData_")
    layouts: dict[str, dict] = {}

    for i, line in enumerate(lines):
        label = MAP_LAYOUT_RE.match(line)
        if not label:
            continue
        name = label.group(1)
        words: list[str] = []
        for body_line in lines[i + 1:i + 8]:
            words.extend(parse_4byte_operands(body_line))
        if len(words) < 6:
            continue

        width = int(words[0], 0)
        height = int(words[1], 0)
        border_label = words[2].removeprefix("gMapBorder_")
        data_label = words[3].removeprefix("gMapData_")
        data = map_data.get(data_label, [])
        expected_cells = width * height
        layouts[name] = {
            "name": name,
            "width": width,
            "height": height,
            "border_name": border_label,
            "data_name": data_label,
            "primary_tileset": words[4],
            "secondary_tileset": words[5],
            "border": borders.get(border_label, []),
            "data": data[:expected_cells],
            "source": str(path.relative_to(ROOT)),
            "line": i + 1,
        }

    return layouts


def parse_tilesets() -> dict[str, dict]:
    tiles_label_to_dir: dict[str, str] = {}
    palettes_label_to_dir: dict[str, str] = {}
    tileset_to_info: dict[str, dict] = {}
    attrs: dict[str, list[int]] = {}
    metatiles: dict[str, list[int]] = {}

    for path in ITEM_DATA_SOURCES:
        lines = path.read_text().splitlines()
        attrs.update(collect_labeled_words(lines, "gMetatileAttributes_"))
        metatiles.update(collect_labeled_words(lines, "gMetatiles_"))
        current_label: str | None = None
        for line in lines:
            label = LABEL_RE.match(line)
            if label:
                current_label = label.group(1)
                continue

            if current_label and current_label.startswith("gTilesetTiles_"):
                incbin = INCBIN_TILESET_RE.search(line)
                if incbin:
                    tiles_label_to_dir[current_label] = incbin.group(1)

            if current_label and current_label.startswith("gTilesetPalettes_"):
                incbin = INCBIN_PALETTE_RE.search(line)
                if incbin:
                    palettes_label_to_dir[current_label] = incbin.group(1)

            if current_label and current_label.startswith("gTileset_"):
                tileset = SEMANTIC_TILESET_RE.match(line)
                if tileset:
                    args = parse_args_list(tileset.group(1))
                    if len(args) >= 6:
                        tileset_to_info[current_label] = {
                            "is_secondary": int(args[1], 0) != 0,
                            "tiles_label": args[2],
                            "palettes_label": args[3],
                            "metatiles_label": args[4],
                            "attributes_label": args[5],
                        }

    result: dict[str, dict] = {}
    for tileset, info in tileset_to_info.items():
        tiles_label = info["tiles_label"]
        palettes_label = info["palettes_label"]
        metatiles_label = info["metatiles_label"]
        attrs_label = info["attributes_label"]
        metatiles_name = metatiles_label.removeprefix("gMetatiles_")
        attrs_name = attrs_label.removeprefix("gMetatileAttributes_")
        if (
            tiles_label in tiles_label_to_dir
            and palettes_label in palettes_label_to_dir
            and metatiles_name in metatiles
        ):
            result[tileset] = {
                "directory": tiles_label_to_dir[tiles_label],
                "palettes_directory": palettes_label_to_dir[palettes_label],
                "is_secondary": info["is_secondary"],
                "metatiles_label": metatiles_label,
                "metatiles": metatiles[metatiles_name],
                "attributes_label": attrs_label,
                "attributes": attrs.get(attrs_name, []),
            }
    return result


def sheet_info(
    label: str,
    tileset: dict,
    output_path: Path,
    role: str,
    primary_label: str,
    primary_tileset: dict | None,
    secondary_label: str,
    secondary_tileset: dict | None,
) -> dict:
    path, width, height = render_metatile_sheet_asset(
        label,
        tileset,
        primary_label,
        primary_tileset,
        secondary_label,
        secondary_tileset,
        output_path,
        role,
    )
    return {
        "role": role,
        "label": label,
        "directory": tileset["directory"],
        "url": os.path.relpath(path, output_path.parent).replace(os.sep, "/"),
        "width": width,
        "height": height,
        "cols": width // TILE_SIZE,
        "rows": height // TILE_SIZE,
        "attributesLabel": tileset["attributes_label"],
        "attributes": tileset["attributes"],
    }


def format_asm_words(values: list[int], per_line: int = 8) -> str:
    rows = []
    for i in range(0, len(values), per_line):
        chunk = values[i:i + per_line]
        rows.append("\t.2byte " + ", ".join(f"0x{value:04X}" for value in chunk))
    return "\n".join(rows)


def render_html(layout: dict, tilesets: dict[str, dict], output_path: Path) -> str:
    data = layout["data"]
    expected = layout["width"] * layout["height"]
    if len(data) != expected:
        raise ValueError(
            f"{layout['name']} has {len(data)} metatiles, expected {expected}"
        )

    sheets = []
    primary = layout["primary_tileset"]
    secondary = layout["secondary_tileset"]
    primary_tileset = tilesets.get(primary)
    secondary_tileset = tilesets.get(secondary)
    if primary in tilesets:
        sheets.append(
            sheet_info(
                primary,
                tilesets[primary],
                output_path,
                "primary",
                primary,
                primary_tileset,
                secondary,
                secondary_tileset,
            )
        )
    if secondary in tilesets:
        sheets.append(
            sheet_info(
                secondary,
                tilesets[secondary],
                output_path,
                "secondary",
                primary,
                primary_tileset,
                secondary,
                secondary_tileset,
            )
        )
    if not sheets:
        raise ValueError(f"No tileset preview images found for {layout['name']}")

    payload = {
        "layout": {
            "name": layout["name"],
            "width": layout["width"],
            "height": layout["height"],
            "source": layout["source"],
            "line": layout["line"],
            "primaryTileset": primary,
            "secondaryTileset": secondary,
            "dataLabel": "gMapData_" + layout["data_name"],
            "values": data,
        },
        "sheets": sheets,
        "behaviorFlags": parse_behavior_flags(),
        "behaviorNames": parse_behavior_names(),
    }
    payload_json = json.dumps(payload, ensure_ascii=False)
    title = escape(layout["name"])

    return f"""<!doctype html>
<html lang="ja">
<head>
<meta charset="utf-8">
<title>{title} map layout editor</title>
<style>
:root {{
  color-scheme: light;
  --bg: #f6f5f1;
  --panel: #ffffff;
  --ink: #22252a;
  --muted: #656b73;
  --line: #c9cdd3;
  --accent: #0b6e69;
}}
* {{ box-sizing: border-box; }}
body {{
  margin: 0;
  font: 14px/1.45 system-ui, sans-serif;
  color: var(--ink);
  background: var(--bg);
}}
header {{
  position: sticky;
  top: 0;
  z-index: 3;
  padding: 10px 14px;
  border-bottom: 1px solid var(--line);
  background: var(--panel);
}}
h1 {{ margin: 0; font-size: 18px; }}
.meta {{ color: var(--muted); font-size: 12px; }}
main {{
  display: grid;
  grid-template-columns: minmax(360px, 1fr) minmax(360px, 520px);
  gap: 12px;
  padding: 12px;
}}
section {{
  min-width: 0;
  padding: 10px;
  border: 1px solid var(--line);
  border-radius: 6px;
  background: var(--panel);
}}
.toolbar {{
  display: flex;
  align-items: center;
  gap: 8px;
  margin-bottom: 8px;
  flex-wrap: wrap;
}}
button, input, select {{
  font: inherit;
  border: 1px solid var(--line);
  border-radius: 4px;
  background: #fff;
  color: var(--ink);
  padding: 5px 8px;
}}
button.active {{ border-color: var(--accent); color: var(--accent); font-weight: 700; }}
.field {{
  display: grid;
  gap: 3px;
  color: var(--muted);
  font-size: 12px;
}}
.field input, .field select {{
  min-width: 90px;
  color: var(--ink);
}}
.badge {{
  display: inline-block;
  margin-right: 4px;
  margin-bottom: 4px;
  padding: 2px 5px;
  border: 1px solid var(--line);
  border-radius: 4px;
  font-size: 11px;
  color: var(--muted);
}}
.badge.on {{
  border-color: var(--accent);
  color: var(--accent);
  font-weight: 700;
}}
.hint {{
  margin: 6px 0 10px;
  color: var(--muted);
  font-size: 12px;
}}
.reference {{
  margin: 10px 0;
  border-top: 1px solid var(--line);
  border-bottom: 1px solid var(--line);
  padding: 8px 0;
}}
.reference summary {{
  cursor: pointer;
  font-weight: 700;
}}
.reference table {{
  width: 100%;
  border-collapse: collapse;
  margin-top: 8px;
  font-size: 12px;
}}
.reference th,
.reference td {{
  border: 1px solid var(--line);
  padding: 4px 6px;
  text-align: left;
  vertical-align: top;
}}
.reference th {{
  background: #f0f2f2;
}}
.behavior-list {{
  max-height: 180px;
  overflow: auto;
}}
#map {{
  display: block;
  overflow: auto;
  max-height: calc(100vh - 150px);
  padding: 0;
  background: transparent;
}}
#mapCanvas {{
  display: block;
  image-rendering: pixelated;
  background: #efefef;
  cursor: crosshair;
}}
.chip {{
  width: var(--size);
  height: var(--size);
  image-rendering: pixelated;
  background-repeat: no-repeat;
  background-color: #efefef;
}}
.chip:hover, .chip.selected {{ outline: 2px solid var(--accent); outline-offset: -2px; }}
#chips {{
  display: grid;
  grid-template-columns: repeat(16, 32px);
  gap: 2px;
  overflow: auto;
  max-height: 48vh;
  padding: 2px;
  background: #dde1e5;
}}
.chip {{
  border: 0;
  padding: 0;
  position: relative;
}}
.chip.surfable {{ box-shadow: inset 0 0 0 3px rgba(35, 107, 192, .72); }}
.chip.running {{ box-shadow: inset 0 0 0 3px rgba(196, 59, 52, .72); }}
.chip.surfable.running {{
  box-shadow: inset 0 0 0 3px rgba(35, 107, 192, .72), inset 0 0 0 5px rgba(196, 59, 52, .62);
}}
.chip::after {{
  content: attr(data-id);
  position: absolute;
  left: 1px;
  bottom: 0;
  padding: 0 2px;
  color: white;
  background: rgba(0,0,0,.55);
  font-size: 9px;
}}
textarea {{
  width: 100%;
  min-height: 170px;
  resize: vertical;
  font: 12px/1.35 ui-monospace, SFMono-Regular, Consolas, monospace;
}}
@media (max-width: 900px) {{
  main {{ grid-template-columns: 1fr; }}
}}
</style>
</head>
<body>
<header>
  <h1>{title}</h1>
  <div class="meta" id="meta"></div>
</header>
<main>
  <section>
    <div class="toolbar">
      <strong>Map</strong>
      <span id="selected"></span>
      <button id="reset">Reset</button>
    </div>
    <div class="toolbar">
      <strong>表示</strong>
      <button id="toggleMapChips" class="active">マップチップ</button>
      <button id="toggleCollisionOverlay">進入値</button>
      <button id="toggleZOverlay">Z coord/高さ</button>
      <label class="field">ズーム
        <select id="mapZoom">
          <option value="16">1x</option>
          <option value="24">1.5x</option>
          <option value="32">2x</option>
        </select>
      </label>
    </div>
    <div class="toolbar">
      <strong>編集</strong>
      <button class="mode active" data-mode="metatile">メタタイル</button>
      <button class="mode" data-mode="collision">進入</button>
      <label class="field">進入値
        <select id="collisionPaint">
          <option value="0">0: 通行可</option>
          <option value="1">1: 進入禁止</option>
          <option value="2">2: 進入禁止</option>
          <option value="3">3: 進入禁止</option>
        </select>
      </label>
    </div>
    <div id="map"><canvas id="mapCanvas"></canvas></div>
  </section>
  <section>
    <div class="toolbar">
      <strong>Metatiles</strong>
      <button class="tab active" data-role="primary">Primary</button>
      <button class="tab" data-role="secondary">Secondary</button>
      <input id="jump" placeholder="id, e.g. 228 or 0x0E4">
    </div>
    <div class="toolbar">
      <strong>属性</strong>
      <span id="attrSelected"></span>
    </div>
    <div class="toolbar">
      <label class="field">raw u16
        <input id="attrRaw" value="0000">
      </label>
      <label class="field">behavior
        <input id="behaviorId" value="00">
      </label>
      <label class="field">layer
        <select id="layerType"></select>
      </label>
      <button id="applyAttr">Apply</button>
      <button id="resetAttrs">Reset Attrs</button>
    </div>
    <div id="behaviorBadges"></div>
    <div id="attrMeaning" class="hint"></div>
    <details class="reference">
      <summary>値の意味</summary>
      <table>
        <thead><tr><th>マップ配置値 bit</th><th>mask</th><th>意味</th></tr></thead>
        <tbody>
          <tr><td>0-9</td><td>0x03FF</td><td>メタタイルID。0x000-0x1FF はPrimary、0x200-0x3FF はSecondary。</td></tr>
          <tr><td>10-11</td><td>0x0C00</td><td>進入値。0は通行可、1-3は進入禁止扱い。</td></tr>
          <tr><td>12-15</td><td>0xF000</td><td>Z coord。0は通常、1-14は高さ比較、15は高さ不一致を無視。</td></tr>
        </tbody>
      </table>
      <table>
        <thead><tr><th>属性値 bit</th><th>mask</th><th>意味</th></tr></thead>
        <tbody>
          <tr><td>0-7</td><td>0x00FF</td><td>behavior ID。波乗り、草むら、矢印床、ドアなどの判定に使う。</td></tr>
          <tr><td>8-11</td><td>0x0F00</td><td>用途未確定の属性bit。編集時は保持する。</td></tr>
          <tr><td>12-15</td><td>0xF000</td><td>layer type。重なり表示や高低差判定で参照される。</td></tr>
        </tbody>
      </table>
      <table>
        <thead><tr><th>behavior flag</th><th>意味</th></tr></thead>
        <tbody>
          <tr><td>encounter</td><td>野生遭遇判定が真になる。</td></tr>
          <tr><td>surfable</td><td>波乗り可能な水/水中として扱われる。</td></tr>
          <tr><td>unused</td><td>現コードでは直接用途未確認。既存表では通常移動系タイルに多い。</td></tr>
        </tbody>
      </table>
      <div class="behavior-list">
        <table>
          <thead><tr><th>ID</th><th>flags</th><th>既知の判定/意味</th></tr></thead>
          <tbody id="behaviorRows"></tbody>
        </table>
      </div>
    </details>
    <div id="chips"></div>
    <div class="toolbar">
      <strong>Map Export</strong>
      <button id="export">Refresh</button>
      <span id="changes"></span>
    </div>
    <textarea id="layoutAsm" spellcheck="false"></textarea>
    <div class="toolbar">
      <strong>Attribute Export</strong>
      <span id="attrChanges"></span>
    </div>
    <textarea id="attrAsm" spellcheck="false"></textarea>
  </section>
</main>
<script id="payload" type="application/json">{payload_json}</script>
<script>
const payload = JSON.parse(document.getElementById("payload").textContent);
const layout = payload.layout;
const sheets = Object.fromEntries(payload.sheets.map(s => [s.role, s]));
const behaviorFlags = payload.behaviorFlags || [];
const behaviorNames = payload.behaviorNames || {{}};
const tileSize = {TILE_SIZE};
const metatileMask = {METATILE_MASK};
const secondaryBase = {SECONDARY_BASE};
const mapCollisionMask = {MAP_COLLISION_MASK};
const original = layout.values.slice();
const originalAttrs = Object.fromEntries(payload.sheets.map(s => [s.role, s.attributes.slice()]));
let values = layout.values.slice();
let attrs = Object.fromEntries(payload.sheets.map(s => [s.role, s.attributes.slice()]));
let selectedId = 0;
let activeRole = "primary";
let editMode = "metatile";
let collisionPaint = 0;
let showMapChips = true;
let showCollisionOverlay = false;
let showZOverlay = false;

const mapEl = document.getElementById("map");
const chipsEl = document.getElementById("chips");
const layoutAsmEl = document.getElementById("layoutAsm");
const attrAsmEl = document.getElementById("attrAsm");
const selectedEl = document.getElementById("selected");
const changesEl = document.getElementById("changes");
const attrChangesEl = document.getElementById("attrChanges");
const attrSelectedEl = document.getElementById("attrSelected");
const attrRawEl = document.getElementById("attrRaw");
const behaviorIdEl = document.getElementById("behaviorId");
const layerTypeEl = document.getElementById("layerType");
const behaviorBadgesEl = document.getElementById("behaviorBadges");
const attrMeaningEl = document.getElementById("attrMeaning");
const behaviorRowsEl = document.getElementById("behaviorRows");
const collisionPaintEl = document.getElementById("collisionPaint");
const toggleMapChipsEl = document.getElementById("toggleMapChips");
const toggleCollisionOverlayEl = document.getElementById("toggleCollisionOverlay");
const toggleZOverlayEl = document.getElementById("toggleZOverlay");
const mapCanvasEl = document.getElementById("mapCanvas");
const mapCtx = mapCanvasEl.getContext("2d");
const mapZoomEl = document.getElementById("mapZoom");
let mapDisplaySize = 16;

document.getElementById("meta").textContent =
  `${{layout.width}} x ${{layout.height}} | ${{layout.primaryTileset}} + ${{layout.secondaryTileset}} | ${{layout.source}}:${{layout.line}}`;

for (let i = 0; i < 16; i++) {{
  const option = document.createElement("option");
  option.value = String(i);
  option.textContent = `${{i}}`;
  layerTypeEl.appendChild(option);
}}

function hex(value, digits=4) {{
  return value.toString(16).toUpperCase().padStart(digits, "0");
}}

function chooseSheet(id) {{
  const visualId = id & metatileMask;
  if (visualId >= secondaryBase && sheets.secondary) {{
    return [sheets.secondary, visualId - secondaryBase];
  }}
  return [sheets.primary || sheets.secondary, visualId];
}}

function attrForId(id) {{
  const [sheet, localId] = chooseSheet(id);
  const valuesForSheet = attrs[sheet.role] || [];
  return valuesForSheet[localId] ?? 0;
}}

function setAttrForId(id, attr) {{
  const [sheet, localId] = chooseSheet(id);
  if (!attrs[sheet.role]) {{
    attrs[sheet.role] = [];
  }}
  attrs[sheet.role][localId] = attr & 0xFFFF;
}}

function behaviorForId(id) {{
  return attrForId(id) & 0xFF;
}}

function flagsForBehavior(behavior) {{
  return behaviorFlags[behavior] || 0;
}}

function flagNamesForBehavior(behavior) {{
  const flags = flagsForBehavior(behavior);
  const names = [];
  if (flags & 1) {{
    names.push("encounter");
  }}
  if (flags & 2) {{
    names.push("surfable");
  }}
  if (flags & 4) {{
    names.push("unused");
  }}
  return names;
}}

function behaviorNameText(behavior) {{
  const names = behaviorNames[String(behavior)] || [];
  if (names.length) {{
    return names.join(", ");
  }}
  if (behavior >= behaviorFlags.length) {{
    return "gMetatileBehaviorAttributes範囲外";
  }}
  return "未特定";
}}

function isSurfableBehavior(behavior) {{
  return (flagsForBehavior(behavior) & 2) !== 0;
}}

function hasEncounterBehavior(behavior) {{
  return (flagsForBehavior(behavior) & 1) !== 0;
}}

function isRunningDisallowedBehavior(behavior) {{
  return behavior === 0x03 || behavior === 0x0A || behavior === 0x28 ||
    (behavior >= 0x74 && behavior <= 0x77);
}}

function collisionOfCell(value) {{
  return (value & mapCollisionMask) >> 10;
}}

function zCoordOfCell(value) {{
  return (value >> 12) & 0xF;
}}

function mapValueMeaning(value) {{
  const metatile = value & metatileMask;
  const collision = collisionOfCell(value);
  const z = zCoordOfCell(value);
  const source = metatile >= secondaryBase ? "Secondary" : "Primary";
  const passability = collision === 0 ? "通行可" : "進入禁止";
  return `metatile=0x${{hex(metatile, 3)}} (${{source}}), 進入=${{collision}}/${{passability}}, Z=${{z}}`;
}}

function parseHexInput(value, fallback) {{
  const text = value.trim().replace(/^0x/i, "");
  if (!text) {{
    return fallback;
  }}
  const parsed = Number.parseInt(text, 16);
  return Number.isFinite(parsed) ? parsed : fallback;
}}

function parseMetatileIdInput(value, fallback) {{
  const text = value.trim();
  if (!text) {{
    return fallback;
  }}
  const radix = /^0x/i.test(text) || /[A-Fa-f]/.test(text) ? 16 : 10;
  const parsed = Number.parseInt(text.replace(/^0x/i, ""), radix);
  return Number.isFinite(parsed) ? parsed : fallback;
}}

function spriteStyle(id, displaySize) {{
  const [sheet, localId] = chooseSheet(id);
  const col = localId % sheet.cols;
  const row = Math.floor(localId / sheet.cols);
  const scale = displaySize / tileSize;
  return [
    `background-image:url(${{sheet.url}})`,
    `background-size:${{sheet.width * scale}}px ${{sheet.height * scale}}px`,
    `background-position:${{-col * displaySize}}px ${{-row * displaySize}}px`,
    `--size:${{displaySize}}px`
  ].join(";");
}}

function loadSheetImages() {{
  return Promise.all(Object.values(sheets).map(sheet => new Promise(resolve => {{
    const image = new Image();
    image.addEventListener("load", () => {{
      sheet.image = image;
      resolve();
    }});
    image.addEventListener("error", resolve);
    image.src = sheet.url;
  }})));
}}

function drawCellOverlayText(text, dx, dy, yOffset) {{
  mapCtx.fillStyle = "#fff";
  mapCtx.font = "700 8px ui-monospace, SFMono-Regular, Consolas, monospace";
  mapCtx.textAlign = "center";
  mapCtx.textBaseline = "middle";
  mapCtx.fillText(text, dx + mapDisplaySize / 2, dy + yOffset);
}}

function renderMap() {{
  mapCanvasEl.width = layout.width * mapDisplaySize;
  mapCanvasEl.height = layout.height * mapDisplaySize;
  mapCanvasEl.style.width = `${{layout.width * mapDisplaySize}}px`;
  mapCanvasEl.style.height = `${{layout.height * mapDisplaySize}}px`;
  mapCtx.imageSmoothingEnabled = false;
  mapCtx.clearRect(0, 0, mapCanvasEl.width, mapCanvasEl.height);
  if (!showMapChips) {{
    mapCtx.fillStyle = "#efefef";
    mapCtx.fillRect(0, 0, mapCanvasEl.width, mapCanvasEl.height);
  }}
  values.forEach((value, index) => {{
    const [sheet, localId] = chooseSheet(value);
    const col = localId % sheet.cols;
    const row = Math.floor(localId / sheet.cols);
    const x = index % layout.width;
    const y = Math.floor(index / layout.width);
    const dx = x * mapDisplaySize;
    const dy = y * mapDisplaySize;
    if (showMapChips && sheet.image) {{
      mapCtx.drawImage(
        sheet.image,
        col * tileSize,
        row * tileSize,
        tileSize,
        tileSize,
        dx,
        dy,
        mapDisplaySize,
        mapDisplaySize
      );
    }}
    if (showCollisionOverlay || showZOverlay) {{
      const collision = collisionOfCell(value);
      const z = zCoordOfCell(value);
      if (showCollisionOverlay && showZOverlay) {{
        mapCtx.fillStyle = collision === 0 ? "rgba(21, 128, 61, .46)" : "rgba(185, 28, 28, .60)";
        mapCtx.fillRect(dx, dy, mapDisplaySize, mapDisplaySize / 2);
        mapCtx.fillStyle = "rgba(30, 64, 175, .56)";
        mapCtx.fillRect(dx, dy + mapDisplaySize / 2, mapDisplaySize, mapDisplaySize / 2);
        drawCellOverlayText(`進${{collision}}`, dx, dy, mapDisplaySize * .25);
        drawCellOverlayText(`Z${{z}}`, dx, dy, mapDisplaySize * .75);
      }} else if (showCollisionOverlay) {{
        mapCtx.fillStyle = collision === 0 ? "rgba(21, 128, 61, .42)" : "rgba(185, 28, 28, .62)";
        mapCtx.fillRect(dx, dy, mapDisplaySize, mapDisplaySize);
        drawCellOverlayText(`進${{collision}}`, dx, dy, mapDisplaySize / 2);
      }} else {{
        mapCtx.fillStyle = "rgba(30, 64, 175, .56)";
        mapCtx.fillRect(dx, dy, mapDisplaySize, mapDisplaySize);
        drawCellOverlayText(`Z${{z}}`, dx, dy, mapDisplaySize / 2);
      }}
    }}
    if (value !== original[index]) {{
      mapCtx.strokeStyle = "#c43b34";
      mapCtx.lineWidth = 2;
      mapCtx.strokeRect(dx + 1, dy + 1, mapDisplaySize - 2, mapDisplaySize - 2);
    }}
  }});
}}

function renderChips() {{
  chipsEl.textContent = "";
  const sheet = sheets[activeRole] || sheets.primary || sheets.secondary;
  const base = activeRole === "secondary" ? secondaryBase : 0;
  const count = sheet.cols * sheet.rows;
  for (let localId = 0; localId < count; localId++) {{
    const id = base + localId;
    const behavior = behaviorForId(id);
    const chipClasses = ["chip"];
    if (id === selectedId) {{
      chipClasses.push("selected");
    }}
    if (isSurfableBehavior(behavior)) {{
      chipClasses.push("surfable");
    }}
    if (isRunningDisallowedBehavior(behavior)) {{
      chipClasses.push("running");
    }}
    const chip = document.createElement("button");
    chip.className = chipClasses.join(" ");
    chip.dataset.id = hex(id, 3);
    chip.style.cssText = spriteStyle(id, 32);
    chip.title = `${{activeRole}} metatile 0x${{hex(id, 3)}} attr=0x${{hex(attrForId(id))}} behavior=0x${{hex(behavior, 2)}}`;
    chip.addEventListener("click", () => {{
      selectedId = id;
      updateSelected();
      syncAttrPanel();
      renderChips();
    }});
    chipsEl.appendChild(chip);
  }}
}}

function formatAsm(words) {{
  const lines = [];
  for (let i = 0; i < words.length; i += 8) {{
    const row = words.slice(i, i + 8).map(v => `0x${{hex(v)}}`).join(", ");
    lines.push(`\\t.2byte ${{row}}`);
  }}
  return lines.join("\\n");
}}

function refreshExport() {{
  const changed = values.reduce((n, v, i) => n + (v !== original[i] ? 1 : 0), 0);
  const attrChanged = payload.sheets.reduce((sum, sheet) => {{
    const current = attrs[sheet.role] || [];
    const base = originalAttrs[sheet.role] || [];
    const max = Math.max(current.length, base.length);
    for (let i = 0; i < max; i++) {{
      if ((current[i] ?? 0) !== (base[i] ?? 0)) {{
        sum++;
      }}
    }}
    return sum;
  }}, 0);
  changesEl.textContent = `${{changed}} changed`;
  attrChangesEl.textContent = `${{attrChanged}} changed`;
  layoutAsmEl.value = `${{layout.dataLabel}} replacement body\\n` + formatAsm(values);
  attrAsmEl.value = payload.sheets.map(sheet =>
    `${{sheet.attributesLabel}} replacement body\\n` + formatAsm(attrs[sheet.role] || [])
  ).join("\\n\\n");
}}

function updateSelected() {{
  const behavior = behaviorForId(selectedId);
  selectedEl.textContent = `selected ${{selectedId}} / 0x${{hex(selectedId, 3)}} attr=0x${{hex(attrForId(selectedId))}} behavior=0x${{hex(behavior, 2)}}`;
}}

function syncAttrPanel() {{
  const [sheet, localId] = chooseSheet(selectedId);
  const attr = attrForId(selectedId);
  const behavior = attr & 0xFF;
  const unknownBits = (attr >> 8) & 0xF;
  const layer = (attr >> 12) & 0xF;
  attrSelectedEl.textContent = `0x${{hex(selectedId, 3)}}`;
  attrRawEl.value = hex(attr);
  behaviorIdEl.value = hex(behavior, 2);
  layerTypeEl.value = String(layer);
  const badges = [
    ["波乗り", isSurfableBehavior(behavior)],
    ["野生遭遇", hasEncounterBehavior(behavior)],
    ["走行禁止", isRunningDisallowedBehavior(behavior)],
  ];
  behaviorBadgesEl.textContent = "";
  for (const [label, enabled] of badges) {{
    const badge = document.createElement("span");
    badge.className = "badge" + (enabled ? " on" : "");
    badge.textContent = label;
    behaviorBadgesEl.appendChild(badge);
  }}
  const flags = flagNamesForBehavior(behavior);
  attrMeaningEl.textContent =
    `選択中: metatile ID ${{selectedId}} (0x${{hex(selectedId, 3)}}, ${{sheet.role}}, local ${{localId}})。` +
    `Metatile IDは絵と属性の番号で、意味はtileset依存。` +
    `属性 raw=0x${{hex(attr)}}: behavior=0x${{hex(behavior, 2)}} (${{behaviorNameText(behavior)}}), ` +
    `flags=${{flags.length ? flags.join(", ") : "なし"}}, ` +
    `保持bit=0x${{hex(unknownBits, 1)}}, layer=${{layer}}`;
}}

function renderBehaviorRows() {{
  behaviorRowsEl.textContent = "";
  for (let behavior = 0; behavior <= 0xFF; behavior++) {{
    const row = document.createElement("tr");
    const flagText = flagNamesForBehavior(behavior).join(", ") || "";
    const nameText = behaviorNameText(behavior);
    for (const text of [`0x${{hex(behavior, 2)}}`, flagText, nameText]) {{
      const cell = document.createElement("td");
      cell.textContent = text;
      row.appendChild(cell);
    }}
    behaviorRowsEl.appendChild(row);
  }}
}}

function applyAttrFromPanel() {{
  let attr = parseHexInput(attrRawEl.value, attrForId(selectedId)) & 0xFFFF;
  const behavior = parseHexInput(behaviorIdEl.value, attr & 0xFF) & 0xFF;
  const layer = Number.parseInt(layerTypeEl.value, 10) & 0xF;
  attr = (attr & 0x0F00) | (layer << 12) | behavior;
  setAttrForId(selectedId, attr);
  updateSelected();
  syncAttrPanel();
  renderMap();
  renderChips();
  refreshExport();
}}

function syncRawFromParts() {{
  let attr = parseHexInput(attrRawEl.value, attrForId(selectedId)) & 0xFFFF;
  const behavior = parseHexInput(behaviorIdEl.value, attr & 0xFF) & 0xFF;
  const layer = Number.parseInt(layerTypeEl.value, 10) & 0xF;
  attrRawEl.value = hex((attr & 0x0F00) | (layer << 12) | behavior);
}}

document.querySelectorAll(".tab").forEach(button => {{
  button.disabled = !sheets[button.dataset.role];
  button.addEventListener("click", () => {{
    activeRole = button.dataset.role;
    document.querySelectorAll(".tab").forEach(b => b.classList.toggle("active", b === button));
    renderChips();
  }});
}});

document.querySelectorAll(".mode").forEach(button => {{
  button.addEventListener("click", () => {{
    editMode = button.dataset.mode;
    document.querySelectorAll(".mode").forEach(b => b.classList.toggle("active", b === button));
  }});
}});

mapCanvasEl.addEventListener("click", event => {{
  const rect = mapCanvasEl.getBoundingClientRect();
  const scaleX = mapCanvasEl.width / rect.width;
  const scaleY = mapCanvasEl.height / rect.height;
  const x = Math.floor(((event.clientX - rect.left) * scaleX) / mapDisplaySize);
  const y = Math.floor(((event.clientY - rect.top) * scaleY) / mapDisplaySize);
  if (x < 0 || x >= layout.width || y < 0 || y >= layout.height) {{
    return;
  }}
  const index = y * layout.width + x;
  if (editMode === "collision") {{
    values[index] = (values[index] & ~mapCollisionMask) | ((collisionPaint & 3) << 10);
  }} else {{
    values[index] = (values[index] & ~metatileMask) | selectedId;
  }}
  renderMap();
  refreshExport();
}});

mapCanvasEl.addEventListener("mousemove", event => {{
  const rect = mapCanvasEl.getBoundingClientRect();
  const scaleX = mapCanvasEl.width / rect.width;
  const scaleY = mapCanvasEl.height / rect.height;
  const x = Math.floor(((event.clientX - rect.left) * scaleX) / mapDisplaySize);
  const y = Math.floor(((event.clientY - rect.top) * scaleY) / mapDisplaySize);
  if (x < 0 || x >= layout.width || y < 0 || y >= layout.height) {{
    return;
  }}
  const index = y * layout.width + x;
  const value = values[index];
  const behavior = behaviorForId(value);
  mapCanvasEl.title =
    `(${{x}}, ${{y}}) raw=0x${{hex(value)}} ${{mapValueMeaning(value)}} ` +
    `behavior=0x${{hex(behavior, 2)}} (${{behaviorNameText(behavior)}})`;
}});

document.getElementById("jump").addEventListener("change", event => {{
  const id = parseMetatileIdInput(event.target.value, selectedId);
  if (Number.isFinite(id)) {{
    selectedId = id & metatileMask;
    activeRole = selectedId >= secondaryBase ? "secondary" : "primary";
    document.querySelectorAll(".tab").forEach(b => b.classList.toggle("active", b.dataset.role === activeRole));
    updateSelected();
    syncAttrPanel();
    renderChips();
  }}
}});

collisionPaintEl.addEventListener("change", event => {{
  collisionPaint = Number.parseInt(event.target.value, 10) & 3;
}});

toggleMapChipsEl.addEventListener("click", () => {{
  showMapChips = !showMapChips;
  toggleMapChipsEl.classList.toggle("active", showMapChips);
  renderMap();
}});

toggleCollisionOverlayEl.addEventListener("click", () => {{
  showCollisionOverlay = !showCollisionOverlay;
  toggleCollisionOverlayEl.classList.toggle("active", showCollisionOverlay);
  renderMap();
}});

toggleZOverlayEl.addEventListener("click", () => {{
  showZOverlay = !showZOverlay;
  toggleZOverlayEl.classList.toggle("active", showZOverlay);
  renderMap();
}});

mapZoomEl.addEventListener("change", () => {{
  mapDisplaySize = Number.parseInt(mapZoomEl.value, 10) || tileSize;
  renderMap();
}});

attrRawEl.addEventListener("change", () => {{
  const attr = parseHexInput(attrRawEl.value, attrForId(selectedId)) & 0xFFFF;
  attrRawEl.value = hex(attr);
  behaviorIdEl.value = hex(attr & 0xFF, 2);
  layerTypeEl.value = String((attr >> 12) & 0xF);
}});
behaviorIdEl.addEventListener("change", syncRawFromParts);
layerTypeEl.addEventListener("change", syncRawFromParts);
document.getElementById("applyAttr").addEventListener("click", applyAttrFromPanel);
document.getElementById("resetAttrs").addEventListener("click", () => {{
  attrs = Object.fromEntries(payload.sheets.map(s => [s.role, s.attributes.slice()]));
  updateSelected();
  syncAttrPanel();
  renderMap();
  renderChips();
  refreshExport();
}});

document.getElementById("reset").addEventListener("click", () => {{
  values = original.slice();
  renderMap();
  refreshExport();
}});
document.getElementById("export").addEventListener("click", refreshExport);

updateSelected();
syncAttrPanel();
renderBehaviorRows();
renderChips();
refreshExport();
loadSheetImages().then(renderMap);
</script>
</body>
</html>
"""


def command_list(args: argparse.Namespace) -> int:
    layouts = parse_map_layouts()
    names = sorted(layouts)
    if args.filter:
        needle = args.filter.lower()
        names = [name for name in names if needle in name.lower()]
    if args.limit:
        names = names[:args.limit]
    for name in names:
        layout = layouts[name]
        print(
            f"{name}\t{layout['width']}x{layout['height']}\t"
            f"{layout['primary_tileset']} + {layout['secondary_tileset']}"
        )
    return 0


def resolve_output_path(output: str) -> Path:
    path = Path(output)
    if not path.is_absolute():
        path = ROOT / path
    return path


def render_index(layouts: dict[str, dict]) -> str:
    rows = []
    for name in sorted(layouts):
        layout = layouts[name]
        escaped_name = escape(name)
        rows.append(
            "<tr "
            f'data-name="{escaped_name.lower()}" '
            f'data-tilesets="{escape((layout["primary_tileset"] + " " + layout["secondary_tileset"]).lower())}">'
            f'<td><a href="{escaped_name}.html">{escaped_name}</a></td>'
            f'<td>{layout["width"]}x{layout["height"]}</td>'
            f'<td>{escape(layout["primary_tileset"])}</td>'
            f'<td>{escape(layout["secondary_tileset"])}</td>'
            f'<td>{escape(layout["source"])}:{layout["line"]}</td>'
            "</tr>"
        )

    return f"""<!doctype html>
<html lang="ja">
<head>
<meta charset="utf-8">
<title>Map layout editor index</title>
<style>
* {{ box-sizing: border-box; }}
body {{
  margin: 0;
  font: 14px/1.5 system-ui, sans-serif;
  color: #22252a;
  background: #f6f5f1;
}}
header {{
  position: sticky;
  top: 0;
  z-index: 1;
  padding: 12px 16px;
  border-bottom: 1px solid #c9cdd3;
  background: #fff;
}}
h1 {{ margin: 0 0 6px; font-size: 20px; }}
.meta {{ color: #656b73; }}
input {{
  width: min(520px, 100%);
  margin-top: 10px;
  padding: 7px 9px;
  border: 1px solid #c9cdd3;
  border-radius: 4px;
  font: inherit;
}}
main {{ padding: 14px 16px; }}
table {{
  width: 100%;
  border-collapse: collapse;
  background: #fff;
  border: 1px solid #c9cdd3;
}}
th, td {{
  padding: 7px 9px;
  border-bottom: 1px solid #e1e4e8;
  text-align: left;
  white-space: nowrap;
}}
th {{ background: #eef0f2; }}
a {{ color: #0b6e69; font-weight: 700; text-decoration: none; }}
@media (max-width: 760px) {{
  main {{ overflow-x: auto; }}
}}
</style>
</head>
<body>
<header>
  <h1>マップレイアウトHTML一覧</h1>
  <div class="meta">{len(layouts)} maps / generated from recovered map layout data</div>
  <input id="filter" type="search" placeholder="マップ名またはタイルセット名で絞り込み">
</header>
<main>
<table>
  <thead>
    <tr>
      <th>Map</th>
      <th>Size</th>
      <th>Primary</th>
      <th>Secondary</th>
      <th>Source</th>
    </tr>
  </thead>
  <tbody>
{chr(10).join(rows)}
  </tbody>
</table>
</main>
<script>
const filter = document.getElementById("filter");
const rows = Array.from(document.querySelectorAll("tbody tr"));
filter.addEventListener("input", () => {{
  const needle = filter.value.trim().toLowerCase();
  for (const row of rows) {{
    row.hidden = needle && !row.dataset.name.includes(needle) && !row.dataset.tilesets.includes(needle);
  }}
}});
</script>
</body>
</html>
"""


def command_html(args: argparse.Namespace) -> int:
    layouts = parse_map_layouts()
    if args.map_name not in layouts:
        matches = [name for name in layouts if args.map_name.lower() in name.lower()]
        if len(matches) == 1:
            args.map_name = matches[0]
        else:
            known = ", ".join(matches[:10] or sorted(layouts)[:10])
            raise SystemExit(f"Map not found: {args.map_name}. Candidates: {known}")

    output = resolve_output_path(args.output)
    if output.suffix.lower() != ".html":
        output = output / f"{args.map_name}.html"
    output.parent.mkdir(parents=True, exist_ok=True)

    html = render_html(layouts[args.map_name], parse_tilesets(), output)
    output.write_text(html, encoding="utf-8")
    print(output.relative_to(ROOT))
    return 0


def command_html_all(args: argparse.Namespace) -> int:
    output = resolve_output_path(args.output)
    output.mkdir(parents=True, exist_ok=True)

    layouts = parse_map_layouts()
    tilesets = parse_tilesets()
    for name in sorted(layouts):
        path = output / f"{name}.html"
        path.write_text(render_html(layouts[name], tilesets, path), encoding="utf-8")

    index = output / "index.html"
    index.write_text(render_index(layouts), encoding="utf-8")
    print(index.relative_to(ROOT))
    print(f"{len(layouts)} map HTML files")
    return 0


def main() -> int:
    parser = argparse.ArgumentParser(
        description="Generate a visual HTML editor for semantic map layout metatile grids."
    )
    sub = parser.add_subparsers(dest="command", required=True)

    list_parser = sub.add_parser("list", help="List recovered map layouts")
    list_parser.add_argument("--filter", help="Only show map names containing this text")
    list_parser.add_argument("--limit", type=int, help="Limit printed layouts")
    list_parser.set_defaults(func=command_list)

    html_parser = sub.add_parser("html", help="Generate a map layout HTML editor")
    html_parser.add_argument("map_name", help="Map name, e.g. PetalburgCity")
    html_parser.add_argument(
        "-o",
        "--output",
        default=DEFAULT_HTML_OUTPUT,
        help="Output HTML file or directory",
    )
    html_parser.set_defaults(func=command_html)

    html_all_parser = sub.add_parser("html-all", help="Generate HTML editors for all maps")
    html_all_parser.add_argument(
        "-o",
        "--output",
        default=DEFAULT_HTML_OUTPUT,
        help="Output directory",
    )
    html_all_parser.set_defaults(func=command_html_all)

    args = parser.parse_args()
    return args.func(args)


if __name__ == "__main__":
    raise SystemExit(main())
