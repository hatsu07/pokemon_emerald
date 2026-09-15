# 画像資産化方針

このリポジトリでは、画像として編集できるデータはできるだけ
PNGなどの人間が確認しやすい形式に寄せる。
ただし `baserom.gba` との byte-for-byte 一致が最優先であり、
画像化できないコード/構造データを無理に画像へ変換しない。

## 現在の状態

| 種別 | 現在の入口 | ビルド時の生成先 |
|---|---|---|
| 通常グラフィック | `graphics/**.png` / `graphics/**.pal` など | `build/graphics/**` |
| raw LZ77 4bpp画像 | `graphics/lz77_raw/*.png` | `build/assets/lz77_raw/*.bin.lz` |
| raw LZ77 非画像 | `assets/lz77_raw/u8/*.u8` | `build/assets/lz77_raw/*.bin.lz` |
| DirectSound波形 | `audio/direct_sound/**/*.wav` | `build/audio/direct_sound/**/*.bin` |

`graphics/lz77_raw/` には、元はアドレス名だったraw LZ77タイル画像を
意味名PNGとして置いている。

```text
graphics/lz77_raw/lz77_raw_images.tsv
```

この対応表が、ROM exact key と意味名PNGを対応づける。
CMakeはこの表を読み、PNGを `4bpp-tiled` rawに戻してから
`tools/lz77_raw_exact_assets.py` で元と同じLZ77バイト列へ復元する。

## raw LZ77 PNG

現在、35件のraw LZ77 4bppタイル画像がPNG化済み。

例:

```text
graphics/lz77_raw/pokenav_left_header_main_menu.png
graphics/lz77_raw/roulette_ball_trail.png
graphics/lz77_raw/condition_selection_icon_tiles.png
graphics/lz77_raw/contest_applause_meter_tiles.png
```

元ROM上のアドレスキーは `lz77_raw_images.tsv` に残す。
画像ファイル名は用途名にし、`.incbin "build/assets/lz77_raw/<key>.bin.lz"`
の出力パスは変えない。

## 残してよい `.u8`

`assets/lz77_raw/u8/berry_fix_multiboot_program_compressed.u8` は、4bppタイル境界に合わず、
berry fix program 系のコード/データを含む非画像ブロックとして扱う。

このようなファイルは、画像化すると意味が失われるため `.u8` のまま残す。

## 編集時の注意

- PNGはインデックスカラーを維持する。
- `4bpp-tiled` のため、幅と高さは8pxタイル単位を前提にする。
- パレットの意味は参照元画面や既存palette側に依存する。
- 編集後は `cmake --build build --target compare` と
  `cmp -s baserom.gba build/pokeemerald_jp.gba` で一致を確認する。

## 今後の方針

- 画像として往復変換できる `.u8` / `.u16` / `.bin` は、PNGやパレットへ寄せる。
- tilemap、metatile、attribute など画像そのものではないデータは、
  PNGではなくCSV/TSV/JSON/専用エディタ形式を優先する。
- 変換不能なrawデータは、用途と理由をコメントまたはドキュメントに残す。
