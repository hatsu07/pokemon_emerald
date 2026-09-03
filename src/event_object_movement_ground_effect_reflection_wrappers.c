// 基本型定義
typedef unsigned char u8;

// オブジェクトイベント構造体
struct ObjectEvent;
// スプライト構造体
struct Sprite;

// 外部関数宣言
extern void SetUpReflection(struct ObjectEvent *objEvent, struct Sprite *sprite, u8 reflectionType);
extern void StartFieldEffectForObjectEvent(u8 fieldEffectId, struct ObjectEvent *objEvent);

// 水反射地面エフェクト
void GroundEffect_WaterReflection(struct ObjectEvent *objEvent, struct Sprite *sprite)
{
    SetUpReflection(objEvent, sprite, 0);
}

// 氷反射地面エフェクト
void GroundEffect_IceReflection(struct ObjectEvent *objEvent, struct Sprite *sprite)
{
    SetUpReflection(objEvent, sprite, 1);
}

// 流水地面エフェクト
void GroundEffect_FlowingWater(struct ObjectEvent *objEvent, struct Sprite *sprite)
{
    StartFieldEffectForObjectEvent(0x22, objEvent);
}
