/* Batch5760: matching C functions from original ASM owner apprentice. */
#if defined(B5768_APPRENTICE_ISPLAYERSAPPRENTICEACTIVE) || defined(B5875_APPRENTICE_APPRENTICE_ENABLEBOTHSCRIPTCONTEXTS)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5768_APPRENTICE_ISPLAYERSAPPRENTICEACTIVE)
extern u8 *gSaveBlock2Ptr;
u8 IsPlayersApprenticeActive(void) { return (gSaveBlock2Ptr[0xb1]&3)!=0; }
#elif defined(B5875_APPRENTICE_APPRENTICE_ENABLEBOTHSCRIPTCONTEXTS)
extern void EnableBothScriptContexts(void);

void Apprentice_EnableBothScriptContexts(void) { EnableBothScriptContexts(); }

#endif
#endif
