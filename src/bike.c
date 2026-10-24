/* ROM-exact Acro Bike helper; compiled as an individual C89 module. */
#if defined(B6887_BIKE_ACRO_TURNJUMP)
typedef unsigned char B6887_u8;
extern void PlayerFaceDirection(B6887_u8 direction);
void AcroBikeTransition_TurnJump(B6887_u8 direction)
{
    PlayerFaceDirection(direction);
}
#endif
