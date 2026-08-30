typedef unsigned char u8;
typedef unsigned short u16;

enum
{
    MOVEMENT_TYPE_TREE_DISGUISE = 0x39,
    MOVEMENT_TYPE_MOUNTAIN_DISGUISE = 0x3A,
    MOVEMENT_TYPE_BURIED = 0x3F,
};

struct RevealTrainerObject
{
    u8 filler[6];
    u8 movementType;
};

struct RevealTrainerSprite
{
    u8 filler[0x32];
    u16 movementActionId;
};

extern void SetBuriedTrainerMovement(struct RevealTrainerObject *object);
extern void StartRevealDisguise(struct RevealTrainerObject *object);
extern u8 UpdateRevealDisguise(struct RevealTrainerObject *object);

u8 MovementAction_RevealTrainer_Step1(
    struct RevealTrainerObject *object,
    struct RevealTrainerSprite *sprite);

u8 MovementAction_RevealTrainer_Step0(
    struct RevealTrainerObject *object,
    struct RevealTrainerSprite *sprite)
{
    if (object->movementType == MOVEMENT_TYPE_BURIED)
    {
        SetBuriedTrainerMovement(object);
        return 0;
    }

    if (object->movementType != MOVEMENT_TYPE_TREE_DISGUISE
     && object->movementType != MOVEMENT_TYPE_MOUNTAIN_DISGUISE)
    {
        sprite->movementActionId = 2;
        return 1;
    }

    StartRevealDisguise(object);
    sprite->movementActionId = 1;
    return MovementAction_RevealTrainer_Step1(object, sprite);
}

u8 MovementAction_RevealTrainer_Step1(
    struct RevealTrainerObject *object,
    struct RevealTrainerSprite *sprite)
{
    if (UpdateRevealDisguise(object))
    {
        sprite->movementActionId = 2;
        return 1;
    }
    return 0;
}
