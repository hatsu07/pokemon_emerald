// 基本型定義
typedef unsigned char u8;

// 外部変数宣言
extern const u8 gOppositeDirections[];

// 外部関数宣言
extern void *memcpy(void *dst, const void *src, unsigned long size);

// 反対方向を取得する
u8 GetOppositeDirection(u8 direction)
{
    u8 directions[8];
    int index;

    memcpy(directions, gOppositeDirections, 8);
    index = direction - 1;
    if ((u8)index > 7)
        return direction;
    return directions[index];
}
