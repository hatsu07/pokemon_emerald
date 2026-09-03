// 基本型定義
typedef unsigned char u8;

// イベントオブジェクト構造体
struct EventObjectJP;

// 外部関数宣言
extern u8 GetOppositeDirection(u8 direction);
extern u8 GetFaceDirectionMovementAction(u8 direction);
extern u8 EventObjectSetHeldMovement(struct EventObjectJP *eventObject, u8 movement);

// 反対方向を向く
u8 EventObjectFaceOppositeDirection(struct EventObjectJP *eventObject, u8 direction)
{
    return EventObjectSetHeldMovement(eventObject, GetFaceDirectionMovementAction(GetOppositeDirection(direction)));
}
