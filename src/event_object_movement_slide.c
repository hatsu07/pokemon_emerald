// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;

// スライド用オブジェクト構造体
struct SlideObject
{
    u8 filler[0x32];  // フィラー
    u16 movementActionId;  // 移動アクションID
};

// 移動アニメーションを実行
extern void do_go_anim(void *sprite, struct SlideObject *object, u8 direction, u8 speed);
// NPCオブジェクトミニステップ（到着時停止）
extern u8 npc_obj_ministep_stop_on_arrival(void *sprite, struct SlideObject *object);

// スライド（下）ステップ1
u8 MovementAction_SlideDown_Step1(void *sprite, struct SlideObject *object);
// スライド（上）ステップ1
u8 MovementAction_SlideUp_Step1(void *sprite, struct SlideObject *object);
// スライド（左）ステップ1
u8 MovementAction_SlideLeft_Step1(void *sprite, struct SlideObject *object);
// スライド（右）ステップ1
u8 MovementAction_SlideRight_Step1(void *sprite, struct SlideObject *object);

// スライド（下）ステップ0
u8 MovementAction_SlideDown_Step0(void *sprite, struct SlideObject *object)
{
    // 移動アニメーションを実行
    do_go_anim(sprite, object, 1, 4);
    return MovementAction_SlideDown_Step1(sprite, object);
}

// スライド（下）ステップ1
u8 MovementAction_SlideDown_Step1(void *sprite, struct SlideObject *object)
{
    // NPCオブジェクトミニステップ（到着時停止）
    if (npc_obj_ministep_stop_on_arrival(sprite, object))
    {
        object->movementActionId = 2;
        return 1;
    }

    return 0;
}

// スライド（上）ステップ0
u8 MovementAction_SlideUp_Step0(void *sprite, struct SlideObject *object)
{
    // 移動アニメーションを実行
    do_go_anim(sprite, object, 2, 4);
    return MovementAction_SlideUp_Step1(sprite, object);
}

// スライド（上）ステップ1
u8 MovementAction_SlideUp_Step1(void *sprite, struct SlideObject *object)
{
    // NPCオブジェクトミニステップ（到着時停止）
    if (npc_obj_ministep_stop_on_arrival(sprite, object))
    {
        object->movementActionId = 2;
        return 1;
    }

    return 0;
}

// スライド（左）ステップ0
u8 MovementAction_SlideLeft_Step0(void *sprite, struct SlideObject *object)
{
    // 移動アニメーションを実行
    do_go_anim(sprite, object, 3, 4);
    return MovementAction_SlideLeft_Step1(sprite, object);
}

// スライド（左）ステップ1
u8 MovementAction_SlideLeft_Step1(void *sprite, struct SlideObject *object)
{
    // NPCオブジェクトミニステップ（到着時停止）
    if (npc_obj_ministep_stop_on_arrival(sprite, object))
    {
        object->movementActionId = 2;
        return 1;
    }

    return 0;
}

// スライド（右）ステップ0
u8 MovementAction_SlideRight_Step0(void *sprite, struct SlideObject *object)
{
    // 移動アニメーションを実行
    do_go_anim(sprite, object, 4, 4);
    return MovementAction_SlideRight_Step1(sprite, object);
}

// スライド（右）ステップ1
u8 MovementAction_SlideRight_Step1(void *sprite, struct SlideObject *object)
{
    // NPCオブジェクトミニステップ（到着時停止）
    if (npc_obj_ministep_stop_on_arrival(sprite, object))
    {
        object->movementActionId = 2;
        return 1;
    }

    return 0;
}
