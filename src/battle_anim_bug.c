typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;

typedef u8 bool8;

#define FALSE 0
#define TRUE 1

#define B_SIDE_PLAYER 0

#define B_POSITION_PLAYER_LEFT 0
#define B_POSITION_OPPONENT_LEFT 1

#define ANIM_ATTACKER 0

#define BATTLER_COORD_X_2 2
#define BATTLER_COORD_Y_PIC_OFFSET 3

#define REG_OFFSET_BLDCNT 0x50
#define REG_OFFSET_BLDALPHA 0x52
#define BLDCNT_TGT2_ALL 0x3F00
#define BLDCNT_EFFECT_BLEND 0x0040
#define BLDALPHA_BLEND(a, b) ((a) | ((b) << 8))

struct SpriteCompat;
typedef void (*SpriteCallback)(struct SpriteCompat *);

struct SpriteCompat
{
    u8 raw00[0x1C];
    SpriteCallback callback;
    s16 x;
    s16 y;
    s16 x2;
    s16 y2;
    u8 raw28[6];
    s16 data[8];
    u8 animEnded:1;
    u8 affineAnimEnded:1;
    u8 invisible:1;
    u8 flagsRest:5;
};

extern s16 gBattleAnimArgs[];
extern u8 gBattleAnimAttacker;
extern u8 gBattleAnimTarget;

extern bool8 IsContest(void);
extern u8 GetBattlerSide(u8 battlerId);
extern u8 GetBattlerPosition(u8 battlerId);
extern u8 GetBattlerSpriteCoord(u8 battlerId, u8 coordType);
extern u8 GetBattlerSpriteCoord2(u8 battlerId, u8 coordType);

extern void StartSpriteAffineAnim(struct SpriteCompat *sprite, u8 animNum);
extern void InitSpritePosToAnimAttacker(
    struct SpriteCompat *sprite,
    bool8 respectMonPicOffsets);
extern void SetAverageBattlerPositions(
    u8 battlerId,
    bool8 respectMonPicOffsets,
    s16 *x,
    s16 *y);

extern void InitAnimLinearTranslationWithSpeed(struct SpriteCompat *sprite);
extern bool8 AnimTranslateLinear(struct SpriteCompat *sprite);
extern void InitAnimArcTranslation(struct SpriteCompat *sprite);
extern bool8 TranslateAnimHorizontalArc(struct SpriteCompat *sprite);

extern s16 Sin(s16 angle, s16 amplitude);
extern u16 ArcTan2Neg(s16 x, s16 y);
extern void TrySetSpriteRotScale(
    struct SpriteCompat *sprite,
    bool8 doubleSize,
    s16 xScale,
    s16 yScale,
    u16 rotation);

extern void SetGpuReg(u8 regOffset, u16 value);

extern void StoreSpriteCallbackInData6(
    struct SpriteCompat *sprite,
    SpriteCallback callback);
extern void InitAndRunAnimFastLinearTranslation(struct SpriteCompat *sprite);
extern void DestroyAnimSprite(struct SpriteCompat *sprite);
extern void DestroySpriteAndMatrix(struct SpriteCompat *sprite);
extern void RunStoredCallbackWhenAffineAnimEnds(struct SpriteCompat *sprite);

void AnimMegahornHorn(struct SpriteCompat *sprite);
void AnimLeechLifeNeedle(struct SpriteCompat *sprite);
void AnimTranslateWebThread(struct SpriteCompat *sprite);
void AnimTranslateWebThread_Step(struct SpriteCompat *sprite);
void AnimStringWrap(struct SpriteCompat *sprite);
void AnimStringWrap_Step(struct SpriteCompat *sprite);
void AnimSpiderWeb(struct SpriteCompat *sprite);
void AnimSpiderWeb_Step(struct SpriteCompat *sprite);
void AnimSpiderWeb_End(struct SpriteCompat *sprite);
void AnimTranslateStinger(struct SpriteCompat *sprite);
void AnimMissileArc(struct SpriteCompat *sprite);
void AnimMissileArcStep(struct SpriteCompat *sprite);
void AnimTailGlowOrb(struct SpriteCompat *sprite);

void AnimMegahornHorn(struct SpriteCompat *sprite)
{
    if (IsContest())
    {
        StartSpriteAffineAnim(sprite, 2);
        gBattleAnimArgs[2] = -gBattleAnimArgs[2];
        gBattleAnimArgs[0] = -gBattleAnimArgs[0];
    }
    else if (GetBattlerSide(gBattleAnimTarget) == B_SIDE_PLAYER)
    {
        StartSpriteAffineAnim(sprite, 1);
        gBattleAnimArgs[1] = -gBattleAnimArgs[1];
        gBattleAnimArgs[2] = -gBattleAnimArgs[2];
        gBattleAnimArgs[3] = -gBattleAnimArgs[3];
        gBattleAnimArgs[0] = -gBattleAnimArgs[0];
    }

    sprite->x =
        GetBattlerSpriteCoord2(
            gBattleAnimTarget,
            BATTLER_COORD_X_2)
        + gBattleAnimArgs[0];
    sprite->y =
        GetBattlerSpriteCoord2(
            gBattleAnimTarget,
            BATTLER_COORD_Y_PIC_OFFSET)
        + gBattleAnimArgs[1];
    sprite->data[0] = gBattleAnimArgs[4];

    sprite->data[2] =
        GetBattlerSpriteCoord(
            gBattleAnimTarget,
            BATTLER_COORD_X_2)
        + gBattleAnimArgs[2];
    sprite->data[4] =
        GetBattlerSpriteCoord(
            gBattleAnimTarget,
            BATTLER_COORD_Y_PIC_OFFSET)
        + gBattleAnimArgs[3];

    sprite->callback = InitAndRunAnimFastLinearTranslation;
    StoreSpriteCallbackInData6(sprite, DestroyAnimSprite);
}

void AnimLeechLifeNeedle(struct SpriteCompat *sprite)
{
    if (IsContest())
    {
        gBattleAnimArgs[0] = -gBattleAnimArgs[0];
        StartSpriteAffineAnim(sprite, 2);
    }
    else if (GetBattlerSide(gBattleAnimTarget) == B_SIDE_PLAYER)
    {
        gBattleAnimArgs[1] = -gBattleAnimArgs[1];
        gBattleAnimArgs[0] = -gBattleAnimArgs[0];
    }

    sprite->x =
        GetBattlerSpriteCoord2(
            gBattleAnimTarget,
            BATTLER_COORD_X_2)
        + gBattleAnimArgs[0];
    sprite->y =
        GetBattlerSpriteCoord2(
            gBattleAnimTarget,
            BATTLER_COORD_Y_PIC_OFFSET)
        + gBattleAnimArgs[1];
    sprite->data[0] = gBattleAnimArgs[2];

    sprite->data[2] =
        GetBattlerSpriteCoord(
            gBattleAnimTarget,
            BATTLER_COORD_X_2);
    sprite->data[4] =
        GetBattlerSpriteCoord(
            gBattleAnimTarget,
            BATTLER_COORD_Y_PIC_OFFSET);

    sprite->callback = InitAndRunAnimFastLinearTranslation;
    StoreSpriteCallbackInData6(sprite, DestroyAnimSprite);
}

void AnimTranslateWebThread(struct SpriteCompat *sprite)
{
    if (IsContest())
        gBattleAnimArgs[2] /= 2;

    InitSpritePosToAnimAttacker(sprite, TRUE);
    sprite->data[0] = gBattleAnimArgs[2];
    sprite->data[1] = sprite->x;
    sprite->data[3] = sprite->y;

    if (!gBattleAnimArgs[4])
    {
        sprite->data[2] =
            GetBattlerSpriteCoord(
                gBattleAnimTarget,
                BATTLER_COORD_X_2);
        sprite->data[4] =
            GetBattlerSpriteCoord(
                gBattleAnimTarget,
                BATTLER_COORD_Y_PIC_OFFSET);
    }
    else
    {
        SetAverageBattlerPositions(
            gBattleAnimTarget,
            TRUE,
            &sprite->data[2],
            &sprite->data[4]);
    }

    InitAnimLinearTranslationWithSpeed(sprite);
    sprite->data[5] = gBattleAnimArgs[3];
    sprite->callback = AnimTranslateWebThread_Step;
}

void AnimTranslateWebThread_Step(struct SpriteCompat *sprite)
{
    if (AnimTranslateLinear(sprite))
    {
        DestroyAnimSprite(sprite);
        return;
    }

    sprite->x2 += Sin(sprite->data[6], sprite->data[5]);
    sprite->data[6] = (sprite->data[6] + 13) & 0xFF;
}

void AnimStringWrap(struct SpriteCompat *sprite)
{
    SetAverageBattlerPositions(
        gBattleAnimTarget,
        FALSE,
        &sprite->x,
        &sprite->y);

    if (GetBattlerSide(gBattleAnimAttacker))
        sprite->x -= gBattleAnimArgs[0];
    else
        sprite->x += gBattleAnimArgs[0];

    sprite->y += gBattleAnimArgs[1];

    if (GetBattlerSide(gBattleAnimTarget) == B_SIDE_PLAYER)
        sprite->y += 8;

    sprite->callback = AnimStringWrap_Step;
}

void AnimStringWrap_Step(struct SpriteCompat *sprite)
{
    if (++sprite->data[0] == 3)
    {
        sprite->data[0] = 0;
        sprite->invisible ^= 1;
    }

    if (++sprite->data[1] == 51)
        DestroyAnimSprite(sprite);
}

void AnimSpiderWeb(struct SpriteCompat *sprite)
{
    SetGpuReg(
        REG_OFFSET_BLDCNT,
        BLDCNT_TGT2_ALL | BLDCNT_EFFECT_BLEND);
    SetGpuReg(
        REG_OFFSET_BLDALPHA,
        BLDALPHA_BLEND(16, 0));

    sprite->data[0] = 16;
    sprite->callback = AnimSpiderWeb_Step;
}

void AnimSpiderWeb_Step(struct SpriteCompat *sprite)
{
    if (sprite->data[2] < 20)
    {
        sprite->data[2]++;
    }
    else if (sprite->data[1]++ & 1)
    {
        sprite->data[0]--;
        SetGpuReg(
            REG_OFFSET_BLDALPHA,
            BLDALPHA_BLEND(
                sprite->data[0],
                16 - sprite->data[0]));

        if (sprite->data[0] == 0)
        {
            sprite->invisible = TRUE;
            sprite->callback = AnimSpiderWeb_End;
        }
    }
}

void AnimSpiderWeb_End(struct SpriteCompat *sprite)
{
    SetGpuReg(REG_OFFSET_BLDCNT, 0);
    SetGpuReg(REG_OFFSET_BLDALPHA, 0);
    DestroyAnimSprite(sprite);
}

void AnimTranslateStinger(struct SpriteCompat *sprite)
{
    s16 lVarX;
    s16 lVarY;
    u16 rot;

    if (IsContest())
    {
        gBattleAnimArgs[2] = -gBattleAnimArgs[2];
    }
    else
    {
        if (GetBattlerSide(gBattleAnimAttacker))
        {
            gBattleAnimArgs[2] = -gBattleAnimArgs[2];
            gBattleAnimArgs[1] = -gBattleAnimArgs[1];
            gBattleAnimArgs[3] = -gBattleAnimArgs[3];
        }
    }

    if (!IsContest()
     && GetBattlerSide(gBattleAnimAttacker)
        == GetBattlerSide(gBattleAnimTarget))
    {
        if (GetBattlerPosition(gBattleAnimTarget)
                == B_POSITION_PLAYER_LEFT
         || GetBattlerPosition(gBattleAnimTarget)
                == B_POSITION_OPPONENT_LEFT)
        {
            gBattleAnimArgs[2] *= -1;
            gBattleAnimArgs[0] *= -1;
        }
    }

    InitSpritePosToAnimAttacker(sprite, TRUE);

    lVarX =
        GetBattlerSpriteCoord(
            gBattleAnimTarget,
            BATTLER_COORD_X_2)
        + gBattleAnimArgs[2];
    lVarY =
        GetBattlerSpriteCoord(
            gBattleAnimTarget,
            BATTLER_COORD_Y_PIC_OFFSET)
        + gBattleAnimArgs[3];

    rot = ArcTan2Neg(
        lVarX - sprite->x,
        lVarY - sprite->y);
    rot -= 0x4000;

    TrySetSpriteRotScale(
        sprite,
        FALSE,
        0x100,
        0x100,
        rot);

    sprite->data[0] = gBattleAnimArgs[4];
    sprite->data[2] = lVarX;
    sprite->data[4] = lVarY;

    sprite->callback = InitAndRunAnimFastLinearTranslation;
    StoreSpriteCallbackInData6(sprite, DestroyAnimSprite);
}

void AnimMissileArc(struct SpriteCompat *sprite)
{
    InitSpritePosToAnimAttacker(sprite, TRUE);

    if (GetBattlerSide(gBattleAnimAttacker))
        gBattleAnimArgs[2] = -gBattleAnimArgs[2];

    sprite->data[0] = gBattleAnimArgs[4];
    sprite->data[2] =
        GetBattlerSpriteCoord(
            gBattleAnimTarget,
            BATTLER_COORD_X_2)
        + gBattleAnimArgs[2];
    sprite->data[4] =
        GetBattlerSpriteCoord(
            gBattleAnimTarget,
            BATTLER_COORD_Y_PIC_OFFSET)
        + gBattleAnimArgs[3];
    sprite->data[5] = gBattleAnimArgs[5];

    InitAnimArcTranslation(sprite);
    sprite->callback = AnimMissileArcStep;
    sprite->invisible = TRUE;
}

void AnimMissileArcStep(struct SpriteCompat *sprite)
{
    s16 tempData[8];
    s16 x2;
    s16 y2;
    s32 i;

    sprite->invisible = FALSE;

    if (TranslateAnimHorizontalArc(sprite))
    {
        DestroyAnimSprite(sprite);
    }
    else
    {
        for (i = 0; i < 8; i++)
            tempData[i] = sprite->data[i];

        x2 = sprite->x + sprite->x2;
        y2 = sprite->y + sprite->y2;

        if (!TranslateAnimHorizontalArc(sprite))
        {
            u16 rotation =
                ArcTan2Neg(
                    sprite->x + sprite->x2 - x2,
                    sprite->y + sprite->y2 - y2);

            rotation -= 0x4000;

            TrySetSpriteRotScale(
                sprite,
                FALSE,
                0x100,
                0x100,
                rotation);

            for (i = 0; i < 8; i++)
                sprite->data[i] = tempData[i];
        }
    }
}

void AnimTailGlowOrb(struct SpriteCompat *sprite)
{
    if (gBattleAnimArgs[0] == ANIM_ATTACKER)
    {
        sprite->x =
            GetBattlerSpriteCoord(
                gBattleAnimAttacker,
                BATTLER_COORD_X_2);
        sprite->y =
            GetBattlerSpriteCoord(
                gBattleAnimAttacker,
                BATTLER_COORD_Y_PIC_OFFSET)
            + 18;
    }
    else
    {
        sprite->x =
            GetBattlerSpriteCoord(
                gBattleAnimTarget,
                BATTLER_COORD_X_2);
        sprite->y =
            GetBattlerSpriteCoord(
                gBattleAnimTarget,
                BATTLER_COORD_Y_PIC_OFFSET)
            + 18;
    }

    StoreSpriteCallbackInData6(sprite, DestroySpriteAndMatrix);
    sprite->callback = RunStoredCallbackWhenAffineAnimEnds;
}
