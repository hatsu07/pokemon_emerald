# pokeemerald-jp

日本版『ポケットモンスター エメラルド』のデコンパイル（Decompilation）プロジェクトです。

## 概要

本プロジェクトは、日本版『ポケットモンスター エメラルド』のソースコードを再構築し、オリジナルROMと同一のROMを生成できること（Matching）を目的としています。

現状、`pret/pokeemerald` および `pokeemerald-expansion` は英語版（US版）を対象としていますが、本プロジェクトでは日本版を対象とします。

最終的には、日本版をベースとしたROMハック開発の標準基盤となることを目指します。

---

## ドキュメント

| 文書 | 内容 |
|---|---|
| [docs/hacking.md](docs/hacking.md) | **ハック方法・ファイル対応表**（どれを直すと何が変わるか） |
| [docs/text_editing.md](docs/text_editing.md) | 日本語セリフ（`.string`）の編集手順 |
| [docs/text_extraction_guide.md](docs/text_extraction_guide.md) | **テキスト抽出ガイド**（自動化ツール使用方法） |
| [docs/rom_structure.md](docs/rom_structure.md) | **ROM構造ドキュメント**（incbinブロック一覧・テキスト化候補） |
| [docs/font_graphics.md](docs/font_graphics.md) | **フォント・グラフィック解析**（文字コード・フォントデータ） |
| [docs/event_scripts.md](docs/event_scripts.md) | **イベント・スクリプト仕様**（コマンド一覧・変数・フラグ） |
| [docs/bgm_assets.md](docs/bgm_assets.md) | BGM/SE資産化方針 |
| [docs/graphics_assets.md](docs/graphics_assets.md) | 画像資産化方針 |
| [docs/map_layout_editing.md](docs/map_layout_editing.md) | マップHTML確認・編集補助 |
| [docs/metatile_values.md](docs/metatile_values.md) | メタタイル属性値 |
| [INSTALL.md](INSTALL.md) | ビルド環境（上流ドキュメント由来） |

---

## プロジェクト目標

### Phase 1 - Matching

- 日本版エメラルドの逆コンパイル
- オリジナルROMとバイナリ一致（SHA-1一致）
- ビルド環境の整備

### Phase 2 - Documentation

- ROM構造の解析
- 日本語文字コードの解析
- フォント・グラフィックの解析
- イベント・スクリプト仕様の整理
- ハック可能な箇所のドキュメント化
- **テキスト一括抽出済みデータ**（`data/generated/`）

### Phase 3 - Modding

日本版ROMハックを容易に行える環境を構築します。

例：

- C言語によるゲームロジック編集
- マップ追加
- イベント追加
- 新ポケモン追加
- 技・特性追加
- アイテム追加
- UI改造

---

## プロジェクト方針

本プロジェクトでは、

**「まずオリジナルを完全再現し、その上で改造する」**

ことを基本方針とします。

改造機能は Matching 完了後に別ブランチまたは別プロジェクトで実装します。

---

## 対象ROM

- Pokémon Emerald (Japan)

※ ROMファイルは著作権保護のため配布しません。

---

## 現在の進捗

現在は Matching 済みの日本版ROMを維持しながら、gameplay/application ASM の matching C 化、イベントスクリプト・マップデータの semanticize、各種資産の編集可能形式への移行を進めています。

### Phase 1 - Matching

- [x] ROM解析
- [x] ディレクトリ構成作成
- [x] ソースコード復元
- [x] Matching（SHA-1一致）
- [x] ビルド成功（CMake → `build/pokeemerald_jp.gba`）
- [x] エミュレータ起動確認

### Phase 2 - Documentation / テキスト基盤

- [x] 日本語文字コード表（`data/charmap/charmap.txt`）
- [x] `.string` ビルド連携（`preproc` + `CMakeLists.txt`）
- [x] オダマキ博士オープニングセリフのテキスト化（`data/text/events/birch_speech.inc`）
- [x] セリフ参照のシンボル化（`asm/main_menu.s` → `gText_Birch_*`）
- [x] ミシロタウンNPC 3件のテキスト化（`data/text/maps/littleroot_town.inc`）
- [x] オダマキ研究所テキスト 25件のテキスト化（`data/text/maps/birch_lab.inc`）
- [x] ミシロタウン看板テキストのテキスト化（`data/text/maps/littleroot_town.inc`）
- [x] テキスト分離後の Matching 確認（CMake の `compare` ターゲット）
- [x] **テキスト一括抽出済みデータ**
  - [x] `script_data` セクションの全通常テキストを固定アドレスで抽出（`data/text/generated/event_scripts.inc`：6,741スロット）
  - [x] `.rodata` セクションの全通常テキストを固定アドレスで抽出（`data/`：6,158スロット）
  - [x] 抽出結果のマニフェスト（`data/text/generated/manifest.json`）
  - [x] 抽出状態での `compare` ターゲット一致確認
- [x] ハックガイド作成（[docs/hacking.md](docs/hacking.md)）
- [x] テキスト編集ドキュメント（[docs/text_editing.md](docs/text_editing.md)）
- [x] ROM構造の網羅的ドキュメント（[docs/rom_structure.md](docs/rom_structure.md)）
- [x] フォント・グラフィック解析（[docs/font_graphics.md](docs/font_graphics.md)）
- [x] イベント・スクリプト仕様の整理（[docs/event_scripts.md](docs/event_scripts.md)）
- [x] **rodata テキスト/データの分割・構造化**（`data/`）
  - [x] 戦闘データ（`battle/`）
  - [x] コンテストデータ（`contests/`）
  - [x] クレジットテキスト（`credits/`）
  - [x] アイテムデータ（`items/`）
  - [x] マップテキスト（`maps/`）
  - [x] メニューテキスト（`menus/`）
  - [x] 技データ（`moves/`）
  - [x] ポケモンデータ（`pokemon/`：レベルアップ技を含む）
  - [x] リボンテキスト（`ribbons/`）
- [x] **主要ゲームデータの構造化**
  - [x] ポケモン（種族値・進化・各種習得技・名前・図鑑・前後画像・パレット・アイコン）
  - [x] 技（戦闘パラメータ・名前・説明・タイプ名）
  - [x] アイテム（パラメータ・説明）
  - [x] 特性（名前・説明）
  - [x] トレーナー、野生出現、ひみつきちのもようがえ、ボール画像テーブル
- [x] `.rodata` 冒頭の機能別分割（`data/rodata/*.inc`）
- [x] ダミーウィンドウテンプレートの構造化（`sDummyWindowTemplate`、`0x0829BEB0`、8バイト）
- [x] BGM/SEの資産化（`audio/songs/<song_id>/song.json`、`preview.mid`、`studio.mid`、曲別 `.sf2`）
- [x] DirectSound波形のWAV化（`audio/direct_sound/**/*.wav`）
- [x] 全マップHTML生成（`map_layout_editor/`）
- [x] 画像化可能なraw LZ77タイルのPNG化（`graphics/lz77_raw/*.png`）
- [x] マップイベントテーブルの semantic macro 化（`data/maps/modules/map_events_data.inc`）
- [x] map event/script/text の意味名化を継続（`data/generated/event_scripts/maps/`、216ファイル）
- [x] matching C 化を継続（`src/*.c`：287ファイル）

### Phase 3 - Modding

- [ ] gameplay/application ASM の matching C 化
- [ ] マップ / イベント追加基盤
- [ ] ポケモン・技・アイテム等のデータ編集基盤
- [ ] 新規BGM/SEの `mode=authored` 追加経路

**最新更新**: 2026-09-07

- Phase 1 (Matching) 完了
- SHA-1: `d7cf8f156ba9c455d164e1ea780a6bf1945465c2`（オリジナルと一致）
- 最新 checkpoint: `d47ffffa076a42755b3b7563eb224c818045bc77`（`build/pokeemerald_jp.gba` と `baserom.gba` の `cmp` 一致確認済み）
- Phase 2: オダマキOP・ミシロタウンNPC 3件・オダマキ研究所テキスト 25件・ミシロタウン看板を `.string` 化
- **全体テキスト抽出基盤 構築完了**: `script_data`（6,741スロット）と `.rodata`（6,158スロット）の全通常テキストを `data/text/generated/`、`data/text/rodata/`、`data/rodata.inc` に固定アドレスで抽出
- **rodata テキスト/データの分割・構造化完了**: `data/` 以下に戦闘・コンテスト・クレジット・アイテム・マップ・メニュー・技・ポケモン・リボンデータを分割・構造化
- **主要ゲームデータを構造化**: `data/pokemon/`、`data/moves/`、`data/items/`、`data/abilities/`、`data/trainers/`、`data/wild_encounters/`、`data/decorations/`、`data/pokeball/` に編集可能な定義を配置
- **`.rodata` 冒頭の機能別分割**: 旧 `data/rodata.inc` 相当の冒頭データを `data/rodata/main.inc`、`window.inc`、`text.inc`、`fonts.inc`、`sprite.inc` などへ分割。`sDummyWindowTemplate` は `.incbin` を使わない8バイトのフィールド定義に変換
- **音源資産化**: export済みBGM/SE 478件を `audio/songs/` に統一し、DirectSound波形493件を `.wav` 化
- **マップ編集補助**: 全マップHTMLを `map_layout_editor/` に生成し、マップチップ、進入値、Z coord/高さを確認可能
- **画像資産化**: 画像化可能なraw LZ77タイル35件を `graphics/lz77_raw/*.png` に移行
- **イベントスクリプト semanticization**: map event table と一部 map script/text を `data/generated/event_scripts/maps/` で意味名・固定長ガード付きの編集可能ソースへ移行中
- テキスト編集方法は [docs/text_editing.md](docs/text_editing.md) に集約
- ハック手順は [docs/hacking.md](docs/hacking.md) に集約

---

## ビルド（要約）

詳細な環境構築手順は [INSTALL.md](INSTALL.md) を参照してください。

```sh
# baserom.gba は通常ビルドには不要（手動照合・tools/dev の抽出・検証時のみ使用）
# このワークスペースでは Docker 上のビルド環境を使う
docker run --rm \
  -v "$PWD:$PWD" \
  -w "$PWD" \
  pokeemerald-jp-build-opt-tools-check \
  sh -lc 'cmake -S . -B build && cmake --build build --target compare -j"$(nproc)"'
```

成果物: `build/pokeemerald_jp.gba`

ホスト上の `cmake --build` は Codex 検証では使用しません。`gbafix` など
必要な GBA tools がホスト PATH にない場合があるため、ROM 一致確認は Docker
上で行います。

Docker イメージを作成する場合:

```sh
docker build \
  --build-arg USER_ID="$(id -u)" \
  --build-arg GROUP_ID="$(id -g)" \
  -t pokeemerald-jp-build-opt-tools-check .

docker run --rm \
  -v "$PWD:$PWD" \
  -w "$PWD" \
  pokeemerald-jp-build-opt-tools-check \
  sh -lc 'cmake -S . -B build && cmake --build build --target compare -j"$(nproc)"'
```

---

## 将来的な予定

Matching 完了後、

- 日本語版 Expansion
- 日本語版 Porymap 対応
- 日本語版スクリプト環境
- 日本語版ROMハックSDK

などの開発を予定しています。

---

## 謝辞

本プロジェクトは以下の素晴らしいプロジェクトに大きく影響を受けています。

- pret/pokeemerald
- pokeemerald-expansion
- pret
- rh-hideout

また、日本国内外のROMハックコミュニティの研究成果に感謝します。

---

## ライセンス

本プロジェクトにはゲームROMは含まれません。

利用者は自身で所有する日本版『ポケットモンスター エメラルド』ROMを使用してください。
