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
