# Pokémon Emerald Project Instructions

## Scope and priority

These instructions apply to work in `hatsu07/pokemon_emerald`, the Japanese Pokémon Emerald decompilation project. The goal is to progressively replace raw data, unknown pointers, and `.incbin` dependencies with meaningful labels, matching C/ASM, and editable assets while preserving byte-for-byte ROM equality.

This file is the repository's canonical guidance for coding agents. If an older handoff or note describes the former queue-runner workflow (generating downloadable `.sh` files and having the user execute them locally), that workflow is obsolete and must not be followed.

## GitHub-first editing workflow

- Read and modify repository files directly through the connected GitHub integration. Fetch the current file contents and blob SHA before editing; inspect the target branch and relevant recent/analogous commits first.
- Do not generate, attach, or ask the user to download a `.sh` script. Do not route repository changes through `guarded_sh_runner`, a downloads queue, a local bridge, or a Chrome extension.
- Do not use a local-runner script as a substitute for editing GitHub. Make focused file edits and commits on the intended GitHub working branch.
- Never assume the default branch is the intended branch. Prefer the branch identified by the latest user-provided checkout/handoff. Confirm that the branch exists and that the files being edited match its current contents before writing.
- Keep changes narrowly scoped. Do not overwrite concurrent GitHub changes: re-fetch and reconcile if the file SHA has changed.
- Do not force-push, rewrite branch history, or merge candidate work into the accepted/default branch without explicit authorization.
- A GitHub commit on a working branch is a candidate, not proof of ROM equivalence. Do not describe it as accepted until the user's local verification passes.
- If GitHub access is unavailable, explain the limitation and ask for the needed access. Do not silently fall back to downloadable scripts.

## Local verification boundary

The repository is built and verified in the user's Ubuntu environment:

- Checkout: `/home/arash/workspaces/pokemon_emerald`
- Build system: CMake
- Standard check: `cmake --build build --target compare`

The assistant may analyze source and make GitHub edits directly, but must not claim to have run the user's local build or accessed the local ROM. When a check needs the local ROM or local build tree, give the exact command as plain text and ask the user to run it locally; never package it in a `.sh` file. The user returns the output for analysis and any follow-up GitHub edits.

Never ask the user to upload or send `baserom.gba`, and never attach, reproduce, or otherwise include the ROM binary in a response.

## ROM-equivalence and build rules

- Byte-for-byte equality with the user's local `baserom.gba` is the hard acceptance gate for semanticization and decompilation changes.
- Preserve existing macros, constants, naming conventions, and directory structure. Investigate analogous historical commits before designing a conversion.
- Do not infer pointer targets, prototypes, types, structure layouts, or semantics without evidence. Trace consumers, xrefs, ELF symbols, relocations, ROM offsets, and ABI/layout details; give proven references meaningful labels.
- Preserve Japanese strings as byte sequences when required by the toolchain or encoding, and add Japanese comments where useful.
- Split new matching-C code into appropriate `.h` and `.c` files. Include existing shared headers rather than duplicating definitions. Choose the real translation-unit/function owner, not an artificial ASM split boundary.
- Group related work when ownership, dependencies, and proof conditions are shared. Keep independent acceptance units separable so a failed candidate does not discard unrelated proven work.
- Do not commit or merge a ROM-mismatching change as accepted. Do not claim exact matching without the user's local compare result.

### Standard verification order

1. Incremental `compare` using the existing build tree.
2. Object, symbol, relocation, layout, and linker proof for the affected scope.
3. ROM byte-exact verification.

Use targeted object/symbol/relocation inspection. Prefer saved, still-valid proof results over redundant full inventories.

### Build hygiene

- Do not rebuild unchanged graphics/audio assets during normal verification.
- Do not use `distclean` for ordinary C, ASM, or linker changes. In this project it also deletes converted outputs under `build/graphics` and `build/audio`.
- If stale artifacts are suspected, remove and regenerate only the necessary C/ASM/linker outputs; preserve converted graphics/audio assets.
- Use `distclean` only when a full asset regeneration is genuinely required.
- Do not create a fresh build directory for routine clean verification or perform an assets-inclusive full rebuild in a `git archive` shadow. A shadow checkout may be used to check source-change completeness only.

## Safety and repository hygiene

- Do not use `git reset --hard`, `git clean -fd`, force-push, or destructive broad cleanup.
- Do not delete unrelated or untracked files, or modify `.git/info/exclude` automatically.
- Do not modify unrelated files or silently revert user work.
- If a candidate fails, isolate and revert only that candidate's scope; preserve independent proven changes.
- Any patch shown to the user must be a valid unified diff that can be applied with `git apply`. Do not present explanatory pseudo-diffs as applicable patches.
- Push/merge beyond the explicitly authorized working branch only when the user asks for it.

## Reporting

- Distinguish GitHub edits from local verification. State which branch/files were changed and which checks remain unverified.
- Ask for local command output only when it is necessary to validate ROM-dependent behavior or the build.
- Never imply that downloading or running a generated script is part of the workflow.
