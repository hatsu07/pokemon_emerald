#if defined(B6403_LILYCOVE_LADY_CALLLILYCOVELADYFUNCTION)
typedef unsigned char B6403_u8;
typedef signed char B6403_s8;
typedef unsigned short B6403_u16;
typedef signed short B6403_s16;
typedef unsigned int B6403_u32;
typedef signed int B6403_s32;

#ifdef B6403_LILYCOVE_LADY_CALLLILYCOVELADYFUNCTION
extern void (*gBattleDomeFunctions[])(void);extern B6403_u16 gSpecialVar_0x8004;
void CallLilycoveLadyFunction(void){gBattleDomeFunctions[gSpecialVar_0x8004]();}
#endif
#else
#if defined(B6394_LILYCOVE_LADY_RESETQUIZLADYFORRECORDMIX) || defined(B6394_LILYCOVE_LADY_CLEARQUIZLADYPLAYERANSWER)
typedef unsigned char B6394_u8;
typedef signed char B6394_s8;
typedef unsigned short B6394_u16;
typedef signed short B6394_s16;
typedef unsigned int B6394_u32;
typedef signed int B6394_s32;

#ifdef B6394_LILYCOVE_LADY_RESETQUIZLADYFORRECORDMIX
typedef struct {B6394_u8 pre[22];B6394_u16 answer;} B6394_Quiz;extern B6394_u8 *gSaveBlock1Ptr;extern B6394_u8 *sQuizLadyPtr;
void ResetQuizLadyForRecordMix(void){sQuizLadyPtr=gSaveBlock1Ptr+0x3b58;sQuizLadyPtr[0]=0;sQuizLadyPtr[1]=0;sQuizLadyPtr[42]=0;((B6394_Quiz *)sQuizLadyPtr)->answer=0xffff;}
#endif
#ifdef B6394_LILYCOVE_LADY_CLEARQUIZLADYPLAYERANSWER
typedef struct{B6394_u8 buf[22];B6394_u16 answer;} B6394_Quiz;extern B6394_u8 *gSaveBlock1Ptr;extern B6394_u8 *sQuizLadyPtr;
void ClearQuizLadyPlayerAnswer(void){sQuizLadyPtr=gSaveBlock1Ptr+0x3b58;((B6394_Quiz *)sQuizLadyPtr)->answer=0xffff;}
#endif
#else
#if defined(B6392_LILYCOVE_LADY_QUIZLADYSETWAITINGFORCHALLENGER) || defined(B6392_LILYCOVE_LADY_LILYCOVELADYGETCONTESTLADYMONSPECIES)
typedef unsigned char B6392_u8;
typedef signed char B6392_s8;
typedef unsigned short B6392_u16;
typedef signed short B6392_s16;
typedef unsigned int B6392_u32;
typedef signed int B6392_s32;

#ifdef B6392_LILYCOVE_LADY_QUIZLADYSETWAITINGFORCHALLENGER
extern B6392_u8 *gSaveBlock1Ptr;extern B6392_u8 *sQuizLadyPtr;
void QuizLadySetWaitingForChallenger(void){sQuizLadyPtr=gSaveBlock1Ptr+0x3b58;gSaveBlock1Ptr[0x3b82]=1;}
#endif
#ifdef B6392_LILYCOVE_LADY_LILYCOVELADYGETCONTESTLADYMONSPECIES
extern B6392_u8 *gSaveBlock1Ptr;extern B6392_u8 *sContestLadyPtr;extern B6392_u16 gSpecialVar_0x8005;extern B6392_u16 gContestLadyMonSpecies[];
void LilycoveLadyGetContestLadyMonSpecies(void){sContestLadyPtr=gSaveBlock1Ptr+0x3b58;gSpecialVar_0x8005=gContestLadyMonSpecies[sContestLadyPtr[13]];}
#endif
#else
#if defined(B6389_LILYCOVE_LADY_BUFFERQUIZPRIZEITEM)
typedef unsigned char B6389_u8;
typedef signed char B6389_s8;
typedef unsigned short B6389_u16;
typedef signed short B6389_s16;
typedef unsigned int B6389_u32;
typedef signed int B6389_s32;

#ifdef B6389_LILYCOVE_LADY_BUFFERQUIZPRIZEITEM
extern B6389_u8 *gSaveBlock1Ptr;extern B6389_u8 *sQuizLadyPtr;extern B6389_u16 gSpecialVar_0x8005;
void BufferQuizPrizeItem(void){sQuizLadyPtr=gSaveBlock1Ptr+0x3b58;gSpecialVar_0x8005=*(B6389_u16 *)(sQuizLadyPtr+0x28);}
#endif
#else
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

#endif /* B6389 ROM-exact matching-C slices */

#endif /* B6392 ROM-exact matching-C slices */

#endif /* B6394 ROM-exact matching-C slices */

#endif /* B6403 ROM-exact matching-C slices */
