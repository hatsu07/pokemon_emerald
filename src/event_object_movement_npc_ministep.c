typedef unsigned char u8;
typedef signed short s16;
typedef u8 bool8;

#define FALSE 0
#define TRUE 1

struct NpcMiniStepSprite
{
    u8 filler00[0x2E];
    s16 data[8];
};

typedef void (*MiniStepCallback)(struct NpcMiniStepSprite *, u8);

extern const MiniStepCallback *const gMiniStepCallbackSequencesByDurationSlot[];
extern const s16 gMiniStepDurations[];
extern void Step1(struct NpcMiniStepSprite *sprite, u8 direction);

void oamt_npc_ministep_reset(struct NpcMiniStepSprite *sprite, u8 direction, u8 durationSlot)
{
    sprite->data[3] = direction;
    sprite->data[4] = durationSlot;
    sprite->data[5] = 0;
}

bool8 obj_npc_ministep(struct NpcMiniStepSprite *sprite)
{
    if (sprite->data[5] < gMiniStepDurations[sprite->data[4]])
    {
        gMiniStepCallbackSequencesByDurationSlot[sprite->data[4]][sprite->data[5]](
            sprite, sprite->data[3]);
        sprite->data[5]++;
        if (sprite->data[5] >= gMiniStepDurations[sprite->data[4]])
            return TRUE;
    }
    return FALSE;
}

void SetWalkSlowSpriteData(struct NpcMiniStepSprite *sprite, u8 direction)
{
    sprite->data[3] = direction;
    sprite->data[4] = 0;
    sprite->data[5] = 0;
}

bool8 UpdateWalkSlowAnim(struct NpcMiniStepSprite *sprite)
{
    if (!(sprite->data[4] & 1))
    {
        Step1(sprite, sprite->data[3]);
        sprite->data[5]++;
    }
    sprite->data[4]++;

    if (sprite->data[5] > 15)
        return TRUE;
    return FALSE;
}
