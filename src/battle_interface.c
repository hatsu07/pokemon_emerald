/* Batch5760: matching C functions from original ASM owner battle_interface. */
#if defined(B5789_BATTLE_INTERFACE_GETHEALTHBOXELEMENTGFXPTR)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5789_BATTLE_INTERFACE_GETHEALTHBOXELEMENTGFXPTR)
extern u8 BattleInterface_BallDisplayPal[];
u8 * GetHealthboxElementGfxPtr(u8 index) { return (u8 *)(BattleInterface_BallDisplayPal + 0x20 + (((u8)index) << 5)); }
#endif
#endif
