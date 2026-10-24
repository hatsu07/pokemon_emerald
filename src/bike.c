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

/* Batch6895: bike avatar still-state update, matching original Thumb exactly. */
#if defined(B6895_BIKE_SET_BIKE_STILL)
typedef unsigned char B6895_u8;
typedef struct
{
    B6895_u8 unused[10];
    B6895_u8 currentState;
    B6895_u8 previousState;
} B6895_PlayerAvatar;
extern B6895_PlayerAvatar gPlayerAvatar;
void Bike_SetBikeStill(void)
{
    gPlayerAvatar.currentState = 0;
    gPlayerAvatar.previousState = 0;
}
#endif
