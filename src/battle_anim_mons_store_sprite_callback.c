// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

// スプライトコールバック関数ポインタ型
typedef void (*SpriteCallback)(void *);

// スプライトコールバックスロット構造体
struct SpriteCallbackSlots
{
    u8 pad00[0x3A];       // パディング
    u16 callbackLo;       // コールバックアドレス下位16ビット
    u16 callbackHi;       // コールバックアドレス上位16ビット
};

// スプライトコールバックをData6に格納する
void StoreSpriteCallbackInData6(struct SpriteCallbackSlots *sprite, SpriteCallback callback)
{
    u32 ptr = (u32)callback;
    sprite->callbackLo = ptr;      // 下位16ビットを格納
    sprite->callbackHi = ptr >> 16; // 上位16ビットを格納
}
