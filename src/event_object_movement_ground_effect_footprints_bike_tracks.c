typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef u8 bool8;

struct Coords16
{
    s16 x;
    s16 y;
};

struct TracksObjectEvent
{
    u8 filler00[0x10];
    struct Coords16 currentCoords;
    struct Coords16 previousCoords;
    u8 facingDirection:4;
    u8 movementDirection:4;
    u8 filler19[7];
    u8 previousMovementDirection;
};

struct TracksSprite
{
    u8 filler00[1];
};

extern void *memcpy(void *dst, const void *src, unsigned long size);
extern u32 FieldEffectStart(u8 fieldEffectId);

extern const u16 gFootprintFieldEffectIds[];
extern const u8 gBikeTireTrackDirections[];
extern u32 gFieldEffectArguments[];

void DoTracksGroundEffect_Footprints(struct TracksObjectEvent *objEvent, struct TracksSprite *sprite, bool8 isDeepSand)
{
    u16 fieldEffectIds[2];

    memcpy(fieldEffectIds, gFootprintFieldEffectIds, 4);
    gFieldEffectArguments[0] = objEvent->previousCoords.x;
    gFieldEffectArguments[1] = objEvent->previousCoords.y;
    gFieldEffectArguments[2] = 149;
    gFieldEffectArguments[3] = 2;
    gFieldEffectArguments[4] = objEvent->facingDirection;
    FieldEffectStart(fieldEffectIds[isDeepSand]);
}

void DoTracksGroundEffect_BikeTireTracks(struct TracksObjectEvent *objEvent, struct TracksSprite *sprite, bool8 isDeepSand)
{
    if (objEvent->currentCoords.x != objEvent->previousCoords.x
     || objEvent->currentCoords.y != objEvent->previousCoords.y)
    {
        const u8 *directions;
        u8 facingDirection;
        int previousDirection;

        gFieldEffectArguments[0] = objEvent->previousCoords.x;
        gFieldEffectArguments[1] = objEvent->previousCoords.y;
        gFieldEffectArguments[2] = 149;
        gFieldEffectArguments[3] = 2;
        directions = gBikeTireTrackDirections;
        facingDirection = objEvent->facingDirection;
        previousDirection = objEvent->previousMovementDirection * 4 - 5;
        gFieldEffectArguments[4] = directions[facingDirection + previousDirection];
        FieldEffectStart(0x23);
    }
}
