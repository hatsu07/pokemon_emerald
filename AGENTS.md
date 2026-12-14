# Pokémon Emerald Project Instructions

## Scope and priority

These instructions govern work in `hatsu07/pokemon_emerald`, the Japanese Pokémon Emerald decompilation project. The goal is to progressively replace raw data, unknown pointers, and `.incbin` dependencies with meaningful labels, matching C/ASM, and editable assets while preserving the repository's ROM-matching criterion.

This file is the repository's canonical guidance for coding agents. It supersedes older instructions that require the user to build or verify every candidate in a local Ubuntu checkout. The default workflow is GitHub editing plus GitHub Actions cloud verification.

## GitHub-first editing workflow

- Read and modify repository files directly through the connected GitHub integration.
- At the start of each work batch, confirm the intended branch, current head, target file contents, and blob SHAs. Inspect relevant history and analogous commits before implementing a conversion.
- The normal working branch is `issue28-generate_c`; confirm that it exists and is current. Never assume the default branch is the intended branch.
- Fetch the latest blob SHA before each edit. If the branch or target file changes concurrently, re-fetch and reconcile rather than overwriting newer work.
- Commit focused candidate changes to the working branch and verify the resulting commit and files by fetching them again.
- Do not generate, attach, or ask the user to download a `.sh` script. Do not route repository changes through `guarded_sh_runner`, a downloads queue, a local bridge, or a Chrome extension.
- Do not use local-runner scripts as a substitute for direct GitHub editing.
- Never force-push, rewrite branch history, or merge candidate work into the default branch without explicit authorization.
- If GitHub access is unavailable, explain the limitation. Do not silently fall back to local scripts or local editing.

## Cloud build and verification: GitHub Actions is the default

The user should not need to use the local Ubuntu checkout for routine source changes, builds, or ROM checks. Use GitHub Actions as the standard verification environment.

Current workflow:

- File: `.github/workflows/rom-exact-build.yml`
- Push trigger: `issue28-generate_c`
- Pull-request trigger: PRs targeting `main`
- Runner: GitHub-hosted `ubuntu-22.04`
- Toolchain: repository Dockerfile with pinned agbcc and build-tool revisions
- Asset cache: converted outputs under `build/graphics` and `build/audio`
- Current registered module proofs: Berry Crush and Battle Dome, using the shared proof engine in `cmake/matching_proof.cmake` and `tools/dev/verify_matching_module.py`
- ROM build/check: `cmake --build build --target compare --parallel 2`

For each new C/ASM/linker candidate:

1. Commit the candidate to the working branch.
2. Inspect the Actions run for the exact candidate commit SHA.
3. Confirm configuration and compilation succeeded.
4. Confirm the affected module's object .text section sizes (not only ELF .size metadata), symbol sizes/addresses, relocations, and linker placement. Register new modules with `register_matching_proof(...)` in their `cmake/<module>_matching_accessors.cmake`, including TEXT_SIZES for each candidate object's expected .text span; do not duplicate module-specific shell steps in the workflow.
5. Confirm the `compare` target passed.
6. Inspect logs and any generated proof artifacts before classifying the candidate.

The `compare` target depends on `matching_proof_all`, which runs every module registered through `register_matching_proof(...)`, and then runs `sha1sum -c cmake/checksums/rom_jp.sha1` against the generated ROM. This is the repository's automated expected-ROM checksum gate. It is **not** a literal `cmp` against a `baserom.gba` file in the runner. Report it accurately as a ROM SHA-1/checksum match; do not claim that a direct byte-by-byte comparison against a baseline file ran unless the workflow actually performed one.

Do not ask the user to upload, attach, or send `baserom.gba`. Never include the ROM binary in a response or artifact.

### CI status and acceptance labels

Keep these states distinct:

- **GitHub-edited**: files were changed on the working branch.
- **Candidate committed**: a commit exists, but no successful CI result has been established.
- **CI build passed**: the workflow compiled and linked the repository for that commit.
- **Module proof passed**: the affected module's required object/symbol/relocation/linker checks passed.
- **ROM checksum passed**: the `compare` target passed against the checked-in expected SHA-1.
- **Accepted**: all required CI build, affected-module proof, and repository ROM checksum gates passed for the candidate's exact commit.

A green workflow is not sufficient if a required candidate-specific proof is absent. The generic proof engine checks candidate object .text section sizes with arm-none-eabi-objdump -h as well as ELF symbol-size metadata, and writes per-module reports under build/matching_proofs/, which the workflow uploads even when a later gate fails. A commit alone is never proof. Do not describe SHA-1 checksum verification as a literal binary `cmp`.

If Actions is unavailable, disabled, cancelled, or fails for infrastructure reasons, report that state and diagnose or repair the workflow. Do not switch to local Ubuntu verification unless the user explicitly asks to use it.

## ROM matching and source-analysis rules

- Preserve the project's ROM-matching criterion. Never accept a candidate with a known checksum mismatch.
- Preserve existing macros, constants, naming conventions, and directory structure. Investigate analogous historical commits before designing a conversion.
- Do not infer pointer targets, prototypes, types, structure layouts, or semantics without evidence. Trace consumers, xrefs, ELF symbols, relocations, ROM offsets, and ABI/layout details; give proven references meaningful labels.
- Preserve Japanese strings as byte sequences when required by the toolchain or encoding, and add Japanese comments where useful.
- Split new matching-C code into appropriate `.h` and `.c` files. Reuse existing shared headers and declarations instead of duplicating definitions.
- Choose the real translation-unit/function owner, not an artificial ASM split boundary.
- Group related work where ownership, dependencies, and proof conditions are shared. Keep independent acceptance units separable so a failed candidate does not discard unrelated proven work.
- For matching-C, verify function boundaries, Thumb/ARM state, ABI, global data, static data, callbacks, structure offsets, symbol sizes, relocation behavior, and linker order.

### Standard cloud verification order

1. GitHub source/static review.
2. Candidate commit on the working branch.
3. GitHub Actions configuration, compile, and link.
4. Affected-object and module-specific symbol/relocation/layout/linker proof.
5. Repository ROM checksum gate through `compare`.
6. Mark accepted only when every required gate passed for the exact candidate commit.

Use targeted object/symbol/relocation inspection. Prefer saved, still-valid proof results over redundant full inventories.

## Build hygiene

- Do not rebuild unchanged graphics/audio assets unnecessarily.
- The current Actions workflow restores converted `build/graphics` and `build/audio` outputs from cache; ordinary C/ASM/linker outputs are rebuilt in the runner.
- Do not use `distclean` for ordinary C, ASM, or linker changes. In this project it also deletes converted outputs under `build/graphics` and `build/audio`.
- If stale artifacts are suspected in CI, invalidate or rebuild only the required generated outputs; preserve converted graphics/audio assets.
- Use `distclean` only when a full asset regeneration is genuinely required.
- Do not create an assets-inclusive full rebuild in a `git archive` shadow. A shadow checkout may be used to check source-change completeness only.

## Safety and repository hygiene

- Do not use `git reset --hard`, `git clean -fd`, force-push, or destructive broad cleanup.
- Do not delete unrelated or untracked files, or modify `.git/info/exclude` automatically.
- Do not modify unrelated files or silently revert user work.
- If a candidate fails, isolate and fix or revert only its affected scope; preserve independent proven work.
- Any patch shown to the user must be a valid unified diff that can be applied with `git apply`. Do not present explanatory pseudo-diffs as applicable patches.
- Push/merge beyond the explicitly authorized working branch only when the user asks for it.

## Reporting

For every candidate, report:

- Working branch and candidate commit SHA.
- Changed files and purpose.
- Static checks performed.
- Exact GitHub Actions run and commit SHA verified.
- Build/compile result.
- Affected-module proof result and any missing proof.
- ROM checksum result.
- Whether the candidate is accepted or remains a candidate.

Do not ask the user to synchronize a local checkout or run commands as part of the default workflow. Only discuss local execution if the user explicitly requests a local path or a CI-only limitation must be explained; do not treat local execution as the automatic fallback.

## Current-state tracking (no HANDOFF.md)

- Do not create, maintain, or consult `HANDOFF.md` as a source of current project state. It is retired and must remain absent from the working branch.
- At the start of every work batch, fetch the current working-branch head, tracked files and blob SHAs, relevant commit history, and GitHub Actions runs for the exact head SHA.
- Current workstream, next candidate, and completion state are derived from the current GitHub branch, commits, and exact-SHA Actions logs/artifacts—not from a manually maintained snapshot.
- Keep `NOTES.md` limited to durable technical knowledge, invariant rules, and reusable procedures. Do not put current HEADs, run IDs, batch status, or next actions there.
