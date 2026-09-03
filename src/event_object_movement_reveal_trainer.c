// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;

// 列挙型定義
enum
{
    MOVEMENT_TYPE_TREE_DISGUISE = 0x39,  // 木の変装移動タイプ
    MOVEMENT_TYPE_MOUNTAIN_DISGUISE = 0x3A,  // 山の変装移動タイプ
    MOVEMENT_TYPE_BURIED = 0x3F,  // 埋まっている移動タイプ
};

// トレーナー公開用オブジェクト構造体
struct RevealTrainerObject
{
    u8 filler[6];  // フィラー
    u8 movementType;  // 移動タイプ
};

// トレーナー公開用スプライト構造体
struct RevealTrainerSprite
{
    u8 filler[0x32];  // フィラー
    u16 movementActionId;  // 移動アクションID
};

// 埋まっているトレーナーの移動を設定
extern void SetBuriedTrainerMovement(struct RevealTrainerObject *object);
// 変装公開を開始
extern void StartRevealDisguise(struct RevealTrainerObject *object);
// 変装公開を更新
extern u8 UpdateRevealDisguise(struct RevealTrainerObject *object);

// トレーナー公開（ステップ1）
u8 MovementAction_RevealTrainer_Step1(
    struct RevealTrainerObject *object,
    struct RevealTrainerSprite *sprite);

// トレーナー公開（ステップ0）
u8 MovementAction_RevealTrainer_Step0(
    struct RevealTrainerObject *object,
    struct RevealTrainerSprite *sprite)
{
    if (object->movementType == MOVEMENT_TYPE_BURIED)
    {
        // 埋まっているトレーナーの移動を設定
        SetBuriedTrainerMovement(object);
        return 0;
    }

    if (object->movementType != MOVEMENT_TYPE_TREE_DISGUISE
     && object->movementType != MOVEMENT_TYPE_MOUNTAIN_DISGUISE)
    {
        sprite->movementActionId = 2;
        return 1;
    }

    // 変装公開を開始
    StartRevealDisguise(object);
    sprite->movementActionId = 1;
    return MovementAction_RevealTrainer_Step1(object, sprite);
}

// トレーナー公開（ステップ1）
u8 MovementAction_RevealTrainer_Step1(
    struct RevealTrainerObject *object,
    struct RevealTrainerSprite *sprite)
{
    // 変装公開を更新
    if (UpdateRevealDisguise(object))
    {
        sprite->movementActionId = 2;
        return 1;
    }
    return 0;
}
