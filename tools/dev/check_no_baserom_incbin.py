#!/usr/bin/env python3
"""Audit tracked assembler inputs and dev generator templates for ROM incbins.

The normal build may use .incbin for reproducibly generated assets. The
regression forbidden here is an assembler instruction (or emitted instruction)
that directly names the baseline ROM. Only git-tracked files are audited.

日本版エメラルド: .incbin で基準ROMを直接参照する処理の再導入を防ぐ。
"""
import argparse
import ast
from collections import Counter
import json
from pathlib import Path
import re
import subprocess
import sys

DIRECTIVE = re.compile(r"^\s*\.incbin\s+([\"'])([^\"'\r\n]+)\1(?=\s*(?:,|$|@|//))", re.I)
ROM_FILENAME = re.compile(r"(?i)^baserom(?:_[a-z0-9_]+)?\.gba$")
GENERATED = re.compile(r"(?is)\.incbin\s*[\"']\s*baserom(?:_[a-z0-9_]+)?\.gba\b")


def asm_incbin(line):
    """Return (target, error) for one active .incbin source directive."""
    if not re.match(r"^\s*\.incbin\b", line, re.I):
        return None, None
    match = DIRECTIVE.match(line)
    if not match:
        return None, "unparsed .incbin directive"
    return match.group(2), None


def literal_text(node):
    """Conservatively concatenate only static string portions of an AST node."""
    if isinstance(node, ast.Constant) and isinstance(node.value, str):
        return node.value
    if isinstance(node, ast.JoinedStr):
        return "".join(literal_text(v) for v in node.values)
    if isinstance(node, ast.BinOp) and isinstance(node.op, ast.Add):
        return literal_text(node.left) + literal_text(node.right)
    return ""


def python_templates(source):
    tree = ast.parse(source)
    matches = set()
    for node in ast.walk(tree):
        if isinstance(node, (ast.JoinedStr, ast.BinOp, ast.Constant)):
            if GENERATED.search(literal_text(node)):
                matches.add(node.lineno)
    return sorted(matches)


def self_test():
    assert asm_incbin('  .incbin "baserom.gba", 0x12, 4') == ('baserom.gba', None)
    assert asm_incbin('   .INCBIN "build/audio/song.bin"') == ('build/audio/song.bin', None)
    assert asm_incbin(' @ .incbin "baserom.gba", 0, 1') == (None, None)
    assert asm_incbin(' .incbin unquoted.bin')[1] is not None
    assert ROM_FILENAME.fullmatch('baserom.gba')
    assert ROM_FILENAME.fullmatch('baserom_jp.gba')
    assert not ROM_FILENAME.fullmatch('data/mb_ereader_jp.gba')
    sample = 'def f(x):\n    return f\' .incbin "baserom.gba", 0x{x:X}, 4\'\n'
    assert python_templates(sample)
    sample2 = 'def f(x):\n    return f\' .incbin "build/graphics/example.bin", 0x{x:X}\'\n'
    assert not python_templates(sample2)
    print('INCBIN_AUDIT_SELF_TEST=PASS cases=8')


def tracked_files(root):
    paths = subprocess.check_output(['git', '-C', str(root), 'ls-files', '-z'])
    for path in paths.split(b'\0'):
        if not path:
            continue
        rel = Path(path.decode('utf-8', 'surrogateescape'))
        full = root / rel
        if full.is_file():
            yield rel, full


def audit(root):
    summary = Counter()
    errors = []
    other_rom = set()
    for rel, full in tracked_files(root):
        path = rel.as_posix()
        if rel.suffix.lower() in ('.s', '.inc'):
            summary['assembler_files'] += 1
            for line_no, line in enumerate(full.read_text(encoding='utf-8', errors='replace').splitlines(), 1):
                target, error = asm_incbin(line)
                if error:
                    errors.append(f'{path}:{line_no}: {error}')
                    continue
                if target is None:
                    continue
                summary['incbin_directives'] += 1
                if ROM_FILENAME.fullmatch(Path(target).name) and '/' not in target and '\\' not in target:
                    summary['direct_baserom'] += 1
                    errors.append(f'{path}:{line_no}: direct ROM incbin')
                elif target.lower().endswith('.gba'):
                    summary['other_rom_incbins'] += 1
                    other_rom.add(target)
                elif target.startswith(('build/', './build/')):
                    summary['generated_asset_incbins'] += 1
                else:
                    summary['static_source_incbins'] += 1
        elif (path.startswith('tools/dev/') and rel.suffix == '.py'
              and rel.name != 'check_no_baserom_incbin.py'):
            summary['developer_python_files'] += 1
            try:
                hits = python_templates(full.read_text(encoding='utf-8'))
            except (SyntaxError, UnicodeDecodeError) as exc:
                errors.append(f'{path}: unable to analyze generator: {type(exc).__name__}')
                continue
            summary['generated_direct_baserom_templates'] += len(hits)
            for line_no in hits[:24]:
                errors.append(f'{path}:{line_no}: generated ROM incbin')
    report = dict(summary)
    for key in ('direct_baserom', 'generated_direct_baserom_templates', 'other_rom_incbins'):
        report.setdefault(key, 0)
    report['other_rom_targets'] = sorted(other_rom)
    report['failure_count'] = len(errors)
    report['first_failures'] = errors[:25]
    print('INCBIN_AUDIT=' + json.dumps(report, ensure_ascii=False, sort_keys=True))
    return 1 if errors else 0


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--self-test', action='store_true')
    args = parser.parse_args()
    if args.self_test:
        self_test()
        return 0
    root = Path(subprocess.check_output(['git', 'rev-parse', '--show-toplevel'], text=True).strip())
    return audit(root)


if __name__ == '__main__':
    sys.exit(main())
