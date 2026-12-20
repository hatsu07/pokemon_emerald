#if defined(B6389_BATTLE_DOME_INITDOMEFACILITYTRAINERSANDMONS)
typedef unsigned char B6389_u8;
typedef signed char B6389_s8;
typedef unsigned short B6389_u16;
typedef signed short B6389_s16;
typedef unsigned int B6389_u32;
typedef signed int B6389_s32;

#ifdef B6389_BATTLE_DOME_INITDOMEFACILITYTRAINERSANDMONS
extern void *gFacilityTrainerMons;extern void *gFacilityTrainers;extern B6389_u8 gBattleFrontierMons[];extern B6389_u8 gBattleFrontierTrainers[];
void InitDomeFacilityTrainersAndMons(void){gFacilityTrainerMons=gBattleFrontierMons;gFacilityTrainers=gBattleFrontierTrainers;}
#endif
#else
/* Batch5760: matching C functions from original ASM owner battle_dome. */
#if defined(B5774_BATTLE_DOME_GETDOMEBRAINTRAINERPICID)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5774_BATTLE_DOME_GETDOMEBRAINTRAINERPICID)
extern void ReducePlayerPartyToSelectedMons(void);
void GetDomeBrainTrainerPicId(void) { ReducePlayerPartyToSelectedMons(); }



#endif
#endif

#endif /* B6389 ROM-exact matching-C slices */

/* Batch6912: Battle Dome trainer metadata getters. Offsets correspond to
 * byte positions in gTrainers confirmed against the original ASM literals. */
#if defined(B6912_DOME_CALL_BATTLE_DOME_FUNCTION) || defined(B6912_DOME_GET_DOME_BRAIN_TRAINER_CLASS)
typedef unsigned char B6912_u8;
extern B6912_u8 gTrainers[];
#if defined(B6912_DOME_CALL_BATTLE_DOME_FUNCTION)
B6912_u8 CallBattleDomeFunction(void)
{
    return gTrainers[0x64C3];
}
#elif defined(B6912_DOME_GET_DOME_BRAIN_TRAINER_CLASS)
B6912_u8 GetDomeBrainTrainerClass(void)
{
    return gTrainers[0x64C1];
}
#endif
#endif

/* Batch6915: Battle Dome trainer-name selection and copying. */
#if defined(B6915_DOME_COPY_TRAINER_NAME)
typedef unsigned char B6915_u8;
typedef unsigned short B6915_u16;

extern B6915_u8 *gSaveBlock2Ptr;
extern B6915_u8 * volatile gFacilityTrainers;
extern B6915_u8 SetFacilityPtrsGetLevel(void);
extern void CopyDomeBrainTrainerName(B6915_u8 *str);

/* JP: バトルドームのトレーナー名をtrainer IDに応じてコピーする。 */
void CopyDomeTrainerName(B6915_u8 *str, B6915_u16 trainerId)
{
    register unsigned int id asm("r5") = trainerId;
    register int i asm("r4") = 0;
    register B6915_u8 *source asm("r2");
    register unsigned int base asm("r1");
    register unsigned int trainerAddress asm("r0");
    register B6915_u8 *terminator asm("r1");

    SetFacilityPtrsGetLevel();
    if (id == 0x03FE)
    {
        CopyDomeBrainTrainerName(str);
    }
    else
    {
        if (id == 0x03FF)
        {
            source = gSaveBlock2Ptr;
            do
            {
                str[i] = source[i];
                i++;
            } while (i <= 6);
        }
        else if (id <= 0x012B)
        {
            base = (unsigned int)gFacilityTrainers;
            trainerAddress = id * 0x34;
            trainerAddress += base;
            source = (B6915_u8 *)(trainerAddress + 4);
            do
            {
                str[i] = source[i];
                i++;
            } while (i <= 6);
        }
        terminator = str + i;
        *terminator = 0xFF;
    }
}
#endif /* B6915_DOME_COPY_TRAINER_NAME */

/* Batch6916: Battle Dome brain trainer name. */
#if defined(B6916_DOME_COPY_BRAIN_TRAINER_NAME)
typedef unsigned char B6916_u8;
extern const B6916_u8 gStevenTrainerNameAt0x40[] __asm__("gStevenTrainerName+0x40");

void CopyDomeBrainTrainerName(B6916_u8 *str)
{
    register B6916_u8 *dest asm("r3") = str;
    register int i asm("r2") = 0;
    register unsigned int source asm("r4") = (unsigned int)gStevenTrainerNameAt0x40;
    register B6916_u8 *terminator asm("r1");

    /* Match the Thumb add operand order by adding the index to an integer address. */
    do
    {
        dest[i] = *(const B6916_u8 *)(i + source);
        i++;
    } while (i <= 6);
    terminator = dest + i;
    *terminator = 0xFF;
}
#endif /* B6916_DOME_COPY_BRAIN_TRAINER_NAME */

/* Battle Dome opponent setup. */
#if defined(DOME_SET_OPPONENT_ID) || defined(DOME_SET_OPPONENT_GRAPHICS_ID)
#include "core/global.h"

extern u16 gTrainerBattleOpponent_A;

#if defined(DOME_SET_OPPONENT_ID)
extern u16 TrainerIdOfPlayerOpponent(void);

void SetDomeOpponentId(void)
{
    gTrainerBattleOpponent_A = TrainerIdOfPlayerOpponent();
}
#elif defined(DOME_SET_OPPONENT_GRAPHICS_ID)
extern void SetBattleFacilityTrainerGfxId(u16 trainerId, u8 battlerId);

void SetDomeOpponentGraphicsId(void)
{
    SetBattleFacilityTrainerGfxId(gTrainerBattleOpponent_A, 0);
}
#endif
#endif

#if defined(DOME_MAIN_CALLBACK)
#include "core/global.h"

extern void AnimateSprites(void);
extern void BuildOamBuffer(void);
extern void RunTextPrinters(void);
extern bool8 UpdatePaletteFade(void);
extern void RunTasks(void);

void CB2_BattleDome(void)
{
    AnimateSprites();
    BuildOamBuffer();
    RunTextPrinters();
    UpdatePaletteFade();
    RunTasks();
}
#endif

#if defined(DOME_VBLANK_CALLBACK0) || defined(DOME_VBLANK_CALLBACK1)
#include "bg.h"
#include "graphics/scanline_effect.h"

enum
{
    BG_COORD_ADD = 1,
    BG_COORD_SUB = 2,
};

enum
{
    REG_OFFSET_BG0HOFS = 0x10,
    REG_OFFSET_BG0VOFS = 0x12,
    REG_OFFSET_BG1HOFS = 0x14,
    REG_OFFSET_BG1VOFS = 0x16,
    REG_OFFSET_BG2HOFS = 0x18,
    REG_OFFSET_BG2VOFS = 0x1A,
};

extern void SetGpuReg(u8 regOffset, u16 value);
extern void LoadOam(void);
extern void ProcessSpriteCopyRequests(void);
extern void TransferPlttBuffer(void);

#if defined(DOME_VBLANK_CALLBACK0)
void VblankCb0_BattleDome(void)
{
    ChangeBgX(3, 0x80, BG_COORD_ADD);
    ChangeBgY(3, 0x80, BG_COORD_SUB);
    SetGpuReg(REG_OFFSET_BG0HOFS, gBattle_BG0_X);
    SetGpuReg(REG_OFFSET_BG0VOFS, gBattle_BG0_Y);
    SetGpuReg(REG_OFFSET_BG1HOFS, gBattle_BG1_X);
    SetGpuReg(REG_OFFSET_BG1VOFS, gBattle_BG1_Y);
    SetGpuReg(REG_OFFSET_BG2HOFS, gBattle_BG2_X);
    SetGpuReg(REG_OFFSET_BG2VOFS, gBattle_BG2_Y);
    LoadOam();
    ProcessSpriteCopyRequests();
    TransferPlttBuffer();
}
#elif defined(DOME_VBLANK_CALLBACK1)
void VblankCb1_BattleDome(void)
{
    SetGpuReg(REG_OFFSET_BG0HOFS, gBattle_BG0_X);
    SetGpuReg(REG_OFFSET_BG0VOFS, gBattle_BG0_Y);
    SetGpuReg(REG_OFFSET_BG1HOFS, gBattle_BG1_X);
    SetGpuReg(REG_OFFSET_BG1VOFS, gBattle_BG1_Y);
    ChangeBgY(2, 0x80, BG_COORD_SUB);
    ChangeBgY(3, 0x80, BG_COORD_ADD);
    LoadOam();
    ProcessSpriteCopyRequests();
    TransferPlttBuffer();
    ScanlineEffect_InitHBlankDmaTransfer();
}
#endif
#endif

enum { DOME_SAVE_ROUND_OFFSET = 0xCB2 };

#if defined(DOME_BUFFER_ROUND_TEXT) || defined(DOME_BUFFER_OPPONENT_NAME) || defined(DOME_GET_OPPONENT_TRAINER_ID) \
    || defined(DOME_LOOK_UP_TOURNAMENT_SLOT) || defined(DOME_LOOK_UP_TOURNAMENT_ID) \
    || defined(DOME_GET_OPPOSING_NPC_TOURNAMENT_ID) || defined(DOME_SWAP_TRAINERS) \
    || defined(DOME_BUFFER_LAST_WINNER_NAME)
#include "core/global.h"

enum
{
    DOME_SAVE_TOURNAMENT_TRAINERS_OFFSET = 0xD24,
    DOME_TRAINER_ID_MASK = 0x3FF,
    DOME_TRAINER_ID_SHIFT = 22,
};

extern u8 *gSaveBlock2Ptr;

#if defined(DOME_GET_OPPONENT_TRAINER_ID)
extern u32 TournamentIdOfOpponent(u32 round, u32 trainerId);

u16 TrainerIdOfPlayerOpponent(void)
{
    register u8 **saveBlockPtr asm("r0") = &gSaveBlock2Ptr;
    register u8 *saveBlock asm("r4") = *saveBlockPtr;
    register u32 opponent asm("r0");
    register u32 trainerId asm("r0");

    opponent = TournamentIdOfOpponent(*(const u16 *)(saveBlock + DOME_SAVE_ROUND_OFFSET),
                                       DOME_TRAINER_ID_MASK);
    saveBlock += opponent * 4;
    saveBlock += DOME_SAVE_TOURNAMENT_TRAINERS_OFFSET;

    /* Read the packed tournament entry as a halfword before extracting its ID. */
    trainerId = *(const volatile u16 *)saveBlock;
    trainerId <<= DOME_TRAINER_ID_SHIFT;
    trainerId >>= DOME_TRAINER_ID_SHIFT;
    return trainerId;
}
#elif defined(DOME_BUFFER_LAST_WINNER_NAME)
extern void InitDomeFacilityTrainersAndMons(void);
extern void CopyDomeTrainerName(u8 *dest, u16 trainerId);
extern u8 gStringVar1[];

void BufferLastDomeWinnerName(void)
{
    enum { DOME_SAVE_TRAINER_FLAGS_OFFSET = 0xD25, DOME_TRAINER_FLAGS_SHIFT = 29 };
    register s32 index asm("r2");
    register u8 *volatile *saveBlockPtr asm("r3");
    register u32 address asm("r0");
    register u32 flagsOffset asm("r1");
    register u32 flags asm("r0");

    InitDomeFacilityTrainersAndMons();
    index = 0;
    saveBlockPtr = (u8 *volatile *)&gSaveBlock2Ptr;
    address = (u32)*saveBlockPtr;
    flagsOffset = DOME_SAVE_TRAINER_FLAGS_OFFSET;
    address += flagsOffset;
    flags = *(const u8 *)address;
    flags <<= DOME_TRAINER_FLAGS_SHIFT;
    if ((s32)flags < 0)
    {
        register u8 *volatile *savedPtr asm("r4") = saveBlockPtr;
        register u32 savedOffset asm("r3") = flagsOffset;

        do
        {
            register u32 entry asm("r0");
            register u32 byteIndex asm("r1");

            if (++index > 15)
                break;
            entry = (u32)*savedPtr;
            byteIndex = index * 4;
            entry += byteIndex;
            entry += savedOffset;
            flags = *(const u8 *)entry;
            flags <<= DOME_TRAINER_FLAGS_SHIFT;
        } while ((s32)flags < 0);
    }

    {
        register u8 *dest asm("r0") = gStringVar1;
        register u8 *volatile *currentSavePtr asm("r1") = (u8 *volatile *)&gSaveBlock2Ptr;
        register u32 entry asm("r1") = (u32)*currentSavePtr;
        register u32 byteIndex asm("r2") = index * 4;
        register u32 entriesOffset asm("r2");
        register u32 trainerId asm("r1");

        entry += byteIndex;
        entriesOffset = DOME_SAVE_TOURNAMENT_TRAINERS_OFFSET;
        entry += entriesOffset;
        trainerId = *(const u16 *)entry;
        trainerId <<= DOME_TRAINER_ID_SHIFT;
        trainerId >>= DOME_TRAINER_ID_SHIFT;
        CopyDomeTrainerName(dest, trainerId);
    }
}

#elif defined(DOME_SWAP_TRAINERS)
void SwapDomeTrainers(u32 leftIndex, u32 rightIndex, u16 *scores)
{
    enum { DOME_SAVE_TOURNAMENT_MONS_OFFSET = 0xD64 };
    register u32 left asm("r0") = leftIndex;
    register u32 right asm("r1") = rightIndex;
    register u32 scoresAddress asm("r2") = (u32)scores;
    register u32 leftOffset asm("r3") = left << 1;
    register u32 leftIndexBytes asm("r12") = leftOffset;
    register u16 *leftScore asm("r4") = (u16 *)(leftOffset + scoresAddress);
    register u32 savedScore asm("r5") = *leftScore;
    register u32 rightOffset asm("r7") = right << 1;
    register u32 rightIndexBytes asm("r9") = rightOffset;
    register u16 *rightScore asm("r2") = (u16 *)(scoresAddress + rightIndexBytes);
    register u32 otherScore asm("r3") = *rightScore;

    *leftScore = otherScore;
    *rightScore = savedScore;

    {
        register u8 *volatile *saveBlockPtr asm("r2") = (u8 *volatile *)&gSaveBlock2Ptr;
        register u32 saveAddress asm("r5") = (u32)*saveBlockPtr;
        register u32 leftEntryAddress asm("r6") = saveAddress + (left << 2);
        register u32 entriesOffset asm("r3") = DOME_SAVE_TOURNAMENT_TRAINERS_OFFSET;
        register u32 leftEntry asm("r7");
        register u32 savedLeftEntry asm("r10");
        register u32 shiftedId asm("r2");
        register u32 leftTrainerId asm("r8");
        register u32 rightEntryOffset asm("r2");
        register u32 rightEntryAddress asm("r5");
        register u32 rightTrainerId asm("r4");
        register u32 idClearMask asm("r3");
        register u32 updatedLeftEntry asm("r2");
        register u32 entryBits asm("r7");
        register u32 currentRightEntry asm("r2");

        leftEntryAddress += entriesOffset;
        leftEntry = *(const u16 *)leftEntryAddress;
        savedLeftEntry = leftEntry;
        asm("" : "+h"(savedLeftEntry));
        shiftedId = savedLeftEntry;
        asm("" : "+r"(shiftedId));
        shiftedId <<= DOME_TRAINER_ID_SHIFT;
        leftTrainerId = shiftedId;
        asm("" : "+h"(leftTrainerId));

        rightEntryOffset = right << 2;
        rightEntryAddress = saveAddress + rightEntryOffset;
        rightEntryAddress += entriesOffset;
        rightTrainerId = *(const u16 *)rightEntryAddress;
        rightTrainerId <<= DOME_TRAINER_ID_SHIFT;
        rightTrainerId >>= DOME_TRAINER_ID_SHIFT;

        idClearMask = ~(u32)DOME_TRAINER_ID_MASK;
        updatedLeftEntry = idClearMask;
        asm("" : "+r"(updatedLeftEntry));
        entryBits = savedLeftEntry;
        asm("" : "+r"(entryBits));
        updatedLeftEntry &= entryBits;
        updatedLeftEntry |= rightTrainerId;
        *(u16 *)leftEntryAddress = updatedLeftEntry;

        shiftedId = leftTrainerId;
        asm("" : "+r"(shiftedId));
        shiftedId >>= DOME_TRAINER_ID_SHIFT;
        leftTrainerId = shiftedId;
        asm("" : "+h"(leftTrainerId));
        currentRightEntry = *(const volatile u16 *)rightEntryAddress;
        idClearMask &= currentRightEntry;
        entryBits = leftTrainerId;
        idClearMask |= entryBits;
        *(u16 *)rightEntryAddress = idClearMask;
    }

    {
        register u8 *volatile *saveBlockPtr asm("r2") = (u8 *volatile *)&gSaveBlock2Ptr;
        register u8 *volatile *savedBlockPtr asm("r8") = saveBlockPtr;
        register u32 index asm("r3");
        register u32 leftMonOffset asm("r3");
        register u32 rightMonOffset asm("r4");
        register u32 leftMonIndex asm("r7");
        register u32 monsOffset;
        register s32 mon asm("r6");

        leftIndexBytes += left;
        asm("" : "+h"(leftIndexBytes));
        rightIndexBytes += right;
        asm("" : "+h"(rightIndexBytes));
        index = rightIndexBytes;
        asm("" : "+r"(index));
        rightMonOffset = index << 1;
        leftMonIndex = leftIndexBytes;
        leftMonOffset = leftMonIndex << 1;
        monsOffset = DOME_SAVE_TOURNAMENT_MONS_OFFSET;
        mon = 2;

        do
        {
            register u8 *volatile *currentSavePtr asm("r1") = savedBlockPtr;
            register u32 monsAddress asm("r0") = (u32)*currentSavePtr;
            register u32 leftMonAddress asm("r2");
            register u32 leftMon asm("r5");
            register u32 rightMon asm("r1");

            monsAddress += monsOffset;
            leftMonAddress = monsAddress + leftMonOffset;
            leftMon = *(const u16 *)leftMonAddress;
            monsAddress += rightMonOffset;
            rightMon = *(const u16 *)monsAddress;
            *(u16 *)leftMonAddress = rightMon;
            *(u16 *)monsAddress = leftMon;
            rightMonOffset += sizeof(u16);
            leftMonOffset += sizeof(u16);
        } while (--mon >= 0);
    }
}

#elif defined(DOME_GET_OPPOSING_NPC_TOURNAMENT_ID)
extern const u8 gBattleDomeTrainerAndRoundToLastMatchCardNum[];
extern const u8 gBattleDomeTournamentIdToPairedTrainerIds[];
extern u32 BufferDomeWinString(u8 match, u8 *entrants);

u8 GetOpposingNPCTournamentIdByRound(u32 tournamentId, u32 round)
{
    enum { FIRST_MATCH_CARD = 16, TOURNAMENT_BYTE_SHIFT = 24 };
    u8 entrants[2];
    register u32 id asm("r4") = tournamentId;
    register u32 matchIndex asm("r1") = round;
    register const u8 *matchCards asm("r2");
    register u32 pairedIds asm("r0");
    register u32 pair asm("r0");
    register u32 card asm("r0");
    register const volatile u8 *result asm("r0");
    register u32 firstEntrant asm("r0");

    asm("" : "+r"(id));
    id <<= TOURNAMENT_BYTE_SHIFT;
    id >>= TOURNAMENT_BYTE_SHIFT;
    matchIndex <<= TOURNAMENT_BYTE_SHIFT;
    matchIndex >>= TOURNAMENT_BYTE_SHIFT;
    matchCards = gBattleDomeTrainerAndRoundToLastMatchCardNum;
    pairedIds = (u32)gBattleDomeTournamentIdToPairedTrainerIds;
    pairedIds = id + pairedIds;
    pair = *(const u8 *)pairedIds;
    pair >>= 1;
    pair <<= 2;
    matchIndex += pair;
    matchIndex += (u32)matchCards;
    card = *(const u8 *)matchIndex;
    BufferDomeWinString((u8)(card - FIRST_MATCH_CARD), entrants);

    /* Rematerialize the stack address for each result read. */
    result = entrants;
    asm("" : "+r"(result));
    firstEntrant = result[0];
    if (id == firstEntrant)
    {
        result = entrants;
        asm("" : "+r"(result));
        return result[1];
    }
    result = entrants;
    asm("" : "+r"(result));
    return result[0];
}

#elif defined(DOME_LOOK_UP_TOURNAMENT_SLOT) || defined(DOME_LOOK_UP_TOURNAMENT_ID)

#if defined(DOME_LOOK_UP_TOURNAMENT_SLOT)
u32 TrainerIdToDomeTournamentId(u16 trainerId)
#else
u32 TrainerIdToTournamentId(u16 trainerId)
#endif
{
    register u32 target asm("r3") = trainerId;
    register s32 index asm("r2") = 0;
    register u8 *volatile *saveBlockPtr asm("r4") = (u8 *volatile *)&gSaveBlock2Ptr;
    register u32 address asm("r0") = (u32)*saveBlockPtr;
    register u32 entriesOffset asm("r1") = DOME_SAVE_TOURNAMENT_TRAINERS_OFFSET;
    register u32 candidate asm("r0");

    address += entriesOffset;
    candidate = *(const volatile u16 *)address;
    candidate <<= DOME_TRAINER_ID_SHIFT;
    candidate >>= DOME_TRAINER_ID_SHIFT;
    if (candidate != target)
    {
        register u8 *volatile *savedPtr asm("r5") = saveBlockPtr;
        register u32 savedOffset asm("r4") = entriesOffset;

        do
        {
            register u32 entry asm("r0");
            register u32 byteIndex asm("r1");

            if (++index > 15)
                break;
            entry = (u32)*savedPtr;
            byteIndex = index * 4;
            entry += byteIndex;
            entry += savedOffset;
            candidate = *(const volatile u16 *)entry;
            candidate <<= DOME_TRAINER_ID_SHIFT;
            candidate >>= DOME_TRAINER_ID_SHIFT;
        } while (candidate != target);
    }
    return index;
}

#else
typedef u32 bool32;
#include "string_util.h"

extern u8 gStringVar1[];
extern const u8 *const gRoundsStringTable[];

static inline void CopyDomeRoundText(void)
{
    register u8 *dest asm("r0") = gStringVar1;
    register u32 roundNames asm("r2") = (u32)gRoundsStringTable;
    register const u8 *saveBlock asm("r1") = gSaveBlock2Ptr;
    register u32 entry asm("r1");

    entry = *(const u16 *)(saveBlock + DOME_SAVE_ROUND_OFFSET);
    entry <<= 2;
    entry += roundNames;
    StringCopy(dest, *(const u8 *const *)entry);
}

#if defined(DOME_BUFFER_ROUND_TEXT)
void BufferDomeRoundText(void)
{
    CopyDomeRoundText();
}
#elif defined(DOME_BUFFER_OPPONENT_NAME)
extern u8 gStringVar2[];
extern u16 gTrainerBattleOpponent_A;
extern void CopyDomeTrainerName(u8 *str, u16 trainerId);

void BufferDomeOpponentName(void)
{
    CopyDomeRoundText();
    CopyDomeTrainerName(gStringVar2, gTrainerBattleOpponent_A);
}
#endif
#endif
#endif

#if defined(DOME_SAVE_CHALLENGE) || defined(DOME_UPDATE_STREAKS)
#include "core/global.h"

enum
{
    VAR_TEMP_CHALLENGE_STATUS = 0x4000,
    VAR_FRONTIER_BATTLE_MODE = 0x40CE,
    DOME_MAX_STREAK = 999,
};

struct BattleDomeFrontierData
{
    u8 challengeStatus;
    u8 lvlMode : 2;
    u8 challengePaused : 1;
    u8 disableRecordBattle : 1;
    u8 fillerFlags : 4;
    u8 filler02[0x62];
    u16 winStreaks[2][2];
    u16 recordWinStreaks[2][2];
    u16 championships[2][2];
};

struct BattleDomeSaveBlock2
{
    u8 filler0000[0xCA8];
    struct BattleDomeFrontierData frontier;
};

extern struct BattleDomeSaveBlock2 *gSaveBlock2Ptr;

#if defined(DOME_SAVE_CHALLENGE)
extern u16 gSpecialVar_0x8005;
extern u8 VarSet(u16 varId, u16 value);
extern void SaveGameFrontier(void);

void SaveDomeChallenge(void)
{
    gSaveBlock2Ptr->frontier.challengeStatus = gSpecialVar_0x8005;
    VarSet(VAR_TEMP_CHALLENGE_STATUS, 0);
    gSaveBlock2Ptr->frontier.challengePaused = TRUE;
    SaveGameFrontier();
}
#elif defined(DOME_UPDATE_STREAKS)
extern u16 VarGet(u16 varId);

void UpdateDomeStreaks(void)
{
    u8 lvlMode = gSaveBlock2Ptr->frontier.lvlMode;
    u8 battleMode = VarGet(VAR_FRONTIER_BATTLE_MODE);

    if (gSaveBlock2Ptr->frontier.winStreaks[battleMode][lvlMode] < DOME_MAX_STREAK)
        gSaveBlock2Ptr->frontier.winStreaks[battleMode][lvlMode]++;
    if (gSaveBlock2Ptr->frontier.championships[battleMode][lvlMode] < DOME_MAX_STREAK)
        gSaveBlock2Ptr->frontier.championships[battleMode][lvlMode]++;
    if (gSaveBlock2Ptr->frontier.winStreaks[battleMode][lvlMode] >
        gSaveBlock2Ptr->frontier.recordWinStreaks[battleMode][lvlMode])
        gSaveBlock2Ptr->frontier.recordWinStreaks[battleMode][lvlMode] = gSaveBlock2Ptr->frontier.winStreaks[battleMode][lvlMode];
}
#endif
#endif

#if defined(DOME_SELECT_OPPONENT_MON_BITS)
#include "core/global.h"

extern u16 Random(void);
/* The ASM entry points narrow the tournament ID to 16 bits. */
extern u32 SelectOpponentMons_Good(u32 tournamentId, u8 forceSelection);
extern u32 SelectOpponentMons_Bad(u32 tournamentId, u8 forceSelection);

u32 GetDomeTrainerMonCountInBits(u16 tournamentId)
{
    register u32 goodFirstId asm("r4") = tournamentId;
    register u32 badFirstId asm("r5") = goodFirstId;
    u32 selected;

    if (Random() & 1)
    {
        selected = SelectOpponentMons_Good(goodFirstId, 0);
        if (selected == 0)
            selected = SelectOpponentMons_Bad(goodFirstId, 1);
    }
    else
    {
        selected = SelectOpponentMons_Bad(badFirstId, 0);
        if (selected == 0)
            selected = SelectOpponentMons_Good(badFirstId, 1);
    }
    return selected;
}
#endif

#if defined(DOME_GET_TRAINER_MON_IVS)
#include "core/global.h"

u32 GetDomeTrainerMonIvs(u16 trainerId)
{
    register u32 ivs asm("r1") = 3;

    if (trainerId <= 99)
        goto done;
    ivs = 6;
    if (trainerId <= 119)
        goto done;
    ivs = 9;
    if (trainerId <= 139)
        goto done;
    ivs = 12;
    if (trainerId <= 159)
        goto done;
    ivs = 15;
    if (trainerId <= 179)
        goto done;
    ivs = 18;
    if (trainerId <= 199)
        goto done;
    ivs = 31;
    if (trainerId <= 219)
        ivs = 21;

done:
    return ivs;
}
#endif

#if defined(DOME_MON_ICON_CALLBACK)
#include "core/global.h"
#include "graphics/sprite_compat.h"

extern u8 UpdateMonIconFrame(struct Sprite *sprite);

void SpriteCb_MonIcon(struct Sprite *sprite)
{
    if (sprite->data[3] == 0)
        UpdateMonIconFrame(sprite);
}
#endif

#if defined(DOME_SCROLL_MON_ICON_UP) || defined(DOME_SCROLL_MON_ICON_DOWN) || defined(DOME_SCROLL_MON_ICON_LEFT) || defined(DOME_SCROLL_MON_ICON_RIGHT) || defined(DOME_SCROLL_TRAINER_ICON_UP) || defined(DOME_SCROLL_TRAINER_ICON_DOWN) || defined(DOME_SCROLL_TRAINER_ICON_LEFT) || defined(DOME_SCROLL_TRAINER_ICON_RIGHT) || defined(DOME_VERTICAL_SCROLL_ARROW)
#include "core/global.h"
#include "graphics/sprite.h"

typedef void (*SpriteCallback)(struct Sprite *);
#include "graphics/sprite_full_compat.h"

enum
{
    DOME_CARD_SPRITE_COUNT = 16,
    DOME_UNUSED_SPRITE = 0xFF,
};

struct BattleDomeInfoCard
{
    u8 spriteIds[DOME_CARD_SPRITE_COUNT];
    u8 page;
};

extern struct BattleDomeInfoCard *sInfoCard;

#if defined(DOME_SCROLL_MON_ICON_UP) || defined(DOME_SCROLL_MON_ICON_DOWN) || defined(DOME_SCROLL_MON_ICON_LEFT) || defined(DOME_SCROLL_MON_ICON_RIGHT)
extern u8 UpdateMonIconFrame(struct Sprite *sprite);
extern void FreeAndDestroyMonIconSprite(struct Sprite *sprite);
extern void SpriteCb_MonIcon(struct Sprite *sprite);

static inline void AnimateDomeCardMonIcon(struct Sprite *sprite)
{
    if (sprite->data[3] == 0)
        UpdateMonIconFrame(sprite);
}

static inline void FinishDomeCardMonIconScroll(struct Sprite *sprite, s16 frames)
{
    if (++sprite->data[1] == frames)
        sprite->callback = SpriteCb_MonIcon;
}

static inline void RemoveDomeCardMonIcon(struct Sprite *sprite)
{
    sInfoCard->spriteIds[sprite->data[2]] = DOME_UNUSED_SPRITE;
    FreeAndDestroyMonIconSprite(sprite);
}

#if defined(DOME_SCROLL_MON_ICON_UP)
void SpriteCb_MonIconCardScrollUp(struct Sprite *sprite)
{
    register u32 previous asm("r0");
    register u32 y asm("r1");

    AnimateDomeCardMonIcon(sprite);
    previous = (u16)sprite->y;
    y = previous + 4;
    sprite->y = (s16)y;
    if (sprite->data[0] != 0)
    {
        register s32 position asm("r0") = (s16)y;

        if (position >= -16)
            sprite->invisible = FALSE;
        FinishDomeCardMonIconScroll(sprite, 40);
    }
    else
    {
        register s32 position asm("r0") = (s16)y;

        if (position > 175)
            RemoveDomeCardMonIcon(sprite);
    }
}
#elif defined(DOME_SCROLL_MON_ICON_DOWN)
void SpriteCb_MonIconCardScrollDown(struct Sprite *sprite)
{
    register u32 previous asm("r0");
    register u32 y asm("r1");

    AnimateDomeCardMonIcon(sprite);
    previous = (u16)sprite->y;
    y = previous - 4;
    sprite->y = (s16)y;
    if (sprite->data[0] != 0)
    {
        register s32 position asm("r0") = (s16)y;

        if (position <= 176)
            sprite->invisible = FALSE;
        FinishDomeCardMonIconScroll(sprite, 40);
    }
    else
    {
        register s32 position asm("r0") = (s16)y;

        if (position <= -16)
            RemoveDomeCardMonIcon(sprite);
    }
}
#elif defined(DOME_SCROLL_MON_ICON_LEFT)
void SpriteCb_MonIconCardScrollLeft(struct Sprite *sprite)
{
    register u32 previous asm("r0");
    register u32 x asm("r1");

    AnimateDomeCardMonIcon(sprite);
    previous = (u16)sprite->x;
    x = previous + 4;
    sprite->x = (s16)x;
    if (sprite->data[0] != 0)
    {
        register s32 position asm("r0") = (s16)x;

        if (position >= -16)
            sprite->invisible = FALSE;
        FinishDomeCardMonIconScroll(sprite, 64);
    }
    else
    {
        register s32 position asm("r0") = (s16)x;

        if (position > 255)
            RemoveDomeCardMonIcon(sprite);
    }
}
#elif defined(DOME_SCROLL_MON_ICON_RIGHT)
void SpriteCb_MonIconCardScrollRight(struct Sprite *sprite)
{
    register u32 previous asm("r0");
    register u32 x asm("r1");

    AnimateDomeCardMonIcon(sprite);
    previous = (u16)sprite->x;
    x = previous - 4;
    sprite->x = (s16)x;
    if (sprite->data[0] != 0)
    {
        if ((s16)x <= 256)
            sprite->invisible = FALSE;
        FinishDomeCardMonIconScroll(sprite, 64);
    }
    else
    {
        register s32 position asm("r0") = (s16)x;

        if (position <= -16)
            RemoveDomeCardMonIcon(sprite);
    }
}
#endif

#elif defined(DOME_SCROLL_TRAINER_ICON_UP) || defined(DOME_SCROLL_TRAINER_ICON_DOWN) || defined(DOME_SCROLL_TRAINER_ICON_LEFT) || defined(DOME_SCROLL_TRAINER_ICON_RIGHT)
#include "trainer_pokemon_sprites.h"

extern void gPriorityABattleAnimSpriteCallbackDummy(struct Sprite *sprite);

static inline void FinishDomeCardTrainerIconScroll(struct Sprite *sprite, s16 frames)
{
    if (++sprite->data[1] == frames)
        sprite->callback = gPriorityABattleAnimSpriteCallbackDummy;
}

static inline void RemoveDomeCardTrainerIcon(struct Sprite *sprite)
{
    sInfoCard->spriteIds[sprite->data[2]] = DOME_UNUSED_SPRITE;
    FreeAndDestroyTrainerPicSprite((u16)sprite->data[3]);
}

#if defined(DOME_SCROLL_TRAINER_ICON_UP)
void SpriteCb_TrainerIconCardScrollUp(struct Sprite *icon)
{
    register struct Sprite *sprite asm("r2") = icon;
    register u32 previous asm("r0") = (u16)sprite->y;
    register u32 y asm("r1") = previous + 4;

    sprite->y = (s16)y;
    if (sprite->data[0] != 0)
    {
        register s32 position asm("r0") = (s16)y;

        if (position >= -32)
            sprite->invisible = FALSE;
        FinishDomeCardTrainerIconScroll(sprite, 40);
    }
    else
    {
        register s32 position asm("r0") = (s16)y;

        if (position > 191)
            RemoveDomeCardTrainerIcon(sprite);
    }
}
#elif defined(DOME_SCROLL_TRAINER_ICON_DOWN)
void SpriteCb_TrainerIconCardScrollDown(struct Sprite *icon)
{
    register struct Sprite *sprite asm("r2") = icon;
    register u32 previous asm("r0") = (u16)sprite->y;
    register u32 y asm("r1") = previous - 4;

    sprite->y = (s16)y;
    if (sprite->data[0] != 0)
    {
        register s32 position asm("r0") = (s16)y;

        if (position <= 192)
            sprite->invisible = FALSE;
        FinishDomeCardTrainerIconScroll(sprite, 40);
    }
    else
    {
        register s32 position asm("r0") = (s16)y;

        if (position <= -32)
            RemoveDomeCardTrainerIcon(sprite);
    }
}
#elif defined(DOME_SCROLL_TRAINER_ICON_LEFT)
void SpriteCb_TrainerIconCardScrollLeft(struct Sprite *icon)
{
    register struct Sprite *sprite asm("r2") = icon;
    register u32 previous asm("r0") = (u16)sprite->x;
    register u32 x asm("r1") = previous + 4;

    sprite->x = (s16)x;
    if (sprite->data[0] != 0)
    {
        register s32 position asm("r0") = (s16)x;

        if (position >= -32)
            sprite->invisible = FALSE;
        FinishDomeCardTrainerIconScroll(sprite, 64);
    }
    else
    {
        if ((s16)x > 271)
            RemoveDomeCardTrainerIcon(sprite);
    }
}
#elif defined(DOME_SCROLL_TRAINER_ICON_RIGHT)
void SpriteCb_TrainerIconCardScrollRight(struct Sprite *icon)
{
    register struct Sprite *sprite asm("r2") = icon;
    register u32 previous asm("r0") = (u16)sprite->x;
    register u32 x asm("r1") = previous - 4;

    sprite->x = (s16)x;
    if (sprite->data[0] != 0)
    {
        if ((s16)x <= 272)
            sprite->invisible = FALSE;
        FinishDomeCardTrainerIconScroll(sprite, 64);
    }
    else
    {
        register s32 position asm("r0") = (s16)x;

        if (position <= -32)
            RemoveDomeCardTrainerIcon(sprite);
    }
}
#endif

#elif defined(DOME_VERTICAL_SCROLL_ARROW)
#include "core/task.h"

enum { DOME_ARROW_FLAGS_OFFSET = 0x3E };

struct BattleDomeArrowFlags
{
    u8 inUse : 1;
    u8 coordOffsetEnabled : 1;
    u8 invisible : 1;
    u8 : 5;
};

void SpriteCB_VerticalScrollArrow(struct Sprite *arrow)
{
    register struct Sprite *sprite asm("r3") = arrow;
    register s32 taskId asm("r1") = sprite->data[0];
    register struct Task *tasks asm("r2") = gTasks;
    register u32 taskOffset asm("r0") = (u32)taskId * sizeof(*tasks);
    register struct Task *task asm("r1") = (struct Task *)(taskOffset + (u32)tasks);

    if (task->data[3] == 1)
    {
        if (sInfoCard->page != 0)
            goto checkTask;
        goto show;
    }
    else if (sInfoCard->page == 1)
    {
        goto show;
    }

checkTask:
    if (task->data[0] == 2)
    {
        register volatile struct BattleDomeArrowFlags *flags asm("r0") =
            (volatile struct BattleDomeArrowFlags *)((u8 *)sprite + DOME_ARROW_FLAGS_OFFSET);
        flags->invisible = TRUE;
    }
    return;

show:
    {
        register volatile struct BattleDomeArrowFlags *flags asm("r2") =
            (volatile struct BattleDomeArrowFlags *)((u8 *)sprite + DOME_ARROW_FLAGS_OFFSET);
        flags->invisible = FALSE;
    }
}
#endif
#endif

#if defined(DOME_RESTORE_PARTY_HELD_ITEMS)
#include "core/global.h"

#include "pokemon/pokemon_compat.h"

enum
{
    DOME_SAVE_SELECTED_PARTY_OFFSET = 0xCAA,
    DOME_SAVE_PARTY_OFFSET = 0x238,
    DOME_MON_DATA_HELD_ITEM = 0x0C,
};

extern u8 *gSaveBlock1Ptr;
extern u8 *gSaveBlock2Ptr;
extern u8 gSelectedOrderFromParty[];
extern u32 GetMonData(struct PokemonCompat *mon, s32 field, u8 *data);
extern void SetMonData(struct PokemonCompat *mon, s32 field, const void *data);

void RestoreDomePlayerPartyHeldItems(void)
{
    register int i asm("r4") = 0;
    register u8 **saveBlock1Ptr = &gSaveBlock1Ptr;
    register u32 monSize asm("r6") = sizeof(struct PokemonCompat);
    register u32 partyOffset asm("r5") = 0;
    u16 heldItem;

    do
    {
        register u32 orderAddress asm("r1") = (u32)gSaveBlock2Ptr;
        register s32 selected asm("r0") = gSelectedOrderFromParty[i];
        register u32 orderOffset asm("r2");
        register s32 slot asm("r0");
        register u32 savedMonOffset asm("r1");

        selected -= 1;
        selected *= sizeof(u16);
        orderOffset = DOME_SAVE_SELECTED_PARTY_OFFSET;
        orderAddress += orderOffset;
        orderAddress += selected;
        slot = *(const u16 *)orderAddress;
        slot -= 1;
        savedMonOffset = (u32)slot * monSize;
        savedMonOffset += DOME_SAVE_PARTY_OFFSET;
        heldItem = GetMonData((struct PokemonCompat *)(*saveBlock1Ptr + savedMonOffset),
                              DOME_MON_DATA_HELD_ITEM, 0);
        SetMonData((struct PokemonCompat *)(partyOffset + (u32)gPlayerParty),
                   DOME_MON_DATA_HELD_ITEM, &heldItem);
        partyOffset += sizeof(struct PokemonCompat);
    } while (++i <= 1);
}
#endif

#if defined(DOME_SHOW_TOURNEY_TREE) || defined(DOME_SHOW_NONINTERACTIVE_TOURNEY_TREE) || defined(DOME_SHOW_OPPONENT_INFO) || defined(DOME_SHOW_PREVIOUS_TOURNEY_TREE)
#include "core/task.h"
#include "main.h"

extern void CB2_BattleDome(void);
extern void Task_ShowTourneyTree(u8 taskId);

#if defined(DOME_SHOW_PREVIOUS_TOURNEY_TREE)
extern void InitDomeFacilityTrainersAndMons(void);
extern u8 *gSaveBlock2Ptr;

void ShowPreviousDomeResultsTourneyTree(void)
{
    enum
    {
        DOME_SAVE_MODE_FLAGS_OFFSET = 0xCA9,
        DOME_SAVE_PREVIOUS_MODE_OFFSET = 0xD0A,
        DOME_SAVE_MODE_MASK = 3,
    };
    register u8 *volatile *saveBlockPtr asm("r4");
    register u32 saveAddress asm("r2");
    register u32 previousModeOffset asm("r1");
    register u32 previousModeAddress asm("r0");
    register u32 previousMode asm("r1");
    register u32 flagsOffset asm("r0");
    register u32 flagsAddress asm("r2");
    register u32 modeMask asm("r0");
    register u32 flags asm("r3");
    register u32 modeClearMask asm("r0");
    register u32 roundAddress asm("r0");
    register u32 roundOffset asm("r1");
    register s32 zero asm("r4");
    register u32 taskId asm("r0");
    register struct Task *tasks asm("r2");
    register u32 taskOffset asm("r1");
    register struct Task *task asm("r1");

    InitDomeFacilityTrainersAndMons();
    saveBlockPtr = (u8 *volatile *)&gSaveBlock2Ptr;
    saveAddress = (u32)*saveBlockPtr;
    previousModeOffset = DOME_SAVE_PREVIOUS_MODE_OFFSET;
    previousModeAddress = saveAddress + previousModeOffset;
    previousMode = *(const u8 *)previousModeAddress - 1u;
    flagsOffset = DOME_SAVE_MODE_FLAGS_OFFSET;
    flagsAddress = saveAddress + flagsOffset;
    modeMask = DOME_SAVE_MODE_MASK;
    asm("" : "+r"(modeMask));
    previousMode &= modeMask;
    flags = *(const u8 *)flagsAddress;
    modeClearMask = ~(u32)DOME_SAVE_MODE_MASK;
    modeClearMask &= flags;
    modeClearMask |= previousMode;
    *(u8 *)flagsAddress = modeClearMask;

    roundAddress = (u32)*saveBlockPtr;
    roundOffset = DOME_SAVE_ROUND_OFFSET;
    roundAddress += roundOffset;
    zero = 0;
    *(u16 *)roundAddress = 3;
    taskId = CreateTask(Task_ShowTourneyTree, 0);
    tasks = gTasks;
    taskOffset = taskId * sizeof(*tasks);
    task = (struct Task *)(taskOffset + (u32)tasks);
    task->data[0] = zero;
    task->data[1] = zero;
    task->data[2] = 2;
    task->data[4] = 1;
    SetMainCallback2(CB2_BattleDome);
}
#elif defined(DOME_SHOW_OPPONENT_INFO)
extern void Task_ShowOpponentInfo(u8 taskId);
extern u16 TrainerIdOfPlayerOpponent(void);
extern u32 TrainerIdToDomeTournamentId(u16 trainerId);

void ShowDomeOpponentInfo(void)
{
    register u32 taskId asm("r0") = CreateTask(Task_ShowOpponentInfo, 0);
    register struct Task *tasks asm("r1") = gTasks;
    register u32 taskOffset asm("r4") = taskId * sizeof(*tasks);
    register struct Task *task asm("r4") = (struct Task *)(taskOffset + (u32)tasks);
    register s32 zero asm("r5") = 0;
    u16 trainerId;

    task->data[0] = zero;
    trainerId = TrainerIdOfPlayerOpponent();
    task->data[1] = TrainerIdToDomeTournamentId(trainerId);
    task->data[2] = zero;
    task->data[3] = zero;
    SetMainCallback2(CB2_BattleDome);
}
#else

#if defined(DOME_SHOW_TOURNEY_TREE)
void ShowDomeTourneyTree(void)
#else
void ShowNonInteractiveDomeTourneyTree(void)
#endif
{
    register u32 taskId asm("r0") = CreateTask(Task_ShowTourneyTree, 0);
    register struct Task *tasks asm("r2") = gTasks;
    register u32 taskOffset asm("r1") = taskId * sizeof(*tasks);
    register struct Task *task asm("r1") = (struct Task *)(taskOffset + (u32)tasks);
    register s32 zero asm("r2") = 0;

    task->data[0] = zero;
#if defined(DOME_SHOW_TOURNEY_TREE)
    task->data[1] = zero;
#else
    task->data[1] = 1;
#endif
    task->data[2] = 2;
    task->data[4] = zero;
    SetMainCallback2(CB2_BattleDome);
}
#endif

#endif

#if defined(DOME_GET_PLAYER_SEEDED_BEFORE_OPPONENT)
#include "field/event_data_compat.h"

extern u16 gTrainerBattleOpponent_A;
extern u32 TrainerIdToDomeTournamentId(u16 trainerId);

void GetPlayerSeededBeforeOpponent(void)
{
    enum { DOME_PLAYER_TRAINER_ID = 0x3FF };
    register s32 opponentSeed asm("r4") = TrainerIdToDomeTournamentId(gTrainerBattleOpponent_A);
    register s32 playerSeed asm("r0") = TrainerIdToDomeTournamentId(DOME_PLAYER_TRAINER_ID);
    register u16 *result asm("r1");
    register u32 value asm("r0");

    /* Preserve the separate result pointer loads in the original branches. */
    if (opponentSeed > playerSeed)
    {
        result = &gSpecialVar_Result;
        asm("" : "+r"(result));
        value = 1;
    }
    else
    {
        result = &gSpecialVar_Result;
        asm("" : "+r"(result));
        value = 2;
    }
    *result = value;
}
#endif

#if defined(DOME_INIT_OPPONENT_PARTY)
#include "core/global.h"
#include "pokemon/pokemon_compat.h"

extern u32 gPlayerPartyLostHP;
extern u32 sPlayerPartyMaxHP;
extern u16 gTrainerBattleOpponent_A;
extern u32 GetMonData(struct PokemonCompat *mon, s32 field, void *data);
extern u8 CalculatePlayerPartyCount(void);
extern u32 TrainerIdToDomeTournamentId(u16 trainerId);
extern void CreateDomeOpponentMons(u16 tournamentId);

void InitDomeOpponentParty(void)
{
    enum { MON_DATA_MAX_HP = 0x3A };
    register u32 *lostHP asm("r1") = &gPlayerPartyLostHP;
    register struct PokemonCompat *mon asm("r4");
    register u32 *partyMaxHP asm("r5");
    register u32 maxHP asm("r0");
    register u32 accumulatedHP asm("r1");
    u16 tournamentId;

    *lostHP = 0;
    mon = gPlayerParty;
    maxHP = GetMonData(mon, MON_DATA_MAX_HP, NULL);
    partyMaxHP = &sPlayerPartyMaxHP;
    *partyMaxHP = maxHP;
    mon++;
    maxHP = GetMonData(mon, MON_DATA_MAX_HP, NULL);
    accumulatedHP = *partyMaxHP;
    accumulatedHP += maxHP;
    *partyMaxHP = accumulatedHP;
    CalculatePlayerPartyCount();
    tournamentId = TrainerIdToDomeTournamentId(gTrainerBattleOpponent_A);
    CreateDomeOpponentMons(tournamentId);
}
#endif
