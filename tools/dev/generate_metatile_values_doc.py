#!/usr/bin/env python3
from __future__ import annotations

import argparse
import re
from pathlib import Path


ROOT = Path(__file__).resolve().parents[2]
BEHAVIOR_FLAGS_SOURCE = ROOT / "data/maps/maps_data.inc"

BEHAVIOR_FLAG_VALUES = {
    "JP_METATILE_FLAG_HAS_ENCOUNTERS": 1,
    "JP_METATILE_FLAG_SURFABLE": 2,
    "JP_METATILE_FLAG_UNUSED": 4,
}

KNOWN_BEHAVIORS: dict[int, list[str]] = {
    0x00: ["Normal"],
    0x02: ["PokeGrass", "TallGrass", "CuttableGrass"],
    0x03: ["PokeGrass", "LongGrass", "CuttableGrass", "RunningDisallowed"],
    0x04: ["Unused04"],
    0x05: ["Unused05"],
    0x06: ["DeepSand", "SandOrDeepSand"],
    0x07: ["ShortGrass"],
    0x09: ["LongGrassSouthEdge", "CuttableGrass"],
    0x0A: ["RunningDisallowed"],
    0x0B: ["IndoorEncounter"],
    0x0C: ["Mountain"],
    0x0D: ["BattlePyramidWarp"],
    0x0E: ["MossdeepGymWarp"],
    0x0F: ["MtPyreHole"],
    0x10: ["SurfableFishableWater", "Reflective", "HasRipples"],
    0x11: ["DeepOrOceanWater", "SurfableFishableWater", "Diveable"],
    0x12: ["DeepOrOceanWater", "SurfableFishableWater", "Diveable"],
    0x13: ["Waterfall", "ForcedMovementTile"],
    0x14: ["SurfableFishableWater", "Diveable", "Reflective", "HasRipples"],
    0x15: ["DeepOrOceanWater", "SurfableFishableWater"],
    0x16: ["Puddle", "Reflective", "HasRipples"],
    0x17: ["ShallowFlowingWater"],
    0x18: ["UnusedSootopolisWater"],
    0x19: ["UnableToEmerge"],
    0x1A: ["UnusedSootopolisWater", "Reflective"],
    0x1B: ["ShallowFlowingWater", "NorthArrowWarp"],
    0x1C: ["ShallowFlowingWater", "SouthArrowWarp"],
    0x20: ["Ice", "Ice_2", "Reflective", "ForcedMovementTile"],
    0x21: ["SandOrDeepSand"],
    0x22: ["Seaweed"],
    0x24: ["AshGrass", "CuttableGrass"],
    0x25: ["Footprints"],
    0x26: ["ThinIce"],
    0x27: ["CrackedIce"],
    0x28: ["HotSprings", "RunningDisallowed"],
    0x29: ["LavaridgeB1FWarp"],
    0x2A: ["Seaweed", "UnableToEmerge"],
    0x2B: ["Reflective"],
    0x30: ["EastBlocked"],
    0x31: ["WestBlocked"],
    0x32: ["NorthBlocked"],
    0x33: ["SouthBlocked"],
    0x34: ["EastBlocked", "NorthBlocked"],
    0x35: ["WestBlocked", "NorthBlocked"],
    0x36: ["EastBlocked", "SouthBlocked"],
    0x37: ["WestBlocked", "SouthBlocked"],
    0x38: ["JumpEast"],
    0x39: ["JumpWest"],
    0x3A: ["JumpNorth"],
    0x3B: ["JumpSouth"],
    0x40: ["WalkEast", "ForcedMovementTile"],
    0x41: ["WalkWest", "ForcedMovementTile"],
    0x42: ["WalkNorth", "ForcedMovementTile"],
    0x43: ["WalkSouth", "ForcedMovementTile"],
    0x44: ["SlideEast", "ForcedMovementTile"],
    0x45: ["SlideWest", "ForcedMovementTile"],
    0x46: ["SlideNorth", "ForcedMovementTile"],
    0x47: ["SlideSouth", "ForcedMovementTile"],
    0x48: ["TrickHouseSlipperyFloor", "ForcedMovementTile"],
    0x50: ["EastwardCurrent", "SurfableFishableWater", "ForcedMovementTile"],
    0x51: ["WestwardCurrent", "SurfableFishableWater", "ForcedMovementTile"],
    0x52: ["NorthwardCurrent", "SurfableFishableWater", "ForcedMovementTile"],
    0x53: ["SouthwardCurrent", "SurfableFishableWater", "ForcedMovementTile"],
    0x60: ["NonAnimDoor"],
    0x61: ["Ladder"],
    0x62: ["EastArrowWarp"],
    0x63: ["WestArrowWarp"],
    0x64: ["NorthArrowWarp"],
    0x65: ["SouthArrowWarp"],
    0x66: ["CrackedFloorHole"],
    0x67: ["AquaHideoutWarp"],
    0x68: ["Lavaridge1FWarp"],
    0x69: ["WarpDoor", "Door"],
    0x6C: ["NonAnimDoor"],
    0x6D: ["SouthArrowWarp"],
    0x6E: ["NonAnimDoor", "DeepSouthWarp"],
    0x70: ["WarpOrBridge", "Bridge", "BridgeType0"],
    0x71: ["Bridge", "BridgeType1"],
    0x72: ["Bridge", "BridgeType2"],
    0x73: ["Bridge", "BridgeType3"],
    0x74: ["PacifidlogVerticalLog1", "PacifidlogLog", "RunningDisallowed"],
    0x75: ["PacifidlogVerticalLog2", "PacifidlogLog", "RunningDisallowed"],
    0x76: ["PacifidlogHorizontalLog1", "PacifidlogLog", "RunningDisallowed"],
    0x77: ["PacifidlogHorizontalLog2", "PacifidlogLog", "RunningDisallowed"],
    0x78: ["FortreeBridge"],
    0x7A: ["BridgeType2"],
    0x7B: ["BridgeType2"],
    0x7C: ["Bridge", "BridgeType3"],
    0x7D: ["Bridge", "BridgeType3"],
    0x7E: ["Bridge"],
    0x7F: ["Bridge"],
    0x80: ["Counter"],
    0x83: ["PC"],
    0x84: ["CableBoxResults1"],
    0x85: ["RegionMap"],
    0x86: ["PlayerFacingTVScreen"],
    0x87: ["PokeblockFeeder"],
    0x8A: ["Roulette"],
    0x8B: ["ClosedSootopolisDoor"],
    0x8C: ["TrickHousePuzzleDoor"],
    0x8D: ["Door"],
    0x8E: ["RunningShoesManual"],
    0x8F: ["Questionnaire"],
    0x90: ["SecretBaseCave"],
    0x91: ["OpenSecretBaseDoor"],
    0x92: ["SecretBaseCave"],
    0x93: ["OpenSecretBaseDoor"],
    0x94: ["SecretBaseCave"],
    0x95: ["OpenSecretBaseDoor"],
    0x96: ["SecretBaseTree", "Escalator"],
    0x97: ["OpenSecretBaseDoor", "Escalator"],
    0x98: ["SecretBaseShrub"],
    0x99: ["OpenSecretBaseDoor"],
    0x9A: ["SecretBaseCave"],
    0x9B: ["OpenSecretBaseDoor"],
    0x9C: ["SecretBaseTree"],
    0x9D: ["OpenSecretBaseDoor"],
    0xA0: ["BerryTreeSoil"],
    0xB0: ["SecretBasePC"],
    0xB1: ["RecordMixingSecretBasePC"],
    0xB2: ["SecretBaseUnused_B2"],
    0xB3: ["BlockDecoration"],
    0xB5: ["HoldsSmallDecoration"],
    0xB7: ["SecretBaseNorthWall"],
    0xB8: ["SecretBaseBalloon"],
    0xB9: ["SecretBaseImpassable"],
    0xBA: ["SecretBaseGlitterMat"],
    0xBB: ["SecretBaseJumpMat", "ForcedMovementTile"],
    0xBC: ["SecretBaseSpinMat", "ForcedMovementTile"],
    0xBD: ["SecretBaseSoundMat"],
    0xBE: ["SecretBaseBreakableDoor", "EastBlocked", "WestBlocked"],
    0xBF: ["SecretBaseSandOrnament"],
    0xC0: ["NorthBlocked", "SouthBlocked"],
    0xC1: ["EastBlocked", "WestBlocked"],
    0xC2: ["SecretBaseHole"],
    0xC3: ["HoldsLargeDecoration"],
    0xC4: ["SecretBaseShieldOrToyTV"],
    0xC5: ["PlayerRoomPCOn"],
    0xC6: ["MB_C6"],
    0xC7: ["SecretBasePoster"],
    0xD0: ["MuddySlope", "ForcedMovementTile"],
    0xD1: ["BumpySlope"],
    0xD2: ["CrackedFloor", "ForcedMovementTile"],
    0xD3: ["IsolatedVerticalRail"],
    0xD4: ["IsolatedHorizontalRail"],
    0xD5: ["VerticalRail"],
    0xD6: ["HorizontalRail"],
    0xE0: ["PictureBookShelf"],
    0xE1: ["BookShelf"],
    0xE2: ["PokeCenterBookShelf"],
    0xE3: ["Vase"],
    0xE4: ["TrashCan"],
    0xE5: ["ShopShelf"],
    0xE6: ["Blueprint"],
    0xE7: ["CableBoxResults2"],
    0xE8: ["PlayerFacingWirelessBoxResults"],
    0xE9: ["TrainerHillTimer"],
    0xEA: ["UnknownClosedDoor"],
    0xFF: ["InvalidMetatileIdFallback"],
}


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
        label = re.match(r"^([A-Za-z_][A-Za-z0-9_]*):", line)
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


def yes(value: bool) -> str:
    return "yes" if value else ""


def render_doc() -> str:
    flags = parse_behavior_flags()
    lines = [
        "# メタタイル値リファレンス",
        "",
        "この文書はマップ編集HTMLで扱う値の意味をまとめたものです。根拠は",
        "`src/fieldmap.c`、`asm/metatile_behavior.s`、",
        "`data/maps/maps_data.inc` の現在のローカルGitです。",
        "",
        "再生成:",
        "",
        "```sh",
        "python3 tools/dev/generate_metatile_values_doc.py --output docs/metatile_values.md",
        "```",
        "",
        "## マップ配置値 `gMapData_*`",
        "",
        "`gMapData_*` の各 `.2byte` はマップ上の1セルです。",
        "",
        "| bit | mask | 意味 |",
        "| --- | --- | --- |",
        "| 0-9 | `0x03FF` | メタタイルID。`0x000-0x1FF` は primary tileset、`0x200-0x3FF` は secondary tileset。 |",
        "| 10-11 | `0x0C00` | 進入値。`MapGridIsImpassableAt` はこの値を右へ10bitずらして返します。 |",
        "| 12-15 | `0xF000` | Z coord。`MapGridGetZCoordAt` が右へ12bitずらして返します。 |",
        "",
        "進入値:",
        "",
        "| 値 | mask後 | 意味 |",
        "| --- | --- | --- |",
        "| `0` | `0x0000` | 通常の通行可。 |",
        "| `1` | `0x0400` | 進入禁止扱い。 |",
        "| `2` | `0x0800` | 進入禁止扱い。 |",
        "| `3` | `0x0C00` | 進入禁止扱い。マップ外参照時にも付与されます。 |",
        "",
        "`0x03FF` そのものは `MapGridIsImpassableAt` で特別に進入禁止扱いになります。",
        "",
        "Z coord:",
        "",
        "| 値 | 意味 |",
        "| --- | --- |",
        "| `0` | 通常/高さなし。`IsZCoordMismatchAt` では不一致扱いしません。 |",
        "| `1-14` | 高さの比較に使われます。プレイヤー/イベントのZ coordと違う場合は衝突扱いになります。 |",
        "| `15` | 高さ不一致を無視する値として扱われます。 |",
        "",
        "## タイルセット属性値 `gMetatileAttributes_*`",
        "",
        "`gMetatileAttributes_*` の各 `.2byte` は、メタタイルIDごとの属性値です。",
        "",
        "| bit | mask | 意味 |",
        "| --- | --- | --- |",
        "| 0-7 | `0x00FF` | behavior ID。`MapGridGetMetatileBehaviorAt` が返します。 |",
        "| 8-11 | `0x0F00` | 現時点では用途未確定の属性bitです。編集時は保持してください。 |",
        "| 12-15 | `0xF000` | layer type。`MapGridGetMetatileLayerTypeAt` が返します。 |",
        "",
        "## behavior ID 共通フラグ",
        "",
        "`gMetatileBehaviorAttributes` は behavior ID ごとの共通フラグ表です。",
        "現在の表データは `0x00-0xEF` までです。",
        "",
        "| flag | 意味 |",
        "| --- | --- |",
        "| `encounter` | `MetatileBehavior_IsEncounterTile` が真になります。 |",
        "| `surfable` | `MetatileBehavior_IsSurfableWaterOrUnderwater` が真になります。 |",
        "| `unused` | 現コードでは直接用途が確認できないbitです。既存コメントでは、おおむね通常移動系のタイルに立っています。 |",
        "",
        "## behavior ID 全一覧",
        "",
        "| ID | encounter | surfable | unused | 既知の判定/意味 |",
        "| --- | --- | --- | --- | --- |",
    ]

    for behavior in range(0x100):
        flag = flags[behavior] if behavior < len(flags) else 0
        meanings_list = list(KNOWN_BEHAVIORS.get(behavior, []))
        if behavior >= len(flags) and behavior != 0xFF:
            meanings_list.append("gMetatileBehaviorAttributes範囲外")
        meanings = ", ".join(meanings_list)
        lines.append(
            f"| `0x{behavior:02X}` | {yes(flag & 1)} | {yes(flag & 2)} | "
            f"{yes(flag & 4)} | {meanings} |"
        )
    lines.extend(
        [
            "",
            "## 注意",
            "",
            "- 空欄の behavior ID は、共通フラグ以外の専用判定名がまだ確認できていない値です。",
            "- `既知の判定/意味` 欄は `MetatileBehavior_*` 判定関数と確認済み範囲に基づきます。",
            "- `0xF0-0xFE` は現在の `gMetatileBehaviorAttributes` 表データ範囲外です。",
            "- `0xFF` は `GetBehaviorByMetatileId` が `0x3FF` を超えるメタタイルIDに対して返すフォールバック値です。",
            "- 進入禁止はマップ配置値の `0x0C00` 側、波乗り/走行禁止などは behavior ID 側です。",
            "",
        ]
    )
    return "\n".join(lines)


def main() -> int:
    parser = argparse.ArgumentParser(description="Generate metatile value reference docs.")
    parser.add_argument(
        "--output",
        type=Path,
        default=ROOT / "docs/metatile_values.md",
        help="Output markdown path.",
    )
    args = parser.parse_args()

    output = args.output
    if not output.is_absolute():
        output = ROOT / output
    output.parent.mkdir(parents=True, exist_ok=True)
    output.write_text(render_doc(), encoding="utf-8")
    print(output.relative_to(ROOT))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
