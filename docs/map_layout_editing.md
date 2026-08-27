# マップレイアウトの画像確認編集

マップレイアウトのメタタイル配置は、現在
`data/items/items_decoration_data.inc` の `.2byte` データとして復元されて
います。数値を書き換えれば編集できますが、メタタイルIDだけでは実際の見た目
が分かりにくい状態です。

`tools/map_layout_editor.py` を使うと、マップ配置と primary / secondary の
メタタイルプレビュー画像を並べた静的HTMLエディタを生成できます。

```sh
python3 tools/map_layout_editor.py list --filter Petalburg
python3 tools/map_layout_editor.py html PetalburgCity --output build/map_layout_editor
```

生成されたHTMLをブラウザで開きます。例:

```text
build/map_layout_editor/PetalburgCity.html
```

VS Code のHTMLプレビュー拡張では表示されない場合があります。その場合は
Braveなど通常のブラウザでHTMLファイルを開いてください。

基本操作:

- 右側の `Metatiles` で置きたいメタタイルを選びます。
- `Primary` / `Secondary` ボタンでタイルセットを切り替えます。
- 左側の `Map` のセルをクリックすると、選択中のメタタイルに差し替わります。
- `Export` 欄には、対象マップの `gMapData_*` ラベルへ貼り戻せる `.2byte`
  置換本文が表示されます。
- 各セル値のうち、メタタイル番号以外のbitは保持されます。
- `Reset` はHTML上の編集状態だけを初期状態へ戻します。

現在の制限:

- エディタは意図的に静的HTMLで、追跡対象のソースファイルには直接書き込みません。
- マップレイアウトデータはまだ `data/items/items_decoration_data.inc` にあり、
  将来的には `data/maps/` 配下へ移す余地があります。
- タイルセット画像は `graphics/tilesets/*/tiles.png`、`palettes.png`、
  プレビュー画像から参照できますが、一部のタイルセットディレクトリ名はまだ
  アドレス由来です。
