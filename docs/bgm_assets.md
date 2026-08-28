# BGM資産化方針

このドキュメントは、既存BGMを改造しやすい資産として管理しつつ、
改造前は `baserom.gba` と byte-for-byte で一致させるための方針をまとめる。

## 目的

- 既存BGMと新規BGMを、見た目上は同じ形式で管理する。
- 既存BGMは、移行後もROM完全一致を維持できる exact なソースを持つ。
- すべてのBGMに、確認用の再生可能ファイルを置けるようにする。
- 将来、MIDIやサンプルから新規BGMを追加できる経路を用意する。

## 結論

すべてのBGMは、最終的に `audio/songs/<song_id>/song.json` を入口にする。

例:

```text
audio/songs/MUS_ROUTE101/
  song.json
  preview.mid
  samples/

audio/songs/MUS_MY_NEW_SONG/
  song.json
  preview.mid
  samples/
```

既存BGMと新規BGMでディレクトリ構造を分けない。
違いは `song.json` の `mode` で表す。

```json
{
  "id": "MUS_ROUTE101",
  "mode": "exact",
  "songNumber": 359,
  "symbol": "SongHeader_MUS_ROUTE101",
  "voiceGroup": "VoiceGroup_JP_085FF048",
  "preview": "preview.mid",
  "tracks": []
}
```

## mode=exact

`mode=exact` は、既存BGMをROM一致したまま資産化するためのモード。

MIDIだけでは、既存のGBA M4Aデータを完全には復元できない。
M4Aコマンド列には、トラック分割、ラベル、ジャンプ、パターン呼び出し、
ポインタ配置、コマンド順、音色グループ、PSG/ノイズ/波形など、
通常のMIDIにそのまま残らない情報が含まれる。

そのため既存BGMでは、`song.json` に exact 復元に必要な情報を持たせる。
`preview.mid` は人間が聴いて確認するための派生物であり、
ROMを作るための唯一の正ではない。

`preview.mid` を編集しても、`mode=exact` の曲にはそのまま反映しない。
編集内容を採用する場合は、exact ペイロードを再生成するか、
その曲を `mode=authored` に移行する。

## mode=authored

`mode=authored` は、新規BGMや意図的に差し替えるBGMのためのモード。

このモードでは、MIDI、サンプル、音色グループ定義などを人間が編集するソースとし、
ビルド時にGBA M4A形式へ変換する。
新規曲は元ROMと一致する対象ではないため、重視するのは
「ゲーム内で正しく鳴ること」と「編集しやすいこと」になる。

完成済みの長い `.wav` をそのままBGMソースにする方針は採らない。
GBAの通常BGMはシーケンス再生であり、長尺WAVはROM容量と再生方式の面で不利になる。
`.wav` は、DirectSoundサンプル、楽器サンプル、短い効果音などに使う。

## CMakeでの扱い

将来的なビルド入口は次の形にする。

```text
audio/songs/*/song.json
        ↓
tools/build_song.py
        ↓
build/audio/songs/<song_id>.inc
        ↓
data側のinclude / gSongTable
        ↓
build/pokeemerald_jp.gba
```

既存の `audio/direct_sound/*.wav` 変換は、DirectSoundサンプル用の経路として残す。
BGM全体の正規ソースとは扱わない。

## 既存データの位置

例として101番道路のBGMは、次の要素で参照される。

- マップヘッダ側のBGM値: `data/items/items_battle_pyramid_data.inc`
- 曲ID名: `data/charmap/charmap_extra.txt` の `MUS_ROUTE101`
- 曲テーブル: `data/menus/modules/m4a/m4a_data.inc` の `gSongTable`
- 曲本体: `SongHeader_MUS_ROUTE101`
- `SongTrack_MUS_ROUTE101_01` などは、曲全体ではなく個別トラックである。

## 移行手順

1. まず1曲だけ、既存BGMを `mode=exact` の `song.json` から生成してROM一致を証明する。
2. 同じ曲に `preview.mid` を生成し、聴いて確認できる派生物として置く。
3. exact 生成の検証が安定したら、既存BGMを同じ構造へ順次移行する。
4. 新規BGM用に `mode=authored` を追加し、MIDIとサンプルからM4Aを生成する。
5. マップヘッダのBGM変更UIやドキュメントは、上記の生成経路が固まってから追加する。

## レビュー基準

- 既存BGMの移行は、曲ごとにROM完全一致を確認する。
- opaque な `.bin` を、編集しやすいソースの代わりとして追加しない。
- `mode=exact` の `preview.mid` は確認用であり、ROM生成の正ではないことを明示する。
- 既存曲も新規曲も、管理単位は `audio/songs/<song_id>/song.json` に統一する。
