// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;

// イベントオブジェクト遅延スタブ構造体
struct EventObjectDelayStub;

// 移動スプライト遅延スタブ構造体
struct MovementSpriteDelayStub
{
    u8 pad00[0x32];           // パディング
    u16 movementDelayActive;  // 移動遅延アクティブ
    u16 movementDelay;        // 移動遅延
};

// 遅延アクションステップ1
u8 MovementAction_Delay_Step1(
    struct EventObjectDelayStub *eventObject,
    struct MovementSpriteDelayStub *sprite)
{
    if (--sprite->movementDelay == 0)
    {
        sprite->movementDelayActive = 2;
        return 1;
    }
    return 0;
}
