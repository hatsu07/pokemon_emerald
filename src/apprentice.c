#if defined(B6403_APPRENTICE_CALLAPPRENTICEFUNCTION)
typedef unsigned char B6403_u8;
typedef signed char B6403_s8;
typedef unsigned short B6403_u16;
typedef signed short B6403_s16;
typedef unsigned int B6403_u32;
typedef signed int B6403_s32;

#ifdef B6403_APPRENTICE_CALLAPPRENTICEFUNCTION
extern void (*sApprenticeFunctions[])(void);extern B6403_u16 gSpecialVar_0x8004;
void CallApprenticeFunction(void){sApprenticeFunctions[gSpecialVar_0x8004]();}
#endif
#else
#if defined(B6371_APPRENTICE_APPRENTICEGETSHOULDCHECKGONE) || defined(B6371_APPRENTICE_APPRENTICEGETSHOULDLEAVE)
typedef unsigned char B6371_u8;
typedef signed char B6371_s8;
typedef unsigned short B6371_u16;
typedef signed short B6371_s16;
typedef unsigned int B6371_u32;
typedef signed int B6371_s32;

#ifdef B6371_APPRENTICE_APPRENTICEGETSHOULDCHECKGONE
extern B6371_u16 gSpecialVar_0x8004;
void ApprenticeGetShouldCheckGone(void){gSpecialVar_0x8004=1;}
#endif
#ifdef B6371_APPRENTICE_APPRENTICEGETSHOULDLEAVE
extern B6371_u16 gSpecialVar_0x8004;
void ApprenticeGetShouldLeave(void){gSpecialVar_0x8004=1;}
#endif
#else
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

#endif /* B6371 ROM-exact matching-C slices */

#endif /* B6403 ROM-exact matching-C slices */
