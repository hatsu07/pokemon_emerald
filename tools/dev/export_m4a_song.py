#!/usr/bin/env python3

from __future__ import annotations

import argparse
import dataclasses
import json
import re
import struct
import sys
import wave
from collections import defaultdict
from pathlib import Path


ROOT = Path(__file__).resolve().parents[2]

DEFAULT_SOURCE = Path(
    "data/battle/modules/data/easy_chat/easy_chat_group_people/"
    "easy_chat_group_people_direct_sound_wave_data_pokemon_cry_milotic_text.inc"
)
DEFAULT_SONG_TABLE = Path("data/menus/modules/m4a/m4a_data.inc")
DEFAULT_AUDIO_ROM = Path("baserom.gba")
DEFAULT_DIRECT_SOUND_MANIFEST = Path("audio/direct_sound/manifest.json")
DEFAULT_OUTPUT_ROOT = Path("audio/songs")

LABEL_RE = re.compile(
    r"^(?P<label>[A-Za-z_.$][A-Za-z0-9_.$]*):\s*@\s*0x(?P<addr>[0-9A-Fa-f]{8})"
)
TOP_LEVEL_CONDITIONAL_RE = re.compile(r"^\.(?:if|elseif|else|endif)\b")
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
ADDRESSLESS_LABEL_RE = re.compile(r"^[A-Za-z_.$][A-Za-z0-9_.$]*:\s*$")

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


@dataclasses.dataclass
class StudioLane:
    source_track: int
    program: int
    sf2_preset: int | None
    name: str
    events: list[tuple[int, int, bytes]]
    used_keys: set[int]
    note_events: int = 0
    first_tick: int | None = None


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


def display_path(path: Path) -> str:
    try:
        return str(path.relative_to(ROOT))
    except ValueError:
        return str(path)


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


def top_level_label_block(lines: list[str], label: str) -> tuple[int, int]:
    label_index, _address = find_label(lines, label)
    start = label_index
    while start > 0 and lines[start - 1].lstrip().startswith(".globl "):
        start -= 1

    if label.startswith("SongHeader_"):
        alias_start = start
        found_addressless_alias = False
        for i in range(start - 1, -1, -1):
            stripped = lines[i].strip()
            if (
                stripped == ""
                or stripped.startswith("@")
                or stripped.startswith(".globl ")
                or ADDRESSLESS_LABEL_RE.match(lines[i])
            ):
                alias_start = i
                found_addressless_alias |= ADDRESSLESS_LABEL_RE.match(lines[i]) is not None
                continue
            break
        if found_addressless_alias:
            start = alias_start

        track_count: int | None = None
        track_ptr_count = 0
        end = label_index + 1
        for i in range(label_index + 1, len(lines)):
            if LABEL_RE.match(lines[i]):
                break
            end = i + 1
            header_match = HEADER_RE.match(lines[i])
            if header_match:
                header = split_song_header_args(parse_args(header_match.group("args")))
                if not isinstance(header["trackCount"], int):
                    break
                track_count = header["trackCount"]
                continue
            if track_count is not None and TRACK_PTR_RE.match(lines[i]):
                track_ptr_count += 1
                if track_ptr_count >= track_count:
                    if i + 1 < len(lines) and lines[i + 1] == "":
                        end = i + 2
                    break
        return start, end

    end = len(lines)
    for i in range(label_index + 1, len(lines)):
        m = LABEL_RE.match(lines[i])
        if m or TOP_LEVEL_CONDITIONAL_RE.match(lines[i]):
            end = i
            while end > label_index + 1 and lines[end - 1].lstrip().startswith(".globl "):
                end -= 1
            break
    return start, end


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


def song_source_lines_by_labels(lines: list[str], labels: list[str]) -> list[str]:
    spans = [top_level_label_block(lines, label) for label in labels]
    return lines[min(start for start, _end in spans):max(end for _start, end in spans)]


def parse_track(lines: list[str], label: str) -> TrackBlock:
    start, address = find_label(lines, label)
    _block_start, end = top_level_label_block(lines, label)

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



def _running_command_name(text: str) -> str | None:
    m = re.search(r"@\s*([A-Za-z0-9_]+)", text)
    return m.group(1).upper() if m else None


def _midi_pitch_bend(value: int) -> bytes:
    value = max(0, min(127, value))
    bend = max(-8192, min(8191, (value - 64) * 128)) + 8192
    return bytes([bend & 0x7F, (bend >> 7) & 0x7F])


def studio_track_lanes(
    track: TrackBlock,
    source_track: int,
    loop_count: int,
    max_ticks: int,
) -> tuple[list[StudioLane], PreviewResult]:
    """Render one M4A track into fixed-program lanes for DAW editing.

    Each (source track, m4a_voice) pair becomes one MIDI track. Program
    changes therefore disappear from the note stream; the fixed program is
    emitted once at the start of each lane. M4A-specific control flow is
    followed with the same preview limitations as preview_track().
    """
    lanes: dict[int, StudioLane] = {}
    lane_order: list[int] = []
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
    bend = 64
    mod = 0
    voice = 0
    last_note_cmd = 0xD5
    last_key = 60
    last_velocity = 80
    tied_notes: dict[int, int] = {}  # midi key -> program that started the tie

    def get_lane(program: int) -> StudioLane:
        program &= 0x7F
        lane = lanes.get(program)
        if lane is not None:
            return lane
        name = f"T{source_track:02d}_P{program:03d}"
        lane = StudioLane(
            source_track=source_track,
            program=program,
            sf2_preset=None,
            name=name,
            events=[],
            used_keys=set(),
        )
        # Channel is patched when studio.mid is assembled. Keep status nibble 0.
        add_event(
            lane.events,
            0,
            0,
            b"\xff\x03" + bytes([len(name)]) + name.encode("ascii"),
        )
        lane_order.append(program)
        lanes[program] = lane
        return lane

    def lane_state(lane: StudioLane, at_tick: int) -> None:
        add_event(lane.events, at_tick, 1, bytes([0xB0, 7, volume]))
        add_event(lane.events, at_tick, 1, bytes([0xB0, 10, pan]))
        add_event(lane.events, at_tick, 1, bytes([0xB0, 1, mod]))
        add_event(lane.events, at_tick, 1, bytes([0xE0]) + _midi_pitch_bend(bend))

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
            lane = get_lane(voice)
            lane_state(lane, tick)
            idx += 1
            continue

        if name == "m4a_vol" and args and isinstance(args[0], int):
            volume = min(127, args[0])
            lane = lanes.get(voice)
            if lane is not None:
                add_event(lane.events, tick, 1, bytes([0xB0, 7, volume]))
            idx += 1
            continue

        if name == "m4a_pan" and args and isinstance(args[0], int):
            pan = min(127, args[0])
            lane = lanes.get(voice)
            if lane is not None:
                add_event(lane.events, tick, 1, bytes([0xB0, 10, pan]))
            idx += 1
            continue

        if name == "m4a_bend" and args and isinstance(args[0], int):
            bend = args[0] & 0x7F
            lane = lanes.get(voice)
            if lane is not None:
                add_event(lane.events, tick, 1, bytes([0xE0]) + _midi_pitch_bend(bend))
            idx += 1
            continue

        if name == "m4a_mod" and args and isinstance(args[0], int):
            mod = args[0] & 0x7F
            lane = lanes.get(voice)
            if lane is not None:
                add_event(lane.events, tick, 1, bytes([0xB0, 1, mod]))
            idx += 1
            continue

        if name == "m4a_running_cmd_u8" and args and isinstance(args[0], int):
            command = _running_command_name(inst.text)
            value = args[0] & 0x7F
            lane = lanes.get(voice)
            if command == "VOL":
                volume = value
                if lane is not None:
                    add_event(lane.events, tick, 1, bytes([0xB0, 7, volume]))
            elif command == "PAN":
                pan = value
                if lane is not None:
                    add_event(lane.events, tick, 1, bytes([0xB0, 10, pan]))
            elif command == "MOD":
                mod = value
                if lane is not None:
                    add_event(lane.events, tick, 1, bytes([0xB0, 1, mod]))
            elif command == "BEND":
                bend = value
                if lane is not None:
                    add_event(lane.events, tick, 1, bytes([0xE0]) + _midi_pitch_bend(bend))
            idx += 1
            continue

        note_cmd = None
        key = None
        velocity = None
        if (name.startswith("m4a_note") or name.startswith("m4a_running_note")) and args:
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
            lane = get_lane(voice)
            if lane.first_tick is None:
                lane.first_tick = tick
            lane.used_keys.add(midi_key)
            lane.note_events += 1
            add_event(lane.events, tick, 2, bytes([0x90, midi_key, midi_velocity]))
            add_event(lane.events, tick + duration, 0, bytes([0x80, midi_key, 0]))
            note_events += 1
            idx += 1
            continue

        if name.startswith("m4a_tie"):
            key_arg = args[0] if args and isinstance(args[0], int) else last_key
            vel_arg = args[1] if len(args) > 1 and isinstance(args[1], int) else last_velocity
            midi_key = to_midi_note(key_arg, key_shift)
            lane = get_lane(voice)
            if lane.first_tick is None:
                lane.first_tick = tick
            lane.used_keys.add(midi_key)
            lane.note_events += 1
            tied_notes[midi_key] = voice
            add_event(lane.events, tick, 2, bytes([0x90, midi_key, min(127, max(1, vel_arg))]))
            note_events += 1
            idx += 1
            continue

        if name.startswith("m4a_eot"):
            keys = list(tied_notes)
            if len(args) >= 1 and isinstance(args[0], int):
                keys = [to_midi_note(args[0], key_shift)]
            for midi_key in keys:
                tied_voice = tied_notes.pop(midi_key, None)
                if tied_voice is None:
                    continue
                lane = get_lane(tied_voice)
                add_event(lane.events, tick, 0, bytes([0x80, midi_key, 0]))
            idx += 1
            continue

        if name not in {
            "m4a_tempo",
            "m4a_prio",
            "m4a_bendr",
            "m4a_lfos",
            "m4a_lfodl",
            "m4a_modt",
            "m4a_tune",
            "m4a_port",
            "m4a_xcmd_u8",
            "m4a_running_xcmd_u8",
        }:
            ignored[name] = ignored.get(name, 0) + 1
        idx += 1

    for midi_key, tied_voice in list(tied_notes.items()):
        lane = get_lane(tied_voice)
        add_event(lane.events, tick, 0, bytes([0x80, midi_key, 0]))

    return [lanes[p] for p in lane_order], PreviewResult(
        ticks=tick,
        note_events=note_events,
        ignored=ignored,
    )


def _patch_channel(payload: bytes, channel: int) -> bytes:
    """Patch channel-voice MIDI events in an already rendered MTrk payload."""
    out = bytearray(payload)
    i = 0
    running = None
    while i < len(out):
        # delta-time varlen
        while i < len(out):
            b = out[i]
            i += 1
            if not (b & 0x80):
                break
        if i >= len(out):
            break
        status = out[i]
        if status == 0xFF:
            i += 1
            if i >= len(out):
                break
            i += 1  # meta type
            length = 0
            while i < len(out):
                b = out[i]
                i += 1
                length = (length << 7) | (b & 0x7F)
                if not (b & 0x80):
                    break
            i += length
            running = None
            continue
        if status in (0xF0, 0xF7):
            i += 1
            length = 0
            while i < len(out):
                b = out[i]
                i += 1
                length = (length << 7) | (b & 0x7F)
                if not (b & 0x80):
                    break
            i += length
            running = None
            continue
        if status & 0x80:
            command = status & 0xF0
            if 0x80 <= command <= 0xE0:
                out[i] = command | (channel & 0x0F)
                running = command | (channel & 0x0F)
                i += 1
            else:
                i += 1
                running = None
        elif running is not None:
            command = running & 0xF0
        else:
            break
        if command in (0xC0, 0xD0):
            i += 1
        else:
            i += 2
    return bytes(out)


def write_studio_midi(
    path: Path,
    map_path: Path,
    song_id: str,
    tracks: list[TrackBlock],
    loop_count: int,
) -> tuple[list[StudioLane], list[PreviewResult]]:
    ticks_per_quarter = 24
    m4a_tempo = first_tempo(tracks)
    midi_bpm = m4a_tempo_to_midi_bpm(m4a_tempo)
    microseconds_per_quarter = round(60_000_000 / midi_bpm)

    meta = bytearray()
    title = f"{song_id} studio".encode("ascii")
    meta.extend(b"\x00\xff\x03" + bytes([len(title)]) + title)
    meta.extend(b"\x00\xff\x51\x03" + microseconds_per_quarter.to_bytes(3, "big"))
    meta.extend(b"\x00\xff\x58\x04\x04\x02\x18\x08")
    meta.extend(b"\x00\xff\x2f\x00")

    max_ticks = ticks_per_quarter * 4 * 96
    all_lanes: list[StudioLane] = []
    results: list[PreviewResult] = []
    for source_track, track in enumerate(tracks, 1):
        lanes, result = studio_track_lanes(track, source_track, loop_count, max_ticks)
        all_lanes.extend(lanes)
        results.append(result)

    chunks = [chunk(b"MTrk", bytes(meta))]
    map_tracks = []
    channels = [0, 1, 2, 3, 4, 5, 6, 7, 8, 10, 11, 12, 13, 14, 15]
    if len(all_lanes) > 128:
        raise ValueError(
            f"studio export needs {len(all_lanes)} SF2 presets; "
            "standard MIDI program changes can address only 128 presets"
        )
    for lane_index, lane in enumerate(all_lanes, 1):
        channel = channels[(lane_index - 1) % len(channels)]
        sf2_preset = lane_index - 1
        lane.sf2_preset = sf2_preset
        lane_events = list(lane.events)
        add_event(lane_events, 0, 1, bytes([0xC0, sf2_preset]))
        payload = render_midi_track(lane_events)
        payload = _patch_channel(payload, channel)
        chunks.append(chunk(b"MTrk", payload))
        map_tracks.append({
            "midiTrackIndex": lane_index,
            "name": lane.name,
            "sourceTrack": lane.source_track,
            "m4aProgram": lane.program,
            "midiProgram": sf2_preset,
            "bank": 0,
            "sf2Preset": sf2_preset,
            "preset": sf2_preset,
            "midiChannel": channel + 1,
            "noteEvents": lane.note_events,
            "usedKeys": sorted(lane.used_keys),
            "firstTick": lane.first_tick,
        })

    header = b"MThd" + struct.pack(">IHHH", 6, 1, len(chunks), ticks_per_quarter)
    path.write_bytes(header + b"".join(chunks))
    map_path.write_text(json.dumps({
        "schemaVersion": 1,
        "song": song_id,
        "layout": "source-track-program",
        "midi": path.name,
        "metaTrackIndex": 0,
        "instrumentTrackCount": len(all_lanes),
        "tracks": map_tracks,
    }, ensure_ascii=False, indent=2) + "\n", encoding="utf-8")
    return all_lanes, results


def _voicegroup_address(value: int | str) -> int:
    if isinstance(value, int):
        return value
    m = re.search(r"([0-9A-Fa-f]{8})$", value)
    if not m:
        raise ValueError(f"cannot resolve voice group address from {value!r}")
    return int(m.group(1), 16)


def _tone(rom: bytes, addr: int) -> dict[str, int]:
    if not 0x08000000 <= addr < 0x0A000000:
        raise ValueError(f"ToneData outside ROM: {hex_addr(addr)}")
    off = addr - 0x08000000
    raw = rom[off:off + 12]
    if len(raw) != 12:
        raise ValueError(f"short ToneData read at {hex_addr(addr)}")
    return {
        "address": addr,
        "type": raw[0],
        "key": raw[1],
        "length": raw[2],
        "pan_sweep": raw[3],
        "wav": struct.unpack_from("<I", raw, 4)[0],
        "attack": raw[8],
        "decay": raw[9],
        "sustain": raw[10],
        "release": raw[11],
        "tail_u32": struct.unpack_from("<I", raw, 8)[0],
    }


def _rom_read(rom: bytes, addr: int, size: int) -> bytes:
    if not 0x08000000 <= addr < 0x0A000000:
        raise ValueError(f"ROM address outside range: {hex_addr(addr)}")
    off = addr - 0x08000000
    data = rom[off:off + size]
    if len(data) != size:
        raise ValueError(f"short ROM read at {hex_addr(addr)}")
    return data


def _build_studio_audio_model(
    song_id: str,
    header: dict[str, int | str],
    lanes: list[StudioLane],
    audio_rom: Path,
    direct_sound_manifest: Path,
) -> dict:
    """Resolve only the audio metadata needed to build the song SoundFont.

    No per-song WAV files or studio_audio directory are created. DirectSound
    samples are read directly from audio/direct_sound, while GB pulse/wave/noise
    PCM is synthesized in memory by _write_studio_sf2().
    """
    rom = audio_rom.read_bytes()
    manifest = json.loads(direct_sound_manifest.read_text(encoding="utf-8"))
    assets_by_addr: dict[int, dict] = {}
    for asset in manifest.get("assets", []):
        try:
            assets_by_addr[int(str(asset["address"]), 16)] = asset
        except Exception:
            continue

    used_keys: dict[int, set[int]] = defaultdict(set)
    used_programs: list[int] = []
    seen: set[int] = set()
    for lane in lanes:
        if lane.program not in seen:
            seen.add(lane.program)
            used_programs.append(lane.program)
        used_keys[lane.program].update(lane.used_keys)

    vg = _voicegroup_address(header["voiceGroup"])

    def directsound_source(wav_addr: int) -> dict:
        asset = assets_by_addr.get(wav_addr)
        if asset is None:
            raise ValueError(f"DirectSound manifest has no {hex_addr(wav_addr)}")
        src = ROOT / asset["wav"]
        if not src.is_file():
            raise FileNotFoundError(src)
        return {
            "kind": "DirectSound",
            "sourceWav": str(asset["wav"]),
            "address": hex_addr(wav_addr),
            "label": asset.get("label"),
            "loopEnabled": bool(asset.get("loop_enabled", False)),
            "loopStart": int(asset.get("loop_start") or 0),
            "sampleCount": asset.get("sample_count"),
            "sampleRateHint": asset.get("sample_rate_hint"),
            "pitch": asset.get("pitch"),
            "authoritativePayload": True,
        }

    def tone_source(tone: dict[str, int]) -> dict:
        base = tone["type"] & 0x07
        if base == 0:
            return directsound_source(tone["wav"])
        if base in (1, 2):
            return {
                "kind": "GBPulse1" if base == 1 else "GBPulse2",
                "dutyIndex": tone["wav"] & 3,
                "authoritativePayload": False,
                "note": "SF2 waveform is synthesized in memory; hardware envelope/frequency behavior remains approximate.",
            }
        if base == 3:
            raw = _rom_read(rom, tone["wav"], 16)
            return {
                "kind": "GBWave",
                "waveRam": raw.hex(),
                "sampleRate": round(261.6255653005986 * 32),
                "authoritativePayload": True,
                "note": "SF2 PCM is generated directly from the exact 32 4-bit Wave RAM samples.",
            }
        if base == 4:
            return {
                "kind": "GBNoise",
                "noiseWidth": 15,
                "sampleRate": 32768,
                "authoritativePayload": False,
                "note": "SF2 contains an in-memory 15-bit LFSR preview; hardware noise frequency/envelope behavior remains approximate.",
            }
        return {"kind": f"Unsupported{base}"}

    programs: dict[str, dict] = {}
    for program in used_programs:
        root = _tone(rom, vg + program * 12)
        typ = root["type"]
        entry: dict = {
            "program": program,
            "toneAddress": hex_addr(root["address"]),
            "type": f"0x{typ:02X}",
            "rootKey": root["key"],
            "adsr": [root["attack"], root["decay"], root["sustain"], root["release"]],
            "usedKeys": sorted(used_keys[program]),
        }
        if not used_keys[program]:
            entry.update({
                "kind": "Silence",
                "authoritativePayload": False,
                "note": "Program was selected by a studio MIDI lane but no note keys used it.",
            })
            programs[str(program)] = entry
            continue

        if typ & 0x80:
            entry["kind"] = "Rhythm"
            children = []
            for key in sorted(used_keys[program]):
                child = _tone(rom, root["wav"] + key * 12)
                children.append({
                    "key": key,
                    "fixedKey": child["key"],
                    "panSweep": child["pan_sweep"],
                    **tone_source(child),
                })
            entry["zones"] = children

        elif typ & 0x40:
            entry["kind"] = "KeySplit"
            zones = []
            split_map = root["tail_u32"]
            for key in sorted(used_keys[program]):
                child_index = _rom_read(rom, split_map + key, 1)[0]
                child = _tone(rom, root["wav"] + child_index * 12)
                zones.append({
                    "key": key,
                    "childIndex": child_index,
                    "rootKey": child["key"],
                    **tone_source(child),
                })
            entry["splitMap"] = hex_addr(split_map)
            entry["zones"] = zones

        else:
            base = typ & 0x07
            entry.update(tone_source(root))
        programs[str(program)] = entry

    return {
        "schemaVersion": 1,
        "song": song_id,
        "voiceGroup": hex_addr(vg),
        "programs": programs,
    }


def _sf2_name(value: str) -> bytes:
    raw = value.encode("ascii", "replace")[:19]
    return raw + b"\0" * (20 - len(raw))


def _sf2_chunk(tag: bytes, payload: bytes) -> bytes:
    if len(tag) != 4:
        raise ValueError(f"invalid RIFF tag: {tag!r}")
    out = tag + struct.pack("<I", len(payload)) + payload
    if len(payload) & 1:
        out += b"\0"
    return out


def _sf2_list(kind: bytes, chunks: list[bytes]) -> bytes:
    return _sf2_chunk(b"LIST", kind + b"".join(chunks))


def _read_wav_mono16(path: Path) -> tuple[list[int], int]:
    with wave.open(str(path), "rb") as w:
        channels = w.getnchannels()
        width = w.getsampwidth()
        rate = w.getframerate()
        frames = w.readframes(w.getnframes())

    if rate <= 0:
        raise ValueError(f"{path}: invalid WAV sample rate {rate}")
    if width == 1:
        values = [(b - 128) << 8 for b in frames]
    elif width == 2:
        if len(frames) & 1:
            raise ValueError(f"{path}: odd PCM16 byte count")
        values = list(struct.unpack("<" + "h" * (len(frames) // 2), frames))
    else:
        raise ValueError(f"{path}: only PCM8/PCM16 WAV is supported")

    if channels == 1:
        mono = values
    elif channels == 2:
        mono = [
            (values[i] + values[i + 1]) // 2
            for i in range(0, len(values), 2)
        ]
    else:
        raise ValueError(f"{path}: unsupported channel count {channels}")

    if not mono:
        raise ValueError(f"{path}: empty WAV")
    return mono, rate


def _resample_linear(samples: list[int], src_rate: int, dst_rate: int) -> list[int]:
    if src_rate == dst_rate:
        return list(samples)
    if len(samples) == 1:
        return [samples[0]]
    out_len = max(1, round(len(samples) * dst_rate / src_rate))
    out = []
    scale = src_rate / dst_rate
    last = len(samples) - 1
    for i in range(out_len):
        pos = i * scale
        j = int(pos)
        if j >= last:
            out.append(samples[last])
            continue
        frac = pos - j
        value = round(samples[j] * (1.0 - frac) + samples[j + 1] * frac)
        out.append(max(-32768, min(32767, value)))
    return out


def _sf2_zone_specs(audio_model: dict) -> tuple[list[int], dict[int, list[dict]]]:
    programs = audio_model.get("programs")
    if not isinstance(programs, dict):
        raise ValueError("audio model has no programs object")

    result: dict[int, list[dict]] = {}
    for program_text, entry in programs.items():
        program = int(program_text)
        kind = entry.get("kind")
        zones: list[dict] = []

        if kind == "Rhythm":
            for child in entry.get("zones", []):
                zones.append({
                    "source": child,
                    "sample_name": f"p{program:03d}_key{int(child['key']):03d}",
                    "key_lo": int(child["key"]),
                    "key_hi": int(child["key"]),
                    "root_key": int(child.get("fixedKey", child["key"])),
                    "loop": bool(child.get("loopEnabled", False)),
                    "loop_start": int(child.get("loopStart") or 0),
                    "sample_count": child.get("sampleCount"),
                    "periodic": False,
                })
        elif kind == "KeySplit":
            for child in entry.get("zones", []):
                zones.append({
                    "source": child,
                    "sample_name": f"p{program:03d}_child{int(child.get('childIndex', 0)):03d}",
                    "key_lo": int(child["key"]),
                    "key_hi": int(child["key"]),
                    "root_key": int(child.get("rootKey", 60)),
                    "loop": bool(child.get("loopEnabled", False)),
                    "loop_start": int(child.get("loopStart") or 0),
                    "sample_count": child.get("sampleCount"),
                    "periodic": False,
                })
        elif kind in {"DirectSound", "GBPulse1", "GBPulse2", "GBWave", "GBNoise", "Silence"}:
            zones.append({
                "source": entry,
                "sample_name": f"p{program:03d}_{kind.lower()}",
                "key_lo": 0,
                "key_hi": 127,
                "root_key": int(entry.get("rootKey", 60)),
                "loop": (
                    bool(entry.get("loopEnabled", False))
                    if kind == "DirectSound"
                    else kind in {"GBPulse1", "GBPulse2", "GBWave", "GBNoise"}
                ),
                "loop_start": int(entry.get("loopStart") or 0),
                "sample_count": entry.get("sampleCount"),
                "periodic": kind in {"GBPulse1", "GBPulse2", "GBWave", "GBNoise"},
            })
        else:
            raise ValueError(f"program {program}: cannot export unsupported kind {kind!r} to SF2")

        if not zones:
            raise ValueError(f"program {program}: no SF2 zones")
        result[program] = zones

    return sorted(result), result


def _write_studio_sf2(
    output_dir: Path,
    song_id: str,
    audio_model: dict,
    lanes: list[StudioLane],
) -> dict:
    """Build the per-song SF2 directly, without creating studio_audio/WAVs."""
    program_order, program_zones = _sf2_zone_specs(audio_model)

    target_rate = 44100
    sample_data = bytearray()
    sample_headers: list[dict] = []
    sample_index_by_spec: dict[tuple, int] = {}
    cursor = 0

    def generated_source(source: dict) -> tuple[list[int], int, str]:
        kind = source.get("kind")
        if kind == "DirectSound":
            rel = Path(str(source["sourceWav"]))
            path = ROOT / rel
            pcm, rate = _read_wav_mono16(path)
            return pcm, rate, (source.get("label") or path.stem)
        if kind in {"GBPulse1", "GBPulse2"}:
            duty = int(source["dutyIndex"])
            ratios = {0: 0.125, 1: 0.25, 2: 0.50, 3: 0.75}
            ratio = ratios[duty]
            cycle_len = 64
            high = max(1, round(cycle_len * ratio))
            pcm = [28000 if i < high else -28000 for i in range(cycle_len)]
            return pcm, round(261.6255653005986 * cycle_len), f"pulse{int(ratio * 1000):03d}"
        if kind == "GBWave":
            raw = bytes.fromhex(str(source["waveRam"]))
            nibbles: list[int] = []
            for b in raw:
                nibbles.extend(((b >> 4) & 0xF, b & 0xF))
            pcm = [round(((v - 7.5) / 7.5) * 28000) for v in nibbles]
            return pcm, int(source.get("sampleRate") or round(261.6255653005986 * 32)), "gbwave"
        if kind == "GBNoise":
            lfsr = 0x7FFF
            pcm: list[int] = []
            for _ in range(32767):
                pcm.append(26000 if (lfsr & 1) == 0 else -26000)
                feedback = (lfsr & 1) ^ ((lfsr >> 1) & 1)
                lfsr = (lfsr >> 1) | (feedback << 14)
            return pcm, int(source.get("sampleRate") or 32768), "gbnoise"
        if kind == "Silence":
            return [0] * 64, target_rate, "silence"
        raise ValueError(f"unsupported SF2 sample source kind: {kind!r}")

    def register_sample(zone: dict) -> int:
        nonlocal cursor
        source_meta = zone["source"]
        kind = str(source_meta.get("kind"))
        if kind == "DirectSound":
            identity = (kind, source_meta.get("address"), source_meta.get("sourceWav"))
        elif kind in {"GBPulse1", "GBPulse2"}:
            identity = ("GBPulse", int(source_meta["dutyIndex"]))
        elif kind == "GBWave":
            identity = (kind, source_meta.get("waveRam"))
        elif kind == "GBNoise":
            identity = (kind, int(source_meta.get("noiseWidth", 15)))
        elif kind == "Silence":
            identity = (kind,)
        else:
            raise ValueError(f"unsupported SF2 sample source kind: {kind!r}")

        key = (
            identity,
            bool(zone["loop"]),
            int(zone.get("loop_start", 0)),
            int(zone.get("sample_count") or -1),
            bool(zone.get("periodic", False)),
        )
        if key in sample_index_by_spec:
            return sample_index_by_spec[key]

        source, src_rate, source_name = generated_source(source_meta)
        loop_enabled = bool(zone["loop"])
        periodic = bool(zone.get("periodic", False))

        if periodic:
            cycle = _resample_linear(source, src_rate, target_rate)
            if len(cycle) < 32:
                repeats = (32 + len(cycle) - 1) // len(cycle)
                cycle = (cycle * repeats)[:32]
            pcm = cycle[-8:] + cycle + cycle[:8]
            local_loop_start = 8
            local_loop_end = 8 + len(cycle)
        else:
            pcm = _resample_linear(source, src_rate, target_rate)
            if loop_enabled:
                src_loop_start = int(zone.get("loop_start", 0))
                src_loop_end = int(zone.get("sample_count") or len(source))
                src_loop_end = max(src_loop_start + 1, min(src_loop_end, len(source)))
                local_loop_start = round(src_loop_start * target_rate / src_rate)
                local_loop_end = round(src_loop_end * target_rate / src_rate)
                local_loop_start = max(0, min(local_loop_start, len(pcm) - 1))
                local_loop_end = max(local_loop_start + 1, min(local_loop_end, len(pcm)))

                if local_loop_start < 8:
                    pad = 8 - local_loop_start
                    pre = pcm[max(0, local_loop_end - pad):local_loop_end]
                    if len(pre) < pad:
                        pre = ([0] * (pad - len(pre))) + pre
                    pcm = pre + pcm
                    local_loop_start += pad
                    local_loop_end += pad

                if local_loop_end - local_loop_start < 32:
                    segment = pcm[local_loop_start:local_loop_end] or [0]
                    need = 32 - (local_loop_end - local_loop_start)
                    extra = (segment * ((need + len(segment) - 1) // len(segment)))[:need]
                    pcm[local_loop_end:local_loop_end] = extra
                    local_loop_end += need

                if len(pcm) - local_loop_end < 8:
                    need = 8 - (len(pcm) - local_loop_end)
                    segment = pcm[local_loop_start:local_loop_end] or [0]
                    guard = (segment * ((need + len(segment) - 1) // len(segment)))[:need]
                    pcm.extend(guard)
            else:
                if len(pcm) < 48:
                    pcm.extend([0] * (48 - len(pcm)))
                local_loop_start = 8
                local_loop_end = 40

        if len(pcm) < 48:
            pcm.extend([0] * (48 - len(pcm)))
        if not (
            local_loop_start >= 8
            and local_loop_end - local_loop_start >= 32
            and len(pcm) - local_loop_end >= 8
        ):
            raise ValueError(
                f"{source_name}: invalid SF2 sample geometry "
                f"len={len(pcm)} loop={local_loop_start}:{local_loop_end}"
            )

        start = cursor
        end = start + len(pcm)
        start_loop = start + local_loop_start
        end_loop = start + local_loop_end
        for value in pcm:
            sample_data.extend(struct.pack("<h", max(-32768, min(32767, int(value)))))
        sample_data.extend(b"\0\0" * 46)
        cursor += len(pcm) + 46

        index = len(sample_headers)
        sample_headers.append({
            "name": str(zone.get("sample_name") or source_name)[:19],
            "start": start,
            "end": end,
            "start_loop": start_loop,
            "end_loop": end_loop,
            "rate": target_rate,
        })
        sample_index_by_spec[key] = index
        return index

    # Instrument zones first, because preset zones reference instrument indices.
    inst_records: list[tuple[str, int]] = []
    ibags: list[tuple[int, int]] = []
    igens: list[bytes] = []
    inst_index_by_program: dict[int, int] = {}

    def gen_word(op: int, amount: int) -> bytes:
        return struct.pack("<HH", op, amount & 0xFFFF)

    def gen_range(op: int, lo: int, hi: int) -> bytes:
        return struct.pack("<HH", op, (lo & 0xFF) | ((hi & 0xFF) << 8))

    GEN_KEY_RANGE = 43
    GEN_INSTRUMENT = 41
    GEN_SAMPLE_ID = 53
    GEN_SAMPLE_MODES = 54
    GEN_ROOT_KEY = 58

    for program in program_order:
        inst_index_by_program[program] = len(inst_records)
        inst_records.append((f"{song_id} P{program:03d}", len(ibags)))
        for zone in program_zones[program]:
            sample_index = register_sample(zone)
            ibags.append((len(igens), 0))
            if zone["key_lo"] != 0 or zone["key_hi"] != 127:
                # keyRange must precede all non-range generators.
                igens.append(gen_range(GEN_KEY_RANGE, zone["key_lo"], zone["key_hi"]))
            igens.append(gen_word(GEN_ROOT_KEY, int(zone["root_key"])))
            if zone["loop"]:
                igens.append(gen_word(GEN_SAMPLE_MODES, 1))
            # sampleID must be the last generator in a non-global instrument zone.
            igens.append(gen_word(GEN_SAMPLE_ID, sample_index))

    terminal_ibag_index = len(ibags)
    terminal_igen_index = len(igens)
    ibags.append((terminal_igen_index, 0))
    igens.append(gen_word(0, 0))

    # One preset per studio MIDI track. This keeps the DAW track and selected
    # SF2 preset 1:1 even when multiple source tracks use the same M4A program.
    phdr_records: list[tuple[str, int, int, int]] = []
    pbags: list[tuple[int, int]] = []
    pgens: list[bytes] = []
    for lane in lanes:
        if lane.sf2_preset is None:
            raise ValueError(f"{lane.name}: SF2 preset was not assigned")
        phdr_records.append((lane.name, lane.sf2_preset, 0, len(pbags)))
        pbags.append((len(pgens), 0))
        pgens.append(gen_word(GEN_INSTRUMENT, inst_index_by_program[lane.program]))

    terminal_pbag_index = len(pbags)
    terminal_pgen_index = len(pgens)
    pbags.append((terminal_pgen_index, 0))
    pgens.append(gen_word(0, 0))

    phdr = bytearray()
    for name, preset, bank, bag_index in phdr_records:
        phdr += _sf2_name(name)
        phdr += struct.pack("<HHHIII", preset, bank, bag_index, 0, 0, 0)
    phdr += _sf2_name("EOP") + struct.pack(
        "<HHHIII", 0, 0, terminal_pbag_index, 0, 0, 0
    )

    pbag = b"".join(struct.pack("<HH", g, m) for g, m in pbags)
    pmod = b"\0" * 10
    pgen = b"".join(pgens)

    inst = bytearray()
    for name, bag_index in inst_records:
        inst += _sf2_name(name) + struct.pack("<H", bag_index)
    inst += _sf2_name("EOI") + struct.pack("<H", terminal_ibag_index)

    ibag = b"".join(struct.pack("<HH", g, m) for g, m in ibags)
    imod = b"\0" * 10
    igen = b"".join(igens)

    shdr = bytearray()
    for sample in sample_headers:
        shdr += _sf2_name(sample["name"])
        shdr += struct.pack(
            "<IIIIIBbHH",
            sample["start"],
            sample["end"],
            sample["start_loop"],
            sample["end_loop"],
            sample["rate"],
            60,  # default pitch; overridingRootKey is set per zone
            0,
            0,
            1,   # monoSample
        )
    # Terminal sample header is conventionally entirely zero except for EOS.
    shdr += _sf2_name("EOS") + (b"\0" * 26)

    info = _sf2_list(b"INFO", [
        _sf2_chunk(b"ifil", struct.pack("<HH", 2, 1)),
        _sf2_chunk(b"isng", b"EMU8000\0"),
        _sf2_chunk(b"INAM", (f"Pokemon Emerald JP {song_id}\0").encode("ascii", "replace")),
        _sf2_chunk(b"IENG", b"pokemon_emerald export_m4a_song.py\0"),
        _sf2_chunk(b"ICMT", b"Studio/DAW compatibility bank; exact M4A data remains in song.json\0"),
    ])
    sdta = _sf2_list(b"sdta", [_sf2_chunk(b"smpl", bytes(sample_data))])
    pdta = _sf2_list(b"pdta", [
        _sf2_chunk(b"phdr", bytes(phdr)),
        _sf2_chunk(b"pbag", pbag),
        _sf2_chunk(b"pmod", pmod),
        _sf2_chunk(b"pgen", pgen),
        _sf2_chunk(b"inst", bytes(inst)),
        _sf2_chunk(b"ibag", ibag),
        _sf2_chunk(b"imod", imod),
        _sf2_chunk(b"igen", igen),
        _sf2_chunk(b"shdr", bytes(shdr)),
    ])
    body = b"sfbk" + info + sdta + pdta
    sf2_data = b"RIFF" + struct.pack("<I", len(body)) + body

    # Structural checks that catch the common strict-loader failures.
    if len(phdr) % 38 or len(pbag) % 4 or len(pmod) % 10 or len(pgen) % 4:
        raise AssertionError("invalid preset hydra record sizes")
    if len(inst) % 22 or len(ibag) % 4 or len(imod) % 10 or len(igen) % 4 or len(shdr) % 46:
        raise AssertionError("invalid instrument/sample hydra record sizes")
    if len(pgen) != (terminal_pgen_index + 1) * 4:
        raise AssertionError("terminal PBAG/PGEN index mismatch")
    if len(igen) != (terminal_igen_index + 1) * 4:
        raise AssertionError("terminal IBAG/IGEN index mismatch")

    sf2_path = output_dir / f"{song_id}.sf2"
    sf2_path.write_bytes(sf2_data)

    # Add soundfont preset information directly to track_map.json.
    track_map_path = output_dir / "track_map.json"
    track_map = json.loads(track_map_path.read_text(encoding="utf-8"))
    for track in track_map.get("tracks", []):
        preset = int(track["sf2Preset"])
        track["soundfont"] = {
            "file": f"{song_id}.sf2",
            "bank": 0,
            "preset": preset,
            "m4aProgram": int(track["m4aProgram"]),
        }
    track_map["soundfont"] = {
        "file": f"{song_id}.sf2",
        "bank": 0,
        "presetLayout": "midi-track",
        "presetCount": len(lanes),
        "sourceProgramCount": len(program_order),
        "sampleCount": len(sample_headers),
        "sampleRate": target_rate,
    }
    track_map_path.write_text(
        json.dumps(track_map, ensure_ascii=False, indent=2) + "\n",
        encoding="utf-8",
    )

    return {
        "file": f"{song_id}.sf2",
        "bank": 0,
        "presetLayout": "midi-track",
        "presetCount": len(lanes),
        "sourceProgramCount": len(program_order),
        "sampleCount": len(sample_headers),
        "sampleRate": target_rate,
    }

def first_tempo(tracks: list[TrackBlock]) -> int:
    for track in tracks:
        for inst in track.instructions:
            if inst.name == "m4a_tempo" and inst.args and isinstance(inst.args[0], int):
                return max(1, inst.args[0])
    return 60


def m4a_tempo_to_midi_bpm(tempo: int) -> int:
    # mid2agb emits M4A TEMPO as MIDI_BPM * timebase / 2. The songs here use
    # timebase 1, so the inverse preview tempo is tempo * 2.
    return max(1, tempo * 2)


def load_existing_song(path: Path) -> dict | None:
    if not path.exists():
        return None
    with path.open(encoding="utf-8") as f:
        song = json.load(f)
    exact = song.get("exact")
    if not isinstance(exact, dict):
        return None
    lines = exact.get("lines")
    if not isinstance(lines, list) or not all(isinstance(x, str) for x in lines):
        return None
    return song


def write_preview_midi(path: Path, song_id: str, tracks: list[TrackBlock], loop_count: int) -> list[PreviewResult]:
    # The GBA M4A engine uses 24 wait ticks per beat in the matching tools.
    ticks_per_quarter = 24
    m4a_tempo = first_tempo(tracks)
    midi_bpm = m4a_tempo_to_midi_bpm(m4a_tempo)
    microseconds_per_quarter = round(60_000_000 / midi_bpm)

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


def export_song(
    song_id: str,
    *,
    song_number: int | None,
    source_lines: list[str],
    table_lines: list[str],
    output_root: Path,
    source_path: Path,
    song_table_path: Path,
    preview_loops: int,
    audio_rom: Path,
    direct_sound_manifest: Path,
) -> dict:
    header_label = f"SongHeader_{song_id}"
    output_dir = ROOT / output_root / song_id
    json_path = output_dir / "song.json"

    existing_song = None
    preserved_source = None
    preserved_track_lines: dict[str, list[int]] = {}

    try:
        header_addr, header, track_labels = parse_header(source_lines, header_label)
        exact_lines = song_source_lines_by_labels(
            source_lines, [*track_labels, header_label]
        )
    except ValueError:
        existing_song_paths = [json_path, ROOT / DEFAULT_OUTPUT_ROOT / song_id / "song.json"]
        for existing_song_path in dict.fromkeys(existing_song_paths):
            existing_song = load_existing_song(existing_song_path)
            if existing_song is not None:
                break
        if existing_song is None:
            raise
        exact_lines = existing_song["exact"]["lines"]
        source_lines = exact_lines
        header_addr, header, track_labels = parse_header(source_lines, header_label)
        preserved_source = existing_song.get("source")
        preserved_track_lines = {
            track.get("label"): track.get("sourceLines")
            for track in existing_song.get("tracks", [])
            if (
                isinstance(track, dict)
                and isinstance(track.get("label"), str)
                and isinstance(track.get("sourceLines"), list)
            )
        }

    tracks = [parse_track(source_lines, label) for label in track_labels]
    table_entry = find_song_table_entry(table_lines, header_label, song_number)

    output_dir.mkdir(parents=True, exist_ok=True)
    preview_path = output_dir / "preview.mid"
    preview_results = write_preview_midi(preview_path, song_id, tracks, preview_loops)
    studio_path = output_dir / "studio.mid"
    track_map_path = output_dir / "track_map.json"
    studio_lanes, studio_results = write_studio_midi(
        studio_path, track_map_path, song_id, tracks, preview_loops
    )
    preview_note_count = sum(r.note_events for r in preview_results)
    studio_note_count = sum(r.note_events for r in studio_results)
    if studio_note_count != preview_note_count:
        raise ValueError(
            f"studio split lost notes: preview={preview_note_count} studio={studio_note_count}"
        )
    m4a_tempo = first_tempo(tracks)
    midi_bpm = m4a_tempo_to_midi_bpm(m4a_tempo)

    manifest = {
        "schemaVersion": 1,
        "id": song_id,
        "mode": "exact",
        "songNumber": table_entry["songNumber"] if table_entry else song_number,
        "symbol": header_label,
        "voiceGroup": header["voiceGroup"],
        "source": preserved_source or {
            "kind": "m4a-macro",
            "file": str(source_path),
            "songTable": str(song_table_path),
            "headerAddress": hex_addr(header_addr),
        },
        "songTable": table_entry,
        "header": header,
        "preview": {
            "file": "preview.mid",
            "format": "standard-midi",
            "ticksPerQuarter": 24,
            "loopCount": preview_loops,
            "m4aTempo": m4a_tempo,
            "midiBpm": midi_bpm,
            "authoritative": False,
            "limitations": [
                "preview.midは試聴用で、M4A固有の制御フローを完全には保持しない。",
                "音量、パン、音色、ベンド、モジュレーションは近似である。",
                "mode=exactでは、ROM一致用の正はM4Aマクロ側にある。",
            ],
        },
        "editable": {
            "midi": "studio.mid",
            "trackMap": "track_map.json",
            "layout": "source-track-program",
            "authoritative": False,
            "instrumentTrackCount": len(studio_lanes),
            "limitations": [
                "studio.midはDAW編集用の表示で、M4A固有の制御フローやrunning statusの正はexact.linesに残る。",
                "各MIDIトラックは1つの(source track, M4A program)に対応し、SF2 presetもトラックごとに一意である。",
                "15トラックを超える曲ではMIDI channelを再利用するため、音源対応はtrack_map.jsonのsf2Presetを正とする。",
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
            "sourceLines": preserved_track_lines.get(
                track.label,
                [track.start_line, track.end_line],
            ),
            "commandCount": len(track.instructions),
            "previewTicks": preview.ticks,
            "previewNoteEvents": preview.note_events,
            "previewIgnored": preview.ignored,
        })

    audio_rom = audio_rom if audio_rom.is_absolute() else ROOT / audio_rom
    if not audio_rom.is_file():
        raise FileNotFoundError(f"audio ROM not found: {audio_rom}")
    ds_manifest = (
        direct_sound_manifest
        if direct_sound_manifest.is_absolute()
        else ROOT / direct_sound_manifest
    )
    if not ds_manifest.is_file():
        raise FileNotFoundError(f"DirectSound manifest not found: {ds_manifest}")
    audio_model = _build_studio_audio_model(
        song_id, header, studio_lanes, audio_rom, ds_manifest
    )
    manifest["editable"]["soundfont"] = _write_studio_sf2(
        output_dir, song_id, audio_model, studio_lanes
    )

    json_path.write_text(
        json.dumps(manifest, indent=2, ensure_ascii=False) + "\n",
        encoding="utf-8",
    )

    return {
        "song": song_id,
        "tracks": len(tracks),
        "studioTracks": len(studio_lanes),
        "songJson": json_path,
        "previewMid": preview_path,
        "studioMid": studio_path,
        "trackMap": track_map_path,
        "soundfont": output_dir / manifest["editable"]["soundfont"]["file"],
        "soundfontPresets": manifest["editable"]["soundfont"]["presetCount"],
        "soundfontSamples": manifest["editable"]["soundfont"]["sampleCount"],
        "previewBpm": midi_bpm,
        "previewNotes": sum(r.note_events for r in preview_results),
    }


def run(args: argparse.Namespace) -> int:
    source_path = ROOT / args.source
    source_read_path = ROOT / args.source_read_path if args.source_read_path else source_path
    table_path = ROOT / args.song_table
    result = export_song(
        args.song_id,
        song_number=args.song_number,
        source_lines=source_read_path.read_text(encoding="utf-8").splitlines(),
        table_lines=table_path.read_text(encoding="utf-8").splitlines(),
        output_root=args.output_root,
        source_path=args.source,
        song_table_path=args.song_table,
        preview_loops=args.preview_loops,
        audio_rom=args.audio_rom,
        direct_sound_manifest=args.direct_sound_manifest,
    )

    print(f"song={result['song']}")
    print(f"tracks={result['tracks']}")
    print(f"song_json={display_path(result['songJson'])}")
    print(f"preview_mid={display_path(result['previewMid'])}")
    print(f"studio_mid={display_path(result['studioMid'])}")
    print(f"track_map={display_path(result['trackMap'])}")
    print(f"studio_tracks={result['studioTracks']}")
    print(f"soundfont={display_path(result['soundfont'])}")
    print(f"soundfont_presets={result['soundfontPresets']}")
    print(f"soundfont_samples={result['soundfontSamples']}")
    print(f"preview_bpm={result['previewBpm']}")
    print(f"preview_notes={result['previewNotes']}")
    return 0


def main() -> int:
    parser = argparse.ArgumentParser(
        description="Export a semanticized M4A song to song.json and preview.mid."
    )
    parser.add_argument("song_id", help="Song id without SongHeader_ prefix, e.g. MUS_ROUTE101")
    parser.add_argument("--song-number", type=int, default=None)
    parser.add_argument("--source", type=Path, default=DEFAULT_SOURCE)
    parser.add_argument("--source-read-path", type=Path)
    parser.add_argument("--song-table", type=Path, default=DEFAULT_SONG_TABLE)
    parser.add_argument("--output-root", type=Path, default=DEFAULT_OUTPUT_ROOT)
    parser.add_argument(
        "--audio-rom",
        type=Path,
        default=DEFAULT_AUDIO_ROM,
        help=(
            "Read-only repository-local ROM used only to build the per-song "
            "Studio/DAW SoundFont."
        ),
    )
    parser.add_argument(
        "--direct-sound-manifest",
        type=Path,
        default=DEFAULT_DIRECT_SOUND_MANIFEST,
    )
    parser.add_argument("--preview-loops", type=int, default=1)
    return run(parser.parse_args())


if __name__ == "__main__":
    sys.exit(main())
