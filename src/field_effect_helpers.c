/* Consolidated field effect helpers C source. Each block is compiled separately by cmake/agbcc_modules.cmake. */
#if defined(FIELD_EFFECT_HELPERS_GET_SURF_BLOB_BOB_STATE)

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

struct SurfBlobSpriteStub
{
    u8 pad00[0x2E];
    u16 data0;
};

u8 GetSurfBlob_BobState(struct SurfBlobSpriteStub *sprite)
{
    return sprite->data0 & 0xF;
}
#endif /* FIELD_EFFECT_HELPERS_GET_SURF_BLOB_BOB_STATE */
#if defined(FIELD_EFFECT_HELPERS_INIT_RAYQUAZA_FIGURE8)

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

struct RayquazaFigure8SpriteStub
{
    u8 pad00[0x3A];
    u16 animCounter;
    u16 animState;
};

void InitRayquazaForFigure8Anim(struct RayquazaFigure8SpriteStub *sprite)
{
    sprite->animCounter = 0;
    sprite->animState = 0;
}
#endif /* FIELD_EFFECT_HELPERS_INIT_RAYQUAZA_FIGURE8 */

#if defined(FIELD_EFFECT_HELPERS_AFTER_INIT_RAYQUAZA_FIGURE8)

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;

typedef u8 bool8;

#define FALSE 0
#define TRUE 1
#define FIGURE_8_LENGTH 72
#define OBJECT_EVENTS_COUNT 16

#define REG_OFFSET_BG0HOFS 0x10
#define REG_OFFSET_BG0VOFS 0x12
#define BG_SCREEN_ADDR_31 0x0600F800
#define FLDEFF_RAYQUAZA_SPOTLIGHT 0x40

struct FieldEffectSpriteTailStub
{
    u8 pad00[0x20];
    s16 x;
    s16 y;
    s16 x2;
    s16 y2;
    s8 centerToCornerVecX;
    s8 centerToCornerVecY;
    u8 pad2A[4];
    s16 data[8];
    u8 pad3E;
    u8 pad3F0 : 4;
    u8 animEnded : 1;
    u8 pad3F5 : 3;
    u8 pad40[3];
    u8 subpriority;
};

struct FieldEffectObjectEventTailStub
{
    u32 active : 1;
    u32 padFlags : 31;
    u8 spriteId;
    u8 graphicsId;
    u8 pad06[0x1E];
};

#define sTimer       data[0]
#define sMoveTimer   data[1]
#define sState       data[2]
#define sVelocity    data[3]
#define sStartY      data[4]
#define sCounter     data[5]
#define sAnimCounter data[6]
#define sAnimState   data[7]

#define sJumpElevation data[0]
#define sJumpFldEff    data[1]
#define sWaitFldEff    data[0]

extern struct FieldEffectObjectEventTailStub gObjectEvents[];
extern struct FieldEffectSpriteTailStub gSprites[];
extern const s16 gSineTable[];

extern s16 GetFigure8XOffset(s16 counter);
extern s16 GetFigure8YOffset(s16 counter);
extern void InitRayquazaForFigure8Anim(struct FieldEffectSpriteTailStub *sprite);
extern void SetGpuReg(u16 regOffset, u16 value);
extern void FieldEffectStop(struct FieldEffectSpriteTailStub *sprite, u8 fieldEffectId);
extern void UpdateEventObjectSpriteVisibility(struct FieldEffectSpriteTailStub *sprite, bool8 invisible);
extern void SetObjectSubpriorityByZCoord(u8 elevation, struct FieldEffectSpriteTailStub *sprite, u8 subpriority);
extern const void *GetEventObjectGraphicsInfo(u8 graphicsId);

bool8 AnimateRayquazaInFigure8(struct FieldEffectSpriteTailStub *sprite)
{
    bool8 finished = FALSE;

    switch (sprite->sAnimState)
    {
    case 0:
        sprite->x2 += GetFigure8XOffset(sprite->sAnimCounter);
        sprite->y2 += GetFigure8YOffset(sprite->sAnimCounter);
        break;
    case 1:
        sprite->x2 -= GetFigure8XOffset((FIGURE_8_LENGTH - 1) - sprite->sAnimCounter);
        sprite->y2 += GetFigure8YOffset((FIGURE_8_LENGTH - 1) - sprite->sAnimCounter);
        break;
    case 2:
        sprite->x2 -= GetFigure8XOffset(sprite->sAnimCounter);
        sprite->y2 += GetFigure8YOffset(sprite->sAnimCounter);
        break;
    case 3:
        sprite->x2 += GetFigure8XOffset((FIGURE_8_LENGTH - 1) - sprite->sAnimCounter);
        sprite->y2 += GetFigure8YOffset((FIGURE_8_LENGTH - 1) - sprite->sAnimCounter);
        break;
    }

    SetGpuReg(REG_OFFSET_BG0HOFS, -sprite->x2);

    if (++sprite->sAnimCounter == FIGURE_8_LENGTH)
    {
        sprite->sAnimCounter = 0;
        sprite->sAnimState++;
    }

    if (sprite->sAnimState == 4)
    {
        sprite->y2 = 0;
        sprite->x2 = 0;
        finished = TRUE;
    }

    return finished;
}

void UpdateRayquazaSpotlightEffect(struct FieldEffectSpriteTailStub *sprite)
{
    u8 i;
    u8 j;

    switch (sprite->sState)
    {
    case 0:
        SetGpuReg(REG_OFFSET_BG0VOFS, 120 - (sprite->sTimer / 3));
        if (sprite->sTimer == 96)
        {
            for (i = 0; i < 3; i++)
            {
                for (j = 12; j < 18; j++)
                    ((u16 *)BG_SCREEN_ADDR_31)[i * 32 + j] = 0xBFF4 + i * 6 + j + 1;
            }
        }

        if (sprite->sTimer > 311)
        {
            sprite->sState = 1;
            sprite->sTimer = 0;
        }
        break;
    case 1:
        sprite->y = (gSineTable[sprite->sTimer / 3] >> 2) + sprite->sStartY;
        if (sprite->sTimer == 189)
        {
            sprite->sState = 2;
            sprite->sCounter = 0;
            sprite->sTimer = 0;
        }
        break;
    case 2:
        if (sprite->sTimer == 60)
        {
            sprite->sCounter++;
            sprite->sTimer = 0;
        }

        if (sprite->sCounter == 7)
        {
            sprite->sCounter = 0;
            sprite->sState = 3;
        }
        break;
    case 3:
        if (sprite->y2 == 0)
        {
            sprite->sTimer = 0;
            sprite->sState++;
        }

        if (sprite->sTimer == 5)
        {
            sprite->sTimer = 0;
            if (sprite->y2 > 0)
                sprite->y2--;
            else
                sprite->y2++;
        }
        break;
    case 4:
        if (sprite->sTimer == 60)
        {
            sprite->sState = 5;
            sprite->sTimer = 0;
            sprite->sCounter = 0;
        }
        break;
    case 5:
        InitRayquazaForFigure8Anim(sprite);
        sprite->sState = 6;
        sprite->sTimer = 0;
        break;
    case 6:
        if (AnimateRayquazaInFigure8(sprite))
        {
            sprite->sTimer = 0;
            if (++sprite->sCounter <= 2)
            {
                InitRayquazaForFigure8Anim(sprite);
            }
            else
            {
                sprite->sCounter = 0;
                sprite->sState = 7;
            }
        }
        break;
    case 7:
        if (sprite->sTimer == 30)
        {
            sprite->sState = 8;
            sprite->sTimer = 0;
        }
        break;
    case 8:
        for (i = 0; i < 15; i++)
        {
            for (j = 12; j < 18; j++)
                ((u16 *)BG_SCREEN_ADDR_31)[i * 32 + j] = 0;
        }

        SetGpuReg(REG_OFFSET_BG0VOFS, 0);
        FieldEffectStop(sprite, FLDEFF_RAYQUAZA_SPOTLIGHT);
        break;
    }

    if (sprite->sState == 1)
    {
        if ((sprite->sMoveTimer & 7) == 0)
            sprite->y2 += sprite->sVelocity;

        if ((sprite->sMoveTimer & 15) == 0)
            sprite->sVelocity = -sprite->sVelocity;

        sprite->sMoveTimer++;
    }

    sprite->sTimer++;
}

void UpdateJumpImpactEffect(struct FieldEffectSpriteTailStub *sprite)
{
    if (sprite->animEnded)
    {
        FieldEffectStop(sprite, sprite->sJumpFldEff);
    }
    else
    {
        UpdateEventObjectSpriteVisibility(sprite, FALSE);
        SetObjectSubpriorityByZCoord(sprite->sJumpElevation, sprite, 0);
    }
}

void WaitFieldEffectSpriteAnim(struct FieldEffectSpriteTailStub *sprite)
{
    if (sprite->animEnded)
        FieldEffectStop(sprite, sprite->sWaitFldEff);
    else
        UpdateEventObjectSpriteVisibility(sprite, FALSE);
}

void UpdateGrassFieldEffectSubpriority(struct FieldEffectSpriteTailStub *sprite, u8 elevation, u8 subpriority)
{
    u8 i;
    s16 var;
    s16 xhi;
    s16 lyhi;
    s16 yhi;
    s16 ylo;

    SetObjectSubpriorityByZCoord(elevation, sprite, subpriority);

    for (i = 0; i < OBJECT_EVENTS_COUNT; i++)
    {
        struct FieldEffectObjectEventTailStub *objectEvent = &gObjectEvents[i];

        if (objectEvent->active)
        {
            struct FieldEffectSpriteTailStub *linkedSprite;

            (void)GetEventObjectGraphicsInfo(objectEvent->graphicsId);
            linkedSprite = &gSprites[objectEvent->spriteId];

            xhi = sprite->x + sprite->centerToCornerVecX;
            var = sprite->x - sprite->centerToCornerVecX;

            if (xhi < linkedSprite->x && var > linkedSprite->x)
            {
                lyhi = linkedSprite->y + linkedSprite->centerToCornerVecY;
                var = linkedSprite->y;
                ylo = sprite->y - sprite->centerToCornerVecY;
                yhi = ylo + linkedSprite->centerToCornerVecY;

                if ((lyhi < yhi || lyhi < ylo)
                 && var > yhi
                 && sprite->subpriority <= linkedSprite->subpriority)
                {
                    sprite->subpriority = linkedSprite->subpriority + 2;
                    break;
                }
            }
        }
    }
}

#undef sTimer
#undef sMoveTimer
#undef sState
#undef sVelocity
#undef sStartY
#undef sCounter
#undef sAnimCounter
#undef sAnimState
#undef sJumpElevation
#undef sJumpFldEff
#undef sWaitFldEff

#endif /* FIELD_EFFECT_HELPERS_AFTER_INIT_RAYQUAZA_FIGURE8 */
