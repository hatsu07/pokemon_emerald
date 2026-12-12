#include "berry_crush.h"

#if defined(B6400_BERRY_CRUSH_SPRITECB_IMPACT)
typedef unsigned char B6400_u8;
typedef signed char B6400_s8;
typedef unsigned short B6400_u16;
typedef signed short B6400_s16;
typedef unsigned int B6400_u32;
typedef signed int B6400_s32;

#ifdef B6400_BERRY_CRUSH_SPRITECB_IMPACT
void SpriteCB_Impact(void *sprite){B6400_u8 *p=(B6400_u8 *)sprite;if(p[0x3f]&0x10){p[0x3e]|=4;p[0x2c]|=0x40;}}
#endif
#else
/* Batch5760: matching C functions from original ASM owner berry_crush. */
#if defined(B5787_BERRY_CRUSH_GETBERRYCRUSHGAME)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5787_BERRY_CRUSH_GETBERRYCRUSHGAME)
extern u32 sGame;
u32 GetBerryCrushGame(void) { return sGame; }
#endif
#endif

#endif /* B6400 ROM-exact matching-C slices */

/* JP: きのみクラッシュを終了し、コマンド結果0を返す。 */
#if defined(B6879_BERRY_CRUSH_CMD_QUIT)
typedef unsigned char B6879_CmdQuit_u8;
extern void QuitBerryCrush(B6879_CmdQuit_u8);
B6879_CmdQuit_u8 Cmd_Quit(void)
{
    QuitBerryCrush(0);
    return 0;
}
#endif /* B6879_BERRY_CRUSH_CMD_QUIT */

/* JP: きのみクラッシュのVBlankコールバックを登録する。 */
#if defined(B6913_BERRY_CRUSH_SET_VBLANK_CB)
extern void SetVBlankCallback();
extern void BerryCrushVBlankCB(void);
void BerryCrush_SetVBlankCB(void)
{
    SetVBlankCallback(BerryCrushVBlankCB);
}
#endif /* B6913_BERRY_CRUSH_SET_VBLANK_CB */


/* JP: きのみクラッシュのVBlankコールバックを初期化する。 */
#if defined(B6914_BERRY_CRUSH_INIT_VBLANK_CB)
extern void SetVBlankCallback(void (*callback)(void));
void BerryCrush_InitVBlankCB(void)
{
    SetVBlankCallback(0);
}
#endif /* B6914_BERRY_CRUSH_INIT_VBLANK_CB */

/* JP: きのみクラッシュのVBlank処理を行う。 */
#if defined(B6914_BERRY_CRUSH_VBLANK_CB)
extern void TransferPlttBuffer(void);
extern void LoadOam(void);
extern void ProcessSpriteCopyRequests(void);
void BerryCrushVBlankCB(void)
{
    TransferPlttBuffer();
    LoadOam();
    ProcessSpriteCopyRequests();
}
#endif /* B6914_BERRY_CRUSH_VBLANK_CB */

/* JP: きのみクラッシュのメインコールバックを実行する。 */
#if defined(B6914_BERRY_CRUSH_MAIN_CB)
extern void RunTasks(void);
extern void RunTextPrinters(void);
extern void AnimateSprites(void);
extern void BuildOamBuffer(void);
void BerryCrushMainCB(void)
{
    RunTasks();
    RunTextPrinters();
    AnimateSprites();
    BuildOamBuffer();
}
#endif /* B6914_BERRY_CRUSH_MAIN_CB */
