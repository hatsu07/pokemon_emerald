#include "ui/wallclock_compat.h"

typedef u32 bool32;

void WallClockMainCallback(void);
void Task_ViewClock1(u8 taskId);
void Task_SetClock2(u8 taskId);
void Task_SetClock3(u8 taskId);
void Task_SetClock4(u8 taskId);
void Task_SetClock5(u8 taskId);
void Task_SetClock6(u8 taskId);
void Task_SetClock1(u8 taskId);
void Task_ViewClock2(u8 taskId);
void Task_ViewClock3(u8 taskId);
void Task_ViewClock4(u8 taskId);
u16 CalcNewMinHandAngle(u16 angle, u8 direction, u8 speed);
bool32 AdvanceClock(u8 taskId, u8 direction);
void UpdateClockPeriod(u8 taskId, u8 direction);
void InitClockWithRtc(u8 taskId);
void SpriteCB_MinuteHand(struct Sprite *sprite);
void SpriteCB_HourHand(struct Sprite *sprite);
void SpriteCB_PMIndicator(struct Sprite *sprite);
void SpriteCB_AMIndicator(struct Sprite *sprite);

#define sTaskId data[0]

#define tMinuteHandAngle data[0]
#define tHourHandAngle   data[1]
#define tHours           data[2]
#define tMinutes         data[3]
#define tMoveDir         data[4]
#define tPeriod          data[5]
#define tMoveSpeed       data[6]

#define GFXTAG_WALL_CLOCK_HAND   0x1000
#define PALTAG_WALL_CLOCK_MALE   0x1000
#define PALTAG_WALL_CLOCK_FEMALE 0x1001

enum {
    PERIOD_AM,
    PERIOD_PM,
};

enum {
    MOVE_NONE,
    MOVE_BACKWARD,
    MOVE_FORWARD,
};

enum {
    WIN_MSG,
    WIN_BUTTON_LABEL,
};

void WallClockVblankCallback(void)
{
    LoadOam();
    ProcessSpriteCopyRequests();
    TransferPlttBuffer();
}

void LoadWallClockGraphics(void)
{
    SetVBlankCallback(NULL);
    SetGpuReg(REG_OFFSET_DISPCNT, 0);
    SetGpuReg(REG_OFFSET_BG3CNT, 0);
    SetGpuReg(REG_OFFSET_BG2CNT, 0);
    SetGpuReg(REG_OFFSET_BG1CNT, 0);
    SetGpuReg(REG_OFFSET_BG0CNT, 0);
    ChangeBgX(0, 0, BG_COORD_SET);
    ChangeBgY(0, 0, BG_COORD_SET);
    ChangeBgX(1, 0, BG_COORD_SET);
    ChangeBgY(1, 0, BG_COORD_SET);
    ChangeBgX(2, 0, BG_COORD_SET);
    ChangeBgY(2, 0, BG_COORD_SET);
    ChangeBgX(3, 0, BG_COORD_SET);
    ChangeBgY(3, 0, BG_COORD_SET);
    DmaClearLarge16(3, (void *)VRAM, VRAM_SIZE, 0x1000);
    DmaClear32(3, (void *)OAM, OAM_SIZE);
    DmaClear16(3, (void *)PLTT, PLTT_SIZE);
    LZ77UnCompVram(gWallClock_Gfx, (void *)VRAM);

    if (gSpecialVar_0x8004 == MALE)
        LoadPalette(gWallClockMale_Pal, BG_PLTT_ID(0), PLTT_SIZE_4BPP);
    else
        LoadPalette(gWallClockFemale_Pal, BG_PLTT_ID(0), PLTT_SIZE_4BPP);

    LoadPalette(GetOverworldTextboxPalettePtr(), BG_PLTT_ID(14), PLTT_SIZE_4BPP);
    LoadPalette(sWallClockTextPrompt_Pal, BG_PLTT_ID(12), PLTT_SIZEOF(4));
    ResetBgsAndClearDma3BusyFlags(0);
    InitBgsFromTemplates(0, sWallClockBgTemplates, ARRAY_COUNT(sWallClockBgTemplates));
    InitWindows(sWallClockWindowTemplates);
    DeactivateAllTextPrinters();
    LoadUserWindowBorderGfx(0, 0x24c, BG_PLTT_ID(13));
    clear_scheduled_bg_copies_to_vram();
    ScanlineEffect_Stop();
    ResetTasks();
    ResetSpriteData();
    ResetPaletteFade();
    FreeAllSpritePalettes();
    LoadCompressedSpriteSheet(&sWallClockHandSpriteSheet);
    LoadSpritePalettes(sWallClockSpritePalettes);
}

void WallClockInit(void)
{
    BeginNormalPaletteFade(PALETTES_ALL, 0, 16, 0, RGB_BLACK);
    EnableInterrupts(INTR_FLAG_VBLANK);
    SetVBlankCallback(WallClockVblankCallback);
    SetMainCallback2(WallClockMainCallback);
    SetGpuReg(REG_OFFSET_BLDCNT, 0);
    SetGpuReg(REG_OFFSET_BLDALPHA, 0);
    SetGpuReg(REG_OFFSET_BLDY, 0);
    SetGpuReg(REG_OFFSET_DISPCNT, DISPCNT_OBJ_1D_MAP | DISPCNT_OBJ_ON);
    ShowBg(0);
    ShowBg(2);
    ShowBg(3);
}

void CB2_StartWallClock(void)
{
    u8 taskId;
    u8 spriteId;

    LoadWallClockGraphics();
    LZ77UnCompVram(gWallClockStart_Tilemap, (u16 *)BG_SCREEN_ADDR(7));

    taskId = CreateTask(Task_ViewClock1, 0);
    gTasks[taskId].tHours = 10;
    gTasks[taskId].tMinutes = 0;
    gTasks[taskId].tMoveDir = 0;
    gTasks[taskId].tPeriod = 0;
    gTasks[taskId].tMoveSpeed = 0;
    gTasks[taskId].tMinuteHandAngle = 0;
    gTasks[taskId].tHourHandAngle = 300;

    spriteId = CreateSprite(&sWallClockMinuteHandSpriteTemplate, 120, 80, 1);
    gSprites[spriteId].sTaskId = taskId;
    gSprites[spriteId].oam.affineMode = ST_OAM_AFFINE_NORMAL;
    gSprites[spriteId].oam.matrixNum = 0;

    spriteId = CreateSprite(&sWallClockHourHandSpriteTemplate, 120, 80, 0);
    gSprites[spriteId].sTaskId = taskId;
    gSprites[spriteId].oam.affineMode = ST_OAM_AFFINE_NORMAL;
    gSprites[spriteId].oam.matrixNum = 1;

    spriteId = CreateSprite(&sWallClockAMIndicatorSpriteTemplate, 120, 80, 2);
    gSprites[spriteId].sTaskId = taskId;
    gSprites[spriteId].data[1] = 45;

    spriteId = CreateSprite(&sWallClockPMIndicatorSpriteTemplate, 120, 80, 2);
    gSprites[spriteId].sTaskId = taskId;
    gSprites[spriteId].data[1] = 90;

    WallClockInit();

    AddTextPrinterParameterized(WIN_BUTTON_LABEL, FONT_NORMAL, gText_WallClockConfirm, 0, 2, 0, NULL);
    PutWindowTilemap(WIN_BUTTON_LABEL);
    ScheduleBgCopyTilemapToVram(2);
}

void CB2_ViewWallClock(void)
{
    u8 taskId;
    u8 spriteId;
    u8 angle1;
    u8 angle2;

    LoadWallClockGraphics();
    LZ77UnCompVram(gWallclockHand_Gfx, (u16 *)BG_SCREEN_ADDR(7));

    taskId = CreateTask(Task_SetClock1, 0);
    InitClockWithRtc(taskId);
    if (gTasks[taskId].tPeriod == PERIOD_AM)
    {
        angle1 = 45;
        angle2 = 90;
    }
    else
    {
        angle1 = 90;
        angle2 = 135;
    }

    spriteId = CreateSprite(&sWallClockMinuteHandSpriteTemplate, 120, 80, 1);
    gSprites[spriteId].sTaskId = taskId;
    gSprites[spriteId].oam.affineMode = ST_OAM_AFFINE_NORMAL;
    gSprites[spriteId].oam.matrixNum = 0;

    spriteId = CreateSprite(&sWallClockHourHandSpriteTemplate, 120, 80, 0);
    gSprites[spriteId].sTaskId = taskId;
    gSprites[spriteId].oam.affineMode = ST_OAM_AFFINE_NORMAL;
    gSprites[spriteId].oam.matrixNum = 1;

    spriteId = CreateSprite(&sWallClockAMIndicatorSpriteTemplate, 120, 80, 2);
    gSprites[spriteId].sTaskId = taskId;
    gSprites[spriteId].data[1] = angle1;

    spriteId = CreateSprite(&sWallClockPMIndicatorSpriteTemplate, 120, 80, 2);
    gSprites[spriteId].sTaskId = taskId;
    gSprites[spriteId].data[1] = angle2;

    WallClockInit();

    AddTextPrinterParameterized(WIN_BUTTON_LABEL, FONT_NORMAL, gText_Cancel4, 0, 2, 0, NULL);
    PutWindowTilemap(WIN_BUTTON_LABEL);
    ScheduleBgCopyTilemapToVram(2);
}

void WallClockMainCallback(void)
{
    RunTasks();
    AnimateSprites();
    BuildOamBuffer();
    do_scheduled_bg_tilemap_copies_to_vram();
    UpdatePaletteFade();
}

void Task_ViewClock1(u8 taskId)
{
    if (!gPaletteFade.active)
    {
        gTasks[taskId].func = Task_SetClock2;
    }
}

void Task_SetClock2(u8 taskId)
{
    if (gTasks[taskId].tMinuteHandAngle % 6)
    {
        gTasks[taskId].tMinuteHandAngle = CalcNewMinHandAngle(gTasks[taskId].tMinuteHandAngle, gTasks[taskId].tMoveDir, gTasks[taskId].tMoveSpeed);
    }
    else
    {
        gTasks[taskId].tMinuteHandAngle = gTasks[taskId].tMinutes * 6;
        gTasks[taskId].tHourHandAngle = (gTasks[taskId].tHours % 12) * 30 + (gTasks[taskId].tMinutes / 10) * 5;
        if (JOY_NEW(A_BUTTON))
        {
            gTasks[taskId].func = Task_SetClock3;
        }
        else
        {
            gTasks[taskId].tMoveDir = MOVE_NONE;

            if (JOY_HELD(DPAD_LEFT))
                gTasks[taskId].tMoveDir = MOVE_BACKWARD;

            if (JOY_HELD(DPAD_RIGHT))
                gTasks[taskId].tMoveDir = MOVE_FORWARD;

            if (gTasks[taskId].tMoveDir != MOVE_NONE)
            {
                if (gTasks[taskId].tMoveSpeed < 0xFF)
                    gTasks[taskId].tMoveSpeed++;

                gTasks[taskId].tMinuteHandAngle = CalcNewMinHandAngle(gTasks[taskId].tMinuteHandAngle, gTasks[taskId].tMoveDir, gTasks[taskId].tMoveSpeed);
                AdvanceClock(taskId, gTasks[taskId].tMoveDir);
            }
            else
            {
                gTasks[taskId].tMoveSpeed = 0;
            }
        }
    }
}

void Task_SetClock3(u8 taskId)
{
    DrawStdFrameWithCustomTileAndPalette(WIN_MSG, FALSE, 0x24c, 0x0d);
    AddTextPrinterParameterized(WIN_MSG, FONT_NORMAL, gText_IsThisTheCorrectTime, 0, 2, 0, NULL);
    PutWindowTilemap(WIN_MSG);
    ScheduleBgCopyTilemapToVram(0);
    CreateYesNoMenu(&sWallClockConfirmYesNoWindowTemplate,
                    1, 0, 2, 0x24c, 0x0d, 1);
    gTasks[taskId].func = Task_SetClock4;
}

void Task_SetClock4(u8 taskId)
{
    switch (Menu_ProcessInputNoWrapClearOnChoose())
    {
    case 0: // YES
        PlaySE(SE_SELECT);
        gTasks[taskId].func = Task_SetClock5;
        break;
    case 1: // NO
    case MENU_B_PRESSED:
        PlaySE(SE_SELECT);
        ClearStdWindowAndFrameToTransparent(WIN_MSG, FALSE);
        ClearWindowTilemap(WIN_MSG);
        gTasks[taskId].func = Task_SetClock2;
        break;
    }
}

void Task_SetClock5(u8 taskId)
{
    RtcInitLocalTimeOffset(gTasks[taskId].tHours, gTasks[taskId].tMinutes);
    BeginNormalPaletteFade(PALETTES_ALL, 0, 0, 16, RGB_BLACK);
    gTasks[taskId].func = Task_SetClock6;
}

void Task_SetClock6(u8 taskId)
{
    if (!gPaletteFade.active)
    {
        FreeAllWindowBuffers();
        SetMainCallback2(gMain.savedCallback);
    }
}

void Task_SetClock1(u8 taskId)
{
    if (!gPaletteFade.active)
        gTasks[taskId].func = Task_ViewClock2;
}

void Task_ViewClock2(u8 taskId)
{
    InitClockWithRtc(taskId);
    if (JOY_NEW(A_BUTTON | B_BUTTON))
        gTasks[taskId].func = Task_ViewClock3;
}

void Task_ViewClock3(u8 taskId)
{
    BeginNormalPaletteFade(PALETTES_ALL, 0, 0, 16, RGB_BLACK);
    gTasks[taskId].func = Task_ViewClock4;
}

void Task_ViewClock4(u8 taskId)
{
    if (!gPaletteFade.active)
        SetMainCallback2(gMain.savedCallback);
}

u8 CalcMinHandDelta(u16 speed)
{
    if (speed > 60)
        return 6;
    if (speed > 30)
        return 3;
    if (speed > 10)
        return 2;

    return 1;
}

u16 CalcNewMinHandAngle(u16 angle, u8 direction, u8 speed)
{
    u8 delta = CalcMinHandDelta(speed);
    switch (direction)
    {
    case MOVE_BACKWARD:
        if (angle)
            angle -= delta;
        else
            angle = 360 - delta;
        break;
    case MOVE_FORWARD:
        if (angle < 360 - delta)
            angle += delta;
        else
            angle = 0;
        break;
    }
    return angle;
}

bool32 AdvanceClock(u8 taskId, u8 direction)
{
    switch (direction)
    {
    case MOVE_BACKWARD:
        if (gTasks[taskId].tMinutes > 0)
        {
            gTasks[taskId].tMinutes--;
        }
        else
        {
            gTasks[taskId].tMinutes = 59;

            if (gTasks[taskId].tHours > 0)
                gTasks[taskId].tHours--;
            else
                gTasks[taskId].tHours = 23;

            UpdateClockPeriod(taskId, direction);
        }
        break;
    case MOVE_FORWARD:
        if (gTasks[taskId].tMinutes < 59)
        {
            gTasks[taskId].tMinutes++;
        }
        else
        {
            gTasks[taskId].tMinutes = 0;

            if (gTasks[taskId].tHours < 23)
                gTasks[taskId].tHours++;
            else
                gTasks[taskId].tHours = 0;

            UpdateClockPeriod(taskId, direction);
        }
        break;
    }
    return FALSE;
}

void UpdateClockPeriod(u8 taskId, u8 direction)
{
    u8 hours = gTasks[taskId].tHours;
    switch (direction)
    {
    case MOVE_BACKWARD:
        switch (hours)
        {
        case 11:
            gTasks[taskId].tPeriod = PERIOD_AM;
            break;
        case 23:
            gTasks[taskId].tPeriod = PERIOD_PM;
            break;
        }
        break;
    case MOVE_FORWARD:
        switch (hours)
        {
        case 0:
            gTasks[taskId].tPeriod = PERIOD_AM;
            break;
        case 12:
            gTasks[taskId].tPeriod = PERIOD_PM;
            break;
        }
        break;
    }
}

void InitClockWithRtc(u8 taskId)
{
    RtcCalcLocalTime();
    gTasks[taskId].tHours = gLocalTime.hours;
    gTasks[taskId].tMinutes = gLocalTime.minutes;
    gTasks[taskId].tMinuteHandAngle = gTasks[taskId].tMinutes * 6;
    gTasks[taskId].tHourHandAngle = (gTasks[taskId].tHours % 12) * 30 + (gTasks[taskId].tMinutes / 10) * 5;

    if (gLocalTime.hours < 12)
        gTasks[taskId].tPeriod = PERIOD_AM;
    else
        gTasks[taskId].tPeriod = PERIOD_PM;
}

void SpriteCB_MinuteHand(struct Sprite *sprite)
{
    u16 angle = gTasks[sprite->sTaskId].tMinuteHandAngle;
    s16 sin = Sin2(angle) / 16;
    s16 cos = Cos2(angle) / 16;
    u16 x, y;

    SetOamMatrix(0, cos, sin, -sin, cos);
    x = sWallClockHandCoords[angle][0];
    y = sWallClockHandCoords[angle][1];

    if (x > 128)
        x |= 0xff00;
    if (y > 128)
        y |= 0xff00;

    sprite->x2 = x;
    sprite->y2 = y;
}

void SpriteCB_HourHand(struct Sprite *sprite)
{
    u16 angle = gTasks[sprite->sTaskId].tHourHandAngle;
    s16 sin = Sin2(angle) / 16;
    s16 cos = Cos2(angle) / 16;
    u16 x, y;

    SetOamMatrix(1, cos, sin, -sin, cos);
    x = sWallClockHandCoords[angle][0];
    y = sWallClockHandCoords[angle][1];

    if (x > 128)
        x |= 0xff00;
    if (y > 128)
        y |= 0xff00;

    sprite->x2 = x;
    sprite->y2 = y;
}

#define sAngle data[1]

void SpriteCB_AMIndicator(struct Sprite *sprite)
{
    if (gTasks[sprite->sTaskId].tPeriod != PERIOD_AM)
    {
        if (sprite->sAngle >= 60 && sprite->sAngle < 90)
            sprite->sAngle += 5;
        if (sprite->sAngle < 60)
            sprite->sAngle++;
    }
    else
    {
        if (sprite->sAngle >= 46 && sprite->sAngle < 76)
            sprite->sAngle -= 5;
        if (sprite->sAngle > 75)
            sprite->sAngle--;
    }
    sprite->x2 = Cos2(sprite->sAngle) * 30 / 0x1000;
    sprite->y2 = Sin2(sprite->sAngle) * 30 / 0x1000;
}

void SpriteCB_PMIndicator(struct Sprite *sprite)
{
    if (gTasks[sprite->sTaskId].tPeriod != PERIOD_AM)
    {
        if (sprite->sAngle >= 105 && sprite->sAngle < 135)
            sprite->sAngle += 5;
        if (sprite->sAngle < 105)
            sprite->sAngle++;
    }
    else
    {
        if (sprite->sAngle >= 91 && sprite->sAngle < 121)
            sprite->sAngle -= 5;
        if (sprite->sAngle > 120)
            sprite->sAngle--;
    }
    sprite->x2 = Cos2(sprite->sAngle) * 30 / 0x1000;
    sprite->y2 = Sin2(sprite->sAngle) * 30 / 0x1000;
}
