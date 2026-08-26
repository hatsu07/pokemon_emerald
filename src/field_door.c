typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;

#define FALSE 0
#define TRUE 1
#define NULL ((void *)0)

#define DOOR_SOUND_NORMAL 0
#define DOOR_SOUND_SLIDING 1
#define DOOR_SOUND_ARENA 2

#define SE_DOOR 0x08
#define SE_SLIDING_DOOR 0x12
#define SE_REPEL 0x2F

#define MAP_OFFSET 7
#define FLAG_ENABLE_MULTI_CORRIDOR_DOOR 0x4002
#define MULTI_CORRIDOR_MAP_GROUP 0x1A
#define MULTI_CORRIDOR_MAP_NUM 0x10

struct DoorGraphics
{
    u16 metatileNum;
    u8 sound;
    u8 size;
    const u8 *tiles;
    const u8 *palettes;
};

struct DoorAnimFrame
{
    u8 time;
    u8 padding;
    u16 offset;
};

typedef void (*TaskFunc)(u8);

struct TaskJP
{
    TaskFunc func;
    u8 isActive;
    u8 prev;
    u8 next;
    u8 priority;
    s16 data[16];
};

struct WarpDataJP
{
    u8 mapGroup;
    u8 mapNum;
    u8 warpId;
    s8 x;
    s8 y;
};

struct SaveBlock1DoorJP
{
    u8 padding0[4];
    struct WarpDataJP location;
};

extern struct TaskJP gTasks[16];
extern u16 gSpecialVar_0x8004;
extern u16 gSpecialVar_0x8005;
extern struct SaveBlock1DoorJP *gSaveBlock1Ptr;

extern const struct DoorGraphics gDoorAnimGraphicsTable[];
extern const struct DoorAnimFrame gDoorOpenAnimFrames[];
extern const struct DoorAnimFrame gBigDoorOpenAnimFrames[];
extern const struct DoorAnimFrame gDoorCloseAnimFrames[];

void CpuFastSet(const void *src, void *dest, u32 control);
void DrawDoorMetatileAt(u32 x, u32 y, const u16 *tiles);
void CurrentMapDrawMetatileAt(u32 x, u32 y);
u8 FuncIsActiveTask(TaskFunc func);
u8 CreateTask(TaskFunc func, u8 priority);
void DestroyTask(u8 taskId);
u16 MapGridGetMetatileIdAt(s32 x, s32 y);
u8 MapGridGetMetatileBehaviorAt(s32 x, s32 y);
u8 MetatileBehavior_IsDoor(u8 behavior);
u8 FlagGet(u16 flag);

void CopyDoorTilesToVram(const struct DoorGraphics *gfx, const struct DoorAnimFrame *frame);
void door_build_blockdef(u16 *tiles, u16 tileNum, const u8 *paletteNums);
void DrawCurrentDoorAnimFrame(const struct DoorGraphics *gfx, u32 x, u32 y, const u8 *paletteNums);
void DrawClosedDoorTiles(const struct DoorGraphics *gfx, u32 x, u32 y);
void DrawDoor(const struct DoorGraphics *gfx, const struct DoorAnimFrame *frame, u32 x, u32 y);
s32 AnimateDoorFrame(struct DoorGraphics *gfx, struct DoorAnimFrame *frames, s16 *data);
void Task_AnimateDoor(u8 taskId);
const struct DoorAnimFrame *GetLastDoorFrame(const struct DoorAnimFrame *frame, const void *unused);
const struct DoorGraphics *GetDoorGraphics(const struct DoorGraphics *gfx, u16 metatileNum);
s8 StartDoorAnimationTask(const struct DoorGraphics *gfx, const struct DoorAnimFrame *frames, u32 x, u32 y);
void DrawClosedDoor(const struct DoorGraphics *gfx, u32 x, u32 y);
void DrawOpenedDoor(const struct DoorGraphics *gfx, u32 x, u32 y);
s8 StartDoorOpenAnimation(const struct DoorGraphics *gfx, u32 x, u32 y);
s8 StartDoorCloseAnimation(const struct DoorGraphics *gfx, u32 x, u32 y);
s8 cur_mapdata_get_door_x2_at(const struct DoorGraphics *gfx, u32 x, u32 y);
void Debug_FieldAnimateDoorOpen(u32 x, u32 y);
void FieldSetDoorOpened(u32 x, u32 y);
void FieldSetDoorClosed(u32 x, u32 y);
s8 FieldAnimateDoorClose(u32 x, u32 y);
s8 FieldAnimateDoorOpen(u32 x, u32 y);
u8 FieldIsDoorAnimationRunning(void);
u32 GetDoorSoundEffect(u32 x, u32 y);
u8 ShouldUseMultiCorridorDoor(void);

void CopyDoorTilesToVram(const struct DoorGraphics *gfx, const struct DoorAnimFrame *frame)
{
    if (gfx->size == 2)
        CpuFastSet(gfx->tiles + frame->offset, (void *)0x06007E00, 0x80);
    else
        CpuFastSet(gfx->tiles + frame->offset, (void *)0x06007F00, 0x40);
}

void door_build_blockdef(u16 *tiles, u16 tileNum, const u8 *paletteNums)
{
    s32 i;
    u16 tile;

    for (i = 0; i < 4; i++)
    {
        tile = *(paletteNums++) << 12;
        tiles[i] = tile | (tileNum + i);
    }

    for (; i < 8; i++)
    {
        tile = *(paletteNums++) << 12;
        tiles[i] = tile;
    }
}

void DrawCurrentDoorAnimFrame(const struct DoorGraphics *gfx, u32 x, u32 y, const u8 *paletteNums)
{
    u16 tiles[24];

    if (gfx->size == 2)
    {
        door_build_blockdef(&tiles[8], 0x3F0, &paletteNums[0]);
        DrawDoorMetatileAt(x, y - 1, &tiles[8]);

        door_build_blockdef(&tiles[8], 0x3F4, &paletteNums[4]);
        DrawDoorMetatileAt(x, y, &tiles[8]);

        door_build_blockdef(&tiles[8], 0x3F8, &paletteNums[0]);
        DrawDoorMetatileAt(x + 1, y - 1, &tiles[8]);

        door_build_blockdef(&tiles[8], 0x3FC, &paletteNums[4]);
        DrawDoorMetatileAt(x + 1, y, &tiles[8]);
    }
    else
    {
        door_build_blockdef(&tiles[0], 0x3F8, &paletteNums[0]);
        DrawDoorMetatileAt(x, y - 1, &tiles[0]);

        door_build_blockdef(&tiles[0], 0x3FC, &paletteNums[4]);
        DrawDoorMetatileAt(x, y, &tiles[0]);
    }
}

void DrawClosedDoorTiles(const struct DoorGraphics *gfx, u32 x, u32 y)
{
    CurrentMapDrawMetatileAt(x, y - 1);
    CurrentMapDrawMetatileAt(x, y);

    if (gfx->size == 2)
    {
        CurrentMapDrawMetatileAt(x + 1, y - 1);
        CurrentMapDrawMetatileAt(x + 1, y);
    }
}

void DrawDoor(const struct DoorGraphics *gfx, const struct DoorAnimFrame *frame, u32 x, u32 y)
{
    if (frame->offset == 0xFFFF)
    {
        DrawClosedDoorTiles(gfx, x, y);
        if (ShouldUseMultiCorridorDoor())
            DrawClosedDoorTiles(gfx, gSpecialVar_0x8004 + MAP_OFFSET, gSpecialVar_0x8005 + MAP_OFFSET);
    }
    else
    {
        CopyDoorTilesToVram(gfx, frame);
        DrawCurrentDoorAnimFrame(gfx, x, y, gfx->palettes);
        if (ShouldUseMultiCorridorDoor())
            DrawCurrentDoorAnimFrame(gfx, gSpecialVar_0x8004 + MAP_OFFSET, gSpecialVar_0x8005 + MAP_OFFSET, gfx->palettes);
    }
}

#define tFramesHi data[0]
#define tFramesLo data[1]
#define tGfxHi data[2]
#define tGfxLo data[3]
#define tFrameId data[4]
#define tCounter data[5]
#define tX data[6]
#define tY data[7]

s32 AnimateDoorFrame(struct DoorGraphics *gfx, struct DoorAnimFrame *frames, s16 *data)
{
    if (tCounter == 0)
        DrawDoor(gfx, &frames[tFrameId], tX, tY);

    if (tCounter == frames[tFrameId].time)
    {
        tCounter = 0;
        tFrameId++;
        if (frames[tFrameId].time == 0)
            return FALSE;
        else
            return TRUE;
    }

    tCounter++;
    return TRUE;
}

void Task_AnimateDoor(u8 taskId)
{
    u16 *data = (u16 *)gTasks[taskId].data;
    struct DoorAnimFrame *frames = (struct DoorAnimFrame *)((data[0] << 16) | data[1]);
    struct DoorGraphics *gfx = (struct DoorGraphics *)((data[2] << 16) | data[3]);

    if (AnimateDoorFrame(gfx, frames, (s16 *)data) == FALSE)
        DestroyTask(taskId);
}

const struct DoorAnimFrame *GetLastDoorFrame(const struct DoorAnimFrame *frame, const void *unused)
{
    while (frame->time != 0)
        frame++;
    return frame - 1;
}

const struct DoorGraphics *GetDoorGraphics(const struct DoorGraphics *gfx, u16 metatileNum)
{
    while (gfx->tiles != NULL)
    {
        if (gfx->metatileNum == metatileNum)
            return gfx;
        gfx++;
    }
    return NULL;
}

s8 StartDoorAnimationTask(const struct DoorGraphics *gfx, const struct DoorAnimFrame *frames, u32 x, u32 y)
{
    if (FuncIsActiveTask(Task_AnimateDoor) == TRUE)
    {
        return -1;
    }
    else
    {
        u8 taskId = CreateTask(Task_AnimateDoor, 0x50);
        s16 *data = gTasks[taskId].data;

        tX = x;
        tY = y;

        tFramesLo = (u32)frames;
        tFramesHi = (u32)frames >> 16;

        tGfxLo = (u32)gfx;
        tGfxHi = (u32)gfx >> 16;

        return taskId;
    }
}

void DrawClosedDoor(const struct DoorGraphics *gfx, u32 x, u32 y)
{
    DrawClosedDoorTiles(gfx, x, y);
}

void DrawOpenedDoor(const struct DoorGraphics *gfx, u32 x, u32 y)
{
    gfx = GetDoorGraphics(gfx, MapGridGetMetatileIdAt(x, y));
    if (gfx != NULL)
        DrawDoor(gfx, GetLastDoorFrame(gDoorOpenAnimFrames, gDoorOpenAnimFrames), x, y);
}

s8 StartDoorOpenAnimation(const struct DoorGraphics *gfx, u32 x, u32 y)
{
    gfx = GetDoorGraphics(gfx, MapGridGetMetatileIdAt(x, y));
    if (gfx == NULL)
    {
        return -1;
    }
    else
    {
        if (gfx->size == 2)
            return StartDoorAnimationTask(gfx, gBigDoorOpenAnimFrames, x, y);
        else
            return StartDoorAnimationTask(gfx, gDoorOpenAnimFrames, x, y);
    }
}

s8 StartDoorCloseAnimation(const struct DoorGraphics *gfx, u32 x, u32 y)
{
    gfx = GetDoorGraphics(gfx, MapGridGetMetatileIdAt(x, y));
    if (gfx == NULL)
        return -1;
    else
        return StartDoorAnimationTask(gfx, gDoorCloseAnimFrames, x, y);
}

s8 cur_mapdata_get_door_x2_at(const struct DoorGraphics *gfx, u32 x, u32 y)
{
    gfx = GetDoorGraphics(gfx, MapGridGetMetatileIdAt(x, y));
    if (gfx == NULL)
        return -1;
    else
        return gfx->sound;
}

void Debug_FieldAnimateDoorOpen(u32 x, u32 y)
{
    StartDoorOpenAnimation(gDoorAnimGraphicsTable, x, y);
}

void FieldSetDoorOpened(u32 x, u32 y)
{
    if (MetatileBehavior_IsDoor(MapGridGetMetatileBehaviorAt(x, y)))
        DrawOpenedDoor(gDoorAnimGraphicsTable, x, y);
}

void FieldSetDoorClosed(u32 x, u32 y)
{
    if (MetatileBehavior_IsDoor(MapGridGetMetatileBehaviorAt(x, y)))
        DrawClosedDoor(gDoorAnimGraphicsTable, x, y);
}

s8 FieldAnimateDoorClose(u32 x, u32 y)
{
    if (!MetatileBehavior_IsDoor(MapGridGetMetatileBehaviorAt(x, y)))
        return -1;
    else
        return StartDoorCloseAnimation(gDoorAnimGraphicsTable, x, y);
}

s8 FieldAnimateDoorOpen(u32 x, u32 y)
{
    if (!MetatileBehavior_IsDoor(MapGridGetMetatileBehaviorAt(x, y)))
        return -1;
    else
        return StartDoorOpenAnimation(gDoorAnimGraphicsTable, x, y);
}

u8 FieldIsDoorAnimationRunning(void)
{
    return FuncIsActiveTask(Task_AnimateDoor);
}

u32 GetDoorSoundEffect(u32 x, u32 y)
{
    s32 sound = cur_mapdata_get_door_x2_at(gDoorAnimGraphicsTable, x, y);

    if (sound == DOOR_SOUND_NORMAL)
        return SE_DOOR;
    else if (sound == DOOR_SOUND_SLIDING)
        return SE_SLIDING_DOOR;
    else if (sound == DOOR_SOUND_ARENA)
        return SE_REPEL;
    else
        return SE_DOOR;
}

u8 ShouldUseMultiCorridorDoor(void)
{
    if (FlagGet(FLAG_ENABLE_MULTI_CORRIDOR_DOOR))
    {
        if (gSaveBlock1Ptr->location.mapGroup == MULTI_CORRIDOR_MAP_GROUP
         && gSaveBlock1Ptr->location.mapNum == MULTI_CORRIDOR_MAP_NUM)
            return TRUE;
    }
    return FALSE;
}
