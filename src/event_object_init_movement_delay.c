// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

// 移動スプライトスタブ構造体
struct MovementSpriteStub
{
    u8 pad00[0x32];              // パディング
    u16 movementDelayActive;     // 移動遅延アクティブ
    u16 movementDelay;           // 移動遅延
};

// 移動遅延を初期化する
void InitMovementDelay(struct MovementSpriteStub *sprite, u16 delay)
{
    sprite->movementDelayActive = 1;
    sprite->movementDelay = delay;
}
