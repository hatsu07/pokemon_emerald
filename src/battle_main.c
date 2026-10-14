/* Batch5760: matching C functions from original ASM owner battle_main. */
#if defined(B5789_BATTLE_MAIN_SETIDLESPRITECALLBACK) || defined(B5800_BATTLE_MAIN_SPRITECB_BATTLESPRITESTARTSLIDELEFT)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5789_BATTLE_MAIN_SETIDLESPRITECALLBACK)
extern void SpriteCallbackDummy_3(void);
void SetIdleSpriteCallback(void *sprite) { *(void (**)(void))((u8 *)sprite+28) = (void (*)(void))SpriteCallbackDummy_3; }
#elif defined(B5800_BATTLE_MAIN_SPRITECB_BATTLESPRITESTARTSLIDELEFT)
extern void oac_poke_ally_(void);
void SpriteCB_BattleSpriteStartSlideLeft(void *sprite) { *(void (**)(void))((u8 *)sprite + 28) = oac_poke_ally_; }

#endif
#endif
