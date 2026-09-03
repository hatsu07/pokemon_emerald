// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;

// プレイヤー走行用オブジェクト構造体
struct PlayerRunObject
{
    u8 filler[0x32];  // フィラー
    u16 movementActionId;  // 移動アクションID
};

// 走行アニメーションを開始
extern void StartRunningAnim(void *sprite, struct PlayerRunObject *object, u8 direction);
// NPCオブジェクトミニステップ（到着時停止）
extern u8 npc_obj_ministep_stop_on_arrival(void *sprite, struct PlayerRunObject *object);

// プレイヤー走行（下）ステップ1
u8 MovementAction_PlayerRunDown_Step1(void *sprite, struct PlayerRunObject *object);
// プレイヤー走行（上）ステップ1
u8 MovementAction_PlayerRunUp_Step1(void *sprite, struct PlayerRunObject *object);
// プレイヤー走行（左）ステップ1
u8 MovementAction_PlayerRunLeft_Step1(void *sprite, struct PlayerRunObject *object);
// プレイヤー走行（右）ステップ1
u8 MovementAction_PlayerRunRight_Step1(void *sprite, struct PlayerRunObject *object);

// プレイヤー走行（下）ステップ0
u8 MovementAction_PlayerRunDown_Step0(void *sprite, struct PlayerRunObject *object)
{
    // 走行アニメーションを開始
    StartRunningAnim(sprite, object, 1);
    return MovementAction_PlayerRunDown_Step1(sprite, object);
}

// プレイヤー走行（下）ステップ1
u8 MovementAction_PlayerRunDown_Step1(void *sprite, struct PlayerRunObject *object)
{
    // NPCオブジェクトミニステップ（到着時停止）
    if (npc_obj_ministep_stop_on_arrival(sprite, object))
    {
        object->movementActionId = 2;
        return 1;
    }

    return 0;
}

// プレイヤー走行（上）ステップ0
u8 MovementAction_PlayerRunUp_Step0(void *sprite, struct PlayerRunObject *object)
{
    // 走行アニメーションを開始
    StartRunningAnim(sprite, object, 2);
    return MovementAction_PlayerRunUp_Step1(sprite, object);
}

// プレイヤー走行（上）ステップ1
u8 MovementAction_PlayerRunUp_Step1(void *sprite, struct PlayerRunObject *object)
{
    // NPCオブジェクトミニステップ（到着時停止）
    if (npc_obj_ministep_stop_on_arrival(sprite, object))
    {
        object->movementActionId = 2;
        return 1;
    }

    return 0;
}

// プレイヤー走行（左）ステップ0
u8 MovementAction_PlayerRunLeft_Step0(void *sprite, struct PlayerRunObject *object)
{
    // 走行アニメーションを開始
    StartRunningAnim(sprite, object, 3);
    return MovementAction_PlayerRunLeft_Step1(sprite, object);
}

// プレイヤー走行（左）ステップ1
u8 MovementAction_PlayerRunLeft_Step1(void *sprite, struct PlayerRunObject *object)
{
    // NPCオブジェクトミニステップ（到着時停止）
    if (npc_obj_ministep_stop_on_arrival(sprite, object))
    {
        object->movementActionId = 2;
        return 1;
    }

    return 0;
}

// プレイヤー走行（右）ステップ0
u8 MovementAction_PlayerRunRight_Step0(void *sprite, struct PlayerRunObject *object)
{
    // 走行アニメーションを開始
    StartRunningAnim(sprite, object, 4);
    return MovementAction_PlayerRunRight_Step1(sprite, object);
}

// プレイヤー走行（右）ステップ1
u8 MovementAction_PlayerRunRight_Step1(void *sprite, struct PlayerRunObject *object)
{
    // NPCオブジェクトミニステップ（到着時停止）
    if (npc_obj_ministep_stop_on_arrival(sprite, object))
    {
        object->movementActionId = 2;
        return 1;
    }

    return 0;
}
