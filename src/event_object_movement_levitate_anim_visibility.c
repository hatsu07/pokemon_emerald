typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;

struct LevitateAnimObject
{
    u32 fillerFlags0:10;
    u32 disableAnim:1;
    u32 enableAnim:1;
    u32 fillerFlags12:20;

    u8 filler04[0x17];
    u8 warpArrowSpriteId;
};

struct LevitateAnimSprite
{
    u8 filler00[0x26];
    s16 y2;

    u8 filler28[4];

    u8 filler2C:6;
    u8 animPaused:1;
    u8 affineAnimPaused:1;

    u8 filler2D[5];
    u16 movementActionId;
};

extern void CreateLevitateMovementTask(struct LevitateAnimObject *object);
extern void DestroyLevitateMovementTask(u8 taskId);
extern void UpdateObjectEventOffscreen(
    struct LevitateAnimObject *object,
    struct LevitateAnimSprite *sprite);
extern void UpdateEventObjSpriteVisibility(
    struct LevitateAnimObject *object,
    struct LevitateAnimSprite *sprite);

u8 MovementAction_Levitate_Step0(
    struct LevitateAnimObject *object,
    struct LevitateAnimSprite *sprite)
{
    CreateLevitateMovementTask(object);
    sprite->movementActionId = 1;
    return 1;
}

u8 MovementAction_StopLevitate_Step0(
    struct LevitateAnimObject *object,
    struct LevitateAnimSprite *sprite)
{
    DestroyLevitateMovementTask(object->warpArrowSpriteId);
    sprite->y2 = 0;
    sprite->movementActionId = 1;
    return 1;
}

u8 MovementAction_DestroyExtraTaskIfAtTop_Step0(
    struct LevitateAnimObject *object,
    struct LevitateAnimSprite *sprite)
{
    if (sprite->y2 == 0)
    {
        DestroyLevitateMovementTask(object->warpArrowSpriteId);
        sprite->movementActionId = 1;
        return 1;
    }
    return 0;
}

u8 EventObjectMovement_MovementAction_Finish(
    struct LevitateAnimObject *object,
    struct LevitateAnimSprite *sprite)
{
    return 1;
}

u8 MovementAction_PauseSpriteAnim(
    struct LevitateAnimObject *object,
    struct LevitateAnimSprite *sprite)
{
    sprite->animPaused = 1;
    return 1;
}

void UpdateEventObjectSpriteAnimPause(
    struct LevitateAnimObject *object,
    struct LevitateAnimSprite *sprite)
{
    if (object->disableAnim)
        sprite->animPaused = 1;
}

void TryEnableEventObjectAnim(
    struct LevitateAnimObject *object,
    struct LevitateAnimSprite *sprite)
{
    if (object->enableAnim)
    {
        sprite->animPaused = 0;
        object->disableAnim = 0;
        object->enableAnim = 0;
    }
}

void UpdateEventObjectVisibility(
    struct LevitateAnimObject *object,
    struct LevitateAnimSprite *sprite)
{
    UpdateObjectEventOffscreen(object, sprite);
    UpdateEventObjSpriteVisibility(object, sprite);
}
