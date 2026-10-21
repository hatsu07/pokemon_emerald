#if defined(B6397_DODRIO_BERRY_PICKING_ISGFXFUNCACTIVE)
typedef unsigned char B6397_u8;
typedef signed char B6397_s8;
typedef unsigned short B6397_u16;
typedef signed short B6397_s16;
typedef unsigned int B6397_u32;
typedef signed int B6397_s32;

#ifdef B6397_DODRIO_BERRY_PICKING_ISGFXFUNCACTIVE
extern B6397_u8 *sGfx;
B6397_u8 IsGfxFuncActive(void){if(*(B6397_u32 *)(sGfx+0x3000)==1)return 0;return 1;}
#endif
#else
#if defined(B6373_DODRIO_BERRY_PICKING_GETPLAYERIDBYPOS)
typedef unsigned char B6373_u8;
typedef signed char B6373_s8;
typedef unsigned short B6373_u16;
typedef signed short B6373_s16;
typedef unsigned int B6373_u32;
typedef signed int B6373_s32;

#ifdef B6373_DODRIO_BERRY_PICKING_GETPLAYERIDBYPOS
extern B6373_u8 *sDodrioGame;
B6373_u8 GetPlayerIdByPos(B6373_u8 index){B6373_u8 *base=sDodrioGame+0x34;return base[index];}
#endif
#else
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

#endif /* B6373 ROM-exact matching-C slices */

#endif /* B6397 ROM-exact matching-C slices */
