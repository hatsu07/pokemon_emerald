typedef unsigned char u8;
typedef signed short s16;
typedef unsigned int u32;

struct Coords16
{
    s16 x;
    s16 y;
};

struct GrassObjectEvent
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

struct SaveBlock1GrassJP
{
    u8 filler00[4];
    u8 mapGroup;
    u8 mapNum;
};

extern u32 gFieldEffectArguments[];
extern struct SaveBlock1GrassJP *gSaveBlock1Ptr;
extern u32 FieldEffectStart(u8 fieldEffectId);

#define FLDEFF_TALL_GRASS_JP 0x04
#define FLDEFF_LONG_GRASS_JP 0x11

void GroundEffect_SpawnOnTallGrass(struct GrassObjectEvent *objEvent)
{
    gFieldEffectArguments[0] = objEvent->currentCoords.x;
    gFieldEffectArguments[1] = objEvent->currentCoords.y;
    gFieldEffectArguments[2] = objEvent->previousElevation;
    gFieldEffectArguments[3] = 2;
    gFieldEffectArguments[4] = (objEvent->localId << 8) | objEvent->mapNum;
    gFieldEffectArguments[5] = objEvent->mapGroup;
    gFieldEffectArguments[6] = (gSaveBlock1Ptr->mapNum << 8) | gSaveBlock1Ptr->mapGroup;
    gFieldEffectArguments[7] = 1;
    FieldEffectStart(0x04);
}

void GroundEffect_StepOnTallGrass(struct GrassObjectEvent *objEvent)
{
    gFieldEffectArguments[0] = objEvent->currentCoords.x;
    gFieldEffectArguments[1] = objEvent->currentCoords.y;
    gFieldEffectArguments[2] = objEvent->previousElevation;
    gFieldEffectArguments[3] = 2;
    gFieldEffectArguments[4] = (objEvent->localId << 8) | objEvent->mapNum;
    gFieldEffectArguments[5] = objEvent->mapGroup;
    gFieldEffectArguments[6] = (gSaveBlock1Ptr->mapNum << 8) | gSaveBlock1Ptr->mapGroup;
    gFieldEffectArguments[7] = 0;
    FieldEffectStart(0x04);
}

void GroundEffect_SpawnOnLongGrass(struct GrassObjectEvent *objEvent)
{
    gFieldEffectArguments[0] = objEvent->currentCoords.x;
    gFieldEffectArguments[1] = objEvent->currentCoords.y;
    gFieldEffectArguments[2] = objEvent->previousElevation;
    gFieldEffectArguments[3] = 2;
    gFieldEffectArguments[4] = (objEvent->localId << 8) | objEvent->mapNum;
    gFieldEffectArguments[5] = objEvent->mapGroup;
    gFieldEffectArguments[6] = (gSaveBlock1Ptr->mapNum << 8) | gSaveBlock1Ptr->mapGroup;
    gFieldEffectArguments[7] = 1;
    FieldEffectStart(0x11);
}

void GroundEffect_StepOnLongGrass(struct GrassObjectEvent *objEvent)
{
    gFieldEffectArguments[0] = objEvent->currentCoords.x;
    gFieldEffectArguments[1] = objEvent->currentCoords.y;
    gFieldEffectArguments[2] = objEvent->previousElevation;
    gFieldEffectArguments[3] = 2;
    gFieldEffectArguments[4] = (objEvent->localId << 8) | objEvent->mapNum;
    gFieldEffectArguments[5] = objEvent->mapGroup;
    gFieldEffectArguments[6] = (gSaveBlock1Ptr->mapNum << 8) | gSaveBlock1Ptr->mapGroup;
    gFieldEffectArguments[7] = 0;
    FieldEffectStart(0x11);
}
