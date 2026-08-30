typedef unsigned char u8;
typedef unsigned short u16;

struct AcroMoveObject
{
    u8 filler00[0x18];

    u8 facingDirection:4;
    u8 filler18:4;
};

struct AcroMoveSprite
{
    u8 filler00[0x32];
    u16 movementActionId;
};

extern void npc_apply_direction(
    struct AcroMoveObject *object,
    struct AcroMoveSprite *sprite,
    u8 direction,
    u8 speed);
extern u8 GetAcroWheeliePedalDirectionAnimNum(u8 direction);
extern u8 GetAcroEndWheelieDirectionAnimNum(u8 direction);
extern void npc_apply_anim_looping(
    struct AcroMoveObject *object,
    struct AcroMoveSprite *sprite,
    u8 animNum);
extern void StartSpriteAnim(struct AcroMoveSprite *sprite, u8 animNum);
extern void SeekSpriteAnim(struct AcroMoveSprite *sprite, u8 frame);
extern u8 npc_obj_ministep_stop_on_arrival(
    struct AcroMoveObject *object,
    struct AcroMoveSprite *sprite);

void InitAcroWheelieMove(
    struct AcroMoveObject *object,
    struct AcroMoveSprite *sprite,
    u8 direction,
    u8 speed)
{
    npc_apply_direction(object, sprite, direction, speed);
    npc_apply_anim_looping(
        object,
        sprite,
        GetAcroWheeliePedalDirectionAnimNum(object->facingDirection));
}

u8 MovementAction_AcroWheelieMoveDown_Step1(struct AcroMoveObject *object, struct AcroMoveSprite *sprite);
u8 MovementAction_AcroWheelieMoveUp_Step1(struct AcroMoveObject *object, struct AcroMoveSprite *sprite);
u8 MovementAction_AcroWheelieMoveLeft_Step1(struct AcroMoveObject *object, struct AcroMoveSprite *sprite);
u8 MovementAction_AcroWheelieMoveRight_Step1(struct AcroMoveObject *object, struct AcroMoveSprite *sprite);
u8 MovementAction_AcroEndWheelieMoveDown_Step1(struct AcroMoveObject *object, struct AcroMoveSprite *sprite);
u8 MovementAction_AcroEndWheelieMoveUp_Step1(struct AcroMoveObject *object, struct AcroMoveSprite *sprite);
u8 MovementAction_AcroEndWheelieMoveLeft_Step1(struct AcroMoveObject *object, struct AcroMoveSprite *sprite);
u8 MovementAction_AcroEndWheelieMoveRight_Step1(struct AcroMoveObject *object, struct AcroMoveSprite *sprite);

u8 MovementAction_AcroWheelieMoveDown_Step0(
    struct AcroMoveObject *object,
    struct AcroMoveSprite *sprite)
{
    InitAcroWheelieMove(object, sprite, 1, 1);
    return MovementAction_AcroWheelieMoveDown_Step1(object, sprite);
}

u8 MovementAction_AcroWheelieMoveDown_Step1(
    struct AcroMoveObject *object,
    struct AcroMoveSprite *sprite)
{
    if (npc_obj_ministep_stop_on_arrival(object, sprite))
    {
        sprite->movementActionId = 2;
        return 1;
    }
    return 0;
}

u8 MovementAction_AcroWheelieMoveUp_Step0(
    struct AcroMoveObject *object,
    struct AcroMoveSprite *sprite)
{
    InitAcroWheelieMove(object, sprite, 2, 1);
    return MovementAction_AcroWheelieMoveUp_Step1(object, sprite);
}

u8 MovementAction_AcroWheelieMoveUp_Step1(
    struct AcroMoveObject *object,
    struct AcroMoveSprite *sprite)
{
    if (npc_obj_ministep_stop_on_arrival(object, sprite))
    {
        sprite->movementActionId = 2;
        return 1;
    }
    return 0;
}

u8 MovementAction_AcroWheelieMoveLeft_Step0(
    struct AcroMoveObject *object,
    struct AcroMoveSprite *sprite)
{
    InitAcroWheelieMove(object, sprite, 3, 1);
    return MovementAction_AcroWheelieMoveLeft_Step1(object, sprite);
}

u8 MovementAction_AcroWheelieMoveLeft_Step1(
    struct AcroMoveObject *object,
    struct AcroMoveSprite *sprite)
{
    if (npc_obj_ministep_stop_on_arrival(object, sprite))
    {
        sprite->movementActionId = 2;
        return 1;
    }
    return 0;
}

u8 MovementAction_AcroWheelieMoveRight_Step0(
    struct AcroMoveObject *object,
    struct AcroMoveSprite *sprite)
{
    InitAcroWheelieMove(object, sprite, 4, 1);
    return MovementAction_AcroWheelieMoveRight_Step1(object, sprite);
}

u8 MovementAction_AcroWheelieMoveRight_Step1(
    struct AcroMoveObject *object,
    struct AcroMoveSprite *sprite)
{
    if (npc_obj_ministep_stop_on_arrival(object, sprite))
    {
        sprite->movementActionId = 2;
        return 1;
    }
    return 0;
}


void InitAcroEndWheelie(
    struct AcroMoveObject *object,
    struct AcroMoveSprite *sprite,
    u8 direction,
    u8 speed)
{
    npc_apply_direction(object, sprite, direction, speed);
    StartSpriteAnim(
        sprite,
        GetAcroEndWheelieDirectionAnimNum(object->facingDirection));
    SeekSpriteAnim(sprite, 0);
}

u8 MovementAction_AcroEndWheelieMoveDown_Step0(
    struct AcroMoveObject *object,
    struct AcroMoveSprite *sprite)
{
    InitAcroEndWheelie(object, sprite, 1, 1);
    return MovementAction_AcroEndWheelieMoveDown_Step1(object, sprite);
}

u8 MovementAction_AcroEndWheelieMoveDown_Step1(
    struct AcroMoveObject *object,
    struct AcroMoveSprite *sprite)
{
    if (npc_obj_ministep_stop_on_arrival(object, sprite))
    {
        sprite->movementActionId = 2;
        return 1;
    }
    return 0;
}

u8 MovementAction_AcroEndWheelieMoveUp_Step0(
    struct AcroMoveObject *object,
    struct AcroMoveSprite *sprite)
{
    InitAcroEndWheelie(object, sprite, 2, 1);
    return MovementAction_AcroEndWheelieMoveUp_Step1(object, sprite);
}

u8 MovementAction_AcroEndWheelieMoveUp_Step1(
    struct AcroMoveObject *object,
    struct AcroMoveSprite *sprite)
{
    if (npc_obj_ministep_stop_on_arrival(object, sprite))
    {
        sprite->movementActionId = 2;
        return 1;
    }
    return 0;
}

u8 MovementAction_AcroEndWheelieMoveLeft_Step0(
    struct AcroMoveObject *object,
    struct AcroMoveSprite *sprite)
{
    InitAcroEndWheelie(object, sprite, 3, 1);
    return MovementAction_AcroEndWheelieMoveLeft_Step1(object, sprite);
}

u8 MovementAction_AcroEndWheelieMoveLeft_Step1(
    struct AcroMoveObject *object,
    struct AcroMoveSprite *sprite)
{
    if (npc_obj_ministep_stop_on_arrival(object, sprite))
    {
        sprite->movementActionId = 2;
        return 1;
    }
    return 0;
}

u8 MovementAction_AcroEndWheelieMoveRight_Step0(
    struct AcroMoveObject *object,
    struct AcroMoveSprite *sprite)
{
    InitAcroEndWheelie(object, sprite, 4, 1);
    return MovementAction_AcroEndWheelieMoveRight_Step1(object, sprite);
}

u8 MovementAction_AcroEndWheelieMoveRight_Step1(
    struct AcroMoveObject *object,
    struct AcroMoveSprite *sprite)
{
    if (npc_obj_ministep_stop_on_arrival(object, sprite))
    {
        sprite->movementActionId = 2;
        return 1;
    }
    return 0;
}

