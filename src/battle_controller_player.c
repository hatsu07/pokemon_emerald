/* Batch5760: matching C functions from original ASM owner battle_controller_player. */
#if defined(B5791_BATTLE_CONTROLLER_PLAYER_SETCB2TORESHOWSCREENAFTERMENU2)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5791_BATTLE_CONTROLLER_PLAYER_SETCB2TORESHOWSCREENAFTERMENU2)
extern void SetMainCallback2(void (*callback)(void));
extern void ReshowBattleScreenAfterMenu(void);
void SetCB2ToReshowScreenAfterMenu2(void) { SetMainCallback2(ReshowBattleScreenAfterMenu); }
#endif
#endif
