/* ROM-exact Acro Bike helper; compiled as an individual C89 module. */
#if defined(B6887_BIKE_ACRO_TURNJUMP)
typedef unsigned char B6887_u8;
extern void PlayerFaceDirection(B6887_u8 direction);
void AcroBikeTransition_TurnJump(B6887_u8 direction)
{
    PlayerFaceDirection(direction);
}
#endif

/* Batch6890: second ROM-exact Acro Bike wrapper, compiled separately. */
#if defined(B6891_BIKE_ACRO_BIKE_TURNJUMP)
typedef unsigned char B6891_u8;
extern void PlayerAcroTurnJump(B6891_u8 direction);
void Bike_AcroBikeTransition_TurnJump(B6891_u8 direction)
{
    PlayerAcroTurnJump(direction);
}
#endif
