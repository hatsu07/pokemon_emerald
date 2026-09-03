// 基本型定義
typedef unsigned char u8;
typedef signed short s16;
typedef u8 bool8;

// 定数定義
#define FALSE 0  // 偽
#define TRUE 1  // 真

// NPCミニステップスプライト構造体
struct NpcMiniStepSprite
{
    u8 filler00[0x2E];  // フィラー
    s16 data[8];  // データ
};

// ミニステップコールバック型定義
typedef void (*MiniStepCallback)(struct NpcMiniStepSprite *, u8);

// 継続時間スロット別ミニステップコールバックシーケンス配列
extern const MiniStepCallback *const gMiniStepCallbackSequencesByDurationSlot[];
// ミニステップ継続時間配列
extern const s16 gMiniStepDurations[];
// 1ステップ移動
extern void Step1(struct NpcMiniStepSprite *sprite, u8 direction);

// NPCミニステップリセット
void oamt_npc_ministep_reset(struct NpcMiniStepSprite *sprite, u8 direction, u8 durationSlot)
{
    sprite->data[3] = direction;
    sprite->data[4] = durationSlot;
    sprite->data[5] = 0;
}

// NPCミニステップ実行
bool8 obj_npc_ministep(struct NpcMiniStepSprite *sprite)
{
    if (sprite->data[5] < gMiniStepDurations[sprite->data[4]])
    {
        gMiniStepCallbackSequencesByDurationSlot[sprite->data[4]][sprite->data[5]](
            sprite, sprite->data[3]);
        sprite->data[5]++;
        if (sprite->data[5] >= gMiniStepDurations[sprite->data[4]])
            return TRUE;
    }
    return FALSE;
}

// ゆっくり歩行スプライトデータを設定
void SetWalkSlowSpriteData(struct NpcMiniStepSprite *sprite, u8 direction)
{
    sprite->data[3] = direction;
    sprite->data[4] = 0;
    sprite->data[5] = 0;
}

// ゆっくり歩行アニメーションを更新
bool8 UpdateWalkSlowAnim(struct NpcMiniStepSprite *sprite)
{
    if (!(sprite->data[4] & 1))
    {
        // 1ステップ移動
        Step1(sprite, sprite->data[3]);
        sprite->data[5]++;
    }
    sprite->data[4]++;

    if (sprite->data[5] > 15)
        return TRUE;
    return FALSE;
}
