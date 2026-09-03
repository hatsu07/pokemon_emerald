// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;

// 水流に乗る用オブジェクト構造体
struct RideWaterCurrentObject
{
    u8 filler[0x32];  // フィラー
    u16 movementActionId;  // 移動アクションID
};

// 移動アニメーションを実行
extern void do_go_anim(void *sprite, struct RideWaterCurrentObject *object, u8 direction, u8 speed);
// NPCオブジェクトミニステップ（到着時停止）
extern u8 npc_obj_ministep_stop_on_arrival(void *sprite, struct RideWaterCurrentObject *object);

// 水流に乗る（下）ステップ1
u8 MovementAction_RideWaterCurrentDown_Step1(void *sprite, struct RideWaterCurrentObject *object);
// 水流に乗る（上）ステップ1
u8 MovementAction_RideWaterCurrentUp_Step1(void *sprite, struct RideWaterCurrentObject *object);
// 水流に乗る（左）ステップ1
u8 MovementAction_RideWaterCurrentLeft_Step1(void *sprite, struct RideWaterCurrentObject *object);
// 水流に乗る（右）ステップ1
u8 MovementAction_RideWaterCurrentRight_Step1(void *sprite, struct RideWaterCurrentObject *object);

// 水流に乗る（下）ステップ0
u8 MovementAction_RideWaterCurrentDown_Step0(void *sprite, struct RideWaterCurrentObject *object)
{
    // 移動アニメーションを実行
    do_go_anim(sprite, object, 1, 2);
    return MovementAction_RideWaterCurrentDown_Step1(sprite, object);
}

// 水流に乗る（下）ステップ1
u8 MovementAction_RideWaterCurrentDown_Step1(void *sprite, struct RideWaterCurrentObject *object)
{
    // NPCオブジェクトミニステップ（到着時停止）
    if (npc_obj_ministep_stop_on_arrival(sprite, object))
    {
        object->movementActionId = 2;
        return 1;
    }

    return 0;
}

// 水流に乗る（上）ステップ0
u8 MovementAction_RideWaterCurrentUp_Step0(void *sprite, struct RideWaterCurrentObject *object)
{
    // 移動アニメーションを実行
    do_go_anim(sprite, object, 2, 2);
    return MovementAction_RideWaterCurrentUp_Step1(sprite, object);
}

// 水流に乗る（上）ステップ1
u8 MovementAction_RideWaterCurrentUp_Step1(void *sprite, struct RideWaterCurrentObject *object)
{
    // NPCオブジェクトミニステップ（到着時停止）
    if (npc_obj_ministep_stop_on_arrival(sprite, object))
    {
        object->movementActionId = 2;
        return 1;
    }

    return 0;
}

// 水流に乗る（左）ステップ0
u8 MovementAction_RideWaterCurrentLeft_Step0(void *sprite, struct RideWaterCurrentObject *object)
{
    // 移動アニメーションを実行
    do_go_anim(sprite, object, 3, 2);
    return MovementAction_RideWaterCurrentLeft_Step1(sprite, object);
}

// 水流に乗る（左）ステップ1
u8 MovementAction_RideWaterCurrentLeft_Step1(void *sprite, struct RideWaterCurrentObject *object)
{
    // NPCオブジェクトミニステップ（到着時停止）
    if (npc_obj_ministep_stop_on_arrival(sprite, object))
    {
        object->movementActionId = 2;
        return 1;
    }

    return 0;
}

// 水流に乗る（右）ステップ0
u8 MovementAction_RideWaterCurrentRight_Step0(void *sprite, struct RideWaterCurrentObject *object)
{
    // 移動アニメーションを実行
    do_go_anim(sprite, object, 4, 2);
    return MovementAction_RideWaterCurrentRight_Step1(sprite, object);
}

// 水流に乗る（右）ステップ1
u8 MovementAction_RideWaterCurrentRight_Step1(void *sprite, struct RideWaterCurrentObject *object)
{
    // NPCオブジェクトミニステップ（到着時停止）
    if (npc_obj_ministep_stop_on_arrival(sprite, object))
    {
        object->movementActionId = 2;
        return 1;
    }

    return 0;
}
