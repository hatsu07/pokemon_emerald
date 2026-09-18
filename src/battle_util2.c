typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef unsigned char bool8;

#define NULL ((void *)0)
#define ARRAY_COUNT(array) (sizeof(array) / sizeof((array)[0]))

#define BATTLE_TYPE_DOUBLE 0x00000001
#define BATTLE_TYPE_TRAINER_HILL 0x04000000
#define BATTLE_TYPE_SECRET_BASE 0x08000000

#define BATTLE_BUFFER_LINK_SIZE 0x1000
#define VAR_CURRENT_SECRET_BASE 0x4054

#define B_POSITION_OPPONENT_LEFT 1
#define B_POSITION_OPPONENT_RIGHT 3
#define B_SIDE_OPPONENT 1

#define FRIENDSHIP_EVENT_FAINT_SMALL 6
#define FRIENDSHIP_EVENT_FAINT_LARGE 8

#define STATUS1_SLEEP 0x00000007
#define STATUS1_FREEZE 0x00000020
#define STATUS2_NIGHTMARE 0x08000000

#define ABILITY_EARLY_BIRD 0x30

#define MULTIUSE_STATE 0
#define MULTISTRING_CHOOSER 5

#define B_MSG_WOKE_UP 0
#define B_MSG_WOKE_UP_UPROAR 1
#define B_MSG_DEFROSTED 0

#define B_COMM_TO_CONTROLLER 0
#define REQUEST_STATUS_BATTLE 0x28

#define FREE_AND_SET_NULL(ptr) \
    do {                       \
        Free(ptr);             \
        (ptr) = NULL;          \
    } while (0)

#define FreeTrainerHillBattleStruct FreeDataStruct
#define GetPartyIdFromBattlePartyId pokemon_order_func

struct BattleStruct
{
    u8 filler000[0x60];
    u8 battlerPartyOrders[3];
    u8 filler063[0x2A4 - 0x63];
};

struct BattleResourceSecretBase
{
    u8 data[0xA0];
};

struct BattleResourceFlags
{
    u8 data[0x10];
};

struct BattleResourceBattleScriptsStack
{
    u8 data[0x24];
};

struct BattleResourceBattleCallbackStack
{
    u8 data[0x24];
};

struct BattleResourceBeforeLvlUp
{
    u8 data[0x0C];
};

struct BattleResourceAi
{
    u8 data[0x1C];
};

struct BattleResourceBattleHistory
{
    u8 data[0x54];
};

struct BattleResourceAIScriptsStack
{
    u8 data[0x24];
};

struct BattleResources
{
    struct BattleResourceSecretBase *secretBase;
    struct BattleResourceFlags *flags;
    struct BattleResourceBattleScriptsStack *battleScriptsStack;
    struct BattleResourceBattleCallbackStack *battleCallbackStack;
    struct BattleResourceBeforeLvlUp *beforeLvlUp;
    struct BattleResourceAi *ai;
    struct BattleResourceBattleHistory *battleHistory;
    struct BattleResourceAIScriptsStack *AI_ScriptsStack;
};

struct BattlePokemon
{
    u8 filler00[0x20];
    u8 ability;
    u8 filler21[0x09];
    u8 level;
    u8 filler2B[0x21];
    u32 status1;
    u32 status2;
    u8 filler54[4];
};

struct Pokemon
{
    u8 data[0x64];
};

struct SecretBase
{
    u8 data[0xA0];
};

struct SaveBlock1
{
    u8 filler0000[0x1A9C];
    struct SecretBase secretBases[20];
};

extern u32 gBattleTypeFlags;
extern struct BattleStruct *gBattleStruct;
extern struct BattleResources *gBattleResources;
extern u8 *gLinkBattleSendBuffer;
extern u8 *gLinkBattleRecvBuffer;
extern u8 *gBattleAnimBgTileBuffer;
extern u8 *gBattleAnimBgTilemapBuffer;
extern struct SaveBlock1 *gSaveBlock1Ptr;

extern struct BattlePokemon gBattleMons[];
extern u16 gBattlerPartyIndexes[];
extern struct Pokemon gPlayerParty[];
extern u8 gBattlePartyCurrentOrder[3];
extern u8 gBattleCommunication[];
extern const u8 *gBattlescriptCurrInstr;
extern u8 gActiveBattler;

extern const u8 BattleScript_MoveUsedWokeUp[];
extern const u8 BattleScript_MoveUsedIsAsleep[];
extern const u8 BattleScript_MoveUsedIsFrozen[];
extern const u8 BattleScript_MoveUsedUnfroze[];

extern void InitTrainerHillBattleStruct(void);
extern void FreeDataStruct(void);
extern void *AllocZeroed(u32 size);
extern void Free(void *ptr);
extern u16 VarGet(u16 varId);
extern void CreateSecretBaseEnemyParty(struct SecretBase *secretBase);
extern u8 GetBattlerAtPosition(u8 position);
extern void AdjustFriendship(struct Pokemon *mon, u8 event);
extern u8 GetBattlerSide(u8 battler);
extern u8 pokemon_order_func(u8 partyId);
extern void SwitchPartyMonSlots(u8 id1, u8 id2);
extern bool8 UproarWakeUpCheck(u8 battler);
extern void BattleScriptPushCursor(void);
extern u16 Random(void);
extern void BtlController_EmitSetMonData(
    u8 bufferId,
    u8 request,
    u8 c,
    u8 bytes,
    const void *data);
extern void MarkBattlerForControllerExec(u8 battler);

void AllocateBattleResources(void)
{
    struct BattleResources **resourcesPtr = &gBattleResources;

    if (gBattleTypeFlags & BATTLE_TYPE_TRAINER_HILL)
        InitTrainerHillBattleStruct();

    gBattleStruct = AllocZeroed(sizeof(*gBattleStruct));

    (*resourcesPtr) = AllocZeroed(sizeof(*(*resourcesPtr)));
    (*resourcesPtr)->secretBase = AllocZeroed(sizeof(*(*resourcesPtr)->secretBase));
    (*resourcesPtr)->flags = AllocZeroed(sizeof(*(*resourcesPtr)->flags));
    (*resourcesPtr)->battleScriptsStack = AllocZeroed(sizeof(*(*resourcesPtr)->battleScriptsStack));
    (*resourcesPtr)->battleCallbackStack = AllocZeroed(sizeof(*(*resourcesPtr)->battleCallbackStack));
    (*resourcesPtr)->beforeLvlUp = AllocZeroed(sizeof(*(*resourcesPtr)->beforeLvlUp));
    (*resourcesPtr)->ai = AllocZeroed(sizeof(*(*resourcesPtr)->ai));
    (*resourcesPtr)->battleHistory = AllocZeroed(sizeof(*(*resourcesPtr)->battleHistory));
    (*resourcesPtr)->AI_ScriptsStack = AllocZeroed(sizeof(*(*resourcesPtr)->AI_ScriptsStack));

    gLinkBattleSendBuffer = AllocZeroed(BATTLE_BUFFER_LINK_SIZE);
    gLinkBattleRecvBuffer = AllocZeroed(BATTLE_BUFFER_LINK_SIZE);

    gBattleAnimBgTileBuffer = AllocZeroed(0x2000);
    gBattleAnimBgTilemapBuffer = AllocZeroed(0x1000);

    if (gBattleTypeFlags & BATTLE_TYPE_SECRET_BASE)
    {
        u16 currSecretBaseId = VarGet(VAR_CURRENT_SECRET_BASE);
        CreateSecretBaseEnemyParty(&gSaveBlock1Ptr->secretBases[currSecretBaseId]);
    }
}

void FreeBattleResources(void)
{
    if (gBattleTypeFlags & BATTLE_TYPE_TRAINER_HILL)
        FreeTrainerHillBattleStruct();

    if (gBattleResources != NULL)
    {
        FREE_AND_SET_NULL(gBattleStruct);
        FREE_AND_SET_NULL(gBattleResources->secretBase);
        FREE_AND_SET_NULL(gBattleResources->flags);
        FREE_AND_SET_NULL(gBattleResources->battleScriptsStack);
        FREE_AND_SET_NULL(gBattleResources->battleCallbackStack);
        FREE_AND_SET_NULL(gBattleResources->beforeLvlUp);
        FREE_AND_SET_NULL(gBattleResources->ai);
        FREE_AND_SET_NULL(gBattleResources->battleHistory);
        FREE_AND_SET_NULL(gBattleResources->AI_ScriptsStack);
        FREE_AND_SET_NULL(gBattleResources);
        FREE_AND_SET_NULL(gLinkBattleSendBuffer);
        FREE_AND_SET_NULL(gLinkBattleRecvBuffer);
        FREE_AND_SET_NULL(gBattleAnimBgTileBuffer);
        FREE_AND_SET_NULL(gBattleAnimBgTilemapBuffer);
    }
}

void AdjustFriendshipOnBattleFaint(u8 battler)
{
    u8 opposingBattlerId;

    if (gBattleTypeFlags & BATTLE_TYPE_DOUBLE)
    {
        u8 opposingBattlerId2;
        opposingBattlerId = GetBattlerAtPosition(B_POSITION_OPPONENT_LEFT);
        opposingBattlerId2 = GetBattlerAtPosition(B_POSITION_OPPONENT_RIGHT);
        if (gBattleMons[opposingBattlerId2].level > gBattleMons[opposingBattlerId].level)
            opposingBattlerId = opposingBattlerId2;
    }
    else
    {
        opposingBattlerId = GetBattlerAtPosition(B_POSITION_OPPONENT_LEFT);
    }

    if (gBattleMons[opposingBattlerId].level > gBattleMons[battler].level)
    {
        if (gBattleMons[opposingBattlerId].level - gBattleMons[battler].level > 29)
            AdjustFriendship(&gPlayerParty[gBattlerPartyIndexes[battler]], FRIENDSHIP_EVENT_FAINT_LARGE);
        else
            AdjustFriendship(&gPlayerParty[gBattlerPartyIndexes[battler]], FRIENDSHIP_EVENT_FAINT_SMALL);
    }
    else
    {
        AdjustFriendship(&gPlayerParty[gBattlerPartyIndexes[battler]], FRIENDSHIP_EVENT_FAINT_SMALL);
    }
}

void SwitchPartyOrderInGameMulti(u8 battler, u8 arg1)
{
    if (GetBattlerSide(battler) != B_SIDE_OPPONENT)
    {
        s32 i;
        for (i = 0; i < (int)ARRAY_COUNT(gBattlePartyCurrentOrder); i++)
            gBattlePartyCurrentOrder[i] = *(i + (u8 *)(gBattleStruct->battlerPartyOrders));

        SwitchPartyMonSlots(GetPartyIdFromBattlePartyId(gBattlerPartyIndexes[battler]),
                            GetPartyIdFromBattlePartyId(arg1));

        for (i = 0; i < (int)ARRAY_COUNT(gBattlePartyCurrentOrder); i++)
            *(i + (u8 *)(gBattleStruct->battlerPartyOrders)) = gBattlePartyCurrentOrder[i];
    }
}

u32 BattlePalace_TryEscapeStatus(u8 battler)
{
    u32 effect = 0;

    do
    {
        switch (gBattleCommunication[MULTIUSE_STATE])
        {
        case 0:
            if (gBattleMons[battler].status1 & STATUS1_SLEEP)
            {
                if (UproarWakeUpCheck(battler))
                {
                    gBattleMons[battler].status1 &= ~(STATUS1_SLEEP);
                    gBattleMons[battler].status2 &= ~(STATUS2_NIGHTMARE);
                    BattleScriptPushCursor();
                    gBattleCommunication[MULTISTRING_CHOOSER] = B_MSG_WOKE_UP_UPROAR;
                    gBattlescriptCurrInstr = BattleScript_MoveUsedWokeUp;
                    effect = 2;
                }
                else
                {
                    u32 toSub;

                    if (gBattleMons[battler].ability == ABILITY_EARLY_BIRD)
                        toSub = 2;
                    else
                        toSub = 1;

                    if ((gBattleMons[battler].status1 & STATUS1_SLEEP) < toSub)
                        gBattleMons[battler].status1 &= ~(STATUS1_SLEEP);
                    else
                        gBattleMons[battler].status1 -= toSub;

                    if (gBattleMons[battler].status1 & STATUS1_SLEEP)
                    {
                        gBattlescriptCurrInstr = BattleScript_MoveUsedIsAsleep;
                        effect = 2;
                    }
                    else
                    {
                        gBattleMons[battler].status2 &= ~(STATUS2_NIGHTMARE);
                        BattleScriptPushCursor();
                        gBattleCommunication[MULTISTRING_CHOOSER] = B_MSG_WOKE_UP;
                        gBattlescriptCurrInstr = BattleScript_MoveUsedWokeUp;
                        effect = 2;
                    }
                }
            }
            gBattleCommunication[MULTIUSE_STATE]++;
            break;
        case 1:
            if (gBattleMons[battler].status1 & STATUS1_FREEZE)
            {
                if (Random() % 5 != 0)
                {
                    gBattlescriptCurrInstr = BattleScript_MoveUsedIsFrozen;
                }
                else
                {
                    gBattleMons[battler].status1 &= ~(STATUS1_FREEZE);
                    BattleScriptPushCursor();
                    gBattlescriptCurrInstr = BattleScript_MoveUsedUnfroze;
                    gBattleCommunication[MULTISTRING_CHOOSER] = B_MSG_DEFROSTED;
                }
                effect = 2;
            }
            gBattleCommunication[MULTIUSE_STATE]++;
            break;
        case 2:
            break;
        }
    } while (gBattleCommunication[MULTIUSE_STATE] != 2 && effect == 0);

    if (effect == 2)
    {
        gActiveBattler = battler;
        BtlController_EmitSetMonData(B_COMM_TO_CONTROLLER, REQUEST_STATUS_BATTLE, 0, 4,
                                     &gBattleMons[gActiveBattler].status1);
        MarkBattlerForControllerExec(gActiveBattler);
    }

    return effect;
}
