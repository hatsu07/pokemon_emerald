typedef signed char s8;
typedef signed short s16;

extern const s8 gMovementOffsetTable1[];
extern const s8 gMovementOffsetTable2[];

s8 GetFigure8YOffset(s16 index)
{
    return gMovementOffsetTable2[index];
}

s8 GetFigure8XOffset(s16 index)
{
    return gMovementOffsetTable1[index];
}
