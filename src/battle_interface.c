#if defined(B6397_BATTLE_INTERFACE_UPDATESPRITEPOS)
typedef unsigned char B6397_u8;
typedef signed char B6397_s8;
typedef unsigned short B6397_u16;
typedef signed short B6397_s16;
typedef unsigned int B6397_u32;
typedef signed int B6397_s32;

#ifdef B6397_BATTLE_INTERFACE_UPDATESPRITEPOS
typedef struct {B6397_u8 unused[0x20];B6397_s16 x,y;B6397_u8 rest[32];} SpritePartial;extern SpritePartial gSprites[];
void UpdateSpritePos(B6397_u8 id,B6397_s16 x,B6397_s16 y){gSprites[(B6397_u8)id].x=x;gSprites[(B6397_u8)id].y=y;}
#endif
#else
/* Batch5760: matching C functions from original ASM owner battle_interface. */
#if defined(B5789_BATTLE_INTERFACE_GETHEALTHBOXELEMENTGFXPTR)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5789_BATTLE_INTERFACE_GETHEALTHBOXELEMENTGFXPTR)
extern u8 BattleInterface_BallDisplayPal[];
u8 * GetHealthboxElementGfxPtr(u8 index) { return (u8 *)(BattleInterface_BallDisplayPal + 0x20 + (((u8)index) << 5)); }
#endif
#endif

#endif /* B6397 ROM-exact matching-C slices */
