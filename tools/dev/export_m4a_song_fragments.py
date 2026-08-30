#!/usr/bin/env python3

from __future__ import annotations

import argparse
import json
import sys
from pathlib import Path

from export_m4a_song import LABEL_RE, find_label, parse_header, top_level_label_block


def source_paths(paths: list[Path]) -> list[Path]:
    result: list[Path] = []
    for path in paths:
        if path.is_dir():
            result.extend(sorted(path.rglob("*.inc")))
        elif path.is_file():
            result.append(path)
    return result


def load_sources(paths: list[Path]) -> dict[Path, list[str]]:
    return {path: path.read_text(encoding="utf-8").splitlines() for path in paths}


def find_label_file(sources: dict[Path, list[str]], label: str) -> Path | None:
    for path, lines in sources.items():
        try:
            find_label(lines, label)
        except ValueError:
            continue
        return path
    return None


def next_label_address(lines: list[str], label: str) -> int | None:
    label_index, _addr = find_label(lines, label)
    for line in lines[label_index + 1:]:
        match = LABEL_RE.match(line)
        if match:
            return int(match.group("addr"), 16)
    return None


def source_blocks(sources: dict[Path, list[str]]) -> list[dict]:
    blocks = []
    for path, lines in sources.items():
        for line in lines:
            match = LABEL_RE.match(line)
            if not match:
                continue
            label = match.group("label")
            start, end = top_level_label_block(lines, label)
            blocks.append({
                "label": label,
                "file": str(path),
                "start": start,
                "end": end,
                "address": int(match.group("addr"), 16),
                "endAddress": next_label_address(lines, label),
            })
    return blocks


def main() -> int:
    parser = argparse.ArgumentParser(
        description="Collect same-file or split M4A song source fragments."
    )
    parser.add_argument("song_id")
    parser.add_argument("search_paths", nargs="+", type=Path)
    parser.add_argument("--source-read-path", type=Path, required=True)
    parser.add_argument("--fragments", type=Path, required=True)
    args = parser.parse_args()

    sources = load_sources(source_paths(args.search_paths))
    header_label = f"SongHeader_{args.song_id}"
    header_file = find_label_file(sources, header_label)
    if header_file is None:
        print(f"label not found: {header_label}", file=sys.stderr)
        return 1

    _header_addr, _header, track_labels = parse_header(sources[header_file], header_label)
    labels = [*track_labels, header_label]

    target_blocks = []
    for label in labels:
        path = find_label_file(sources, label)
        if path is None:
            print(f"label not found: {label}", file=sys.stderr)
            return 1
        start, end = top_level_label_block(sources[path], label)
        _label_index, addr = find_label(sources[path], label)
        target_blocks.append({
            "label": label,
            "file": str(path),
            "start": start,
            "end": end,
            "address": addr,
            "endAddress": next_label_address(sources[path], label),
        })

    span_start = min(block["address"] for block in target_blocks)
    span_end = max(
        block["endAddress"] if block["endAddress"] is not None else block["address"] + 1
        for block in target_blocks
    )

    blocks = [
        block
        for block in source_blocks(sources)
        if span_start <= block["address"] < span_end
    ]
    blocks.sort(key=lambda item: item["address"])
    exact_lines: list[str] = []
    for block in blocks:
        lines = sources[Path(block["file"])][block["start"]:block["end"]]
        exact_lines.extend(lines)
        if exact_lines and exact_lines[-1] != "":
            exact_lines.append("")

    primary_file = blocks[0]["file"]
    args.source_read_path.parent.mkdir(parents=True, exist_ok=True)
    args.source_read_path.write_text(
        "\n".join(exact_lines).rstrip() + "\n",
        encoding="utf-8",
    )
    args.fragments.parent.mkdir(parents=True, exist_ok=True)
    args.fragments.write_text(
        json.dumps({
            "schemaVersion": 1,
            "song": args.song_id,
            "primaryFile": primary_file,
            "blocks": blocks,
        }, ensure_ascii=False, indent=2) + "\n",
        encoding="utf-8",
    )
    print(primary_file)
    return 0


if __name__ == "__main__":
    sys.exit(main())
