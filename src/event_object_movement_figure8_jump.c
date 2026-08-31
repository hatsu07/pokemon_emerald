typedef unsigned char u8;
typedef signed char s8;
typedef signed short s16;
typedef u8 bool8;

#define FALSE 0
#define TRUE 1
#define JUMP_DISTANCE_IN_PLACE 0
#define JUMP_HALFWAY 1
#define JUMP_FINISHED 0xFF
#define FIGURE_8_LENGTH 72

struct Figure8JumpSprite
{
    u8 filler00[0x24];
    s16 x2;
    s16 y2;
    u8 filler28[0x0C];
    s16 data3;
    s16 data4;
    s16 data5;
    s16 data6;
    s16 data7;
};

extern void Step1(struct Figure8JumpSprite *sprite, u8 direction);
extern void *memcpy(void *dst, const void *src, unsigned long size);

extern s16 GetFigure8XOffset(s16 index);
extern s16 GetFigure8YOffset(s16 index);

bool8 AnimateSpriteInFigure8(struct Figure8JumpSprite *sprite)
{
    bool8 finished = FALSE;
    switch (sprite->data7)
    {
    case 0:
        sprite->x2 += GetFigure8XOffset(sprite->data6);
        sprite->y2 += GetFigure8YOffset(sprite->data6);
        break;
    case 1:
        sprite->x2 -= GetFigure8XOffset((FIGURE_8_LENGTH - 1) - sprite->data6);
        sprite->y2 += GetFigure8YOffset((FIGURE_8_LENGTH - 1) - sprite->data6);
        break;
    case 2:
        sprite->x2 -= GetFigure8XOffset(sprite->data6);
        sprite->y2 += GetFigure8YOffset(sprite->data6);
        break;
    case 3:
        sprite->x2 += GetFigure8XOffset((FIGURE_8_LENGTH - 1) - sprite->data6);
        sprite->y2 += GetFigure8YOffset((FIGURE_8_LENGTH - 1) - sprite->data6);
        break;
    }
    if (++sprite->data6 == FIGURE_8_LENGTH)
    {
        sprite->data6 = 0;
        sprite->data7++;
    }
    if (sprite->data7 == 4)
    {
        sprite->y2 = 0;
        sprite->x2 = 0;
        finished = TRUE;
    }
    return finished;
}

extern const s8 *const gMovementOffsetSequences[];
extern const s16 gMovementOffsetDurations1[];
extern const u8 gMovementOffsetShiftCounts1[];
extern const s16 gMovementOffsetDurations2[];
extern const u8 gMovementOffsetShiftCounts2[];

s16 GetJumpY(s16 i, u8 type)
{
    return gMovementOffsetSequences[type][i];
}

void SetJumpSpriteData(struct Figure8JumpSprite *sprite, u8 direction, u8 distance, u8 type)
{
    sprite->data3 = direction;
    sprite->data4 = distance;
    sprite->data5 = type;
    sprite->data6 = 0;
}

u8 DoJumpSpriteMovement(struct Figure8JumpSprite *sprite)
{
    s16 distanceToTime[3];
    u8 distanceToShift[3];
    u8 result;
    memcpy(distanceToTime, gMovementOffsetDurations1, 6);
    memcpy(distanceToShift, gMovementOffsetShiftCounts1, 3);
    result = 0;
    if (sprite->data4 != JUMP_DISTANCE_IN_PLACE)
        Step1(sprite, sprite->data3);
    sprite->y2 = GetJumpY(sprite->data6 >> distanceToShift[sprite->data4], sprite->data5);
    sprite->data6++;
    if (sprite->data6 == (distanceToTime[sprite->data4] >> 1))
        result = JUMP_HALFWAY;
    if (sprite->data6 >= distanceToTime[sprite->data4])
    {
        sprite->y2 = 0;
        result = JUMP_FINISHED;
    }
    return result;
}

u8 DoJumpSpecialSpriteMovement(struct Figure8JumpSprite *sprite)
{
    s16 distanceToTime[3];
    u8 distanceToShift[3];
    u8 result;
    memcpy(distanceToTime, gMovementOffsetDurations2, 6);
    memcpy(distanceToShift, gMovementOffsetShiftCounts2, 3);
    result = 0;
    if (sprite->data4 != JUMP_DISTANCE_IN_PLACE && !(sprite->data6 & 1))
        Step1(sprite, sprite->data3);
    sprite->y2 = GetJumpY(sprite->data6 >> distanceToShift[sprite->data4], sprite->data5);
    sprite->data6++;
    if (sprite->data6 == (distanceToTime[sprite->data4] >> 1))
        result = JUMP_HALFWAY;
    if (sprite->data6 >= distanceToTime[sprite->data4])
    {
        sprite->y2 = 0;
        result = JUMP_FINISHED;
    }
    return result;
}
