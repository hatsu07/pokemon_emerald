typedef unsigned char u8;
typedef unsigned short u16;

struct Figure8Object
{
    u8 filler0:3;
    u8 triggerGroundEffectsOnStop:1;
    u8 fillerFlags:4;
};

struct Figure8Sprite
{
    u8 filler00[0x2C];

    u8 filler2C:6;
    u8 animPaused:1;
    u8 affineAnimPaused:1;

    u8 filler2D[5];
    u16 movementActionId;
};

extern void InitSpriteForFigure8Anim(struct Figure8Sprite *sprite);
extern u8 AnimateSpriteInFigure8(struct Figure8Sprite *sprite);
extern void ShiftStillEventObjectCoords(struct Figure8Object *object);

void InitFigure8Anim(
    struct Figure8Object *object,
    struct Figure8Sprite *sprite)
{
    InitSpriteForFigure8Anim(sprite);
    sprite->animPaused = 0;
}

u8 DoFigure8Anim(
    struct Figure8Object *object,
    struct Figure8Sprite *sprite)
{
    if (AnimateSpriteInFigure8(sprite))
    {
        ShiftStillEventObjectCoords(object);
        object->triggerGroundEffectsOnStop = 1;
        sprite->animPaused = 1;
        return 1;
    }
    return 0;
}

u8 MovementAction_Figure8_Step1(
    struct Figure8Object *object,
    struct Figure8Sprite *sprite);

u8 MovementAction_Figure8_Step0(
    struct Figure8Object *object,
    struct Figure8Sprite *sprite)
{
    InitFigure8Anim(object, sprite);
    sprite->movementActionId = 1;
    return MovementAction_Figure8_Step1(object, sprite);
}

u8 MovementAction_Figure8_Step1(
    struct Figure8Object *object,
    struct Figure8Sprite *sprite)
{
    if (DoFigure8Anim(object, sprite))
    {
        sprite->movementActionId = 2;
        return 1;
    }
    return 0;
}
