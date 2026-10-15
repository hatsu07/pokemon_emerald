/* Batch5760: matching C functions from original ASM owner dodrio_berry_picking. */
#if defined(B5762_DODRIO_BERRY_PICKING_GETGFXFUNC) || defined(B5762_DODRIO_BERRY_PICKING_GETPLAYAGAINSTATE) || defined(B5798_DODRIO_BERRY_PICKING_GETNUMPLAYERS) || defined(B5882_DODRIO_BERRY_PICKING_FREEALLWINDOWBUFFERS_)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5762_DODRIO_BERRY_PICKING_GETGFXFUNC)
extern u8 *sGfx;
u32 GetGfxFunc(void) { return (u32)(*( u32 *)((u8 *)sGfx + 12328)); }
#elif defined(B5762_DODRIO_BERRY_PICKING_GETPLAYAGAINSTATE)
extern u8 *sGfx;
u8 GetPlayAgainState(void) { return (u8)(*( u8 *)((u8 *)sGfx + 12324)); }
#elif defined(B5798_DODRIO_BERRY_PICKING_GETNUMPLAYERS)
extern u8 * sDodrioGame;
u8 GetNumPlayers(void) { return sDodrioGame[36]; }
#elif defined(B5882_DODRIO_BERRY_PICKING_FREEALLWINDOWBUFFERS_)
extern void FreeAllWindowBuffers(void);

void FreeAllWindowBuffers_(void) { FreeAllWindowBuffers(); }

#endif
#endif
