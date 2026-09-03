// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;

// 16ビット座標構造体
struct Coords16
{
    s16 x;  // X座標
    s16 y;  // Y座標
};

// ミニステップスプライト構造体
struct MinistepSprite
{
    u8 filler00[0x20];  // フィラー
    u16 x;  // X座標
    u16 y;  // Y座標
};

// 方向別移動座標オフセット配列
extern const struct Coords16 gMoveCoordOffsetsByDirection[];

// 1ステップ移動
void Step1(struct MinistepSprite *sprite, u8 direction)
{
    sprite->x += gMoveCoordOffsetsByDirection[direction].x;
    sprite->y += gMoveCoordOffsetsByDirection[direction].y;
}

// 2ステップ移動
void Step2(struct MinistepSprite *sprite, u8 direction)
{
    sprite->x += gMoveCoordOffsetsByDirection[direction].x << 1;
    sprite->y += gMoveCoordOffsetsByDirection[direction].y << 1;
}

// 3ステップ移動
void Step3(struct MinistepSprite *sprite, u8 direction)
{
    sprite->x += gMoveCoordOffsetsByDirection[direction].x
               + (gMoveCoordOffsetsByDirection[direction].x << 1);
    sprite->y += gMoveCoordOffsetsByDirection[direction].y
               + (gMoveCoordOffsetsByDirection[direction].y << 1);
}

// 4ステップ移動
void Step4(struct MinistepSprite *sprite, u8 direction)
{
    sprite->x += gMoveCoordOffsetsByDirection[direction].x << 2;
    sprite->y += gMoveCoordOffsetsByDirection[direction].y << 2;
}

// 8ステップ移動
void Step8(struct MinistepSprite *sprite, u8 direction)
{
    sprite->x += gMoveCoordOffsetsByDirection[direction].x << 3;
    sprite->y += gMoveCoordOffsetsByDirection[direction].y << 3;
}
