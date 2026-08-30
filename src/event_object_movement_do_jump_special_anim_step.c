typedef unsigned char u8;

struct EventObjectJumpStepStub
{
    u8 pad00[0x18];
    u8 direction;
};

struct SpriteJumpStepStub
{
    u8 pad00[0x2C];
};

typedef u8 (*JumpAnimStepCallback)(struct SpriteJumpStepStub *sprite);

extern u8 UpdateJumpAnim(
    struct EventObjectJumpStepStub *eventObject,
    struct SpriteJumpStepStub *sprite,
    JumpAnimStepCallback callback);

extern u8 DoJumpSpecialSpriteMovement(struct SpriteJumpStepStub *sprite);

u8 DoJumpSpecialAnimStep(
    struct EventObjectJumpStepStub *eventObject,
    struct SpriteJumpStepStub *sprite)
{
    return UpdateJumpAnim(eventObject, sprite, DoJumpSpecialSpriteMovement);
}
