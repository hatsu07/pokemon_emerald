typedef unsigned char u8;
typedef unsigned short u16;

struct WalkDownStartAffineSprite
{
    u8 filler00[0x2C];

    u8 filler2C:7;
    u8 affineAnimPaused:1;

    u8 filler2D[5];
    u16 movementActionId;
};

extern void InitWalkSlow(
    void *object,
    struct WalkDownStartAffineSprite *sprite,
    u8 direction);
extern u8 an_walk_any_2(
    void *object,
    struct WalkDownStartAffineSprite *sprite);
extern void StartSpriteAffineAnimIfDifferent(
    struct WalkDownStartAffineSprite *sprite,
    u8 animNum);

u8 MovementAction_WalkDownStartAffine_Step1(
    void *object,
    struct WalkDownStartAffineSprite *sprite);

u8 MovementAction_WalkDownStartAffine_Step0(
    void *object,
    struct WalkDownStartAffineSprite *sprite)
{
    InitWalkSlow(object, sprite, 1);
    sprite->affineAnimPaused = 0;
    StartSpriteAffineAnimIfDifferent(sprite, 0);
    return MovementAction_WalkDownStartAffine_Step1(object, sprite);
}

u8 MovementAction_WalkDownStartAffine_Step1(
    void *object,
    struct WalkDownStartAffineSprite *sprite)
{
    if (an_walk_any_2(object, sprite))
    {
        sprite->affineAnimPaused = 1;
        sprite->movementActionId = 2;
        return 1;
    }
    return 0;
}
