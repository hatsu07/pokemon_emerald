typedef unsigned char u8;
typedef unsigned short u16;

struct WalkRightAffineSprite
{
    u8 filler00[0x2C];

    u8 filler2C:7;
    u8 affineAnimPaused:1;

    u8 filler2D[5];
    u16 movementActionId;
};

extern void do_go_anim(
    void *object,
    struct WalkRightAffineSprite *sprite,
    u8 direction,
    u8 speed);
extern u8 npc_obj_ministep_stop_on_arrival(
    void *object,
    struct WalkRightAffineSprite *sprite);
extern void ChangeSpriteAffineAnimIfDifferent(
    struct WalkRightAffineSprite *sprite,
    u8 animNum);

u8 MovementAction_WalkRightAffine_Step1(
    void *object,
    struct WalkRightAffineSprite *sprite);

u8 MovementAction_WalkRightAffine_Step0(
    void *object,
    struct WalkRightAffineSprite *sprite)
{
    do_go_anim(object, sprite, 4, 1);
    sprite->affineAnimPaused = 0;
    ChangeSpriteAffineAnimIfDifferent(sprite, 3);
    return MovementAction_WalkRightAffine_Step1(object, sprite);
}

u8 MovementAction_WalkRightAffine_Step1(
    void *object,
    struct WalkRightAffineSprite *sprite)
{
    if (npc_obj_ministep_stop_on_arrival(object, sprite))
    {
        sprite->affineAnimPaused = 1;
        sprite->movementActionId = 2;
        return 1;
    }
    return 0;
}
