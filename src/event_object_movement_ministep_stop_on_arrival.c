// 基本型定義
typedef unsigned char u8;
typedef signed short s16;

// イベントオブジェクト歩行用スタブ構造体
struct EventObjectWalkStub
{
    u8 flags;  // フラグ
};

// スプライト歩行用スタブ構造体
struct SpriteWalkStub
{
    u8 pad00[0x2C];  // パディング
    u8 flags;  // フラグ
    u8 pad2D[5];  // パディング
    s16 actionFuncId;  // アクション関数ID
};

// NPCミニステップ実行
extern u8 obj_npc_ministep(struct SpriteWalkStub *sprite);
// 静止中のイベントオブジェクトの座標をシフト
extern void ShiftStillEventObjectCoords(struct EventObjectWalkStub *eventObject);

// NPCオブジェクトミニステップ（到着時停止）
u8 npc_obj_ministep_stop_on_arrival(
    struct EventObjectWalkStub *eventObject,
    struct SpriteWalkStub *sprite)
{
    // NPCミニステップ実行
    if (obj_npc_ministep(sprite))
    {
        u8 eventFlags;
        u8 spriteFlags;

        // 静止中のイベントオブジェクトの座標をシフト
        ShiftStillEventObjectCoords(eventObject);
        eventFlags = eventObject->flags;
        eventFlags |= 8;
        eventObject->flags = eventFlags;
        spriteFlags = sprite->flags;
        spriteFlags |= 0x40;
        sprite->flags = spriteFlags;
        return 1;
    }
    return 0;
}
