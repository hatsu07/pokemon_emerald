typedef unsigned char u8;

extern const u8 gJumpInPlaceMovementActionsByDirection[];
extern const u8 gJumpInPlaceTurnAroundMovementActionsByDirection[];
extern const u8 gJumpMovementActionsByDirection[];
extern const u8 gJumpSpecialMovementActionsByDirection[];
extern const u8 gPlayerRunMovementActionsByDirection[];
extern const u8 gRideWaterCurrentMovementActionsByDirection[];
extern const u8 gSlideMovementActionsByDirection[];
extern const u8 gWalkFastMovementActionsByDirection[];
extern const u8 gWalkFastestMovementActionsByDirection[];
extern const u8 gWalkInPlaceFastMovementActionsByDirection[];
extern const u8 gWalkInPlaceFastestMovementActionsByDirection[];
extern const u8 gWalkInPlaceNormalMovementActionsByDirection[];
extern const u8 gWalkInPlaceSlowMovementActionsByDirection[];
extern const u8 gWalkNormalMovementActionsByDirection[];
extern const u8 gWalkSlowMovementActionsByDirection[];

u8 GetJumpInPlaceMovementAction(u8 direction)
{
    return gJumpInPlaceMovementActionsByDirection[direction];
}

u8 GetJumpInPlaceTurnAroundMovementAction(u8 direction)
{
    return gJumpInPlaceTurnAroundMovementActionsByDirection[direction];
}

u8 GetJumpMovementAction(u8 direction)
{
    return gJumpMovementActionsByDirection[direction];
}

u8 GetJumpSpecialMovementAction(u8 direction)
{
    return gJumpSpecialMovementActionsByDirection[direction];
}

u8 GetPlayerRunMovementAction(u8 direction)
{
    return gPlayerRunMovementActionsByDirection[direction];
}

u8 GetRideWaterCurrentMovementAction(u8 direction)
{
    return gRideWaterCurrentMovementActionsByDirection[direction];
}

u8 GetSlideMovementAction(u8 direction)
{
    return gSlideMovementActionsByDirection[direction];
}

u8 GetWalkFastMovementAction(u8 direction)
{
    return gWalkFastMovementActionsByDirection[direction];
}

u8 GetWalkFastestMovementAction(u8 direction)
{
    return gWalkFastestMovementActionsByDirection[direction];
}

u8 GetWalkInPlaceFastMovementAction(u8 direction)
{
    return gWalkInPlaceFastMovementActionsByDirection[direction];
}

u8 GetWalkInPlaceFastestMovementAction(u8 direction)
{
    return gWalkInPlaceFastestMovementActionsByDirection[direction];
}

u8 GetWalkInPlaceNormalMovementAction(u8 direction)
{
    return gWalkInPlaceNormalMovementActionsByDirection[direction];
}

u8 GetWalkInPlaceSlowMovementAction(u8 direction)
{
    return gWalkInPlaceSlowMovementActionsByDirection[direction];
}

u8 GetWalkNormalMovementAction(u8 direction)
{
    return gWalkNormalMovementActionsByDirection[direction];
}

u8 GetWalkSlowMovementAction(u8 direction)
{
    return gWalkSlowMovementActionsByDirection[direction];
}
