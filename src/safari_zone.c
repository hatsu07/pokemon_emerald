typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef u8 bool8;
typedef u32 bool32;

#define FALSE 0
#define TRUE 1
#define NUM_POKEBLOCK_FEEDERS 10

struct Pokeblock
{
    u8 color;
    u8 spicy;
    u8 dry;
    u8 sweet;
    u8 bitter;
    u8 sour;
    u8 feel;
};

struct PokeblockFeeder
{
    s16 x;
    s16 y;
    s8 mapNum;
    u8 stepCounter;
    struct Pokeblock pokeblock;
};

struct SaveBlock1SafariJP
{
    u8 pad0[5];
    s8 mapNum;
    u8 pad6[0x842];
    struct Pokeblock pokeblocks[40];
};

struct BattleResultsSafariJP
{
    u8 pad0[0x1F];
    u8 pokeblockThrows;
};

extern struct SaveBlock1SafariJP *gSaveBlock1Ptr;
extern u8 gNumSafariBalls;
extern u16 sSafariZoneStepCounter;
extern u8 sSafariZoneCaughtMons;
extern u8 sSafariZonePkblkUses;
extern struct PokeblockFeeder sPokeblockFeeders[NUM_POKEBLOCK_FEEDERS];
extern struct BattleResultsSafariJP gBattleResults;
extern u8 gBattleOutcome;
extern void (*gFieldCallback)(void);
extern u16 gSpecialVar_Result;
extern u8 gStringVar1[];
extern u8 gStringVar2[];
extern const u8 *const gPokeblockNames[];

extern const u8 SafariZone_EventScript_OutOfBallsMidBattle[];
extern const u8 SafariZone_EventScript_RetirePrompt[];
extern const u8 SafariZone_EventScript_TimesUp[];
extern const u8 SafariZone_EventScript_OutOfBalls[];

bool8 FlagGet(u16 flag);
void FlagSet(u16 flag);
void FlagClear(u16 flag);
void IncrementGameStat(u8 statId);
void TryPutSafariFanClubOnAir(u8 caughtMons, u8 pokeblockUses);
void ScriptContext1_SetupScript(const u8 *script);
void ScriptContext2_RunNewScript(const u8 *script);
void ScriptContext1_Stop(void);
void SetMainCallback2(void (*callback)(void));
void CB2_ReturnToField(void);
void CB2_LoadMap(void);
void CB2_ReturnToFieldContinueScriptPlayMapMusic(void);
void FieldCB_ReturnToFieldNoScriptCheckMusic(void);
void WarpIntoMap(void);
void *memset(void *dest, int value, unsigned long size);
void GetXYCoordsOneStepInFrontOfPlayer(s16 *x, s16 *y);
void PlayerGetDestCoords(s16 *x, s16 *y);
u8 *StringCopy(u8 *dest, const u8 *src);
u8 *ConvertIntToDecimalStringN(u8 *dest, s32 value, u8 mode, u8 n);

void ClearPokeblockFeeder(u8 index);
void ClearAllPokeblockFeeders(void);
void DecrementFeederStepCounters(void);

bool32 GetSafariZoneFlag(void)
{
    return FlagGet(0x088C);
}

void ResetSafariZoneFlag(void)
{
    FlagSet(0x088C);
}

void SafariZoneRetirePrompt(void)
{
    FlagClear(0x088C);
}

void EnterSafariMode(void)
{
    IncrementGameStat(0x11);
    ResetSafariZoneFlag();
    ClearAllPokeblockFeeders();
    gNumSafariBalls = 30;
    sSafariZoneStepCounter = 500;
    sSafariZoneCaughtMons = 0;
    sSafariZonePkblkUses = 0;
}

void ExitSafariMode(void)
{
    TryPutSafariFanClubOnAir(sSafariZoneCaughtMons, sSafariZonePkblkUses);
    SafariZoneRetirePrompt();
    ClearAllPokeblockFeeders();
    gNumSafariBalls = 0;
    sSafariZoneStepCounter = 0;
}

bool8 SafariZoneTakeStep(void)
{
    if (GetSafariZoneFlag() == FALSE)
        return FALSE;

    DecrementFeederStepCounters();
    sSafariZoneStepCounter--;
    if (sSafariZoneStepCounter == 0)
    {
        ScriptContext1_SetupScript(SafariZone_EventScript_TimesUp);
        return TRUE;
    }

    return FALSE;
}

void SetSafariZoneFlag(void)
{
    ScriptContext1_SetupScript(SafariZone_EventScript_RetirePrompt);
}

void CB2_EndSafariBattle(void)
{
    sSafariZonePkblkUses += gBattleResults.pokeblockThrows;

    if (gBattleOutcome == 7)
        sSafariZoneCaughtMons++;

    if (gNumSafariBalls != 0)
    {
        SetMainCallback2(CB2_ReturnToField);
    }
    else if (gBattleOutcome == 8)
    {
        ScriptContext2_RunNewScript(SafariZone_EventScript_OutOfBallsMidBattle);
        WarpIntoMap();
        gFieldCallback = FieldCB_ReturnToFieldNoScriptCheckMusic;
        SetMainCallback2(CB2_LoadMap);
    }
    else if (gBattleOutcome == 7)
    {
        ScriptContext1_SetupScript(SafariZone_EventScript_OutOfBalls);
        ScriptContext1_Stop();
        SetMainCallback2(CB2_ReturnToFieldContinueScriptPlayMapMusic);
    }
}

void ClearPokeblockFeeder(u8 index)
{
    memset(&sPokeblockFeeders[index], 0, sizeof(struct PokeblockFeeder));
}

void ClearAllPokeblockFeeders(void)
{
    memset(sPokeblockFeeders, 0, sizeof(sPokeblockFeeders));
}

void GetPokeblockFeederInFront(void)
{
    s16 x;
    s16 y;
    u16 i;

    GetXYCoordsOneStepInFrontOfPlayer(&x, &y);

    for (i = 0; i < NUM_POKEBLOCK_FEEDERS; i++)
    {
        if (gSaveBlock1Ptr->mapNum == sPokeblockFeeders[i].mapNum
         && sPokeblockFeeders[i].x == x
         && sPokeblockFeeders[i].y == y)
        {
            gSpecialVar_Result = i;
            StringCopy(gStringVar1, gPokeblockNames[sPokeblockFeeders[i].pokeblock.color]);
            return;
        }
    }

    gSpecialVar_Result = 0xFFFF;
}

void GetPokeblockFeederWithinRange(void)
{
    s16 x;
    s16 y;
    u16 i;

    PlayerGetDestCoords(&x, &y);

    for (i = 0; i < NUM_POKEBLOCK_FEEDERS; i++)
    {
        if (gSaveBlock1Ptr->mapNum == sPokeblockFeeders[i].mapNum)
        {
            x -= sPokeblockFeeders[i].x;
            y -= sPokeblockFeeders[i].y;

            if (x < 0)
                x *= -1;
            if (y < 0)
                y *= -1;

            if ((x + y) <= 5)
            {
                gSpecialVar_Result = i;
                return;
            }
        }
    }

    gSpecialVar_Result = 0xFFFF;
}

struct Pokeblock *SafariZoneGetPokeblockInFront(void)
{
    GetPokeblockFeederInFront();

    if (gSpecialVar_Result == 0xFFFF)
        return 0;

    return &sPokeblockFeeders[gSpecialVar_Result].pokeblock;
}

struct Pokeblock *SafariZoneGetActivePokeblock(void)
{
    GetPokeblockFeederWithinRange();

    if (gSpecialVar_Result == 0xFFFF)
        return 0;

    return &sPokeblockFeeders[gSpecialVar_Result].pokeblock;
}

void SafariZoneActivatePokeblockFeeder(u8 pkblId)
{
    s16 x;
    s16 y;
    u8 i;

    for (i = 0; i < NUM_POKEBLOCK_FEEDERS; i++)
    {
        if (sPokeblockFeeders[i].mapNum == 0
         && sPokeblockFeeders[i].x == 0
         && sPokeblockFeeders[i].y == 0)
        {
            GetXYCoordsOneStepInFrontOfPlayer(&x, &y);
            sPokeblockFeeders[i].mapNum = gSaveBlock1Ptr->mapNum;
            sPokeblockFeeders[i].pokeblock = gSaveBlock1Ptr->pokeblocks[pkblId];
            sPokeblockFeeders[i].stepCounter = 100;
            sPokeblockFeeders[i].x = x;
            sPokeblockFeeders[i].y = y;
            break;
        }
    }
}

void DecrementFeederStepCounters(void)
{
    u8 i;

    for (i = 0; i < NUM_POKEBLOCK_FEEDERS; i++)
    {
        if (sPokeblockFeeders[i].stepCounter != 0)
        {
            sPokeblockFeeders[i].stepCounter--;

            if (sPokeblockFeeders[i].stepCounter == 0)
                ClearPokeblockFeeder(i);
        }
    }
}

bool8 GetInFrontFeederPokeblockAndSteps(void)
{
    GetPokeblockFeederInFront();

    if (gSpecialVar_Result == 0xFFFF)
        return FALSE;

    ConvertIntToDecimalStringN(gStringVar2,
                               sPokeblockFeeders[gSpecialVar_Result].stepCounter,
                               2,
                               3);
    return TRUE;
}
