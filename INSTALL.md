# ビルド環境セットアップ

このドキュメントは、日本版『ポケットモンスター エメラルド』デコンパイルプロジェクト（pokeemerald-jp）のビルド環境構築手順です。

---

## 動作環境

| OS | 必要条件 |
|---|---|
| Linux | `build-essential`, `git`, `libpng-dev`, `python3-pil`, `gcc-arm-none-eabi`, `binutils-arm-none-eabi`, CMake 3.16以上 |
| macOS | Xcode Command Line Tools、CMake 3.16以上 |
| Windows 10 (build 18917+) | WSL2 |
| Windows 10 (1709+) | WSL |
| Windows Vista/7/8/8.1/10 (1507/1511/1607/1703) | Cygwin |

---

## 必要なパッケージ

### Linux (Debian/Ubuntu)

```sh
sudo apt install build-essential git libpng-dev cmake python3-pil gcc-arm-none-eabi binutils-arm-none-eabi
```

`build-essential` には `make`, `gcc`, `g++` が含まれます。

### Docker（任意）

ホスト環境を汚さずに再現可能なビルド環境を使いたい場合は、同梱の `Dockerfile` も利用できます。通常のUbuntu開発環境ではDockerは必須ではありません。
image build 時に固定 revision の `pret/agbcc` と `pret/pokeemerald-jp` 由来の
`gbagfx`、`preproc`、`gbafix` を `/opt` へインストールします。
ROM は image に含めず、リポジトリを bind mount して使います。

```sh
docker build \
  --build-arg USER_ID="$(id -u)" \
  --build-arg GROUP_ID="$(id -g)" \
  -t pokeemerald-jp-build-opt-tools-check .
```

通常の CMake 構成・ビルド自体には `baserom.gba` は不要です。デコンパイル作業の最終 hard gate として byte-for-byte 比較を行う場合や、`tools/dev/` の抽出・検証ツールを使う場合は、ローカルに `baserom.gba` を用意してください。ROMは配布・コミットしません。

```sh
docker run --rm \
  -v "$PWD:$PWD" \
  -w "$PWD" \
  pokeemerald-jp-build-opt-tools-check \
  sh -lc 'cmake -S . -B build && cmake --build build --target compare -j"$(nproc)"'
```

対話シェルに入る場合:

```sh
docker run --rm -it \
  -v "$PWD:$PWD" \
  -w "$PWD" \
  pokeemerald-jp-build-opt-tools-check
```

### macOS

```sh
xcode-select --install
```

別途 CMake 3.16以上をインストールしてください。

### Windows (Cygwin)

Cygwin Setup で以下のパッケージを追加：
- `make`
- `cmake`
- `git`
- `gcc-core`
- `gcc-g++`
- `libpng-devel`

---

## セットアップ手順

### 1. リポジトリのクローン

```sh
git clone <リポジトリURL>
cd pokeemerald-jp
```

### 2. 日本版ROMの準備（任意: 手動照合・抽出用）

手動の byte-for-byte 比較や `tools/dev/` の抽出・検証ツールを使う場合は、日本版『ポケットモンスター エメラルド』のROMファイルをリポジトリルートに `baserom.gba` として配置します。

**注意**: ROMファイルは著作権保護のため配布しません。自身で所有する日本版ROMを使用してください。

`baserom.gba` を使う場合は、正しいROMであることを以下のSHA-1ハッシュと照合します：

```sh
sha1sum baserom.gba
# d7cf8f156ba9c455d164e1ea780a6bf1945465c2  baserom.gba
```

### 3. agbcc のインストール

matching C のビルドには、固定 revision の `pret/agbcc` が必要です。
この開発環境ではリポジトリの隣に `/home/arash/workspaces/agbcc` を置く構成を基本とします。別の場所を使う場合は、プロジェクトのCMake設定に従って `AGBCC_ROOT` を指定してください。Dockerを使う場合は image 内の固定 revision を利用できます。

```sh
AGBCC_REV=da598c1d918402c42c0c0d7128ba14567f3175e9
git clone https://github.com/pret/agbcc.git /tmp/agbcc
cd /tmp/agbcc
git checkout "$AGBCC_REV"
./build.sh

sudo install -d "/opt/pokeemerald-jp/agbcc-$AGBCC_REV/bin"
sudo install -d "/opt/pokeemerald-jp/agbcc-$AGBCC_REV/lib"
sudo install -d "/opt/pokeemerald-jp/agbcc-$AGBCC_REV/include"
sudo install -m 755 agbcc old_agbcc agbcc_arm "/opt/pokeemerald-jp/agbcc-$AGBCC_REV/bin/"
sudo install -m 644 libgcc.a libc.a "/opt/pokeemerald-jp/agbcc-$AGBCC_REV/lib/"
sudo cp -a libc/include/. "/opt/pokeemerald-jp/agbcc-$AGBCC_REV/include/"
sudo cp -a ginclude/. "/opt/pokeemerald-jp/agbcc-$AGBCC_REV/include/"
printf '%s\n' "$AGBCC_REV" | sudo tee "/opt/pokeemerald-jp/agbcc-$AGBCC_REV/REVISION" >/dev/null
```

### 4. その他のビルドツールのインストール

```sh
BUILD_TOOLS_REV=6806c3e507da87a883b437f048969a45b38250c8
git clone https://github.com/pret/pokeemerald-jp.git /tmp/pokeemerald-jp-tools
cd /tmp/pokeemerald-jp-tools
git checkout "$BUILD_TOOLS_REV"

grep -q '^#include <stdexcept>' tools/preproc/asm_file.cpp || sed -i '/^#include <cstdarg>/a #include <stdexcept>' tools/preproc/asm_file.cpp
grep -q '^#include <stdexcept>' tools/preproc/c_file.cpp || sed -i '/^#include <memory>/a #include <stdexcept>' tools/preproc/c_file.cpp

make -C tools/gbagfx
make -C tools/preproc
make -C tools/gbafix

sudo install -d "/opt/pokeemerald-jp/build-tools-$BUILD_TOOLS_REV/bin"
sudo install -m 755 tools/gbagfx/gbagfx tools/preproc/preproc tools/gbafix/gbafix "/opt/pokeemerald-jp/build-tools-$BUILD_TOOLS_REV/bin/"
printf '%s\n' "$BUILD_TOOLS_REV" | sudo tee "/opt/pokeemerald-jp/build-tools-$BUILD_TOOLS_REV/REVISION" >/dev/null
```

CMake は `gbagfx`、`preproc`、`gbafix` を PATH から探し、見つからない場合は
`/opt/pokeemerald-jp/build-tools-6806c3e507da87a883b437f048969a45b38250c8/bin`
を使用します。別の場所へ入れる場合は `-DBUILD_TOOLS_ROOT=...` を指定してください。
`arm-none-eabi-*` は system 側のものを使用します。

### 5. CMake の構成

```sh
cmake -S . -B build
```

ビルドディレクトリ名は、プロジェクト設定に合わせて `build` を使用してください。

### 6. ビルド

```sh
cmake --build build --parallel
```

正常に完了すると `build/pokeemerald_jp.gba` が生成されます。

---

## ビルド結果の確認

### Matching の確認

```sh
cmake --build build --target compare
```

デコンパイル変更の最終確認では、ローカルに正しい `baserom.gba` がある場合に byte-for-byte 比較も行います。

```sh
cmp -s baserom.gba build/pokeemerald_jp.gba
```

SHA-1: `d7cf8f156ba9c455d164e1ea780a6bf1945465c2` と一致すれば成功です。

### エミュレータで実行

生成された `build/pokeemerald_jp.gba` を GBA エミュレータで起動できます。

---

## クリーンと再検証

通常のC/ASM/linker変更では、まずインクリメンタルに次を実行します。

```sh
cmake --build build --target compare
```

`clean` は stale なC/ASM/linker生成物が疑われ、限定再生成では解決できない場合にだけ使用してください。`distclean` は `build/graphics` や `build/audio` などの変換済みasset生成物まで削除するため、通常検証では使用しません。fresh build directory を毎回作る運用もしません。

---

## トラブルシューティング

### ビルドが失敗する場合

1. 必要なパッケージが全てインストールされているか確認
2. `gbagfx`、`preproc`、`gbafix` が PATH または `BUILD_TOOLS_ROOT/bin` にあるか確認
3. `cmake -S . -B build` を再実行してからビルド

### SHA-1 が一致しない場合

1. `cmake --build build --target compare` の結果と、生成ROMの期待 SHA-1 を確認
2. テキスト等を編集している場合は、編集内容がバイト数を超えていないか確認
3. `cmake --build build --parallel` で再ビルド

---

## 上流プロジェクト

本プロジェクトのビルドシステムは [pret/pokeemerald](https://github.com/pret/pokeemerald) から派生しています。
詳細なビルドオプションについては上流のドキュメントも参照してください。
