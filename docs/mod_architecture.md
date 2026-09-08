# Pokémon Emerald JP Decomp — 将来拡張・ROM改造アーキテクチャ設計

## 1. この文書の目的

本プロジェクトは、まず日本語版 Pokémon Emerald の ROM を `baserom.gba` と byte-for-byte で一致させる decompilation / semanticization を完成させ、その成果を土台として将来的に自由度の高い ROM 改造を行うことを目標とする。

この文書では、以下を長期的な設計方針として定める。

- JP 原作 ROM の完全再現を壊さない
- 未解析データを、将来編集しやすい意味のある形式へ変換する
- 「すべてを C 化する」のではなく、データの性質に応じて C / DSL / JSON / PNG / MIDI 等を使い分ける
- 改造版では、新しい技・特性・フォーム・メガシンカ・AI・イベントなどを追加しやすい構造にする
- AI は単純な技スコアリングだけでなく、コンボ・予測・トレーナー固有戦術まで扱える方向へ拡張する
- 将来の追加要素によって既存コードが巨大な条件分岐の集合にならないよう、責務を分離する
- セーブデータ、デバッグ機能、テストまで含めて「長期運用できる ROM ハック基盤」にする

---

# 2. 最重要原則

## 2.1 原作再現と改造を分離する

原作再現段階では、`baserom.gba` との完全一致を最優先とする。

```text
JP original baserom
        │
        ▼
jp-matching / semanticization
        │
        │ byte-for-byte 完全一致
        │
        ├─────────────► 原作解析・保存用
        │
        └─────────────► mod-main
                           │
                           ├─ battle expansion
                           ├─ smart AI
                           ├─ new moves / abilities
                           ├─ forms / Mega Evolution
                           ├─ new species
                           ├─ new events
                           └─ QoL / new systems
```

原作完全一致ブランチでは、以下を必須とする。

1. ビルド
2. compare
3. 不一致時は `cmp -l` 等で原因を特定
4. 一致するまで修正
5. 一致を確認してからコミット

改造ブランチでは ROM 一致を要求しないが、原作再現側を基準として変更点を明確にする。

---

# 3. 「C 化」ではなく「意味に合った形式へ変換する」

本プロジェクトでは、

> `.inc` や `.incbin` をすべて C にする

こと自体を目的にしない。

目的は、

> 将来、人間が意味を理解して安全に編集できる形式にする

ことである。

## 3.1 推奨表現

| 対象 | 推奨形式 |
|---|---|
| 種族値・タイプ・特性等 | C データ |
| 技情報 | C データ |
| 特性情報 | C テーブル / C 処理 |
| アイテム情報 | C データ |
| 進化 | C テーブル |
| フォームチェンジ | C テーブル |
| トレーナー | C データ |
| AI | C |
| バトルエンジン | C |
| 野生ポケモン | C / JSON 等 |
| NPC 配置 | map JSON 等 |
| イベント | Event Script DSL (`.inc`) |
| NPC のイベント移動 | Movement DSL (`.inc`) |
| バトル演出 | Animation DSL |
| グラフィック | PNG 等の編集可能アセット |
| パレット | PNG / palette source |
| 音楽 | MIDI 等の編集可能ソース |
| 複雑なゲーム処理 | C |

---

# 4. 全体アーキテクチャ

将来的には、ゲームを以下の層に分けて考える。

```text
┌────────────────────────────────┐
│ Game Content                   │
│ Pokémon / Moves / Items / NPC  │
├────────────────────────────────┤
│ Rules                          │
│ Battle / Evolution / AI / EXP  │
├────────────────────────────────┤
│ Script / DSL                   │
│ Events / Movement / Animation  │
├────────────────────────────────┤
│ Engine                         │
│ Map / UI / Audio / Save / I/O  │
├────────────────────────────────┤
│ Tools                          │
│ Build / Convert / Test / Debug │
└────────────────────────────────┘
```

理想は、ゲーム内容を変更するだけなら Engine の内部実装に触らずに済むことである。

---

# 5. ポケモン種族データ

ポケモンの基本情報は C データ化を優先する。

```c
const struct SpeciesInfo gSpeciesInfo[] =
{
    [SPECIES_BULBASAUR] =
    {
        .baseHP        = 45,
        .baseAttack    = 49,
        .baseDefense   = 49,
        .baseSpeed     = 45,
        .baseSpAttack  = 65,
        .baseSpDefense = 65,

        .types =
        {
            TYPE_GRASS,
            TYPE_POISON,
        },

        .abilities =
        {
            ABILITY_OVERGROW,
            ABILITY_NONE,
        },

        .catchRate = 45,
        .growthRate = GROWTH_MEDIUM_SLOW,
    },
};
```

対象例:

- 種族値
- タイプ
- 捕獲率
- 基礎経験値
- EV yield
- 性別比
- タマゴ歩数
- なつき度
- 成長曲線
- タマゴグループ
- 特性
- 色
- フォーム情報
- 図鑑情報への参照

原作一致段階では構造体の padding / alignment / stride に注意し、ROM 上のレイアウトと一致することを確認する。

---

# 6. 技習得

技習得データはポケモン本体から分離する。

```c
static const struct LevelUpMove sBulbasaurLevelUpLearnset[] =
{
    LEVEL_UP_MOVE(1, MOVE_TACKLE),
    LEVEL_UP_MOVE(3, MOVE_GROWL),
    LEVEL_UP_MOVE(7, MOVE_LEECH_SEED),
    LEVEL_UP_END
};
```

将来的には以下を独立して扱う。

- レベル技
- TM / HM
- タマゴ技
- 教え技
- イベント専用技

---

# 7. 進化システム

進化条件は拡張可能な形にする。

```c
enum EvolutionMethod
{
    EVO_LEVEL,
    EVO_ITEM,
    EVO_TRADE,

    EVO_LEVEL_DAY,
    EVO_LEVEL_NIGHT,
    EVO_LEVEL_MOVE_KNOWN,
    EVO_LEVEL_WITH_PARTY_SPECIES,
    EVO_LEVEL_WEATHER,
    EVO_LEVEL_LOCATION,
};
```

```c
struct Evolution
{
    u16 method;
    u16 param;
    u16 targetSpecies;
};
```

より複雑な条件については Context を渡す。

```c
struct EvolutionContext
{
    u16 level;
    u16 heldItem;
    u16 usedItem;

    u16 map;
    u8 timeOfDay;
    u8 weather;

    bool8 traded;
};
```

```c
bool8 CanEvolve(
    const struct Pokemon *mon,
    const struct Evolution *evo,
    const struct EvolutionContext *ctx);
```

新しい進化方法を追加するとき、既存進化コード全体を書き換えなくてよい構造を目指す。

---

# 8. フォームチェンジ

メガシンカだけを特殊ケースとしてハードコードせず、フォーム変化を汎用機構として扱う。

```c
enum FormChangeTrigger
{
    FORM_CHANGE_ITEM,
    FORM_CHANGE_HELD_ITEM,
    FORM_CHANGE_SWITCH_IN,
    FORM_CHANGE_BATTLE_START,
    FORM_CHANGE_HP,
    FORM_CHANGE_WEATHER,
    FORM_CHANGE_TURN_END,
    FORM_CHANGE_MOVE_USED,
};
```

```c
struct FormChange
{
    u16 targetSpecies;
    u16 trigger;
    u16 parameter;
};
```

同じ仕組みで扱える候補:

- Castform
- Cherrim
- Aegislash
- Darmanitan
- Morpeko
- Mega Evolution
- Primal Reversion
- その他将来追加する独自フォーム

---

# 9. 新しい技

技は以下を分離する。

```text
Move data
+
Move effect
+
Battle animation
```

## 9.1 技データ

```c
[MOVE_FLAMETHROWER] =
{
    .type = TYPE_FIRE,
    .power = 90,
    .accuracy = 100,
    .pp = 15,
    .effect = EFFECT_BURN_HIT,
};
```

既存効果を使う新技なら、原則としてデータ追加だけで実装できる構造を目指す。

## 9.2 新しい技効果

新規挙動が必要なら、

```c
enum BattleMoveEffect
{
    ...
    EFFECT_MY_NEW_EFFECT,
};
```

のように識別子を追加し、Battle Core / battle script 側へ処理を追加する。

新技追加のたびに無関係なバトル処理を書き換えない構造を維持する。

---

# 10. 特性

特性は「いつ発動するか」が多岐にわたるため、イベントフック型を目標とする。

```c
enum AbilityEvent
{
    ABILITY_ON_SWITCH_IN,
    ABILITY_BEFORE_MOVE,
    ABILITY_DAMAGE_CALC,
    ABILITY_AFTER_DAMAGE,
    ABILITY_ON_KO,
    ABILITY_END_TURN,
    ABILITY_ON_SWITCH_OUT,
};
```

概念:

```c
RunAbilityEvent(
    ABILITY_END_TURN,
    battler);
```

例:

> HP が半分以下なら素早さ 1.5 倍

という独自特性であれば、速度計算イベントへ処理を追加する。

これにより、Battle Core に巨大な

```c
if (ability == ...)
else if (ability == ...)
```

を無制限に増やすことを避ける。

---

# 11. アイテム

アイテムは役割を分離する。

```c
struct Item
{
    const u8 *name;

    u16 price;

    ItemFieldUseFunc fieldUse;
    ItemBattleUseFunc battleUse;

    u16 holdEffect;
};
```

主な分類:

- フィールド使用
- 戦闘中使用
- 持たせた効果
- 進化アイテム
- フォームチェンジ
- 重要アイテム

新しい進化石などはデータ追加だけで済ませ、特殊な戦闘効果を持つアイテムだけ Battle Item Hook を追加する。

---

# 12. メガシンカ

メガシンカは以下の複数システムにまたがる。

```text
Mega Stone
    ↓
使用可能判定
    ↓
Battle UI
    ↓
1 戦闘 1 回制限
    ↓
Form Change
    ↓
能力値再計算
    ↓
タイプ変更
    ↓
特性変更
    ↓
グラフィック変更
    ↓
アニメーション
    ↓
AI の評価更新
```

メガシンカ固有処理は可能な限り Form Change / Battle Gimmick の共通基盤上に実装する。

```c
struct MegaEvolution
{
    u16 species;
    u16 megaSpecies;
    u16 requiredItem;
};
```

将来的には Mega Evolution 以外の戦闘ギミックも同じ Battle Gimmick 層へ追加できる構造を検討する。

---

# 13. 状態異常・場の状態

戦闘状態は役割ごとに整理する。

```c
struct BattleFieldState
{
    u32 weather;
    u32 terrain;
    u32 fieldEffects;

    u8 trickRoomTurns;
};
```

```c
struct BattleSideState
{
    u32 effects;

    u8 reflectTurns;
    u8 lightScreenTurns;
    u8 tailwindTurns;
};
```

対象:

- 天候
- Terrain
- Room 系
- 壁
- 設置技
- side effect
- 独自フィールド効果

AI も同じ状態データを参照する。

---

# 14. トレーナーデータ

トレーナーは名前・クラス・手持ちだけではなく、将来的に戦術まで持てるようにする。

```c
struct Trainer
{
    const u8 *name;

    u16 trainerClass;

    const struct TrainerParty *party;

    u32 aiFlags;

    const struct TrainerAIProfile *aiProfile;
    const struct TrainerStrategy *strategy;
};
```

ポケモン単位:

```c
struct TrainerMon
{
    u16 species;
    u8 level;

    u16 moves[4];

    u16 item;
    u16 ability;

    u8 nature;

    u8 ivs[6];
    u8 evs[6];
};
```

これにより、ボスごとの明確な構築意図をゲームデータとして表現できる。

---

# 15. Battle AI

## 15.1 目標

単純な「一番点数の高い技を選ぶ AI」だけではなく、

```text
Knowledge
Prediction
Combo Recognition
Position Evaluation
Search
Trainer Personality
Action Selection
```

へ分離する。

```c
struct BattleAI
{
    struct AIKnowledge knowledge;
    struct AIPrediction prediction;
    struct AIComboState combo;

    const struct TrainerAIProfile *profile;
};
```

---

## 15.2 Knowledge — AI が知っている情報

人間らしい AI にするため、ゲーム内部の全情報を常に知っている状態にはしない。

例:

- これまで見た相手の技
- 判明した特性
- 判明した持ち物
- 素早さ関係
- 一度見た控えポケモン
- 過去ターンの行動

```c
struct AIOpponentKnowledge
{
    u16 seenMoves[4];

    u16 knownItem;
    u16 suspectedAbility;

    bool8 knowsSpeedRelation;

    u8 turnsObserved;
};
```

---

## 15.3 Prediction

AI は相手の次の行動を予測できるようにする。

候補:

- 攻撃
- 補助技
- 交換
- Protect 等
- コンボ継続

完全な未来情報ではなく、現在の盤面と観測済み情報から推測する。

---

## 15.4 1～2 手読み

GBA 上で深い総当たり探索を行う必要はない。

```text
AI action
    ├─ opponent likely attack
    ├─ opponent likely switch
    └─ opponent likely setup
```

程度の強い枝だけを評価する。

基本は 1 手読み。

重要な局面のみ 2 手読みを検討する。

---

# 16. AI のコンボ理解

これは特に重要な拡張対象とする。

原作には、

> パーティ構成自体は強いが、AI が構築の意図を理解できず使いこなせない

ケースがある。

代表例として、殿堂入り後のセンリのダブルバトルにおける、

```text
Skill Swap
    +
Slaking / Truant
```

のようなコンボがある。

AI は技単体ではなく、

```text
現在の状態
    ↓
コンボ準備
    ↓
コンボ実行
    ↓
目的達成
    ↓
通常戦術へ移行
```

として理解する。

```c
enum AICombo
{
    AI_COMBO_NONE,
    AI_COMBO_REMOVE_TRUANT,
};
```

例:

```text
SETUP
  ↓
Skill Swap → Slaking
  ↓
COMBO_COMPLETE
  ↓
Normal battle
```

Skill Swap 自体の即時ダメージが 0 でも、

> 今後 Slaking が毎ターン行動できる

という将来価値を評価する。

---

# 17. トレーナー固有 AI

すべてのトレーナーが同じ思考をする必要はない。

```c
struct TrainerAIProfile
{
    u8 aggression;
    u8 prediction;
    u8 switching;
    u8 setupPreference;
    u8 riskTolerance;
};
```

例:

- 一般トレーナー  
  → 予測少なめ、交換少なめ

- ジムリーダー  
  → タイプテーマと構築シナジーを理解

- 四天王  
  → 交換・積み・勝ち筋まである程度考える

- 特殊ボス  
  → 専用 Strategy / Combo を持つ

これにより、

> 同じポケモンでもトレーナーによって戦い方が違う

状態を目指す。

---

# 18. NPC とイベント

## 18.1 NPC の通常移動

普段の NPC 移動はマップデータ側へ置く。

```text
movement_type
movement_range_x
movement_range_y
```

例:

- 固定
- 上下移動
- 左右移動
- 周辺を歩く
- プレイヤーを見る

新しい移動アルゴリズム自体を追加するときだけ C 側を変更する。

---

## 18.2 イベント中の NPC 移動

イベント移動は C 化を目的にしない。

```asm
Movement_OldMan:
    walk_up
    walk_up
    face_right
    step_end
```

この形式は、人間が直接編集できる十分に高水準な DSL である。

将来的な NPC 移動変更は、

```asm
walk_up
walk_left
walk_down
...
```

を書き換えるだけで行えるようにする。

---

## 18.3 イベントスクリプト

イベントも DSL を維持する。

```asm
lock
faceplayer
msgbox Text_Hello
applymovement LOCALID_NPC, Movement_Npc
setflag FLAG_EVENT_DONE
release
end
```

イベントの「流れ」は DSL。

複雑なゲーム処理だけ C にする。

```asm
special DoSomethingComplex
```

```c
void Special_DoSomethingComplex(void)
{
    ...
}
```

原則:

> Event flow = DSL  
> Game logic = C

---

# 19. マップ

マップは C 化しすぎず、編集可能な外部データを使う。

```text
map.json
```

概念:

```json
{
    "width": 30,
    "height": 20,
    "music": "MUS_LITTLEROOT",
    "weather": "WEATHER_NONE",
    "events": []
}
```

対象:

- マップサイズ
- タイル
- NPC 配置
- warp
- trigger
- background event
- music
- weather
- map type

Map Engine 自体は C に置く。

---

# 20. 野生ポケモン

```c
struct WildEncounter
{
    u16 species;
    u8 minLevel;
    u8 maxLevel;
    u8 weight;
};
```

将来的には条件付き遭遇も考慮する。

```c
struct EncounterCondition
{
    u8 time;
    u8 weather;
    u8 season;
};
```

可能になる例:

- 夜だけ出現
- 雨だけ出現
- 特定イベント後のみ出現
- 特定アイテム所持時のみ出現

---

# 21. ストーリー・フラグ・変数

意味不明な raw ID を残さない。

悪い例:

```text
flag 0x827
var  0x43F2
```

良い例:

```c
FLAG_DEFEATED_NORMAN
FLAG_CAUGHT_RAYQUAZA
FLAG_MET_STEVEN
```

ストーリー段階も可能なら意味付けする。

```c
enum StoryProgress
{
    STORY_START,
    STORY_GOT_STARTER,
    STORY_DEFEATED_ROXANNE,
    ...
};
```

---

# 22. 育成システム

以下を独立したルールとして整理する。

- 経験値
- レベル
- 個体値
- 努力値
- 性格
- なつき度
- タマゴ
- 遺伝
- 技遺伝

例:

```c
CalculateExpGain();
CalculateStat();
AddEVs();
GenerateEgg();
InheritMoves();
```

これにより将来的に、

- 現代式経験値
- レベルキャップ
- EV 上限変更
- 性格補正変更
- 新しい育成ルール

を追加しやすくする。

---

# 23. 図鑑

図鑑データと UI を分離する。

```c
struct PokedexEntry
{
    const u8 *category;
    const u8 *description;

    u16 height;
    u16 weight;
};
```

図鑑番号の並びも別テーブルにする。

```text
Hoenn Dex
National Dex
Custom Dex
```

新ポケモン追加時、UI を直接変更せず図鑑データと番号テーブルを追加できる構造を目指す。

---

# 24. UI

UI は ROM 上の生データやアドレスを直接参照しない。

```text
Summary Screen
      ↓
Pokemon API
      ↓
SpeciesInfo
```

データ形式が変わっても UI を壊しにくい構造にする。

対象:

- バトル UI
- Summary
- Bag
- Pokédex
- Party
- PC
- Trainer Card
- Mega Evolution button
- Debug UI

---

# 25. グラフィック

グラフィックは C 化ではなく、編集可能なアセットへ戻す。

```text
PNG
 ↓ build tool
4bpp
 ↓ compression
LZ
 ↓
ROM
```

対象:

- front sprite
- back sprite
- icon
- trainer
- overworld sprite
- tileset
- battle background
- UI graphics
- item icon
- ball graphics

可能な限り ROM 内の opaque binary を直接編集する方式を避ける。

---

# 26. アニメーション

Battle Animation / field animation は DSL を維持する。

例:

```asm
createvisualtask ...
createsprite ...
delay ...
waitforvisualfinish
```

演出の記述は declarative な DSL の方が C より編集しやすい。

複雑な特殊処理のみ C タスクを呼ぶ。

---

# 27. 音楽・SE・鳴き声

可能であれば編集可能なソース形式へ戻す。

```text
MIDI / source
     ↓
converter
     ↓
game audio data
```

分類:

- BGM
- SE
- Cry

opaque な ROM バイナリの直接編集を最終形としない。

---

# 28. セーブデータ

改造版では追加データが必要になる可能性が高い。

例:

- 新しいフラグ
- 新しいクエスト
- 新フォーム
- 新戦闘ギミック
- 新図鑑状態
- QoL 設定

将来的には version を持たせる。

```c
struct SaveBlockMod
{
    u16 version;

    struct QuestData quests;
    struct ModFlags flags;
};
```

```c
#define SAVE_VERSION 3
```

長期開発を行うなら、

```c
MigrateSaveV2ToV3();
```

のような save migration も検討する。

---

# 29. Config

新機能は可能な限り config で有効・無効を切り替えられるようにする。

```c
#define MOD_MEGA_EVOLUTION          TRUE
#define MOD_SMART_AI                TRUE
#define MOD_PHYSICAL_SPECIAL_SPLIT  TRUE

#define MOD_NEW_EXP_SYSTEM          FALSE
```

想定構成:

```text
include/config/
    battle.h
    pokemon.h
    ai.h
    overworld.h
    qol.h
```

---

# 30. デバッグ機能

改造版開発を効率化するため、ゲーム内 Debug Menu を重要機能として扱う。

候補:

- 任意ポケモン生成
- レベル変更
- 技変更
- 特性変更
- 持ち物変更
- 任意マップ warp
- flag / var 操作
- 任意トレーナー戦開始
- 天候変更
- AI 思考ログ
- Battle State 表示

AI デバッグ例:

```text
Earthquake        132
Rock Slide        105
Protect            80
Switch → Milotic  145

Reason:
- predicted Surf
- Water resist
- better board position
- Slaking combo already complete
```

AI が「なぜその行動を選んだか」を可視化できる仕組みを作る。

---

# 31. テスト

## 31.1 原作一致側

必須:

```text
build
compare
cmp
```

完全一致を hard gate とする。

## 31.2 改造版

追加機能には可能な限りテストを用意する。

候補:

```text
test_damage
test_moves
test_ability
test_evolution
test_form_change
test_ai
test_save
```

概念:

```c
TEST(TruantSkillSwap)
{
    ...
    EXPECT_EQ(GetAbility(slaking),
              ABILITY_OWN_TEMPO);
}
```

特に、

- 技効果
- 特性
- 複雑なコンボ
- AI
- セーブ移行

は回帰テストを重視する。

---

# 32. 将来のディレクトリ構成案

```text
src/
    battle/
        battle.c
        damage.c
        moves.c
        abilities.c
        items.c
        forms.c
        gimmicks.c

    ai/
        ai.c
        ai_damage.c
        ai_prediction.c
        ai_combo.c
        ai_switch.c
        ai_knowledge.c

    pokemon/
        pokemon.c
        evolution.c
        breeding.c
        learnsets.c

    overworld/
        map.c
        npc.c
        encounter.c

    save/
    ui/
    audio/

data/
    pokemon/
        species.h
        learnsets.h
        evolutions.h
        forms.h

    moves/
    abilities/
    items/
    trainers/
    encounters/

data/maps/
    ...

scripts/
    ...

graphics/
audio/

include/config/
    battle.h
    pokemon.h
    ai.h
    overworld.h
    qol.h
```

これは最終目標であり、原作完全一致段階で無理にディレクトリを大規模変更する必要はない。

---

# 33. Semanticization 時の判断基準

未解析領域を発見した際は、次の順で考える。

## A. これは何のデータか

例:

- ポケモンデータ
- pointer table
- trainer
- event script
- movement
- graphics
- audio
- battle logic

## B. 将来どう編集したいか

例:

- 数値を変更
- エントリを追加
- イベント順序を変更
- NPC の経路を変更
- PNG を差し替え
- 新しいロジックを追加

## C. 最も自然な表現は何か

```text
C?
ASM macro?
Event DSL?
Movement DSL?
JSON?
PNG?
MIDI?
```

## D. JP 原作完全一致を維持できるか

不確実なら無理に C 化しない。

ASM / macro / labels の方が安全ならそちらを優先する。

---

# 34. 優先順位

## Phase 1 — JP ROM 完全再現

最優先:

- `baserom.gba` 完全一致維持
- `.incbin` の意味付け
- numeric ROM pointer の除去
- `gUnknown_*` 等の解析
- raw table の構造化
- editable graphics / audio 化
- map / event / movement の意味付け

## Phase 2 — Semantic complete

目標:

> 原作の主要ゲームデータを、ROM バイト列を直接理解しなくても編集できる状態

特に:

- Species
- Moves
- Evolutions
- Trainers
- Wild encounters
- Events
- NPC
- Graphics
- Pokédex
- Abilities
- Items

## Phase 3 — Mod foundation

- config
- debug menu
- test infrastructure
- battle module 分離
- AI module 分離
- save extension
- form change framework

## Phase 4 — Gameplay expansion

候補:

- Smart AI
- Trainer-specific strategy
- Combo AI
- New moves
- New abilities
- New Pokémon
- New evolutions
- Form changes
- Mega Evolution
- QoL

## Phase 5 — New content

- 新マップ
- 新NPC
- 新イベント
- 新ストーリー
- 新ボス戦
- 新しいダブルバトル戦術
- オリジナル技・特性

---

# 35. 設計上避けたいこと

## 35.1 何でも C にする

イベント・movement・animation は DSL の方が自然である。

## 35.2 ROM アドレスをゲームロジックに残す

```c
(const void *)0x0852ABCD
```

ではなくシンボルを使う。

## 35.3 新機能を巨大 switch / if へ追加し続ける

特性、フォーム、AI、戦闘ギミックは責務分離する。

## 35.4 AI に内部情報をすべて与える

「強い AI」と「人間らしい AI」は別。

観測情報と推測を導入する。

## 35.5 原作 matching と mod を同時に進める

原作再現側の基準点を失わない。

---

# 36. このプロジェクトが最終的に目指す状態

理想状態は、

```text
ポケモンを追加したい
→ species data を追加

種族値を変更したい
→ SpeciesInfo を編集

新しい技を作りたい
→ move data + 必要なら effect を追加

新しい特性を作りたい
→ ability hook を追加

進化条件を追加したい
→ evolution method を追加

メガシンカを追加したい
→ form / gimmick data を追加

NPC の通常行動を変えたい
→ map data を編集

イベント中の歩き方を変えたい
→ movement DSL を編集

ストーリーを変えたい
→ event DSL を編集

特殊イベント処理を作りたい
→ C special を追加

トレーナーを強くしたい
→ party / AI profile / strategy を編集

センリに Skill Swap + Truant を正しく使わせたい
→ Combo AI strategy を設定
```

というように、

> **変更したい内容と、編集すべき場所が一対一で分かる**

コードベースである。

---

# 37. 長期方針まとめ

1. JP 原作完全一致を基準点として永久に保持する。
2. semanticization では将来の編集性を意識する。
3. C 化そのものを目的にしない。
4. データは C / JSON 等へ、イベントは DSL、画像は PNG 等へ戻す。
5. Battle Core は新技・新特性を追加できる構造へ整理する。
6. Form Change を汎用化し、Mega Evolution 等の基盤にする。
7. AI は Knowledge / Prediction / Combo / Search / Personality に分離する。
8. ボス構築の意図を AI が理解できるよう Trainer Strategy を導入する。
9. Debug / Test / Config / Save migration を後回しにしすぎない。
10. 最終的には「Emerald JP を解析したもの」から「Emerald JP をベースに自由にゲームを作れるもの」へ発展させる。

---

# 38. Open World / World Progression Architecture

将来的に Hoenn 全体を、一本道のストーリー進行に強く依存しないオープンワールド型へ拡張する。

重要な考え方は、

> **地理的な移動自由度と、ストーリーイベントの発生条件を分離する**

ことである。

```text
行ける場所
    ≠
発生できるイベント
```

町やダンジョンへ早い段階で到達できても、前提イベントが未完了ならストーリーイベントだけを発生させない。

---

## 38.1 ストーリーを一本道から依存グラフへ変更する

原作型:

```text
A
↓
B
↓
C
↓
D
```

Open World 型:

```text
             ┌─ Event B ─┐
Start ───────┼─ Event C ─┼─ Major Event E
             └─ Event D ─┘
```

各イベントに明示的な prerequisite を持たせる。

概念:

```c
struct EventRequirement
{
    u16 eventId;

    const u16 *requiredFlags;
    const u16 *forbiddenFlags;

    u8 minBadges;

    bool8 (*extraCondition)(void);
};
```

```c
bool8 CanStartEvent(u16 eventId);
bool8 IsEventComplete(u16 eventId);
```

イベント DSL 側では複雑な条件判定を直接大量に書かず、可能なら共通関数へ集約する。

---

## 38.2 STORY_PROGRESS の単一値に依存しない

Open World では、

```text
VAR_STORY_PROGRESS = N
```

だけで全ストーリー状態を表す方式は避ける。

代わりに独立した状態を組み合わせる。

例:

```text
FLAG_GOT_STARTER
FLAG_MET_STEVEN
FLAG_DEVON_GOODS_DELIVERED

FLAG_BADGE_RUSTBORO
FLAG_BADGE_DEWFORD
FLAG_BADGE_MAUVILLE

FLAG_AQUA_SLATEPORT_DONE
FLAG_MT_CHIMNEY_DONE
```

必要なら、

```c
struct WorldState
{
    u8 badgeCount;
    u8 worldTier;

    // quest / chapter / global states
};
```

のような共通状態を提供する。

---

## 38.3 イベントは順不同でも壊れない設計にする

イベントは少なくとも以下を意識する。

```text
NOT_STARTED
IN_PROGRESS
COMPLETE
```

NPC やマップ状態も進行に合わせる。

例:

```text
Before:
    NPC A は Town にいる

During:
    NPC A は Cave にいる

After:
    NPC A は別の町に移動
```

イベントが再入場・別ルート・別順序で呼ばれても状態が壊れないようにする。

---

## 38.4 秘伝技をルートロックから分離する

`いあいぎり`、`いわくだき`、`なみのり`、`たきのぼり` 等を、

> ストーリー進行に必要な鍵

として使うことを減らす。

代わりに、

- ショートカット
- 隠しエリア
- アイテム
- 強敵
- 探索報酬
- 近道

として利用する。

例:

```text
通常ルート
A ───────────── B

Cut shortcut
A ── Tree ───── B
```

`Cut` を持っていれば短縮できるが、持っていなくても遠回りで進める。

---

## 38.5 Field Ability の独立

将来的にはフィールド能力と戦闘技を分離してもよい。

```c
enum FieldAbility
{
    FIELD_CUT,
    FIELD_SURF,
    FIELD_STRENGTH,
    FIELD_ROCK_SMASH,
    FIELD_WATERFALL,
    FIELD_DIVE,
};
```

```c
bool8 CanUseFieldAbility(enum FieldAbility ability);
```

ただし Open World 方針では、可能な限り Field Ability を必須進行条件にしない。

---

## 38.6 World Tier

敵レベル・トレーナー構成・ショップ等を統一的に扱うため、

```c
enum WorldTier
{
    WORLD_TIER_0,
    WORLD_TIER_1,
    WORLD_TIER_2,
    WORLD_TIER_3,
    WORLD_TIER_4,
    WORLD_TIER_5,
    WORLD_TIER_6,
    WORLD_TIER_7,
    WORLD_TIER_8,
};
```

のような World Tier を導入することを検討する。

Tier は単純なプレイヤーレベルではなく、

```text
badge count
+
major story progress
```

等から決める。

```c
u8 GetWorldTier(void);
```

World Tier の影響候補:

- 野生ポケモン
- 一般トレーナー
- ジムリーダー
- AI
- ショップ
- 報酬
- 一部イベント
- 高難度エリア

---

## 38.7 敵レベルは完全スケーリングにしない

以下は避ける。

```c
enemyLevel = AveragePlayerPartyLevel();
```

完全追従型では、

- レベルアップの成長感が薄れる
- 地域ごとの危険度が消える
- Lv50 コイキング等の不自然さが出やすい

ためである。

---

## 38.8 推奨: 地域基礎値 + World Tier 補正

```c
struct EncounterLevelScale
{
    u8 baseMin;
    u8 baseMax;

    u8 scalePerTier;

    u8 minCap;
    u8 maxCap;
};
```

例:

```text
Route 101

Tier 0:
Lv2-4

Tier 4:
Lv12-16

Tier 8:
Lv20-25
```

```text
Sky Pillar

Tier 0:
Lv30-35

Tier 4:
Lv36-42

Tier 8:
Lv45-50
```

これにより、

> 弱い地域は終盤でも比較的弱い

一方、

> 危険地域は序盤から本当に危険

という世界の個性を維持できる。

---

## 38.9 ジムリーダーは攻略順で構成を変える

単なるレベル倍率ではなく、

```text
何番目のジムとして挑戦したか
```

によって手持ちそのものを変更する。

例:

```text
Roxanne as Gym #1

Geodude
Nosepass
```

```text
Roxanne as Gym #4

Graveler
Anorith
Nosepass
```

```text
Roxanne as Gym #7

Golem
Cradily
Armaldo
Probopass
```

変更対象:

- species
- level
- moves
- held item
- ability
- EV / IV
- AI profile
- combo strategy

概念:

```c
const struct TrainerParty *
GetGymLeaderParty(
    u16 trainerId,
    u8 badgeCount);
```

---

## 38.10 ジム攻略順

ジムは可能な限り順不同にする。

ただしストーリー上重要なジムについては、

```text
minimum badge count
```

程度の緩い条件を設定してもよい。

例:

```c
bool8 CanChallengeNorman(void)
{
    return GetBadgeCount() >= 3;
}
```

これは固定順ではなく、

> 任意の 3 バッジ取得後

なので探索自由度を維持できる。

---

## 38.11 一般トレーナーのスケーリング

一般トレーナーは野生より強めに World Tier へ対応させる。

単純なレベル変更だけでなく、

```text
Tier 0
- 進化前中心
- 技 2～3 個
- 持ち物なし
- Basic AI

Tier 4
- 中間～最終進化
- 技 4 個
- 一部持ち物
- Standard AI

Tier 8
- 最終進化
- 完成した技構成
- 持ち物
- 高 IV / EV
- Smart AI
- Combo Strategy
```

のように質そのものを変える。

---

## 38.12 Smart AI と World Tier の連携

World Tier は AI の強さにも利用できる。

```text
Tier 0
→ 基本的な技選択

Tier 2
→ タイプ相性・KO 判断

Tier 4
→ 交換判断

Tier 6
→ 相手行動予測

Tier 8
→ Combo / 1～2 手読み
```

ボスについては World Tier に関係なく固有 AI Profile を持てる。

---

## 38.13 アイテム配置

Open World では強力な TM やアイテムを序盤から取得できる可能性がある。

これは必ずしも禁止しない。

```text
探索した
↓
強い報酬を早く得た
```

こと自体を Open World の利点として扱う。

ただし、

- Master Ball 級
- ストーリーキーアイテム
- ゲーム進行を破壊するもの
- 伝説イベント関連

は prerequisite を持たせる。

---

## 38.14 ショップ

ショップも World Tier と連携できる。

```text
Tier 0
Poké Ball
Potion

Tier 2
Great Ball
Super Potion

Tier 4
Ultra Ball
Hyper Potion

Tier 6+
Full Restore 等
```

早期に Lilycove 等へ到達しても、最高ランクの商品が即座にすべて並ばないようにする。

---

## 38.15 バッジの役割を再設計する

秘伝技解禁によるルート制限を減らす代わりに、バッジを以下へ利用できる。

- World Tier
- Trainer scaling
- shop unlock
- level cap
- EXP adjustment
- convenience feature
- special challenge
- Gym progression

---

## 38.16 レベルキャップ / EXP 補正

完全自由攻略では、過剰レベリングによってジムをすべて一方的に倒せる問題がある。

強制キャップよりも、

> 適正レベルを超えるほど EXP 取得量を減らす

方式を検討する。

例:

```text
Recommended cap = Lv20

Lv20 以下
→ 100%

Lv25
→ 50%

Lv30
→ 10%
```

プレイヤーの自由を完全には奪わず、過剰育成だけを抑える。

---

## 38.17 伝説ポケモン

重要原則:

```text
その場所へ行ける
≠
伝説イベントが発生する
```

例:

```text
Sky Pillar には早期到達可能
↓
Rayquaza event prerequisite 未達
↓
Rayquaza は出現しない
```

必要条件達成後に world state に応じて出現させる。

---

## 38.18 場所と物語の分離

Open World では以下を徹底する。

```text
Location Access
    │
    └─ 基本的に自由

Story Event Access
    │
    └─ prerequisite graph で管理
```

例:

```text
Lilycove
→ 序盤でも到達可能

Aqua Hideout Event
→ Slateport event complete
AND
Mt. Chimney event complete
```

---

## 38.19 NPC 会話

NPC 会話も World State に対応させる。

例:

```text
Before incident
During incident
After incident
```

イベント未完了なのに完了後の台詞を話す、といった矛盾を避ける。

---

## 38.20 Rival

ライバル戦も固定された一本の `RIVAL_STAGE` だけでなく、

```text
どの encounter を経験したか
```

を管理できる構造を検討する。

Open World では、

> 最初に会った場所によってイベント内容が変わる

ような分岐も可能。

---

## 38.21 Team Aqua / Team Magma

悪の組織イベントは完全順不同ではなく、

```text
Chapter
```

単位にすることを推奨する。

```text
Chapter 1
 ├─ Event A
 ├─ Event B
 └─ Event C

全部または必要条件達成
        ↓

Chapter 2
```

これにより、

- 章内では自由
- 大筋のストーリー整合性は維持

を両立する。

---

## 38.22 Quest System

Open World 化と合わせて Quest System の追加を検討する。

```c
struct Quest
{
    u16 id;

    bool8 (*CanStart)(void);
    bool8 (*IsComplete)(void);

    u16 rewardId;
};
```

分類例:

```text
Main Quest
Side Quest
Gym Quest
Legendary Quest
NPC Quest
```

イベント flag の集合だけでなく、人間が意味を理解しやすい Quest 単位で管理する。

---

## 38.23 Quest Log

探索自由度が高くなるほど、

> 次に何をする予定だったか分からない

問題が発生する。

そのため Quest Log を検討する。

表示候補:

- Active
- Available
- Completed
- Main
- Side
- Gym
- Legendary

目的地を完全に指示する必要はないが、プレイヤーが中断後に復帰できる情報を提供する。

---

## 38.24 World Map

World Map には将来的に、

```text
Gym
Quest
Important Event
Strong Area
Fast Travel
```

等の表示を追加できる。

Open World では UI も進行管理システムの一部として設計する。

---

## 38.25 Fast Travel

移動量増加への対策として、

> 一度訪れた主要地点

への Fast Travel を検討する。

Fly を従来通りの必須 HM として扱わず、

- map discovery
- badge
- Field Ability
- story unlock

等で解禁できるようにする。

---

## 38.26 移動 QoL

Open World 化では移動時間が増えるため、以下を早期利用可能にすることを検討する。

- Running
- Bicycle
- Fast Surf
- Fast Travel
- simplified field moves

探索自由度が高くても移動が苦痛にならないことを重視する。

---

## 38.27 Softlock 防止

Open World 化では Softlock リスクが大幅に増える。

特に、

```text
NPC が道を塞ぐ
+
イベント条件を満たしていない
```

状態を禁止する。

原則:

> イベントが発生しなくても、必要な移動経路は確保されていること。

さらに、

- Escape Rope
- Fly / Fast Travel
- warp
- reset point

等の脱出経路を確認する。

---

## 38.28 Sequence Break を必ずしもバグ扱いしない

Open World では想定外の早期到達を完全に禁止しない。

以下を区別する。

```text
Allowed sequence break
→ 探索報酬として成立

Broken sequence
→ Story state が矛盾
→ Softlock
→ 必須イベント消失
```

場所への早期到達は許しつつ、イベント prerequisite によりストーリー整合性を守る。

---

## 38.29 エリア危険度

World Map / NPC / UI 等で、明示的または暗示的に危険度を伝えることを検討する。

例:

```text
Safe
Normal
Dangerous
High Level
```

ただし数字を直接出す必要はない。

NPC 会話、BGM、マップ雰囲気、野生分布等でも伝えられる。

---

## 38.30 報酬バランス

Open World では攻略順が変わるため、固定報酬が価値を失う場合がある。

例:

```text
Gym #1 reward
→ early-game item

同じ Gym を #7 として攻略
→ reward が弱すぎる
```

そのため、

```c
GetGymReward(gymId, badgeCount);
```

のような可変報酬を検討する。

変更候補:

- money
- TM
- item
- unlock
- BP / currency
- rare candy 等

---

## 38.31 HM / Field Ability の代替ルート設計

各 Field Ability について、

```text
必須か？
ショートカットか？
探索報酬か？
```

を明示する。

推奨:

| Ability | 主用途 |
|---|---|
| Cut | 近道 / アイテム |
| Rock Smash | 隠し道 / 洞窟 |
| Strength | パズル / 宝 |
| Surf | 水路探索 / 近道 |
| Waterfall | 高難度エリア |
| Dive | 任意探索 / 特殊エリア |
| Fly | Fast Travel |

特に Surf は地理的影響が大きいため、船・橋・浅瀬等の代替経路も検討する。

---

## 38.32 地域ごとの個性

完全スケーリングによって地域差を消さない。

各地域は、

- species
- weather
- enemy archetype
- terrain
- reward
- level baseline

の違いを維持する。

目標:

> どこへ行っても自分と同じレベルの敵が出る世界

ではなく、

> 自由に行けるが、場所ごとに明確な強弱と個性がある世界

とする。

---

## 38.33 自動テスト

Open World では進行順の組み合わせが急増する。

8 ジムだけでも単純な順列は、

```text
8! = 40,320
```

となる。

すべてを手作業で確認するのは現実的ではない。

そのため、

```c
CanStartEvent();
IsEventComplete();
GetWorldTier();
GetGymLeaderParty();
```

等を自動テスト可能な API にする。

テスト候補:

```text
test_event_dependencies
test_gym_orders
test_world_tier
test_trainer_scaling
test_legendary_requirements
test_quest_dependencies
test_softlock_paths
```

---

## 38.34 World System 全体構造

最終的には以下の構造を目標とする。

```text
World System
│
├─ World State
│   ├─ badges
│   ├─ story flags
│   ├─ chapter
│   ├─ quests
│   └─ world tier
│
├─ Event Dependency
│   ├─ prerequisites
│   ├─ completion
│   ├─ NPC state
│   └─ sequence-break safety
│
├─ Scaling
│   ├─ wild Pokémon
│   ├─ trainers
│   ├─ gym parties
│   ├─ AI
│   ├─ rewards
│   └─ shops
│
├─ Exploration
│   ├─ field abilities
│   ├─ alternative routes
│   ├─ fast travel
│   └─ dangerous areas
│
└─ Quest
    ├─ main
    ├─ side
    ├─ gym
    ├─ legendary
    └─ NPC
```

---

## 38.35 Open World の基本方針

本プロジェクトでは、以下を Open World 化の基本方針とする。

1. 世界は序盤から可能な限り自由に移動できる。
2. HM / Field Ability による一本道のルートロックを減らす。
3. Field Ability は主にショートカット・探索・報酬へ利用する。
4. 場所へのアクセスとイベント発生条件を分離する。
5. ストーリーイベントは prerequisite graph で管理する。
6. 前提イベント未完了なら後続イベントを発生させない。
7. ジムは可能な限り順不同で攻略できる。
8. ジムリーダーは攻略順に応じて手持ち・技・AI・コンボを変更する。
9. 敵は完全なプレイヤーレベル追従にしない。
10. 地域基礎レベル + World Tier のハイブリッド scaling を基本とする。
11. 危険地域は序盤から危険であってよい。
12. 伝説ポケモンは場所への到達とイベント発生を分離する。
13. NPC 会話・配置も World State に対応させる。
14. Team Aqua / Magma 等は Chapter 方式で大筋を維持する。
15. Quest Log / World Map / Fast Travel を UI 側から支援する。
16. Softlock 防止を最重要要件の一つとする。
17. Open World の膨大な進行順を自動テスト可能にする。

---

# 39. Multi-Region Architecture

将来的に Emerald JP を基盤として、Hoenn だけでなく Kanto / Johto / Sevii Islands、および映画・アニメ限定地域を一つの世界として扱える構造を目指す。

```text
Pokémon World
│
├─ Hoenn
├─ Kanto
├─ Johto
├─ Sevii Islands
└─ Special Areas
```

原則:

1. Engine は Emerald JP を基準とする。
2. 各地方のゲーム内容は元作品から抽出・変換して取り込む。
3. グラフィック全体のテイストは Emerald に統一する。
4. 各地方の固有キャラクター・ランドマークのみ必要に応じて新規制作する。
5. World State / World Tier / Quest / Time / Transport は地方を跨ぐ共通システムとする。
6. 各地方のストーリーは独立状態を持ちながら、Global World State と連携する。

---

## 39.1 Region と World Area

地方と細かな地域を分離する。

```c
enum Region
{
    REGION_HOENN,
    REGION_KANTO,
    REGION_JOHTO,
    REGION_SEVII,
    REGION_SPECIAL,
};
```

さらに必要に応じて、

```c
enum WorldArea
{
    AREA_HOENN_MAINLAND,
    AREA_KANTO_MAINLAND,
    AREA_JOHTO_MAINLAND,
    AREA_SEVII,

    AREA_ALTO_MARE,
    AREA_FORINA,
    // ...
};
```

を持つ。

`Region` は大きな地方単位、`WorldArea` は映画都市・孤立島・特殊ダンジョン等の細かな地理単位として使用する。

---

## 39.2 Global World State と Region Progress

地方ごとの進行状態を完全に一つの値へ押し込まない。

概念:

```c
struct WorldState
{
    u8 totalBadges;
    u8 worldTier;

    struct HoennProgress hoenn;
    struct KantoProgress kanto;
    struct JohtoProgress johto;
    struct SeviiProgress sevii;
};
```

用途を分ける。

```text
Global
- total badges
- world tier
- common quest state
- global time
- global unlock

Region
- regional badges
- regional story chapters
- local villain-team progress
- regional legendary quest
```

---

# 40. Kanto Import Strategy

Kanto は主に FRLG をデータソースとして扱う。

```text
FRLG
↓
map topology
NPC placement
trainer data
wild encounters
event scripts
story structure
↓
Emerald-compatible representation
```

グラフィックは FRLG をそのままコピーするのではなく、Emerald のタイル・NPC・UI テイストへ変換する。

---

## 40.1 Kanto Maps

FRLG の metatile ID は Emerald と互換ではないため、そのままコピーしない。

```text
FRLG map blocks
        ↓
semantic tile mapping
        ↓
Emerald metatiles
        ↓
Emerald-style Kanto map
```

例:

```text
FRLG_GRASS
→ EMERALD_GRASS

FRLG_TREE
→ EMERALD_TREE

FRLG_PATH
→ EMERALD_PATH
```

完全自動変換を前提にせず、

```text
automatic conversion
+
manual correction
```

を想定する。

---

## 40.2 Kanto NPC

NPC 配置・向き・movement・script は FRLG データを利用できる。

```text
FRLG graphics_id
↓
Emerald-compatible sprite mapping
```

汎用 NPC は Emerald 既存画像を使う。

例:

```text
Youngster
Bug Catcher
Old Man
Girl
Sailor
Scientist
```

一方、固有キャラクターは必要に応じて Emerald 風に新規作成する。

候補:

- Professor Oak
- Brock
- Misty
- Lt. Surge
- Erika
- Koga
- Sabrina
- Blaine
- Giovanni
- FRLG Rival
- Team Rocket 固有キャラクター

---

## 40.3 Kanto Trainers

FRLG Trainer data を Emerald Trainer 形式へ変換する。

```text
FRLG trainer
↓
class mapping
trainer pic mapping
party conversion
AI conversion
↓
Emerald trainer data
```

ただしレベルを固定コピーせず、World Tier と統合する。

例:

```text
Route 3 Trainer

Tier 0
→ 原作相当

Tier 4
→ 中間進化・技強化

Tier 8
→ 最終進化・持ち物・Smart AI
```

---

## 40.4 Kanto Events

FRLG の基本 Event Script は Emerald DSL へ変換できる。

移植しやすいもの:

- 会話
- flag / var
- NPC movement
- item
- trainer battle
- warp
- basic story sequence

FRLG 固有 `special` / C 処理は、Emerald に同等処理があるか確認する。

```text
FRLG special
    ↓
Emerald equivalent?
├─ YES → remap
└─ NO  → new C implementation
```

FRLG 固有システム例:

- Fame Checker
- VS Seeker
- Teachy TV
- Trainer Tower
- Sevii Network Machine
- FRLG specific world map behavior

必要なものだけ Emerald 側へ再実装する。

---

# 41. Johto Import Strategy

Johto は Crystal と HGSS を役割分担して利用する。

```text
Crystal
→ 2D topology
→ event structure
→ NPC / warp / trainer / time-based logic

HGSS
→ improved geography
→ additional facilities
→ modern trainer data
→ expanded story/events
→ modern Johto design

Emerald
→ engine
→ graphics style
→ runtime representation
```

原則:

> HGSS を GBA へ直接移植するのではなく、HGSS のゲームデザインを Emerald Engine で再実装する。

---

## 41.1 Crystal の役割

Crystal は 2D であるため、Emerald への地形変換の基礎に向いている。

利用候補:

- warp
- coord event
- background event
- object event
- trainer event
- movement
- flags
- time-of-day behavior
- phone/rematch structure
- weekday events

---

## 41.2 HGSS の役割

HGSS は DS 固有形式なので map model / graphics / sound を直接移植しない。

代わりに、

- 建物配置
- 道路構成
- modern Johto map design
- Safari Zone
- Pokéathlon
- Kimono Girls expansion
- Rocket event improvements
- trainer parties
- gym rematches
- enhanced Kanto-Johto connection
- additional legendary events

等を設計資料・データソースとして利用する。

---

## 41.3 Johto Maps

推奨変換:

```text
HGSS layout/design
        +
Crystal 2D topology
        ↓
Emerald metatile reconstruction
        ↓
Emerald-style Johto
```

例:

```text
Goldenrod
Ecruteak
Olivine
Blackthorn
New Bark
Azalea
Violet
Mahogany
```

HGSS の街並みをそのまま 3D→2D 変換するのではなく、Crystal の 2D 構造を補助にして Emerald 用に再設計する。

---

## 41.4 Johto Trainers

Johto のボス・一般トレーナーは HGSS 構成をベースにしつつ、World Tier と Smart AI へ接続する。

例:

```text
Whitney as Gym #1
→ low-tier team

Whitney as Gym #4
→ HGSS-like team

Whitney as Gym #10+
→ expanded team + items + Smart AI
```

---

## 41.5 Johto 固有グラフィック

Emerald に対応する固有画像がないものは Emerald 風に新規作成する。

候補:

- Falkner
- Bugsy
- Whitney
- Morty
- Chuck
- Jasmine
- Pryce
- Clair
- Professor Elm
- Silver
- Kimono Girls
- Rocket Executives
- Johto-specific important NPCs

新規制作は主に、

```text
Battle Trainer Pic
Overworld Sprite
必要なら特殊 UI 用画像
```

に限定する。

---

# 42. Emerald-Style Visual Direction

全地方を一つのゲームとして統一するため、グラフィックの基準は Emerald とする。

```text
Hoenn
→ Emerald original

Kanto
→ FRLG geography + Emerald visuals

Johto
→ Crystal/HGSS geography + Emerald visuals

Sevii
→ FRLG geography + Emerald visuals

Special Areas
→ source setting + Emerald visuals
```

再利用優先:

- grass
- water
- trees
- roads
- cliffs
- generic houses
- generic interiors
- caves
- generic NPCs
- generic trainers

新規制作優先:

- gym leaders
- champions
- rivals
- professors
- villain bosses
- iconic characters
- unique landmarks
- unique movie/anime locations

---

# 43. Music Import and Regional Audio

音楽も地方ごとの個性を残しつつ、最終的な再生系は Emerald の M4A / MP2K 系へ統一する。

---

## 43.1 FRLG Music

FRLG と Emerald は同世代 GBA のサウンドエンジン系統なので、Kanto 曲は比較的移植しやすい。

必要要素:

```text
song sequence
+
voicegroup
+
required samples
```

曲データだけでなく、使用音色・sample の依存を確認する。

---

## 43.2 Emerald 音源による Kanto アレンジ

より統一感を重視する場合、

```text
FRLG composition
↓
Emerald voicegroup / instruments
↓
Emerald-style Kanto BGM
```

とする。

目標:

> FRLG の曲だが、Emerald のゲーム世界で鳴っていて違和感がない音。

---

## 43.3 Crystal Music

Crystal は GBC 音源なので直接バイナリ移植しない。

```text
Crystal sequence
↓
notes / tempo / structure extraction
↓
MIDI-like intermediate form
↓
Emerald M4A arrangement
```

---

## 43.4 HGSS Music

HGSS は DS サウンド形式のため直接コピーしない。

```text
HGSS arrangement
↓
sequence extraction / transcription
↓
GBA-friendly rearrangement
↓
Emerald instruments
```

Johto 音楽の推奨方針:

```text
HGSS arrangement
+
Emerald instruments
+
GBA constraints
```

つまり、

> 「Emerald Engine で作られた HGSS 風 Johto」

の音を目指す。

---

## 43.5 Regional Battle Music

Battle Music は Region / Trainer Type / Special Encounter によって切り替え可能にする。

```c
u16 GetBattleMusic(
    enum Region region,
    u16 trainerId,
    u16 battleType);
```

例:

```text
Hoenn wild
→ Emerald wild

Kanto wild
→ Kanto wild theme

Johto wild
→ Johto wild theme

Kanto Gym
→ Kanto Gym theme

Johto Gym
→ Johto Gym theme

Mewtwo
→ dedicated theme

Ho-Oh / Lugia
→ dedicated theme
```

---

# 44. World Time Architecture

Emerald には RTC を使った時間機能が存在するが、実機カートリッジでは電池切れにより RTC が停止する。

Johto の昼夜・曜日イベントを本格導入するため、ゲームシステムから Hardware RTC を直接参照しない構造へ変更する。

---

## 44.1 World Time Provider

共通 API:

```c
struct WorldTime
{
    u32 days;
    u8 hours;
    u8 minutes;
    u8 seconds;
};

void GetWorldTime(struct WorldTime *time);
```

内部で provider を選択する。

```text
Game Systems
    ↓
GetWorldTime()
    ├─ Hardware RTC Provider
    └─ Software Clock Provider
```

---

## 44.2 Hardware RTC

RTC が正常な場合は実時間を利用できる。

対象:

- berry growth
- daily events
- tide
- day/night
- weekday
- time evolution
- NPC schedule

---

## 44.3 Software Clock

RTC が使えない場合、プレイ時間ベースで World Time を進める。

```c
struct SoftwareRtc
{
    u32 days;
    u8 hours;
    u8 minutes;
    u8 seconds;
};
```

セーブへ保存する。

電源 OFF 中は進まないが、電池がなくてもゲームプレイ中は時間が進行する。

---

## 44.4 Time Scale

オープンワールドでは現実 24 時間 = ゲーム 24 時間に固定しなくてもよい。

例:

```text
1x
2x
4x
6x
```

```c
#define WORLD_TIME_SCALE 4
```

1回のプレイ中に昼夜変化を体験できる速度も検討する。

---

## 44.5 Day / Night / Weekday

共通 API:

```c
enum TimeOfDay GetTimeOfDay(void);
enum DayOfWeek GetDayOfWeek(void);
```

用途:

```text
Hoenn
- berries
- tides
- daily events

Kanto
- daily / timed NPC

Johto
- Morning / Day / Night
- weekday events
- Bug-Catching Contest
- time-specific encounters

Pokémon
- time-based evolution

World
- NPC schedules
- special quests
```

---

## 44.6 Manual Clock Adjustment

RTC が壊れている場合や Software Clock を使う場合のため、設定画面から時刻・曜日を手動補正できるようにすることを検討する。

```text
Clock Settings

Current:
Wednesday 18:34

Set Time
Set Day
Time Speed
```

---

# 45. Inter-Region Transport

地方間移動は主に船を使う。

世界観・アニメ・ゲーム設定との整合性が高く、海で離れた地方を自然につなげられる。

---

## 45.1 Major Ports

主要国際港:

```text
Hoenn
→ Slateport

Kanto
→ Vermilion

Johto
→ Olivine
```

基本航路:

```text
Slateport ↔ Vermilion
Slateport ↔ Olivine
Vermilion ↔ Olivine
```

三角形の航路とし、地方間移動に余計な中継を強制しない。

---

## 45.2 Kanto ↔ Johto Land Connection

Kanto と Johto は陸続きなので、船以外の移動も残す。

候補:

```text
Route 26
Route 27
Tohjo Falls
Indigo Plateau
Magnet Train
```

原則:

> 地理的に陸続きなら、船だけを唯一の移動手段にしない。

---

## 45.3 Sevii Islands

Sevii は Vermilion を主要接続港とする。

将来的には、

```text
Vermilion ↔ Sevii
Slateport ↔ Sevii
```

等の航路も追加可能。

---

## 45.4 Ferry Route Data

地方間移動をハードコードしない。

```c
enum Port
{
    PORT_SLATEPORT,
    PORT_LILYCOVE,
    PORT_VERMILION,
    PORT_OLIVINE,
    PORT_ONE_ISLAND,
    PORT_ALTO_MARE,
};
```

```c
struct FerryRoute
{
    u16 fromPort;
    u16 toPort;

    u16 shipMap;

    u16 fare;
    u16 travelMinutes;

    bool8 (*IsAvailable)(void);
};
```

これにより将来さらに地方や島を追加しても、航路データを追加するだけで対応できる。

---

## 45.5 Ship Interior

初回移動は単純 warp ではなく、船旅として体験できるようにしてよい。

```text
Port
↓
Board
↓
Ship Interior
├─ cabin
├─ deck
├─ restaurant
├─ trainers
└─ special event
↓
Arrival
```

2回目以降:

```text
Travel immediately
Explore ship
```

を選択可能にする。

---

## 45.6 Time and Ferry Events

曜日・時間を交通制限には使いすぎない。

通常便:

```text
always available
```

特殊時間:

```text
special trainer
merchant
night event
rare NPC
```

とする。

Open World の移動自由度を時間待ちで阻害しない。

---

## 45.7 Region Travel and Story Progress

地方へ行くこと自体は、可能な限りストーリー進行でロックしない。

```text
Can enter Kanto
≠
Can trigger every Kanto story event
```

地方内イベントは prerequisite graph で保護する。

---

# 46. Global Badge and World Tier

Hoenn + Kanto + Johto では最大 24 badges になる。

そのため、

```c
u8 GetTotalBadgeCount(void);
u8 GetRegionBadgeCount(enum Region region);
```

を分離する。

用途:

```text
Total Badge Count
→ World Tier
→ global trainer scaling
→ gym scaling
→ shop scaling
→ AI strength

Regional Badge Count
→ local story
→ local unlock
→ regional challenge
```

例:

```text
Hoenn 3
Kanto 2
Johto 1

Total = 6
```

Johto に初到着でも、敵を完全な序盤レベルへリセットしない。

---

# 47. Special Areas / Movie & Anime Locations

映画・アニメ限定地域を追加可能な構造にする。

候補:

- Alto Mare
- Forina
- LaRousse City
- Tree of Beginning
- Michina Town
- Crown City
- other movie / anime locations

これらは必ずしも通常地方と同じ `Region` として扱わず、`WorldArea` / `Special Area` として管理する。

---

## 47.1 Alto Mare

Alto Mare は水上都市として独立した Special Area とする。

アクセス:

```text
Vermilion ↔ Alto Mare
Slateport  ↔ Alto Mare
```

等の海路を設定できる。

マップ構成候補:

```text
port
central plaza
canals
bridges
alleys
market
water race
secret garden
underground waterways
```

移動方法:

```text
walking
gondola
Surf shortcuts
```

Surf を必須進行条件にせず、ショートカットや探索に利用する。

---

## 47.2 Alto Mare Quest

映画設定をそのまま再現することを義務とせず、ゲーム向けに再構成する。

候補:

```text
Arrival
↓
Water Race
↓
Mysterious Girl
↓
Secret Garden
↓
Soul Dew
↓
Latias / Latios Quest
```

---

## 47.3 Forina

Forina は Hoenn 本土の追加自然地域として扱う。

アクセス候補:

```text
Mt. Chimney / Lavaridge side
↓
mountain trail
↓
Forina
```

特徴:

```text
forest
pillar-like rock formations
caves
underground area
Jirachi sanctuary
```

Emerald 既存の森林・洞窟・火山タイルを再利用しやすい。

---

## 47.4 Forina Difficulty

Forina は高難度自然エリアとして設計できる。

```text
high base difficulty
+
World Tier scaling
```

序盤から行けても危険であることを許容する。

---

## 47.5 Jirachi / Millennium Comet

映画設定の 1000 年周期をそのままゲーム時間へ適用しない。

```c
bool8 IsMillenniumCometActive(void);
```

等の World Event として扱う。

発生条件候補:

```text
quest prerequisite
+
specific item
+
night
```

通常時でも Forina 自体は探索可能にする。

---

# 48. Official Geography Reference Policy

映画・アニメ限定地域の位置は、独自解釈だけで決定しない。

優先順位:

1. 公式ゲーム内地理
2. 公式パンフレット
3. 公式プロモーション資料
4. 公式ワールドマップ
5. アニメ・映画中の明示的な移動関係
6. 補助的な設定資料
7. 最後に独自解釈

特に、映画 1～10 作前後の舞台位置をまとめた公式プロモーション系ワールドマップ等を、Special Area 配置の重要な地理資料として扱う。

---

## 48.1 Promotional World Map as Geographic Source

公式・プロモーション資料に地方と映画舞台の相対位置が示されている場合、

```text
official relative position
↓
World Map placement
↓
transport route design
↓
playable map connection
```

の順で利用する。

例:

```text
Alto Mare
→ promotional map の相対位置を優先

Forina
→ Hoenn 内の公式・プロモーション上の位置を優先
```

---

## 48.2 Scale

公式資料上の位置関係は尊重するが、ゲームマップで同じ縮尺を再現する必要はない。

```text
World Map
→ relative geography is respected

Playable Map
→ compressed for gameplay
```

重要なのは、

- 方角
- 隣接関係
- 海か陸か
- どの地方に属するか
- どの港から近いか

等の関係性である。

---

## 48.3 Special Area Map Design

映画マップを映像通りに 1:1 再現することを目的にしない。

```text
source landmarks
+
source atmosphere
+
gameplay-friendly layout
+
Emerald visual style
```

で再構成する。

例:

```text
Alto Mare
→ water-city identity + playable navigation

Forina
→ mystical nature + dungeon progression
```

---

# 49. Multi-Region Asset Import Tools

複数作品からデータを取り込むため、将来的に importer を用意する。

```text
tools/import/
    frlg/
        import_maps.py
        import_trainers.py
        import_events.py
        import_encounters.py

    crystal/
        import_maps.py
        import_events.py
        import_trainers.py
        import_music.py

    hgss/
        extract_layout_reference.py
        import_trainers.py
        import_events.py
        import_music_reference.py
```

目的は raw copy ではなく、

> 元作品の意味データを Emerald 用内部形式へ変換すること。

---

# 50. Multi-Region Final Direction

最終的な方向:

```text
                       Emerald JP Engine
                              │
        ┌─────────────────────┼─────────────────────┐
        │                     │                     │
      Hoenn                 Kanto                 Johto
    Emerald                  FRLG          Crystal + HGSS
        │                     │                     │
        └─────────────────────┼─────────────────────┘
                              │
                         Sevii Islands
                              │
                         Special Areas
                         /           \
                   Alto Mare        Forina
```

設計原則:

```text
Graphics
→ Emerald style

Hoenn
→ Emerald source

Kanto
→ FRLG source + Emerald rendering

Johto
→ Crystal/HGSS source + Emerald rendering

Sevii
→ FRLG source + Emerald rendering

Special Areas
→ official/promotional geography + source setting + Emerald rendering

Music
→ source compositions reconstructed for Emerald M4A

Time
→ Hardware RTC / Software Clock abstraction

Transport
→ data-driven Ferry / Land Route system

Progress
→ Global World State + Region Progress + prerequisite graph

Difficulty
→ Global World Tier + regional baseline

Gyms
→ total badge count / challenge order scaling

AI
→ Smart AI + trainer strategy + combo awareness
```

目標は、

> Emerald に地方を追加しただけの ROM ハック

ではなく、

> **Emerald JP Engine 上に、複数地方・映画地域・自由な攻略順・統一された世界システムを持つ Pokémon World を構築すること**

である。
