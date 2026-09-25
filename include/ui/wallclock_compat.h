#ifndef GUARD_WALLCLOCK_COMPAT_H
#define GUARD_WALLCLOCK_COMPAT_H

#include "core/global.h"
#include "core/task.h"
#include "hardware/gba.h"
#include "system/local_time.h"
#include "graphics/oam_data_u32.h"
#include "graphics/compressed_sprite_sheet.h"
#include "graphics/sprite_palette_void.h"
#include "graphics/palette_fade_active.h"

struct Sprite;
typedef void (*SpriteCallback)(struct Sprite *);
union AnimCmd;
union AffineAnimCmd;
struct SpriteFrameImage;
#include "graphics/sprite.h"
#include "graphics/sprite_full_compat.h"

/* gMain fields read by wallclock.o: saved callback 0x08, held/new keys 0x2c/0x2e. */
struct MainWallClockCompat {
    u8 pad00[8];
    MainCallback savedCallback;
    u8 pad0C[0x20];
    u16 heldKeys;
    u16 newKeys;
};

/* Raw wallclock data proves BgTemplate[3] occupies 0x0C bytes and
 * WindowTemplate[3] occupies 0x18 bytes.  These fields are opaque here. */
struct BgTemplate {
    u32 raw;
};

struct WindowTemplate {
    u8 raw[8];
};

extern struct MainWallClockCompat gMain;
extern struct PaletteFadeActive gPaletteFade;
extern struct Time gLocalTime;
extern struct Sprite gSprites[];

extern const u8 gWallClock_Gfx[];
extern const u16 gWallClockMale_Pal[];
extern const u16 gWallClockFemale_Pal[];
extern const u8 gWallClockStart_Tilemap[];
extern const u8 gWallclockHand_Gfx[];
extern const u8 gText_WallClockConfirm[];
extern const u8 gText_Cancel4[];
extern const u8 gText_IsThisTheCorrectTime[];
extern const u8 sWallClockTextPrompt_Pal[];
extern const struct WindowTemplate sWallClockWindowTemplates[];
extern const struct WindowTemplate sWallClockConfirmYesNoWindowTemplate;
extern const struct BgTemplate sWallClockBgTemplates[3];
extern const struct CompressedSpriteSheet sWallClockHandSpriteSheet;
extern const struct SpritePalette sWallClockSpritePalettes[];
extern const struct SpriteTemplate sWallClockMinuteHandSpriteTemplate;
extern const struct SpriteTemplate sWallClockHourHandSpriteTemplate;
extern const struct SpriteTemplate sWallClockAMIndicatorSpriteTemplate;
extern const struct SpriteTemplate sWallClockPMIndicatorSpriteTemplate;
extern const s8 sWallClockHandCoords[][2];

extern u16 gSpecialVar_0x8004;

void LoadOam(void);
void ProcessSpriteCopyRequests(void);
void TransferPlttBuffer(void);
void SetVBlankCallback(MainCallback callback);
void SetMainCallback2(MainCallback callback);
void SetGpuReg(u8 regOffset, u16 value);
void ChangeBgX(u8 bg, u32 value, u8 op);
void ChangeBgY(u8 bg, u32 value, u8 op);
void LZ77UnCompVram(const void *src, void *dest);
void LoadPalette(const void *src, u16 offset, u16 size);
const u16 *GetOverworldTextboxPalettePtr(void);
void ResetBgsAndClearDma3BusyFlags(u8 bgMode);
void InitBgsFromTemplates(u8 bgMode, const struct BgTemplate *templates, u8 count);
void InitWindows(const struct WindowTemplate *templates);
void DeactivateAllTextPrinters(void);
void LoadUserWindowBorderGfx(u8 windowId, u16 tileStart, u8 paletteNum);
void clear_scheduled_bg_copies_to_vram(void);
void ScanlineEffect_Stop(void);
void ResetTasks(void);
void ResetSpriteData(void);
void ResetPaletteFade(void);
void FreeAllSpritePalettes(void);
void LoadCompressedSpriteSheet(const struct CompressedSpriteSheet *sheet);
void LoadSpritePalettes(const struct SpritePalette *palettes);
void BeginNormalPaletteFade(u32 mask, s8 delay, u8 startY, u8 targetY, u16 color);
void EnableInterrupts(u16 flags);
void ShowBg(u8 bg);
u8 CreateSprite(const struct SpriteTemplate *template, s16 x, s16 y, u8 subpriority);
void AddTextPrinterParameterized(u8 windowId, u8 fontId, const u8 *str, u8 x, u8 y, u8 speed, void *callback);
void PutWindowTilemap(u8 windowId);
void ScheduleBgCopyTilemapToVram(u8 bg);
void RunTasks(void);
void AnimateSprites(void);
void BuildOamBuffer(void);
void do_scheduled_bg_tilemap_copies_to_vram(void);
void UpdatePaletteFade(void);
void DrawStdFrameWithCustomTileAndPalette(u8 windowId, bool8 copyToVram, u16 tileStart, u8 paletteNum);
void CreateYesNoMenu(const struct WindowTemplate *template,
                     u8 windowId, u8 x, u8 y,
                     u16 tileStart, u8 paletteNum, u8 initialCursorPos);
s8 Menu_ProcessInputNoWrapClearOnChoose(void);
void PlaySE(u16 songNum);
void ClearStdWindowAndFrameToTransparent(u8 windowId, bool8 copyToVram);
void ClearWindowTilemap(u8 windowId);
void RtcInitLocalTimeOffset(s16 hours, s16 minutes);
void FreeAllWindowBuffers(void);
void RtcCalcLocalTime(void);
s16 Sin2(u16 angle);
s16 Cos2(u16 angle);
void SetOamMatrix(u8 matrixNum, u16 a, u16 b, u16 c, u16 d);

#define A_BUTTON 1
#define B_BUTTON 2
#define DPAD_LEFT 0x20
#define DPAD_RIGHT 0x10
#define BG_COORD_SET 0
#define PALETTES_ALL 0xFFFFFFFF
#define RGB_BLACK 0
#define INTR_FLAG_VBLANK 1
#define DISPCNT_OBJ_ON 0x1000
#define DISPCNT_OBJ_1D_MAP 0x40
#define REG_OFFSET_DISPCNT 0
#define REG_OFFSET_BG0CNT 8
#define REG_OFFSET_BG1CNT 10
#define REG_OFFSET_BG2CNT 12
#define REG_OFFSET_BG3CNT 14
#define REG_OFFSET_BLDCNT 0x50
#define REG_OFFSET_BLDALPHA 0x52
#define REG_OFFSET_BLDY 0x54
#define BG_PLTT_ID(n) ((n) << 4)
#define PLTT_SIZE_4BPP 0x20
#define PLTT_SIZEOF(n) ((n) * 2)
#define FONT_NORMAL 1
#define SE_SELECT 5
#define ST_OAM_AFFINE_NORMAL 1
#define MALE 0
#define MENU_B_PRESSED -1
#define ARRAY_COUNT(array) (sizeof(array) / sizeof((array)[0]))

#define JOY_NEW(buttons) (gMain.newKeys & (buttons))
#define JOY_HELD(buttons) (gMain.heldKeys & (buttons))

/* Existing hardware/gba.h supplies DmaSet/DmaFill16/DmaFill32.  The raw
 * owner inlines this standard large-clear expansion rather than calling it. */
#define DmaFillLarge(dmaNum, value, dest, size, block, bit)                    \
    {                                                                           \
        void *_dest = (dest);                                                   \
        u32 _size = (size);                                                     \
        while (1) {                                                             \
            DmaFill##bit(dmaNum, value, _dest, (block));                       \
            _dest += (block);                                                   \
            _size -= (block);                                                   \
            if (_size <= (block)) {                                            \
                DmaFill##bit(dmaNum, value, _dest, _size);                     \
                break;                                                         \
            }                                                                  \
        }                                                                      \
    }
#define DmaClearLarge16(dmaNum, dest, size, block)                             \
    DmaFillLarge(dmaNum, 0, dest, size, block, 16)
#define DmaClear16(dmaNum, dest, size)                                         \
    {                                                                           \
        vu16 *_dest = (vu16 *)(dest);                                          \
        u32 _size = (size);                                                     \
        DmaFill16(dmaNum, 0, _dest, _size);                                    \
    }
#define DmaClear32(dmaNum, dest, size)                                         \
    {                                                                           \
        vu32 *_dest = (vu32 *)(dest);                                          \
        u32 _size = (size);                                                     \
        DmaFill32(dmaNum, 0, _dest, _size);                                    \
    }

typedef char WallClockCompat_MainSavedCallback[((u32)&((struct MainWallClockCompat *)0)->savedCallback == 8) ? 1 : -1];
typedef char WallClockCompat_MainHeldKeys[((u32)&((struct MainWallClockCompat *)0)->heldKeys == 0x2C) ? 1 : -1];
typedef char WallClockCompat_MainNewKeys[((u32)&((struct MainWallClockCompat *)0)->newKeys == 0x2E) ? 1 : -1];
typedef char WallClockCompat_BgTemplateSize[(sizeof(struct BgTemplate) == 4) ? 1 : -1];
typedef char WallClockCompat_WindowTemplateSize[(sizeof(struct WindowTemplate) == 8) ? 1 : -1];

#endif
