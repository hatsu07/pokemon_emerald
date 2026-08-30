typedef unsigned char u8;
typedef unsigned short u16;

struct WalkFastestObject
{
    u8 filler[0x32];
    u16 movementActionId;
};

extern void do_go_anim(void *sprite, struct WalkFastestObject *object, u8 direction, u8 speed);
extern u8 npc_obj_ministep_stop_on_arrival(void *sprite, struct WalkFastestObject *object);

u8 MovementAction_WalkFastestDown_Step1(void *sprite, struct WalkFastestObject *object);
u8 MovementAction_WalkFastestUp_Step1(void *sprite, struct WalkFastestObject *object);
u8 MovementAction_WalkFastestLeft_Step1(void *sprite, struct WalkFastestObject *object);
u8 MovementAction_WalkFastestRight_Step1(void *sprite, struct WalkFastestObject *object);

u8 MovementAction_WalkFastestDown_Step0(void *sprite, struct WalkFastestObject *object)
{
    do_go_anim(sprite, object, 1, 3);
    return MovementAction_WalkFastestDown_Step1(sprite, object);
}

u8 MovementAction_WalkFastestDown_Step1(void *sprite, struct WalkFastestObject *object)
{
    if (npc_obj_ministep_stop_on_arrival(sprite, object))
    {
        object->movementActionId = 2;
        return 1;
    }

    return 0;
}

u8 MovementAction_WalkFastestUp_Step0(void *sprite, struct WalkFastestObject *object)
{
    do_go_anim(sprite, object, 2, 3);
    return MovementAction_WalkFastestUp_Step1(sprite, object);
}

u8 MovementAction_WalkFastestUp_Step1(void *sprite, struct WalkFastestObject *object)
{
    if (npc_obj_ministep_stop_on_arrival(sprite, object))
    {
        object->movementActionId = 2;
        return 1;
    }

    return 0;
}

u8 MovementAction_WalkFastestLeft_Step0(void *sprite, struct WalkFastestObject *object)
{
    do_go_anim(sprite, object, 3, 3);
    return MovementAction_WalkFastestLeft_Step1(sprite, object);
}

u8 MovementAction_WalkFastestLeft_Step1(void *sprite, struct WalkFastestObject *object)
{
    if (npc_obj_ministep_stop_on_arrival(sprite, object))
    {
        object->movementActionId = 2;
        return 1;
    }

    return 0;
}

u8 MovementAction_WalkFastestRight_Step0(void *sprite, struct WalkFastestObject *object)
{
    do_go_anim(sprite, object, 4, 3);
    return MovementAction_WalkFastestRight_Step1(sprite, object);
}

u8 MovementAction_WalkFastestRight_Step1(void *sprite, struct WalkFastestObject *object)
{
    if (npc_obj_ministep_stop_on_arrival(sprite, object))
    {
        object->movementActionId = 2;
        return 1;
    }

    return 0;
}
