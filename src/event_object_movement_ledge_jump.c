typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;
typedef u8 bool8;

#define TRUE 1
#define DIR_NONE 0
#define DIR_EAST 4

typedef bool8 (*LedgeBehaviorFunc)(u8 behavior);

extern u8 MapGridGetMetatileBehaviorAt(s32 x, s32 y);
extern const LedgeBehaviorFunc gLedgeJumpMetatileBehaviorPredicates[];

u8 GetLedgeJumpDirection(s16 x, s16 y, u8 direction)
{
    u8 behavior;
    u8 index = direction;

    if (index == DIR_NONE)
        return DIR_NONE;
    else if (index > DIR_EAST)
        index -= DIR_EAST;
    index--;
    behavior = MapGridGetMetatileBehaviorAt(x, y);

    if (gLedgeJumpMetatileBehaviorPredicates[index](behavior) == TRUE)
        return index + 1;

    return DIR_NONE;
}
