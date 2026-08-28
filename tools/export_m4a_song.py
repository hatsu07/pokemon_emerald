#!/usr/bin/env python3

from __future__ import annotations

import argparse
import dataclasses
import json
import re
import struct
import sys
from pathlib import Path


ROOT = Path(__file__).resolve().parents[1]

DEFAULT_SOURCE = Path(
    "data/battle/modules/data/easy_chat/easy_chat_group_people/"
    "rom_81_a06_e_text.inc"
)
DEFAULT_SONG_TABLE = Path("data/menus/modules/m4a/m4a_data.inc")

LABEL_RE = re.compile(
    r"^(?P<label>[A-Za-z_.$][A-Za-z0-9_.$]*):\s*@\s*0x(?P<addr>[0-9A-Fa-f]{8})"
)
MACRO_RE = re.compile(
    r"^\s*(?P<name>m4a_[A-Za-z0-9_]+)\b(?:\s+(?P<args>.*?))?\s*(?:@.*)?$"
)
HEADER_RE = re.compile(
    r"^\s*m4a_song_header\s+(?P<args>.+?)\s*(?:@.*)?$"
)
TRACK_PTR_RE = re.compile(r"^\s*\.4byte\s+(?P<label>SongTrack_[A-Za-z0-9_.$]+)")
SONG_TABLE_RE = re.compile(
    r"^\s*song\s+(?P<header>SongHeader_[A-Za-z0-9_.$]+),"
    r"\s*(?P<ms>[0-9]+),\s*(?P<me>[0-9]+)\s*@\s*song\s+(?P<num>[0-9]+)"
)

WAIT_LENGTHS = (
    list(range(0, 25))
    + [28, 30, 32, 36, 40, 42, 44, 48, 52, 54, 56, 60,
       64, 66, 68, 72, 76, 78, 80, 84, 88, 90, 92, 96]
)
WAIT_TICKS = {0x80 + i: n for i, n in enumerate(WAIT_LENGTHS)}

NOTE_LENGTHS = (
    list(range(1, 25))
    + [28, 30, 32, 36, 40, 42, 44, 48, 52, 54, 56, 60,
       64, 66, 68, 72, 76, 78, 80, 84, 88, 90, 92, 96]
)
NOTE_TICKS = {0xD0 + i: n for i, n in enumerate(NOTE_LENGTHS)}

U8_MACROS = {
    "m4a_prio",
    "m4a_tempo",
    "m4a_keysh",
    "m4a_voice",
    "m4a_vol",
    "m4a_pan",
    "m4a_bend",
    "m4a_bendr",
    "m4a_lfos",
    "m4a_lfodl",
    "m4a_mod",
    "m4a_modt",
    "m4a_tune",
    "m4a_port",
}


@dataclasses.dataclass
class SourceLine:
    number: int
    text: str


@dataclasses.dataclass
class Instruction:
    line_number: int
    text: str
    address: int | None
    name: str
    args: list[int | str]
    size: int


@dataclasses.dataclass
class TrackBlock:
    label: str
    address: int
    start_line: int
    end_line: int
    lines: list[SourceLine]
    instructions: list[Instruction]
    address_to_index: dict[int, int]


@dataclasses.dataclass
class PreviewResult:
    ticks: int
    note_events: int
    ignored: dict[str, int]


def parse_int(token: str) -> int | str:
    token = token.strip()
    if re.match(r"^0x[0-9A-Fa-f]+$", token):
        return int(token, 16)
    if re.match(r"^[0-9]+$", token):
        return int(token, 10)
    return token


def parse_args(text: str | None) -> list[int | str]:
    if not text:
        return []
    return [parse_int(part) for part in text.split(",")]


def hex_addr(value: int) -> str:
    return f"0x{value:08X}"


def midi_varlen(value: int) -> bytes:
    if value < 0:
        raise ValueError("negative delta")
    out = [value & 0x7F]
    value >>= 7
    while value:
        out.append((value & 0x7F) | 0x80)
        value >>= 7
    return bytes(reversed(out))


def chunk(name: bytes, payload: bytes) -> bytes:
    return name + struct.pack(">I", len(payload)) + payload


def macro_size(name: str, args: list[int | str]) -> int:
    if name == "m4a_wait":
        return 1
    if name in ("m4a_fine", "m4a_pend"):
        return 1
    if name in ("m4a_goto", "m4a_patt"):
        return 5
    if name == "m4a_rept":
        return 6
    if name in U8_MACROS:
        return 2
    if name == "m4a_running_cmd_u8":
        return 1
    if name == "m4a_xcmd_u8":
        return 3
    if name == "m4a_running_xcmd_u8":
        return 2
    if name == "m4a_eot":
        return 1
    if name == "m4a_eot_key":
        return 2
    if name == "m4a_running_eot_key":
        return 1
    if name == "m4a_tie":
        return 1
    if name.startswith("m4a_tie_"):
        return 1 + len(args)
    if name == "m4a_note":
        return 1
    if name == "m4a_note_key":
        return 2
    if name == "m4a_note_key_vel":
        return 3
    if name == "m4a_note_key_vel_gate":
        return 4
    if name == "m4a_running_note_key":
        return 1
    if name == "m4a_running_note_key_vel":
        return 2
    if name == "m4a_running_note_key_vel_gate":
        return 3
    return 0


def split_song_header_args(args: list[int | str]) -> dict[str, int | str]:
    if len(args) != 5:
        raise ValueError(f"unexpected song header argument count: {len(args)}")
    return {
        "trackCount": args[0],
        "blockCount": args[1],
        "priority": args[2],
        "reverb": args[3],
        "voiceGroup": args[4],
    }


def find_label(lines: list[str], label: str) -> tuple[int, int]:
    for i, line in enumerate(lines):
        m = LABEL_RE.match(line)
        if m and m.group("label") == label:
            return i, int(m.group("addr"), 16)
    raise ValueError(f"label not found: {label}")


def find_song_table_entry(
    lines: list[str], header_label: str, expected_song_number: int | None
) -> dict[str, int] | None:
    for line in lines:
        m = SONG_TABLE_RE.match(line)
        if not m or m.group("header") != header_label:
            continue
        song_number = int(m.group("num"))
        if expected_song_number is not None and song_number != expected_song_number:
            continue
        return {
            "songNumber": song_number,
            "ms": int(m.group("ms")),
            "me": int(m.group("me")),
        }
    return None


def parse_header(lines: list[str], header_label: str) -> tuple[int, dict[str, int | str], list[str]]:
    index, address = find_label(lines, header_label)
    header = None
    tracks: list[str] = []
    for line in lines[index + 1:]:
        if LABEL_RE.match(line):
            break
        hm = HEADER_RE.match(line)
        if hm:
            header = split_song_header_args(parse_args(hm.group("args")))
            continue
        tm = TRACK_PTR_RE.match(line)
        if tm:
            tracks.append(tm.group("label"))
    if header is None:
        raise ValueError(f"song header macro not found for {header_label}")
    return address, header, tracks


def song_source_lines(lines: list[str], first_track: str, next_song_prefix: str) -> list[str]:
    start, _address = find_label(lines, first_track)
    while start > 0 and lines[start - 1].lstrip().startswith(".globl "):
        start -= 1

    end = len(lines)
    for i in range(start + 1, len(lines)):
        if lines[i].lstrip().startswith(".globl ") and next_song_prefix in lines[i]:
            end = i
            break

    return lines[start:end]


def parse_track(lines: list[str], label: str) -> TrackBlock:
    start, address = find_label(lines, label)
    end = len(lines)
    for i in range(start + 1, len(lines)):
        m = LABEL_RE.match(lines[i])
        if m and (
            m.group("label").startswith("SongTrack_")
            or m.group("label").startswith("SongHeader_")
        ):
            end = i
            break

    source_lines = [
        SourceLine(number=i + 1, text=lines[i])
        for i in range(start, end)
    ]

    current = address
    instructions: list[Instruction] = []
    address_to_index: dict[int, int] = {}
    for src in source_lines:
        m = MACRO_RE.match(src.text)
        if not m:
            continue
        args = parse_args(m.group("args"))
        name = m.group("name")
        size = macro_size(name, args)
        inst_addr = current if size else None
        if inst_addr is not None:
            address_to_index[inst_addr] = len(instructions)
            current += size
        instructions.append(
            Instruction(
                line_number=src.number,
                text=src.text,
                address=inst_addr,
                name=name,
                args=args,
                size=size,
            )
        )

    return TrackBlock(
        label=label,
        address=address,
        start_line=start + 1,
        end_line=end,
        lines=source_lines,
        instructions=instructions,
        address_to_index=address_to_index,
    )


def add_event(events: list[tuple[int, int, bytes]], tick: int, order: int, data: bytes) -> None:
    events.append((tick, order, data))


def render_midi_track(events: list[tuple[int, int, bytes]]) -> bytes:
    payload = bytearray()
    current_tick = 0
    for tick, _order, data in sorted(events, key=lambda item: (item[0], item[1])):
        payload.extend(midi_varlen(tick - current_tick))
        payload.extend(data)
        current_tick = tick
    payload.extend(b"\x00\xff\x2f\x00")
    return bytes(payload)


def to_midi_note(key: int, key_shift: int) -> int:
    return max(0, min(127, key + key_shift))


def preview_track(
    track: TrackBlock,
    channel: int,
    loop_count: int,
    max_ticks: int,
) -> tuple[bytes, PreviewResult]:
    events: list[tuple[int, int, bytes]] = []
    ignored: dict[str, int] = {}

    tick = 0
    idx = 0
    stack: list[int] = []
    goto_counts: dict[int, int] = {}
    steps = 0
    note_events = 0
    key_shift = 0
    volume = 100
    pan = 64
    voice = 0
    last_note_cmd = 0xD5
    last_key = 60
    last_velocity = 80
    tied_notes: dict[int, int] = {}

    add_event(events, 0, 0, b"\xff\x03" + bytes([len(track.label)]) + track.label.encode("ascii"))
    add_event(events, 0, 1, bytes([0xC0 | channel, voice & 0x7F]))

    while 0 <= idx < len(track.instructions) and steps < 20000 and tick <= max_ticks:
        steps += 1
        inst = track.instructions[idx]
        name = inst.name
        args = inst.args

        if name == "m4a_wait" and args and isinstance(args[0], int):
            tick += WAIT_TICKS.get(args[0], 0)
            idx += 1
            continue

        if name == "m4a_fine":
            break

        if name == "m4a_pend":
            if stack:
                idx = stack.pop()
            else:
                idx += 1
            continue

        if name == "m4a_patt" and args and isinstance(args[0], int):
            target = track.address_to_index.get(args[0])
            if target is None:
                ignored["unresolved_patt"] = ignored.get("unresolved_patt", 0) + 1
                idx += 1
            else:
                stack.append(idx + 1)
                idx = target
            continue

        if name == "m4a_goto" and args and isinstance(args[0], int):
            target = track.address_to_index.get(args[0])
            count = goto_counts.get(idx, 0)
            if target is None:
                ignored["unresolved_goto"] = ignored.get("unresolved_goto", 0) + 1
                break
            if count >= loop_count:
                break
            goto_counts[idx] = count + 1
            idx = target
            continue

        if name == "m4a_keysh" and args and isinstance(args[0], int):
            key_shift = args[0] if args[0] < 0x40 else args[0] - 0x80
            idx += 1
            continue

        if name == "m4a_voice" and args and isinstance(args[0], int):
            voice = args[0] & 0x7F
            add_event(events, tick, 1, bytes([0xC0 | channel, voice]))
            idx += 1
            continue

        if name == "m4a_vol" and args and isinstance(args[0], int):
            volume = min(127, args[0])
            add_event(events, tick, 1, bytes([0xB0 | channel, 7, volume]))
            idx += 1
            continue

        if name == "m4a_pan" and args and isinstance(args[0], int):
            pan = min(127, args[0])
            add_event(events, tick, 1, bytes([0xB0 | channel, 10, pan]))
            idx += 1
            continue

        if name == "m4a_running_cmd_u8" and args and isinstance(args[0], int):
            # The source comment carries the exact running command. For preview,
            # volume and modulation ramps are non-authoritative and may be ignored.
            idx += 1
            continue

        note_cmd = None
        key = None
        velocity = None
        if (
            name.startswith("m4a_note")
            or name.startswith("m4a_running_note")
        ) and args:
            if name == "m4a_note" and isinstance(args[0], int):
                note_cmd = args[0]
            elif name == "m4a_note_key" and len(args) >= 2:
                note_cmd, key = args[0], args[1]
            elif name == "m4a_note_key_vel" and len(args) >= 3:
                note_cmd, key, velocity = args[0], args[1], args[2]
            elif name == "m4a_note_key_vel_gate" and len(args) >= 4:
                note_cmd, key, velocity = args[0], args[1], args[2]
            elif name == "m4a_running_note_key":
                note_cmd, key = last_note_cmd, args[0]
            elif name == "m4a_running_note_key_vel":
                note_cmd, key, velocity = last_note_cmd, args[0], args[1]
            elif name == "m4a_running_note_key_vel_gate":
                note_cmd, key, velocity = last_note_cmd, args[0], args[1]

        if isinstance(note_cmd, int) and note_cmd in NOTE_TICKS:
            if isinstance(key, int):
                last_key = key
            if isinstance(velocity, int):
                last_velocity = velocity
            last_note_cmd = note_cmd
            midi_key = to_midi_note(last_key, key_shift)
            midi_velocity = min(127, max(1, last_velocity))
            duration = NOTE_TICKS[note_cmd]
            add_event(events, tick, 2, bytes([0x90 | channel, midi_key, midi_velocity]))
            add_event(events, tick + duration, 0, bytes([0x80 | channel, midi_key, 0]))
            note_events += 1
            idx += 1
            continue

        if name.startswith("m4a_tie"):
            key_arg = args[0] if args and isinstance(args[0], int) else last_key
            vel_arg = args[1] if len(args) > 1 and isinstance(args[1], int) else last_velocity
            midi_key = to_midi_note(key_arg, key_shift)
            tied_notes[midi_key] = tick
            add_event(events, tick, 2, bytes([0x90 | channel, midi_key, min(127, max(1, vel_arg))]))
            note_events += 1
            idx += 1
            continue

        if name.startswith("m4a_eot"):
            keys = list(tied_notes)
            if len(args) >= 1 and isinstance(args[0], int):
                keys = [to_midi_note(args[0], key_shift)]
            for midi_key in keys:
                add_event(events, tick, 0, bytes([0x80 | channel, midi_key, 0]))
                tied_notes.pop(midi_key, None)
            idx += 1
            continue

        if name not in {
            "m4a_tempo",
            "m4a_prio",
            "m4a_bend",
            "m4a_bendr",
            "m4a_lfos",
            "m4a_lfodl",
            "m4a_mod",
            "m4a_modt",
            "m4a_tune",
            "m4a_port",
            "m4a_xcmd_u8",
            "m4a_running_xcmd_u8",
        }:
            ignored[name] = ignored.get(name, 0) + 1
        idx += 1

    for midi_key in list(tied_notes):
        add_event(events, tick, 0, bytes([0x80 | channel, midi_key, 0]))

    return render_midi_track(events), PreviewResult(
        ticks=tick,
        note_events=note_events,
        ignored=ignored,
    )


def first_tempo(tracks: list[TrackBlock]) -> int:
    for track in tracks:
        for inst in track.instructions:
            if inst.name == "m4a_tempo" and inst.args and isinstance(inst.args[0], int):
                return max(1, inst.args[0])
    return 120


def write_preview_midi(path: Path, song_id: str, tracks: list[TrackBlock], loop_count: int) -> list[PreviewResult]:
    # The GBA M4A engine uses 24 wait ticks per beat in the matching tools.
    ticks_per_quarter = 24
    tempo = first_tempo(tracks)
    microseconds_per_quarter = round(60_000_000 / tempo)

    meta = bytearray()
    title = f"{song_id} preview".encode("ascii")
    meta.extend(b"\x00\xff\x03" + bytes([len(title)]) + title)
    meta.extend(b"\x00\xff\x51\x03" + microseconds_per_quarter.to_bytes(3, "big"))
    meta.extend(b"\x00\xff\x58\x04\x04\x02\x18\x08")
    meta.extend(b"\x00\xff\x2f\x00")

    chunks = [chunk(b"MTrk", bytes(meta))]
    results: list[PreviewResult] = []
    max_ticks = ticks_per_quarter * 4 * 96
    for i, track in enumerate(tracks):
        channel = i if i < 9 else i + 1
        payload, result = preview_track(track, channel % 16, loop_count, max_ticks)
        chunks.append(chunk(b"MTrk", payload))
        results.append(result)

    header = b"MThd" + struct.pack(">IHHH", 6, 1, len(chunks), ticks_per_quarter)
    path.write_bytes(header + b"".join(chunks))
    return results


def run(args: argparse.Namespace) -> int:
    song_id = args.song_id
    header_label = f"SongHeader_{song_id}"
    source_path = ROOT / args.source
    table_path = ROOT / args.song_table
    output_dir = ROOT / args.output_root / song_id

    source_lines = source_path.read_text(encoding="utf-8").splitlines()
    table_lines = table_path.read_text(encoding="utf-8").splitlines()

    header_addr, header, track_labels = parse_header(source_lines, header_label)
    tracks = [parse_track(source_lines, label) for label in track_labels]
    table_entry = find_song_table_entry(table_lines, header_label, args.song_number)
    exact_lines = song_source_lines(source_lines, track_labels[0], args.next_song_prefix)

    output_dir.mkdir(parents=True, exist_ok=True)
    preview_path = output_dir / "preview.mid"
    preview_results = write_preview_midi(preview_path, song_id, tracks, args.preview_loops)

    manifest = {
        "schemaVersion": 1,
        "id": song_id,
        "mode": "exact",
        "songNumber": table_entry["songNumber"] if table_entry else args.song_number,
        "symbol": header_label,
        "voiceGroup": header["voiceGroup"],
        "source": {
            "kind": "m4a-macro",
            "file": str(args.source),
            "songTable": str(args.song_table),
            "headerAddress": hex_addr(header_addr),
        },
        "songTable": table_entry,
        "header": header,
        "preview": {
            "file": "preview.mid",
            "format": "standard-midi",
            "ticksPerQuarter": 24,
            "loopCount": args.preview_loops,
            "authoritative": False,
            "limitations": [
                "preview.midは試聴用で、M4A固有の制御フローを完全には保持しない。",
                "音量、パン、音色、ベンド、モジュレーションは近似である。",
                "mode=exactでは、ROM一致用の正はM4Aマクロ側にある。",
            ],
        },
        "exact": {
            "format": "m4a-macro-lines",
            "generatedInclude": f"build/audio/songs/{song_id}.inc",
            "authoritative": True,
            "lines": exact_lines,
        },
        "tracks": [],
    }

    for track, preview in zip(tracks, preview_results):
        manifest["tracks"].append({
            "label": track.label,
            "address": hex_addr(track.address),
            "sourceLines": [track.start_line, track.end_line],
            "commandCount": len(track.instructions),
            "previewTicks": preview.ticks,
            "previewNoteEvents": preview.note_events,
            "previewIgnored": preview.ignored,
        })

    json_path = output_dir / "song.json"
    json_path.write_text(
        json.dumps(manifest, indent=2, ensure_ascii=False) + "\n",
        encoding="utf-8",
    )

    print(f"song={song_id}")
    print(f"tracks={len(tracks)}")
    print(f"song_json={json_path.relative_to(ROOT)}")
    print(f"preview_mid={preview_path.relative_to(ROOT)}")
    print(f"preview_notes={sum(r.note_events for r in preview_results)}")
    return 0


def main() -> int:
    parser = argparse.ArgumentParser(
        description="Export a semanticized M4A song to song.json and preview.mid."
    )
    parser.add_argument("song_id", help="Song id without SongHeader_ prefix, e.g. MUS_ROUTE101")
    parser.add_argument("--song-number", type=int, default=None)
    parser.add_argument("--source", type=Path, default=DEFAULT_SOURCE)
    parser.add_argument("--song-table", type=Path, default=DEFAULT_SONG_TABLE)
    parser.add_argument("--output-root", type=Path, default=Path("audio/songs"))
    parser.add_argument("--preview-loops", type=int, default=1)
    parser.add_argument(
        "--next-song-prefix",
        default="SongTrack_MUS_ROUTE110",
        help="First following SongTrack prefix used to bound the exact source block.",
    )
    return run(parser.parse_args())


if __name__ == "__main__":
    sys.exit(main())
