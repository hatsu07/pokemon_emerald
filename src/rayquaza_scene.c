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

extern const struct BgTemplate gRayquazaSceneBgTemplates_ChasesAway[];
extern const u32 gRaySceneChasesAway_Ring_Gfx[];
extern const u32 gRaySceneChasesAway_Light_Gfx[];
extern const u32 gRaySceneChasesAway_Bg_Tilemap[];
extern const u32 gRaySceneChasesAway_Light_Tilemap[];
extern const u32 gRaySceneChasesAway_Ring_Tilemap[];
extern const u32 gRaySceneChasesAway_Bg_Pal[];

extern const struct CompressedSpriteSheet gRayquazaSceneSpriteSheet_ChasesAway_Groudon;
extern const struct CompressedSpriteSheet gRayquazaSceneSpriteSheet_ChasesAway_GroudonTail;
extern const struct CompressedSpriteSheet gRayquazaSceneSpriteSheet_ChasesAway_Kyogre;
extern const struct CompressedSpriteSheet gRayquazaSceneSpriteSheet_ChasesAway_Rayquaza;
extern const struct CompressedSpriteSheet gRayquazaSceneSpriteSheet_ChasesAway_RayquazaTail;
extern const struct CompressedSpriteSheet gRayquazaSceneSpriteSheet_ChasesAway_KyogreSplash;

extern const struct CompressedSpritePalette gRayquazaSceneSpritePal_ChasesAway_Groudon;
extern const struct CompressedSpritePalette gRayquazaSceneSpritePal_ChasesAway_Kyogre;
extern const struct CompressedSpritePalette gRayquazaSceneSpritePal_ChasesAway_Rayquaza;
extern const struct CompressedSpritePalette gRayquazaSceneSpritePal_ChasesAway_KyogreSplash;

extern const struct SpriteTemplate gRayquazaSceneSpriteTemplate_ChasesAway_Groudon;
extern const struct SpriteTemplate gRayquazaSceneSpriteTemplate_ChasesAway_GroudonTail;
extern const struct SpriteTemplate gRayquazaSceneSpriteTemplate_ChasesAway_Kyogre;
extern const struct SpriteTemplate gRayquazaSceneSpriteTemplate_ChasesAway_Rayquaza;
extern const struct SpriteTemplate gRayquazaSceneSpriteTemplate_ChasesAway_RayquazaTail;
extern const struct SpriteTemplate gRayquazaSceneSpriteTemplate_ChasesAway_KyogreSplash;

extern void gPriorityABattleAnimSpriteCallbackDummy(struct Sprite *sprite);

void ClearGpuRegBits(u16 regOffset, u16 mask);
void PlayCry1(u16 species, s8 pan);
u8 FindTaskIdByFunc(void (*func)(u8));

void InitChasesAwaySceneBgs(void);
void LoadChasesAwaySceneGfx(void);
void Task_RayChasesAwayAnim(u8 taskId);
void Task_HandleRayChasesAway(u8 taskId);
void Task_ChasesAway_AnimateBg(u8 taskId);
void Task_RayChasesAwayEnd(u8 taskId);
void ChasesAway_CreateTrioSprites(u8 taskId);
void ChasesAway_PushDuoBack(u8 taskId);
void SpriteCB_ChasesAway_DuoRingPush(struct Sprite *sprite);
void ChasesAway_GroudonStartLeave(u8 taskId);
void SpriteCB_ChasesAway_GroudonLeave(struct Sprite *sprite);
void ChasesAway_KyogreStartLeave(u8 taskId);
void SpriteCB_ChasesAway_KyogreLeave(struct Sprite *sprite);
void SpriteCB_ChasesAway_Rayquaza(struct Sprite *sprite);
void SpriteCB_ChasesAway_RayquazaFloat(struct Sprite *sprite);
void ChasesAway_SetRayquazaAnim(struct Sprite *body, u8 animNum, s16 x, s16 y);
void Task_ChasesAway_AnimateRing(u8 taskId);

void InitChasesAwaySceneBgs(void)
{
    ResetVramOamAndBgCntRegs();
    ResetBgsAndClearDma3BusyFlags(0);
    InitBgsFromTemplates(1, gRayquazaSceneBgTemplates_ChasesAway, 3);
    SetBgTilemapBuffer(0, sRayquazaScenePtr->tilemapBuffers[0]);
    SetBgTilemapBuffer(1, sRayquazaScenePtr->tilemapBuffers[1]);
    SetBgTilemapBuffer(2, sRayquazaScenePtr->tilemapBuffers[2]);
    ResetAllBgsCoordinates();
    ScheduleBgCopyTilemapToVram(0);
    ScheduleBgCopyTilemapToVram(1);
    ScheduleBgCopyTilemapToVram(2);
    SetGpuReg(0, 0x3040);
    ShowBg(0);
    ShowBg(1);
    ShowBg(2);
    SetGpuReg(0x50, 0);
}

void LoadChasesAwaySceneGfx(void)
{
    reset_temp_tile_data_buffers();
    decompress_and_copy_tile_data_to_vram(2, gRaySceneChasesAway_Ring_Gfx, 0, 0, 0);
    decompress_and_copy_tile_data_to_vram(0, gRaySceneChasesAway_Light_Gfx, 0, 0, 0);
    while (free_temp_tile_data_buffers_if_possible())
        ;
    LZDecompressVram(gRaySceneChasesAway_Bg_Tilemap, sRayquazaScenePtr->tilemapBuffers[1]);
    LZDecompressVram(gRaySceneChasesAway_Light_Tilemap, sRayquazaScenePtr->tilemapBuffers[0]);
    LZDecompressVram(gRaySceneChasesAway_Ring_Tilemap, sRayquazaScenePtr->tilemapBuffers[2]);
    LoadCompressedPalette(gRaySceneChasesAway_Bg_Pal, 0, 0x60);
    LoadCompressedSpriteSheet(&gRayquazaSceneSpriteSheet_ChasesAway_Groudon);
    LoadCompressedSpriteSheet(&gRayquazaSceneSpriteSheet_ChasesAway_GroudonTail);
    LoadCompressedSpriteSheet(&gRayquazaSceneSpriteSheet_ChasesAway_Kyogre);
    LoadCompressedSpriteSheet(&gRayquazaSceneSpriteSheet_ChasesAway_Rayquaza);
    LoadCompressedSpriteSheet(&gRayquazaSceneSpriteSheet_ChasesAway_RayquazaTail);
    LoadCompressedSpriteSheet(&gRayquazaSceneSpriteSheet_ChasesAway_KyogreSplash);
    LoadCompressedSpritePalette(&gRayquazaSceneSpritePal_ChasesAway_Groudon);
    LoadCompressedSpritePalette(&gRayquazaSceneSpritePal_ChasesAway_Kyogre);
    LoadCompressedSpritePalette(&gRayquazaSceneSpritePal_ChasesAway_Rayquaza);
    LoadCompressedSpritePalette(&gRayquazaSceneSpritePal_ChasesAway_KyogreSplash);
}

#define tState    data[0]
#define tTimer    data[1]
#define tBgTaskId data[2]

void Task_RayChasesAwayAnim(u8 taskId)
{
    s16 *data = gTasks[taskId].data;
    InitChasesAwaySceneBgs();
    LoadChasesAwaySceneGfx();
    SetWindowsHideVertBorders();
    ClearGpuRegBits(0, 0x400);
    SetGpuReg(0x50, 0x241);
    SetGpuReg(0x52, 0xE09);
    BlendPalettes(-1, 0x10, 0);
    SetVBlankCallback(VBlankCB_RayquazaScene);
    tState = 0;
    tTimer = 0;
    gTasks[taskId].func = Task_HandleRayChasesAway;
    tBgTaskId = CreateTask(Task_ChasesAway_AnimateBg, 0);
    gTasks[tBgTaskId].data[0] = 0;
    gTasks[tBgTaskId].data[1] = 0;
    gTasks[tBgTaskId].data[2] = 0;
    gTasks[tBgTaskId].data[3] = 1;
    gTasks[tBgTaskId].data[4] = 1;
}

void Task_HandleRayChasesAway(u8 taskId)
{
    s16 *data = gTasks[taskId].data;

    switch (tState)
    {
    case 0:
        if (tTimer == 8)
        {
            ChasesAway_CreateTrioSprites(taskId);
            BeginNormalPaletteFade(-1, 0, 0x10, 0, 0);
            tTimer = 0;
            tState++;
        }
        else
        {
            tTimer++;
        }
        break;
    case 1:
        if (gSprites[data[5]].callback == SpriteCB_ChasesAway_RayquazaFloat)
        {
            if (tTimer == 64)
            {
                ChasesAway_KyogreStartLeave(taskId);
                ChasesAway_GroudonStartLeave(taskId);
                tTimer = 0;
                tState++;
            }
            else
            {
                tTimer++;
            }
        }
        break;
    case 2:
        if (tTimer == 448)
        {
            tTimer = 0;
            tState++;
        }
        else
        {
            tTimer++;
            if (tTimer % 144 == 0)
            {
                BlendPalettesGradually(0xFFFE, 0, 16, 0, 0xFFFF, 0, 0);
                BlendPalettesGradually(0xFFFF0000, 0, 16, 0, 0, 0, 1);
            }
        }
        break;
    case 3:
        BeginNormalPaletteFade(-1, 4, 0, 0x10, 0);
        gTasks[taskId].func = Task_RayChasesAwayEnd;
        break;
    }
}

#undef tState
#undef tTimer

#define tTimer      data[0]
#define tBlendHi    data[1]
#define tBlendLo    data[2]
#define tBlendHiDir data[3]
#define tBlendLoDir data[4]

void Task_ChasesAway_AnimateBg(u8 taskId)
{
    s16 *data = gTasks[taskId].data;

    if ((tTimer & 0xF) == 0)
    {
        SetGpuReg(0x52, ((tBlendHi + 14) << 8 & 0x1F00) | ((tBlendLo + 9) & 0xF));
        tBlendHi -= tBlendHiDir;
        tBlendLo += tBlendLoDir;
        if (tBlendHi == -3 || tBlendHi == 0)
            tBlendHiDir *= -1;
        if (tBlendLo == 3 || tBlendLo == 0)
            tBlendLoDir *= -1;
    }

    tTimer++;
}

#undef tTimer
#undef tBlendHi
#undef tBlendLo
#undef tBlendHiDir
#undef tBlendLoDir

#define tTimer data[1]

void Task_RayChasesAwayEnd(u8 taskId)
{
    s16 *data = gTasks[taskId].data;

    if (!gPaletteFade.active)
    {
        StopMapMusic();
        if (tTimer == 0)
        {
            SetVBlankCallback(NULL);
            ResetWindowDimensions();
            ResetSpriteData();
            FreeAllSpritePalettes();
            DestroyTask(tBgTaskId);
        }

        if (tTimer == 32)
        {
            tTimer = 0;
            gTasks[taskId].func = Task_SetNextAnim;
        }
        else
        {
            tTimer++;
        }
    }
}

#undef tTimer
#undef tBgTaskId

#define tGroudonSpriteId  taskData[3]
#define tKyogreSpriteId   taskData[4]
#define tRayquazaSpriteId taskData[5]

void ChasesAway_CreateTrioSprites(u8 taskId)
{
    s16 *taskData;
    s16 *spriteData;

    taskData = gTasks[taskId].data;

    tGroudonSpriteId = CreateSprite(&gRayquazaSceneSpriteTemplate_ChasesAway_Groudon, 64, 120, 0);
    spriteData = gSprites[tGroudonSpriteId].data;
    spriteData[0] = CreateSprite(&gRayquazaSceneSpriteTemplate_ChasesAway_GroudonTail, 16, 130, 0);
    gSprites[tGroudonSpriteId].oam.priority = 1;
    gSprites[spriteData[0]].oam.priority = 1;

    tKyogreSpriteId = CreateSprite(&gRayquazaSceneSpriteTemplate_ChasesAway_Kyogre, 160, 128, 1);
    spriteData = gSprites[tKyogreSpriteId].data;
    spriteData[0] = CreateSprite(&gRayquazaSceneSpriteTemplate_ChasesAway_Kyogre, 192, 128, 1);
    spriteData[1] = CreateSprite(&gRayquazaSceneSpriteTemplate_ChasesAway_Kyogre, 224, 128, 1);
    gSprites[tKyogreSpriteId].oam.priority = 1;
    gSprites[spriteData[0]].oam.priority = 1;
    gSprites[spriteData[1]].oam.priority = 1;
    StartSpriteAnim(&gSprites[spriteData[0]], 1);
    StartSpriteAnim(&gSprites[spriteData[1]], 2);

    tRayquazaSpriteId = CreateSprite(&gRayquazaSceneSpriteTemplate_ChasesAway_Rayquaza, 120, -65, 0);
    spriteData = gSprites[tRayquazaSpriteId].data;
    spriteData[0] = CreateSprite(&gRayquazaSceneSpriteTemplate_ChasesAway_RayquazaTail, 120, -113, 0);
    gSprites[tRayquazaSpriteId].oam.priority = 1;
    gSprites[spriteData[0]].oam.priority = 1;
}

#define sBodyPartSpriteId1 data[0]
#define sBodyPartSpriteId2 data[1]
#define sTimer             data[4]
#define sDecel             data[5]
#define sSpeed             data[6]
#define sIsKyogre          data[7]

void ChasesAway_PushDuoBack(u8 taskId)
{
    s16 *taskData = gTasks[taskId].data;

    gSprites[tGroudonSpriteId].callback = SpriteCB_ChasesAway_DuoRingPush;
    gSprites[tGroudonSpriteId].sTimer = 0;
    gSprites[tGroudonSpriteId].sDecel = 0;
    gSprites[tGroudonSpriteId].sSpeed = 4;
    gSprites[tGroudonSpriteId].sIsKyogre = 0;

    gSprites[tKyogreSpriteId].callback = SpriteCB_ChasesAway_DuoRingPush;
    gSprites[tKyogreSpriteId].sTimer = 0;
    gSprites[tKyogreSpriteId].sDecel = 0;
    gSprites[tKyogreSpriteId].sSpeed = 4;
    gSprites[tKyogreSpriteId].sIsKyogre = 1;
}

void SpriteCB_ChasesAway_DuoRingPush(struct Sprite *sprite)
{
    if ((sprite->sTimer & 7) == 0)
    {
        if (!sprite->sIsKyogre)
        {
            sprite->x -= sprite->sSpeed;
            gSprites[sprite->sBodyPartSpriteId1].x -= sprite->sSpeed;
        }
        else
        {
            sprite->x += sprite->sSpeed;
            gSprites[sprite->sBodyPartSpriteId1].x += sprite->sSpeed;
            gSprites[sprite->sBodyPartSpriteId2].x += sprite->sSpeed;
        }

        sprite->sDecel++;
        sprite->sSpeed -= sprite->sDecel;
        if (sprite->sDecel == 3)
        {
            sprite->sTimer = 0;
            sprite->sDecel = 0;
            sprite->sSpeed = 0;
            sprite->callback = gPriorityABattleAnimSpriteCallbackDummy;
            return;
        }
    }

    sprite->sTimer++;
}

#undef sBodyPartSpriteId1
#undef sBodyPartSpriteId2
#undef sTimer
#undef sDecel
#undef sSpeed
#undef sIsKyogre

void ChasesAway_GroudonStartLeave(u8 taskId)
{
    s16 *taskData = gTasks[taskId].data;

    gSprites[tGroudonSpriteId].callback = SpriteCB_ChasesAway_GroudonLeave;
    StartSpriteAnim(&gSprites[tGroudonSpriteId], 1);
}

void SpriteCB_ChasesAway_GroudonLeave(struct Sprite *sprite)
{
    switch (sprite->animCmdIndex)
    {
    case 0:
    case 2:
        if (sprite->animDelayCounter % 12 == 0)
        {
            sprite->x -= 2;
            gSprites[sprite->data[0]].x -= 2;
        }
        gSprites[sprite->data[0]].y2 = 0;
        break;
    case 1:
    case 3:
        gSprites[sprite->data[0]].y2 = -2;
        if ((sprite->animDelayCounter & 15) == 0)
        {
            sprite->y++;
            gSprites[sprite->data[0]].y++;
        }
        break;
    }
}

void ChasesAway_KyogreStartLeave(u8 taskId)
{
    s16 *taskData;
    s16 *spriteData;

    taskData = gTasks[taskId].data;
    spriteData = gSprites[tKyogreSpriteId].data;

    gSprites[tKyogreSpriteId].callback = SpriteCB_ChasesAway_KyogreLeave;
    gSprites[spriteData[0]].callback = SpriteCB_ChasesAway_KyogreLeave;
    gSprites[spriteData[1]].callback = SpriteCB_ChasesAway_KyogreLeave;
}

void SpriteCB_ChasesAway_KyogreLeave(struct Sprite *sprite)
{
    if ((sprite->data[4] & 3) == 0)
    {
        if (sprite->x2 == 1)
            sprite->x2 = -1;
        else
            sprite->x2 = 1;
    }

    if (sprite->data[5] == 128)
    {
        sprite->data[7] = CreateSprite(&gRayquazaSceneSpriteTemplate_ChasesAway_KyogreSplash, 152, 132, 0);
        gSprites[sprite->data[7]].oam.priority = 1;
        sprite->data[7] = CreateSprite(&gRayquazaSceneSpriteTemplate_ChasesAway_KyogreSplash, 224, 132, 0);
        gSprites[sprite->data[7]].oam.priority = 1;
        gSprites[sprite->data[7]].hFlip = 1;
        sprite->data[5]++;
    }

    if (sprite->data[5] > 127)
    {
        if (sprite->y2 != 32)
        {
            sprite->data[6]++;
            sprite->y2 = sprite->data[6] >> 4;
        }
    }
    else
    {
        sprite->data[5]++;
    }

    if (sprite->data[4] % 64 == 0)
        PlaySE(0xA5);

    sprite->data[4]++;
}

#define sTailSpriteId data[0]
#define sYOffset      data[4]
#define sYOffsetDir   data[5]
#define sFloatTimer   data[6]
#define sTimer        data[7]

#define sTailFloatDelay data[4]
#define sTailFloatPeak  data[5]

void SpriteCB_ChasesAway_Rayquaza(struct Sprite *sprite)
{
    s16 frame = sprite->sTimer;

    if (frame <= 64)
    {
        sprite->y2 += 2;
        gSprites[sprite->sTailSpriteId].y2 += 2;
        if (sprite->sTimer == 64)
        {
            ChasesAway_SetRayquazaAnim(sprite, 1, 0, -48);
            sprite->sYOffset = 5;
            sprite->sYOffsetDir = -1;
            gSprites[sprite->sTailSpriteId].sTailFloatDelay = 3;
            gSprites[sprite->sTailSpriteId].sTailFloatPeak = 5;
        }
    }
    else if (frame <= 111)
    {
        SpriteCB_ChasesAway_RayquazaFloat(sprite);
        if (sprite->sYOffset == 0)
            PlaySE(0x68);
        if (sprite->sYOffset == -3)
            ChasesAway_SetRayquazaAnim(sprite, 2, 48, 16);
    }
    else if (frame == 112)
    {
        gSprites[sprite->sTailSpriteId].sTailFloatDelay = 7;
        gSprites[sprite->sTailSpriteId].sTailFloatPeak = 3;
        SpriteCB_ChasesAway_RayquazaFloat(sprite);
    }
    else if (frame <= 327)
    {
        SpriteCB_ChasesAway_RayquazaFloat(sprite);
    }
    else if (frame == 328)
    {
        SpriteCB_ChasesAway_RayquazaFloat(sprite);
        ChasesAway_SetRayquazaAnim(sprite, 3, 48, 16);
        sprite->x2 = 1;
        gSprites[sprite->sTailSpriteId].x2 = 1;
        PlayCry1(406, 0);
        CreateTask(Task_ChasesAway_AnimateRing, 0);
    }
    else
    {
        switch (frame)
        {
        case 376:
            sprite->x2 = 0;
            gSprites[sprite->sTailSpriteId].x2 = 0;
            SpriteCB_ChasesAway_RayquazaFloat(sprite);
            ChasesAway_SetRayquazaAnim(sprite, 2, 48, 16);
            sprite->callback = SpriteCB_ChasesAway_RayquazaFloat;
            return;
        case 352:
            ChasesAway_PushDuoBack(FindTaskIdByFunc(Task_HandleRayChasesAway));
            break;
        }
    }

    if (sprite->sTimer > 328 && (sprite->sTimer & 1) == 0)
    {
        sprite->x2 *= -1;
        gSprites[sprite->sTailSpriteId].x2 = sprite->x2;
    }

    sprite->sTimer++;
}

void SpriteCB_ChasesAway_RayquazaFloat(struct Sprite *body)
{
    struct Sprite *tail = &gSprites[body->sTailSpriteId];

    if (!(body->sFloatTimer & tail->sTailFloatDelay))
    {
        body->y2 += body->sYOffset;
        gSprites[body->sTailSpriteId].y2 += body->sYOffset;
        body->sYOffset += body->sYOffsetDir;
        if (body->sYOffset >= tail->sTailFloatPeak || body->sYOffset <= -tail->sTailFloatPeak)
        {
            if (body->sYOffset > tail->sTailFloatPeak)
                body->sYOffset = tail->sTailFloatPeak;
            else if (body->sYOffset < -tail->sTailFloatPeak)
                body->sYOffset = -tail->sTailFloatPeak;

            body->sYOffsetDir *= -1;
        }
    }

    body->sFloatTimer++;
}

void ChasesAway_SetRayquazaAnim(struct Sprite *body, u8 animNum, s16 x, s16 y)
{
    struct Sprite *tail = &gSprites[body->sTailSpriteId];

    tail->x = body->x + x;
    tail->y = body->y + y;
    tail->x2 = body->x2;
    tail->y2 = body->y2;

    StartSpriteAnim(body, animNum);
    StartSpriteAnim(tail, animNum);
}

#undef sTailSpriteId
#undef sYOffset
#undef sYOffsetDir
#undef sFloatTimer
#undef sTimer
#undef sTailFloatDelay
#undef sTailFloatPeak

#define tState      data[0]
#define tScale      data[1]
#define tNumRings   data[2]
#define tScaleTimer data[3]
#define tScaleSpeed data[4]
#define tSoundTimer data[5]

void Task_ChasesAway_AnimateRing(u8 taskId)
{
    s16 *data = gTasks[taskId].data;

    switch (tState)
    {
    case 0:
        SetBgAffine(2, 0x4000, 0x4000, 120, 64, 256, 256, 0);
        SetGpuRegBits(0, 0x400);
        tScaleSpeed = 16;
        tState++;
        break;
    case 1:
        if (tSoundTimer == 8)
            PlaySE(0x12);
        if (tNumRings == 2)
        {
            tState++;
        }
        else
        {
            tScale += tScaleSpeed;
            tSoundTimer++;
            if (tScaleTimer % 3 == 0 && tScaleSpeed != 4)
                tScaleSpeed -= 2;

            tScaleTimer++;
            SetBgAffine(2, 0x4000, 0x4000, 120, 64, 256 - tScale, 256 - tScale, 0);
            if (tScale > 255)
            {
                tScale = 0;
                tScaleTimer = 0;
                tSoundTimer = 0;
                tScaleSpeed = 16;
                tNumRings++;
            }
        }
        break;
    case 2:
        ClearGpuRegBits(0, 0x400);
        DestroyTask(taskId);
        break;
    }
}

#undef tState
#undef tScale
#undef tNumRings
#undef tScaleTimer
#undef tScaleSpeed
#undef tSoundTimer
