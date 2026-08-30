#!/usr/bin/env python3
from __future__ import annotations

import argparse
import json
from pathlib import Path

from PIL import Image

from lz77_exact import indexed_png_to_4bpp, indexed_png_to_gbapal, repack_raw_with_plan


def png8_to_tiled_raw(path: Path) -> bytes:
    with Image.open(path) as im:
        if im.mode != "P":
            raise ValueError(f"{path}: indexed PNG required for 8bpp")
        width, height = im.size
        if width % 8 or height % 8:
            raise ValueError(
                f"{path}: width/height must be multiples of 8, got {width}x{height}"
            )
        pixels = im.load()
        raw = bytearray()
        for tile_y in range(0, height, 8):
            for tile_x in range(0, width, 8):
                for y in range(8):
                    for x in range(8):
                        raw.append(int(pixels[tile_x + x, tile_y + y]))
        return bytes(raw)


def read_u16_raw(path: Path) -> bytes:
    raw = path.read_bytes()
    if len(raw) & 1:
        raise ValueError(f"{path}: u16 source size must be even")
    return raw


def read_pal6_raw(prefix: Path) -> bytes:
    return b"".join(
        indexed_png_to_gbapal(prefix.parent / f"{prefix.name}_{i}.png")
        for i in range(6)
    )


def raw_from_input(mode: str, input_path: Path) -> bytes:
    if mode in {"gfx", "gfx4"}:
        return indexed_png_to_4bpp(input_path)
    if mode == "gfx8":
        return png8_to_tiled_raw(input_path)
    if mode == "pal":
        return indexed_png_to_gbapal(input_path)
    if mode == "pal6":
        return read_pal6_raw(input_path)
    if mode == "u16":
        return read_u16_raw(input_path)
    raise ValueError(f"unsupported mode: {mode}")


def main() -> None:
    parser = argparse.ArgumentParser()
    parser.add_argument("mode", choices=("gfx", "gfx4", "gfx8", "pal", "pal6", "u16"))
    parser.add_argument("--manifest", required=True)
    parser.add_argument("--key", required=True)
    parser.add_argument("input")
    parser.add_argument("output")
    args = parser.parse_args()

    plan = json.loads(Path(args.manifest).read_text())["entries"][args.key]
    raw = raw_from_input(args.mode, Path(args.input))

    out = Path(args.output)
    out.parent.mkdir(parents=True, exist_ok=True)
    out.write_bytes(repack_raw_with_plan(raw, plan))


if __name__ == "__main__":
    main()
