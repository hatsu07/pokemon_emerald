typedef unsigned char u8;
typedef unsigned short u16;

struct PlayerRunObject
{
    u8 filler[0x32];
    u16 movementActionId;
};

extern void StartRunningAnim(void *sprite, struct PlayerRunObject *object, u8 direction);
extern u8 npc_obj_ministep_stop_on_arrival(void *sprite, struct PlayerRunObject *object);

u8 MovementAction_PlayerRunDown_Step1(void *sprite, struct PlayerRunObject *object);
u8 MovementAction_PlayerRunUp_Step1(void *sprite, struct PlayerRunObject *object);
u8 MovementAction_PlayerRunLeft_Step1(void *sprite, struct PlayerRunObject *object);
u8 MovementAction_PlayerRunRight_Step1(void *sprite, struct PlayerRunObject *object);

u8 MovementAction_PlayerRunDown_Step0(void *sprite, struct PlayerRunObject *object)
{
    StartRunningAnim(sprite, object, 1);
    return MovementAction_PlayerRunDown_Step1(sprite, object);
}

u8 MovementAction_PlayerRunDown_Step1(void *sprite, struct PlayerRunObject *object)
{
    if (npc_obj_ministep_stop_on_arrival(sprite, object))
    {
        object->movementActionId = 2;
        return 1;
    }

    return 0;
}

u8 MovementAction_PlayerRunUp_Step0(void *sprite, struct PlayerRunObject *object)
{
    StartRunningAnim(sprite, object, 2);
    return MovementAction_PlayerRunUp_Step1(sprite, object);
}

u8 MovementAction_PlayerRunUp_Step1(void *sprite, struct PlayerRunObject *object)
{
    if (npc_obj_ministep_stop_on_arrival(sprite, object))
    {
        object->movementActionId = 2;
        return 1;
    }

    return 0;
}

u8 MovementAction_PlayerRunLeft_Step0(void *sprite, struct PlayerRunObject *object)
{
    StartRunningAnim(sprite, object, 3);
    return MovementAction_PlayerRunLeft_Step1(sprite, object);
}

u8 MovementAction_PlayerRunLeft_Step1(void *sprite, struct PlayerRunObject *object)
{
    if (npc_obj_ministep_stop_on_arrival(sprite, object))
    {
        object->movementActionId = 2;
        return 1;
    }

    return 0;
}

u8 MovementAction_PlayerRunRight_Step0(void *sprite, struct PlayerRunObject *object)
{
    StartRunningAnim(sprite, object, 4);
    return MovementAction_PlayerRunRight_Step1(sprite, object);
}

u8 MovementAction_PlayerRunRight_Step1(void *sprite, struct PlayerRunObject *object)
{
    if (npc_obj_ministep_stop_on_arrival(sprite, object))
    {
        object->movementActionId = 2;
        return 1;
    }

    return 0;
}
