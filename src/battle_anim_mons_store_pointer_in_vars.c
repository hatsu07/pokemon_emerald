
typedef signed int s32;
typedef unsigned int u32;
typedef signed short s16;
typedef unsigned short u16;
typedef unsigned char u8;

void StorePointerInVars(u16 *lo, u16 *hi, s32 value)
{
    *lo = value;
    *hi = value >> 16;
}
