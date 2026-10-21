#if defined(B6386_NAMING_SCREEN_STARTBUTTONFLASH)
typedef unsigned char B6386_u8;
typedef signed char B6386_s8;
typedef unsigned short B6386_u16;
typedef signed short B6386_s16;
typedef unsigned int B6386_u32;
typedef signed int B6386_s32;

#ifdef B6386_NAMING_SCREEN_STARTBUTTONFLASH
typedef struct{B6386_u8 prefix[8];B6386_u16 a,b,c,d,e,f,g;} FlashShort;
void StartButtonFlash(void *flash,B6386_u8 a,B6386_u8 b){FlashShort *p=(FlashShort *)flash;p->a=(B6386_u8)a;p->b=(B6386_u8)b;p->c=1;p->d=4;p->e=2;p->f=0;p->g=4;}
#endif
#else
/* Batch5760: matching C functions from original ASM owner naming_screen. */
#if defined(B5774_NAMING_SCREEN_ISPAGESWAPANIMNOTINPROGRESS) || defined(B5774_NAMING_SCREEN_SETCURSORPOS) || defined(B6100_NAMING_PAGESWAPSPRITE_IDLE) || defined(B6100_NAMING_TASKDUMMY2) || defined(B6100_NAMING_INPUTSTATE_2) || defined(B6100_NAMING_DUMMYGENDERICON)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5774_NAMING_SCREEN_ISPAGESWAPANIMNOTINPROGRESS)
extern void Task_HandlePageSwapAnim(u8);
extern u8 FindTaskIdByFunc(void (*)(u8));
u8 IsPageSwapAnimNotInProgress(void) { if (FindTaskIdByFunc(Task_HandlePageSwapAnim) == 0xff) return 1; return 0; }



#elif defined(B5774_NAMING_SCREEN_SETCURSORPOS)
extern void ShowBg(u8);
void SetCursorPos(void) { ShowBg(0); ShowBg(1); ShowBg(2); ShowBg(3); }



#elif defined(B6100_NAMING_PAGESWAPSPRITE_IDLE)
/* Batch6100: original-position naming screen short callback. */
u8 PageSwapSprite_Idle(void) { return 0; }
#elif defined(B6100_NAMING_TASKDUMMY2)
/* Batch6100: original-position naming screen short callback. */
void TaskDummy2(void) { }
#elif defined(B6100_NAMING_INPUTSTATE_2)
/* Batch6100: original-position naming screen short callback. */
void InputState_2(u8 *state) { *(u16 *)(state + 0xA) = 0; }
#elif defined(B6100_NAMING_DUMMYGENDERICON)
/* Batch6100: original-position naming screen short callback. */
void DummyGenderIcon(void) { }
#endif
#endif

#endif /* B6386 ROM-exact matching-C slices */
