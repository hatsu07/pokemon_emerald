// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

// スプライト不可視フラグ
#define SPRITE_INVISIBLE_FLAG 0x04

// スプライトフラグ（バイト版）スタブ構造体
struct SpriteFlagsByteStub
{
    u8 pad00[0x3E];    // パディング
    u8 flags3E;        // フラグ
};

// スプライトフラグ（ハーフワード版）スタブ構造体
struct SpriteFlagsHalfStub
{
    u8 pad00[0x3E];      // パディング
    u16 flags3E_3F;      // フラグ
};

// スプライトを不可視に設定するコールバック
void SpriteCB_SetInvisible(struct SpriteFlagsByteStub *sprite)
{
    u8 flags = sprite->flags3E;
    flags |= SPRITE_INVISIBLE_FLAG;  // 不可視フラグをセット
    sprite->flags3E = flags;
}
