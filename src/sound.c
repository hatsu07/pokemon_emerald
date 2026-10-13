/* Batch5760: matching C functions from original ASM owner sound. */
#if defined(B5764_SOUND_GETCURRENTMAPMUSIC)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5764_SOUND_GETCURRENTMAPMUSIC)
extern u8 sSoundWork1[];
u16 GetCurrentMapMusic(void) { return *( u16 *)((u8 *)sSoundWork1 + 0); }
#endif
#endif
