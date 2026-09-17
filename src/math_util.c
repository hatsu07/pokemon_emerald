typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef u8 bool8;
typedef u32 bool32;

#define FALSE 0
#define TRUE 1

struct MathUtilWorkBytes { u8 bytes[0x1D]; };
extern struct MathUtilWorkBytes * volatile sMathUtilWork;
#define W(i) sMathUtilWork->bytes[(i)]
void BufferNextGroundSegment(void);
void DrawNextGroundSegmentGoingUp(void);
void DrawNextGroundSegmentGoingDown(void);

void MathUtil_SetupMode(u8 mode)
{
    switch (mode)
    {
    case 0:
    default:
        W(0x1B) = 2;
        W(0x19) = 0;
        W(0x1A) = 0x14;
        W(0x18) = 0x0C;
        BufferNextGroundSegment();
        DrawNextGroundSegmentGoingUp();
        break;
    case 1:
        W(0x1B) = 2;
        W(0x19) = 0x1C;
        W(0x1A) = 0x14;
        W(0x18) = 4;
        BufferNextGroundSegment();
        DrawNextGroundSegmentGoingDown();
        break;
    }
    W(0x1C) = 0;
}

s16 MathUtil_Mul16(s16 x, s16 y)
{
    s32 result;
    result = x;
    result *= y;
    result /= 256;
    return result;
}

s16 MathUtil_Mul16Shift(u8 s, s16 x, s16 y)
{
    s32 result;
    result = x;
    result *= y;
    result /= (1 << s);
    return result;
}

s32 MathUtil_Mul32(s32 x, s32 y)
{
    s64 result;
    result = x;
    result *= y;
    result /= 256;
    return result;
}

s16 MathUtil_Div16(s16 x, s16 y)
{
    if (y == 0)
        return 0;
    return (x << 8) / y;
}

s16 MathUtil_Div16Shift(u8 s, s16 x, s16 y)
{
    if (y == 0)
        return 0;
    return (x << s) / y;
}

s32 MathUtil_Div32(s32 x, s32 y)
{
    s64 value;
    if (y == 0)
        return 0;
    value = x;
    value *= 256;
    return value / y;
}

s16 MathUtil_Inv16(s16 y)
{
    s32 x;
    x = 0x10000;
    return x / y;
}

s16 MathUtil_Inv16Shift(u8 s, s16 y)
{
    s32 x;
    x = 0x100 << s;
    return x / y;
}

s32 MathUtil_Inv32(s32 y)
{
    s64 x;

    x = 0x10000;
    return x / y;
}
