typedef unsigned char u8;
typedef u8 bool8;

#define FALSE 0
#define TRUE 1

struct TracksObjectEvent
{
    u8 filler00[5];
    u8 graphicsId;
};

struct TracksSprite
{
    u8 filler00[1];
};

struct TracksGraphicsInfo
{
    u8 filler00[0x0D];
    u8 tracks;
};

typedef void (*TracksGroundEffectFunc)(struct TracksObjectEvent *, struct TracksSprite *, bool8);

extern const struct TracksGraphicsInfo *GetEventObjectGraphicsInfo(u8 graphicsId);
extern TracksGroundEffectFunc gGroundEffectTracksFuncs[];

void GroundEffect_SandTracks(struct TracksObjectEvent *objEvent, struct TracksSprite *sprite)
{
    const struct TracksGraphicsInfo *info = GetEventObjectGraphicsInfo(objEvent->graphicsId);
    gGroundEffectTracksFuncs[info->tracks](objEvent, sprite, FALSE);
}

void EventObjectMovement_GroundEffect_DeepSandTracks(struct TracksObjectEvent *objEvent, struct TracksSprite *sprite)
{
    const struct TracksGraphicsInfo *info = GetEventObjectGraphicsInfo(objEvent->graphicsId);
    gGroundEffectTracksFuncs[info->tracks](objEvent, sprite, TRUE);
}
