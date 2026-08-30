typedef unsigned char u8;
typedef unsigned short u16;

struct SlideObject
{
    u8 filler[0x32];
    u16 movementActionId;
};

extern void do_go_anim(void *sprite, struct SlideObject *object, u8 direction, u8 speed);
extern u8 npc_obj_ministep_stop_on_arrival(void *sprite, struct SlideObject *object);

u8 MovementAction_SlideDown_Step1(void *sprite, struct SlideObject *object);
u8 MovementAction_SlideUp_Step1(void *sprite, struct SlideObject *object);
u8 MovementAction_SlideLeft_Step1(void *sprite, struct SlideObject *object);
u8 MovementAction_SlideRight_Step1(void *sprite, struct SlideObject *object);

u8 MovementAction_SlideDown_Step0(void *sprite, struct SlideObject *object)
{
    do_go_anim(sprite, object, 1, 4);
    return MovementAction_SlideDown_Step1(sprite, object);
}

u8 MovementAction_SlideDown_Step1(void *sprite, struct SlideObject *object)
{
    if (npc_obj_ministep_stop_on_arrival(sprite, object))
    {
        object->movementActionId = 2;
        return 1;
    }

    return 0;
}

u8 MovementAction_SlideUp_Step0(void *sprite, struct SlideObject *object)
{
    do_go_anim(sprite, object, 2, 4);
    return MovementAction_SlideUp_Step1(sprite, object);
}

u8 MovementAction_SlideUp_Step1(void *sprite, struct SlideObject *object)
{
    if (npc_obj_ministep_stop_on_arrival(sprite, object))
    {
        object->movementActionId = 2;
        return 1;
    }

    return 0;
}

u8 MovementAction_SlideLeft_Step0(void *sprite, struct SlideObject *object)
{
    do_go_anim(sprite, object, 3, 4);
    return MovementAction_SlideLeft_Step1(sprite, object);
}

u8 MovementAction_SlideLeft_Step1(void *sprite, struct SlideObject *object)
{
    if (npc_obj_ministep_stop_on_arrival(sprite, object))
    {
        object->movementActionId = 2;
        return 1;
    }

    return 0;
}

u8 MovementAction_SlideRight_Step0(void *sprite, struct SlideObject *object)
{
    do_go_anim(sprite, object, 4, 4);
    return MovementAction_SlideRight_Step1(sprite, object);
}

u8 MovementAction_SlideRight_Step1(void *sprite, struct SlideObject *object)
{
    if (npc_obj_ministep_stop_on_arrival(sprite, object))
    {
        object->movementActionId = 2;
        return 1;
    }

    return 0;
}
