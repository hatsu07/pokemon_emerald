// 基本型定義
typedef signed int s32;
typedef unsigned int u32;
typedef signed short s16;
typedef unsigned short u16;
typedef unsigned char u8;

// ポインタ値を2つのu16変数に分割して格納する
void StorePointerInVars(u16 *lo, u16 *hi, s32 value)
{
    *lo = value;              // 下位16ビットを格納
    *hi = value >> 16;       // 上位16ビットを格納
}
