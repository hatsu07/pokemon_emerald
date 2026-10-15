/* Batch5760: matching C functions from original ASM owner lilycove_lady. */
#if defined(B5764_LILYCOVE_LADY_GETLILYCOVELADYID) || defined(B5764_LILYCOVE_LADY_GETFAVORLADYREQUEST) || defined(B5875_LILYCOVE_LADY_FIELDCALLBACK_FAVORLADYENABLESCRIPTCONTEXTS) || defined(B5875_LILYCOVE_LADY_FIELDCALLBACK_QUIZLADYENABLESCRIPTCONTEXTS)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5764_LILYCOVE_LADY_GETLILYCOVELADYID)
extern u8 *gSaveBlock1Ptr;
u8 GetLilycoveLadyId(void) { return (u8)(*( u8 *)((u8 *)gSaveBlock1Ptr + 15192)); }
#elif defined(B5764_LILYCOVE_LADY_GETFAVORLADYREQUEST)
extern u32 gFavorLadyRequestTextPointers[];
u32 GetFavorLadyRequest(u8 index) { return gFavorLadyRequestTextPointers[index]; }
#elif defined(B5875_LILYCOVE_LADY_FIELDCALLBACK_FAVORLADYENABLESCRIPTCONTEXTS)
extern void EnableBothScriptContexts(void);

void FieldCallback_FavorLadyEnableScriptContexts(void) { EnableBothScriptContexts(); }

#elif defined(B5875_LILYCOVE_LADY_FIELDCALLBACK_QUIZLADYENABLESCRIPTCONTEXTS)
extern void EnableBothScriptContexts(void);

void FieldCallback_QuizLadyEnableScriptContexts(void) { EnableBothScriptContexts(); }

#endif
#endif
