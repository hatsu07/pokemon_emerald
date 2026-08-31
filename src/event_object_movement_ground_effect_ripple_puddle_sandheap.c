typedef unsigned char u8;

struct ObjectEvent;
struct Sprite;

extern void DoRippleFieldEffect(struct ObjectEvent *objEvent, struct Sprite *sprite);
extern void StartFieldEffectForObjectEvent(u8 fieldEffectId, struct ObjectEvent *objEvent);

void EventObjectMovement_GroundEffect_Ripple(struct ObjectEvent *objEvent, struct Sprite *sprite)
{
    DoRippleFieldEffect(objEvent, sprite);
}

void GroundEffect_StepOnPuddle(struct ObjectEvent *objEvent, struct Sprite *sprite)
{
    StartFieldEffectForObjectEvent(0x0F, objEvent);
}

void GroundEffect_SandHeap(struct ObjectEvent *objEvent, struct Sprite *sprite)
{
    StartFieldEffectForObjectEvent(0x27, objEvent);
}
