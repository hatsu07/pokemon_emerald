# Pokémon Emerald permanent notes

<!-- BEGIN NON_NEGOTIABLE_WORK_GRANULARITY_RULES -->
## 0. 最優先: 作業粒度・commit・C owner

**この節は、NOTES内の他の効率・batch運用記述より優先する。**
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

GitHub-first / cloud-CIの各単位:

```text
GitHub上でcandidate edit
-> source / ownership / ABI / symbolの静的レビュー
-> 作業ブランチへcandidate commit（未accept）
-> GitHub Actionsでcompile / link
-> affected-module object / symbol / relocation / linker proof
-> CMake compareの期待ROM checksum gate
```

結果:

```text
全required gateがPASS
    -> candidate commitを保持
    -> repository CI基準でaccepted

CI build / module proof / checksumのいずれかがFAIL
    -> 失敗した単位だけGitHub上で修正またはrevert
    -> failure diagnosticを残す
    -> 他の独立候補まで巻き戻さない
```

GitHub上のcandidate commitは作業ブランチ上の中間成果であり、
それ自体をROM一致済み・acceptedとは扱わない。
既知のchecksum mismatchをaccepted状態へ取り込まない。

現在の `compare` は生成ROMのSHA-1を `cmake/checksums/rom_jp.sha1` と照合する。
これはrepositoryのexpected-ROM checksum gateであり、
Actions内で `baserom.gba` とliteral `cmp` を実行するものではない。
結果は「ROM SHA-1/checksum PASS」と記録し、
実行していないbyte-by-byte `cmp` を主張しない。

workflowに対象module固有のobject / symbol / relocation / linker proofがない場合は、
CIへproof stepを追加する。full buildだけでmodule proofを代替しない。

1候補の失敗を理由に、独立にproof済みの成功候補を捨てない。

ただし、同一translation unit内で相互依存が強く、
部分rollback / 部分修正では意味やlayoutを壊す場合は、
そのtranslation unit / 機能群をatomic acceptance単位として扱う。

絶対条件:

```text
- candidate commitとaccepted判定を混同しない
- PASS / FAILは対象commit SHAに紐づくGitHub Actions resultに基づく
- module-specific proofが不足しているcandidateをacceptedにしない
- repository compareのSHA-1 gateとliteral byte comparisonを混同しない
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
1. GitHub上の対象working branchの最新HEADとtracked files/blob SHA
2. NOTESのこの「0. 最優先」節
3. Authority / 絶対ルール / matching-C rules
4. GitHub上の対象branchと直近の関連commit
5. 最新HEADと完全一致するGitHub Actions run / jobs / logs / artifacts
6. GitHub上の未完了候補・proof状況から次アクションを決定
```

の順に解釈する。

GitHubのtracked sourceと、対象commitに紐づくGitHub Actionsのbuild/proof/checksum結果をauthorityとして扱う。
ローカルcheckoutやローカルbuild artifactは通常作業の前提にしない。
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
- GitHub直接編集とGitHub Actionsクラウド検証の役割分担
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

現在状態はGitHubの対象working branch、commit履歴、および対象commit SHAに紐づくGitHub Actions resultだけで管理する。手動更新のHANDOFFや進捗snapshotは使用しない。

---

## 1. Authority

情報の種類ごとにauthorityを分ける。

```text
tracked source / repository history
    -> GitHubの対象working branch

build / compile / link / module proof / ROM checksum
    -> 対象commit SHAに紐づくGitHub Actions runとそのlogs / artifacts

local checkout / local build tree
    -> routine workflowでは使用しない。ユーザーが明示的にlocal作業を依頼した場合のみ別途扱う
```

GitHub上の対象working branchを、tracked sourceの唯一の編集基準とする。
ファイル更新前に最新blob SHAを取得し、競合時は再取得してreconcileする。

GitHub Actionsのresultは必ずcandidateの正確なcommit SHAと照合する。
別commitの成功run、古いrun、cancelled runを現在candidateのproofとして流用しない。

通常作業ではユーザーのUbuntu checkout、build tree、ROMを前提にせず、
ローカル同期やローカルコマンドの実行を要求しない。
ユーザーが明示的にlocal verificationを依頼した場合だけ、その依頼範囲で扱う。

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
- routine build / verificationはGitHub Actions cloud runnerで行う
- candidate commitは対象commit SHAのActions resultが揃うまで未accept
- ROM matchingのrepository gateはCMake compareのexpected SHA-1 check
- compareのSHA-1 PASSをliteral byte-by-byte cmpと表現しない
- workflowに対象moduleのproofがなければCIへproof stepを追加する
- prototype / type / semanticsを推測だけで確定しない
- consumer / xref / ELF / ROM / ABI / structure proofを優先
- 各module単位のsymbol/layout/relocation/ROM checksum証明を維持する
- ROM checksum mismatchをaccepted状態にしない
- default branchへのmergeやforce-pushは明示依頼時のみ
- unrelated / untracked filesを触らない
- baserom.gbaのupload / attachment / redistributionを要求しない
- local Ubuntu作業を通常のfallbackにしない。ユーザーの明示依頼時のみ
```

禁止:

```text
git reset --hard
git clean -fd
unrelated file削除
.git/info/exclude自動変更
既知のROM checksum mismatchをaccepted状態としてcommit / merge
repository編集用の.sh生成・ダウンロード・ローカルrunner実行
```

失敗時:

```text
- 対象Actions runのlogsを調査する
- CI infrastructure failureとcandidate compile/proof failureを分離する
- candidate failureは対象scopeだけGitHub上で修正またはrevert
- workflow / verifier failureはcandidate failureと区別してCI側を修正
- 既にproof済みのC candidateは不用意に捨てない
- 修正後は新しいcommit SHAのActions runでproofをやり直す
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
- CI proofは対象commit SHAとworkflow run IDを記録する
```

matching-Cを複数moduleで進める場合の基本形:

```text
3-8 module程度を一括analysis
    ->
2-5 module程度を一括source / ABI / symbol proof
    ->
関連する候補をGitHub上でまとめてcandidate commit
    ->
GitHub Actionsでcompile / link
    ->
affected moduleのobject / symbol / relocation / linker proof
    ->
CMake compareのexpected ROM SHA-1 gate
    ->
全required gateがPASSしたmoduleだけaccepted
```

FAILしたmoduleは対象scopeだけGitHub上で修正またはrevertする。
1件失敗しても、独立にPASSしている候補のproofは捨てない。
candidate commitは作業branch上の中間成果であり、Actions proof前にacceptedとは扱わない。
Actionsがinfra failure / cancelled / disabledの場合は、その状態を明記し、
自動的にlocal Ubuntu作業へ切り替えない。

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

### GitHub反映とcloud acceptance

```text
GitHub上で対象ファイルを直接編集
current file / blob SHA / branchを確認
ASM -> C / semantic rename where proven
all tracked references rewrite
CMake/linker update
対象ファイルだけcandidate commit
GitHub Actions runを対象commit SHAで特定
compile / link
affected object / symbol / relocation / linker proof
CMake compare expected SHA-1 gate
PASS -> repository CI基準でaccepted
FAIL -> 失敗scopeだけGitHub上で修正またはrevert
```

ChatGPTはユーザーのlocal build treeやROMへアクセスしたと主張しない。
通常のverificationはGitHub Actionsで実施する。
Actionsで必要なmodule-specific proofが不足していればworkflowへ追加する。
GitHub Actionsが利用できない場合はその制約を説明し、local実行へ自動fallbackしない。

ROM mismatch診断はCI log / uploaded artifactから対象symbol、module slice、relocation、
linker mapを絞って行う。literal `cmp` を行っていない場合、
SHA-1 checksum matchをbyte-by-byte comparisonと表現しない。

---

## 10. GitHub直接編集 / GitHub Actions cloud verification

### GitHub側で行うこと

```text
対象working branchを確認
current file contents / blob SHAを取得
過去の類似commitと既存ownerを調査
対象ファイルをGitHub上で直接編集
変更対象とdiffを確認
作業branchへcandidate commit
commit SHAと変更ファイルを再取得して確認
対象commit SHAのActions runを確認
compile / link / module proof / compare logsを確認
```

- repositoryの変更にdownloadable `.sh` を使わない。
- `guarded_sh_runner`、downloads queue、local bridge、Chrome extensionを作業経路にしない。
- GitHub Connectorが利用できる場合、source edit / commitを直接行う。
- GitHub APIが利用できない場合はその制約を説明し、`.sh` 方式へ戻さない。
- candidate commitはActionsのrequired gatesがPASSするまで未accept成果として扱う。
- 同じファイルの更新前には必ず最新blob SHAを取得し、競合時は再取得してreconcileする。
- default branchへのmerge、force-push、履歴書き換えは明示依頼なしに行わない。

### GitHub Actionsで行うこと

```text
workflow: .github/workflows/rom-exact-build.yml
runner: GitHub-hosted ubuntu-22.04
toolchain: repository Dockerfileのpinned agbcc / build tools
asset cache: build/graphics と build/audio
standard ROM check:
cmake --build build --target compare --parallel 2
```

現行workflowはconverted graphics/audio assetsをcacheから復元し、
pinned toolchain imageを構築してからROM build / compareを実行する。
C / ASM / linker outputsはrunner上でbuildする。

詳細module proofは共通エンジンで実行する。

- `cmake/matching_proof.cmake` が `register_matching_proof(...)` と集約target `matching_proof_all` を提供する。
- `tools/dev/verify_matching_module.py` がcandidate object、symbol size/address、relocation target、partial-link selectorの存在・順序を検証する。
- TEXT_SIZES は arm-none-eabi-objdump -h でcandidate objectの実際の .text section sizeを検証する。ELFの .size metadataだけでは不十分。
- .text section size一致もbyte-exact proofではない。各関数の生成assembly/disassemblyを元ASMと照合し、instruction sequenceとliteral pool offsetも確認する。Run #16ではCopyDomeTrainerNameが0x78 bytesでも命令列が異なり、CopyDomeBrainTrainerNameは命令列の相違に加えて .text が0x2C bytesだった。

- tools/build_deps/compile_agbcc.py の --symbol-size は生成assembly末尾へ .size directiveを追加するだけで、machine codeや .text sectionを縮小しない。expected function sizeと実際の .text sizeの両方をproofする。

- `cmake/berry_crush_matching_accessors.cmake` と `cmake/battle_dome_matching_accessors.cmake` は共通registryへ登録済み。
- `compare` は `matching_proof_all` に依存するため、標準の `cmake --build build --target compare --parallel 2` で登録済みmodule proofとROM checksum gateの両方が実行される。
- 新しいmatching-C moduleは対応するaccessor CMake fileで `register_matching_proof(...)` を呼び出す。workflowへmodule専用shell stepを複製しない。
- proof reportは `build/matching_proofs/<module>.txt` に出力され、Actions artifactとして保存する。

この共通proofはobject / symbol / relocation / linker配置の構造検証であり、機械語byte一致そのものではない。
最終hard gateは引き続き生成ROM全体のexpected SHA-1照合である。

`compare` は生成ROMを `cmake/checksums/rom_jp.sha1` の期待SHA-1と照合する。
これはrepositoryのexpected-ROM checksum gateであり、
Actions runnerに `baserom.gba` を置いてliteral `cmp` するものではない。
resultは「ROM SHA-1/checksum PASS」として記録し、literal byte comparisonと混同しない。

### Local environment

通常の作業ではユーザーのUbuntu環境、local checkout、local build treeを使用しない。
ユーザーにbranch同期、CMake build、ROM読み取りcommandを依頼しない。

ユーザーが明示的にlocal作業を希望した場合だけ別途対応する。
GitHub Actionsが利用できない場合も、まずCIの制約・原因を説明し、
自動的にlocal実行へ切り替えない。

`baserom.gba` のupload / attachment / redistributionを要求しない。

### Build hygiene

- 変更していない画像・音声などのassetsは通常のverificationで再変換しない。
- 現行Actionsは `build/graphics` と `build/audio` の変換済み生成物をcacheする。
- 通常のC / ASM / linker変更では `distclean` を使用しない。
- `distclean` は `build/graphics` と `build/audio` の変換済み生成物も削除する強いcleanであり、assets全再生成時だけ使用する。
- stale artifactが疑われる場合も、CI内で必要なC / ASM / linker生成物だけを限定的に再生成し、画像・音声assetsは保持する。
- routine verificationのためにassets-inclusive fresh buildを行わない。
- `git archive` shadowはsource変更漏れの確認に使えるが、assetsを含むfull buildは原則行わない。

### CI diagnostics

必要なdiagnosticはActions logまたはartifactとして対象を絞って保存する。
対象symbolの `nm` / `objdump` / `readelf`、relocation、partial-link section、
linker mapを優先し、巨大なfull inventoryを出さない。

---

## 11. ChatGPT / GitHub運用境界

ChatGPTが担当する:

```text
- GitHub上の対象branch / file / historyを調査する
- repository sourceをGitHub上で直接修正する
- 変更内容をcandidate commitとしてGitHubへ反映する
- commit / diff / affected pathsを再取得して確認する
- 対象commit SHAのGitHub Actions runを監視・調査する
- CI build / module proof / ROM checksum結果を分析する
- PASS / FAILに応じてGitHub上で追加修正する
- candidate-specific proofが不足する場合はworkflowへ追加する
```

ユーザーに通常依頼しない作業:

```text
- local checkoutへのbranch同期
- local CMake build / compare
- ROM読み取りを伴う検証
- local object / symbol / relocation / linker proof
- baserom.gbaのupload
```

運用上の絶対条件:

```text
- repository編集のために .sh を生成・ダウンロード・実行させない
- queue runner / bridge / Chrome extensionを前提にしない
- ROMのuploadを要求しない
- GitHub commitをCI proofの代わりにしない
- CI resultは対象commit SHAと照合する
- module-specific proofがないcandidateをacceptedにしない
- compareのSHA-1 PASSをliteral byte-by-byte cmpと表現しない
- local Ubuntu作業へ自動fallbackしない
- required CI gates未実施の変更は未acceptと明記する
```
