/* Batch5760: matching C functions from original ASM owner battle_controller_player_partner. */
#if defined(B5795_BATTLE_CONTROLLER_PLAYER_PARTNER_SETCONTROLLERTOPLAYERPARTNER)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5795_BATTLE_CONTROLLER_PLAYER_PARTNER_SETCONTROLLERTOPLAYERPARTNER)
extern void (*sRuntimeWork6[])(void);
extern u8 gActiveBattler;
extern void PlayerPartnerBufferRunCommand(void);
void SetControllerToPlayerPartner(void) { sRuntimeWork6[gActiveBattler]=(void (*)(void))PlayerPartnerBufferRunCommand; }
#endif
#endif
