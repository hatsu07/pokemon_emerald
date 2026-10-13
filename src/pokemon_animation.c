/* Batch5760: matching C functions from original ASM owner pokemon_animation. */
#if defined(B5768_POKEMON_ANIMATION_SETSPRITECB_MONANIMDUMMY)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5768_POKEMON_ANIMATION_SETSPRITECB_MONANIMDUMMY)
extern void MonAnimDummySpriteCallback(void);
void SetSpriteCB_MonAnimDummy(void * obj) { *(u32 *)((u8 *)obj+0x1c)=(u32)MonAnimDummySpriteCallback; }
#endif
#endif
