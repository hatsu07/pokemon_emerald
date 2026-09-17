typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef unsigned char bool8;
typedef unsigned int bool32;

#define FALSE 0
#define TRUE 1

#define SOUND_PAN_ATTACKER (-64)
#define SOUND_PAN_TARGET 63

#define ANIM_ATTACKER 0
#define ANIM_TARGET 1
#define ANIM_ATK_PARTNER 2
#define ANIM_DEF_PARTNER 3

#define B_SIDE_PLAYER 0
#define BATTLE_PARTNER(battler) ((battler) ^ 2)

#define MON_DATA_SPECIES 11
#define SPECIES_NONE 0

#define DOUBLE_CRY_GROWL 255

#define CRY_MODE_HIGH_PITCH 3
#define CRY_MODE_ECHO_START 4
#define CRY_MODE_ECHO_END 6
#define CRY_MODE_ROAR_1 7
#define CRY_MODE_ROAR_2 8
#define CRY_MODE_GROWL_1 9
#define CRY_MODE_GROWL_2 10

typedef void (*TaskFunc)(u8 taskId);

struct Task
{
    TaskFunc func;
    bool8 isActive;
    u8 prev;
    u8 next;
    u8 priority;
    s16 data[16];
};

struct Pokemon
{
    u8 raw[100];
};

struct ContestMoveAnimData_JP
{
    u16 species;
};

struct ContestResources_JP
{
    void *contest;
    void *status;
    void *appealResults;
    void *aiData;
    void *excitement;
    void *gfxState;
    struct ContestMoveAnimData_JP *moveAnim;
};

extern struct Task gTasks[];
extern s16 gBattleAnimArgs[];
extern u8 gBattleAnimAttacker;
extern u8 gBattleAnimTarget;
extern u16 gBattlerPartyIndexes[];
extern struct Pokemon gEnemyParty[];
extern struct Pokemon gPlayerParty[];
extern struct ContestResources_JP *gContestResources;
extern u16 gAnimBattlerSpecies[];
extern s8 gAnimCustomPanning;

extern s8 BattleAnimAdjustPanning(s8 pan);
extern s16 CalculatePanIncrement(s16 sourcePan, s16 targetPan, s16 incrementPan);
extern void DestroyAnimSoundTask(u8 taskId);
extern void DestroyAnimVisualTask(u8 taskId);
extern u8 GetBattlerSide(u8 battler);
extern u32 GetMonData(struct Pokemon *mon, s32 field);
extern bool8 IsBattlerSpriteVisible(u8 battler);
extern bool8 IsContest(void);
extern bool8 IsCryPlaying(void);
extern s16 KeepPanInRange(s16 panArg, int oldPan);
extern void PlayCry3(u16 species, s8 pan, u8 mode);
extern void PlayCry6(u16 species, s8 pan, u8 mode);
extern void PlaySE12WithPanning(u16 songNum, s8 pan);
extern void PlaySE1WithPanning(u16 songNum, s8 pan);
extern void PlaySE2WithPanning(u16 songNum, s8 pan);
extern void StopCryAndClearCrySongs(void);

void SoundTask_FireBlast_Step1(u8 taskId);
void SoundTask_FireBlast_Step2(u8 taskId);
void SoundTask_LoopSEAdjustPanning_Step(u8 taskId);
void SoundTask_PlayDoubleCry_Step(u8 taskId);
void SoundTask_PlayCryWithEcho_Step(u8 taskId);
void SoundTask_AdjustPanningVar_Step(u8 taskId);

void SoundTask_FireBlast(u8 taskId)
{
    s8 pan1, pan2, panIncrement;

    gTasks[taskId].data[0] = gBattleAnimArgs[0];
    gTasks[taskId].data[1] = gBattleAnimArgs[1];

    pan1 = BattleAnimAdjustPanning(SOUND_PAN_ATTACKER);
    pan2 = BattleAnimAdjustPanning(SOUND_PAN_TARGET);
    panIncrement = CalculatePanIncrement(pan1, pan2, 2);

    gTasks[taskId].data[2] = pan1;
    gTasks[taskId].data[3] = pan2;
    gTasks[taskId].data[4] = panIncrement;
    gTasks[taskId].data[10] = 10;

    gTasks[taskId].func = SoundTask_FireBlast_Step1;
}

void SoundTask_FireBlast_Step1(u8 taskId)
{
    s16 pan = gTasks[taskId].data[2];
    s8 panIncrement = gTasks[taskId].data[4];

    if (++gTasks[taskId].data[11] == 111)
    {
        gTasks[taskId].data[10] = 5;
        gTasks[taskId].data[11] = 0;
        gTasks[taskId].func = SoundTask_FireBlast_Step2;
    }
    else
    {
        if (++gTasks[taskId].data[10] == 11)
        {
            gTasks[taskId].data[10] = 0;
            PlaySE12WithPanning(gTasks[taskId].data[0], pan);
        }

        pan += panIncrement;
        gTasks[taskId].data[2] = KeepPanInRange(pan, panIncrement);
    }
}

void SoundTask_FireBlast_Step2(u8 taskId)
{
    if (++gTasks[taskId].data[10] == 6)
    {
        s8 pan;

        gTasks[taskId].data[10] = 0;
        pan = BattleAnimAdjustPanning(SOUND_PAN_TARGET);
        PlaySE12WithPanning(gTasks[taskId].data[1], pan);

        if (++gTasks[taskId].data[11] == 2)
            DestroyAnimSoundTask(taskId);
    }
}

void SoundTask_LoopSEAdjustPanning(u8 taskId)
{
    u16 songId = gBattleAnimArgs[0];
    s8 targetPan = gBattleAnimArgs[2];
    s8 panIncrement = gBattleAnimArgs[3];
    u8 r10 = gBattleAnimArgs[4];
    u8 r7 = gBattleAnimArgs[5];
    u8 r9 = gBattleAnimArgs[6];
    s8 sourcePan = BattleAnimAdjustPanning(gBattleAnimArgs[1]);

    targetPan = BattleAnimAdjustPanning(targetPan);
    panIncrement = CalculatePanIncrement(sourcePan, targetPan, panIncrement);

    gTasks[taskId].data[0] = songId;
    gTasks[taskId].data[1] = sourcePan;
    gTasks[taskId].data[2] = targetPan;
    gTasks[taskId].data[3] = panIncrement;
    gTasks[taskId].data[4] = r10;
    gTasks[taskId].data[5] = r7;
    gTasks[taskId].data[6] = r9;
    gTasks[taskId].data[10] = 0;
    gTasks[taskId].data[11] = sourcePan;
    gTasks[taskId].data[12] = r9;

    gTasks[taskId].func = SoundTask_LoopSEAdjustPanning_Step;
    gTasks[taskId].func(taskId);
}

void SoundTask_LoopSEAdjustPanning_Step(u8 taskId)
{
    if (gTasks[taskId].data[12]++ == gTasks[taskId].data[6])
    {
        gTasks[taskId].data[12] = 0;
        PlaySE12WithPanning(gTasks[taskId].data[0], gTasks[taskId].data[11]);

        if (--gTasks[taskId].data[4] == 0)
        {
            DestroyAnimSoundTask(taskId);
            return;
        }
    }

    if (gTasks[taskId].data[10]++ == gTasks[taskId].data[5])
    {
        u16 dPan, oldPan;

        gTasks[taskId].data[10] = 0;
        dPan = gTasks[taskId].data[3];
        oldPan = gTasks[taskId].data[11];
        gTasks[taskId].data[11] = dPan + oldPan;
        gTasks[taskId].data[11] = KeepPanInRange(gTasks[taskId].data[11], oldPan);
    }
}

void SoundTask_PlayCryHighPitch(u8 taskId)
{
    u16 species = 0;
    s8 pan = BattleAnimAdjustPanning(SOUND_PAN_ATTACKER);

    if (IsContest())
    {
        if (gBattleAnimArgs[0] == ANIM_ATTACKER)
            species = gContestResources->moveAnim->species;
        else
            DestroyAnimVisualTask(taskId);
    }
    else
    {
        u8 battler;

        if (gBattleAnimArgs[0] == ANIM_ATTACKER)
            battler = gBattleAnimAttacker;
        else if (gBattleAnimArgs[0] == ANIM_TARGET)
            battler = gBattleAnimTarget;
        else if (gBattleAnimArgs[0] == ANIM_ATK_PARTNER)
            battler = BATTLE_PARTNER(gBattleAnimAttacker);
        else
            battler = BATTLE_PARTNER(gBattleAnimTarget);

        if ((gBattleAnimArgs[0] == ANIM_TARGET || gBattleAnimArgs[0] == ANIM_DEF_PARTNER)
         && !IsBattlerSpriteVisible(battler))
        {
            DestroyAnimVisualTask(taskId);
            return;
        }

        if (GetBattlerSide(battler) != B_SIDE_PLAYER)
            species = GetMonData(&gEnemyParty[gBattlerPartyIndexes[battler]], MON_DATA_SPECIES);
        else
            species = GetMonData(&gPlayerParty[gBattlerPartyIndexes[battler]], MON_DATA_SPECIES);
    }

    if (species != SPECIES_NONE)
        PlayCry3(species, pan, CRY_MODE_HIGH_PITCH);

    DestroyAnimVisualTask(taskId);
}

void SoundTask_PlayDoubleCry(u8 taskId)
{
    u16 species = 0;
    s8 pan = BattleAnimAdjustPanning(SOUND_PAN_ATTACKER);

    if (IsContest())
    {
        if (gBattleAnimArgs[0] == ANIM_ATTACKER)
            species = gContestResources->moveAnim->species;
        else
            DestroyAnimVisualTask(taskId);
    }
    else
    {
        u8 battler;

        if (gBattleAnimArgs[0] == ANIM_ATTACKER)
            battler = gBattleAnimAttacker;
        else if (gBattleAnimArgs[0] == ANIM_TARGET)
            battler = gBattleAnimTarget;
        else if (gBattleAnimArgs[0] == ANIM_ATK_PARTNER)
            battler = BATTLE_PARTNER(gBattleAnimAttacker);
        else
            battler = BATTLE_PARTNER(gBattleAnimTarget);

        if ((gBattleAnimArgs[0] == ANIM_TARGET || gBattleAnimArgs[0] == ANIM_DEF_PARTNER)
         && !IsBattlerSpriteVisible(battler))
        {
            DestroyAnimVisualTask(taskId);
            return;
        }

        if (GetBattlerSide(battler) != B_SIDE_PLAYER)
            species = GetMonData(&gEnemyParty[gBattlerPartyIndexes[battler]], MON_DATA_SPECIES);
        else
            species = GetMonData(&gPlayerParty[gBattlerPartyIndexes[battler]], MON_DATA_SPECIES);
    }

    gTasks[taskId].data[0] = gBattleAnimArgs[1];
    gTasks[taskId].data[1] = species;
    gTasks[taskId].data[2] = pan;

    if (species != SPECIES_NONE)
    {
        if (gBattleAnimArgs[1] == DOUBLE_CRY_GROWL)
            PlayCry3(species, pan, CRY_MODE_GROWL_1);
        else
            PlayCry3(species, pan, CRY_MODE_ROAR_1);

        gTasks[taskId].func = SoundTask_PlayDoubleCry_Step;
    }
    else
    {
        DestroyAnimVisualTask(taskId);
    }
}

void SoundTask_PlayDoubleCry_Step(u8 taskId)
{
    u16 species = gTasks[taskId].data[1];
    s8 pan = gTasks[taskId].data[2];

    if (gTasks[taskId].data[9] < 2)
    {
        gTasks[taskId].data[9]++;
    }
    else
    {
        if (gTasks[taskId].data[0] == DOUBLE_CRY_GROWL)
        {
            if (!IsCryPlaying())
            {
                PlayCry3(species, pan, CRY_MODE_GROWL_2);
                DestroyAnimVisualTask(taskId);
            }
        }
        else
        {
            if (!IsCryPlaying())
            {
                PlayCry3(species, pan, CRY_MODE_ROAR_2);
                DestroyAnimVisualTask(taskId);
            }
        }
    }
}

void SoundTask_WaitForCry(u8 taskId)
{
    if (gTasks[taskId].data[9] < 2)
    {
        gTasks[taskId].data[9]++;
    }
    else
    {
        if (!IsCryPlaying())
            DestroyAnimVisualTask(taskId);
    }
}

#define tSpecies data[1]
#define tPan     data[2]
#define tState   data[9]
#define tLastCry data[10]

void SoundTask_PlayCryWithEcho(u8 taskId)
{
    u16 species;
    s8 pan;

    gTasks[taskId].tLastCry = gBattleAnimArgs[0];
    pan = BattleAnimAdjustPanning(SOUND_PAN_ATTACKER);

    if (IsContest())
        species = gContestResources->moveAnim->species;
    else
        species = gAnimBattlerSpecies[gBattleAnimAttacker];

    gTasks[taskId].tSpecies = species;
    gTasks[taskId].tPan = pan;

    if (species != SPECIES_NONE)
        gTasks[taskId].func = SoundTask_PlayCryWithEcho_Step;
    else
        DestroyAnimVisualTask(taskId);
}

void SoundTask_PlayCryWithEcho_Step(u8 taskId)
{
    u16 species = gTasks[taskId].tSpecies;
    s8 pan = gTasks[taskId].tPan;

    switch (gTasks[taskId].tState)
    {
    case 2:
        PlayCry6(species, pan, CRY_MODE_ECHO_START);
        gTasks[taskId].tState++;
        break;
    case 1:
    case 3:
    case 4:
        gTasks[taskId].tState++;
        break;
    case 5:
        if (IsCryPlaying())
            break;
    case 0:
        StopCryAndClearCrySongs();
        gTasks[taskId].tState++;
        break;
    default:
        if (!gTasks[taskId].tLastCry)
            PlayCry6(species, pan, CRY_MODE_ECHO_END);
        else
            PlayCry3(species, pan, CRY_MODE_ECHO_END);

        DestroyAnimVisualTask(taskId);
        break;
    }
}

#undef tSpecies
#undef tPan
#undef tState
#undef tLastCry

void SoundTask_PlaySE1WithPanning(u8 taskId)
{
    u16 songId = gBattleAnimArgs[0];
    s8 pan = BattleAnimAdjustPanning(gBattleAnimArgs[1]);

    PlaySE1WithPanning(songId, pan);
    DestroyAnimVisualTask(taskId);
}

void SoundTask_PlaySE2WithPanning(u8 taskId)
{
    u16 songId = gBattleAnimArgs[0];
    s8 pan = BattleAnimAdjustPanning(gBattleAnimArgs[1]);

    PlaySE2WithPanning(songId, pan);
    DestroyAnimVisualTask(taskId);
}

void SoundTask_AdjustPanningVar(u8 taskId)
{
    s8 targetPan = gBattleAnimArgs[1];
    s8 panIncrement = gBattleAnimArgs[2];
    u16 r9 = gBattleAnimArgs[3];
    s8 sourcePan = BattleAnimAdjustPanning(gBattleAnimArgs[0]);

    targetPan = BattleAnimAdjustPanning(targetPan);
    panIncrement = CalculatePanIncrement(sourcePan, targetPan, panIncrement);

    gTasks[taskId].data[1] = sourcePan;
    gTasks[taskId].data[2] = targetPan;
    gTasks[taskId].data[3] = panIncrement;
    gTasks[taskId].data[5] = r9;
    gTasks[taskId].data[10] = 0;
    gTasks[taskId].data[11] = sourcePan;

    gTasks[taskId].func = SoundTask_AdjustPanningVar_Step;
    gTasks[taskId].func(taskId);
}

void SoundTask_AdjustPanningVar_Step(u8 taskId)
{
    u16 panIncrement = gTasks[taskId].data[3];

    if (gTasks[taskId].data[10]++ == gTasks[taskId].data[5])
    {
        u16 oldPan;

        gTasks[taskId].data[10] = 0;
        oldPan = gTasks[taskId].data[11];
        gTasks[taskId].data[11] = panIncrement + oldPan;
        gTasks[taskId].data[11] = KeepPanInRange(gTasks[taskId].data[11], oldPan);
    }

    gAnimCustomPanning = gTasks[taskId].data[11];

    if (gTasks[taskId].data[11] == gTasks[taskId].data[2])
        DestroyAnimVisualTask(taskId);
}

/*
 * Japanese ROM legacy symbols split the compiler-generated epilogues of these
 * two setup functions into separately named symbols.  Keep those symbols
 * without adding any code bytes.
 */
asm(
".global SoundTask_LoopSEAdjustPanning_Return\n"
".type SoundTask_LoopSEAdjustPanning_Return, %function\n"
".set SoundTask_LoopSEAdjustPanning_Return, SoundTask_LoopSEAdjustPanning + 0x94\n"
".size SoundTask_LoopSEAdjustPanning_Return, 0x1c\n"
".size SoundTask_LoopSEAdjustPanning, 0x94\n"
".global SoundTask_AdjustPanningVar_Return\n"
".type SoundTask_AdjustPanningVar_Return, %function\n"
".set SoundTask_AdjustPanningVar_Return, SoundTask_AdjustPanningVar + 0x78\n"
".size SoundTask_AdjustPanningVar_Return, 0x18\n"
".size SoundTask_AdjustPanningVar, 0x78\n"
".size SoundTask_PlayDoubleCry_Step, 0x84\n"
".size SoundTask_WaitForCry, 0x40\n"
".size SoundTask_PlayCryWithEcho_Step, 0xd4\n"
);
