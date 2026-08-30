typedef unsigned char u8;

struct EventObjectJumpWrapperStub;
struct SpriteJumpWrapperStub;

extern u8 DoJumpAnimStep(
    struct EventObjectJumpWrapperStub *eventObject,
    struct SpriteJumpWrapperStub *sprite);

u8 DoJumpAnim(
    struct EventObjectJumpWrapperStub *eventObject,
    struct SpriteJumpWrapperStub *sprite)
{
    if (DoJumpAnimStep(eventObject, sprite) == 0xFF)
        return 1;
    return 0;
}
