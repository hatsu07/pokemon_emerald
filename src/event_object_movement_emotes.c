// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

// エモートオブジェクト構造体
struct EmoteObject
{
    u8 filler[0x24];  // フィラー
};

// エモートスプライト構造体
struct EmoteSprite
{
    u8 filler[0x32];       // フィラー
    u16 movementActionId;  // 移動アクションID
};

// 外部変数宣言
extern u32 gFieldEffectArguments[];

// 外部関数宣言
extern void EventObjectGetLocalIdAndMap(
    struct EmoteObject *object,
    u32 *localId,
    u32 *mapNum,
    u32 *mapGroup);
extern u32 FieldEffectStart(u8 fieldEffectId);

// 感嘆符エモートステップ0
u8 MovementAction_EmoteExclamationMark_Step0(
    struct EmoteObject *object,
    struct EmoteSprite *sprite)
{
    EventObjectGetLocalIdAndMap(
        object,
        &gFieldEffectArguments[0],
        &gFieldEffectArguments[1],
        &gFieldEffectArguments[2]);
    FieldEffectStart(0);
    sprite->movementActionId = 1;
    return 1;
}

// 疑問符エモートステップ0
u8 MovementAction_EmoteQuestionMark_Step0(
    struct EmoteObject *object,
    struct EmoteSprite *sprite)
{
    EventObjectGetLocalIdAndMap(
        object,
        &gFieldEffectArguments[0],
        &gFieldEffectArguments[1],
        &gFieldEffectArguments[2]);
    FieldEffectStart(0x21);
    sprite->movementActionId = 1;
    return 1;
}

// ハートエモートステップ0
u8 MovementAction_EmoteHeart_Step0(
    struct EmoteObject *object,
    struct EmoteSprite *sprite)
{
    EventObjectGetLocalIdAndMap(
        object,
        &gFieldEffectArguments[0],
        &gFieldEffectArguments[1],
        &gFieldEffectArguments[2]);
    FieldEffectStart(0x2E);
    sprite->movementActionId = 1;
    return 1;
}
