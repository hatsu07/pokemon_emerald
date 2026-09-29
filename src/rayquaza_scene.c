#include "rayquaza_scene.h"
#include "core/task.h"
#include "graphics/scanline_effect.h"
#include "graphics/sprite.h"
#include "ui/wallclock_compat.h"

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
