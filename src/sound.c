#if defined(B6414_SOUND_ISFANFARETASKINACTIVE)
typedef unsigned char B6414_u8;
typedef signed char B6414_s8;
typedef unsigned short B6414_u16;
typedef signed short B6414_s16;
typedef unsigned int B6414_u32;
typedef signed int B6414_s32;

#ifdef B6414_SOUND_ISFANFARETASKINACTIVE
extern void Task_Fanfare(B6414_u8);extern B6414_u8 FuncIsActiveTask(void (*)(B6414_u8));
B6414_u8 IsFanfareTaskInactive(void){if(FuncIsActiveTask(Task_Fanfare)==1)return 0;return 1;}
#endif
#else
#if defined(B6400_SOUND_PLAYCRY2)
typedef unsigned char B6400_u8;
typedef signed char B6400_s8;
typedef unsigned short B6400_u16;
typedef signed short B6400_s16;
typedef unsigned int B6400_u32;
typedef signed int B6400_s32;

#ifdef B6400_SOUND_PLAYCRY2
extern void PlayCryInternal(B6400_u16,B6400_s8,B6400_s8,B6400_u8,B6400_u32);
void PlayCry2(B6400_u16 species,B6400_s8 pan,B6400_s8 pitch,B6400_u8 mode){PlayCryInternal(species,(B6400_s8)pan,(B6400_s8)pitch,mode,0);}
#endif
#else
#if defined(B6389_SOUND_RESETMAPMUSIC) || defined(B6389_SOUND_STOPMAPMUSIC)
typedef unsigned char B6389_u8;
typedef signed char B6389_s8;
typedef unsigned short B6389_u16;
typedef signed short B6389_s16;
typedef unsigned int B6389_u32;
typedef signed int B6389_s32;

#ifdef B6389_SOUND_RESETMAPMUSIC
extern B6389_u16 sSoundWork1;extern B6389_u16 sSoundWork2;extern B6389_u8 sSoundWork3;extern B6389_u8 sSoundWork4;
void ResetMapMusic(void){sSoundWork1=0;sSoundWork2=0;sSoundWork3=0;sSoundWork4=0;}
#endif
#ifdef B6389_SOUND_STOPMAPMUSIC
extern B6389_u16 sSoundWork1;extern B6389_u16 sSoundWork2;extern B6389_u8 sSoundWork3;
void StopMapMusic(void){sSoundWork1=0;sSoundWork2=0;sSoundWork3=1;}
#endif
#else
#if defined(B6386_SOUND_PLAYNEWMAPMUSIC)
typedef unsigned char B6386_u8;
typedef signed char B6386_s8;
typedef unsigned short B6386_u16;
typedef signed short B6386_s16;
typedef unsigned int B6386_u32;
typedef signed int B6386_s32;

#ifdef B6386_SOUND_PLAYNEWMAPMUSIC
extern B6386_u16 sSoundWork1;extern B6386_u16 sSoundWork2;extern B6386_u8 sSoundWork3;
void PlayNewMapMusic(B6386_u16 music){sSoundWork1=music;sSoundWork2=0;sSoundWork3=1;}
#endif
#else
/* Batch5760: matching C functions from original ASM owner sound. */
#if defined(B5764_SOUND_GETCURRENTMAPMUSIC)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5764_SOUND_GETCURRENTMAPMUSIC)
extern u8 sSoundWork1[];
u16 GetCurrentMapMusic(void) { return *( u16 *)((u8 *)sSoundWork1 + 0); }
#endif
#endif

#endif /* B6386 ROM-exact matching-C slices */

#endif /* B6389 ROM-exact matching-C slices */

#endif /* B6400 ROM-exact matching-C slices */

#endif /* B6414 ROM-exact matching-C slices */
