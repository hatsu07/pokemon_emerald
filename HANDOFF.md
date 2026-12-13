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

`678a02f8c5b96c0faaa92876fccfa9516def5b95`

Always fetch the current branch head before starting another batch; this recorded SHA is a checkpoint, not a permanent branch-head assumption.

Recent commits:

- `e73bfe9fd5cc9c8576add262e69662cbe2adad53` — convert Battle Dome trainer-name helpers to matching C.
- `fa03d45e3e5ee32c8d81cedf00455ae08ff6fb74` — clarify Battle Dome byte-pointer access and update this handoff.
- `ec7b1e15bc1b5c9b4500b1620698f996d6eb38c6` — record the first Battle Dome ROM checksum failure.
- `678a02f8c5b96c0faaa92876fccfa9516def5b95` — generalize module-specific matching-C proofs in CI.

## Current C candidate: Battle Dome

Feature owner: `battle_dome` / canonical source `src/battle_dome.c`.

Functions converted from the original ASM owner:

- `CopyDomeTrainerName` — trainer ID dispatch, player-name copy, and facility-trainer name copy.
- `CopyDomeBrainTrainerName` — Battle Dome brain name copy.

Related files:

- `src/battle_dome.c` — matching-C implementations.
- `asm/battle_dome.s` — original function bodies removed while retaining callers and surrounding code.
- `cmake/battle_dome_matching_accessors.cmake` — C candidate modules and their original-position insertion into the Battle Dome partial-link composite.

The original ASM establishes trainer IDs `0x03FE` and `0x03FF`, facility-trainer entry stride `0x34`, name offset `4`, seven copied name bytes, and `0xFF` terminator. The original function spans are 120 and 40 bytes; these sizes are recorded in the matching-C module configuration.

**Verification state: candidate only; ROM checksum gate failed.** The earlier GitHub Actions run #13 for `fa03d45e3e5ee32c8d81cedf00455ae08ff6fb74` failed the ROM checksum. The generalized CI run #15 for `678a02f8c5b96c0faaa92876fccfa9516def5b95` also completed with failure, but importantly:

- CMake configuration and pinned toolchain build passed.
- The shared `matching_proof_all` target ran successfully.
- Berry Crush module proof: **PASS**.
- Battle Dome module proof: **PASS**.
- Full ROM compilation, linking, and ROM generation completed.
- The final `sha1sum -c cmake/checksums/rom_jp.sha1` check failed.

This confirms that the generic proof infrastructure is operational. The Battle Dome candidate still does not match the repository's expected ROM checksum and is not accepted. The module proof validates object/symbol/relocation/linker structure; it does not replace the full-ROM checksum gate. Do not attribute the mismatch to a specific function without further evidence.

Actions run #13: https://github.com/hatsu07/pokemon_emerald/actions/runs/49054300697

Actions run #15: https://github.com/hatsu07/pokemon_emerald/actions/runs/49057208493

Proof artifact: https://github.com/hatsu07/pokemon_emerald/actions/runs/49057208493/artifacts/16651763827

## Shared module-proof infrastructure

The CI proof path is generalized so new modules register proof data rather than adding workflow-specific shell steps.

- `cmake/matching_proof.cmake` defines `register_matching_proof(...)` and the aggregate `matching_proof_all` target.
- `tools/dev/verify_matching_module.py` checks candidate object presence, function symbol sizes and object offsets, composite symbol sizes/addresses/order, required relocation targets, and ordered partial-link selectors.
- Berry Crush and Battle Dome are registered with the shared proof engine.
- `compare` depends on `matching_proof_all`; the standard cloud build runs registered module proofs before the repository ROM checksum gate.
- Per-module reports are written under `build/matching_proofs/` and uploaded with partial linker scripts and the linker map, including on a failed run.

The generic proof is structural evidence, not a substitute for the full-ROM checksum gate. Both registered module proofs pass on the current candidate, but the ROM checksum failure remains unresolved.

Next steps:

1. Inspect the uploaded per-module reports and partial linker diagnostics for the exact candidate commit.
2. Use those reports and the linker map to narrow the checksum mismatch to the affected Battle Dome scope; do not guess which function caused it.
3. Correct or revert only the failing candidate scope, then rerun the cloud build and full-ROM checksum gate.
4. Mark the candidate accepted only after every required gate passes for the exact candidate commit SHA.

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
