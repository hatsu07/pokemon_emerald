typedef unsigned char u8;
typedef unsigned short u16;

struct RideWaterCurrentObject
{
    u8 filler[0x32];
    u16 movementActionId;
};

extern void do_go_anim(void *sprite, struct RideWaterCurrentObject *object, u8 direction, u8 speed);
extern u8 npc_obj_ministep_stop_on_arrival(void *sprite, struct RideWaterCurrentObject *object);

u8 MovementAction_RideWaterCurrentDown_Step1(void *sprite, struct RideWaterCurrentObject *object);
u8 MovementAction_RideWaterCurrentUp_Step1(void *sprite, struct RideWaterCurrentObject *object);
u8 MovementAction_RideWaterCurrentLeft_Step1(void *sprite, struct RideWaterCurrentObject *object);
u8 MovementAction_RideWaterCurrentRight_Step1(void *sprite, struct RideWaterCurrentObject *object);

u8 MovementAction_RideWaterCurrentDown_Step0(void *sprite, struct RideWaterCurrentObject *object)
{
    do_go_anim(sprite, object, 1, 2);
    return MovementAction_RideWaterCurrentDown_Step1(sprite, object);
}

u8 MovementAction_RideWaterCurrentDown_Step1(void *sprite, struct RideWaterCurrentObject *object)
{
    if (npc_obj_ministep_stop_on_arrival(sprite, object))
    {
        object->movementActionId = 2;
        return 1;
    }

    return 0;
}

u8 MovementAction_RideWaterCurrentUp_Step0(void *sprite, struct RideWaterCurrentObject *object)
{
    do_go_anim(sprite, object, 2, 2);
    return MovementAction_RideWaterCurrentUp_Step1(sprite, object);
}

u8 MovementAction_RideWaterCurrentUp_Step1(void *sprite, struct RideWaterCurrentObject *object)
{
    if (npc_obj_ministep_stop_on_arrival(sprite, object))
    {
        object->movementActionId = 2;
        return 1;
    }

    return 0;
}

u8 MovementAction_RideWaterCurrentLeft_Step0(void *sprite, struct RideWaterCurrentObject *object)
{
    do_go_anim(sprite, object, 3, 2);
    return MovementAction_RideWaterCurrentLeft_Step1(sprite, object);
}

u8 MovementAction_RideWaterCurrentLeft_Step1(void *sprite, struct RideWaterCurrentObject *object)
{
    if (npc_obj_ministep_stop_on_arrival(sprite, object))
    {
        object->movementActionId = 2;
        return 1;
    }

    return 0;
}

u8 MovementAction_RideWaterCurrentRight_Step0(void *sprite, struct RideWaterCurrentObject *object)
{
    do_go_anim(sprite, object, 4, 2);
    return MovementAction_RideWaterCurrentRight_Step1(sprite, object);
}

u8 MovementAction_RideWaterCurrentRight_Step1(void *sprite, struct RideWaterCurrentObject *object)
{
    if (npc_obj_ministep_stop_on_arrival(sprite, object))
    {
        object->movementActionId = 2;
        return 1;
    }

    return 0;
}
