#if defined(B6371_BATTLE_MAIN_SPRITECB_UNUSEDBATTLEINIT) || defined(B6371_BATTLE_MAIN_SPRITECB_INITFLICKER)
typedef unsigned char B6371_u8;
typedef signed char B6371_s8;
typedef unsigned short B6371_u16;
typedef signed short B6371_s16;
typedef unsigned int B6371_u32;
typedef signed int B6371_s32;

#ifdef B6371_BATTLE_MAIN_SPRITECB_UNUSEDBATTLEINIT
extern void SpriteCB_UnusedBattleInit_Main(void *);
void SpriteCB_UnusedBattleInit(void *sprite){B6371_u8 *p=(B6371_u8 *)sprite;*(B6371_u16 *)(p+0x2e)=0;*(void (**)(void *))(p+0x1c)=SpriteCB_UnusedBattleInit_Main;}
#endif
#ifdef B6371_BATTLE_MAIN_SPRITECB_INITFLICKER
extern void SpriteCB_Flicker(void *);
void SpriteCB_InitFlicker(void *sprite){B6371_u8 *p=(B6371_u8 *)sprite;*(B6371_u16 *)(p+0x34)=6;*(B6371_u16 *)(p+0x36)=1;*(void (**)(void *))(p+0x1c)=SpriteCB_Flicker;}
#endif
#else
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

#endif /* B6371 ROM-exact matching-C slices */
