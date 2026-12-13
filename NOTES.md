# Pokémon Emerald permanent notes

<!-- BEGIN NON_NEGOTIABLE_WORK_GRANULARITY_RULES -->
## 0. 最優先: 作業粒度・commit・C owner

**この節は、HANDOFF / NOTES 内の他の効率・batch運用記述より優先する。**
新しいChatGPTチャットでは、作業開始前に必ずこの節を固定ルールとして扱う。

### 0.1 できるだけ一括で処理する

```text
- 1関数 = 1 batch / 1 commit をデフォルトにしない
- 同じ本来の translation unit / owner / 機能群で、依存関係とproof条件を共有できるものはまとめる
- analysisは複数候補を一括で行い、proofも安全に分離可能な複数候補を一括batchで試す
- 小さな成功のたびに止まらず、ユーザーが「次の対応を進めて」と依頼している間は同一workstreamを継続する
```

`1 turn = 1 focused deliverable` の意味は:

```text
1 turn = 1つの焦点を持った実行可能batch / 成果物
```

であり、

```text
1 turn = 1関数だけ
1 batch = 1関数だけ
```

という意味ではない。

### 0.2 候補commitとacceptanceを分離し、失敗時は対象だけ修正する

一括batchでは候補を可能な限り独立したacceptance単位に分ける。

GitHub-firstの各単位:

```text
GitHub上でcandidate edit
-> source / ownership / ABI / symbolの静的レビュー
-> 作業ブランチへcandidate commit（ROM検証前・未accept）
-> ユーザー環境でincremental compare
-> object / symbol / relocation / linker proof
-> ROM byte-exact verification
```

結果:

```text
PASSした単位
    -> candidate commitを保持
    -> ROM一致済みとしてaccept

FAILした単位
    -> 失敗した単位だけGitHub上で修正またはrevert
    -> failure diagnosticを残す
    -> 他の独立候補まで巻き戻さない
```

GitHub上のcandidate commitは作業をローカルへ届けるための中間成果であり、
それ自体をROM一致済み・acceptedとは扱わない。
既知のROM mismatchを意図的にaccepted状態へ取り込まない。

1候補の失敗を理由に、独立にproof済みの成功候補を捨てない。

ただし、同一translation unit内で相互依存が強く、
部分rollback / 部分修正では意味やlayoutを壊す場合は、
そのtranslation unit / 機能群をatomic acceptance単位として扱う。

絶対条件:

```text
- ROM完全一致がhard acceptance gate
- candidate commitとaccepted判定を混同しない
- PASS / FAILはユーザーのローカル検証結果に基づいて判断
- default branchへのmergeやforce-pushは明示依頼時のみ
```

### 0.3 C化はASM split単位ではなく本来のtranslation unit / 機能単位

ASMファイル名が人工的なsplitであっても、そのsplit名をC ownerにしない。

例:

```text
asm/foo_before_x.s
asm/foo_after_x_before_y.s
asm/foo_after_y.s
```

をそのまま:

```text
src/foo_before_x.c
src/foo_after_x_before_y.c
src/foo_after_y.c
```

へ機械的に変換しない。

原則:

```text
- 本来のowner / translation unitを調査する
- 既存のcanonical C ownerがあればそこへ統合する
- 無ければ本来のowner名でCファイルを作る
- 同一機能のsplit ASM群は、可能な限り同じC translation unitへ集約する
- linker順序維持のために必要なobject splitと、ソース上のC owner設計を混同しない
```

C化前に最低限確認する:

```text
related ASM split files
linker object order
existing src/include owner
global/static data ownership
callbacks/function-pointer tables
past analogous conversion commits
upstream correspondence when useful
```

新規Cファイルを作る場合も、**ASM split境界ではなく本来の機能境界**を採用する。

### 0.4 新チャット開始時の読み取り順

新しいChatGPTチャットでは:

```text
1. HANDOFFの現在状態・対象branch・未同期の有無
2. NOTESのこの「0. 最優先」節
3. Authority / 絶対ルール / matching-C rules
4. GitHub上の対象branchと直近の関連commit
5. ユーザーが提示した最新のローカル検証結果
6. 現在workstreamの次アクション
```

の順に解釈する。

GitHubのtracked source、ローカルcheckoutの未commit変更、
ローカルbuild artifact、ROM検証結果はそれぞれ別のauthorityとして扱う。
過去のrunner出力や古いsnapshotを現在状態として扱わない。

過去の「1件ずつ進める」慣行や直近batchの細かい粒度が、
この節と衝突する場合は **この節を優先する**。
<!-- END NON_NEGOTIABLE_WORK_GRANULARITY_RULES -->

このファイルは **基本的に更新しない恒久情報**だけを保持する。

含めるもの:

```text
- プロジェクトの不変目的
- ROM一致のacceptance rule
- 禁止事項
- matching-C toolchain
- 再利用可能なmatching-C知識
- 標準proof手順
- GitHub直接編集とローカル検証の役割分担
```

含めないもの:

```text
- 現在HEAD / branch
- 最新result
- 最近のgit log
- 現在の優先batch
- Batch履歴
- 完了commit一覧
- 一時的な「次にやること」
- 過去時点の進捗snapshot
```

現在状態は `HANDOFF.md`、GitHubの対象branch、ユーザーが提示した最新のローカル検証結果で管理する。

---

## 1. Authority

情報の種類ごとにauthorityを分ける。

```text
tracked source / repository history
    -> GitHubの対象working branch

local uncommitted changes / local build tree / generated artifacts
    -> ユーザーの現在のUbuntu checkout

ROM exactness / build success
    -> ユーザーが現在のcheckoutで実行した検証結果
```

GitHub上の対象working branchを、ChatGPTが編集するtracked sourceの基準とする。
ただし、ローカルcheckoutに未commit変更がある可能性を無視して上書き・破棄してはならない。
ローカル検証前にユーザーが対象branchを同期していることを確認し、
同期前のlocal snapshotをGitHubの最新状態と同一視しない。

過去チャット、古いhandoff、古いrunner result、古いcommit一覧は
現在状態のauthorityではない。古い状態へ合わせるためのresetはしない。

---

## 2. 最重要目的

`baserom.gba` と **byte-for-byte完全一致**を維持したまま、

```text
raw / unknown / numeric-pointer / ASM gameplay logic
    ->
meaningful labels / semantic names / matching C / editable assets
```

へ段階的に変換する。

最終像:

```text
gameplay/application logic -> mostly C
startup/vendor/runtime      -> intentional ASM allowed
data/assets                 -> semantic C/ASM/editable assets
ROM equality                -> always PASS
```

ASM維持可:

```text
crt0 / startup
vendor library
compiler/runtime support
低レベルABI/hardware code
generated graphics/audio assets
byte-exact asset data
```

---

## 3. 絶対ルール

```text
- tracked sourceの編集基準はGitHubの対象working branch
- ローカル未commit変更とbuild treeはユーザーのUbuntu checkoutを尊重する
- ROM完全一致が hard acceptance gate
- prototype / type / semanticsを推測だけで確定しない
- consumer / xref / ELF / ROM / ABI / structure proofを優先
- 各module単位のsymbol/layout/ROM-slice証明を維持する
- 作業branchへのcandidate commitはローカルROM検証前でも可。ただしPASS前は未acceptとして明示する
- ROM mismatchをaccepted状態にしない
- default branchへのmergeやforce-pushは明示依頼時のみ
- unrelated / untracked filesを触らない
```

禁止:

```text
git reset --hard
git clean -fd
unrelated file削除
.git/info/exclude自動変更
既知のROM mismatchをaccepted状態としてcommit / merge
```

失敗時:

```text
- targeted backup / rollbackを使う
- rollback後も必要なexact compareを確認
- 既にproof済みのC candidateは不用意に捨てない
- verifier / linker proof engineのバグとcandidate不一致を分離する
```

---

## 4. 効率・proof再利用方針

```text
- 1 turn = 1 focused deliverable を基本にする
- result fileと保存済みproofを優先して再利用する
- 依頼なしのrepo-wide再inventoryをしない
- 同じ成功proofを理由なく再実行しない
- 失敗した同一commandを変更なしでrerunしない
- analysis/document-onlyでは不要なbuildをしない
- nm / objdump / readelf は対象symbolへ絞る
- 成功commit後に別batchへ自動突入しない
```

matching-Cを複数moduleで進める場合の基本形:

```text
3-8 module程度を一括analysis
    ->
2-5 module程度を一括source / ABI / symbol proof
    ->
関連する候補をGitHub上でまとめてcandidate commit
    ->
ユーザー環境でincremental compare
    ->
対象moduleのobject / symbol / relocation / linker proof
    ->
full ROM byte-exact verification
    ->
PASSしたmoduleだけaccepted
```

FAILしたmoduleは対象scopeだけGitHub上で修正またはrevertする。
1件失敗しても、独立にPASSしている候補のproofは捨てない。
candidate commitは作業branch上の中間成果であり、ROM検証前にacceptedとは扱わない。

---

## 5. `unk_*` / `sub_*` semanticization

対象moduleをC化するとき、
意味が証明できる `unk_*` / `sub_*` をそのまま残さない。

```text
upstream correspondence
callers/callees
behavior
global/data ownership
ELF address/size
    ->
semantic name
    ->
C conversion
    ->
all references rewrite
    ->
old-name residual scan
    ->
ROM exact compare
```

全 `sub_*` を先に一括renameするのではなく、
C化対象moduleごとに意味を証明してsemanticizeする。

---

## 6. matching-C toolchain

外部 agbcc checkout:

```text
/home/arash/workspaces/agbcc
```

pinned commit:

```text
da598c1d918402c42c0c0d7128ba14567f3175e9
```

known hashes:

```text
agbcc
031de56eabfe9041040ab57c33a1fc4949a6cfdfc5c9c4746893caf84ac7ebca

old_agbcc
f17a5f73e4689de21c8a8f841d0d6a4889b6d6bdaefeec553a7197c412c80547

agbcc_arm
59509430ec60672e200b3b6fb58e76a2d23b16371d3dd59f0b5c1605194af1e2
```

matching flags / pipeline:

```text
CPPFLAGS:
-I tools/agbcc/include
-I tools/agbcc
-nostdinc
-undef
-std=gnu89

compile:
-mthumb-interwork
-Wimplicit
-Wparentheses
-Werror
-O2
-fhex-asm
-g

CPP
-> PREPROC
-> agbcc
-> append .text/.align
-> arm-none-eabi-as
```

CMake:

```text
project(... NONE) を維持
外部agbcc default = ${CMAKE_SOURCE_DIR}/../agbcc
tools/compile_agbcc.py がmatching-C driver
--symbol-size NAME=SIZE を複数指定可能
```

baserom SHA256:

```text
33f5610b9186b4add09fef68895deb00f552b997b3d133b5a961e5123506343c
```

---

## 7. matching-Cで確立した重要パターン

### 7.1 existing global / absolute local symbol

自然なCでは `extern` を使う。

baseline ELFにglobal symbolが存在しない場合だけ:

```text
symbol = 0xXXXXXXXX;
```

をlinker scriptへabsolute bindingする。

既存globalは再定義しない。
`nm -g` をlink-visible symbolのauthorityとして扱う。

### 7.2 candidate-defined symbol

candidate object自身が定義しているsymbolは、
linker scriptでabsolute assignmentしない。

```text
candidate-defined
    -> candidate自身で自然解決
```

旧ASM objectを外すことで消える旧symbolだけ、
外部参照が残る場合にcompat aliasを検討する。

```text
old_symbol = semantic_new_symbol;
```

条件:

```text
- old symbolは置換対象old objectが定義
- remaining objectからold symbol参照が実在
- new symbolはcandidateからlink-visible
```

### 7.3 existing globalを上書きしない

proof用linkerで既存globalまでabsolute bindingすると、
他moduleのThumb relocationへ影響してfull ROMが変わることがある。

```text
surviving baseline global
    -> natural reuse
```

を原則にする。

### 7.4 numeric ASM literal -> candidate ABS32 relocation

baseline ASMがsymbol relocationではなく数値literalを直接持ち、
candidate Cが `R_ARM_ABS32` を出す場合がある。

同じmodule-relative offsetのalready-linked baserom wordを証拠に
candidate symbolのabsolute valueを求められる。

ただしROM / xref / ABI証拠がある場合のみ使う。

### 7.5 Thumb address表現

```text
ELF function symbol address: bit0=0
Thumb function pointer:      bit0=1
```

binding preflightで両者を混同しない。

### 7.6 raw object `.text` 差分はrelocation-awareに扱う

ASM baselineがabsolute literalを持ち、
C objectがrelocation zero/addendを持つ場合、
pre-link raw bytesは一致しないことがある。

また同一Cファイル内callはassemblerが直接解決し、
baseline ASM側だけrelocationが残る場合がある。

対象例:

```text
R_ARM_ABS32
R_ARM_THM_CALL
R_ARM_THM_JUMP24
```

これらに起因する表現差は診断扱いにし、

```text
real instruction bytes
-> temporary full link
-> module ROM slice
-> full ROM
```

をhard gateとする。

### 7.7 function size metadata

実コードbytesは一致しているが、
old AGBCCのsymbol size metadataだけalignment分短いことがある。

以下がすべて成立する場合のみ:

```text
next function offset exact
.text size exact
.text bytes exact
差が0-3 bytes程度
```

`--symbol-size NAME=SIZE` を使用する。

### 7.8 address-only `nm` symbol

absolute linker symbolは `nm -S` でsizeなしになることがある。

verifier parserは:

```text
address present
size=None
```

も受理する。

### 7.9 CMake absolute binding

複数linker assignmentはsemicolon list事故を避けるため:

```cmake
set(X [=[
foo = 0x12345678;
bar = 0x1234567C;
]=])
```

のようなbracket argumentを使う。

### 7.10 generated verifier

Python heredocを生成するPythonでは
brace / placeholder事故に注意。

可能な限り:

```text
baseline ELF
vs
final ELF
```

を直接比較する。

### 7.11 `git diff --check`

このrepoでは出力なしでnonzeroになる場合がある。

Pythonで直接:

```text
trailing whitespace
conflict marker
```

を検査し、
`git diff --check` は具体的なエラー出力がある場合だけhard failする。

### 7.12 pret header tree

一般的なpretのゲーム本体header treeをcurrent repoから
そのまま利用できない場合がある。

proof時は必要に応じて pinned pret tree:

```text
pret/pokeemerald
c65e93f20a5275ab03b07d6f6411096a82a60ffd
```

をTMPへ取得し、

```text
make -f make_tools.mk
make generated
```

で generated headers を作る。

repoへ永続化するmatching Cは、
必要typedef / struct / extern / constantsを持つ
self-contained C とする方針が安全。

---

## 8. ASM維持 / special runtime候補

優先的にASM維持:

```text
asm/crt0.s
asm/agb_flash.s
asm/librfu.s
asm/librfu_stwi.s
asm/librfu_intr.s
asm/librfu_rfu.s
asm/libc.s
asm/m4a.s
asm/libagbsyscall.s
asm/libgcnmultiboot.s
asm/libisagbprn.s
asm/libgcc.s
asm/sound.s
asm/battle_anim_sound_tasks.s
asm/script.s
```

ゲーム本体のmostly-C化に必須ではない。

---

## 9. matching-C 1 batch の標準手順

### analysis

```text
function start/end
ELF address/size
Thumb/ARM
callers/callees
prototype/return type
global reads/writes
static data
callbacks/function pointers
structure offsets
constants/enums
upstream correspondence
semantic names
```

### proof

```text
compile candidate independently
object .text
function offset/size
metadata shim only if proven
relocation-aware object comparison
temp linker replacement
module slice compare
full ROM compare
final ELF symbol compare
```

### GitHub反映とローカルacceptance

```text
GitHub上で対象ファイルを直接編集
current file / blob SHA / branchを確認
ASM -> C / semantic rename where proven
all tracked references rewrite
CMake/linker update
対象ファイルだけcandidate commit
ユーザーがworking branchをローカルcheckoutへ同期
incremental compare
object / symbol / relocation / linker proof
ROM byte-exact verification
PASS -> accepted
FAIL -> 失敗scopeだけGitHub上で修正またはrevert
```

ChatGPTはユーザーのlocal build treeやROMへアクセスしたと主張しない。
ROM依存の検証はユーザーがローカルで実行し、その結果を受けて次のGitHub編集を行う。

ROM mismatch診断:

```bash
cmp -l baserom.gba build/pokeemerald_jp.gba | head -50
arm-none-eabi-objdump -d build/pokeemerald_jp.elf | rg "target_symbol|target_address"
arm-none-eabi-readelf -Ws build/pokeemerald_jp.elf | rg "target_symbol"
```

target-symbol filterで足りる場合は
full `nm` / `objdump` / `readelf` をresultへ出さない。

---

## 10. GitHub直接編集 / ローカル検証手順

### GitHub側で行うこと

```text
対象working branchを確認
current file contents / blob SHAを取得
過去の類似commitと既存ownerを調査
対象ファイルをGitHub上で直接編集
変更対象とdiffを確認
作業branchへcandidate commit
commit SHAと変更ファイルを再取得して確認
```

- repositoryの変更にdownloadable `.sh` を使わない。
- `guarded_sh_runner`、downloads queue、local bridge、Chrome extensionを作業経路にしない。
- GitHub Connectorが利用できる場合、source edit / commitを直接行う。
- GitHub APIが利用できない場合はその制約を説明し、`.sh` 方式へ戻さない。
- candidate commitはROM検証前の未accept成果として扱う。
- 同じファイルの更新前には必ず最新blob SHAを取得し、競合時は再取得してreconcileする。
- default branchへのmerge、force-push、履歴書き換えは明示依頼なしに行わない。

### ユーザーのUbuntu環境で行うこと

```text
repository: /home/arash/workspaces/pokemon_emerald
build system: CMake
standard verification:
cmake --build build --target compare
```

ローカルでのみ可能な操作はユーザーが実行する。必要な場合はcommandを通常のテキストとして提示し、
実行用 `.sh` の生成・添付・ダウンロードを求めない。

ローカル検証前に、ユーザーが対象working branchの最新commitをcheckoutへ同期していることを確認する。
ChatGPTはlocal checkout、`baserom.gba`、build artifactを直接読んだ・検証したと主張しない。
ROMファイルのアップロードを依頼しない。

### Build hygiene

- 変更していない画像・音声などのassetsは通常の検証で再ビルドしない。
- 通常のC / ASM / linker変更では `distclean` を使用しない。
- `distclean` は `build/graphics` と `build/audio` の変換済み生成物も削除する強いcleanであり、assets全再生成時だけ使用する。
- stale artifactが疑われる場合も、必要なC / ASM / linker生成物だけを限定的に再生成し、画像・音声assetsは保持する。
- routine verificationのためにfresh build directoryを作らない。
- `git archive` shadowはsource変更漏れの確認に使えるが、assetsを含むfull buildは原則行わない。

### Local diagnostics

必要な場合だけ、対象を絞ったcommandを提示する。例:

```bash
cmake --build build --target compare
git status --short
git log -5 --oneline --decorate
```

ROM mismatchの調査では、必要な範囲に絞ったsymbol / relocation / linker evidenceを確認する。
`baserom.gba` 自体を回答・添付・再配布しない。

---

## 11. ChatGPT / GitHub運用境界

ChatGPTが担当する:

```text
- GitHub上の対象branch / file / historyを調査する
- repository sourceをGitHub上で直接修正する
- 変更内容をcandidate commitとしてGitHubへ反映する
- commit / diff / affected pathsを確認して報告する
- ユーザーのローカル検証結果を分析する
- PASS / FAILに応じてGitHub上で追加修正する
```

ユーザーのUbuntu環境で行う:

```text
- 必要なbranch同期
- CMake build / compare
- ROM読み取りを伴う検証
- 必要なobject / symbol / relocation / linker proof
- 検証結果をChatGPTへ返す
```

運用上の絶対条件:

```text
- repository編集のために .sh を生成・ダウンロード・実行させない
- queue runner / bridge / Chrome extensionを前提にしない
- ROMのアップロードを要求しない
- GitHub commitをROM一致の証明と混同しない
- local verification未実施の変更は未acceptと明記する
- local verificationの結果なしにROM完全一致を主張しない
```
