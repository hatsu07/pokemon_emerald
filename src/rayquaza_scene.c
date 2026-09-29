#include "rayquaza_scene.h"
#include "core/task.h"
#include "graphics/scanline_effect.h"
#include "graphics/sprite.h"
#include "ui/wallclock_compat.h"
#include "ui/region_map_compat.h"

void SetVBlankHBlankCallbacksToNull(void);
void FillPalette(u32 value, u16 start, u16 size);
void *AllocZeroed(u32 size);
void Free(void *pointer);
extern u16 gPlttBufferUnfaded[512];
extern u16 gPlttBufferFaded[512];

#ifndef BG_SCREEN_SIZE
#define BG_SCREEN_SIZE 0x800
#endif
#ifndef REG_OFFSET_WININ
#define REG_OFFSET_WININ 0x48
#endif
#ifndef REG_OFFSET_WINOUT
#define REG_OFFSET_WINOUT 0x4A
#endif
#ifndef REG_OFFSET_WIN0H
#define REG_OFFSET_WIN0H 0x40
#endif
#ifndef REG_OFFSET_WIN0V
#define REG_OFFSET_WIN0V 0x44
#endif
#ifndef WININ_WIN0_ALL
#define WININ_WIN0_ALL 0x3F
#endif
#ifndef WINOUT_WIN01_ALL
#define WINOUT_WIN01_ALL 0x3F
#endif
#ifndef DISPLAY_WIDTH
#define DISPLAY_WIDTH 240
#endif
#ifndef DISPLAY_HEIGHT
#define DISPLAY_HEIGHT 160
#endif
#ifndef WIN_RANGE
#define WIN_RANGE(left, right) (((left) << 8) | (right))
#endif
#ifndef BG_PLTT_ID
#define BG_PLTT_ID(n) ((n) * 16)
#endif
#ifndef PLTT_SIZE_4BPP
#define PLTT_SIZE_4BPP 0x20
#endif
#ifndef RGB_BLACK
#define RGB_BLACK 0
#endif

struct RayquazaScene
{
    MainCallback exitCallback;
    u8 tilemapBuffers[4][BG_SCREEN_SIZE];
    u16 unk;
    u8 animId;
    bool8 endEarly;
    s16 revealedLightLine;
    s16 revealedLightTimer;
    u8 unused[12];
};

typedef char RayquazaSceneSizeIs2018[
    sizeof(struct RayquazaScene) == 0x2018 ? 1 : -1
];

extern struct RayquazaScene *sRayquazaScenePtr;
extern const TaskFunc gRayquazaSceneTasksForAnimations[];

void clear_scheduled_bg_copies_to_vram(void);
void do_scheduled_bg_tilemap_copies_to_vram(void);

void CB2_InitRayquazaScene(void);
void CB2_RayquazaScene(void);
void VBlankCB_RayquazaScene(void);
void Task_EndAfterFadeScreen(u8 taskId);
void Task_SetNextAnim(u8 taskId);
void SetWindowsHideVertBorders(void);
void ResetWindowDimensions(void);

void DoRayquazaScene(u8 animId, bool8 endEarly, MainCallback exitCallback)
{
    sRayquazaScenePtr = AllocZeroed(sizeof(*sRayquazaScenePtr));
    sRayquazaScenePtr->animId = animId;
    sRayquazaScenePtr->exitCallback = exitCallback;
    sRayquazaScenePtr->endEarly = endEarly;
    SetMainCallback2(CB2_InitRayquazaScene);
}

void CB2_InitRayquazaScene(void)
{
    SetVBlankHBlankCallbacksToNull();
    clear_scheduled_bg_copies_to_vram();
    ScanlineEffect_Stop();
    FreeAllSpritePalettes();
    ResetPaletteFade();
    ResetSpriteData();
    ResetTasks();
    FillPalette(RGB_BLACK, BG_PLTT_ID(15), PLTT_SIZE_4BPP);
    CreateTask(gRayquazaSceneTasksForAnimations[sRayquazaScenePtr->animId], 0);
    SetMainCallback2(CB2_RayquazaScene);
}

void CB2_RayquazaScene(void)
{
    RunTasks();
    AnimateSprites();
    BuildOamBuffer();
    do_scheduled_bg_tilemap_copies_to_vram();
    UpdatePaletteFade();
}

void VBlankCB_RayquazaScene(void)
{
    LoadOam();
    ProcessSpriteCopyRequests();
    TransferPlttBuffer();
}

void Task_EndAfterFadeScreen(u8 taskId)
{
    if (!gPaletteFade.active)
    {
        ResetSpriteData();
        FreeAllSpritePalettes();
        SetMainCallback2(sRayquazaScenePtr->exitCallback);
        Free(sRayquazaScenePtr);
        DestroyTask(taskId);
    }
}

void Task_SetNextAnim(u8 taskId)
{
    if (!gPaletteFade.active)
    {
        if (sRayquazaScenePtr->endEarly == TRUE)
        {
            gTasks[taskId].func = Task_EndAfterFadeScreen;
        }
        else
        {
            sRayquazaScenePtr->animId++;
            sRayquazaScenePtr->unk = 0;
            gTasks[taskId].func =
                gRayquazaSceneTasksForAnimations[sRayquazaScenePtr->animId];
        }
    }
}

void SetWindowsHideVertBorders(void)
{
    SetGpuReg(REG_OFFSET_WININ, WININ_WIN0_ALL);
    SetGpuReg(REG_OFFSET_WINOUT, 0);
    SetGpuReg(REG_OFFSET_WIN0H, WIN_RANGE(0, DISPLAY_WIDTH));
    SetGpuReg(REG_OFFSET_WIN0V, WIN_RANGE(24, DISPLAY_HEIGHT - 24));
    gPlttBufferUnfaded[0] = 0;
    gPlttBufferFaded[0] = 0;
}

void ResetWindowDimensions(void)
{
    SetGpuReg(REG_OFFSET_WININ, WININ_WIN0_ALL);
    SetGpuReg(REG_OFFSET_WINOUT, WINOUT_WIN01_ALL);
}
#ifndef REG_OFFSET_DISPCNT
#define REG_OFFSET_DISPCNT 0x00
#endif
#ifndef REG_OFFSET_BLDCNT
#define REG_OFFSET_BLDCNT 0x50
#endif
#ifndef DISPCNT_OBJ_ON
#define DISPCNT_OBJ_ON 0x1000
#endif
#ifndef DISPCNT_OBJ_1D_MAP
#define DISPCNT_OBJ_1D_MAP 0x0040
#endif

struct CompressedSpritePalette;

extern const struct SpriteTemplate gRayquazaSceneSpriteTemplate_DuoFightPre_Groudon;
extern const struct SpriteTemplate gRayquazaSceneSpriteTemplate_DuoFightPre_GroudonShoulder;
extern const struct SpriteTemplate gRayquazaSceneSpriteTemplate_DuoFightPre_GroudonClaw;
extern const struct SpriteTemplate gRayquazaSceneSpriteTemplate_DuoFightPre_Kyogre;
extern const struct SpriteTemplate gRayquazaSceneSpriteTemplate_DuoFightPre_KyogrePectoralFin;
extern const struct SpriteTemplate gRayquazaSceneSpriteTemplate_DuoFightPre_KyogreDorsalFin;
extern const struct BgTemplate gRayquazaSceneBgTemplates_DuoFight[];

extern const u32 gRaySceneDuoFight_Clouds_Gfx[];
extern const u32 gRaySceneDuoFight_Clouds2_Tilemap[];
extern const u32 gRaySceneDuoFight_Clouds1_Tilemap[];
extern const u32 gRaySceneDuoFight_Clouds3_Tilemap[];
extern const u32 gRaySceneDuoFight_Clouds_Pal[];

extern const struct CompressedSpriteSheet gRayquazaSceneSpriteSheet_DuoFight_Groudon;
extern const struct CompressedSpriteSheet gRayquazaSceneSpriteSheet_DuoFight_GroudonShoulder;
extern const struct CompressedSpriteSheet gRayquazaSceneSpriteSheet_DuoFight_GroudonClaw;
extern const struct CompressedSpriteSheet gRayquazaSceneSpriteSheet_DuoFight_Kyogre;
extern const struct CompressedSpriteSheet gRayquazaSceneSpriteSheet_DuoFight_KyogrePectoralFin;
extern const struct CompressedSpriteSheet gRayquazaSceneSpriteSheet_DuoFight_KyogreDorsalFin;
extern const struct CompressedSpritePalette gRayquazaSceneSpritePal_DuoFight_Groudon;
extern const struct CompressedSpritePalette gRayquazaSceneSpritePal_DuoFight_Kyogre;

void DuoFight_AnimateRain(void);
void DuoFight_Lightning1(void);
void DuoFight_Lightning2(void);
void DuoFight_LightningLong(void);
void DuoFightEnd(u8 taskId, s8 param);
void ResetVramOamAndBgCntRegs(void);
void SetBgTilemapBuffer(u8 bg, void *tilemap);
void ResetAllBgsCoordinates(void);
void reset_temp_tile_data_buffers(void);
void LZDecompressVram(const void *src, void *dest);
void LoadCompressedPalette(const void *src, u16 offset, u16 size);
void LoadCompressedSpritePalette(const struct CompressedSpritePalette *palette);

void SpriteCB_DuoFightPre_Groudon(struct Sprite *sprite);
void SpriteCB_DuoFightPre_Kyogre(struct Sprite *sprite);

void Task_HandleDuoFightPre(u8 taskId)
{
    s16 *data = gTasks[taskId].data;
    DuoFight_AnimateRain();
    if (!gPaletteFade.active)
    {
        s16 frame = data[0];
        if (frame == 64)
        {
            DuoFight_Lightning1();
        }
        else if (frame == 144)
        {
            DuoFight_Lightning2();
        }
        else
        {
            switch (frame)
            {
            case 328:
                DuoFightEnd(taskId, 0);
                return;
            case 148:
                DuoFight_LightningLong();
                break;
            }
        }

        data[0]++;
    }
}

u8 DuoFightPre_CreateGroudonSprites(void)
{
    u8 spriteId;
    s16 *data;

    spriteId = CreateSprite(&gRayquazaSceneSpriteTemplate_DuoFightPre_Groudon, 88, 72, 3);
    gSprites[spriteId].callback = SpriteCB_DuoFightPre_Groudon;
    data = gSprites[spriteId].data;
    data[0] = CreateSprite(&gRayquazaSceneSpriteTemplate_DuoFightPre_Groudon, 56, 104, 3);
    data[1] = CreateSprite(&gRayquazaSceneSpriteTemplate_DuoFightPre_GroudonShoulder, 75, 101, 0);
    data[2] = CreateSprite(&gRayquazaSceneSpriteTemplate_DuoFightPre_GroudonClaw, 109, 114, 1);
    StartSpriteAnim(&gSprites[data[0]], 1);
    return spriteId;
}

void SpriteCB_DuoFightPre_Groudon(struct Sprite *sprite)
{
    s16 *data = sprite->data;
    data[5]++;
    data[5] &= 0x1F;
    if (data[5] == 0 && sprite->x != 72)
    {
        sprite->x--;
        gSprites[data[0]].x--;
        gSprites[data[1]].x--;
        gSprites[data[2]].x--;
    }

    switch (sprite->animCmdIndex)
    {
    case 0:
        gSprites[data[1]].x2 = 0;
        gSprites[data[1]].y2 = 0;
        gSprites[data[2]].x2 = 0;
        gSprites[data[2]].y2 = 0;
        break;
    case 1:
    case 3:
        gSprites[data[1]].x2 = -1;
        gSprites[data[1]].y2 = 0;
        gSprites[data[2]].x2 = -1;
        gSprites[data[2]].y2 = 0;
        break;
    case 2:
        gSprites[data[1]].x2 = -1;
        gSprites[data[1]].y2 = 1;
        gSprites[data[2]].x2 = -2;
        gSprites[data[2]].y2 = 1;
        break;
    }
}

u8 DuoFightPre_CreateKyogreSprites(void)
{
    u8 spriteId;
    s16 *data;

    spriteId = CreateSprite(&gRayquazaSceneSpriteTemplate_DuoFightPre_Kyogre, 136, 96, 1);
    gSprites[spriteId].callback = SpriteCB_DuoFightPre_Kyogre;
    data = gSprites[spriteId].data;

    data[0]  = CreateSprite(&gRayquazaSceneSpriteTemplate_DuoFightPre_Kyogre, 168,  96, 1) << 8;
    data[0] |= CreateSprite(&gRayquazaSceneSpriteTemplate_DuoFightPre_Kyogre, 136, 112, 1);
    data[1]  = CreateSprite(&gRayquazaSceneSpriteTemplate_DuoFightPre_Kyogre, 168, 112, 1) << 8;
    data[1] |= CreateSprite(&gRayquazaSceneSpriteTemplate_DuoFightPre_Kyogre, 136, 128, 1);
    data[2]  = CreateSprite(&gRayquazaSceneSpriteTemplate_DuoFightPre_Kyogre, 168, 128, 1) << 8;
    data[2] |= CreateSprite(&gRayquazaSceneSpriteTemplate_DuoFightPre_Kyogre, 104, 128, 2);
    data[3]  = CreateSprite(&gRayquazaSceneSpriteTemplate_DuoFightPre_Kyogre, 136, 128, 2) << 8;
    data[3] |= CreateSprite(&gRayquazaSceneSpriteTemplate_DuoFightPre_Kyogre, 184, 128, 0);
    data[4]  = CreateSprite(&gRayquazaSceneSpriteTemplate_DuoFightPre_KyogrePectoralFin, 208, 132, 0) << 8;
    data[4] |= CreateSprite(&gRayquazaSceneSpriteTemplate_DuoFightPre_KyogreDorsalFin, 200, 120, 1);

    StartSpriteAnim(&gSprites[data[0] >> 8], 1);
    StartSpriteAnim(&gSprites[data[0] & 0xFF], 2);
    StartSpriteAnim(&gSprites[data[1] >> 8], 3);
    StartSpriteAnim(&gSprites[data[1] & 0xFF], 4);
    StartSpriteAnim(&gSprites[data[2] >> 8], 5);
    StartSpriteAnim(&gSprites[data[2] & 0xFF], 6);
    StartSpriteAnim(&gSprites[data[3] >> 8], 7);
    StartSpriteAnim(&gSprites[data[3] & 0xFF], 8);

    return spriteId;
}

void SpriteCB_DuoFightPre_Kyogre(struct Sprite *sprite)
{
    s16 *data = sprite->data;
    data[5]++;
    data[5] &= 0x1F;
    if (data[5] == 0 && sprite->x != 152)
    {
        sprite->x++;
        gSprites[sprite->data[0] >> 8].x++;
        gSprites[sprite->data[0] & 0xFF].x++;
        gSprites[data[1] >> 8].x++;
        gSprites[data[1] & 0xFF].x++;
        gSprites[data[2] >> 8].x++;
        gSprites[data[2] & 0xFF].x++;
        gSprites[data[3] >> 8].x++;
        gSprites[data[3] & 0xFF].x++;
        gSprites[data[4] >> 8].x++;
        gSprites[data[4] & 0xFF].x++;
    }

    switch (gSprites[data[2] & 0xFF].animCmdIndex)
    {
    case 0:
        sprite->y2 = 0;
        gSprites[data[0] >> 8].y2 = 0;
        gSprites[data[0] & 0xFF].y2 = 0;
        gSprites[data[1] >> 8].y2 = 0;
        gSprites[data[1] & 0xFF].y2 = 0;
        gSprites[data[2] >> 8].y2 = 0;
        gSprites[data[2] & 0xFF].y2 = 0;
        gSprites[data[3] >> 8].y2 = 0;
        gSprites[data[3] & 0xFF].y2 = 0;
        gSprites[data[4] >> 8].y2 = 0;
        gSprites[data[4] & 0xFF].y2 = 0;
        break;
    case 1:
    case 3:
        sprite->y2 = 1;
        gSprites[data[0] >> 8].y2 = 1;
        gSprites[data[0] & 0xFF].y2 = 1;
        gSprites[data[1] >> 8].y2 = 1;
        gSprites[data[1] & 0xFF].y2 = 1;
        gSprites[data[2] >> 8].y2 = 1;
        gSprites[data[2] & 0xFF].y2 = 1;
        gSprites[data[3] >> 8].y2 = 1;
        gSprites[data[3] & 0xFF].y2 = 1;
        gSprites[data[4] >> 8].y2 = 1;
        gSprites[data[4] & 0xFF].y2 = 1;
        break;
    case 2:
        sprite->y2 = 2;
        gSprites[data[0] >> 8].y2 = 2;
        gSprites[data[0] & 0xFF].y2 = 2;
        gSprites[data[1] >> 8].y2 = 2;
        gSprites[data[1] & 0xFF].y2 = 2;
        gSprites[data[2] >> 8].y2 = 2;
        gSprites[data[4] & 0xFF].y2 = 2;
        break;
    }
}

void VBlankCB_DuoFight(void)
{
    VBlankCB_RayquazaScene();
    ScanlineEffect_InitHBlankDmaTransfer();
}

void InitDuoFightSceneBgs(void)
{
    ResetVramOamAndBgCntRegs();
    ResetBgsAndClearDma3BusyFlags(0);
    InitBgsFromTemplates(0, gRayquazaSceneBgTemplates_DuoFight, 3);
    SetBgTilemapBuffer(0, sRayquazaScenePtr->tilemapBuffers[0]);
    SetBgTilemapBuffer(1, sRayquazaScenePtr->tilemapBuffers[1]);
    SetBgTilemapBuffer(2, sRayquazaScenePtr->tilemapBuffers[2]);
    ResetAllBgsCoordinates();
    ScheduleBgCopyTilemapToVram(0);
    ScheduleBgCopyTilemapToVram(1);
    ScheduleBgCopyTilemapToVram(2);
    SetGpuReg(REG_OFFSET_DISPCNT, DISPCNT_OBJ_ON | DISPCNT_OBJ_1D_MAP);
    ShowBg(0);
    ShowBg(1);
    ShowBg(2);
    SetGpuReg(REG_OFFSET_BLDCNT, 0);
}

void LoadDuoFightSceneGfx(void)
{
    reset_temp_tile_data_buffers();
    decompress_and_copy_tile_data_to_vram(0, gRaySceneDuoFight_Clouds_Gfx, 0, 0, 0);
    while (free_temp_tile_data_buffers_if_possible())
        ;
    LZDecompressVram(gRaySceneDuoFight_Clouds2_Tilemap, sRayquazaScenePtr->tilemapBuffers[0]);
    LZDecompressVram(gRaySceneDuoFight_Clouds1_Tilemap, sRayquazaScenePtr->tilemapBuffers[1]);
    LZDecompressVram(gRaySceneDuoFight_Clouds3_Tilemap, sRayquazaScenePtr->tilemapBuffers[2]);
    LoadCompressedPalette(gRaySceneDuoFight_Clouds_Pal, 0, 0x40);
    LoadCompressedSpriteSheet(&gRayquazaSceneSpriteSheet_DuoFight_Groudon);
    LoadCompressedSpriteSheet(&gRayquazaSceneSpriteSheet_DuoFight_GroudonShoulder);
    LoadCompressedSpriteSheet(&gRayquazaSceneSpriteSheet_DuoFight_GroudonClaw);
    LoadCompressedSpriteSheet(&gRayquazaSceneSpriteSheet_DuoFight_Kyogre);
    LoadCompressedSpriteSheet(&gRayquazaSceneSpriteSheet_DuoFight_KyogrePectoralFin);
    LoadCompressedSpriteSheet(&gRayquazaSceneSpriteSheet_DuoFight_KyogreDorsalFin);
    LoadCompressedSpritePalette(&gRayquazaSceneSpritePal_DuoFight_Groudon);
    LoadCompressedSpritePalette(&gRayquazaSceneSpritePal_DuoFight_Kyogre);
}
extern const struct ScanlineEffectParams gRayquazaSceneScanlineParams_DuoFight_Clouds;
extern const struct SpriteTemplate gRayquazaSceneSpriteTemplate_DuoFight_Groudon;
extern const struct SpriteTemplate gRayquazaSceneSpriteTemplate_DuoFight_GroudonShoulder;
extern const struct SpriteTemplate gRayquazaSceneSpriteTemplate_DuoFight_GroudonClaw;
extern const struct SpriteTemplate gRayquazaSceneSpriteTemplate_DuoFight_Kyogre;
extern const struct SpriteTemplate gRayquazaSceneSpriteTemplate_DuoFight_KyogrePectoralFin;
extern const struct SpriteTemplate gRayquazaSceneSpriteTemplate_DuoFight_KyogreDorsalFin;

void CpuFastSet(const void *src, void *dest, u32 control);
void StopMapMusic(void);
void BlendPalettesGradually(u32 mask, u8 delay, u8 startY, u8 targetY, u16 color, u8 unused, u8 reverse);
u32 GetBgY(u8 bg);

void Task_DuoFight_AnimateClouds(u8 taskId);
void Task_HandleDuoFight(u8 taskId);
void DuoFight_PanOffScene(u8 taskId);
void Task_DuoFightEnd(u8 taskId);
u8 DuoFight_CreateGroudonSprites(void);
void SpriteCB_DuoFight_Groudon(struct Sprite *sprite);
void DuoFight_SlideGroudonDown(struct Sprite *sprite);
u8 DuoFight_CreateKyogreSprites(void);
void SpriteCB_DuoFight_Kyogre(struct Sprite *sprite);
void DuoFight_SlideKyogreDown(struct Sprite *sprite);

void Task_DuoFightAnim(u8 taskId)
{
    s16 *data = gTasks[taskId].data;
    u32 zero;

    ScanlineEffect_Clear();
    InitDuoFightSceneBgs();
    LoadDuoFightSceneGfx();
    zero = 0;
    CpuFastSet(&zero, gScanlineEffectRegBuffers, 0x010003C0);
    ScanlineEffect_SetParams(gRayquazaSceneScanlineParams_DuoFight_Clouds);
    data[0] = 0;
    data[1] = CreateTask(Task_DuoFight_AnimateClouds, 0);

    if (sRayquazaScenePtr->animId == 0)
    {
        data[2] = DuoFightPre_CreateGroudonSprites();
        data[3] = DuoFightPre_CreateKyogreSprites();
        gTasks[taskId].func = Task_HandleDuoFightPre;
    }
    else
    {
        data[2] = DuoFight_CreateGroudonSprites();
        data[3] = DuoFight_CreateKyogreSprites();
        gTasks[taskId].func = Task_HandleDuoFight;
        StopMapMusic();
    }

    BlendPalettes((u32)-1, 16, 0);
    BeginNormalPaletteFade((u32)-1, 0, 16, 0, 0);
    SetVBlankCallback(VBlankCB_DuoFight);
    PlaySE(0x53);
}

void Task_DuoFight_AnimateClouds(u8 taskId)
{
    s16 i;
    u16 *data = (u16 *)gTasks[taskId].data;

    for (i = 24; i < 92; i++)
    {
        if (i <= 47)
        {
            gScanlineEffectRegBuffers[0][i] = data[0] >> 8;
            gScanlineEffectRegBuffers[1][i] = data[0] >> 8;
        }
        else if (i <= 63)
        {
            gScanlineEffectRegBuffers[0][i] = data[1] >> 8;
            gScanlineEffectRegBuffers[1][i] = data[1] >> 8;
        }
        else if (i <= 75)
        {
            gScanlineEffectRegBuffers[0][i] = data[2] >> 8;
            gScanlineEffectRegBuffers[1][i] = data[2] >> 8;
        }
        else if (i <= 83)
        {
            gScanlineEffectRegBuffers[0][i] = data[3] >> 8;
            gScanlineEffectRegBuffers[1][i] = data[3] >> 8;
        }
        else if (i <= 87)
        {
            gScanlineEffectRegBuffers[0][i] = data[4] >> 8;
            gScanlineEffectRegBuffers[1][i] = data[4] >> 8;
        }
        else
        {
            gScanlineEffectRegBuffers[0][i] = data[5] >> 8;
            gScanlineEffectRegBuffers[1][i] = data[5] >> 8;
        }
    }

    if (sRayquazaScenePtr->animId == 0)
    {
        data[0] += 448;
        data[1] += 384;
        data[2] += 320;
        data[3] += 256;
        data[4] += 192;
        data[5] += 128;
    }
    else
    {
        data[0] += 768;
        data[1] += 640;
        data[2] += 512;
        data[3] += 384;
        data[4] += 256;
        data[5] += 128;
    }
}

void Task_HandleDuoFight(u8 taskId)
{
    s16 *data = gTasks[taskId].data;

    DuoFight_AnimateRain();
    if (!gPaletteFade.active)
    {
        s16 frame = data[0];

        if (frame == 32 || frame == 112)
        {
            DuoFight_Lightning1();
        }
        else if (frame == 216)
        {
            DuoFight_Lightning2();
        }
        else if (frame == 220)
        {
            DuoFight_LightningLong();
        }
        else
        {
            switch (frame)
            {
            case 412:
                DuoFightEnd(taskId, 2);
                return;
            case 380:
                SetGpuReg(0x50, 0x244);
                gTasks[data[1]].func = DuoFight_PanOffScene;
                gTasks[data[1]].data[0] = 0;
                gTasks[data[1]].data[2] = data[2];
                gTasks[data[1]].data[3] = data[3];
                ScanlineEffect_Stop();
                break;
            }
        }

        data[0]++;
    }
}

void DuoFight_Lightning1(void)
{
    PlaySE(0x57);
    BlendPalettesGradually(0x00007FFF, 0, 16, 0, 0xFFFF, 0, 0);
    BlendPalettesGradually(0xFFFF0000, 0, 16, 0, 0, 0, 1);
}

void DuoFight_Lightning2(void)
{
    PlaySE(0x57);
    BlendPalettesGradually(0x00007FFF, 0, 16, 16, 0xFFFF, 0, 0);
    BlendPalettesGradually(0xFFFF0000, 0, 16, 16, 0, 0, 1);
}

void DuoFight_LightningLong(void)
{
    BlendPalettesGradually(0x00007FFF, 4, 16, 0, 0xFFFF, 0, 0);
    BlendPalettesGradually(0xFFFF0000, 4, 16, 0, 0, 0, 1);
}

void DuoFight_AnimateRain(void)
{
    ChangeBgX(2, 0x400, 1);
    ChangeBgY(2, 0x800, 2);
}

void DuoFight_PanOffScene(u8 taskId)
{
    u16 bgY;
    s16 *data = gTasks[taskId].data;

    DuoFight_SlideGroudonDown(&gSprites[data[2]]);
    DuoFight_SlideKyogreDown(&gSprites[data[3]]);

    bgY = GetBgY(1);
    if (GetBgY(1) == 0 || bgY > 0x8000)
        ChangeBgY(1, 0x400, 2);

    if (data[0] != 16)
    {
        data[0]++;
        SetGpuReg(0x52, ((u16)data[0] << 8) | (16 - data[0]));
    }
}

void DuoFightEnd(u8 taskId, s8 palDelay)
{
    PlaySE(0x54);
    BeginNormalPaletteFade((u32)-1, palDelay, 0, 16, 0);
    gTasks[taskId].func = Task_DuoFightEnd;
}

void Task_DuoFightEnd(u8 taskId)
{
    s16 *data = gTasks[taskId].data;

    DuoFight_AnimateRain();
    if (!gPaletteFade.active)
    {
        DestroyTask(data[1]);
        ChangeBgY(1, 0, 0);
        SetVBlankCallback(0);
        ScanlineEffect_Stop();
        ResetSpriteData();
        FreeAllSpritePalettes();
        data[0] = 0;
        gTasks[taskId].func = Task_SetNextAnim;
    }
}

u8 DuoFight_CreateGroudonSprites(void)
{
    u8 spriteId;
    s16 *data;

    spriteId = CreateSprite(&gRayquazaSceneSpriteTemplate_DuoFight_Groudon, 98, 72, 3);
    gSprites[spriteId].callback = SpriteCB_DuoFight_Groudon;
    data = gSprites[spriteId].data;
    data[0] = CreateSprite(&gRayquazaSceneSpriteTemplate_DuoFight_Groudon, 66, 104, 3);
    data[1] = CreateSprite(&gRayquazaSceneSpriteTemplate_DuoFight_GroudonShoulder, 85, 101, 0);
    data[2] = CreateSprite(&gRayquazaSceneSpriteTemplate_DuoFight_GroudonClaw, 119, 114, 1);
    StartSpriteAnim(&gSprites[data[0]], 1);
    return spriteId;
}

void SpriteCB_DuoFight_Groudon(struct Sprite *sprite)
{
    s16 *data = sprite->data;

    data[5]++;
    data[5] &= 0xF;
    if (!(data[5] & 7) && sprite->x != 72)
    {
        sprite->x--;
        gSprites[data[0]].x--;
        gSprites[data[1]].x--;
        gSprites[data[2]].x--;
    }

    switch (sprite->animCmdIndex)
    {
    case 0:
        gSprites[data[1]].x2 = 0;
        gSprites[data[1]].y2 = 0;
        gSprites[data[2]].x2 = 0;
        gSprites[data[2]].y2 = 0;
        break;
    case 1:
    case 3:
        gSprites[data[1]].x2 = -1;
        gSprites[data[1]].y2 = 0;
        gSprites[data[2]].x2 = -1;
        gSprites[data[2]].y2 = 0;
        break;
    case 2:
        gSprites[data[1]].x2 = -1;
        gSprites[data[1]].y2 = 1;
        gSprites[data[2]].x2 = -2;
        gSprites[data[2]].y2 = 1;
        break;
    }
}

void DuoFight_SlideGroudonDown(struct Sprite *sprite)
{
    s16 *data = sprite->data;

    if (sprite->y <= 160)
    {
        sprite->y += 8;
        gSprites[data[0]].y += 8;
        gSprites[data[1]].y += 8;
        gSprites[data[2]].y += 8;
    }
}

u8 DuoFight_CreateKyogreSprites(void)
{
    u8 spriteId;
    s16 *data;

    spriteId = CreateSprite(&gRayquazaSceneSpriteTemplate_DuoFight_Kyogre, 126, 96, 1);
    gSprites[spriteId].callback = SpriteCB_DuoFight_Kyogre;
    data = gSprites[spriteId].data;

    data[0]  = CreateSprite(&gRayquazaSceneSpriteTemplate_DuoFight_Kyogre, 158,  96, 1) << 8;
    data[0] |= CreateSprite(&gRayquazaSceneSpriteTemplate_DuoFight_Kyogre, 126, 112, 1);
    data[1]  = CreateSprite(&gRayquazaSceneSpriteTemplate_DuoFight_Kyogre, 158, 112, 1) << 8;
    data[1] |= CreateSprite(&gRayquazaSceneSpriteTemplate_DuoFight_Kyogre, 126, 128, 1);
    data[2]  = CreateSprite(&gRayquazaSceneSpriteTemplate_DuoFight_Kyogre, 158, 128, 1) << 8;
    data[2] |= CreateSprite(&gRayquazaSceneSpriteTemplate_DuoFight_Kyogre,  94, 128, 2);
    data[3]  = CreateSprite(&gRayquazaSceneSpriteTemplate_DuoFight_Kyogre, 126, 128, 2) << 8;
    data[3] |= CreateSprite(&gRayquazaSceneSpriteTemplate_DuoFight_Kyogre, 174, 128, 0);
    data[4]  = CreateSprite(&gRayquazaSceneSpriteTemplate_DuoFight_KyogrePectoralFin, 198, 132, 0) << 8;
    data[4] |= CreateSprite(&gRayquazaSceneSpriteTemplate_DuoFight_KyogreDorsalFin, 190, 120, 1);

    StartSpriteAnim(&gSprites[data[0] >> 8], 1);
    StartSpriteAnim(&gSprites[data[0] & 0xFF], 2);
    StartSpriteAnim(&gSprites[data[1] >> 8], 3);
    StartSpriteAnim(&gSprites[data[1] & 0xFF], 4);
    StartSpriteAnim(&gSprites[data[2] >> 8], 5);
    StartSpriteAnim(&gSprites[data[2] & 0xFF], 6);
    StartSpriteAnim(&gSprites[data[3] >> 8], 7);
    StartSpriteAnim(&gSprites[data[3] & 0xFF], 8);

    return spriteId;
}

void SpriteCB_DuoFight_Kyogre(struct Sprite *sprite)
{
    s16 *data = sprite->data;

    data[5]++;
    data[5] &= 0xF;
    if (!(data[5] & 7) && sprite->x != 152)
    {
        sprite->x++;
        gSprites[sprite->data[0] >> 8].x++;
        gSprites[sprite->data[0] & 0xFF].x++;
        gSprites[data[1] >> 8].x++;
        gSprites[data[1] & 0xFF].x++;
        gSprites[data[2] >> 8].x++;
        gSprites[data[2] & 0xFF].x++;
        gSprites[data[3] >> 8].x++;
        gSprites[data[3] & 0xFF].x++;
        gSprites[data[4] >> 8].x++;
        gSprites[data[4] & 0xFF].x++;
    }

    switch (gSprites[data[2] & 0xFF].animCmdIndex)
    {
    case 0:
        sprite->y2 = 0;
        gSprites[data[0] >> 8].y2 = 0;
        gSprites[data[0] & 0xFF].y2 = 0;
        gSprites[data[1] >> 8].y2 = 0;
        gSprites[data[1] & 0xFF].y2 = 0;
        gSprites[data[2] >> 8].y2 = 0;
        gSprites[data[2] & 0xFF].y2 = 0;
        gSprites[data[3] >> 8].y2 = 0;
        gSprites[data[3] & 0xFF].y2 = 0;
        gSprites[data[4] >> 8].y2 = 0;
        gSprites[data[4] & 0xFF].y2 = 0;
        break;
    case 1:
    case 3:
        sprite->y2 = 1;
        gSprites[data[0] >> 8].y2 = 1;
        gSprites[data[0] & 0xFF].y2 = 1;
        gSprites[data[1] >> 8].y2 = 1;
        gSprites[data[1] & 0xFF].y2 = 1;
        gSprites[data[2] >> 8].y2 = 1;
        gSprites[data[2] & 0xFF].y2 = 1;
        gSprites[data[3] >> 8].y2 = 1;
        gSprites[data[3] & 0xFF].y2 = 1;
        gSprites[data[4] >> 8].y2 = 1;
        gSprites[data[4] & 0xFF].y2 = 1;
        break;
    case 2:
        sprite->y2 = 2;
        gSprites[data[0] >> 8].y2 = 2;
        gSprites[data[0] & 0xFF].y2 = 2;
        gSprites[data[1] >> 8].y2 = 2;
        gSprites[data[1] & 0xFF].y2 = 2;
        gSprites[data[2] >> 8].y2 = 2;
        gSprites[data[4] & 0xFF].y2 = 2;
        break;
    }
}

void DuoFight_SlideKyogreDown(struct Sprite *sprite)
{
    s16 *data = sprite->data;

    if (sprite->y <= 160)
    {
        sprite->y += 8;
        gSprites[sprite->data[0] >> 8].y += 8;
        gSprites[sprite->data[0] & 0xFF].y += 8;
        gSprites[data[1] >> 8].y += 8;
        gSprites[data[1] & 0xFF].y += 8;
        gSprites[data[2] >> 8].y += 8;
        gSprites[data[2] & 0xFF].y += 8;
        gSprites[data[3] >> 8].y += 8;
        gSprites[data[3] & 0xFF].y += 8;
        gSprites[data[4] >> 8].y += 8;
        gSprites[data[4] & 0xFF].y += 8;
    }
}
extern const struct BgTemplate gRayquazaSceneBgTemplates_TakesFlight[];
extern const u32 gRaySceneTakesFlight_Bg_Gfx[];
extern const u32 gRaySceneTakesFlight_Rayquaza_Gfx[];
extern const u32 gRaySceneTakesFlight_Bg_Tilemap[];
extern const u32 gRaySceneTakesFlight_Rayquaza_Tilemap[];
extern const u32 gRaySceneTakesFlight_Rayquaza_Pal[];
extern const struct CompressedSpriteSheet gRayquazaSceneSpriteSheet_TakesFlight_Smoke;
extern const struct CompressedSpritePalette gRayquazaSceneSpritePal_TakesFlight_Smoke;
extern const struct SpriteTemplate gRayquazaSceneSpriteTemplate_TakesFlight_Smoke;
extern const s8 gRayquazaSceneTakesFlight_SmokeCoords[][2];

void ResetVramOamAndBgCntRegs(void);
void ResetAllBgsCoordinates(void);
void reset_temp_tile_data_buffers(void);
void LZDecompressVram(const void *src, void *dest);
void LoadCompressedSpritePalette(const struct CompressedSpritePalette *palette);
void PlayNewMapMusic(u16 songNum);
void SetBgAffine(u8 bg, s32 srcCenterX, s32 srcCenterY, s16 dispCenterX,
                 s16 dispCenterY, s16 scaleX, s16 scaleY, u16 rotationAngle);
void InitSpriteAffineAnim(struct Sprite *sprite);

void Task_HandleRayTakesFlight(u8 taskId);
void Task_RayTakesFlightEnd(u8 taskId);
void Task_TakesFlight_CreateSmoke(u8 taskId);
void SpriteCB_TakesFlight_Smoke(struct Sprite *sprite);

void InitTakesFlightSceneBgs(void)
{
    ResetVramOamAndBgCntRegs();
    ResetBgsAndClearDma3BusyFlags(0);
    InitBgsFromTemplates(1, gRayquazaSceneBgTemplates_TakesFlight, 3);
    SetBgTilemapBuffer(0, sRayquazaScenePtr->tilemapBuffers[0]);
    SetBgTilemapBuffer(1, sRayquazaScenePtr->tilemapBuffers[1]);
    SetBgTilemapBuffer(2, sRayquazaScenePtr->tilemapBuffers[2]);
    ResetAllBgsCoordinates();
    ScheduleBgCopyTilemapToVram(0);
    ScheduleBgCopyTilemapToVram(1);
    ScheduleBgCopyTilemapToVram(2);
    SetGpuReg(0, 0x1040);
    ShowBg(0);
    ShowBg(1);
    ShowBg(2);
    SetGpuReg(0x50, 0);
}

void LoadTakesFlightSceneGfx(void)
{
    reset_temp_tile_data_buffers();
    decompress_and_copy_tile_data_to_vram(0, gRaySceneDuoFight_Clouds_Gfx, 0, 0, 0);
    decompress_and_copy_tile_data_to_vram(1, gRaySceneTakesFlight_Bg_Gfx, 0, 0, 0);
    decompress_and_copy_tile_data_to_vram(2, gRaySceneTakesFlight_Rayquaza_Gfx, 0, 0, 0);
    while (free_temp_tile_data_buffers_if_possible())
        ;
    LZDecompressVram(gRaySceneDuoFight_Clouds2_Tilemap, sRayquazaScenePtr->tilemapBuffers[0]);
    LZDecompressVram(gRaySceneTakesFlight_Bg_Tilemap, sRayquazaScenePtr->tilemapBuffers[1]);
    LZDecompressVram(gRaySceneTakesFlight_Rayquaza_Tilemap, sRayquazaScenePtr->tilemapBuffers[2]);
    LoadCompressedPalette(gRaySceneTakesFlight_Rayquaza_Pal, 0, 0x40);
    LoadCompressedSpriteSheet(&gRayquazaSceneSpriteSheet_TakesFlight_Smoke);
    LoadCompressedSpritePalette(&gRayquazaSceneSpritePal_TakesFlight_Smoke);
}

void Task_RayTakesFlightAnim(u8 taskId)
{
    s16 *data = gTasks[taskId].data;

    PlayNewMapMusic(0x1D0);
    InitTakesFlightSceneBgs();
    LoadTakesFlightSceneGfx();
    SetGpuReg(0x50, 0x250);
    SetGpuReg(0x52, 0x808);
    BlendPalettes((u32)-1, 16, 0);
    SetVBlankCallback(VBlankCB_RayquazaScene);
    CreateTask(Task_TakesFlight_CreateSmoke, 0);
    data[0] = 0;
    data[1] = 0;
    gTasks[taskId].func = Task_HandleRayTakesFlight;
}

void Task_HandleRayTakesFlight(u8 taskId)
{
    s16 *data = gTasks[taskId].data;

    switch (data[0])
    {
    case 0:
        if (data[1] == 8)
        {
            BeginNormalPaletteFade((u32)-1, 0, 16, 0, 0);
            data[2] = 0;
            data[3] = 30;
            data[4] = 0;
            data[5] = 7;
            data[1] = 0;
            data[0]++;
        }
        else
        {
            data[1]++;
        }
        break;
    case 1:
        data[2] += data[3];
        data[4] += data[5];

        if (data[3] > 3)
            data[3] -= 3;

        if (data[5] != 0)
            data[5]--;

        if (data[2] > 255)
        {
            data[2] = 256;
            data[3] = 0;
            data[6] = 12;
            data[7] = -1;
            data[1] = 0;
            data[0]++;
        }

        SetBgAffine(2, 0x7800, 0x1800, 120, data[4] + 32,
                    data[2], data[2], 0);
        break;
    case 2:
        data[1]++;
        SetBgAffine(2, 0x7800, 0x1800, 120,
                    data[4] + 32 + (data[6] >> 2),
                    data[2], data[2], 0);
        data[6] += data[7];
        if (data[6] == 12 || data[6] == -12)
        {
            data[7] *= -1;
            if (data[1] > 295)
            {
                data[0]++;
                BeginNormalPaletteFade((u32)-1, 6, 0, 16, 0);
            }
        }
        break;
    case 3:
        data[2] += 16;
        SetBgAffine(2, 0x7800, 0x1800, 120, data[4] + 32,
                    data[2], data[2], 0);
        Task_RayTakesFlightEnd(taskId);
        break;
    }
}

void Task_RayTakesFlightEnd(u8 taskId)
{
    if (!gPaletteFade.active)
    {
        SetVBlankCallback(0);
        ResetSpriteData();
        FreeAllSpritePalettes();
        gTasks[taskId].func = Task_SetNextAnim;
    }
}

void Task_TakesFlight_CreateSmoke(u8 taskId)
{
    s16 *data = gTasks[taskId].data;

    if ((data[1] & 3) == 0)
    {
        u8 spriteId = CreateSprite(
            &gRayquazaSceneSpriteTemplate_TakesFlight_Smoke,
            (gRayquazaSceneTakesFlight_SmokeCoords[data[0]][0] * 4) + 120,
            (gRayquazaSceneTakesFlight_SmokeCoords[data[0]][1] * 4) + 80,
            0);

        gSprites[spriteId].data[0] = (s8)data[0];
        gSprites[spriteId].oam.objMode = 1;
        gSprites[spriteId].oam.affineMode = 3;
        gSprites[spriteId].oam.priority = 2;
        InitSpriteAffineAnim(&gSprites[spriteId]);

        if (data[0] == 9)
        {
            DestroyTask(taskId);
            return;
        }
        else
        {
            data[0]++;
        }
    }

    data[1]++;
}

void SpriteCB_TakesFlight_Smoke(struct Sprite *sprite)
{
    if (sprite->data[1] == 0)
    {
        sprite->x2 = 0;
        sprite->y2 = 0;
    }
    else
    {
        sprite->x2 += gRayquazaSceneTakesFlight_SmokeCoords[sprite->data[0]][0];
        sprite->y2 += gRayquazaSceneTakesFlight_SmokeCoords[sprite->data[0]][1];
    }

    sprite->data[1]++;
    sprite->data[1] &= 0xF;
}
void SetHBlankCallback(void (*callback)(void));

#ifndef REG_BLDALPHA
#define REG_BLDALPHA (*(volatile u16 *)0x04000052)
#endif

extern const struct BgTemplate gRayquazaSceneBgTemplates_Descends[];
extern const u32 gRaySceneDescends_Light_Gfx[];
extern const u32 gRaySceneDescends_Bg_Gfx[];
extern const u32 gRaySceneDescends_Light_Tilemap[];
extern const u32 gRaySceneDescends_Bg_Tilemap[];
extern const u32 gRaySceneDescends_Bg_Pal[];
extern const struct CompressedSpriteSheet gRayquazaSceneSpriteSheet_Descends_Rayquaza;
extern const struct CompressedSpriteSheet gRayquazaSceneSpriteSheet_Descends_RayquazaTail;
extern const struct CompressedSpritePalette gRayquazaSceneSpritePal_Descends_Rayquaza;
extern const struct SpriteTemplate gRayquazaSceneSpriteTemplate_Descends_Rayquaza;
extern const struct SpriteTemplate gRayquazaSceneSpriteTemplate_Descends_RayquazaTail;

u16 GetGpuReg(u8 regOffset);

void HBlankCB_RayDescends(void);
void Task_HandleRayDescends(u8 taskId);
void Task_RayDescendsEnd(u8 taskId);
u8 CreateDescendsRayquazaSprite(void);
void SpriteCB_Descends_Rayquaza(struct Sprite *sprite);

void InitDescendsSceneBgs(void)
{
    ResetVramOamAndBgCntRegs();
    ResetBgsAndClearDma3BusyFlags(0);
    InitBgsFromTemplates(0, gRayquazaSceneBgTemplates_Descends, 4);
    SetBgTilemapBuffer(0, sRayquazaScenePtr->tilemapBuffers[0]);
    SetBgTilemapBuffer(1, sRayquazaScenePtr->tilemapBuffers[1]);
    SetBgTilemapBuffer(2, sRayquazaScenePtr->tilemapBuffers[2]);
    SetBgTilemapBuffer(3, sRayquazaScenePtr->tilemapBuffers[3]);
    ResetAllBgsCoordinates();
    ScheduleBgCopyTilemapToVram(0);
    ScheduleBgCopyTilemapToVram(1);
    ScheduleBgCopyTilemapToVram(2);
    ScheduleBgCopyTilemapToVram(3);
    SetGpuReg(0, 0x1040);
    ShowBg(0);
    ShowBg(1);
    ShowBg(2);
    ShowBg(3);
    SetGpuReg(0x50, 0);
}

void LoadDescendsSceneGfx(void)
{
    reset_temp_tile_data_buffers();
    decompress_and_copy_tile_data_to_vram(0, gRaySceneDescends_Light_Gfx, 0, 0, 0);
    decompress_and_copy_tile_data_to_vram(1, gRaySceneDescends_Bg_Gfx, 0, 0, 0);
    while (free_temp_tile_data_buffers_if_possible())
        ;
    LZDecompressVram(gRaySceneDescends_Light_Tilemap, sRayquazaScenePtr->tilemapBuffers[0]);
    LZDecompressVram(gRaySceneDescends_Bg_Tilemap, sRayquazaScenePtr->tilemapBuffers[3]);
    {
        u32 zero1;
        u32 zero2;

        zero1 = 0;
        CpuFastSet(&zero1, sRayquazaScenePtr->tilemapBuffers[2], 0x01000200);
        CpuFastSet(sRayquazaScenePtr->tilemapBuffers[3], sRayquazaScenePtr->tilemapBuffers[1], 0x200);
        zero2 = 0;
        CpuFastSet(&zero2, &sRayquazaScenePtr->tilemapBuffers[1][0x100], 0x010000D0);
    }

    LoadCompressedPalette(gRaySceneDescends_Bg_Pal, 0, 0x40);
    gPlttBufferUnfaded[0] = 0x7FFF;
    gPlttBufferFaded[0] = 0x7FFF;
    LoadCompressedSpriteSheet(&gRayquazaSceneSpriteSheet_Descends_Rayquaza);
    LoadCompressedSpriteSheet(&gRayquazaSceneSpriteSheet_Descends_RayquazaTail);
    LoadCompressedSpritePalette(&gRayquazaSceneSpritePal_Descends_Rayquaza);
}

void HBlankCB_RayDescends(void)
{
    u16 vcount = GetGpuReg(6);

    if (vcount >= 24
        && vcount <= 135
        && vcount - 24 <= sRayquazaScenePtr->revealedLightLine)
        REG_BLDALPHA = 0x0D08;
    else
        REG_BLDALPHA = 0x1000;

    if (vcount == 0)
    {
        if (sRayquazaScenePtr->revealedLightLine <= 0x1FFF)
        {
            if (sRayquazaScenePtr->revealedLightLine <= 39)
                sRayquazaScenePtr->revealedLightLine += 4;
            else if (sRayquazaScenePtr->revealedLightLine <= 79)
                sRayquazaScenePtr->revealedLightLine += 2;
            else
                sRayquazaScenePtr->revealedLightLine++;
        }

        sRayquazaScenePtr->revealedLightTimer++;
    }
}

void Task_RayDescendsAnim(u8 taskId)
{
    s16 *data = gTasks[taskId].data;

    InitDescendsSceneBgs();
    LoadDescendsSceneGfx();
    SetGpuRegBits(0x50, 0x1E41);
    SetGpuReg(0x52, 0x1000);
    BlendPalettes((u32)-1, 16, 0);
    SetVBlankCallback(VBlankCB_RayquazaScene);
    sRayquazaScenePtr->revealedLightLine = 0;
    sRayquazaScenePtr->revealedLightTimer = 0;
    data[0] = 0;
    data[1] = 0;
    data[2] = 0;
    data[3] = 0;
    data[4] = 0x1000;
    gTasks[taskId].func = Task_HandleRayDescends;
}

void Task_HandleRayDescends(u8 taskId)
{
    s16 *data = gTasks[taskId].data;

    switch (data[0])
    {
    case 0:
        if (data[1] == 8)
        {
            BeginNormalPaletteFade((u32)-1, 0, 16, 0, 0);
            data[1] = 0;
            data[0]++;
        }
        else
        {
            data[1]++;
        }
        break;
    case 1:
        if (!gPaletteFade.active)
        {
            if (data[1] == 10)
            {
                data[1] = 0;
                data[0]++;
                SetHBlankCallback(HBlankCB_RayDescends);
                EnableInterrupts(3);
            }
            else
            {
                data[1]++;
            }
        }
        break;
    case 2:
        if (data[1] == 80)
        {
            data[1] = 0;
            data[0]++;
            CreateDescendsRayquazaSprite();
        }
        else
        {
            data[1]++;
        }
        break;
    case 3:
        if (++data[1] == 368)
        {
            data[1] = 0;
            data[0]++;
        }
        break;
    case 4:
        BeginNormalPaletteFade((u32)-1, 0, 0, 16, 0);
        gTasks[taskId].func = Task_RayDescendsEnd;
        break;
    }
}

void Task_RayDescendsEnd(u8 taskId)
{
    if (!gPaletteFade.active)
    {
        SetVBlankCallback(0);
        SetHBlankCallback(0);
        ResetSpriteData();
        FreeAllSpritePalettes();
        gTasks[taskId].func = Task_SetNextAnim;
    }
}

u8 CreateDescendsRayquazaSprite(void)
{
    u8 spriteId = CreateSprite(
        &gRayquazaSceneSpriteTemplate_Descends_Rayquaza, 160, 0, 0);
    s16 *data = gSprites[spriteId].data;

    data[0] = CreateSprite(
        &gRayquazaSceneSpriteTemplate_Descends_RayquazaTail, 184, -48, 0);
    gSprites[spriteId].callback = SpriteCB_Descends_Rayquaza;
    gSprites[spriteId].oam.priority = 3;
    gSprites[data[0]].oam.priority = 3;
    return spriteId;
}

void SpriteCB_Descends_Rayquaza(struct Sprite *sprite)
{
    s16 *data = sprite->data;
    s16 frame = data[2];

    if (frame == 0)
    {
        data[3] = 12;
        data[4] = 8;
    }
    else if (frame == 256)
    {
        data[3] = 9;
        data[4] = 7;
    }
    else if (frame == 268)
    {
        data[3] = 8;
        data[4] = 6;
    }
    else if (frame == 280)
    {
        data[3] = 7;
        data[4] = 5;
    }
    else if (frame == 292)
    {
        data[3] = 6;
        data[4] = 4;
    }
    else if (frame == 304)
    {
        data[3] = 5;
        data[4] = 3;
    }
    else if (frame == 320)
    {
        data[3] = 4;
        data[4] = 2;
    }

    if (data[2] % data[3] == 0)
    {
        sprite->x2--;
        gSprites[data[0]].x2--;
    }

    if (data[2] % data[4] == 0)
    {
        sprite->y2++;
        gSprites[data[0]].y2++;
    }

    data[2]++;
}
u16 Random(void);

extern const struct BgTemplate gRayquazaSceneBgTemplates_Charges[];
extern const u32 gRaySceneCharges_Rayquaza_Gfx[];
extern const u32 gRaySceneCharges_Streaks_Gfx[];
extern const u32 gRaySceneCharges_Bg_Gfx[];
extern const u32 gRaySceneCharges_Orbs_Tilemap[];
extern const u32 gRaySceneCharges_Rayquaza_Tilemap[];
extern const u32 gRaySceneCharges_Streaks_Tilemap[];
extern const u32 gRaySceneCharges_Bg_Tilemap[];
extern const u32 gRaySceneCharges_Bg_Pal[];

void Task_HandleRayCharges(u8 taskId);
void Task_RayCharges_ShakeRayquaza(u8 taskId);
void Task_RayCharges_FlyOffscreen(u8 taskId);
void RayCharges_AnimateBg(void);
void Task_RayChargesEnd(u8 taskId);

void InitChargesSceneBgs(void)
{
    ResetVramOamAndBgCntRegs();
    ResetBgsAndClearDma3BusyFlags(0);
    InitBgsFromTemplates(0, gRayquazaSceneBgTemplates_Charges, 4);
    SetBgTilemapBuffer(0, sRayquazaScenePtr->tilemapBuffers[0]);
    SetBgTilemapBuffer(1, sRayquazaScenePtr->tilemapBuffers[1]);
    SetBgTilemapBuffer(2, sRayquazaScenePtr->tilemapBuffers[2]);
    SetBgTilemapBuffer(3, sRayquazaScenePtr->tilemapBuffers[3]);
    ResetAllBgsCoordinates();
    ScheduleBgCopyTilemapToVram(0);
    ScheduleBgCopyTilemapToVram(1);
    ScheduleBgCopyTilemapToVram(2);
    ScheduleBgCopyTilemapToVram(3);
    SetGpuReg(0, 0x3040);
    ShowBg(0);
    ShowBg(1);
    ShowBg(2);
    ShowBg(3);
    SetGpuReg(0x50, 0);
}

void LoadChargesSceneGfx(void)
{
    reset_temp_tile_data_buffers();
    decompress_and_copy_tile_data_to_vram(1, gRaySceneCharges_Rayquaza_Gfx, 0, 0, 0);
    decompress_and_copy_tile_data_to_vram(2, gRaySceneCharges_Streaks_Gfx, 0, 0, 0);
    decompress_and_copy_tile_data_to_vram(3, gRaySceneCharges_Bg_Gfx, 0, 0, 0);
    while (free_temp_tile_data_buffers_if_possible())
        ;
    LZDecompressVram(gRaySceneCharges_Orbs_Tilemap, sRayquazaScenePtr->tilemapBuffers[0]);
    LZDecompressVram(gRaySceneCharges_Rayquaza_Tilemap, sRayquazaScenePtr->tilemapBuffers[1]);
    LZDecompressVram(gRaySceneCharges_Streaks_Tilemap, sRayquazaScenePtr->tilemapBuffers[2]);
    LZDecompressVram(gRaySceneCharges_Bg_Tilemap, sRayquazaScenePtr->tilemapBuffers[3]);
    LoadCompressedPalette(gRaySceneCharges_Bg_Pal, 0, 0x80);
}

void Task_RayChargesAnim(u8 taskId)
{
    s16 *data = gTasks[taskId].data;

    InitChargesSceneBgs();
    LoadChargesSceneGfx();
    SetWindowsHideVertBorders();
    BlendPalettes(-1, 0x10, 0);
    SetVBlankCallback(VBlankCB_RayquazaScene);
    data[0] = 0;
    data[1] = 0;
    data[2] = CreateTask(Task_RayCharges_ShakeRayquaza, 0);
    gTasks[taskId].func = Task_HandleRayCharges;
}

void Task_HandleRayCharges(u8 taskId)
{
    s16 *data = gTasks[taskId].data;

    RayCharges_AnimateBg();
    if ((data[3] & 7) == 0 && data[0] <= 1 && data[1] <= 89)
        PlaySE(0x67);

    data[3]++;
    switch (data[0])
    {
    case 0:
        if (data[1] == 8)
        {
            BeginNormalPaletteFade(-1, 0, 0x10, 0, 0);
            data[1] = 0;
            data[0]++;
        }
        else
        {
            data[1]++;
        }
        break;
    case 1:
        if (data[1] == 127)
        {
            data[1] = 0;
            data[0]++;
            gTasks[data[2]].func = Task_RayCharges_FlyOffscreen;
        }
        else
        {
            data[1]++;
        }
        break;
    case 2:
        if (data[1] == 12)
        {
            data[1] = 0;
            data[0]++;
        }
        else
        {
            data[1]++;
        }
        break;
    case 3:
        BeginNormalPaletteFade(-1, 0, 0, 0x10, 0);
        gTasks[taskId].func = Task_RayChargesEnd;
        break;
    }
}

void Task_RayCharges_ShakeRayquaza(u8 taskId)
{
    s16 *data = gTasks[taskId].data;

    if ((data[15] & 3) == 0)
    {
        ChangeBgX(1, ((Random() & 7) - 4) << 8, 0);
        ChangeBgY(1, ((Random() & 7) - 4) << 8, 0);
    }

    data[15]++;
}

void Task_RayCharges_FlyOffscreen(u8 taskId)
{
    s16 *data = gTasks[taskId].data;

    if (data[0] == 0)
    {
        ChangeBgX(1, 0, 0);
        ChangeBgY(1, 0, 0);
        data[0]++;
        data[1] = 10;
        data[2] = -1;
    }
    else if (data[0] == 1)
    {
        ChangeBgX(1, data[1] << 8, 2);
        ChangeBgY(1, data[1] << 8, 1);
        data[1] += data[2];
        if (data[1] == -10)
            data[2] *= -1;
    }
}

void RayCharges_AnimateBg(void)
{
    ChangeBgX(2, 0x400, 2);
    ChangeBgY(2, 0x400, 1);
    ChangeBgX(0, 0x800, 2);
    ChangeBgY(0, 0x800, 1);
}

void Task_RayChargesEnd(u8 taskId)
{
    s16 *data = gTasks[taskId].data;

    RayCharges_AnimateBg();
    if (!gPaletteFade.active)
    {
        SetVBlankCallback(0);
        ResetWindowDimensions();
        DestroyTask(data[2]);
        gTasks[taskId].func = Task_SetNextAnim;
    }
}
