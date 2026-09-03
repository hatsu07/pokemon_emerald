// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef u8 bool8;
typedef u32 bool32;

// 定数定義
#define FALSE 0  // 偽
#define TRUE 1  // 真
#define MAX_SPRITES 64  // 最大スプライト数
#define DISPLAY_HEIGHT 160  // 表示高さ
#define UNION_ROOM_SPAWN_IN  1  // ユニオンルーム出現（内部）
#define UNION_ROOM_SPAWN_OUT 2  // ユニオンルーム出現（外部）

// ユニオンスプライト構造体
struct UnionSprite
{
    u8 filler00[0x20];  // フィラー
    s16 x;  // X座標
    s16 y;  // Y座標
    s16 x2;  // X座標2
    s16 y2;  // Y座標2
    u8 filler28[6];  // フィラー
    s16 data[8];  // データ
    u8 filler3E[6];  // フィラー
};

extern struct UnionSprite gSprites[MAX_SPRITES];
// 仮想オブジェクトスプライトIDを取得
extern int GetVirtualObjectSpriteId(u8 virtualObjId);
// AGBアサート
extern void AGBAssert(const void *file, int line, const void *expr, int stop);
extern const u8 gEventObjectMovementData_084E6CA8[];

// ユニオンルームオブジェクトを上に移動
void MoveUnionRoomObjectUp(struct UnionSprite *sprite)
{
    switch (sprite->data[4])
    {
    case 0:
        sprite->y2 = 0;
        sprite->data[4]++;
    case 1:
        sprite->y2 -= 8;
        if (sprite->y2 == -DISPLAY_HEIGHT)
        {
            sprite->y2 = 0;
            sprite->data[2] = TRUE;
            sprite->data[3] = 0;
            sprite->data[4] = 0;
        }
        break;
    }
}

// ユニオンルームオブジェクトを下に移動
void MoveUnionRoomObjectDown(struct UnionSprite *sprite)
{
    switch (sprite->data[4])
    {
    case 0:
        sprite->y2 = -DISPLAY_HEIGHT;
        sprite->data[4]++;
    case 1:
        sprite->y2 += 8;
        if (sprite->y2 == 0)
        {
            sprite->data[3] = 0;
            sprite->data[4] = 0;
        }
        break;
    }
}

// 仮想オブジェクトアニメーションを更新
void VirtualObject_UpdateAnim(struct UnionSprite *sprite)
{
    switch (sprite->data[3])
    {
    case UNION_ROOM_SPAWN_IN:
        // ユニオンルームオブジェクトを下に移動
        MoveUnionRoomObjectDown(sprite);
        break;
    case UNION_ROOM_SPAWN_OUT:
        // ユニオンルームオブジェクトを上に移動
        MoveUnionRoomObjectUp(sprite);
        break;
    case 0:
        break;
    default:
        sprite->data[3] = 0;
        // AGBアサート
        AGBAssert(
            gEventObjectMovementData_084E6CA8,
            0x3106,
            (const void *)0x084E6CB4,
            TRUE);
        break;
    }
}

// 仮想オブジェクトがアニメーション中かどうかをチェック
bool32 IsVirtualObjectAnimating(u8 virtualObjId)
{
    u8 spriteId = GetVirtualObjectSpriteId(virtualObjId);
    if (spriteId == MAX_SPRITES)
        return FALSE;
    if (gSprites[spriteId].data[3] != 0)
        return TRUE;
    return FALSE;
}
