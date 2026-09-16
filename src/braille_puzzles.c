typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;

typedef u8 bool8;
typedef void (*TaskFunc)(u8);

#define FALSE 0
#define TRUE 1

#define FLAG_SYS_BRAILLE_DIG 0x08AF
#define FLAG_SYS_REGIROCK_PUZZLE_COMPLETED 0x08B0
#define FLAG_SYS_BRAILLE_REGICE_COMPLETED 0x08B1
#define FLAG_SYS_REGISTEEL_PUZZLE_COMPLETED 0x08B2
#define FLAG_TEMP_REGICE_PUZZLE_STARTED 2
#define FLAG_TEMP_REGICE_PUZZLE_FAILED 3

#define VAR_REGICE_STEPS_1 0x403B
#define VAR_REGICE_STEPS_2 0x403C
#define VAR_REGICE_STEPS_3 0x403D

#define MAP_SEALED_CHAMBER_OUTER_ROOM_ID 0x4718
#define MAP_DESERT_RUINS_ID 0x0618
#define MAP_ANCIENT_TOMB_ID 0x4418
#define MAP_ISLAND_CAVE_ID 0x4318

#define POS_PACK(x, y) ((u32)(u16)(x) | ((u32)(u16)(y) << 16))

#define FLDEFF_USE_TOMB_PUZZLE_EFFECT 0x3C
#define SE_BANG 0x14

#define METATILE_PUZZLE_TOP_LEFT 0x022A
#define METATILE_PUZZLE_TOP_MID 0x022B
#define METATILE_PUZZLE_TOP_RIGHT 0x022C
#define METATILE_PUZZLE_BOTTOM_LEFT_IMPASSABLE 0x0E32
#define METATILE_PUZZLE_BOTTOM_MID 0x0233
#define METATILE_PUZZLE_BOTTOM_RIGHT_IMPASSABLE 0x0E34

#define MON_DATA_SPECIES_OR_EGG 0x41
#define SPECIES_WAILORD 0x013A
#define SPECIES_RELICANTH 0x017D

#define PARTY_SIZE 6
#define REGICE_REQUIRED_POSITION_COUNT 36

struct TaskCompat
{
    TaskFunc func;
    u8 isActive;
    u8 prev;
    u8 next;
    u8 priority;
    s16 data[16];
};

struct SaveBlock1BrailleCompat
{
    s16 posX;
    s16 posY;
    u16 mapId;
};

struct PokemonCompat
{
    u8 raw[100];
};

extern struct TaskCompat gTasks[];
extern struct SaveBlock1BrailleCompat *gSaveBlock1Ptr;
extern struct PokemonCompat gPlayerParty[PARTY_SIZE];
extern u8 gPlayerPartyCount;
extern u32 gFieldEffectArguments[];

extern u8 sIsRegisteelPuzzle;
extern const u8 gRegicePuzzleRequiredPositions[REGICE_REQUIRED_POSITION_COUNT][2];

extern bool8 FlagGet(u16 flag);
extern void FlagSet(u16 flag);
extern void FlagClear(u16 flag);
extern u16 VarGet(u16 var);
extern void VarSet(u16 var, u16 value);

extern void MapGridSetMetatileIdAt(s32 x, s32 y, u16 metatileId);
extern void DrawWholeMapView(void);
extern void PlaySE(u16 songNum);

extern u32 GetMonData(
    struct PokemonCompat *mon,
    s32 field,
    u8 *data);
extern void CalculatePlayerPartyCount(void);

extern u8 CreateTask(TaskFunc func, u8 priority);
extern void DestroyTask(u8 taskId);
extern void SetCameraPanningCallback(void *callback);
extern void SetCameraPanning(s16 x, s16 y);
extern void InstallCameraPanAheadCallback(void);

extern void EnableBothScriptContexts(void);
extern void ScriptContext2_Disable(void);

extern u8 GetCursorSelectionMonId(void);
extern u32 FieldEffectStart(u8 id);
extern void FieldEffectActiveListRemove(u8 id);
extern u8 oei_task_add(void);

void ShouldDoBrailleRegirockEffectOld(void);
void SealedChamberShakingEffect(u8 taskId);
void UseRegirockHm_Callback(void);
void DoBrailleRegirockEffect(void);
void UseRegisteelHm_Callback(void);
void DoBrailleRegisteelEffect(void);

bool8 ShouldDoBrailleDigEffect(void)
{
    if (!FlagGet(FLAG_SYS_BRAILLE_DIG)
     && gSaveBlock1Ptr->mapId == MAP_SEALED_CHAMBER_OUTER_ROOM_ID)
    {
        if (gSaveBlock1Ptr->posX == 10
         && gSaveBlock1Ptr->posY == 3)
            return TRUE;

        if (gSaveBlock1Ptr->posX == 9
         && gSaveBlock1Ptr->posY == 3)
            return TRUE;

        if (gSaveBlock1Ptr->posX == 11
         && gSaveBlock1Ptr->posY == 3)
            return TRUE;
    }

    return FALSE;
}

void DoBrailleDigEffect(void)
{
    MapGridSetMetatileIdAt(16, 8, METATILE_PUZZLE_TOP_LEFT);
    MapGridSetMetatileIdAt(17, 8, METATILE_PUZZLE_TOP_MID);
    MapGridSetMetatileIdAt(18, 8, METATILE_PUZZLE_TOP_RIGHT);
    MapGridSetMetatileIdAt(16, 9, METATILE_PUZZLE_BOTTOM_LEFT_IMPASSABLE);
    MapGridSetMetatileIdAt(17, 9, METATILE_PUZZLE_BOTTOM_MID);
    MapGridSetMetatileIdAt(18, 9, METATILE_PUZZLE_BOTTOM_RIGHT_IMPASSABLE);
    DrawWholeMapView();
    PlaySE(SE_BANG);
    FlagSet(FLAG_SYS_BRAILLE_DIG);
    ScriptContext2_Disable();
}

bool8 CheckRelicanthWailord(void)
{
    if (GetMonData(
            &gPlayerParty[0],
            MON_DATA_SPECIES_OR_EGG,
            0) == SPECIES_WAILORD)
    {
        CalculatePlayerPartyCount();

        if (GetMonData(
                &gPlayerParty[gPlayerPartyCount - 1],
                MON_DATA_SPECIES_OR_EGG,
                0) == SPECIES_RELICANTH)
            return TRUE;
    }

    return FALSE;
}

void ShouldDoBrailleRegirockEffectOld(void)
{
}

void DoSealedChamberShakingEffect1(void)
{
    u8 taskId;

    taskId = CreateTask(SealedChamberShakingEffect, 9);

    gTasks[taskId].data[1] = 0;
    gTasks[taskId].data[2] = 0;
    gTasks[taskId].data[4] = 2;
    gTasks[taskId].data[5] = 5;
    gTasks[taskId].data[6] = 50;
    SetCameraPanningCallback(0);
}

void DoSealedChamberShakingEffect2(void)
{
    u8 taskId;

    taskId = CreateTask(SealedChamberShakingEffect, 9);

    gTasks[taskId].data[1] = 0;
    gTasks[taskId].data[2] = 0;
    gTasks[taskId].data[4] = 3;
    gTasks[taskId].data[5] = 5;
    gTasks[taskId].data[6] = 2;
    SetCameraPanningCallback(0);
}

void SealedChamberShakingEffect(u8 taskId)
{
    struct TaskCompat *task;

    task = &gTasks[taskId];

    task->data[1]++;
    if (task->data[1] % task->data[5] == 0)
    {
        task->data[1] = 0;
        task->data[2]++;
        task->data[4] = -task->data[4];
        SetCameraPanning(0, task->data[4]);

        if (task->data[2] == task->data[6])
        {
            DestroyTask(taskId);
            EnableBothScriptContexts();
            InstallCameraPanAheadCallback();
        }
    }
}

bool8 ShouldDoBrailleRegirockEffect(void)
{
    if (!FlagGet(FLAG_SYS_REGIROCK_PUZZLE_COMPLETED)
     && gSaveBlock1Ptr->mapId == MAP_DESERT_RUINS_ID)
    {
        if (gSaveBlock1Ptr->posX == 6
         && gSaveBlock1Ptr->posY == 23)
        {
            sIsRegisteelPuzzle = FALSE;
            return TRUE;
        }
        else if (gSaveBlock1Ptr->posX == 5
              && gSaveBlock1Ptr->posY == 23)
        {
            sIsRegisteelPuzzle = FALSE;
            return TRUE;
        }
        else if (gSaveBlock1Ptr->posX == 7
              && gSaveBlock1Ptr->posY == 23)
        {
            sIsRegisteelPuzzle = FALSE;
            return TRUE;
        }
    }

    return FALSE;
}

void SetUpPuzzleEffectRegirock(void)
{
    gFieldEffectArguments[0] = GetCursorSelectionMonId();
    FieldEffectStart(FLDEFF_USE_TOMB_PUZZLE_EFFECT);
}

void UseRegirockHm_Callback(void)
{
    FieldEffectActiveListRemove(FLDEFF_USE_TOMB_PUZZLE_EFFECT);
    DoBrailleRegirockEffect();
}

void DoBrailleRegirockEffect(void)
{
    MapGridSetMetatileIdAt(14, 26, METATILE_PUZZLE_TOP_LEFT);
    MapGridSetMetatileIdAt(15, 26, METATILE_PUZZLE_TOP_MID);
    MapGridSetMetatileIdAt(16, 26, METATILE_PUZZLE_TOP_RIGHT);
    MapGridSetMetatileIdAt(14, 27, METATILE_PUZZLE_BOTTOM_LEFT_IMPASSABLE);
    MapGridSetMetatileIdAt(15, 27, METATILE_PUZZLE_BOTTOM_MID);
    MapGridSetMetatileIdAt(16, 27, METATILE_PUZZLE_BOTTOM_RIGHT_IMPASSABLE);
    DrawWholeMapView();
    PlaySE(SE_BANG);
    FlagSet(FLAG_SYS_REGIROCK_PUZZLE_COMPLETED);
    ScriptContext2_Disable();
}

bool8 ShouldDoBrailleRegisteelEffect(void)
{
    if (!FlagGet(FLAG_SYS_REGISTEEL_PUZZLE_COMPLETED)
     && gSaveBlock1Ptr->mapId == MAP_ANCIENT_TOMB_ID)
    {
        if (gSaveBlock1Ptr->posX == 8
         && gSaveBlock1Ptr->posY == 25)
        {
            sIsRegisteelPuzzle = TRUE;
            return TRUE;
        }
    }

    return FALSE;
}

void SetUpPuzzleEffectRegisteel(void)
{
    gFieldEffectArguments[0] = GetCursorSelectionMonId();
    FieldEffectStart(FLDEFF_USE_TOMB_PUZZLE_EFFECT);
}

void UseRegisteelHm_Callback(void)
{
    FieldEffectActiveListRemove(FLDEFF_USE_TOMB_PUZZLE_EFFECT);
    DoBrailleRegisteelEffect();
}

void DoBrailleRegisteelEffect(void)
{
    MapGridSetMetatileIdAt(14, 26, METATILE_PUZZLE_TOP_LEFT);
    MapGridSetMetatileIdAt(15, 26, METATILE_PUZZLE_TOP_MID);
    MapGridSetMetatileIdAt(16, 26, METATILE_PUZZLE_TOP_RIGHT);
    MapGridSetMetatileIdAt(14, 27, METATILE_PUZZLE_BOTTOM_LEFT_IMPASSABLE);
    MapGridSetMetatileIdAt(15, 27, METATILE_PUZZLE_BOTTOM_MID);
    MapGridSetMetatileIdAt(16, 27, METATILE_PUZZLE_BOTTOM_RIGHT_IMPASSABLE);
    DrawWholeMapView();
    PlaySE(SE_BANG);
    FlagSet(FLAG_SYS_REGISTEEL_PUZZLE_COMPLETED);
    ScriptContext2_Disable();
}

void DoBrailleWait(void)
{
}

bool8 FldEff_UsePuzzleEffect(void)
{
    u8 taskId;

    taskId = oei_task_add();

    if (sIsRegisteelPuzzle == TRUE)
    {
        gTasks[taskId].data[8] =
            (u32)UseRegisteelHm_Callback >> 16;
        gTasks[taskId].data[9] =
            (u32)UseRegisteelHm_Callback;
    }
    else
    {
        gTasks[taskId].data[8] =
            (u32)UseRegirockHm_Callback >> 16;
        gTasks[taskId].data[9] =
            (u32)UseRegirockHm_Callback;
    }

    return FALSE;
}

bool8 ShouldDoBrailleRegicePuzzle(void)
{
    u8 i;

    if (gSaveBlock1Ptr->mapId != MAP_ISLAND_CAVE_ID)
        return FALSE;

    if (FlagGet(FLAG_SYS_BRAILLE_REGICE_COMPLETED))
        return FALSE;

    if (FlagGet(FLAG_TEMP_REGICE_PUZZLE_STARTED) == FALSE)
        return FALSE;

    if (FlagGet(FLAG_TEMP_REGICE_PUZZLE_FAILED) == TRUE)
        return FALSE;

    for (i = 0; i < REGICE_REQUIRED_POSITION_COUNT; i++)
    {
        u8 xPos;
        u8 yPos;

        xPos = gRegicePuzzleRequiredPositions[i][0];
        yPos = gRegicePuzzleRequiredPositions[i][1];

        if (gSaveBlock1Ptr->posX == xPos
         && gSaveBlock1Ptr->posY == yPos)
        {
            if (i < 16)
            {
                u16 val;

                val = VarGet(VAR_REGICE_STEPS_1);
                val |= 1 << i;
                VarSet(VAR_REGICE_STEPS_1, val);
            }
            else if (i < 32)
            {
                u16 val;

                val = VarGet(VAR_REGICE_STEPS_2);
                val |= 1 << (i - 16);
                VarSet(VAR_REGICE_STEPS_2, val);
            }
            else
            {
                u16 val;

                val = VarGet(VAR_REGICE_STEPS_3);
                val |= 1 << (i - 32);
                VarSet(VAR_REGICE_STEPS_3, val);
            }

            if (VarGet(VAR_REGICE_STEPS_1) != 0xFFFF)
                return FALSE;

            if (VarGet(VAR_REGICE_STEPS_2) != 0xFFFF)
                return FALSE;

            if (VarGet(VAR_REGICE_STEPS_3) != 0x000F)
                return FALSE;

            if (*(u32 *)&gSaveBlock1Ptr->posX == POS_PACK(8, 21))
                return TRUE;

            return FALSE;
        }
    }

    FlagSet(FLAG_TEMP_REGICE_PUZZLE_FAILED);
    FlagClear(FLAG_TEMP_REGICE_PUZZLE_STARTED);
    return FALSE;
}
