#!/usr/bin/env bash

set -uo pipefail

ROOT="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
SONG_TABLE="data/menus/modules/m4a/m4a_data.inc"
OUTPUT_ROOT="audio/songs"
LOG_DIR="build/m4a_song_export_logs"
WORK_ROOT="build/m4a_song_export_work"
CMAKE_COMMAND="${CMAKE_COMMAND:-cmake}"
FORCE=0
DRY_RUN=0

usage() {
    cat <<'EOF'
usage: tools/export_m4a_songs.sh [--force] [--dry-run] [SONG_ID...]

Export existing SongHeader_MUS_* songs to audio/songs/<SONG_ID>/.
Songs that fail are skipped and logged.

Options:
  --force    Re-export songs that already have song.json.
  --dry-run  Print what would be exported without writing files.
EOF
}

while (($#)); do
    case "$1" in
        --force)
            FORCE=1
            shift
            ;;
        --dry-run)
            DRY_RUN=1
            shift
            ;;
        -h|--help)
            usage
            exit 0
            ;;
        --)
            shift
            break
            ;;
        -*)
            echo "error: unknown option: $1" >&2
            usage >&2
            exit 2
            ;;
        *)
            break
            ;;
    esac
done

cd "$ROOT" || exit 1
mkdir -p "$LOG_DIR" "$WORK_ROOT"

FAILED_LOG="$LOG_DIR/failed.tsv"
SKIPPED_LOG="$LOG_DIR/skipped.tsv"
EXPORTED_LOG="$LOG_DIR/exported.tsv"
: > "$FAILED_LOG"
: > "$SKIPPED_LOG"
: > "$EXPORTED_LOG"

declare -a REQUESTED_SONGS=("$@")
declare -A REQUESTED_SET=()
if ((${#REQUESTED_SONGS[@]})); then
    for song in "${REQUESTED_SONGS[@]}"; do
        REQUESTED_SET["$song"]=1
    done
fi

mapfile -t SONG_ROWS < <(
    python3 - "$SONG_TABLE" <<'PY'
import re
import sys
from pathlib import Path

table = Path(sys.argv[1]).read_text(encoding="utf-8").splitlines()
pattern = re.compile(
    r"^\s*song\s+SongHeader_(MUS_[A-Za-z0-9_]+),"
    r"\s*[0-9]+,\s*[0-9]+\s*@\s*song\s+([0-9]+)"
)
for line in table:
    match = pattern.match(line)
    if not match:
        continue
    song_id = match.group(1)
    song_number = int(match.group(2))
    if song_number >= 350:
        print(f"{song_id}\t{song_number}")
PY
)

SEARCH_PATHS=(
    "data/battle/modules/data/easy_chat"
    "data/battle/libc_m4a_audio_data.inc"
)

discard_invalid_existing_export() {
    local song_id="$1"
    local source_file="${2:-}"

    "$CMAKE_COMMAND" -E remove_directory "$OUTPUT_ROOT/$song_id" >/dev/null 2>&1 || true

    if [[ -z "$source_file" || ! -f "$source_file" ]]; then
        return 0
    fi

    python3 - "$song_id" "$source_file" <<'PY'
import subprocess
import sys
from pathlib import Path

song_id, source_file = sys.argv[1:]
source_path = Path(source_file)
include_line = f'\t.include "build/audio/songs/{song_id}.inc"'
current_lines = source_path.read_text(encoding="utf-8").splitlines()

try:
    include_index = current_lines.index(include_line)
except ValueError:
    raise SystemExit(0)

try:
    head_lines = subprocess.check_output(
        ["git", "show", f"HEAD:{source_file}"], text=True
    ).splitlines()
except (OSError, subprocess.CalledProcessError):
    raise SystemExit(0)

header_label = f"SongHeader_{song_id}"
header_index = next(
    (i for i, line in enumerate(head_lines) if line.startswith(f"{header_label}: @")),
    None,
)
if header_index is None:
    raise SystemExit(0)

track_labels = []
for line in head_lines[header_index + 1:]:
    if line.startswith("SongHeader_"):
        break
    stripped = line.strip()
    if stripped.startswith(".4byte SongTrack_"):
        track_labels.append(stripped.removeprefix(".4byte "))

labels = [*track_labels, header_label]
spans = []
for label in labels:
    label_index = next(
        (i for i, line in enumerate(head_lines) if line.startswith(f"{label}: @")),
        None,
    )
    if label_index is None:
        raise SystemExit(0)
    start = label_index
    while start > 0 and head_lines[start - 1].lstrip().startswith(".globl "):
        start -= 1
    end = len(head_lines)
    for i in range(label_index + 1, len(head_lines)):
        line = head_lines[i]
        if line.startswith("SongTrack_") or line.startswith("SongHeader_"):
            end = i
            while end > label_index + 1 and head_lines[end - 1].lstrip().startswith(".globl "):
                end -= 1
            break
    spans.append((start, end))

exact_lines = head_lines[min(start for start, _end in spans):max(end for _start, end in spans)]
stub_start = include_index
if include_index > 0 and current_lines[include_index - 1] == (
    f"\t@ Generated from audio/songs/{song_id}/song.json by tools/export_m4a_songs.sh."
):
    stub_start -= 1
stub_end = include_index + 1
if stub_end < len(current_lines) and current_lines[stub_end] == "":
    stub_end += 1

current_lines[stub_start:stub_end] = exact_lines
source_path.write_text("\n".join(current_lines) + "\n", encoding="utf-8")
PY
}

total=0
exported=0
skipped=0
failed=0

for row in "${SONG_ROWS[@]}"; do
    IFS=$'\t' read -r song_id song_number <<< "$row"
    existing_invalid=0

    if ((${#REQUESTED_SET[@]})) && [[ -z "${REQUESTED_SET[$song_id]+x}" ]]; then
        continue
    fi

    ((total++))
    song_json="$OUTPUT_ROOT/$song_id/song.json"
    if ((FORCE == 0)) && [[ -f "$song_json" ]]; then
        if python3 tools/build_m4a_song.py "$song_json" \
            --output "$WORK_ROOT/${song_id}.validate.inc" \
            >"$LOG_DIR/${song_id}.validate.log" 2>&1; then
            printf '%s\t%s\talready exported\n' "$song_id" "$song_number" >> "$SKIPPED_LOG"
            "$CMAKE_COMMAND" -E rm -f "$WORK_ROOT/${song_id}.validate.inc" >/dev/null 2>&1 || true
            ((skipped++))
            continue
        fi
        printf '%s\t%s\texisting song.json is invalid; re-exporting\n' \
            "$song_id" "$song_number" >> "$FAILED_LOG"
        "$CMAKE_COMMAND" -E rm -f "$WORK_ROOT/${song_id}.validate.inc" >/dev/null 2>&1 || true
        existing_invalid=1
    fi

    mapfile -t source_matches < <(
        python3 - "$song_id" "${SEARCH_PATHS[@]}" <<'PY'
import subprocess
import sys
from pathlib import Path

song_id = sys.argv[1]
roots = [Path(arg) for arg in sys.argv[2:]]
needle = f"SongHeader_{song_id}: @"
matches = []

def complete_song_source(text):
    lines = text.splitlines()
    header_index = next(
        (i for i, line in enumerate(lines) if line.startswith(needle)),
        None,
    )
    if header_index is None:
        return False
    track_labels = []
    for line in lines[header_index + 1:]:
        if line.startswith("SongHeader_"):
            break
        stripped = line.strip()
        if stripped.startswith(".4byte SongTrack_"):
            track_labels.append(stripped.removeprefix(".4byte "))
    if not track_labels:
        return False
    return all(
        any(line.startswith(f"{label}: @") for line in lines)
        for label in track_labels
    )

for root in roots:
    paths = sorted(root.rglob("*.inc")) if root.is_dir() else [root]
    for path in paths:
        try:
            text = path.read_text(encoding="utf-8")
        except OSError:
            continue
        if complete_song_source(text):
            matches.append(("worktree", path))

try:
    tracked = subprocess.check_output(
        ["git", "ls-files", "--", *map(str, roots)], text=True
    ).splitlines()
except (OSError, subprocess.CalledProcessError):
    tracked = []

for name in sorted(path for path in tracked if path.endswith(".inc")):
    if any(origin == "worktree" and str(path) == name for origin, path in matches):
        continue
    try:
        text = subprocess.check_output(["git", "show", f"HEAD:{name}"], text=True)
    except (OSError, subprocess.CalledProcessError):
        continue
    if complete_song_source(text):
        matches.append(("head", Path(name)))

for origin, path in matches:
    print(f"{origin}\t{path}")
PY
    )
    if ((${#source_matches[@]} != 1)); then
        printf '%s\t%s\tsource header matches: %s\n' \
            "$song_id" "$song_number" "${#source_matches[@]}" >> "$FAILED_LOG"
        if ((existing_invalid)); then
            discard_invalid_existing_export "$song_id"
        fi
        ((failed++))
        continue
    fi

    IFS=$'\t' read -r source_origin source_file <<< "${source_matches[0]}"
    log_file="$LOG_DIR/${song_id}.log"
    work_dir="$(mktemp -d "$ROOT/$WORK_ROOT/${song_id}.XXXXXX")"
    work_output_root="$work_dir/audio/songs"
    work_song_json="$work_output_root/$song_id/song.json"
    work_source_file="$work_dir/$(basename "$source_file")"
    source_read_path="$source_file"
    replace_base_path="$source_file"
    if [[ "$source_origin" == "head" ]]; then
        source_read_path="$work_dir/source_from_head.inc"
        if ! git show "HEAD:$source_file" >"$source_read_path" 2>"$log_file"; then
            reason="$(tail -n 1 "$log_file" 2>/dev/null || true)"
            printf '%s\t%s\tsource restore failed: %s\n' "$song_id" "$song_number" "$reason" >> "$FAILED_LOG"
            "$CMAKE_COMMAND" -E remove_directory "$work_dir" >/dev/null 2>&1 || true
            if ((existing_invalid)); then
                discard_invalid_existing_export "$song_id" "$source_file"
            fi
            ((failed++))
            continue
        fi
        replace_base_path="$source_read_path"
    fi
    if ((DRY_RUN)); then
        printf '[dry-run] %s song=%s source=%s origin=%s\n' \
            "$song_id" "$song_number" "$source_file" "$source_origin"
        printf '%s\t%s\t%s\t%s\n' "$song_id" "$song_number" "$source_file" "$source_origin" >> "$SKIPPED_LOG"
        "$CMAKE_COMMAND" -E remove_directory "$work_dir" >/dev/null 2>&1 || true
        ((skipped++))
        continue
    fi

    if ! python3 tools/export_m4a_song.py \
        "$song_id" \
        --song-number "$song_number" \
        --source "$source_file" \
        --source-read-path "$source_read_path" \
        --output-root "$work_output_root" \
        >"$log_file" 2>&1; then
        reason="$(tail -n 1 "$log_file" 2>/dev/null || true)"
        printf '%s\t%s\texport failed: %s\n' "$song_id" "$song_number" "$reason" >> "$FAILED_LOG"
        "$CMAKE_COMMAND" -E remove_directory "$work_dir" >/dev/null 2>&1 || true
        if ((existing_invalid)); then
            discard_invalid_existing_export "$song_id" "$source_file"
        fi
        ((failed++))
        continue
    fi

    if ! python3 - "$song_id" "$source_file" "$replace_base_path" "$work_song_json" "$work_source_file" <<'PY' >>"$log_file" 2>&1
import json
import sys
from pathlib import Path

song_id, source_file, replace_base_path, song_json, work_source_file = sys.argv[1:]
base_source_path = Path(replace_base_path)
work_source_path = Path(work_source_file)
song = json.loads(Path(song_json).read_text(encoding="utf-8"))
exact_lines = song["exact"]["lines"]
source_lines = base_source_path.read_text(encoding="utf-8").splitlines()
include_line = f'\t.include "build/audio/songs/{song_id}.inc"'

if include_line in source_lines:
    print(f"{source_file}: already includes {song_id}")
    work_source_path.write_text("\n".join(source_lines) + "\n", encoding="utf-8")
    raise SystemExit(0)

count = len(exact_lines)
start = None
for i in range(0, len(source_lines) - count + 1):
    if source_lines[i:i + count] == exact_lines:
        start = i
        break

if start is None:
    raise SystemExit(f"{source_file}: exact source block for {song_id} was not found")

replacement = [
    f"\t@ Generated from audio/songs/{song_id}/song.json by tools/export_m4a_songs.sh.",
    include_line,
    "",
]
source_lines[start:start + count] = replacement
work_source_path.write_text("\n".join(source_lines) + "\n", encoding="utf-8")
print(f"{source_file}: replaced {count} lines with {include_line}")
PY
    then
        reason="$(tail -n 1 "$log_file" 2>/dev/null || true)"
        printf '%s\t%s\treplace failed: %s\n' "$song_id" "$song_number" "$reason" >> "$FAILED_LOG"
        "$CMAKE_COMMAND" -E remove_directory "$work_dir" >/dev/null 2>&1 || true
        if ((existing_invalid)); then
            discard_invalid_existing_export "$song_id" "$source_file"
        fi
        ((failed++))
        continue
    fi

    if ! "$CMAKE_COMMAND" -E copy_directory "$work_output_root/$song_id" "$OUTPUT_ROOT/$song_id" \
        >>"$log_file" 2>&1; then
        reason="$(tail -n 1 "$log_file" 2>/dev/null || true)"
        printf '%s\t%s\tcopy failed: %s\n' "$song_id" "$song_number" "$reason" >> "$FAILED_LOG"
        "$CMAKE_COMMAND" -E remove_directory "$work_dir" >/dev/null 2>&1 || true
        if ((existing_invalid)); then
            discard_invalid_existing_export "$song_id" "$source_file"
        fi
        ((failed++))
        continue
    fi

    if ! "$CMAKE_COMMAND" -E copy_if_different "$work_source_file" "$source_file" \
        >>"$log_file" 2>&1; then
        reason="$(tail -n 1 "$log_file" 2>/dev/null || true)"
        printf '%s\t%s\tsource update failed: %s\n' "$song_id" "$song_number" "$reason" >> "$FAILED_LOG"
        "$CMAKE_COMMAND" -E remove_directory "$work_dir" >/dev/null 2>&1 || true
        if ((existing_invalid)); then
            discard_invalid_existing_export "$song_id" "$source_file"
        fi
        ((failed++))
        continue
    fi

    "$CMAKE_COMMAND" -E remove_directory "$work_dir" >/dev/null 2>&1 || true
    printf '%s\t%s\t%s\n' "$song_id" "$song_number" "$source_file" >> "$EXPORTED_LOG"
    ((exported++))
    printf 'exported %-32s song=%s source=%s\n' "$song_id" "$song_number" "$source_file"
done

printf '\n'
printf 'total=%s exported=%s skipped=%s failed=%s\n' "$total" "$exported" "$skipped" "$failed"
printf 'exported_log=%s\n' "$EXPORTED_LOG"
printf 'skipped_log=%s\n' "$SKIPPED_LOG"
printf 'failed_log=%s\n' "$FAILED_LOG"

if ((failed > 0)); then
    printf 'some songs failed or were not exported; see %s\n' "$FAILED_LOG"
fi
