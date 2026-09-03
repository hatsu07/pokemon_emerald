// 基本型定義
typedef unsigned char u8;

// オブジェクトイベント構造体
struct ObjectEvent;
// スプライト構造体
struct Sprite;

// 外部関数宣言
extern void DoRippleFieldEffect(struct ObjectEvent *objEvent, struct Sprite *sprite);
extern void StartFieldEffectForObjectEvent(u8 fieldEffectId, struct ObjectEvent *objEvent);

// 波紋地面エフェクト
void EventObjectMovement_GroundEffect_Ripple(struct ObjectEvent *objEvent, struct Sprite *sprite)
{
    DoRippleFieldEffect(objEvent, sprite);
}

// 水たまり踏み地面エフェクト
void GroundEffect_StepOnPuddle(struct ObjectEvent *objEvent, struct Sprite *sprite)
{
    StartFieldEffectForObjectEvent(0x0F, objEvent);
}

// 砂山地面エフェクト
void GroundEffect_SandHeap(struct ObjectEvent *objEvent, struct Sprite *sprite)
{
    StartFieldEffectForObjectEvent(0x27, objEvent);
}
