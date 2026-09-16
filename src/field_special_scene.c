typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;

typedef u8 bool8;

#define FALSE 0
#define TRUE 1

#define LOCALID_PLAYER 0xFF
#define LOCALID_TRUCK_BOX_TOP 1
#define LOCALID_TRUCK_BOX_BOTTOM_L 2
#define LOCALID_TRUCK_BOX_BOTTOM_R 3

#define BOX1_X_OFFSET 3
#define BOX1_Y_OFFSET 3
#define BOX2_X_OFFSET 0
#define BOX2_Y_OFFSET -3
#define BOX3_X_OFFSET -3
#define BOX3_Y_OFFSET 0

#define TRUCK_CAMERA_TABLE_COUNT 19

#define METATILE_TRUCK_CLOSED_TOP 0x020D
#define METATILE_TRUCK_CLOSED_MID 0x0215
#define METATILE_TRUCK_CLOSED_BOTTOM 0x021D

#define METATILE_TRUCK_EXIT_TOP 0x0208
#define METATILE_TRUCK_EXIT_MID 0x0210
#define METATILE_TRUCK_EXIT_BOTTOM 0x0218

#define SE_TRUCK_MOVE 0x31
#define SE_TRUCK_STOP 0x32
#define SE_TRUCK_UNLOAD 0x33
#define SE_TRUCK_DOOR 0x34

#define VAR_SS_TIDAL_STATE 0x40B4
#define SS_TIDAL_DEPART_SLATEPORT 2
#define SS_TIDAL_EXIT_CURRENTS_RIGHT 9
#define SS_TIDAL_EXIT_CURRENTS_LEFT 10
#define SS_TIDAL_LOCATION_CURRENTS 0

#define FLAG_SYS_CRUISE_MODE 0x088D
#define FLAG_DONT_TRANSITION_MUSIC 0x4001
#define FLAG_HIDE_MAP_NAME_POPUP 0x4000

#define WARP_ID_NONE -1

#define OBJ_EVENT_GFX_SS_TIDAL 140
#define DIR_WEST 3
#define DIR_EAST 4

#define A_BUTTON 1

#define CPU_FAST_FILL_512_HALFWORDS 0x01000100

struct TaskCompat;
typedef void (*TaskFunc)(u8);
struct TaskCompat
{
    TaskFunc func;
    u8 isActive;
    u8 prev;
    u8 next;
    u8 priority;
    s16 data[16];
};

struct WarpDataCompat
{
    s8 mapGroup;
    s8 mapNum;
    s8 warpId;
    u8 padding;
    s16 x;
    s16 y;
};

struct SaveBlock1SceneCompat
{
    u8 raw00[4];
    struct WarpDataCompat location;
};

struct PaletteFadeCompat
{
    u8 raw00[7];
    u8 rawFlags:7;
    u8 active:1;
};

struct MainCompat
{
    u8 raw00[0x2E];
    u16 newKeys;
};

struct PlayerAvatarCompat
{
    u8 raw00[5];
    u8 objectEventId;
};

struct ObjectEventCompat
{
    u8 raw00;
    u8 rawFlags0:5;
    u8 invisible:1;
    u8 rawFlags1:2;
    u8 raw02[34];
};

struct SpriteCompat;
typedef void (*SpriteCallback)(struct SpriteCompat *);
struct SpriteCompat
{
    u8 raw00[0x3E];
    u8 rawFlag0:1;
    u8 coordOffsetEnabled:1;
    u8 invisible:1;
    u8 rawFlags:5;
    u8 raw3F[5];
};

extern struct TaskCompat gTasks[];
extern struct SaveBlock1SceneCompat *gSaveBlock1Ptr;
extern struct PaletteFadeCompat gPaletteFade;
extern struct MainCompat gMain;
extern struct PlayerAvatarCompat gPlayerAvatar;
extern struct ObjectEventCompat gObjectEvents[];
extern struct SpriteCompat gSprites[];
extern u16 gPlttBufferFaded[];

extern const s8 sTruckCamera_HorizontalTable[];
extern const u8 sSSTidalSailEastMovementScript[];
extern const u8 sSSTidalSailWestMovementScript[];

extern void gPriorityABattleAnimSpriteCallbackDummy(struct SpriteCompat *);

extern s32 __modsi3(s32, s32);

extern u8 CreateTask(TaskFunc func, u8 priority);
extern void DestroyTask(u8 taskId);
extern bool8 FuncIsActiveTask(TaskFunc func);

extern void SetCameraPanning(s16 x, s16 y);
extern void SetCameraPanningCallback(void *callback);
extern void InstallCameraPanAheadCallback(void);

extern void SetObjectEventSpritePosByLocalIdAndMap(
    u8 localId,
    u8 mapNum,
    u8 mapGroup,
    s16 x,
    s16 y);

extern void MapGridSetMetatileIdAt(s32 x, s32 y, u16 metatileId);
extern void DrawWholeMapView(void);
extern void PlaySE(u16 songNum);

extern void ScriptContext2_Enable(void);
extern void ScriptContext2_Disable(void);
extern void pal_fill_black(void);

extern void CpuFastSet(const void *src, void *dest, u32 control);

extern u8 GetSSTidalLocation(
    s8 *mapGroup,
    s8 *mapNum,
    s16 *x,
    s16 *y);
extern void SetWarpDestination(
    s8 mapGroup,
    s8 mapNum,
    s8 warpId,
    s8 x,
    s8 y);
extern u16 *GetVarPointer(u16 varId);
extern u16 VarGet(u16 varId);
extern u32 CountSSTidalStep(u16 delta);

extern bool8 ScriptMovement_IsObjectMovementFinished(
    u8 localId,
    u8 mapNum,
    u8 mapGroup);
extern bool8 ScriptMovement_StartObjectMovementScript(
    u8 localId,
    u8 mapNum,
    u8 mapGroup,
    const u8 *movementScript);

extern void FlagSet(u16 flag);
extern void FlagClear(u16 flag);
extern void SetWarpDestinationToDynamicWarp(u8 warpId);
extern void DoDiveWarp(void);
extern void DoPortholeWarp(void);
extern void SetDynamicWarp(
    u8 dynamicWarpId,
    s8 mapGroup,
    s8 mapNum,
    s8 warpId);

extern u8 AddPseudoEventObject(
    u16 graphicsId,
    SpriteCallback callback,
    s16 x,
    s16 y,
    u8 subpriority);
extern u8 GetFaceDirectionAnimNum(u8 direction);
extern void StartSpriteAnim(struct SpriteCompat *sprite, u8 animNum);

s16 GetTruckCameraBobbingY(s32 time);
s16 GetTruckBoxMovement(s32 time);
void Task_Truck1(u8 taskId);
void Task_Truck2(u8 taskId);
void Task_Truck3(u8 taskId);
void Task_HandleTruckSequence(u8 taskId);
void ExecuteTruckSequence(void);
void EndTruckSequence(u8 taskId);
bool8 TrySetPortholeWarpDestination(void);
void Task_HandlePorthole(u8 taskId);
void ShowSSTidalWhileSailing(void);
void FieldCB_ShowPortholeView(void);
void LookThroughPorthole(void);

s16 GetTruckCameraBobbingY(s32 time)
{
    if (!(time % 120))
        return -1;
    else if ((time % 10) <= 4)
        return 1;

    return 0;
}

s16 GetTruckBoxMovement(s32 time)
{
    if (!((time + 120) % 180))
        return -1;

    return 0;
}

void Task_Truck1(u8 taskId)
{
    s16 *data;
    s16 cameraXpan;
    s16 cameraYpan;
    s16 yBox1;
    s16 yBox2;
    s16 yBox3;

    data = gTasks[taskId].data;
    cameraXpan = 0;
    cameraYpan = 0;

    yBox1 = GetTruckBoxMovement(data[0] + 30) * 4;
    SetObjectEventSpritePosByLocalIdAndMap(
        LOCALID_TRUCK_BOX_TOP,
        gSaveBlock1Ptr->location.mapNum,
        gSaveBlock1Ptr->location.mapGroup,
        BOX1_X_OFFSET - cameraXpan,
        BOX1_Y_OFFSET + yBox1);

    yBox2 = GetTruckBoxMovement(data[0]) * 2;
    SetObjectEventSpritePosByLocalIdAndMap(
        LOCALID_TRUCK_BOX_BOTTOM_L,
        gSaveBlock1Ptr->location.mapNum,
        gSaveBlock1Ptr->location.mapGroup,
        BOX2_X_OFFSET - cameraXpan,
        BOX2_Y_OFFSET + yBox2);

    yBox3 = GetTruckBoxMovement(data[0]) * 4;
    SetObjectEventSpritePosByLocalIdAndMap(
        LOCALID_TRUCK_BOX_BOTTOM_R,
        gSaveBlock1Ptr->location.mapNum,
        gSaveBlock1Ptr->location.mapGroup,
        BOX3_X_OFFSET - cameraXpan,
        BOX3_Y_OFFSET + yBox3);

    if (++data[0] == 30000)
        data[0] = 0;

    cameraYpan = GetTruckCameraBobbingY(data[0]);
    SetCameraPanning(cameraXpan, cameraYpan);
}

void Task_Truck2(u8 taskId)
{
    s16 *data;
    s16 cameraYpan;
    s16 cameraXpan;
    s16 yBox1;
    s16 yBox2;
    s16 yBox3;

    data = gTasks[taskId].data;

    data[0]++;
    data[2]++;

    if (data[0] > 5)
    {
        data[0] = 0;
        data[1]++;
    }

    if ((u16)data[1] == TRUCK_CAMERA_TABLE_COUNT)
    {
        DestroyTask(taskId);
    }
    else
    {
        if (sTruckCamera_HorizontalTable[data[1]] == 2)
            gTasks[taskId].func = Task_Truck3;

        cameraXpan = sTruckCamera_HorizontalTable[data[1]];
        cameraYpan = GetTruckCameraBobbingY(data[2]);
        SetCameraPanning(cameraXpan, cameraYpan);

        yBox1 = GetTruckBoxMovement(data[2] + 30) * 4;
        SetObjectEventSpritePosByLocalIdAndMap(
            LOCALID_TRUCK_BOX_TOP,
            gSaveBlock1Ptr->location.mapNum,
            gSaveBlock1Ptr->location.mapGroup,
            BOX1_X_OFFSET - cameraXpan,
            BOX1_Y_OFFSET + yBox1);

        yBox2 = GetTruckBoxMovement(data[2]) * 2;
        SetObjectEventSpritePosByLocalIdAndMap(
            LOCALID_TRUCK_BOX_BOTTOM_L,
            gSaveBlock1Ptr->location.mapNum,
            gSaveBlock1Ptr->location.mapGroup,
            BOX2_X_OFFSET - cameraXpan,
            BOX2_Y_OFFSET + yBox2);

        yBox3 = GetTruckBoxMovement(data[2]) * 4;
        SetObjectEventSpritePosByLocalIdAndMap(
            LOCALID_TRUCK_BOX_BOTTOM_R,
            gSaveBlock1Ptr->location.mapNum,
            gSaveBlock1Ptr->location.mapGroup,
            BOX3_X_OFFSET - cameraXpan,
            BOX3_Y_OFFSET + yBox3);
    }
}

void Task_Truck3(u8 taskId)
{
    s16 *data;
    s16 cameraXpan;
    s16 cameraYpan;

    data = gTasks[taskId].data;

    data[0]++;

    if (data[0] > 5)
    {
        data[0] = 0;
        data[1]++;
    }

    if ((u16)data[1] == TRUCK_CAMERA_TABLE_COUNT)
    {
        DestroyTask(taskId);
    }
    else
    {
        cameraXpan = sTruckCamera_HorizontalTable[data[1]];
        cameraYpan = 0;
        SetCameraPanning(cameraXpan, cameraYpan);

        SetObjectEventSpritePosByLocalIdAndMap(
            LOCALID_TRUCK_BOX_TOP,
            gSaveBlock1Ptr->location.mapNum,
            gSaveBlock1Ptr->location.mapGroup,
            BOX1_X_OFFSET - cameraXpan,
            BOX1_Y_OFFSET + cameraYpan);

        SetObjectEventSpritePosByLocalIdAndMap(
            LOCALID_TRUCK_BOX_BOTTOM_L,
            gSaveBlock1Ptr->location.mapNum,
            gSaveBlock1Ptr->location.mapGroup,
            BOX2_X_OFFSET - cameraXpan,
            BOX2_Y_OFFSET + cameraYpan);

        SetObjectEventSpritePosByLocalIdAndMap(
            LOCALID_TRUCK_BOX_BOTTOM_R,
            gSaveBlock1Ptr->location.mapNum,
            gSaveBlock1Ptr->location.mapGroup,
            BOX3_X_OFFSET - cameraXpan,
            BOX3_Y_OFFSET + cameraYpan);
    }
}

void Task_HandleTruckSequence(u8 taskId)
{
    s16 *data;

    data = gTasks[taskId].data;

    switch (data[0])
    {
    case 0:
        data[1]++;
        if (data[1] == 90)
        {
            SetCameraPanningCallback(0);
            data[1] = 0;
            data[2] = CreateTask(Task_Truck1, 10);
            data[0] = 1;
            PlaySE(SE_TRUCK_MOVE);
        }
        break;

    case 1:
        data[1]++;
        if (data[1] == 150)
        {
            pal_fill_black();
            data[1] = 0;
            data[0] = 2;
        }
        break;

    case 2:
        data[1]++;
        if (!gPaletteFade.active && data[1] > 300)
        {
            data[1] = 0;
            DestroyTask(data[2]);
            data[3] = CreateTask(Task_Truck2, 10);
            data[0] = 3;
            PlaySE(SE_TRUCK_STOP);
        }
        break;

    case 3:
        if (!gTasks[data[3]].isActive)
        {
            InstallCameraPanAheadCallback();
            data[1] = 0;
            data[0] = 4;
        }
        break;

    case 4:
        data[1]++;
        if (data[1] == 90)
        {
            PlaySE(SE_TRUCK_UNLOAD);
            data[1] = 0;
            data[0] = 5;
        }
        break;

    case 5:
        data[1]++;
        if (data[1] == 120)
        {
            MapGridSetMetatileIdAt(11, 8, METATILE_TRUCK_EXIT_TOP);
            MapGridSetMetatileIdAt(11, 9, METATILE_TRUCK_EXIT_MID);
            MapGridSetMetatileIdAt(11, 10, METATILE_TRUCK_EXIT_BOTTOM);
            DrawWholeMapView();
            PlaySE(SE_TRUCK_DOOR);
            DestroyTask(taskId);
            ScriptContext2_Disable();
        }
        break;
    }
}

void ExecuteTruckSequence(void)
{
    u32 zero;

    MapGridSetMetatileIdAt(11, 8, METATILE_TRUCK_CLOSED_TOP);
    MapGridSetMetatileIdAt(11, 9, METATILE_TRUCK_CLOSED_MID);
    MapGridSetMetatileIdAt(11, 10, METATILE_TRUCK_CLOSED_BOTTOM);
    DrawWholeMapView();
    ScriptContext2_Enable();

    zero = 0;
    CpuFastSet(
        &zero,
        gPlttBufferFaded,
        CPU_FAST_FILL_512_HALFWORDS);

    CreateTask(Task_HandleTruckSequence, 10);
}

void EndTruckSequence(u8 taskId)
{
    if (!FuncIsActiveTask(Task_HandleTruckSequence))
    {
        SetObjectEventSpritePosByLocalIdAndMap(
            LOCALID_TRUCK_BOX_TOP,
            gSaveBlock1Ptr->location.mapNum,
            gSaveBlock1Ptr->location.mapGroup,
            BOX1_X_OFFSET,
            BOX1_Y_OFFSET);

        SetObjectEventSpritePosByLocalIdAndMap(
            LOCALID_TRUCK_BOX_BOTTOM_L,
            gSaveBlock1Ptr->location.mapNum,
            gSaveBlock1Ptr->location.mapGroup,
            BOX2_X_OFFSET,
            BOX2_Y_OFFSET);

        SetObjectEventSpritePosByLocalIdAndMap(
            LOCALID_TRUCK_BOX_BOTTOM_R,
            gSaveBlock1Ptr->location.mapNum,
            gSaveBlock1Ptr->location.mapGroup,
            BOX3_X_OFFSET,
            BOX3_Y_OFFSET);
    }
}

bool8 TrySetPortholeWarpDestination(void)
{
    s8 mapGroup;
    s8 mapNum;
    s16 x;
    s16 y;

    if (GetSSTidalLocation(
            &mapGroup,
            &mapNum,
            &x,
            &y) != SS_TIDAL_LOCATION_CURRENTS)
    {
        return FALSE;
    }

    SetWarpDestination(
        mapGroup,
        mapNum,
        WARP_ID_NONE,
        x,
        y);
    return TRUE;
}

void Task_HandlePorthole(u8 taskId)
{
    s16 *data;
    u16 *cruiseState;
    struct WarpDataCompat *location;

    data = gTasks[taskId].data;
    cruiseState = GetVarPointer(VAR_SS_TIDAL_STATE);
    location = &gSaveBlock1Ptr->location;

    switch (data[0])
    {
    case 0:
        if (!gPaletteFade.active)
        {
            data[1] = 0;
            data[0] = 2;
        }
        break;

    case 1:
        if (gMain.newKeys & A_BUTTON)
            data[1] = 1;

        if (!ScriptMovement_IsObjectMovementFinished(
                LOCALID_PLAYER,
                location->mapNum,
                location->mapGroup))
            return;

        if (CountSSTidalStep(1) == TRUE)
        {
            if (*cruiseState == SS_TIDAL_DEPART_SLATEPORT)
                *cruiseState = SS_TIDAL_EXIT_CURRENTS_RIGHT;
            else
                *cruiseState = SS_TIDAL_EXIT_CURRENTS_LEFT;

            data[0] = 3;
            return;
        }

        data[0] = 2;

    case 2:
        if (data[1])
        {
            data[0] = 3;
            return;
        }

        if (*cruiseState == SS_TIDAL_DEPART_SLATEPORT)
        {
            ScriptMovement_StartObjectMovementScript(
                LOCALID_PLAYER,
                location->mapNum,
                location->mapGroup,
                sSSTidalSailEastMovementScript);
            data[0] = 1;
        }
        else
        {
            ScriptMovement_StartObjectMovementScript(
                LOCALID_PLAYER,
                location->mapNum,
                location->mapGroup,
                sSSTidalSailWestMovementScript);
            data[0] = 1;
        }
        break;

    case 3:
        FlagClear(FLAG_DONT_TRANSITION_MUSIC);
        FlagClear(FLAG_HIDE_MAP_NAME_POPUP);
        SetWarpDestinationToDynamicWarp(0);
        DoDiveWarp();
        DestroyTask(taskId);
        break;
    }
}

void ShowSSTidalWhileSailing(void)
{
    u8 spriteId;

    spriteId = AddPseudoEventObject(
        OBJ_EVENT_GFX_SS_TIDAL,
        gPriorityABattleAnimSpriteCallbackDummy,
        112,
        80,
        0);

    gSprites[spriteId].coordOffsetEnabled = FALSE;

    if (VarGet(VAR_SS_TIDAL_STATE)
        == SS_TIDAL_DEPART_SLATEPORT)
    {
        StartSpriteAnim(
            &gSprites[spriteId],
            GetFaceDirectionAnimNum(DIR_EAST));
    }
    else
    {
        StartSpriteAnim(
            &gSprites[spriteId],
            GetFaceDirectionAnimNum(DIR_WEST));
    }
}

void FieldCB_ShowPortholeView(void)
{
    ShowSSTidalWhileSailing();
    gObjectEvents[gPlayerAvatar.objectEventId].invisible = TRUE;
    pal_fill_black();
    CreateTask(Task_HandlePorthole, 80);
    ScriptContext2_Enable();
}

void LookThroughPorthole(void)
{
    FlagSet(FLAG_SYS_CRUISE_MODE);
    FlagSet(FLAG_DONT_TRANSITION_MUSIC);
    FlagSet(FLAG_HIDE_MAP_NAME_POPUP);

    SetDynamicWarp(
        0,
        gSaveBlock1Ptr->location.mapGroup,
        gSaveBlock1Ptr->location.mapNum,
        WARP_ID_NONE);

    TrySetPortholeWarpDestination();
    DoPortholeWarp();
}
