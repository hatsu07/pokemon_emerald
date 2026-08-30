typedef unsigned char u8;
typedef unsigned short u16;

struct StartSpriteAnimObject
{
    u8 filler[0x18];
    u8 direction;
};

struct StartSpriteAnimSprite
{
    u8 filler[0x2A];
    u8 animNum;
    u8 filler2[7];
    u16 movementActionId;
};

extern void SetAndStartSpriteAnim(struct StartSpriteAnimSprite *sprite, u8 animNum, u8 animCmdIndex);
extern void SetEventObjectDirection(struct StartSpriteAnimObject *object, u8 direction);
extern u8 SpriteAnimEnded(struct StartSpriteAnimSprite *sprite);

void StartSpriteAnimInDirection(
    struct StartSpriteAnimObject *object,
    struct StartSpriteAnimSprite *sprite,
    u8 direction,
    u8 animNum)
{
    SetAndStartSpriteAnim(sprite, animNum, 0);
    SetEventObjectDirection(object, direction);
    sprite->movementActionId = 1;
}

u8 MovementAction_StartAnimInDirection_Step0(
    struct StartSpriteAnimObject *object,
    struct StartSpriteAnimSprite *sprite)
{
    StartSpriteAnimInDirection(object, sprite, object->direction >> 4, sprite->animNum);
    return 0;
}

u8 MovementAction_WaitSpriteAnim(
    struct StartSpriteAnimObject *object,
    struct StartSpriteAnimSprite *sprite)
{
    if (SpriteAnimEnded(sprite))
    {
        sprite->movementActionId = 2;
        return 1;
    }

    return 0;
}
