typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;

extern const s16 gSineTable[];
extern const s16 gSineDegreeTable[];

s16 Sin(s16 index, s16 amplitude)
{
    return (amplitude * gSineTable[index]) >> 8;
}

s16 Cos(s16 index, s16 amplitude)
{
    return (amplitude * gSineTable[index + 64]) >> 8;
}

s16 Sin2(u16 angle)
{
    s32 angleMod = angle % 180;
    s32 negate = ((angle / 180) & 1);
    s16 value = gSineDegreeTable[angleMod];

    if (negate)
        return -value;
    else
        return value;
}

s16 Cos2(u16 angle)
{
    return Sin2(angle + 90);
}
