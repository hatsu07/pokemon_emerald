// 基本型定義
typedef unsigned char u8;

// オブジェクトイベント構造体
struct ObjectEvent;
// スプライト構造体
struct Sprite;

// 外部関数宣言
extern void StartFieldEffectForObjectEvent(u8 fieldEffectId, struct ObjectEvent *objEvent);

// 短草地面エフェクト
void GroundEffect_ShortGrass(struct ObjectEvent *objEvent, struct Sprite *sprite)
{
    StartFieldEffectForObjectEvent(0x29, objEvent);
}

// 温泉地面エフェクト
void GroundEffect_HotSprings(struct ObjectEvent *objEvent, struct Sprite *sprite)
{
    StartFieldEffectForObjectEvent(0x2A, objEvent);
}
