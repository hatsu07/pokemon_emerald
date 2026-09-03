// 基本型定義
typedef unsigned char u8;
typedef signed short s16;

// イベントオブジェクト移動ディスパッチスタブ構造体
struct EventObjectMovementDispatchStub
{
    u8 flags;              // フラグ
    u8 pad01[0x1B];        // パディング
    u8 movementActionId;    // 移動アクションID
};

// 移動スプライトディスパッチスタブ構造体
struct MovementSpriteDispatchStub
{
    u8 pad00[0x32];        // パディング
    s16 actionFuncId;      // アクション関数ID
};

// 移動アクション関数型
typedef u8 (*MovementActionFunc)(
    struct EventObjectMovementDispatchStub *,
    struct MovementSpriteDispatchStub *);

// 外部変数宣言
extern MovementActionFunc *gMovementActionFuncTablePointers[];

// 単一の移動アクションを実行する
u8 EventObjectExecSingleMovementAction(
    struct EventObjectMovementDispatchStub *eventObject,
    struct MovementSpriteDispatchStub *sprite)
{
    if (gMovementActionFuncTablePointers[eventObject->movementActionId][sprite->actionFuncId](eventObject, sprite))
    {
        eventObject->movementActionId = 0xFF;
        sprite->actionFuncId = 0;
        return 1;
    }
    return 0;
}
