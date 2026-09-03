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


// NPCオブジェクトミニステップ（到着時停止）
extern u8 npc_obj_ministep_stop_on_arrival(
    struct EventObjectWalkStub *eventObject,
    struct SpriteWalkStub *sprite);

// 速歩（右）ステップ1
u8 MovementAction_WalkFastRight_Step1(
    struct EventObjectWalkStub *eventObject,
    struct SpriteWalkStub *sprite)
{
    // NPCオブジェクトミニステップ（到着時停止）
    if (npc_obj_ministep_stop_on_arrival(eventObject, sprite))
    {
        sprite->actionFuncId = 2;
        return 1;
    }
    return 0;
}
