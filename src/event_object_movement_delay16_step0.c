// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;

// イベントオブジェクト遅延スタブ構造体
struct EventObjectDelayStub;

// 移動スプライト遅延スタブ構造体
struct MovementSpriteDelayStub
{
    u8 pad00[0x32];              // パディング
    u16 movementDelayActive;     // 移動遅延アクティブ
    u16 movementDelay;           // 移動遅延
};

// 外部関数宣言
extern void InitMovementDelay(
    struct MovementSpriteDelayStub *sprite,
    u16 delay);
extern u8 MovementAction_Delay_Step1(
    struct EventObjectDelayStub *eventObject,
    struct MovementSpriteDelayStub *sprite);

// 遅延16ステップ0
u8 MovementAction_Delay16_Step0(
    struct EventObjectDelayStub *eventObject,
    struct MovementSpriteDelayStub *sprite)
{
    InitMovementDelay(sprite, 16);
    return MovementAction_Delay_Step1(eventObject, sprite);
}
