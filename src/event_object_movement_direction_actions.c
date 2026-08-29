typedef unsigned char u8;

extern const u8 gFaceDirectionAnimNumsByDirection[];
extern const u8 gMoveDirectionAnimNumsByDirection[];
extern const u8 gMoveDirectionFastAnimNumsByDirection[];
extern const u8 gMoveDirectionFasterAnimNumsByDirection[];
extern const u8 gMoveDirectionFastestAnimNumsByDirection[];
extern const u8 gJumpSpecialDirectionAnimNumsByDirection[];
extern const u8 gAcroWheelieDirectionAnimNumsByDirection[];
extern const u8 gAcroUnusedDirectionAnimNumsByDirection[];
extern const u8 gAcroEndWheelieDirectionAnimNumsByDirection[];
extern const u8 gAcroUnusedActionDirectionAnimNumsByDirection[];
extern const u8 gAcroWheeliePedalDirectionAnimNumsByDirection[];
extern const u8 gFishingDirectionAnimNumsByDirection[];
extern const u8 gFishingNoCatchDirectionAnimNumsByDirection[];
extern const u8 gFishingBiteDirectionAnimNumsByDirection[];
extern const u8 gRunningDirectionAnimNumsByDirection[];

u8 GetFaceDirectionAnimNum(u8 direction)
{
    return gFaceDirectionAnimNumsByDirection[direction];
}

u8 GetMoveDirectionAnimNum(u8 direction)
{
    return gMoveDirectionAnimNumsByDirection[direction];
}

u8 GetMoveDirectionFastAnimNum(u8 direction)
{
    return gMoveDirectionFastAnimNumsByDirection[direction];
}

u8 GetMoveDirectionFasterAnimNum(u8 direction)
{
    return gMoveDirectionFasterAnimNumsByDirection[direction];
}

u8 GetMoveDirectionFastestAnimNum(u8 direction)
{
    return gMoveDirectionFastestAnimNumsByDirection[direction];
}

u8 GetJumpSpecialDirectionAnimNum(u8 direction)
{
    return gJumpSpecialDirectionAnimNumsByDirection[direction];
}

u8 GetAcroWheelieDirectionAnimNum(u8 direction)
{
    return gAcroWheelieDirectionAnimNumsByDirection[direction];
}

u8 GetAcroUnusedDirectionAnimNum(u8 direction)
{
    return gAcroUnusedDirectionAnimNumsByDirection[direction];
}

u8 GetAcroEndWheelieDirectionAnimNum(u8 direction)
{
    return gAcroEndWheelieDirectionAnimNumsByDirection[direction];
}

u8 GetAcroUnusedActionDirectionAnimNum(u8 direction)
{
    return gAcroUnusedActionDirectionAnimNumsByDirection[direction];
}

u8 GetAcroWheeliePedalDirectionAnimNum(u8 direction)
{
    return gAcroWheeliePedalDirectionAnimNumsByDirection[direction];
}

u8 GetFishingDirectionAnimNum(u8 direction)
{
    return gFishingDirectionAnimNumsByDirection[direction];
}

u8 GetFishingNoCatchDirectionAnimNum(u8 direction)
{
    return gFishingNoCatchDirectionAnimNumsByDirection[direction];
}

u8 GetFishingBiteDirectionAnimNum(u8 direction)
{
    return gFishingBiteDirectionAnimNumsByDirection[direction];
}

u8 GetRunningDirectionAnimNum(u8 direction)
{
    return gRunningDirectionAnimNumsByDirection[direction];
}
