# Pokémon Emerald work handoff

Updated: 2026-12-13

## Operating model

This project uses **GitHub-first editing and GitHub Actions cloud verification**. Routine work must not depend on the user's local Ubuntu environment.

1. Inspect the current GitHub working branch, current files/blob SHAs, and analogous history.
2. Edit repository files directly through the GitHub integration.
3. Commit focused candidate changes to `issue28-generate_c`.
4. Let `.github/workflows/rom-exact-build.yml` build and verify the exact pushed commit on GitHub-hosted Ubuntu.
5. Inspect the Actions run, build logs, affected-module proof, and ROM checksum result.
6. Fix only the failing candidate scope and push a new candidate commit.

Do not generate, attach, or ask the user to download a `.sh` file. Do not use `guarded_sh_runner`, a downloads queue, a local bridge, or a Chrome extension. Do not ask the user to run routine build/compare commands locally. If GitHub Actions is unavailable, explain and diagnose the CI limitation instead of switching automatically to local execution.

Never ask the user to upload or send `baserom.gba`, and never include the ROM binary in a response or artifact.

## Repository and cloud verification

- Repository: https://github.com/hatsu07/pokemon_emerald
- Working branch: `issue28-generate_c`
- CI workflow: `.github/workflows/rom-exact-build.yml`
- Runner: GitHub-hosted `ubuntu-22.04`
- Toolchain: Dockerfile-pinned agbcc and build-tool revisions
- Converted asset cache: `build/graphics` and `build/audio`
- Standard CI ROM check: `cmake --build build --target compare --parallel 2`

The current workflow restores converted graphics/audio outputs from cache, builds the pinned toolchain image, and runs `cmake --build build --target compare --parallel 2`. The `compare` target depends on `matching_proof_all`, which executes every module registered through the shared proof engine (currently Berry Crush and Battle Dome) before the ROM checksum command. Ordinary C/ASM/linker objects and linker outputs are rebuilt in the runner; unchanged converted graphics/audio assets are cached.

The current CMake `compare` target checks the generated ROM against `cmake/checksums/rom_jp.sha1` using `sha1sum -c`. This is the repository's expected-ROM SHA-1 gate. It does **not** run a literal `cmp` against a `baserom.gba` file in Actions. Do not describe the result as direct byte-by-byte comparison unless a workflow step actually performs that operation. Do not request a ROM upload to make CI work.

Module-specific proof configuration lives in each `cmake/<module>_matching_accessors.cmake` file and uses `register_matching_proof(...)`. Register candidate objects, expected symbol sizes, required relocation targets, and ordered partial-link selectors there. Do not add module-specific shell steps to the workflow. A full successful build alone does not replace required candidate-specific proof.

## Authority and acceptance

- GitHub working branch: authority for tracked repository files and remote history used for edits.
- GitHub Actions run for the exact candidate SHA: authority for cloud build, compile/link, module proof, and repository checksum-gate results.
- Do not rely on old local snapshots, local build artifacts, or past workflow runs for the current candidate.
- A GitHub commit is a **candidate**, not proof.
- A workflow result for another commit does not validate the current commit.
- If a candidate fails, fix or revert only its affected scope and preserve independent proven work.

Acceptance states:

1. GitHub-edited.
2. Candidate committed.
3. CI build passed.
4. Affected-module proof passed.
5. ROM checksum gate passed.
6. Accepted after all required gates passed for the exact candidate commit.

Report SHA-1/checksum success accurately. The repository workflow's current checksum check is not a literal comparison to a baseline ROM file.

## Current Git context

The branch head at the start of this handoff update was:

`8f53e2043facbd59e109110e76651762c8b98e9d`

Always fetch the current branch head before starting another batch; this recorded SHA is a checkpoint, not a permanent branch-head assumption.

Recent commits:

- `e73bfe9fd5cc9c8576add262e69662cbe2adad53` — convert Battle Dome trainer-name helpers to matching C.
- `fa03d45e3e5ee32c8d81cedf00455ae08ff6fb74` — clarify Battle Dome byte-pointer access and update this handoff.
- `ec7b1e15bc1b5c9b4500b1620698f996d6eb38c6` — record the first Battle Dome ROM checksum failure.
- `678a02f8c5b96c0faaa92876fccfa9516def5b95` — generalize module-specific matching-C proofs in CI.
- `21a6dfebbf5aec4d0c5aa7f74c858191b6c409ec` — add candidate .text section-size proof and generated Battle Dome assembly/object artifacts.

## Battle Dome recovery candidate

The two non-matching trainer-name conversions introduced by e73bfe9 and amended by fa03d45 are restored to their original ASM bodies in this recovery candidate. The four earlier C conversions remain registered, including actual .text section-size checks.

Static recovery checks:
- asm/battle_dome.s and src/battle_dome.c reuse the exact blobs from the last checksum-passing commit d09ce6be877ff3c023ce5c18827d1b6f5be4149c (Actions run #11).
- The partial-link build rules match that commit; the newer shared proof registration is retained for the four surviving C objects.
- Failed trainer-name candidate objects are no longer linked or required by the proof.

Prior failure evidence: run #15 reported ROM checksum FAIL; run #16 reported CopyDomeBrainTrainerName .text 0x2C instead of 0x28. CopyDomeTrainerName also had differing generated instructions despite its 0x78 span.

Run #11: https://github.com/hatsu07/pokemon_emerald/actions/runs/49052469437
Run #16: https://github.com/hatsu07/pokemon_emerald/actions/runs/49059680868

Recovery status: candidate only until the exact recovery commit passes the registered module proofs and ROM SHA-1 gate. Reattempt matching C with source-level changes informed by the original indexed loads and literal pool layout. Do not use symbol-size overrides to disguise real code growth.

## Shared module-proof infrastructure

The CI proof path is generalized so new modules register proof data rather than adding workflow-specific shell steps.

- `cmake/matching_proof.cmake` defines `register_matching_proof(...)` and the aggregate `matching_proof_all` target.
- `tools/dev/verify_matching_module.py` checks candidate object presence, function symbol sizes and object offsets, composite symbol sizes/addresses/order, required relocation targets, and ordered partial-link selectors.
- Berry Crush and Battle Dome are registered with the shared proof engine.
- `compare` depends on `matching_proof_all`; the standard cloud build runs registered module proofs before the repository ROM checksum gate.
- Per-module reports are written under `build/matching_proofs/` and uploaded with partial linker scripts and the linker map, including on a failed run.
- TEXT_SIZES verifies the real candidate object .text section size with arm-none-eabi-objdump -h; .size metadata alone is not sufficient. Run #16 demonstrated why: the brain-name C object reported symbol size 0x28 but actual .text size 0x2C.

The generic proof is structural evidence, not a substitute for the full-ROM checksum gate.

Next steps: verify the recovery commit in Actions, then continue with the Battle Dome trainer-name functions. Compare actual generated instructions, relocation offsets/addends and section lengths before accepting. Continue routine repairs and C conversion batches without asking for per-batch authorization, preserving all required gates.

## Permanent technical guidance

See [AGENTS.md](AGENTS.md) for the canonical GitHub/Actions workflow and safety rules, and [NOTES.md](NOTES.md) for permanent matching-C knowledge, toolchain facts, structure/relocation patterns, and proof procedures.

Important retained rules:

- Preserve the repository ROM-matching criterion.
- Investigate analogous commits before implementing a conversion.
- Prefer existing macros, constants, directory layout, and shared headers.
- Determine pointer targets through consumers, xrefs, symbols, relocations, ROM offsets, and ABI/layout evidence; do not guess.
- Keep Japanese text as byte sequences where required and add Japanese comments where useful.
- Design C files around the real translation unit / feature owner, not artificial ASM split boundaries.
- Put shared declarations in `.h` files and include existing shared headers instead of duplicating definitions.
- Group related work where ownership and proof conditions are shared; isolate independent acceptance units.
- Preserve converted graphics/audio assets during routine cloud builds.

## Next-session instructions

1. Read `AGENTS.md`, this `HANDOFF.md`, and `NOTES.md`.
2. Confirm the current GitHub working branch head and inspect the latest relevant commits.
3. Inspect the latest Actions run for the exact branch head; do not rely on stale run results.
4. Continue the current workstream at a useful feature / translation-unit granularity; do not default to one function per batch.
5. Make source edits and candidate commits directly on GitHub.
6. Ensure CI includes the affected module's required proof, not merely a repository-wide compile.
7. Do not request local Ubuntu commands or a ROM upload as the default verification path.
8. Do not claim build success, checksum success, or acceptance without the matching Actions evidence.
