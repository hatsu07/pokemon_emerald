# ROM構造ドキュメント

> **更新:** `script_data` と `.rodata` の通常テキストは現在
> `data/text/generated/*.inc` に固定アドレスで抽出されています。
>
> - **`data/text/generated/event_scripts.inc`**: イベント・フィールドの全通常テキスト（6,741スロット）
> - **`data/rodata.inc`**: メニュー・戦闘・名称などの全通常テキスト（6,158スロット、`data/text/rodata/` に分割・構造化済み）
> - **`data/text/generated/manifest.json`**: ラベル・ROMアドレス・元バイト長・検証根拠のマニフェスト
>
> 編集方法は [text_editing.md](text_editing.md) を参照してください。
> 以下の raw `.incbin` ブロック一覧は抽出前の構造資料であり、再生成に必要なラベル／範囲は
> `data/text/rom_text_layout.json` に保存されています。また、抽出器 `tools/extract_all_text.py`
> により常に再現可能なため、個別の incbin 分割作業は不要になりました。
>
> 2026-09-07現在、`.rodata` の主要ゲームデータと冒頭部分も用途別の `.inc` に構造化されています。
> また、export済みBGM/SE、DirectSound波形、raw LZ77画像、マップHTMLに加え、
> 一部の map event/script/text も map 別ソースとして管理されています。

このドキュメントは、日本版『ポケットモンスター エメラルド』（pokeemerald-jp）のROM構造を説明します。

## セクション構成

プロジェクトのELFは以下のセクションで構成されています：

| セクション | 内容 |
|---|---|
| `.text` | ゲームコード（ARM/Thumb命令） |
| `script_data` | イベントスクリプト・文字列データ（`data/event_scripts.s`） |
| `.rodata` | 読み取り専用データ |
| `.data` | 読み書き可能データ |

---

## script_data セクション（data/event_scripts.s）

`data/event_scripts.s` は ROM 内のイベントスクリプトと文字列データを定義するセクションです。
現在の tracked source には `.incbin "baserom.gba"` による直接取り込みは残っておらず、
テキストや map script は `.include`、`.string`、event script macro、構造化データとしてビルドされます。
map 別に semanticize 済みのソースは主に `data/generated/event_scripts/maps/<Map>/` にあります。

### 旧 incbin ブロック一覧（移行履歴）

以下は `data/event_scripts.s` に定義されたブロックの一覧です。
「テキストか」列はそのブロックに編集可能な日本語テキストが含まれる可能性があることを示します。

| ラベル | ROMオフセット | サイズ | GBAアドレス | テキストか | 備考 |
|---|---|---|---|---|---|
| `gScriptCmdTable` | `0x1dabac` | `0x384` | `0x81DABAC` | 不明 | 小ブロック |
| `gScriptCmdTableEnd` | `0x1daf30` | `0x4` | `0x81DAF30` | いいえ | 小ブロック |
| `gSpecialVars` | `0x1daf34` | `0x58` | `0x81DAF34` | 不明 | 小ブロック |
| `gSpecials` | `0x1daf8c` | `0x830` | `0x81DAF8C` | 不明 | 中ブロック |
| `gStdScripts` | `0x1db7bc` | `0x2c` | `0x81DB7BC` | 不明 | 小ブロック |
| `PetalburgCity_MapScripts` | `0x1db7e8` | `0x260b` | `0x81DB7E8` | 不明 | 中ブロック |
| `MauvilleCity_EventScript_RegisterWallyCall` | `0x1dddf3` | `0x4a04` | `0x81DDDF3` | 不明 | 大ブロック |
| `0x081E27F7` | `0x1e27f7` | `0x1d35` | `0x81E27F7` | 一部 | **テキスト化済み**（ミシロタウンNPC3件） |
| テキストインクルード | — | — | — | はい | `data/text/maps/littleroot_town.inc` |
| `legacy_text_slot_1E45F1` | `0x1e45f1` | `0x8cbc` | `0x81E45F1` | 不明 | 大ブロック |
| `gDataBlock_Rom_1ED2AD` | `0x1ed2ad` | `0x2f0f` | `0x81ED2AD` | 不明 | 中ブロック |
| `LittlerootTown_BrendansHouse_2F_EventScript_PC` | `0x1f01bc` | `0x32` | `0x81F01BC` | 不明 | 小ブロック |
| `LittlerootTown_BrendansHouse_2F_EventScript_TurnOffPlayerPC` | `0x1f01ee` | `0xbb1` | `0x81F01EE` | 不明 | 中ブロック |
| `LittlerootTown_MaysHouse_2F_EventScript_PC` | `0x1f0d9f` | `0x3c` | `0x81F0D9F` | 不明 | 小ブロック |
| `LittlerootTown_MaysHouse_2F_EventScript_TurnOffPlayerPC` | `0x1f0ddb` | `0xc96` | `0x81F0DDB` | 不明 | 中ブロック |
| `LittlerootTown_ProfessorBirchsLab_EventScript_ScottAboardSSTidalCall` | `0x1f1a71` | `0xc` | `0x81F1A71` | いいえ | 小ブロック（ヘッダ） |
| テキストインクルード | — | — | — | はい | `data/text/maps/birch_lab.inc`（25件） |
| `gText_BirchLab_LittlerootTown_ProfessorBirchsLab_Text_OtherRegionsUpgradeToNational` | `0x1f217c` | `0x20894` | `0x81F217C` | 不明 | ⭐最大ブロック（133.3KB） |
| `RustboroCity_Gym_EventScript_RegisterRoxanne` | `0x202410` | `0xb672` | `0x8202410` | 不明 | 大ブロック（46.7KB） |
| `MossdeepCity_SpaceCenter_2F_MaxieTrainerBattlePayload` | `0x20da82` | `0xf` | `0x820DA82` | 不明 | 小ブロック |
| `MossdeepCity_SpaceCenter_2F_EventScript_MaxieTrainerBattleTail` | `0x20da91` | `0xe` | `0x820DA91` | 不明 | 小ブロック |
| `MossdeepCity_SpaceCenter_2F_EventScript_RivalRayquazaCall` | `0x20da9f` | `0xdd55` | `0x820DA9F` | 不明 | 大ブロック（56.6KB） |
| `IslandCave_EventScript_OpenRegiEntrance` | `0x21b7f4` | `0x54a` | `0x821B7F4` | 不明 | 中ブロック |
| `SkyPillar_Outside_EventScript_DoorIsClosed` | `0x21bd3e` | `0x166c` | `0x821BD3E` | 不明 | 中ブロック |
| `SecretBase_EventScript_BootUpPC` | `0x21d3aa` | `0x2d` | `0x821D3AA` | 不明 | 小ブロック |
| `SecretBase_EventScript_OpenPCMainMenu` | `0x21d3d7` | `0xa1` | `0x821D3D7` | 不明 | 小ブロック |
| `SecretBase_EventScript_BootUpRecordMixingPC` | `0x21d478` | `0x60` | `0x821D478` | 不明 | 小ブロック |
| `SecretBase_EventScript_OpenRecordMixingPCMenu` | `0x21d4d8` | `0x9b` | `0x821D4D8` | 不明 | 小ブロック |
| `SecretBase_EventScript_TurnOnPCFieldEffect` | `0x21d573` | `0x8` | `0x821D573` | 不明 | 小ブロック |
| `SecretBase_EventScript_ShowDecorationDescription` | `0x21d57b` | `0x94c` | `0x821D57B` | 不明 | 中ブロック |
| `SSTidal_EventScript_CheckArrivalAnnouncement` | `0x21dec7` | `0x45b7` | `0x821DEC7` | 不明 | 大ブロック（17.8KB） |
| `legacy_text_slot_22247E` | `0x22247e` | `0x61b` | `0x822247E` | 不明 | 中ブロック |
| `BattleFrontier_OutsideEast_EventScript_WaterSudowoodo` | `0x222a99` | `0x42ba` | `0x8222A99` | 不明 | 大ブロック（17.1KB） |
| `legacy_text_slot_226D53` | `0x226d53` | `0xe` | `0x8226D53` | 不明 | 小ブロック |
| `legacy_text_slot_226D61` | `0x226d61` | `0x6950` | `0x8226D61` | 不明 | 大ブロック（26.9KB） |
| `BattlePyramid_WarpToNextFloor` | `0x22d6b1` | `0x67` | `0x822D6B1` | 不明 | 小ブロック |
| `BattlePyramid_TrainerBattle` | `0x22d718` | `0x1b` | `0x822D718` | 不明 | 小ブロック |
| `BattlePyramid_FindItemBall` | `0x22d733` | `0x1e` | `0x822D733` | 不明 | 小ブロック |
| `BattlePyramid_Retire` | `0x22d751` | `0x11` | `0x822D751` | 不明 | 小ブロック |
| `gText_BattlePyramidConfirmRest` | `0x22d762` | `0x2d` | `0x822D762` | 不明 | 小ブロック |
| `gText_BattlePyramidConfirmRetire` | `0x22d78f` | `0xde1a` | `0x822D78F` | 不明 | 大ブロック（56.9KB） |
| `FarawayIsland_Interior_EventScript_HideMewAfterGrassCut` | `0x23b5a9` | `0x1a52` | `0x823B5A9` | 不明 | 中ブロック |
| `Route110_TrickHouse_EventScript_CheckPuzzleDoor` | `0x23cffb` | `0x53f3` | `0x823CFFB` | 不明 | 大ブロック（21.5KB） |
| `Std_EventScript_StartWiredTrainerBattle` ~ | `0x2423ee` | 多数の小ブロック | — | 不明 | 小ブロック群（会話選択肢等） |
| `PlayersHouse_1F_EventScript_WatchTV` | `0x24c47b` | `0xa197` | `0x824C47B` | 不明 | 大ブロック（41.4KB） |
| `EventScript_UseCut` ~ | `0x256612` | 中ブロック群 | — | 不明 | 中ブロック群 |
| `legacy_text_slot_25941F` | `0x25941f` | `0x8f74` | `0x825941F` | 不明 | 大ブロック（36.7KB） |
| `EventScript_PokeBlockFeeder` | `0x26240a` | `0x8e9` | `0x826240A` | 不明 | 中ブロック |
| `gBirchDexRatingText_OnANationwideBasis` | `0x26316a` | `0x11d5` | `0x826316A` | 不明 | 中ブロック |
| `LilycoveCity_PokemonCenter_1F_EventScript_FavorLadyWarpOut` | `0x264358` | `0x12957` | `0x8264358` | 不明 | 大ブロック（76.3KB） |
| `EventScript_TrainerHillTimer` ~ | `0x276caf` | オダマキOP周辺 | — | 一部 | オダマキ博士のオープニング |
| テキストインクルード | — | — | — | はい | `data/text/events/birch_speech.inc`（8件） |
| `gMovesWithQuietBGM` ~ | `0x2772f0` | 継続 | — | 不明 | 中ブロック群 |
| `gBattleAnims_Special` | `0x277908` | `0xf328` | `0x8277908` | 不明 | 大ブロック（62.2KB） |
| `gBattleScriptsForMoveEffects` ~ | `0x286c30` | 多数の小ブロック | — | 不明 | 小ブロック群 |
| `gContestAI_ScriptsTable` | `0x28c8d8` | `0x9dc` | `0x828C8D8` | 不明 | 中ブロック |
| `gMysteryEventScriptCmdTable` | `0x28d2b4` | `0x44` | `0x828D2B4` | 不明 | 最終ブロック（終端） |

---

## テキスト化済みブロックの詳細

### 1. ミシロタウンNPC（3件）

| 項目 | 値 |
|---|---|
| 元のブロック | `0x081E27F7`（0x1e27f7, 0xaab6） |
| ROMオフセット範囲 | `0x1e452c` ~ `0x1e45f1` |
| 分割後の前半 | `0x081E27F7`: `0x1e27f7` 〜 `0x1e452c`（`0x1d35`バイト） |
| テキスト | `data/text/maps/littleroot_town.inc`（3件、`0x34+0x5c+0x35`バイト） |
| 分割後の後半 | `legacy_text_slot_1E45F1`: `0x1e45f1` 〜 `0x1ed2ad`（`0x8cbc`バイト） |

### 2. オダマキ研究所（25件）

| 項目 | 値 |
|---|---|
| 元のブロック | `LittlerootTown_ProfessorBirchsLab_EventScript_ScottAboardSSTidalCall`（0x1f1a71, 0x1099f） |
| ROMオフセット範囲 | `0x1f1a7d` ~ `0x1f217c` |
| 分割後の前半 | `LittlerootTown_ProfessorBirchsLab_EventScript_ScottAboardSSTidalCall`: `0x1f1a71` 〜 `0x1f1a7d`（`0xc`バイト） |
| テキスト | `data/text/maps/birch_lab.inc`（25件、`0x6ff`バイト） |
| 分割後の後半 | `gText_BirchLab_LittlerootTown_ProfessorBirchsLab_Text_OtherRegionsUpgradeToNational`: `0x1f217c` 〜 `0x202b0b`（`0x20894`バイト） |

### 3. オダマキ博士オープニング（8件）

| 項目 | 値 |
|---|---|
| ROMオフセット範囲 | `0x277095` ~ `0x2772f0` |
| ブロック内位置 | birch_speech.inc で直接テキスト化 |
| テキスト | `data/text/events/birch_speech.inc`（8件） |

---

## 今後のテキスト化候補

優先度の高いブロック：

| ブロック | サイズ | 可能性 |
|---|---|---|
| `MauvilleCity_EventScript_RegisterWallyCall`（0x1dddf3, `0x4a04`） | 18.5KB | イベントスクリプト・テキスト |
| `gText_BirchLab_LittlerootTown_ProfessorBirchsLab_Text_OtherRegionsUpgradeToNational`（0x1f217c, `0x20894`） | 133.3KB | ⭐テキスト多量に含む可能性大 |
| `RustboroCity_Gym_EventScript_RegisterRoxanne`（0x202410, `0xb672`） | 46.7KB | テキスト含む可能性大 |
| `MossdeepCity_SpaceCenter_2F_EventScript_RivalRayquazaCall`（0x20da9f, `0xdd55`） | 56.6KB | テキスト含む可能性大 |
| `gText_BattlePyramidConfirmRetire`（0x22d78f, `0xde1a`） | 56.9KB | テキスト含む可能性大 |
| `PlayersHouse_1F_EventScript_WatchTV`（0x24c47b, `0xa197`） | 41.4KB | テキスト含む可能性大 |
| `LilycoveCity_PokemonCenter_1F_EventScript_FavorLadyWarpOut`（0x264358, `0x12957`） | 76.3KB | テキスト含む可能性大 |
| `gBattleAnims_Special`（0x277908, `0xf328`） | 62.2KB | テキスト含む可能性大 |

テキストの場所特定には、以下の手順が推奨されます：

1. Expansionのscripts.incからテキスト候補を抽出
2. `tools/preproc/preproc` でバイト列に変換
3. `baserom.gba` 内でバイト列を検索
4. 該当ブロックを特定し、分割してテキスト化

---

## `.rodata` の構造化状況

`data/data.s` は `data/rodata.inc` を読み込みます。`data/rodata.inc` の include 順はROM上の配置順そのものなので、並べ替えてはいけません。

### 機能別に分割した冒頭データ

従来の先頭ブロックは、次のファイルへ機能別に分割されています。

| パス | 主な内容 |
|---|---|
| `data/rodata/main.inc` | メイン処理の読み取り専用データ |
| `data/rodata/alloc.inc`、`bg.inc` | メモリ確保・背景 |
| `data/rodata/window.inc`、`text.inc`、`fonts.inc` | ウィンドウ・文字描画・フォント |
| `data/rodata/sprite.inc`、`overworld.inc` | スプライト・フィールド |
| `data/rodata/field_screen_effect.inc`、`string_util.inc`、`link.inc` | 画面効果・文字列処理・通信 |

`sDummyWindowTemplate` は `data/rodata/window.inc` にあり、ROMアドレスは `0x0829BEB0`、サイズは8バイトです。現在は `bg = WINDOW_NONE`（`0xFF`）とゼロ初期化された各フィールドを明示し、`baserom.gba` の `.incbin` を使用しません。

### 構造化済みの主要ゲームデータ

| ディレクトリ | データ |
|---|---|
| `data/pokemon/` | 種族値、進化、習得技、名前、図鑑、前後画像、パレット、アイコン |
| `data/moves/` | 戦闘パラメータ、名前、説明、タイプ名 |
| `data/items/` | アイテムパラメータ、通常／たいせつなものの説明 |
| `data/abilities/` | 特性名・説明 |
| `data/trainers/` | トレーナーテーブル |
| `data/wild_encounters/` | 通常・大量発生・バトルピラミッドの野生出現 |
| `data/decorations/` | もようがえデータ・説明・タイル |
| `data/pokeball/` | ボール画像テーブル |
| `data/generated/event_scripts/maps/` | map 別の semanticized script/text |
| `data/maps/modules/map_events_data.inc` | semantic macro 化された map event table |
| `audio/songs/` | export済みBGM/SEの exact song asset |
| `audio/direct_sound/` | DirectSound波形WAV |
| `graphics/lz77_raw/` | raw LZ77由来の意味名PNG |
| `map_layout_editor/` | 全マップHTML確認/編集ビュー |

これらは元のアドレス、エントリ幅、配置順を維持するアセンブリ定義です。編集時は各マクロのエントリサイズを変えず、最後に `cmake --build build --target compare` で一致を確認します。

---

## 参照

- [hacking.md](hacking.md) - ハックガイド・ファイル対応表
- [text_editing.md](text_editing.md) - 日本語テキスト編集
- [text_extraction_guide.md](text_extraction_guide.md) - テキスト抽出ガイド
- [bgm_assets.md](bgm_assets.md) - BGM/SE資産化方針
- [graphics_assets.md](graphics_assets.md) - 画像資産化方針
- [map_layout_editing.md](map_layout_editing.md) - マップHTML編集
