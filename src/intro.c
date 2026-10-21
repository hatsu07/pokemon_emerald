#if defined(B6386_INTRO_TASK_INTROLOADPART3GRAPHICS3)
typedef unsigned char B6386_u8;
typedef signed char B6386_s8;
typedef unsigned short B6386_u16;
typedef signed short B6386_s16;
typedef unsigned int B6386_u32;
typedef signed int B6386_s32;

#ifdef B6386_INTRO_TASK_INTROLOADPART3GRAPHICS3
typedef struct{void (*callback)(B6386_u8);B6386_u8 rest[36];} TaskShort;extern TaskShort gTasks[];extern void Task_IntroLoadPart3Graphics4(B6386_u8);
void Task_IntroLoadPart3Graphics3(B6386_u8 id){gTasks[(B6386_u8)id].callback=Task_IntroLoadPart3Graphics4;}
#endif
#else
/* Matching C delegate extracted from the original intro ASM owner.
 * The existing title screen callback declaration is void(void).
 */
#if defined(B5909_INTRO_CB2_INITCOPYRIGHTSCREENAFTERTITLESCREEN)
extern void SetUpCopyrightScreen(void);
void CB2_InitCopyrightScreenAfterTitleScreen(void)
{
    SetUpCopyrightScreen();
}

/* Preserve the Thumb symbol metadata and following four-byte alignment. */
#endif

#endif /* B6386 ROM-exact matching-C slices */
