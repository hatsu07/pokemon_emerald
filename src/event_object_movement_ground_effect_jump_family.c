typedef unsigned char u8;
typedef signed short s16;
typedef unsigned int u32;

struct Coords16
{
    s16 x;
    s16 y;
};

struct JumpObjectEvent
{
    u8 filler00[8];
    u8 localId;
    u8 mapNum;
    u8 mapGroup;
    u8 currentElevation:4;
    u8 previousElevation:4;
    u8 filler0C[4];
    struct Coords16 currentCoords;
};

struct JumpSprite
{
    u8 filler00[5];
    u8 tileNumHigh:2;
    u8 priority:2;
    u8 paletteNum:4;
};

extern u32 gFieldEffectArguments[];
extern u32 FieldEffectStart(u8 fieldEffectId);
extern u8 FindTallGrassFieldEffectSpriteId(u8 localId, u8 mapNum, u8 mapGroup, s16 x, s16 y);

/*
 * The original call site preserves sprite in r1 when calling the already
 * materialized tall-grass helper. Keep a two-argument local declaration
 * so agbcc reproduces the exact original call sequence.
 */
extern void GroundEffect_SpawnOnTallGrass(struct JumpObjectEvent *objEvent, struct JumpSprite *sprite);

void GroundEffect_JumpOnTallGrass(struct JumpObjectEvent *objEvent, struct JumpSprite *sprite)
{
    gFieldEffectArguments[0] = objEvent->currentCoords.x;
    gFieldEffectArguments[1] = objEvent->currentCoords.y;
    gFieldEffectArguments[2] = objEvent->previousElevation;
    gFieldEffectArguments[3] = 2;
    FieldEffectStart(0x0C);

    if (FindTallGrassFieldEffectSpriteId(
            objEvent->localId,
            objEvent->mapNum,
            objEvent->mapGroup,
            objEvent->currentCoords.x,
            objEvent->currentCoords.y) == 0x40)
        GroundEffect_SpawnOnTallGrass(objEvent, sprite);
}

void GroundEffect_JumpOnLongGrass(struct JumpObjectEvent *objEvent, struct JumpSprite *sprite)
{
    gFieldEffectArguments[0] = objEvent->currentCoords.x;
    gFieldEffectArguments[1] = objEvent->currentCoords.y;
    gFieldEffectArguments[2] = objEvent->previousElevation;
    gFieldEffectArguments[3] = 2;
    FieldEffectStart(0x12);
}

void GroundEffect_JumpOnShallowWater(struct JumpObjectEvent *objEvent, struct JumpSprite *sprite)
{
    gFieldEffectArguments[0] = objEvent->currentCoords.x;
    gFieldEffectArguments[1] = objEvent->currentCoords.y;
    gFieldEffectArguments[2] = objEvent->previousElevation;
    gFieldEffectArguments[3] = sprite->priority;
    FieldEffectStart(0x10);
}

void GroundEffect_JumpOnWater(struct JumpObjectEvent *objEvent, struct JumpSprite *sprite)
{
    gFieldEffectArguments[0] = objEvent->currentCoords.x;
    gFieldEffectArguments[1] = objEvent->currentCoords.y;
    gFieldEffectArguments[2] = objEvent->previousElevation;
    gFieldEffectArguments[3] = sprite->priority;
    FieldEffectStart(0x0E);
}

void GroundEffect_JumpLandingDust(struct JumpObjectEvent *objEvent, struct JumpSprite *sprite)
{
    gFieldEffectArguments[0] = objEvent->currentCoords.x;
    gFieldEffectArguments[1] = objEvent->currentCoords.y;
    gFieldEffectArguments[2] = objEvent->previousElevation;
    gFieldEffectArguments[3] = sprite->priority;
    FieldEffectStart(0x0A);
}
