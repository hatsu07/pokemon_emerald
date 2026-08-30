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

### Docker

ホストに Docker がある場合は、同梱の `Dockerfile` でビルド環境を作れます。
image build 時に固定 revision の `pret/agbcc` を `/opt` へインストールします。
ROM は image に含めず、リポジトリを bind mount して使います。

```sh
docker build \
  --build-arg USER_ID="$(id -u)" \
  --build-arg GROUP_ID="$(id -g)" \
  -t pokeemerald-jp-build .
```

以降のビルドは、リポジトリ直下に `baserom.gba` を置いた状態で実行します。

```sh
docker run --rm \
  -v "$PWD:$PWD" \
  -w "$PWD" \
  pokeemerald-jp-build \
  sh -lc 'tools/build_deps/build_tools.sh && cmake -S . -B build && cmake --build build --target compare -j"$(nproc)"'
```

対話シェルに入る場合:

```sh
docker run --rm -it \
  -v "$PWD:$PWD" \
  -w "$PWD" \
  pokeemerald-jp-build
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

### 2. 日本版ROMの準備

日本版『ポケットモンスター エメラルド』のROMファイルをリポジトリルートに `baserom.gba` として配置します。

**注意**: ROMファイルは著作権保護のため配布しません。自身で所有する日本版ROMを使用してください。

正しいROMであることを確認するには、以下のSHA-1ハッシュと照合します：

```sh
sha1sum baserom.gba
# d7cf8f156ba9c455d164e1ea780a6bf1945465c2  baserom.gba
```

### 3. agbcc のインストール

matching C のビルドには、固定 revision の `pret/agbcc` が必要です。
CMake は既定で `/opt/pokeemerald-jp/agbcc-da598c1d918402c42c0c0d7128ba14567f3175e9`
を優先します。別の場所へ入れる場合は `AGBCC_ROOT` を指定してください。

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

現時点では移行中のため、上記の `/opt` 版が存在しない場合に限り
`tools/build_deps/agbcc` の checkout を fallback として使います。

### 4. その他のビルドツールのビルド

```sh
tools/build_deps/build_tools.sh
```

このスクリプトは、system install されていない場合の fallback として残している
`tools/build_deps/` 以下のビルドツール（gbagfx、preproc、gbafix）をコンパイルします。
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

SHA-1: `d7cf8f156ba9c455d164e1ea780a6bf1945465c2` と一致すれば成功です。

### エミュレータで実行

生成された `build/pokeemerald_jp.gba` を GBA エミュレータで起動できます。

---

## クリーンビルド

```sh
cmake --build build --target clean
cmake --build build --parallel
```

---

## トラブルシューティング

### ビルドが失敗する場合

1. 必要なパッケージが全てインストールされているか確認
2. `tools/build_deps/build_tools.sh` を再実行
3. `cmake -S . -B build` を再実行してからビルド

### SHA-1 が一致しない場合

1. `baserom.gba` が正しいROMかを確認
2. テキスト等を編集している場合は、編集内容がバイト数を超えていないか確認
3. `cmake --build build --parallel` で再ビルド

---

## 上流プロジェクト

本プロジェクトのビルドシステムは [pret/pokeemerald](https://github.com/pret/pokeemerald) から派生しています。
詳細なビルドオプションについては上流のドキュメントも参照してください。
