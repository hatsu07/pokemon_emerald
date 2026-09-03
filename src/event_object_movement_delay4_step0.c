// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;

struct EventObjectDelayStub;

// 移動スプライト遅延スタブ構造体
struct MovementSpriteDelayStub
{
    u8 pad00[0x32];
    u16 movementDelayActive;  // 移動遅延アクティブフラグ
    u16 movementDelay;        // 移動遅延
};

// 移動遅延初期化関数
extern void InitMovementDelay(
    struct MovementSpriteDelayStub *sprite,
    u16 delay);
// 移動遅延ステップ1関数
extern u8 MovementAction_Delay_Step1(
    struct EventObjectDelayStub *eventObject,
    struct MovementSpriteDelayStub *sprite);

// 移動アクション：遅延4ステップ0
u8 MovementAction_Delay4_Step0(
    struct EventObjectDelayStub *eventObject,
    struct MovementSpriteDelayStub *sprite)
{
    InitMovementDelay(sprite, 4);
    return MovementAction_Delay_Step1(eventObject, sprite);
}
