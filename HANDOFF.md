# Pokémon Emerald work handoff

Updated: 2026-12-13

## Operating model

This project now uses a **GitHub-first editing workflow**.

1. Inspect the current GitHub working branch, files, and analogous historical commits.
2. Edit repository files directly through the GitHub integration.
3. Commit focused candidate changes to the intended working branch.
4. The user synchronizes that branch into the Ubuntu checkout and runs only the local checks that require the build tree or ROM.
5. The user shares the command output; analyze it and make any required follow-up edits directly on GitHub.

Do not generate, attach, or ask the user to download a `.sh` file. Do not use `guarded_sh_runner`, a downloads queue, a local bridge, or a Chrome extension as the repository editing/execution path. If GitHub access is unavailable, explain the limitation instead of falling back to the old runner workflow.

## Repository and local environment

- Repository: https://github.com/hatsu07/pokemon_emerald
- Working branch: `issue28-generate_c`
- Local checkout: `/home/arash/workspaces/pokemon_emerald`
- Build system: CMake
- Standard local verification: `cmake --build build --target compare`

The assistant edits tracked source through GitHub. The user runs ROM-dependent commands in the local checkout. Never ask for `baserom.gba` to be uploaded or include the ROM binary in a response.

## Authority and acceptance

Keep these sources distinct:

- GitHub working branch: authority for tracked repository files and remote history used for assistant edits.
- User's current Ubuntu checkout: authority for local uncommitted changes, build outputs, and generated artifacts. Do not assume an old checkout snapshot is synchronized with GitHub.
- User-provided local command output: authority for build success, object/linker proof, and ROM byte equality.

A GitHub commit on the working branch is a **candidate**, not proof of ROM equality. Mark code changes accepted only after the required local verification passes. If a candidate fails, fix or revert only its affected scope and preserve independent proven work.

## Current Git context

The supplied local snapshot was captured on 2026-09-19. It is historical context, not a statement of the current local checkout state.

### Last captured local branch

```text
issue28-generate_c
```

### Last captured local HEAD

```text
9807e92cc1075d8bdff32026f4c20f878df5ac60
```

At the time of that snapshot, `git status --short` was empty. The recorded HEAD predates the GitHub-side instruction commits listed below, so the user should synchronize the working branch before relying on that checkout for new verification.

### GitHub-side instruction and documentation commits

- `1f8d469feb3b450973f71436f477e73caaecf383` — add `AGENTS.md` with GitHub-first project instructions.
- `4ddfd22b80f283c30b45375e10bf361c6d0a70c1` — link `AGENTS.md` from `README.md`.
- `bff754ca437e7e4e77d96d928b3edf1bbf7b6dff` — update this handoff for GitHub-first work.
- `d09ce6be877ff3c023ce5c18827d1b6f5be4149c` — align permanent notes with GitHub-first candidate commits.

## Current C candidate

Candidate commit:

`e73bfe9fd5cc9c8576add262e69662cbe2adad53`

Feature owner: `battle_dome` / canonical source `src/battle_dome.c`.

Functions converted from the original ASM owner:

- `CopyDomeTrainerName` — trainer ID dispatch, player-name copy, and facility-trainer name copy.
- `CopyDomeBrainTrainerName` — Battle Dome brain name copy.

Related files:

- `src/battle_dome.c` — matching-C implementations.
- `asm/battle_dome.s` — remove the two original function bodies while retaining their original section boundaries and all callers.
- `cmake/battle_dome_matching_accessors.cmake` — compile both C candidates and insert their objects at the corresponding original positions in the Battle Dome partial-link composite.

The original ASM establishes the trainer IDs `0x03FE` and `0x03FF`, facility-trainer entry stride `0x34`, name offset `4`, seven copied name bytes, and `0xFF` terminator. The two original function spans are 120 and 40 bytes respectively; these sizes are recorded in the matching-C module configuration.

**Verification state: candidate only.** No local CMake build, incremental compare, object/symbol/relocation proof, or ROM byte-exact result has been supplied for this candidate. Do not mark it accepted until the user's Ubuntu verification passes.

## Verification status

For the Battle Dome candidate, the next local check is:

`cmake --build build --target compare`

Run it in the existing build directory after synchronizing the working branch. Do not use `distclean` or rebuild unchanged graphics/audio assets. If the result fails, use the affected object, symbol, relocation, and linker evidence to isolate this candidate; preserve independent proven work.

For subsequent source changes, use the normal order:

1. Incremental `compare` in the existing build tree.
2. Object, symbol, relocation, layout, and linker proof for the affected scope.
3. ROM byte-exact verification.

Preserve converted graphics/audio assets during ordinary C, ASM, and linker verification. Do not use `distclean` unless a full asset regeneration is actually required.

## Permanent technical guidance

See [AGENTS.md](AGENTS.md) for the repository-wide agent workflow and safety rules, and [NOTES.md](NOTES.md) for the detailed permanent matching-C knowledge, toolchain facts, structure/relocation patterns, and proof procedures.

Important retained rules:

- Preserve byte-for-byte ROM equality as the hard acceptance gate.
- Investigate analogous commits before implementing a conversion.
- Prefer existing macros, constants, directory layout, and shared headers.
- Determine pointer targets through consumers, xrefs, symbols, relocations, ROM offsets, and ABI/layout evidence; do not guess.
- Keep Japanese text as byte sequences where required and add Japanese comments where useful.
- Design C files around the real translation unit / feature owner, not artificial ASM split boundaries.
- Put shared declarations in `.h` files and include existing shared headers instead of duplicating definitions.
- Group related work where ownership and proof conditions are shared; isolate independent acceptance units.
- Keep graphics/audio assets out of normal rebuilds and avoid broad cleanup.

## Next-session instructions

1. Read `AGENTS.md`, this `HANDOFF.md`, and `NOTES.md`.
2. Confirm the intended GitHub working branch and inspect its latest commit before editing.
3. Check whether the user's local checkout has synchronized with that branch before requesting local verification.
4. Continue the current workstream at a useful feature / translation-unit granularity; do not default to one function per batch.
5. Make repository edits and candidate commits directly on GitHub.
6. Request local commands only when build-tree or ROM access is necessary, as plain text rather than a downloadable script.
7. Do not claim local build success or ROM equality without the user's verification output.
