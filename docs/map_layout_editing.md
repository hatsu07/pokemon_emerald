# Visual Map Layout Editing

Map layout metatile grids are currently recovered as `.2byte` data in
`data/items/items_decoration_data.inc`.  The values are editable, but hard to
work with directly because they are numeric metatile IDs.

Use `tools/map_layout_editor.py` to generate a static HTML editor that renders a
map layout beside its primary and secondary metatile preview sheets.

```sh
python3 tools/map_layout_editor.py list --filter Petalburg
python3 tools/map_layout_editor.py html PetalburgCity --output build/map_layout_editor
```

Open the generated file, for example:

```text
build/map_layout_editor/PetalburgCity.html
```

The editor lets you select a metatile from the preview sheet and apply it to map
cells.  It preserves the non-metatile bits in each map cell value and refreshes
an exported `.2byte` replacement body for the map's `gMapData_*` label.

Current limits:

- The editor is intentionally static and does not write tracked source files.
- Map layout data still lives in `data/items/items_decoration_data.inc`; moving
  it under `data/maps/` remains a layout cleanup task.
- Tileset graphics are already sourced from `graphics/tilesets/*/tiles.png`,
  `palettes.png`, and preview sheets, but several tileset directory names are
  still address-derived.
