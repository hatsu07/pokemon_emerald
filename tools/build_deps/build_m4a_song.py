#!/usr/bin/env python3

from __future__ import annotations

import argparse
import json
import sys
from pathlib import Path


def load_song(path: Path) -> dict:
    with path.open(encoding="utf-8") as f:
        song = json.load(f)
    if song.get("mode") != "exact":
        raise ValueError(f"{path}: only mode=exact is supported for now")
    exact = song.get("exact")
    if not isinstance(exact, dict):
        raise ValueError(f"{path}: missing exact section")
    if exact.get("format") != "m4a-macro-lines":
        raise ValueError(f"{path}: unsupported exact format")
    lines = exact.get("lines")
    if not isinstance(lines, list) or not all(isinstance(x, str) for x in lines):
        raise ValueError(f"{path}: exact.lines must be a list of strings")
    return song


def validate_song(song: dict, path: Path) -> None:
    lines = song["exact"]["lines"]
    symbol = song.get("symbol")
    track_labels = [track.get("label") for track in song.get("tracks", [])]

    if not isinstance(symbol, str):
        raise ValueError(f"{path}: missing symbol")
    if f"{symbol}:" not in "\n".join(lines):
        raise ValueError(f"{path}: exact lines do not define {symbol}")

    for label in track_labels:
        if not isinstance(label, str):
            raise ValueError(f"{path}: invalid track label")
        if f"{label}:" not in "\n".join(lines):
            raise ValueError(f"{path}: exact lines do not define {label}")


def write_song(song: dict, output: Path) -> None:
    output.parent.mkdir(parents=True, exist_ok=True)
    lines = song["exact"]["lines"]
    text = "\n".join(lines)
    if not text.endswith("\n"):
        text += "\n"
    output.write_text(text, encoding="utf-8")


def main() -> int:
    parser = argparse.ArgumentParser(
        description="Rebuild an exact M4A song include from audio/songs/*/song.json."
    )
    parser.add_argument("song_json", type=Path)
    parser.add_argument("--output", type=Path, required=True)
    args = parser.parse_args()

    try:
        song = load_song(args.song_json)
        validate_song(song, args.song_json)
        write_song(song, args.output)
    except Exception as e:
        print(f"error: {e}", file=sys.stderr)
        return 1

    print(f"generated {args.output}")
    return 0


if __name__ == "__main__":
    sys.exit(main())
