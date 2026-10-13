/* Batch5760: matching C functions from original ASM owner battle_controller_link_partner. */
#if defined(B5793_BATTLE_CONTROLLER_LINK_PARTNER_SETCONTROLLERTOLINKPARTNER)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5793_BATTLE_CONTROLLER_LINK_PARTNER_SETCONTROLLERTOLINKPARTNER)
extern void (*sRuntimeWork6[])(void);
extern u8 gActiveBattler;
extern void LinkPartnerBufferRunCommand(void);
void SetControllerToLinkPartner(void) { sRuntimeWork6[gActiveBattler]=(void (*)(void))LinkPartnerBufferRunCommand; }
#endif
#endif
