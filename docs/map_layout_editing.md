# マップレイアウトの画像確認編集

マップレイアウトのメタタイル配置は、現在
`data/items/items_decoration_data.inc` の `.2byte` データとして復元されて
います。数値を書き換えれば編集できますが、メタタイルIDだけでは実際の見た目
が分かりにくい状態です。

`tools/map_layout_editor.py` を使うと、マップ配置と primary / secondary の
メタタイルを並べた静的HTMLエディタを生成できます。
全マップ分のHTMLは `map_layout_editor/` に登録してあります。
Metatile画像は既存の単体 `metatiles_preview.png` ではなく、そのマップの
primary / secondary をゲームと同じVRAM番号・BGパレット配置で合成した
エディタ用PNGを `map_layout_editor/assets/metatiles/` に生成します。

```sh
python3 tools/map_layout_editor.py list --filter Petalburg
python3 tools/map_layout_editor.py html PetalburgCity --output map_layout_editor
python3 tools/map_layout_editor.py html-all --output map_layout_editor
```

生成されたHTMLをブラウザで開きます。例:

```text
map_layout_editor/index.html
map_layout_editor/PetalburgCity.html
```

VS Code のHTMLプレビュー拡張では表示されない場合があります。その場合は
Braveなど通常のブラウザでHTMLファイルを開いてください。

基本操作:

- 右側の `Metatiles` で置きたいメタタイルを選びます。
- `Primary` / `Secondary` ボタンでタイルセットを切り替えます。
- `Metatiles` の入力欄は `228` なら10進、`0x0E4` や `1D4` なら16進として
  そのIDへ移動します。
- `ズーム` は左側のマップ表示倍率です。初期値の `1x` は実機と同じ
  1メタタイル16px表示です。
- `編集` が `マップチップ` のとき、左側の `Map` にはマップチップ画像だけを
  表示します。セルをクリックすると、選択中のメタタイルに差し替わります。
- `編集` が `進入値` のとき、左側の `Map` にはマップチップ画像と進入値overlay
  を表示します。セルをクリックすると、選択中の `進入値` をそのセルへ設定します。
- `編集` が `Z coord/高さ` のとき、左側の `Map` にはマップチップ画像と
  Z coord/高さoverlayを表示します。セルをクリックすると、選択中の
  `Z coord` をそのセルへ設定します。
- 右側の `値の意味` を開くと、マップ配置値、メタタイル属性値、behavior ID
  のbit構成と既知の判定名をHTML内で確認できます。
- `Map Export` 欄には、対象マップの `gMapData_*` ラベルへ貼り戻せる
  `.2byte` 置換本文が表示されます。
- `マップチップ` 編集では、各セル値のうちメタタイルID以外のbitは保持されます。
- `進入値` 編集では進入値bitだけ、`Z coord/高さ` 編集ではZ coord bitだけを
  書き換えます。
- `Reset` はHTML上の編集状態だけを初期状態へ戻します。

進入値:

- `0` は通常の通行可です。
- `1`、`2`、`3` は `MapGridIsImpassableAt` が進入禁止として扱う値です。
- 進入値はマップ配置データ側の `0x0C00` bitに入ります。タイルセット属性側の
  behavior ID とは別です。

Z coord/高さ:

- Z coordはマップ配置データ側の `0xF000` bitに入ります。
- `0` は通常/高さなしです。
- `1`-`14` はプレイヤーやイベントのZ coordとの高さ比較に使われます。
- `15` は高さ不一致を無視する値として扱われます。
- 同じメタタイルIDでも、置かれたセルごとにZ coordを変えられます。

メタタイル属性:

- メタタイルを選ぶと、`属性` 欄にそのメタタイルの `raw u16`、`behavior`、
  `layer` が表示されます。
- `behavior` は属性値の下位byteです。波乗り可能、野生遭遇、走行禁止などの
  判定に使われます。
- `layer` は属性値の上位4bitで、`MapGridGetMetatileLayerTypeAt` が参照します。
- `Apply` を押すと、選択中メタタイルの属性をHTML上で更新します。
- `Attribute Export` 欄には、対象タイルセットの `gMetatileAttributes_*`
  ラベルへ貼り戻せる `.2byte` 置換本文が表示されます。
- 青枠は波乗り可能な behavior、赤枠は走行禁止系の behavior の目印です。
- 値の詳しい意味は `docs/metatile_values.md` を参照してください。

現在の制限:

- エディタは意図的に静的HTMLで、追跡対象のソースファイルには直接書き込みません。
- マップレイアウトデータはまだ `data/items/items_decoration_data.inc` にあり、
  将来的には `data/maps/` 配下へ移す余地があります。
- タイルセット画像は `graphics/tilesets/*/tiles.png`、`palettes.png` から
  エディタ用Metatile画像を生成します。一部のタイルセットディレクトリ名は
  まだアドレス由来です。
