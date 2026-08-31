typedef unsigned char u8;

struct ObjectEvent;
struct Sprite;

extern void StartFieldEffectForObjectEvent(u8 fieldEffectId, struct ObjectEvent *objEvent);

void GroundEffect_ShortGrass(struct ObjectEvent *objEvent, struct Sprite *sprite)
{
    StartFieldEffectForObjectEvent(0x29, objEvent);
}

void GroundEffect_HotSprings(struct ObjectEvent *objEvent, struct Sprite *sprite)
{
    StartFieldEffectForObjectEvent(0x2A, objEvent);
}
