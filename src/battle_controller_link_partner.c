/* Batch5760: matching C functions from original ASM owner battle_controller_link_partner. */
#if defined(B5793_BATTLE_CONTROLLER_LINK_PARTNER_SETCONTROLLERTOLINKPARTNER) || defined(B5807_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEGETRAWMONDATA) || defined(B5807_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLETRAINERSLIDE) || defined(B5807_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEPALETTEFADE) || defined(B5807_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLESUCCESSBALLTHROWANIM) || defined(B5807_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEBALLTHROWANIM) || defined(B5807_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEPAUSE)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5793_BATTLE_CONTROLLER_LINK_PARTNER_SETCONTROLLERTOLINKPARTNER)
extern void (*sRuntimeWork6[])(void);
extern u8 gActiveBattler;
extern void LinkPartnerBufferRunCommand(void);
void SetControllerToLinkPartner(void) { sRuntimeWork6[gActiveBattler]=(void (*)(void))LinkPartnerBufferRunCommand; }
#elif defined(B5807_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEGETRAWMONDATA)
extern void LinkPartnerBufferExecCompleted(void);
void LinkPartnerHandleGetRawMonData(void) { LinkPartnerBufferExecCompleted(); }

#elif defined(B5807_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLETRAINERSLIDE)
extern void LinkPartnerBufferExecCompleted(void);
void LinkPartnerHandleTrainerSlide(void) { LinkPartnerBufferExecCompleted(); }

#elif defined(B5807_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEPALETTEFADE)
extern void LinkPartnerBufferExecCompleted(void);
void LinkPartnerHandlePaletteFade(void) { LinkPartnerBufferExecCompleted(); }

#elif defined(B5807_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLESUCCESSBALLTHROWANIM)
extern void LinkPartnerBufferExecCompleted(void);
void LinkPartnerHandleSuccessBallThrowAnim(void) { LinkPartnerBufferExecCompleted(); }

#elif defined(B5807_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEBALLTHROWANIM)
extern void LinkPartnerBufferExecCompleted(void);
void LinkPartnerHandleBallThrowAnim(void) { LinkPartnerBufferExecCompleted(); }

#elif defined(B5807_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEPAUSE)
extern void LinkPartnerBufferExecCompleted(void);
void LinkPartnerHandlePause(void) { LinkPartnerBufferExecCompleted(); }

#endif
#endif
