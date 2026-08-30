typedef unsigned char u8;

struct EventObjectJumpWrapperStub;
struct SpriteJumpWrapperStub;

extern u8 DoJumpSpecialAnimStep(
    struct EventObjectJumpWrapperStub *eventObject,
    struct SpriteJumpWrapperStub *sprite);

u8 DoJumpSpecialAnim(
    struct EventObjectJumpWrapperStub *eventObject,
    struct SpriteJumpWrapperStub *sprite)
{
    if (DoJumpSpecialAnimStep(eventObject, sprite) == 0xFF)
        return 1;
    return 0;
}
