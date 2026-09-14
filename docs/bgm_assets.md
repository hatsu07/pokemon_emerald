# BGM/SE資産化方針

このドキュメントは、既存BGM/効果音を改造しやすい資産として管理しつつ、
改造前は `baserom.gba` と byte-for-byte で一致させるための方針をまとめる。

現在は `SongHeader_MUS_*` と `SongHeader_SE_*` のうち、export済み478件を
`audio/songs/<song_id>/` に統一している。

## 目的

- 既存BGM、既存SE、新規曲を、見た目上は同じ形式で管理する。
- 既存BGM/SEは、移行後もROM完全一致を維持できる exact なソースを持つ。
- すべてのexport済み曲に、確認用の再生可能ファイルを置く。
- 将来、MIDIやサンプルから新規BGM/SEを追加できる経路を用意する。

## 結論

すべてのBGM/SEは、`audio/songs/<song_id>/song.json` を入口にする。

例:

```text
audio/songs/MUS_ROUTE101/
  song.json
  preview.mid
  studio.mid
  MUS_ROUTE101.sf2
  track_map.json

audio/songs/SE_SELECT/
  song.json
  preview.mid
  studio.mid
  SE_SELECT.sf2
  track_map.json
```

既存BGM、既存SE、新規曲でディレクトリ構造を分けない。
違いは `song.json` の `mode` で表す。

```json
{
  "id": "MUS_ROUTE101",
  "mode": "exact",
  "songNumber": 359,
  "symbol": "SongHeader_MUS_ROUTE101",
  "voiceGroup": "VoiceGroup_MUS_ROUTE101",
  "preview": "preview.mid",
  "tracks": []
}
```

## 現在のファイル

| ファイル | 役割 |
|---|---|
| `song.json` | ROM一致用の正規ソース。M4A命令列、ヘッダ、トラック、exact復元情報を持つ |
| `preview.mid` | 人間が聴くための試聴用MIDI。ROM生成の正ではない |
| `studio.mid` | DAW編集用MIDI。各MIDIトラックは1つの source track / M4A program に対応する |
| `<song_id>.sf2` | `studio.mid` 用のSoundFont。曲ごとに生成し、repoに保持する |
| `track_map.json` | `studio.mid` のトラックとM4A側トラック/音源の対応表 |

`studio_audio/` は生成しない。音源確認・DAW用には曲ごとの `.sf2` を使う。

## mode=exact

`mode=exact` は、既存BGM/SEをROM一致したまま資産化するためのモード。

MIDIだけでは、既存のGBA M4Aデータを完全には復元できない。
M4Aコマンド列には、トラック分割、ラベル、ジャンプ、パターン呼び出し、
ポインタ配置、コマンド順、音色グループ、PSG/ノイズ/波形など、
通常のMIDIにそのまま残らない情報が含まれる。

そのため既存BGM/SEでは、`song.json` に exact 復元に必要な情報を持たせる。
`preview.mid` は人間が聴いて確認するための派生物であり、
ROMを作るための唯一の正ではない。

`preview.mid` を編集しても、`mode=exact` の曲にはそのまま反映しない。
編集内容を採用する場合は、exact ペイロードを再生成するか、
その曲を `mode=authored` に移行する。

## mode=authored

`mode=authored` は、新規曲や意図的に差し替えるBGM/SEのためのモード。

このモードでは、MIDI、サンプル、音色グループ定義などを人間が編集するソースとし、
ビルド時にGBA M4A形式へ変換する。
新規曲は元ROMと一致する対象ではないため、重視するのは
「ゲーム内で正しく鳴ること」と「編集しやすいこと」になる。

完成済みの長い `.wav` をそのままBGMソースにする方針は採らない。
GBAの通常BGMはシーケンス再生であり、長尺WAVはROM容量と再生方式の面で不利になる。
`.wav` は、DirectSoundサンプル、楽器サンプル、短い効果音などに使う。

## CMakeでの扱い

ビルド入口は次の形。

```text
audio/songs/*/song.json
        ↓
tools/build_m4a_song.py
        ↓
build/audio/songs/<song_id>.inc
        ↓
data側のinclude / gSongTable
        ↓
build/pokeemerald_jp.gba
```

`cmake --build build --target compare` では `audio/songs/*/song.json` から
`build/audio/songs/*.inc` を生成し、既存の `data/` 側 include から参照する。

`audio/direct_sound/**/*.wav` は DirectSound サンプル用の経路として残す。
BGM/SE全体の正規ソースではなく、M4A音源として参照される波形データを扱う。

## 既存データの位置

例として101番道路のBGMは、次の要素で参照される。

- マップヘッダ側のBGM値: map header data の `MUS_ROUTE101` 参照
- 曲ID名: `data/charmap/charmap_extra.txt` の `MUS_ROUTE101`
- 曲テーブル: `data/menus/modules/m4a/m4a_data.inc` の `gSongTable`
- 曲本体: `SongHeader_MUS_ROUTE101`
- `SongTrack_MUS_ROUTE101_01` などは、曲全体ではなく個別トラックである。

## 移行手順

1. `tools/export_m4a_songs.sh` で export 可能な曲を `audio/songs/<song_id>/` に出す。
2. 失敗した曲がある場合はログを見て個別対応し、成功分だけを残す。
3. `cmake --build build --target compare` と `cmp -s baserom.gba build/pokeemerald_jp.gba` でROM一致を確認する。
4. 新規BGM/SE用に `mode=authored` を追加し、MIDIとサンプルからM4Aを生成する経路を整える。
5. マップヘッダのBGM変更UIやドキュメントは、`mode=authored` 経路が固まってから追加する。

## レビュー基準

- 既存BGM/SEの移行は、ROM完全一致を確認する。
- opaque な `.bin` を、編集しやすいソースの代わりとして追加しない。
- `mode=exact` の `preview.mid` は確認用であり、ROM生成の正ではないことを明示する。
- 既存曲も新規曲も、管理単位は `audio/songs/<song_id>/song.json` に統一する。
