#!/usr/bin/env python3
"""Generic structural proof for an original-position matching-C composite."""

import argparse
import re
import shlex
import subprocess
import sys
from collections import defaultdict
from pathlib import Path


class ProofFailure(Exception):
    pass


def run_tool(command, label, report):
    report.append("$ " + shlex.join(str(part) for part in command))
    try:
        result = subprocess.run(
            [str(part) for part in command],
            check=False,
            stdout=subprocess.PIPE,
            stderr=subprocess.PIPE,
            text=True,
        )
    except OSError as exc:
        raise ProofFailure(f"{label}: could not execute tool: {exc}") from exc

    if result.returncode != 0:
        detail = result.stderr.strip() or result.stdout.strip()
        raise ProofFailure(
            f"{label}: exit={result.returncode}\n{detail}"
        )
    return result.stdout


def resolve_build_path(build_dir, value):
    path = Path(value)
    return path if path.is_absolute() else build_dir / path


def parse_nm_output(output):
    symbols = defaultdict(list)
    for line in output.splitlines():
        fields = line.split()
        if len(fields) < 4:
            continue
        try:
            address = int(fields[0], 16)
            size = int(fields[1], 16)
        except ValueError:
            continue
        symbols[fields[3]].append(
            {"address": address, "size": size, "type": fields[2]}
        )
    return symbols


def parse_spec(value, count, label):
    fields = value.split("|")
    if len(fields) != count or any(not field for field in fields):
        raise ProofFailure(
            f"invalid {label} entry {value!r}; expected {count} non-empty pipe-separated fields"
        )
    return fields


def parse_objdump_section_size(output, section_name):
    for line in output.splitlines():
        fields = line.split()
        if len(fields) >= 3 and fields[1] == section_name:
            try:
                return int(fields[2], 16)
            except ValueError:
                return None
    return None


def relocation_lines(output):
    return [
        line.strip()
        for line in output.splitlines()
        if re.search(r"\bR_ARM_[A-Z0-9_]+\b", line)
    ]


def relocation_mentions(line, symbol):
    return re.search(
        r"(?<![A-Za-z0-9_])" + re.escape(symbol) + r"(?![A-Za-z0-9_])",
        line,
    ) is not None


def main():
    parser = argparse.ArgumentParser(
        description="Verify candidate object symbols, relocations, and partial-link placement."
    )
    parser.add_argument("--build-dir", required=True)
    parser.add_argument("--module", required=True)
    parser.add_argument("--composite", required=True)
    parser.add_argument("--partial-linker-script", required=True)
    parser.add_argument("--nm", required=True)
    parser.add_argument("--objdump", required=True)
    parser.add_argument("--object", action="append", required=True)
    parser.add_argument("--symbol", action="append", required=True)
    parser.add_argument("--text-size", action="append", default=[])
    parser.add_argument("--relocation", action="append", default=[])
    parser.add_argument("--linker-selector", action="append", required=True)
    args = parser.parse_args()

    build_dir = Path(args.build_dir).resolve()
    report = [
        f"MATCHING-C MODULE PROOF: {args.module}",
        f"BUILD_DIR: {build_dir}",
        f"COMPOSITE: {args.composite}",
        f"PARTIAL_LINKER_SCRIPT: {args.partial_linker_script}",
        "Checks: candidate object symbols/sizes/offsets, required relocations,",
        "         composite symbol sizes/addresses/order, linker selector order.",
        "The full-ROM checksum remains the final repository-wide gate.",
        "",
    ]
    exit_code = 0

    try:
        composite_path = resolve_build_path(build_dir, args.composite)
        linker_path = resolve_build_path(build_dir, args.partial_linker_script)
        if not composite_path.is_file():
            raise ProofFailure(f"composite object missing: {composite_path}")
        if not linker_path.is_file():
            raise ProofFailure(f"partial linker script missing: {linker_path}")

        object_paths = {}
        object_symbols = {}
        object_relocations = {}
        object_text_sizes = {}

        for relative in args.object:
            path = resolve_build_path(build_dir, relative)
            if not path.is_file():
                raise ProofFailure(f"candidate object missing: {path}")
            object_paths[relative] = path
            output = run_tool(
                [args.nm, "-n", "-S", "--defined-only", path],
                f"nm candidate object {relative}",
                report,
            )
            object_symbols[relative] = parse_nm_output(output)
            reloc_output = run_tool(
                [args.objdump, "-r", path],
                f"objdump relocations {relative}",
                report,
            )
            object_relocations[relative] = relocation_lines(reloc_output)
            section_output = run_tool(
                [args.objdump, "-h", path],
                f"objdump sections {relative}",
                report,
            )
            text_size = parse_objdump_section_size(section_output, ".text")
            if text_size is None:
                raise ProofFailure(f"{relative}: .text section missing or has invalid size")
            object_text_sizes[relative] = text_size
            report.append(f"OBJECT SECTION {relative}: .text size=0x{text_size:X}")
            report.append(
                f"OBJECT {relative}: {len(object_relocations[relative])} relocation record(s)"
            )
            for line in object_relocations[relative]:
                report.append(f"  {line}")

        composite_nm = run_tool(
            [args.nm, "-n", "-S", "--defined-only", composite_path],
            "nm partial-link composite",
            report,
        )
        composite_symbols = parse_nm_output(composite_nm)
        composite_reloc_output = run_tool(
            [args.objdump, "-r", composite_path],
            "objdump partial-link composite relocations",
            report,
        )
        composite_relocs = relocation_lines(composite_reloc_output)
        report.append(
            f"COMPOSITE RELOCATIONS: {len(composite_relocs)} record(s)"
        )
        for line in composite_relocs:
            report.append(f"  {line}")

        for spec in args.text_size:
            relative, size_text = parse_spec(spec, 2, "text-size")
            if relative not in object_text_sizes:
                raise ProofFailure(
                    f"text-size check references unregistered object: {relative}"
                )
            expected_text_size = int(size_text, 10)
            actual_text_size = object_text_sizes[relative]
            if actual_text_size != expected_text_size:
                raise ProofFailure(
                    f"{relative}: .text section size mismatch: "
                    f"expected=0x{expected_text_size:X} actual=0x{actual_text_size:X}"
                )
            report.append(
                f"TEXT SIZE {relative}: 0x{actual_text_size:X} (expected)"
            )

        symbol_addresses = []
        for spec in args.symbol:
            relative, name, size_text = parse_spec(spec, 3, "symbol")
            if relative not in object_paths:
                raise ProofFailure(
                    f"symbol {name} references unregistered candidate object {relative}"
                )
            expected_size = int(size_text, 10)
            candidate_entries = object_symbols[relative].get(name, [])
            if len(candidate_entries) != 1:
                raise ProofFailure(
                    f"{relative}: expected exactly one definition of {name}, found {len(candidate_entries)}"
                )
            candidate = candidate_entries[0]
            if candidate["size"] != expected_size:
                raise ProofFailure(
                    f"{relative}: {name} size mismatch: "
                    f"expected=0x{expected_size:X} actual=0x{candidate['size']:X}"
                )
            if candidate["address"] != 0:
                raise ProofFailure(
                    f"{relative}: {name} object offset must be 0x0, "
                    f"actual=0x{candidate['address']:X}"
                )

            composite_entries = composite_symbols.get(name, [])
            if len(composite_entries) != 1:
                raise ProofFailure(
                    f"{args.composite}: expected exactly one definition of {name}, "
                    f"found {len(composite_entries)}"
                )
            linked = composite_entries[0]
            if linked["size"] != expected_size:
                raise ProofFailure(
                    f"{args.composite}: {name} size mismatch: "
                    f"expected=0x{expected_size:X} actual=0x{linked['size']:X}"
                )
            symbol_addresses.append((linked["address"], name))
            report.append(
                f"SYMBOL {name}: object_offset=0x{candidate['address']:08X} "
                f"size=0x{candidate['size']:X}; "
                f"composite_address=0x{linked['address']:08X} "
                f"size=0x{linked['size']:X} type={linked['type']}"
            )

        for previous, current in zip(symbol_addresses, symbol_addresses[1:]):
            if current[0] <= previous[0]:
                raise ProofFailure(
                    "composite symbol order mismatch: "
                    f"{previous[1]}@0x{previous[0]:08X} must precede "
                    f"{current[1]}@0x{current[0]:08X}"
                )

        linker_text = linker_path.read_text(encoding="utf-8")
        if not re.search(r"\bSECTIONS\s*\{", linker_text):
            raise ProofFailure("partial linker script has no SECTIONS block")
        if not re.search(r"\.text\s+0\s*:", linker_text):
            raise ProofFailure("partial linker script has no .text 0 output section")

        selector_positions = []
        parsed_selectors = []
        for spec in args.linker_selector:
            object_name, section_name = parse_spec(spec, 2, "linker-selector")
            pattern = re.compile(
                re.escape(object_name) + r'"\(' + re.escape(section_name) + r"\)"
            )
            matches = list(pattern.finditer(linker_text))
            if len(matches) != 1:
                raise ProofFailure(
                    f"linker selector {object_name}({section_name}) "
                    f"must occur exactly once, found {len(matches)}"
                )
            position = matches[0].start()
            selector_positions.append(position)
            parsed_selectors.append((object_name, section_name))
            report.append(
                f"LINKER SELECTOR 0x{position:X}: {object_name}({section_name})"
            )

        for previous, current in zip(selector_positions, selector_positions[1:]):
            if current <= previous:
                raise ProofFailure(
                    "partial linker selector order differs from registration"
                )

        selector_set = set(parsed_selectors)
        for relative in args.object:
            basename = Path(relative).name
            if (basename, ".text") not in selector_set:
                raise ProofFailure(
                    f"candidate object has no registered .text linker selector: {basename}"
                )

        for spec in args.relocation:
            relative, target = parse_spec(spec, 2, "relocation")
            if relative not in object_relocations:
                raise ProofFailure(
                    f"relocation check references unregistered object: {relative}"
                )
            matches = [
                line for line in object_relocations[relative]
                if relocation_mentions(line, target)
            ]
            if not matches:
                raise ProofFailure(
                    f"{relative}: required relocation target not found: {target}"
                )
            report.append(
                f"RELOCATION {relative} -> {target}: " + "; ".join(matches)
            )

        report.append("")
        report.append("RESULT: PASS")
    except (ProofFailure, OSError, ValueError) as exc:
        exit_code = 1
        report.append("")
        report.append("RESULT: FAIL")
        report.append(f"ERROR: {exc}")

    report_dir = build_dir / "matching_proofs"
    report_path = report_dir / f"{args.module}.txt"
    try:
        report_dir.mkdir(parents=True, exist_ok=True)
        report_path.write_text("\n".join(report) + "\n", encoding="utf-8")
    except OSError as exc:
        print(f"ERROR: could not write proof report {report_path}: {exc}", file=sys.stderr)
        exit_code = 1

    print("\n".join(report))
    print(f"PROOF_REPORT: {report_path}")
    return exit_code


if __name__ == "__main__":
    sys.exit(main())
