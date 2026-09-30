#include "core/global.h"
#include "field/callbacks_compat.h"
#include "field/event_data_compat.h"
#include "field/map_grid_compat.h"
#include "field/object_event_full_compat.h"
#include "pokemon/pokemon_api_compat.h"
#include "system/local_time.h"
#include "ui/region_map_compat.h"

u8 GetLeadMonIndex(void);
void CB2_FieldShowRegionMap(void);
void Task_PCTurnOnEffect(u8 taskId);
void PCTurnOnEffect_0(struct Task *task);
void PCTurnOnEffect_1(s16 isScreenOn, s8 dx, s8 dy);
void PCTurnOffEffect(void);
void Task_LotteryCornerComputerEffect(u8 taskId);
void LotteryCornerComputerEffect(struct Task *task);

struct FieldSpecialsSpeciesInfo
{
    u8 pad00[6];
    u8 types[2];
    u8 pad08[20];
};

struct FieldSpecialsDewfordTrend
{
    u16 trendiness : 7;
    u16 maxTrendiness : 7;
    u16 gainingTrendiness : 1;
    u16 padding : 1;
    u16 rand;
};

struct FieldSpecialsDewfordSaveBlock1
{
    u8 padding[0x2e68];
    struct FieldSpecialsDewfordTrend dewfordTrends[5];
};

extern const struct FieldSpecialsSpeciesInfo gSpeciesInfo[];

extern struct ObjectEvent gObjectEvents[];
u8 SpawnSpecialEventObjectParameterized(u8 graphicsId, u8 movementType, u8 localId, s16 x, s16 y, u8 elevation);
void CameraObjectSetFollowedObjectId(u8 spriteId);
u8 GetPlayerAvatarObjectId(void);
void RemoveEventObjectByLocalIdAndMap(u8 localId, u8 mapNum, u8 mapGroup);
u8 GetNature(struct PokemonCompat *pokemon);
u8 CopyMonFavoritePokeblockName(u8 nature, u8 *dest);
extern u8 gStringVar1[];
u32 GetGameStat(u8 statId);
void GetEreaderTrainerName(u8 *dest);
u8 GetPriceReduction(u8 shopType);
extern const u8 sSlotMachineRandomSeeds[];
extern const u8 sSlotMachineIds[];
extern const u8 sSlotMachineServiceDayIds[];

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_SET_FLAG_IN_VAR)
void SetFlagInVar(void)
{
    FlagSet(gSpecialVar_0x8004);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_GET_WEEK_COUNT)
u16 GetWeekCount(void)
{
    u16 weekCount = gLocalTime.days / 7;

    if (weekCount > 9999)
        weekCount = 9999;
    return weekCount;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_GET_LEAD_MON_FRIENDSHIP_SCORE)
u8 GetLeadMonFriendshipScore(void)
{
    struct PokemonCompat *pokemon = &gPlayerParty[GetLeadMonIndex()];

    if (GetMonData(pokemon, 0x20) == 255)
        return 6;
    else if (GetMonData(pokemon, 0x20) >= 200)
        return 5;
    else if (GetMonData(pokemon, 0x20) >= 150)
        return 4;
    else if (GetMonData(pokemon, 0x20) >= 100)
        return 3;
    else if (GetMonData(pokemon, 0x20) >= 50)
        return 2;
    else if (GetMonData(pokemon, 0x20) > 0)
        return 1;
    else
        return 0;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_CB2_FIELD_SHOW_REGION_MAP)
void CB2_FieldShowRegionMap(void)
{
    FieldInitRegionMap(CB2_ReturnToFieldContinueScriptPlayMapMusic);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_FIELD_SHOW_REGION_MAP)
void FieldShowRegionMap(void)
{
    SetMainCallback2(CB2_FieldShowRegionMap);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_DO_LOTTERY_CORNER_COMPUTER_EFFECT)
void DoLotteryCornerComputerEffect(void)
{
    u8 taskId;

    if (FuncIsActiveTask(Task_PCTurnOnEffect) != TRUE)
    {
        taskId = CreateTask(Task_PCTurnOnEffect, 8);
        gTasks[taskId].data[0] = FALSE;
        gTasks[taskId].data[1] = taskId;
        gTasks[taskId].data[2] = 0;
        gTasks[taskId].data[3] = 0;
        gTasks[taskId].data[4] = FALSE;
    }
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_TASK_PC_TURN_ON_EFFECT)
void Task_PCTurnOnEffect(u8 taskId)
{
    struct Task *task = &gTasks[taskId];

    if (!task->data[0])
        PCTurnOnEffect_0(task);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_PC_TURN_ON_EFFECT_0)
void PCTurnOnEffect_0(struct Task *task)
{
    u8 playerDirection;
    s8 dx = 0;
    s8 dy = 0;

    if (task->data[3] == 6)
    {
        task->data[3] = 0;
        playerDirection = GetPlayerFacingDirection();
        switch (playerDirection)
        {
        case DIR_NORTH:
            dx = 0;
            dy = -1;
            break;
        case DIR_WEST:
            dx = -1;
            dy = -1;
            break;
        case DIR_EAST:
            dx = 1;
            dy = -1;
            break;
        default:
            break;
        }
        PCTurnOnEffect_1(task->data[4], dx, dy);
        DrawWholeMapView();
        task->data[4] ^= 1;
        if (++task->data[2] == 5)
            DestroyTask(task->data[1]);
    }
    task->data[3]++;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_PC_TURN_ON_EFFECT_1)
void PCTurnOnEffect_1(s16 isScreenOn, s8 dx, s8 dy)
{
    u16 metatileId = 0;

    if (isScreenOn)
    {
        if (gSpecialVar_0x8004 == 0)
            metatileId = 4;
        else if (gSpecialVar_0x8004 == 1)
            metatileId = 0x25a;
        else if (gSpecialVar_0x8004 == 2)
            metatileId = 0x259;
    }
    else
    {
        if (gSpecialVar_0x8004 == 0)
            metatileId = 5;
        else if (gSpecialVar_0x8004 == 1)
            metatileId = 0x27f;
        else if (gSpecialVar_0x8004 == 2)
            metatileId = 0x27e;
    }
    MapGridSetMetatileIdAt(gSaveBlock1Ptr->pos.x + dx + 7,
                           gSaveBlock1Ptr->pos.y + dy + 7,
                           metatileId | 0xc00);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_DO_PC_TURN_OFF_EFFECT)
void DoPCTurnOffEffect(void)
{
    PCTurnOffEffect();
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_PC_TURN_OFF_EFFECT)
void PCTurnOffEffect(void)
{
    s8 dx = 0;
    s8 dy = 0;
    u16 metatileId = 0;
    u8 playerDirection = GetPlayerFacingDirection();

    switch (playerDirection)
    {
    case DIR_NORTH:
        dx = 0;
        dy = -1;
        break;
    case DIR_WEST:
        dx = -1;
        dy = -1;
        break;
    case DIR_EAST:
        dx = 1;
        dy = -1;
        break;
    default:
        break;
    }

    if (gSpecialVar_0x8004 == 0)
        metatileId = 4;
    else if (gSpecialVar_0x8004 == 1)
        metatileId = 0x25a;
    else if (gSpecialVar_0x8004 == 2)
        metatileId = 0x259;

    MapGridSetMetatileIdAt(gSaveBlock1Ptr->pos.x + dx + 7,
                           gSaveBlock1Ptr->pos.y + dy + 7,
                           metatileId | 0xc00);
    DrawWholeMapView();
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_DO_PC_TURN_ON_EFFECT)
void DoPCTurnOnEffect(void)
{
    u8 taskId;

    if (FuncIsActiveTask(Task_LotteryCornerComputerEffect) != TRUE)
    {
        taskId = CreateTask(Task_LotteryCornerComputerEffect, 8);
        gTasks[taskId].data[0] = FALSE;
        gTasks[taskId].data[1] = taskId;
        gTasks[taskId].data[2] = 0;
        gTasks[taskId].data[3] = 0;
        gTasks[taskId].data[4] = FALSE;
    }
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_TASK_LOTTERY_CORNER_COMPUTER_EFFECT)
void Task_LotteryCornerComputerEffect(u8 taskId)
{
    struct Task *task = &gTasks[taskId];

    if (!task->data[0])
        LotteryCornerComputerEffect(task);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_LOTTERY_CORNER_COMPUTER_EFFECT)
void LotteryCornerComputerEffect(struct Task *task)
{
    if (task->data[3] == 6)
    {
        task->data[3] = 0;
        if (task->data[4])
        {
            MapGridSetMetatileIdAt(18, 8, 0xe9d);
            MapGridSetMetatileIdAt(18, 9, 0xea5);
        }
        else
        {
            MapGridSetMetatileIdAt(18, 8, 0xe58);
            MapGridSetMetatileIdAt(18, 9, 0xe60);
        }
        DrawWholeMapView();
        task->data[4] ^= 1;
        if (++task->data[2] == 5)
            DestroyTask(task->data[1]);
    }
    task->data[3]++;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_END_LOTTERY_CORNER_COMPUTER_EFFECT)
void EndLotteryCornerComputerEffect(void)
{
    MapGridSetMetatileIdAt(18, 8, 0xe9d);
    MapGridSetMetatileIdAt(18, 9, 0xea5);
    DrawWholeMapView();
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_RESET_TRICK_HOUSE_END_ROOM_FLAG)
void ResetTrickHouseEndRoomFlag(void)
{
    u16 *specialVar = &gSpecialVar_0x8004;
    u16 flag = 0x1f5;

    *specialVar = flag;
    FlagSet(flag);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_SET_TRICK_HOUSE_END_ROOM_FLAG)
void SetTrickHouseEndRoomFlag(void)
{
    u16 *specialVar = &gSpecialVar_0x8004;
    u16 flag = 0x1f5;

    *specialVar = flag;
    FlagClear(flag);
}
#endif

extern u8 sPCBoxToSendMon;
extern u8 StorageGetCurrentBox(void);

// Named JP ROM constants used by the PC box full-message helpers.
#define FLAG_SHOWN_BOX_WAS_FULL_MESSAGE 0x08D7
#define VAR_PC_BOX_TO_SEND_MON 0x4036

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_SET_PC_BOX_TO_SEND_MON)
void SetPCBoxToSendMon(u8 boxId)
{
    sPCBoxToSendMon = boxId;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_GET_PC_BOX_TO_SEND_MON)
u16 GetPCBoxToSendMon(void)
{
    return sPCBoxToSendMon;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_SHOULD_SHOW_BOX_WAS_FULL_MESSAGE)
bool8 ShouldShowBoxWasFullMessage(void)
{
    if (!FlagGet(FLAG_SHOWN_BOX_WAS_FULL_MESSAGE))
    {
        if (StorageGetCurrentBox() != VarGet(VAR_PC_BOX_TO_SEND_MON))
        {
            FlagSet(FLAG_SHOWN_BOX_WAS_FULL_MESSAGE);
            return TRUE;
        }
    }
    return FALSE;
}
#endif

struct BoxPokemon;
extern struct BoxPokemon *GetBoxedMonPtr(u8 boxId, u8 monPosition);
extern u32 GetBoxMonData(struct BoxPokemon *boxMon, s32 field, u8 *data);
extern void FlagClear(u16 flag);
extern void VarSet(u16 varId, u16 value);
extern void SetPCBoxToSendMon(u8 boxId);
extern u16 GetPCBoxToSendMon(void);
extern bool8 ShouldShowBoxWasFullMessage(void);

#ifndef IN_BOX_COUNT
#define IN_BOX_COUNT 30
#endif
#ifndef TOTAL_BOXES_COUNT
#define TOTAL_BOXES_COUNT 14
#endif
#ifndef MON_DATA_SPECIES
#define MON_DATA_SPECIES 11
#endif
#ifndef SPECIES_NONE
#define SPECIES_NONE 0
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_IS_DESTINATION_BOX_FULL)
bool8 IsDestinationBoxFull(void)
{
    int box;
    int i;
    SetPCBoxToSendMon(VarGet(VAR_PC_BOX_TO_SEND_MON));
    box = StorageGetCurrentBox();
    do
    {
        for (i = 0; i < IN_BOX_COUNT; i++)
        {
            if (GetBoxMonData(GetBoxedMonPtr(box, i), MON_DATA_SPECIES, 0) == SPECIES_NONE)
            {
                if (GetPCBoxToSendMon() != box)
                    FlagClear(FLAG_SHOWN_BOX_WAS_FULL_MESSAGE);
                VarSet(VAR_PC_BOX_TO_SEND_MON, box);
                return ShouldShowBoxWasFullMessage();
            }
        }

        if (++box == TOTAL_BOXES_COUNT)
            box = 0;
    } while (box != StorageGetCurrentBox());
    return FALSE;
}
#endif

extern u16 Random(void);
extern void SetCurrentAndNextWeather(u8 weather);
extern u8 gStringVar1[];
extern const u8 sAbnormalWeatherMapNumbers_GetName[];
extern const u8 sAbnormalWeatherMapNumbers_HasExpired[];

#define VAR_ABNORMAL_WEATHER_LOCATION 0x4037
#define VAR_ABNORMAL_WEATHER_STEP_COUNTER 0x4038
#define VAR_SHOULD_END_ABNORMAL_WEATHER 0x4039
#define FLAG_DEFEATED_KYOGRE 0x01BE
#define FLAG_DEFEATED_GROUDON 0x01BF
#define ABNORMAL_WEATHER_NONE 0
#define TERRA_CAVE_LOCATIONS 8
#define TERRA_CAVE_LOCATIONS_START 1
#define MARINE_CAVE_LOCATIONS 8
#define MARINE_CAVE_LOCATIONS_START 9
#define WEATHER_SUNNY 2

struct AbnormalWeatherSaveLocationCompat
{
    u8 filler[4];
    s8 mapGroup;
    s8 mapNum;
};

#define ABNORMAL_WEATHER_SAVE1 \
    ((struct AbnormalWeatherSaveLocationCompat *)gSaveBlock1Ptr)

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_CREATE_UNUSUAL_WEATHER_EVENT)
void CreateUnusualWeatherEvent(void)
{
    u16 randomValue = Random();
    VarSet(VAR_ABNORMAL_WEATHER_STEP_COUNTER, 0);

    if (FlagGet(FLAG_DEFEATED_KYOGRE) == TRUE)
    {
        VarSet(VAR_ABNORMAL_WEATHER_LOCATION,
               (randomValue % TERRA_CAVE_LOCATIONS) + TERRA_CAVE_LOCATIONS_START);
    }
    else if (FlagGet(FLAG_DEFEATED_GROUDON) == TRUE)
    {
        VarSet(VAR_ABNORMAL_WEATHER_LOCATION,
               (randomValue % MARINE_CAVE_LOCATIONS) + MARINE_CAVE_LOCATIONS_START);
    }
    else if ((randomValue & 1) == 0)
    {
        randomValue = Random();
        VarSet(VAR_ABNORMAL_WEATHER_LOCATION,
               (randomValue % TERRA_CAVE_LOCATIONS) + TERRA_CAVE_LOCATIONS_START);
    }
    else
    {
        randomValue = Random();
        VarSet(VAR_ABNORMAL_WEATHER_LOCATION,
               (randomValue % MARINE_CAVE_LOCATIONS) + MARINE_CAVE_LOCATIONS_START);
    }
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_GET_UNUSUAL_WEATHER_MAP_NAME_AND_TYPE)
u32 GetUnusualWeatherMapNameAndType(void)
{
    u16 abnormalWeather = VarGet(VAR_ABNORMAL_WEATHER_LOCATION);

    GetMapName(
        gStringVar1,
        sAbnormalWeatherMapNumbers_GetName[abnormalWeather - 1],
        0);

    if (abnormalWeather < MARINE_CAVE_LOCATIONS_START)
        return FALSE;
    else
        return TRUE;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_UNUSUAL_WEATHER_HAS_EXPIRED)
bool8 UnusualWeatherHasExpired(void)
{
    u16 steps = VarGet(VAR_ABNORMAL_WEATHER_STEP_COUNTER);
    u16 abnormalWeather = VarGet(VAR_ABNORMAL_WEATHER_LOCATION);

    if (abnormalWeather == ABNORMAL_WEATHER_NONE)
        return FALSE;

    if (++steps > 999)
    {
        VarSet(VAR_ABNORMAL_WEATHER_STEP_COUNTER, 0);
        if (ABNORMAL_WEATHER_SAVE1->mapGroup == 24)
        {
            switch (ABNORMAL_WEATHER_SAVE1->mapNum)
            {
            case 101:
            case 102:
            case 103:
            case 104:
            case 105:
                VarSet(VAR_SHOULD_END_ABNORMAL_WEATHER, 1);
                return FALSE;
            default:
                break;
            }
        }

        if (ABNORMAL_WEATHER_SAVE1->mapGroup == 0)
        {
            switch (ABNORMAL_WEATHER_SAVE1->mapNum)
            {
            case 52:
            case 54:
            case 55:
            case 56:
                VarSet(VAR_SHOULD_END_ABNORMAL_WEATHER, 1);
                return FALSE;
            default:
                break;
            }
        }

        if (ABNORMAL_WEATHER_SAVE1->mapNum
                == sAbnormalWeatherMapNumbers_HasExpired[abnormalWeather - 1]
            && ABNORMAL_WEATHER_SAVE1->mapGroup == 0)
        {
            return TRUE;
        }
        else
        {
            VarSet(VAR_ABNORMAL_WEATHER_LOCATION, ABNORMAL_WEATHER_NONE);
            return FALSE;
        }
    }
    else
    {
        VarSet(VAR_ABNORMAL_WEATHER_STEP_COUNTER, steps);
        return FALSE;
    }
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_UNUSED_SET_WEATHER_SUNNY)
void Unused_SetWeatherSunny(void)
{
    SetCurrentAndNextWeather(WEATHER_SUNNY);
}
#endif

extern const u8 sPokeMarts[][3];
extern s32 GetRematchIdxByTrainerIdx(s32 trainerIdx);
extern u16 gSpecialVar_0x8004;

#define POKE_MART_COUNT 12
#define TRAINER_REGISTERED_FLAGS_START 0x015C
#define VAR_DISTRIBUTE_EON_TICKET 0x403F

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_GET_MART_EMPLOYEE_OBJECT_EVENT_ID)
u32 GetMartEmployeeObjectEventId(void)
{
    u8 i;

    for (i = 0; i < POKE_MART_COUNT; i++)
    {
        if (ABNORMAL_WEATHER_SAVE1->mapGroup == sPokeMarts[i][0])
        {
            if (ABNORMAL_WEATHER_SAVE1->mapNum == sPokeMarts[i][1])
                return sPokeMarts[i][2];
        }
    }

    return 1;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_IS_TRAINER_REGISTERED)
u32 IsTrainerRegistered(void)
{
    s32 index = GetRematchIdxByTrainerIdx(gSpecialVar_0x8004);

    if (index >= 0)
    {
        if (FlagGet(TRAINER_REGISTERED_FLAGS_START + index) == TRUE)
            return TRUE;
    }

    return FALSE;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_SHOULD_DISTRIBUTE_EON_TICKET)
u32 ShouldDistributeEonTicket(void)
{
    if (!VarGet(VAR_DISTRIBUTE_EON_TICKET))
        return FALSE;

    return TRUE;
}
#endif

extern u32 sBattleTowerMultiBattleTypeFlags;
extern u32 gBattleTypeFlags;
extern u8 sLinkWork37;
extern void Task_ReconnectWithLinkPlayers(u8 taskId);
extern void Task_LinkRetireStatusWithBattleTowerPartner(u8 taskId);
extern u8 bitmask_all_link_players_but_self(void);
extern bool8 SendBlock(u8 unused, const void *src, u16 size);
extern u8 GetBlockReceivedStatus(void);
extern u8 GetMultiplayerId(void);
extern void ResetBlockReceivedFlag(u8 playerId);
extern bool8 IsLinkTaskFinished(void);
extern bool8 ShowFieldAutoScrollMessage(const u8 *str);
extern u16 IsTextPrinterActive(u8 windowId);
extern void SetLinkStandbyCallback(void);
extern void SetCloseLinkCallback(void);
extern void EnableBothScriptContexts(void);
extern u16 gBlockRecvBuffer[4][0x80];
extern u16 gSpecialVar_0x8005;
extern u8 gWirelessCommType;
extern const u8 gText_BattleDome_PartnerRetiredChallengeCanceled[];

#define BATTLE_TOWER_LINK_CONTINUE 0
#define BATTLE_TOWER_LINK_RETIRE 1
#define BATTLE_TOWER_LINKSTAT_CONTINUE 0
#define BATTLE_TOWER_LINKSTAT_BOTH_RETIRE 1
#define BATTLE_TOWER_LINKSTAT_MEMBER_RETIRE 2
#define BATTLE_TOWER_LINKSTAT_LEADER_RETIRE 3

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_BATTLE_TOWER_RECONNECT_LINK)
void BattleTowerReconnectLink(void)
{
    sBattleTowerMultiBattleTypeFlags = gBattleTypeFlags;
    gBattleTypeFlags = 0;

    if (!sLinkWork37)
        CreateTask(Task_ReconnectWithLinkPlayers, 5);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_LINK_RETIRE_STATUS_WITH_BATTLE_TOWER_PARTNER)
void LinkRetireStatusWithBattleTowerPartner(void)
{
    CreateTask(Task_LinkRetireStatusWithBattleTowerPartner, 5);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_TASK_LINK_RETIRE_STATUS_WITH_BATTLE_TOWER_PARTNER)
void Task_LinkRetireStatusWithBattleTowerPartner(u8 taskId)
{
    switch (gTasks[taskId].data[0])
    {
    case 0:
        if (!FuncIsActiveTask(Task_ReconnectWithLinkPlayers))
            gTasks[taskId].data[0]++;
        break;
    case 1:
        if (IsLinkTaskFinished() == TRUE)
        {
            if (GetMultiplayerId() == 0)
            {
                gTasks[taskId].data[0]++;
            }
            else
            {
                SendBlock(
                    bitmask_all_link_players_but_self(),
                    &gSpecialVar_0x8004,
                    sizeof(gSpecialVar_0x8004));
                gTasks[taskId].data[0]++;
            }
        }
        break;
    case 2:
        if (GetBlockReceivedStatus() & 2)
        {
            if (GetMultiplayerId() == 0)
            {
                gSpecialVar_0x8005 = gBlockRecvBuffer[1][0];
                ResetBlockReceivedFlag(1);

                if (gSpecialVar_0x8004 == BATTLE_TOWER_LINK_RETIRE
                 && gSpecialVar_0x8005 == BATTLE_TOWER_LINK_RETIRE)
                    gSpecialVar_Result = BATTLE_TOWER_LINKSTAT_BOTH_RETIRE;
                else if (gSpecialVar_0x8004 == BATTLE_TOWER_LINK_CONTINUE
                      && gSpecialVar_0x8005 == BATTLE_TOWER_LINK_RETIRE)
                    gSpecialVar_Result = BATTLE_TOWER_LINKSTAT_MEMBER_RETIRE;
                else if (gSpecialVar_0x8004 == BATTLE_TOWER_LINK_RETIRE
                      && gSpecialVar_0x8005 == BATTLE_TOWER_LINK_CONTINUE)
                    gSpecialVar_Result = BATTLE_TOWER_LINKSTAT_LEADER_RETIRE;
                else
                    gSpecialVar_Result = BATTLE_TOWER_LINKSTAT_CONTINUE;
            }
            gTasks[taskId].data[0]++;
        }
        break;
    case 3:
        if (IsLinkTaskFinished() == TRUE)
        {
            if (GetMultiplayerId() != 0)
            {
                gTasks[taskId].data[0]++;
            }
            else
            {
                SendBlock(
                    bitmask_all_link_players_but_self(),
                    &gSpecialVar_Result,
                    sizeof(gSpecialVar_Result));
                gTasks[taskId].data[0]++;
            }
        }
        break;
    case 4:
        if (GetBlockReceivedStatus() & 1)
        {
            if (GetMultiplayerId() != 0)
            {
                gSpecialVar_Result = gBlockRecvBuffer[0][0];
                ResetBlockReceivedFlag(0);
                gTasks[taskId].data[0]++;
            }
            else
            {
                gTasks[taskId].data[0]++;
            }
        }
        break;
    case 5:
        if (GetMultiplayerId() == 0)
        {
            if (gSpecialVar_Result == BATTLE_TOWER_LINKSTAT_MEMBER_RETIRE)
                ShowFieldAutoScrollMessage(gText_BattleDome_PartnerRetiredChallengeCanceled);
        }
        else
        {
            if (gSpecialVar_Result == BATTLE_TOWER_LINKSTAT_LEADER_RETIRE)
                ShowFieldAutoScrollMessage(gText_BattleDome_PartnerRetiredChallengeCanceled);
        }
        gTasks[taskId].data[0]++;
        break;
    case 6:
        if (!IsTextPrinterActive(0))
            gTasks[taskId].data[0]++;
        break;
    case 7:
        if (IsLinkTaskFinished() == TRUE)
        {
            SetLinkStandbyCallback();
            gTasks[taskId].data[0]++;
        }
        break;
    case 8:
        if (IsLinkTaskFinished() == TRUE)
            gTasks[taskId].data[0]++;
        break;
    case 9:
        if (gWirelessCommType == 0)
            SetCloseLinkCallback();

        gBattleTypeFlags = sBattleTowerMultiBattleTypeFlags;
        EnableBothScriptContexts();
        DestroyTask(taskId);
        break;
    }
}
#endif


/* sTaskWork1 is the linker-owned alias at gTasks[0].data[0].
 * Consecutive task data blocks are 40 bytes apart, so expose the alias
 * directly as a 20-s16 stride view rather than as struct Task[]. */
extern s16 sTaskWork1[][20];
extern void Task_LoopWingFlapSE(u8 taskId);
extern void Task_CloseBattlePikeCurtain(u8 taskId);
extern void DoRayquazaScene(u8 animId, bool8 endEarly, void (*exitCallback)(void));
extern void CB2_ReturnToFieldContinueScriptPlayMapMusic(void);
extern void PlaySE(u16 songNum);

#define SE_M_WING_ATTACK_JP 0x009D
#define BATTLE_PIKE_CURTAIN_HEIGHT 4
#define BATTLE_PIKE_CURTAIN_WIDTH 3
#define BATTLE_PIKE_CURTAIN_METATILE_START 0x0201
#define FIELD_MAP_OFFSET 7
#define FIELD_METATILE_ROW_WIDTH 8

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_SCRIPT_DO_RAYQUAZA_SCENE)
void Script_DoRayquazaScene(void)
{
    if (!gSpecialVar_0x8004)
        DoRayquazaScene(0, TRUE, CB2_ReturnToFieldContinueScriptPlayMapMusic);
    else
        DoRayquazaScene(1, FALSE, CB2_ReturnToFieldContinueScriptPlayMapMusic);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_LOOP_WING_FLAP_SE)
void LoopWingFlapSE(void)
{
    CreateTask(Task_LoopWingFlapSE, 8);
    PlaySE(SE_M_WING_ATTACK_JP);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_TASK_LOOP_WING_FLAP_SE)
void Task_LoopWingFlapSE(u8 taskId)
{
    s16 *data = sTaskWork1[taskId];

    data[1]++;
    if (data[1] == gSpecialVar_0x8005)
    {
        data[0]++;
        data[1] = 0;
        PlaySE(SE_M_WING_ATTACK_JP);
    }

    if (data[0] == gSpecialVar_0x8004 - 1)
        DestroyTask(taskId);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_CLOSE_BATTLE_PIKE_CURTAIN)
void CloseBattlePikeCurtain(void)
{
    u8 taskId = CreateTask(Task_CloseBattlePikeCurtain, 8);

    gTasks[taskId].data[0] = 4;
    gTasks[taskId].data[1] = 4;
    gTasks[taskId].data[2] = 4;
    gTasks[taskId].data[3] = 0;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_TASK_CLOSE_BATTLE_PIKE_CURTAIN)
void Task_CloseBattlePikeCurtain(u8 taskId)
{
    u8 x, y;
    s16 *data = sTaskWork1[taskId];

    data[data[3]]--;
    if (data[data[3]] == 0)
    {
        for (y = 0; y < BATTLE_PIKE_CURTAIN_HEIGHT; y++)
        {
            for (x = 0; x < BATTLE_PIKE_CURTAIN_WIDTH; x++)
            {
                MapGridSetMetatileIdAt(
                    gSaveBlock1Ptr->pos.x + x + FIELD_MAP_OFFSET - 1,
                    gSaveBlock1Ptr->pos.y + y + FIELD_MAP_OFFSET - 3,
                    (x + BATTLE_PIKE_CURTAIN_METATILE_START)
                        + (y * FIELD_METATILE_ROW_WIDTH)
                        + (data[3] * BATTLE_PIKE_CURTAIN_HEIGHT * FIELD_METATILE_ROW_WIDTH));
            }
        }

        DrawWholeMapView();
        data[3]++;
        if (data[3] == 3)
        {
            DestroyTask(taskId);
            EnableBothScriptContexts();
        }
    }
}
#endif


extern void SetLastHealLocationWarp(u8 healLocationId);
extern const u16 sPokemonCenters_CurrentLocation[];

struct FieldSpecialsHealLocationCompat
{
    u8 filler[0x1C];
    u16 lastHealLocation;
};

#define FIELD_SPECIALS_HEAL_SAVE1 \
    ((struct FieldSpecialsHealLocationCompat *)gSaveBlock1Ptr)

#define FRONTIER_STAGES_PER_CHALLENGE_JP 7
#define TOTAL_PYRAMID_ROUNDS_JP 20
#define DEWFORD_LAST_HEAL_LOCATION_JP 0x0B00
#define HEAL_LOCATION_PETALBURG_CITY_JP 3
#define MAP_UNDEFINED_JP 0xFFFF

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_GET_BATTLE_PYRAMID_HINT)
void GetBattlePyramidHint(void)
{
    gSpecialVar_Result = gSpecialVar_0x8004 / FRONTIER_STAGES_PER_CHALLENGE_JP;
    gSpecialVar_Result -=
        (gSpecialVar_Result / TOTAL_PYRAMID_ROUNDS_JP) * TOTAL_PYRAMID_ROUNDS_JP;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_RESET_HEAL_LOCATION_FROM_DEWFORD)
void ResetHealLocationFromDewford(void)
{
    if (FIELD_SPECIALS_HEAL_SAVE1->lastHealLocation == DEWFORD_LAST_HEAL_LOCATION_JP)
        SetLastHealLocationWarp(HEAL_LOCATION_PETALBURG_CITY_JP);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_IN_POKEMON_CENTER)
u8 InPokemonCenter(void)
{
    s32 i;
    u16 map =
        (ABNORMAL_WEATHER_SAVE1->mapGroup << 8) + ABNORMAL_WEATHER_SAVE1->mapNum;

    for (i = 0; sPokemonCenters_CurrentLocation[i] != MAP_UNDEFINED_JP; i++)
    {
        if (sPokemonCenters_CurrentLocation[i] == map)
            return TRUE;
    }
    return FALSE;
}
#endif


extern const u8 sCounterIncrements[];
extern const u8 sFanClubMemberIds_Gain[];
extern const u8 sFanClubMemberIds_Lose[];
extern u8 gBattleOutcome;
extern const u8 gText_Wallace[];
extern const u8 gText_Steven[];
extern const u8 gText_Brawly[];
extern const u8 gText_Winona[];
extern const u8 gText_Phoebe[];
extern const u8 gText_Glacia[];

extern u8 *StringCopyN(u8 *dest, const u8 *src, u8 n);

struct FieldSpecialsFanClubLinkRecordCompat;

extern void TryLoseFansFromPlayTimeAfterLinkBattle(void);
extern void UpdateTrainerFanClubGameClear(void);
extern u8 TryGainNewFanFromCounter(u8 counter);
extern u16 PlayerGainRandomTrainerFan(void);
extern u16 PlayerLoseRandomTrainerFan(void);
extern u16 GetNumMovedLilycoveFanClubMembers(void);
extern void UpdateMovedLilycoveFanClubMembers(void);
extern bool8 ShouldMoveLilycoveFanClubMember(void);
extern void SetInitialFansOfPlayer(void);
extern void BufferFanClubTrainerName_(struct FieldSpecialsFanClubLinkRecordCompat *records, u8 recordId, u8 trainerId);
extern bool8 DidPlayerGetFirstFans(void);
extern void SetPlayerGotFirstFans(void);

struct FieldSpecialsFanClubSave1Compat
{
    u8 filler[0x141E];
    u16 state;
    u16 loseFanTimer;
};

struct FieldSpecialsFanClubSave2Compat
{
    u8 filler[0x0E];
    u16 playTimeHours;
};

struct FieldSpecialsFanClubLinkRecordCompat
{
    u8 name[16];
};

#define FAN_CLUB_SAVE1 \
    ((struct FieldSpecialsFanClubSave1Compat *)gSaveBlock1Ptr)
#define FAN_CLUB_SAVE2 \
    ((struct FieldSpecialsFanClubSave2Compat *)gSaveBlock2Ptr)
#define FAN_CLUB_LINK_RECORDS \
    ((struct FieldSpecialsFanClubLinkRecordCompat *)((u8 *)gSaveBlock1Ptr + 0x3150))

#define VAR_LILYCOVE_FAN_CLUB_STATE_JP 0x4095

#define FLAG_HIDE_FANCLUB_OLD_LADY_JP 0x0315
#define FLAG_HIDE_FANCLUB_BOY_JP 0x0316
#define FLAG_HIDE_FANCLUB_LITTLE_BOY_JP 0x0317
#define FLAG_HIDE_FANCLUB_LADY_JP 0x0318
#define FLAG_HIDE_LILYCOVE_FAN_CLUB_INTERVIEWER_JP 0x02DA

#define FAN_CLUB_FIRST_FANS_FLAG 0x0080
#define FAN_CLUB_COUNTER_MASK 0x007F
#define FAN_CLUB_MEMBER_MASK 0xFF80
#define FAN_CLUB_COUNTER_MAX 19
#define FAN_CLUB_COUNTER_RESET 20
#define FAN_CLUB_MEMBER_COUNT 8
#define FAN_CLUB_MIN_REMAINING_MEMBERS 1
#define FAN_CLUB_GAIN_THRESHOLD 3
#define FAN_CLUB_STABLE_MEMBER_THRESHOLD 5
#define FAN_CLUB_PLAY_TIME_MAX 999
#define FAN_CLUB_LOSE_INTERVAL_HOURS 12
#define FAN_CLUB_LINK_RECORD_NAME_LENGTH 7
#define EOS_JP 0xFF

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_RESET_FAN_CLUB)
void ResetFanClub(void)
{
    FAN_CLUB_SAVE1->state = 0;
    FAN_CLUB_SAVE1->loseFanTimer = 0;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_TRY_LOSE_FANS_FROM_PLAY_TIME_AFTER_LINK_BATTLE)
void TryLoseFansFromPlayTimeAfterLinkBattle(void)
{
    if (DidPlayerGetFirstFans() != 0)
    {
        UpdateMovedLilycoveFanClubMembers();
        FAN_CLUB_SAVE1->loseFanTimer = FAN_CLUB_SAVE2->playTimeHours;
    }
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_UPDATE_TRAINER_FAN_CLUB_GAME_CLEAR)
void UpdateTrainerFanClubGameClear(void)
{
    if (!((FAN_CLUB_SAVE1->state >> 7) & 1))
    {
        SetPlayerGotFirstFans();
        SetInitialFansOfPlayer();
        FAN_CLUB_SAVE1->loseFanTimer = FAN_CLUB_SAVE2->playTimeHours;
        FlagClear(FLAG_HIDE_FANCLUB_OLD_LADY_JP);
        FlagClear(FLAG_HIDE_FANCLUB_BOY_JP);
        FlagClear(FLAG_HIDE_FANCLUB_LITTLE_BOY_JP);
        FlagClear(FLAG_HIDE_FANCLUB_LADY_JP);
        FlagClear(FLAG_HIDE_LILYCOVE_FAN_CLUB_INTERVIEWER_JP);
        VarSet(VAR_LILYCOVE_FAN_CLUB_STATE_JP, 1);
    }
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_TRY_GAIN_NEW_FAN_FROM_COUNTER)
u8 TryGainNewFanFromCounter(u8 counter)
{
    if (VarGet(VAR_LILYCOVE_FAN_CLUB_STATE_JP) == 2)
    {
        if ((FAN_CLUB_SAVE1->state & FAN_CLUB_COUNTER_MASK) + sCounterIncrements[counter] > FAN_CLUB_COUNTER_MAX)
        {
            if (GetNumMovedLilycoveFanClubMembers() < FAN_CLUB_GAIN_THRESHOLD)
            {
                PlayerGainRandomTrainerFan();
                FAN_CLUB_SAVE1->state &= FAN_CLUB_MEMBER_MASK;
            }
            else
            {
                FAN_CLUB_SAVE1->state =
                    (FAN_CLUB_SAVE1->state & FAN_CLUB_MEMBER_MASK)
                    | FAN_CLUB_COUNTER_RESET;
            }
        }
        else
        {
            FAN_CLUB_SAVE1->state += sCounterIncrements[counter];
        }
    }

    return FAN_CLUB_SAVE1->state & FAN_CLUB_COUNTER_MASK;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_PLAYER_GAIN_RANDOM_TRAINER_FAN)
u16 PlayerGainRandomTrainerFan(void)
{
    u8 i;
    u8 retVal = 0;

    for (i = 0; i < FAN_CLUB_MEMBER_COUNT; i++)
    {
        if (!((FAN_CLUB_SAVE1->state >> sFanClubMemberIds_Gain[i]) & 1))
        {
            retVal = i;
            if ((Random() & 1) != 0)
            {
                FAN_CLUB_SAVE1->state |= 1 << sFanClubMemberIds_Gain[retVal];
                return retVal;
            }
        }
    }

    FAN_CLUB_SAVE1->state |= 1 << sFanClubMemberIds_Gain[retVal];
    return retVal;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_PLAYER_LOSE_RANDOM_TRAINER_FAN)
u16 PlayerLoseRandomTrainerFan(void)
{
    u8 i;
    u8 retVal = 0;

    if (GetNumMovedLilycoveFanClubMembers() == FAN_CLUB_MIN_REMAINING_MEMBERS)
        return 0;

    for (i = 0; i < FAN_CLUB_MEMBER_COUNT; i++)
    {
        if (((FAN_CLUB_SAVE1->state >> sFanClubMemberIds_Lose[i]) & 1) != 0)
        {
            retVal = i;
            if ((Random() & 1) != 0)
            {
                FAN_CLUB_SAVE1->state ^= 1 << sFanClubMemberIds_Lose[retVal];
                return retVal;
            }
        }
    }

    if (((FAN_CLUB_SAVE1->state >> sFanClubMemberIds_Lose[retVal]) & 1))
        FAN_CLUB_SAVE1->state ^= 1 << sFanClubMemberIds_Lose[retVal];

    return retVal;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_GET_NUM_MOVED_LILYCOVE_FAN_CLUB_MEMBERS)
u16 GetNumMovedLilycoveFanClubMembers(void)
{
    u8 i;
    u8 retVal = 0;

    for (i = 0; i < FAN_CLUB_MEMBER_COUNT; i++)
    {
        if (((FAN_CLUB_SAVE1->state >> (i + 8)) & 1) != 0)
            retVal++;
    }

    return retVal;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_UPDATE_MOVED_LILYCOVE_FAN_CLUB_MEMBERS)
void UpdateMovedLilycoveFanClubMembers(void)
{
    u8 i = 0;

    if (FAN_CLUB_SAVE2->playTimeHours < FAN_CLUB_PLAY_TIME_MAX)
    {
        while (TRUE)
        {
            if (GetNumMovedLilycoveFanClubMembers() < FAN_CLUB_STABLE_MEMBER_THRESHOLD)
            {
                FAN_CLUB_SAVE1->loseFanTimer = FAN_CLUB_SAVE2->playTimeHours;
                break;
            }
            else if (i == FAN_CLUB_MEMBER_COUNT)
            {
                break;
            }
            else if (FAN_CLUB_SAVE2->playTimeHours - FAN_CLUB_SAVE1->loseFanTimer < FAN_CLUB_LOSE_INTERVAL_HOURS)
            {
                return;
            }

            PlayerLoseRandomTrainerFan();
            FAN_CLUB_SAVE1->loseFanTimer += FAN_CLUB_LOSE_INTERVAL_HOURS;
            i++;
        }
    }
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_SHOULD_MOVE_LILYCOVE_FAN_CLUB_MEMBER)
bool8 ShouldMoveLilycoveFanClubMember(void)
{
    return (FAN_CLUB_SAVE1->state >> gSpecialVar_0x8004) & 1;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_SET_INITIAL_FANS_OF_PLAYER)
void SetInitialFansOfPlayer(void)
{
    FAN_CLUB_SAVE1->state |= 0x2000;
    FAN_CLUB_SAVE1->state |= 0x0100;
    FAN_CLUB_SAVE1->state |= 0x0400;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_BUFFER_STREAK_TRAINER_TEXT)
void BufferStreakTrainerText(void)
{
    u8 recordId = 0;
    u8 trainerId = 0;

    switch (gSpecialVar_0x8004)
    {
    case 8:
        break;
    case 9:
        break;
    case 10:
        recordId = 0;
        trainerId = 3;
        break;
    case 11:
        recordId = 0;
        trainerId = 1;
        break;
    case 12:
        recordId = 1;
        trainerId = 0;
        break;
    case 13:
        recordId = 0;
        trainerId = 4;
        break;
    case 14:
        recordId = 1;
        trainerId = 5;
        break;
    case 15:
        break;
    }

    BufferFanClubTrainerName_(FAN_CLUB_LINK_RECORDS, recordId, trainerId);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_BUFFER_FAN_CLUB_TRAINER_NAME)
void BufferFanClubTrainerName_(
    struct FieldSpecialsFanClubLinkRecordCompat *records,
    u8 recordId,
    u8 trainerId)
{
    u8 *name = records[recordId].name;

    if (name[0] == EOS_JP)
    {
        switch (trainerId)
        {
        case 0:
            StringCopy(gStringVar1, gText_Wallace);
            break;
        case 1:
            StringCopy(gStringVar1, gText_Steven);
            break;
        case 2:
            StringCopy(gStringVar1, gText_Brawly);
            break;
        case 3:
            StringCopy(gStringVar1, gText_Winona);
            break;
        case 4:
            StringCopy(gStringVar1, gText_Phoebe);
            break;
        case 5:
            StringCopy(gStringVar1, gText_Glacia);
            break;
        default:
            StringCopy(gStringVar1, gText_Wallace);
            break;
        }
    }
    else
    {
        StringCopyN(gStringVar1, name, FAN_CLUB_LINK_RECORD_NAME_LENGTH);
        gStringVar1[FAN_CLUB_LINK_RECORD_NAME_LENGTH] = EOS_JP;
    }
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_UPDATE_TRAINER_FANS_AFTER_LINK_BATTLE)
void UpdateTrainerFansAfterLinkBattle(void)
{
    if (VarGet(VAR_LILYCOVE_FAN_CLUB_STATE_JP) == 2)
    {
        TryLoseFansFromPlayTimeAfterLinkBattle();
        if (gBattleOutcome == 1)
            PlayerGainRandomTrainerFan();
        else
            PlayerLoseRandomTrainerFan();
    }
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_DID_PLAYER_GET_FIRST_FANS)
bool8 DidPlayerGetFirstFans(void)
{
    return (FAN_CLUB_SAVE1->state >> 7) & 1;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_SET_PLAYER_GOT_FIRST_FANS)
void SetPlayerGotFirstFans(void)
{
    FAN_CLUB_SAVE1->state |= FAN_CLUB_FIRST_FANS_FLAG;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_SCRIPT_TRY_GAIN_NEW_FAN_FROM_COUNTER)
u8 Script_TryGainNewFanFromCounter(void)
{
    return TryGainNewFanFromCounter(gSpecialVar_0x8004);
}
#endif


u8 GetRibbonCount(struct PokemonCompat *mon);
void IncrementGameStat(u8 statId);
void TryPutSpotTheCutiesOnAir(struct PokemonCompat *mon, u8 ribbonField);
void SetMonData(struct PokemonCompat *mon, s32 field, const void *data);
u16 GetMonEVCount(struct PokemonCompat *mon);
extern u32 GetMonDataWithExtraArg() __asm__("GetMonData");

#define MON_DATA_EFFORT_RIBBON_JP 0x47
#define GAME_STAT_RECEIVED_RIBBONS_JP 0x2A
#define FLAG_SYS_RIBBON_GET_JP 0x089B
#define NUM_CUTIES_RIBBONS_JP 4
#define MAX_TOTAL_EVS_JP 510

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_LEAD_MON_HAS_EFFORT_RIBBON)
u8 LeadMonHasEffortRibbon(void)
{
    return GetMonDataWithExtraArg(
        &gPlayerParty[GetLeadMonIndex()],
        MON_DATA_EFFORT_RIBBON_JP,
        0);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_GIVE_LEAD_MON_EFFORT_RIBBON)
void GiveLeadMonEffortRibbon(void)
{
    u8 ribbonSet;
    struct PokemonCompat *leadMon;

    IncrementGameStat(GAME_STAT_RECEIVED_RIBBONS_JP);
    FlagSet(FLAG_SYS_RIBBON_GET_JP);
    ribbonSet = TRUE;
    leadMon = &gPlayerParty[GetLeadMonIndex()];
    SetMonData(leadMon, MON_DATA_EFFORT_RIBBON_JP, &ribbonSet);
    if (GetRibbonCount(leadMon) > NUM_CUTIES_RIBBONS_JP)
        TryPutSpotTheCutiesOnAir(leadMon, MON_DATA_EFFORT_RIBBON_JP);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_ARE_LEAD_MON_EVS_MAXED_OUT)
u8 Special_AreLeadMonEVsMaxedOut(void)
{
    if (GetMonEVCount(&gPlayerParty[GetLeadMonIndex()]) >= MAX_TOTAL_EVS_JP)
        return TRUE;

    return FALSE;
}
#endif


void CreateMon(struct PokemonCompat *mon, u16 species, u8 level, u8 fixedIV,
               u8 hasFixedPersonality, u32 fixedPersonality,
               u8 otIdType, u32 fixedOtId);
u16 GetStarterPokemon(u16 starterId);
u8 CalculatePlayerPartyCount(void);
u8 CheckFreePokemonStorageSpace(void);
u8 CheckPartyPokerus(struct PokemonCompat *party, u8 selection);
void SetCameraPanningCallback(void (*callback)(void));
void SetCameraPanning(s16 x, s16 y);
void InstallCameraPanAheadCallback(void);
u8 GetLastUsedWarpMapType(void);
u8 IsMapTypeOutdoors(u8 mapType);
void SetSav1Weather(u8 weather);
void Task_ShakeCamera(u8 taskId);
void StopCameraShake(u8 taskId);
extern u16 gSpecialVar_0x8006;
extern u16 gSpecialVar_0x8007;

struct FieldSpecialsCurrentMapCompat
{
    u8 filler[4];
    u16 currentMap;
};

#define FIELD_SPECIALS_CURRENT_MAP_SAVE1 \
    ((struct FieldSpecialsCurrentMapCompat *)gSaveBlock1Ptr)

#define FLAG_RUSTURF_TUNNEL_OPENED_JP 0x00C7
#define FLAG_HIDE_RUSTURF_TUNNEL_ROCK_1_JP 0x03A3
#define FLAG_HIDE_RUSTURF_TUNNEL_ROCK_2_JP 0x03A4
#define VAR_RUSTURF_TUNNEL_STATE_JP 0x409A
#define MAP_RUSTURF_TUNNEL_PACKED_JP 0x0418
#define FLAG_SYS_SHOAL_ITEM_JP 0x08BF
#define SPECIES_ZIGZAGOON_JP 0x0120
#define USE_RANDOM_IVS_JP 0x20
#define MON_DATA_ABILITY_NUM_JP 0x2E
#define MON_DATA_MOVE1_JP 0x0D
#define MON_DATA_MOVE2_JP 0x0E
#define MON_DATA_MOVE3_JP 0x0F
#define MON_DATA_MOVE4_JP 0x10
#define MOVE_TACKLE_JP 0x21
#define VAR_STARTER_MON_JP 0x4023
#define MON_DATA_SPECIES_OR_EGG_JP 0x41
#define SPECIES_EGG_JP 0x019C
#define POKERUS_PARTY_MASK_JP 0x3F
#define SE_M_STRENGTH_JP 0xD6
#define FLAG_HIDDEN_ITEM_ROUTE_116_BLACK_GLASSES_JP 0x0254
#define WEATHER_ROUTE119_CYCLE_JP 0x14
#define WEATHER_ROUTE123_CYCLE_JP 0x15

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_TRY_UPDATE_RUSTURF_TUNNEL_STATE)
u8 TryUpdateRusturfTunnelState(void)
{
    if (!FlagGet(FLAG_RUSTURF_TUNNEL_OPENED_JP)
        && FIELD_SPECIALS_CURRENT_MAP_SAVE1->currentMap == MAP_RUSTURF_TUNNEL_PACKED_JP)
    {
        if (FlagGet(FLAG_HIDE_RUSTURF_TUNNEL_ROCK_1_JP))
        {
            VarSet(VAR_RUSTURF_TUNNEL_STATE_JP, 4);
            return TRUE;
        }
        else if (FlagGet(FLAG_HIDE_RUSTURF_TUNNEL_ROCK_2_JP))
        {
            VarSet(VAR_RUSTURF_TUNNEL_STATE_JP, 5);
            return TRUE;
        }
    }

    return FALSE;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_SET_SHOAL_ITEM_FLAG)
void SetShoalItemFlag(u16 unused)
{
    FlagSet(FLAG_SYS_SHOAL_ITEM_JP);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_PUT_ZIGZAGOON_IN_PLAYER_PARTY)
void PutZigzagoonInPlayerParty(void)
{
    u16 monData;

    CreateMon(&gPlayerParty[0], SPECIES_ZIGZAGOON_JP, 7, USE_RANDOM_IVS_JP,
              FALSE, 0, 0, 0);
    monData = TRUE;
    SetMonData(&gPlayerParty[0], MON_DATA_ABILITY_NUM_JP, &monData);
    monData = MOVE_TACKLE_JP;
    SetMonData(&gPlayerParty[0], MON_DATA_MOVE1_JP, &monData);
    monData = 0;
    SetMonData(&gPlayerParty[0], MON_DATA_MOVE2_JP, &monData);
    SetMonData(&gPlayerParty[0], MON_DATA_MOVE3_JP, &monData);
    SetMonData(&gPlayerParty[0], MON_DATA_MOVE4_JP, &monData);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_IS_STARTER_IN_PARTY)
u8 IsStarterInParty(void)
{
    u8 i;
    u16 starter = GetStarterPokemon(VarGet(VAR_STARTER_MON_JP));
    u8 partyCount = CalculatePlayerPartyCount();

    for (i = 0; i < partyCount; i++)
    {
        if (GetMonDataWithExtraArg(&gPlayerParty[i], MON_DATA_SPECIES_OR_EGG_JP, 0) == starter)
            return TRUE;
    }

    return FALSE;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_SCRIPT_CHECK_FREE_POKEMON_STORAGE_SPACE)
u8 ScriptCheckFreePokemonStorageSpace(void)
{
    return CheckFreePokemonStorageSpace();
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_IS_POKERUS_IN_PARTY)
u8 IsPokerusInParty(void)
{
    if (!CheckPartyPokerus(gPlayerParty, POKERUS_PARTY_MASK_JP))
        return FALSE;

    return TRUE;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_SHAKE_CAMERA)
void ShakeCamera(void)
{
    u8 taskId = CreateTask(Task_ShakeCamera, 9);

    gTasks[taskId].data[0] = gSpecialVar_0x8005;
    gTasks[taskId].data[1] = 0;
    gTasks[taskId].data[2] = gSpecialVar_0x8006;
    gTasks[taskId].data[3] = gSpecialVar_0x8007;
    gTasks[taskId].data[4] = gSpecialVar_0x8004;
    SetCameraPanningCallback(0);
    PlaySE(SE_M_STRENGTH_JP);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_TASK_SHAKE_CAMERA)
void Task_ShakeCamera(u8 taskId)
{
    s16 *data = sTaskWork1[taskId];

    data[1]++;
    if (data[1] % data[3] == 0)
    {
        data[1] = 0;
        data[2]--;
        data[0] = -data[0];
        data[4] = -data[4];
        SetCameraPanning(data[0], data[4]);
        if (data[2] == 0)
        {
            StopCameraShake(taskId);
            InstallCameraPanAheadCallback();
        }
    }
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_STOP_CAMERA_SHAKE)
void StopCameraShake(u8 taskId)
{
    DestroyTask(taskId);
    EnableBothScriptContexts();
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_FOUND_BLACK_GLASSES)
u8 FoundBlackGlasses(void)
{
    return FlagGet(FLAG_HIDDEN_ITEM_ROUTE_116_BLACK_GLASSES_JP);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_SET_ROUTE119_WEATHER)
void SetRoute119Weather(void)
{
    if (IsMapTypeOutdoors(GetLastUsedWarpMapType()) != TRUE)
        SetSav1Weather(WEATHER_ROUTE119_CYCLE_JP);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_SET_ROUTE123_WEATHER)
void SetRoute123Weather(void)
{
    if (IsMapTypeOutdoors(GetLastUsedWarpMapType()) != TRUE)
        SetSav1Weather(WEATHER_ROUTE123_CYCLE_JP);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_GET_LEAD_MON_INDEX)
u8 GetLeadMonIndex(void)
{
    u8 i;
    u8 partyCount = CalculatePlayerPartyCount();

    for (i = 0; i < partyCount; i++)
    {
        if (GetMonDataWithExtraArg(&gPlayerParty[i], MON_DATA_SPECIES_OR_EGG_JP, 0) != SPECIES_EGG_JP
         && GetMonDataWithExtraArg(&gPlayerParty[i], MON_DATA_SPECIES_OR_EGG_JP, 0) != 0)
            return i;
    }

    return 0;
}
#endif


extern u8 gStringVar2[];
extern const u8 gMoveNames[][8];
u8 CountDigits(u32 number);
s32 StringCompare(const u8 *str1, const u8 *str2);
void TV_PrintIntToStringVar(u8 stringVar);
u16 ItemIdToBattleMoveId(u16 itemId);
u16 mevent_081445C0(u8 stat);
void AGBAssert(const u8 *file, s32 line, const u8 *expr, s32 stop);
extern const u8 sAssertFileName_ScrTool[];
extern const u8 sAssertExpression_Zero[];

#define VAR_PACIFIDLOG_TM_RECEIVED_DAY_JP 0x40C2
#define MON_DATA_OT_NAME_JP 7
#define CHAR_ZERO_JP 0xA1
#define STR_CONV_MODE_LEFT_ALIGN_JP 0
#define ITEM_TM01_JP 0x0121
#define ITEM_HM08_JP 0x015A
#define MON_DATA_SANITY_IS_BAD_EGG_JP 4
#define MAP_BATTLE_TOWER_MULTI_ROOM_PACKED_JP 0x0F1A
#define VAR_FRONTIER_BATTLE_MODE_JP 0x40CE
#define FRONTIER_MODE_MULTIS_JP 2

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_SCRIPT_GET_PARTY_MON_SPECIES)
u16 ScriptGetPartyMonSpecies(void)
{
    return GetMonDataWithExtraArg(
        &gPlayerParty[gSpecialVar_0x8004],
        MON_DATA_SPECIES_OR_EGG_JP,
        0);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_TRY_INIT_BATTLE_TOWER_AWARD_MAN_OBJECT_EVENT)
void TryInitBattleTowerAwardManObjectEvent(void)
{
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_GET_DAYS_UNTIL_PACIFIDLOG_TM_AVAILABLE)
u16 GetDaysUntilPacifidlogTMAvailable(void)
{
    u16 receivedDay = VarGet(VAR_PACIFIDLOG_TM_RECEIVED_DAY_JP);

    if (gLocalTime.days - receivedDay >= 7)
        return 0;
    if (gLocalTime.days < 0)
        return 8;
    return 7 - (gLocalTime.days - receivedDay);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_SET_PACIFIDLOG_TM_RECEIVED_DAY)
u16 SetPacifidlogTMReceivedDay(void)
{
    VarSet(VAR_PACIFIDLOG_TM_RECEIVED_DAY_JP, gLocalTime.days);
    return gLocalTime.days;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_MON_OT_NAME_MATCHES_PLAYER)
u8 MonOTNameMatchesPlayer(void)
{
    GetMonDataWithExtraArg(
        &gPlayerParty[gSpecialVar_0x8004],
        MON_DATA_OT_NAME_JP,
        gStringVar1);

    if (!StringCompare((u8 *)gSaveBlock2Ptr, gStringVar1))
        return FALSE;

    return TRUE;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_BUFFER_LOTTO_TICKET_NUMBER)
void BufferLottoTicketNumber(void)
{
    if (gSpecialVar_Result >= 10000)
    {
        TV_PrintIntToStringVar(0);
    }
    else if (gSpecialVar_Result >= 1000)
    {
        gStringVar1[0] = CHAR_ZERO_JP;
        ConvertIntToDecimalStringN(
            gStringVar1 + 1,
            gSpecialVar_Result,
            STR_CONV_MODE_LEFT_ALIGN_JP,
            CountDigits(gSpecialVar_Result));
    }
    else if (gSpecialVar_Result >= 100)
    {
        gStringVar1[0] = CHAR_ZERO_JP;
        gStringVar1[1] = CHAR_ZERO_JP;
        ConvertIntToDecimalStringN(
            gStringVar1 + 2,
            gSpecialVar_Result,
            STR_CONV_MODE_LEFT_ALIGN_JP,
            CountDigits(gSpecialVar_Result));
    }
    else if (gSpecialVar_Result >= 10)
    {
        gStringVar1[0] = CHAR_ZERO_JP;
        gStringVar1[1] = CHAR_ZERO_JP;
        gStringVar1[2] = CHAR_ZERO_JP;
        ConvertIntToDecimalStringN(
            gStringVar1 + 3,
            gSpecialVar_Result,
            STR_CONV_MODE_LEFT_ALIGN_JP,
            CountDigits(gSpecialVar_Result));
    }
    else
    {
        gStringVar1[0] = CHAR_ZERO_JP;
        gStringVar1[1] = CHAR_ZERO_JP;
        gStringVar1[2] = CHAR_ZERO_JP;
        gStringVar1[3] = CHAR_ZERO_JP;
        ConvertIntToDecimalStringN(
            gStringVar1 + 4,
            gSpecialVar_Result,
            STR_CONV_MODE_LEFT_ALIGN_JP,
            CountDigits(gSpecialVar_Result));
    }
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_GET_MYSTERY_GIFT_CARD_STAT)
u16 GetMysteryGiftCardStat(void)
{
    switch (gSpecialVar_Result)
    {
    case 0:
        return mevent_081445C0(3);
    case 1:
        return mevent_081445C0(4);
    case 2:
        return mevent_081445C0(0);
    case 3:
        return mevent_081445C0(1);
    case 4:
        return mevent_081445C0(2);
    default:
        AGBAssert(sAssertFileName_ScrTool, 0xB14, sAssertExpression_Zero, 1);
        return 0;
    }
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_BUFFER_TMHM_MOVE_NAME)
u8 BufferTMHMMoveName(void)
{
    if ((u16)(gSpecialVar_0x8004 - ITEM_TM01_JP)
        <= (ITEM_HM08_JP - ITEM_TM01_JP))
    {
        StringCopy(
            gStringVar2,
            gMoveNames[ItemIdToBattleMoveId(gSpecialVar_0x8004)]);
        return TRUE;
    }

    return FALSE;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_IS_BAD_EGG_IN_PARTY)
u8 IsBadEggInParty(void)
{
    u8 partyCount = CalculatePlayerPartyCount();
    u8 i;

    for (i = 0; i < partyCount; i++)
    {
        if (GetMonData(&gPlayerParty[i], MON_DATA_SANITY_IS_BAD_EGG_JP) == TRUE)
            return TRUE;
    }

    return FALSE;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_IN_MULTI_BATTLE_ROOM)
u8 InMultiBattleRoom(void)
{
    if (FIELD_SPECIALS_CURRENT_MAP_SAVE1->currentMap == MAP_BATTLE_TOWER_MULTI_ROOM_PACKED_JP
        && VarGet(VAR_FRONTIER_BATTLE_MODE_JP) == FRONTIER_MODE_MULTIS_JP)
        return TRUE;

    return FALSE;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_OFFSET_CAMERA_FOR_BATTLE)
void OffsetCameraForBattle(void)
{
    SetCameraPanningCallback(0);
    SetCameraPanning(8, 0);
}
#endif


struct WindowTemplate;

extern u16 sLilycoveDeptStore_NeverRead;
extern u16 sLilycoveDeptStore_DefaultFloorChoice;
extern u8 sTutorMoveAndElevatorWindowId;
extern const struct WindowTemplate sWindowTemplate_ElevatorFloor;
extern const u8 *const sDeptStoreFloorNames[];
extern const u16 sElevatorWindowTiles_Ascending[][3];
extern const u16 sElevatorWindowTiles_Descending[][3];
extern const u8 sElevatorTripLength[];
extern const u8 sElevatorLightCycles[];
extern const u8 gText_ElevatorNowOn[];

void SetStandardWindowBorderStyle(u8 windowId, bool8 copyToVram);
void Task_MoveElevator(u8 taskId);
void FieldSpecial_MoveElevatorWindowLights(u16 floorDelta, u8 descending);
void MoveElevatorWindowLights(u8 taskId);

struct FieldSpecialsElevatorSave1Compat
{
    u8 filler[0x14];
    s8 dynamicWarpMapGroup;
    s8 dynamicWarpMapNum;
};

#define FIELD_SPECIALS_ELEVATOR_SAVE1 \
    ((struct FieldSpecialsElevatorSave1Compat *)gSaveBlock1Ptr)

#define VAR_DEPT_STORE_FLOOR_JP 0x4043
#define MAP_GROUP_LILYCOVE_DEPT_STORE_JP 0x0D
#define MAP_NUM_LILYCOVE_DEPT_STORE_1F_JP 0x10
#define MAP_NUM_LILYCOVE_DEPT_STORE_2F_JP 0x11
#define MAP_NUM_LILYCOVE_DEPT_STORE_3F_JP 0x12
#define MAP_NUM_LILYCOVE_DEPT_STORE_4F_JP 0x13
#define MAP_NUM_LILYCOVE_DEPT_STORE_5F_JP 0x14
#define MAP_NUM_LILYCOVE_DEPT_STORE_ROOFTOP_JP 0x15
#define DEPT_STORE_FLOORNUM_1F_JP 4
#define DEPT_STORE_FLOORNUM_2F_JP 5
#define DEPT_STORE_FLOORNUM_3F_JP 6
#define DEPT_STORE_FLOORNUM_4F_JP 7
#define DEPT_STORE_FLOORNUM_5F_JP 8
#define DEPT_STORE_FLOORNUM_ROOFTOP_JP 15
#define MAX_ELEVATOR_TRIP_JP 9
#define SE_ELEVATOR_JP 0x59
#define SE_DING_DONG_JP 0x49
#define ELEVATOR_WINDOW_HEIGHT_JP 3
#define ELEVATOR_WINDOW_WIDTH_JP 3
#define ELEVATOR_LIGHT_STAGES_JP 3
#define ELEVATOR_MAP_X_JP 8
#define ELEVATOR_MAP_Y_JP 7
#define MAPGRID_IMPASSABLE_JP 0x0C00
#define ELEVATOR_FONT_JP 1
#define ELEVATOR_TEXT_SPEED_JP 0xFF
#define COPYWIN_FULL_JP 3

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_SET_DEPARTMENT_STORE_FLOOR_VAR)
void SetDepartmentStoreFloorVar(void)
{
    u8 deptStoreFloor;

    switch (FIELD_SPECIALS_ELEVATOR_SAVE1->dynamicWarpMapNum)
    {
    case MAP_NUM_LILYCOVE_DEPT_STORE_1F_JP:
        deptStoreFloor = DEPT_STORE_FLOORNUM_1F_JP;
        break;
    case MAP_NUM_LILYCOVE_DEPT_STORE_2F_JP:
        deptStoreFloor = DEPT_STORE_FLOORNUM_2F_JP;
        break;
    case MAP_NUM_LILYCOVE_DEPT_STORE_3F_JP:
        deptStoreFloor = DEPT_STORE_FLOORNUM_3F_JP;
        break;
    case MAP_NUM_LILYCOVE_DEPT_STORE_4F_JP:
        deptStoreFloor = DEPT_STORE_FLOORNUM_4F_JP;
        break;
    case MAP_NUM_LILYCOVE_DEPT_STORE_5F_JP:
        deptStoreFloor = DEPT_STORE_FLOORNUM_5F_JP;
        break;
    case MAP_NUM_LILYCOVE_DEPT_STORE_ROOFTOP_JP:
        deptStoreFloor = DEPT_STORE_FLOORNUM_ROOFTOP_JP;
        break;
    default:
        deptStoreFloor = DEPT_STORE_FLOORNUM_1F_JP;
        break;
    }

    VarSet(VAR_DEPT_STORE_FLOOR_JP, deptStoreFloor);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_GET_DEPT_STORE_DEFAULT_FLOOR_CHOICE)
u16 GetDeptStoreDefaultFloorChoice(void)
{
    sLilycoveDeptStore_NeverRead = 0;
    sLilycoveDeptStore_DefaultFloorChoice = 0;

    if (FIELD_SPECIALS_ELEVATOR_SAVE1->dynamicWarpMapGroup == MAP_GROUP_LILYCOVE_DEPT_STORE_JP)
    {
        switch (FIELD_SPECIALS_ELEVATOR_SAVE1->dynamicWarpMapNum)
        {
        case MAP_NUM_LILYCOVE_DEPT_STORE_5F_JP:
            sLilycoveDeptStore_NeverRead = 0;
            sLilycoveDeptStore_DefaultFloorChoice = 0;
            break;
        case MAP_NUM_LILYCOVE_DEPT_STORE_4F_JP:
            sLilycoveDeptStore_NeverRead = 0;
            sLilycoveDeptStore_DefaultFloorChoice = 1;
            break;
        case MAP_NUM_LILYCOVE_DEPT_STORE_3F_JP:
            sLilycoveDeptStore_NeverRead = 0;
            sLilycoveDeptStore_DefaultFloorChoice = 2;
            break;
        case MAP_NUM_LILYCOVE_DEPT_STORE_2F_JP:
            sLilycoveDeptStore_NeverRead = 0;
            sLilycoveDeptStore_DefaultFloorChoice = 3;
            break;
        case MAP_NUM_LILYCOVE_DEPT_STORE_1F_JP:
            sLilycoveDeptStore_NeverRead = 0;
            sLilycoveDeptStore_DefaultFloorChoice = 4;
            break;
        }
    }

    return sLilycoveDeptStore_DefaultFloorChoice;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_SHAKE_SCREEN_IN_ELEVATOR)
void ShakeScreenInElevator(void)
{
    s16 *data = sTaskWork1[CreateTask(Task_MoveElevator, 9)];
    u16 floorDelta;

    data[1] = 0;
    data[2] = 0;
    data[4] = 1;

    if (gSpecialVar_0x8005 > gSpecialVar_0x8006)
    {
        floorDelta = gSpecialVar_0x8005 - gSpecialVar_0x8006;
        data[6] = TRUE;
    }
    else
    {
        floorDelta = gSpecialVar_0x8006 - gSpecialVar_0x8005;
        data[6] = FALSE;
    }

    if (floorDelta > MAX_ELEVATOR_TRIP_JP - 1)
        floorDelta = MAX_ELEVATOR_TRIP_JP - 1;

    data[5] = sElevatorTripLength[floorDelta];

    SetCameraPanningCallback(0);
    FieldSpecial_MoveElevatorWindowLights(floorDelta, data[6]);
    PlaySE(SE_ELEVATOR_JP);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_TASK_MOVE_ELEVATOR)
void Task_MoveElevator(u8 taskId)
{
    s16 *data = sTaskWork1[taskId];

    data[1]++;
    if (data[1] % 3 == 0)
    {
        data[1] = 0;
        data[2]++;
        data[4] = -data[4];
        SetCameraPanning(0, data[4]);

        if (data[2] == data[5])
        {
            PlaySE(SE_DING_DONG_JP);
            DestroyTask(taskId);
            EnableBothScriptContexts();
            InstallCameraPanAheadCallback();
        }
    }
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_SHOW_DEPT_STORE_ELEVATOR_FLOOR_SELECT)
void ShowDeptStoreElevatorFloorSelect(void)
{
    sTutorMoveAndElevatorWindowId = AddWindow(&sWindowTemplate_ElevatorFloor);
    SetStandardWindowBorderStyle(sTutorMoveAndElevatorWindowId, FALSE);

    AddTextPrinterParameterized(
        sTutorMoveAndElevatorWindowId,
        ELEVATOR_FONT_JP,
        gText_ElevatorNowOn,
        0,
        2,
        ELEVATOR_TEXT_SPEED_JP,
        0);

    AddTextPrinterParameterized(
        sTutorMoveAndElevatorWindowId,
        ELEVATOR_FONT_JP,
        sDeptStoreFloorNames[gSpecialVar_0x8005],
        19,
        16,
        ELEVATOR_TEXT_SPEED_JP,
        0);

    PutWindowTilemap(sTutorMoveAndElevatorWindowId);
    CopyWindowToVram(sTutorMoveAndElevatorWindowId, COPYWIN_FULL_JP);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_CLOSE_DEPT_STORE_ELEVATOR_WINDOW)
void CloseDeptStoreElevatorWindow(void)
{
    ClearStdWindowAndFrameToTransparent(sTutorMoveAndElevatorWindowId, TRUE);
    RemoveWindow(sTutorMoveAndElevatorWindowId);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_MOVE_ELEVATOR_WINDOW_LIGHTS_SPECIAL)
void FieldSpecial_MoveElevatorWindowLights(u16 floorDelta, u8 descending)
{
    if (FuncIsActiveTask(MoveElevatorWindowLights) != TRUE)
    {
        u8 taskId = CreateTask(MoveElevatorWindowLights, 8);
        gTasks[taskId].data[0] = 0;
        gTasks[taskId].data[1] = 0;
        gTasks[taskId].data[2] = descending;
        gTasks[taskId].data[3] = sElevatorLightCycles[floorDelta];
    }
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_MOVE_ELEVATOR_WINDOW_LIGHTS_TASK)
void MoveElevatorWindowLights(u8 taskId)
{
    u8 x;
    u8 y;
    s16 *data = sTaskWork1[taskId];

    if (data[1] == 6)
    {
        data[0]++;

        if (!data[2])
        {
            for (y = 0; y < ELEVATOR_WINDOW_HEIGHT_JP; y++)
            {
                for (x = 0; x < ELEVATOR_WINDOW_WIDTH_JP; x++)
                {
                    MapGridSetMetatileIdAt(
                        x + ELEVATOR_MAP_X_JP,
                        y + ELEVATOR_MAP_Y_JP,
                        sElevatorWindowTiles_Ascending[y][data[0] % ELEVATOR_LIGHT_STAGES_JP]
                            | MAPGRID_IMPASSABLE_JP);
                }
            }
        }
        else
        {
            for (y = 0; y < ELEVATOR_WINDOW_HEIGHT_JP; y++)
            {
                for (x = 0; x < ELEVATOR_WINDOW_WIDTH_JP; x++)
                {
                    MapGridSetMetatileIdAt(
                        x + ELEVATOR_MAP_X_JP,
                        y + ELEVATOR_MAP_Y_JP,
                        sElevatorWindowTiles_Descending[y][data[0] % ELEVATOR_LIGHT_STAGES_JP]
                            | MAPGRID_IMPASSABLE_JP);
                }
            }
        }

        DrawWholeMapView();
        data[1] = 0;
        if (data[0] == data[3])
            DestroyTask(taskId);
    }

    data[1]++;
}
#endif

extern u16 *GetVarPointer(u16 varId);
extern void ShowFieldMessage(const u8 *message);

struct FieldSpecialsLastUsedWarpCompat
{
    s8 mapGroup;
    s8 mapNum;
};

extern struct FieldSpecialsLastUsedWarpCompat
    FieldSpecialsLastUsedWarp __asm__("gLastUsedWarp");

extern const u16 sPokemonCenters_UsedWarp[];
extern const u8 gFrontierManiacStreakThresholds[][2];
extern const u8 *const gFrontierManiacMessages[][3];
extern const u16 sBattleTowerStreakThresholds[];

struct FieldSpecialsTrainerHillSave1Compat
{
    u8 filler[4];
    s8 mapGroup;
    s8 mapNum;
};

#define FIELD_SPECIALS_TRAINER_HILL_SAVE1 \
    ((struct FieldSpecialsTrainerHillSave1Compat *)gSaveBlock1Ptr)

struct FieldSpecialsFrontierSave2Compat
{
    u8 filler0000[0xCA9];
    u8 lvlMode : 2;
    u8 fillerLvlMode : 6;
    u8 filler0CAA[0x36];
    u16 towerWinStreaks[4][2];
    u8 filler0CF0[0x1C];
    u16 domeWinStreaks[2];
    u8 filler0D10[0xB8];
    u16 palaceWinStreaks[2];
    u8 filler0DCC[0x0E];
    u16 arenaWinStreaks[2];
    u8 filler0DDE[0x04];
    u16 factoryWinStreaks[2];
    u8 filler0DE6[0x1E];
    u16 pikeWinStreaks[2];
    u8 filler0E08[0x12];
    u16 pyramidWinStreaks[2];
};

#define FIELD_SPECIALS_FRONTIER_SAVE2 \
    ((struct FieldSpecialsFrontierSave2Compat *)gSaveBlock2Ptr)

#define MON_DATA_HP_IV_JP 0x27
#define MON_DATA_ATK_IV_JP 0x28
#define MON_DATA_DEF_IV_JP 0x29
#define MON_DATA_SPEED_IV_JP 0x2A
#define MON_DATA_SPATK_IV_JP 0x2B
#define MON_DATA_SPDEF_IV_JP 0x2C
#define NUM_STATS_JP 6

#define MAP_UNDEFINED_JP 0xFFFF
#define MAP_GROUP_TRAINER_HILL_ENTRANCE_JP 0x1A
#define MAP_NUM_TRAINER_HILL_ENTRANCE_JP 0x3C

#define VAR_FRONTIER_MANIAC_FACILITY_JP 0x402F
#define FRONTIER_MANIAC_FACILITY_COUNT_JP 10
#define FRONTIER_MANIAC_MESSAGE_COUNT_JP 3
#define FRONTIER_MANIAC_TOWER_SINGLES_JP 0
#define FRONTIER_MANIAC_TOWER_DOUBLES_JP 1
#define FRONTIER_MANIAC_TOWER_MULTIS_JP 2
#define FRONTIER_MANIAC_TOWER_LINK_JP 3
#define FRONTIER_MANIAC_DOME_JP 4
#define FRONTIER_MANIAC_FACTORY_JP 5
#define FRONTIER_MANIAC_PALACE_JP 6
#define FRONTIER_MANIAC_ARENA_JP 7
#define FRONTIER_MANIAC_PIKE_JP 8
#define FRONTIER_MANIAC_PYRAMID_JP 9
#define FRONTIER_LVL_50_JP 0
#define FRONTIER_LVL_OPEN_JP 1

#define VAR_FRONTIER_BATTLE_MODE_ELEVATOR_JP 0x40CE
#define FRONTIER_MODE_MULTIS_ELEVATOR_JP 2
#define FLAG_CHOSEN_MULTI_BATTLE_NPC_PARTNER_JP 0x0152
#define BATTLE_TOWER_STREAK_THRESHOLD_COUNT_JP 10

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_BUFFER_VARS_FOR_IV_RATER)
void BufferVarsForIVRater(void)
{
    u8 i;
    u32 ivStorage[NUM_STATS_JP];

    ivStorage[0] = GetMonData(
        &gPlayerParty[gSpecialVar_0x8004], MON_DATA_HP_IV_JP);
    ivStorage[1] = GetMonData(
        &gPlayerParty[gSpecialVar_0x8004], MON_DATA_ATK_IV_JP);
    ivStorage[2] = GetMonData(
        &gPlayerParty[gSpecialVar_0x8004], MON_DATA_DEF_IV_JP);
    ivStorage[3] = GetMonData(
        &gPlayerParty[gSpecialVar_0x8004], MON_DATA_SPEED_IV_JP);
    ivStorage[4] = GetMonData(
        &gPlayerParty[gSpecialVar_0x8004], MON_DATA_SPATK_IV_JP);
    ivStorage[5] = GetMonData(
        &gPlayerParty[gSpecialVar_0x8004], MON_DATA_SPDEF_IV_JP);

    gSpecialVar_0x8005 = 0;

    for (i = 0; i < NUM_STATS_JP; i++)
        gSpecialVar_0x8005 += ivStorage[i];

    gSpecialVar_0x8006 = 0;
    gSpecialVar_0x8007 = ivStorage[0];

    for (i = 1; i < NUM_STATS_JP; i++)
    {
        if (ivStorage[gSpecialVar_0x8006] < ivStorage[i])
        {
            gSpecialVar_0x8006 = i;
            gSpecialVar_0x8007 = ivStorage[i];
        }
        else if (ivStorage[gSpecialVar_0x8006] == ivStorage[i])
        {
            u16 randomNumber = Random();
            if (randomNumber & 1)
            {
                gSpecialVar_0x8006 = i;
                gSpecialVar_0x8007 = ivStorage[i];
            }
        }
    }
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_WARP0_IN_POKECENTER)
bool8 warp0_in_pokecenter(void)
{
    int i;
    u16 map = (FieldSpecialsLastUsedWarp.mapGroup << 8)
            + FieldSpecialsLastUsedWarp.mapNum;

    for (i = 0; sPokemonCenters_UsedWarp[i] != MAP_UNDEFINED_JP; i++)
    {
        if (sPokemonCenters_UsedWarp[i] == map)
            return TRUE;
    }

    return FALSE;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_PLAYER_NOT_AT_TRAINER_HILL_ENTRANCE)
u32 PlayerNotAtTrainerHillEntrance(void)
{
    if (FIELD_SPECIALS_TRAINER_HILL_SAVE1->mapGroup
            == MAP_GROUP_TRAINER_HILL_ENTRANCE_JP
     && FIELD_SPECIALS_TRAINER_HILL_SAVE1->mapNum
            == MAP_NUM_TRAINER_HILL_ENTRANCE_JP)
        return FALSE;

    return TRUE;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_UPDATE_FRONTIER_MANIAC)
void UpdateFrontierManiac(u16 daysSince)
{
    u16 *var = GetVarPointer(VAR_FRONTIER_MANIAC_FACILITY_JP);
    *var += daysSince;
    *var %= FRONTIER_MANIAC_FACILITY_COUNT_JP;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_SHOW_FRONTIER_MANIAC_MESSAGE)
void ShowFrontierManiacMessage(void)
{
    u8 i;
    u16 winStreak = 0;
    u16 facility = VarGet(VAR_FRONTIER_MANIAC_FACILITY_JP);

    switch (facility)
    {
    case FRONTIER_MANIAC_TOWER_SINGLES_JP:
    case FRONTIER_MANIAC_TOWER_DOUBLES_JP:
    case FRONTIER_MANIAC_TOWER_MULTIS_JP:
    case FRONTIER_MANIAC_TOWER_LINK_JP:
        if (FIELD_SPECIALS_FRONTIER_SAVE2->towerWinStreaks[facility][FRONTIER_LVL_50_JP]
            >= FIELD_SPECIALS_FRONTIER_SAVE2->towerWinStreaks[facility][FRONTIER_LVL_OPEN_JP])
            winStreak = FIELD_SPECIALS_FRONTIER_SAVE2->towerWinStreaks[facility][FRONTIER_LVL_50_JP];
        else
            winStreak = FIELD_SPECIALS_FRONTIER_SAVE2->towerWinStreaks[facility][FRONTIER_LVL_OPEN_JP];
        break;
    case FRONTIER_MANIAC_DOME_JP:
        if (FIELD_SPECIALS_FRONTIER_SAVE2->domeWinStreaks[FRONTIER_LVL_50_JP]
            >= FIELD_SPECIALS_FRONTIER_SAVE2->domeWinStreaks[FRONTIER_LVL_OPEN_JP])
            winStreak = FIELD_SPECIALS_FRONTIER_SAVE2->domeWinStreaks[FRONTIER_LVL_50_JP];
        else
            winStreak = FIELD_SPECIALS_FRONTIER_SAVE2->domeWinStreaks[FRONTIER_LVL_OPEN_JP];
        break;
    case FRONTIER_MANIAC_FACTORY_JP:
        if (FIELD_SPECIALS_FRONTIER_SAVE2->factoryWinStreaks[FRONTIER_LVL_50_JP]
            >= FIELD_SPECIALS_FRONTIER_SAVE2->factoryWinStreaks[FRONTIER_LVL_OPEN_JP])
            winStreak = FIELD_SPECIALS_FRONTIER_SAVE2->factoryWinStreaks[FRONTIER_LVL_50_JP];
        else
            winStreak = FIELD_SPECIALS_FRONTIER_SAVE2->factoryWinStreaks[FRONTIER_LVL_OPEN_JP];
        break;
    case FRONTIER_MANIAC_PALACE_JP:
        if (FIELD_SPECIALS_FRONTIER_SAVE2->palaceWinStreaks[FRONTIER_LVL_50_JP]
            >= FIELD_SPECIALS_FRONTIER_SAVE2->palaceWinStreaks[FRONTIER_LVL_OPEN_JP])
            winStreak = FIELD_SPECIALS_FRONTIER_SAVE2->palaceWinStreaks[FRONTIER_LVL_50_JP];
        else
            winStreak = FIELD_SPECIALS_FRONTIER_SAVE2->palaceWinStreaks[FRONTIER_LVL_OPEN_JP];
        break;
    case FRONTIER_MANIAC_ARENA_JP:
        if (FIELD_SPECIALS_FRONTIER_SAVE2->arenaWinStreaks[FRONTIER_LVL_50_JP]
            >= FIELD_SPECIALS_FRONTIER_SAVE2->arenaWinStreaks[FRONTIER_LVL_OPEN_JP])
            winStreak = FIELD_SPECIALS_FRONTIER_SAVE2->arenaWinStreaks[FRONTIER_LVL_50_JP];
        else
            winStreak = FIELD_SPECIALS_FRONTIER_SAVE2->arenaWinStreaks[FRONTIER_LVL_OPEN_JP];
        break;
    case FRONTIER_MANIAC_PIKE_JP:
        if (FIELD_SPECIALS_FRONTIER_SAVE2->pikeWinStreaks[FRONTIER_LVL_50_JP]
            >= FIELD_SPECIALS_FRONTIER_SAVE2->pikeWinStreaks[FRONTIER_LVL_OPEN_JP])
            winStreak = FIELD_SPECIALS_FRONTIER_SAVE2->pikeWinStreaks[FRONTIER_LVL_50_JP];
        else
            winStreak = FIELD_SPECIALS_FRONTIER_SAVE2->pikeWinStreaks[FRONTIER_LVL_OPEN_JP];
        break;
    case FRONTIER_MANIAC_PYRAMID_JP:
        if (FIELD_SPECIALS_FRONTIER_SAVE2->pyramidWinStreaks[FRONTIER_LVL_50_JP]
            >= FIELD_SPECIALS_FRONTIER_SAVE2->pyramidWinStreaks[FRONTIER_LVL_OPEN_JP])
            winStreak = FIELD_SPECIALS_FRONTIER_SAVE2->pyramidWinStreaks[FRONTIER_LVL_50_JP];
        else
            winStreak = FIELD_SPECIALS_FRONTIER_SAVE2->pyramidWinStreaks[FRONTIER_LVL_OPEN_JP];
        break;
    }

    for (i = 0;
         i < FRONTIER_MANIAC_MESSAGE_COUNT_JP - 1
         && gFrontierManiacStreakThresholds[facility][i] < winStreak;
         i++);

    ShowFieldMessage(gFrontierManiacMessages[facility][i]);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_BUFFER_BATTLE_TOWER_ELEVATOR_FLOORS)
void BufferBattleTowerElevatorFloors(void)
{
    u8 i;
    u16 battleMode = VarGet(VAR_FRONTIER_BATTLE_MODE_ELEVATOR_JP);
    u8 lvlMode = FIELD_SPECIALS_FRONTIER_SAVE2->lvlMode;

    if (battleMode == FRONTIER_MODE_MULTIS_ELEVATOR_JP
     && !FlagGet(FLAG_CHOSEN_MULTI_BATTLE_NPC_PARTNER_JP))
    {
        gSpecialVar_0x8005 = 5;
        gSpecialVar_0x8006 = 4;
        return;
    }

    for (i = 0; i < BATTLE_TOWER_STREAK_THRESHOLD_COUNT_JP - 1; i++)
    {
        if (sBattleTowerStreakThresholds[i]
            > FIELD_SPECIALS_FRONTIER_SAVE2->towerWinStreaks[battleMode][lvlMode])
        {
            gSpecialVar_0x8005 = 4;
            gSpecialVar_0x8006 = i + 5;
            return;
        }
    }

    gSpecialVar_0x8005 = 4;
    gSpecialVar_0x8006 = 12;
}
#endif

struct ListMenu;
struct ListMenuItem
{
    const u8 *name;
    s32 id;
};

struct ListMenuTemplate
{
    const struct ListMenuItem *items;
    void (*moveCursorFunc)(s32 itemIndex, bool8 onInit, struct ListMenu *list);
    void (*itemPrintFunc)(u8 windowId, u32 itemId, u8 y);
    u16 totalItems;
    u16 maxShowed;
    u8 windowId;
    u8 header_X;
    u8 item_X;
    u8 cursor_X;
    u8 upText_Y : 4;
    u8 cursorPal : 4;
    u8 fillValue : 4;
    u8 cursorShadowPal : 4;
    u8 lettersSpacing : 3;
    u8 itemVerticalPadding : 3;
    u8 scrollMultiple : 2;
    u8 fontId : 6;
    u8 cursorKind : 2;
};

struct ScrollArrowsTemplate
{
    u8 firstArrowType;
    u8 firstX;
    u8 firstY;
    u8 secondArrowType;
    u8 secondX;
    u8 secondY;
    u16 fullyUpThreshold;
    u16 fullyDownThreshold;
    u16 tileTag;
    u16 palTag;
    u8 palNum;
};

extern u8 ListMenuInit(struct ListMenuTemplate *listMenuTemplate, u16 scrollOffset, u16 selectedRow);
extern s32 ListMenu_ProcessInput(u8 listTaskId);
extern void DestroyListMenuTask(u8 listTaskId, u16 *scrollOffset, u16 *selectedRow);
extern void ListMenuGetCurrentItemArrayId(u8 listTaskId, u16 *arrayId);
extern void ListMenuGetScrollAndRow(u8 listTaskId, u16 *scrollOffset, u16 *selectedRow);
extern u8 AddScrollIndicatorArrowPair(const struct ScrollArrowsTemplate *arrowInfo, u16 *scrollOffset);
extern void RemoveScrollIndicatorArrowPair(u8 taskId);

extern struct WindowTemplate CreateWindowTemplate(
    u8 bg, u8 left, u8 top, u8 width, u8 height, u8 paletteNum, u16 baseBlock);
extern void *AllocZeroed(u32 size);
extern void Free(void *pointer);
extern u8 FindTaskIdByFunc(TaskFunc func);

extern void ScriptContext2_Enable(void);
extern void EnableBothScriptContexts(void);
extern void ScheduleBgCopyTilemapToVram(u8 bg);
extern void SetStandardWindowBorderStyle(u8 windowId, bool8 copyToVram);
extern void ClearStdWindowAndFrameToTransparent(u8 windowId, bool8 copyToVram);

extern void FillFrontierExchangeCornerWindowAndItemIcon(u16 menu, u16 selection);
extern void HideFrontierExchangeCornerItemIcon(u16 menu, u16 selection);
extern void ShowBattleFrontierTutorWindow(u8 menu, u16 selection);
extern void ShowBattleFrontierTutorMoveDescription(u8 menu, u16 selection);

void Task_ShowScrollableMultichoice(u8 taskId);
void InitScrollableMultichoice(void);
void ScrollableMultichoice_MoveCursor(s32 itemIndex, bool8 onInit, struct ListMenu *list);
void ScrollableMultichoice_ProcessInput(u8 taskId);
void CloseScrollableMultichoice(u8 taskId);
void Task_ScrollableMultichoice_WaitReturnToList(u8 taskId);
void Task_ScrollableMultichoice_ReturnToList(u8 taskId);
void ScrollableMultichoice_UpdateScrollArrows(u8 taskId);
void ScrollableMultichoice_RemoveScrollArrows(u8 taskId);

extern struct ListMenuItem *sScrollableMultichoice_ListMenuItem;
extern u16 sScrollableMultichoice_ScrollOffset;
extern u16 sFrontierExchangeCorner_NeverRead;
extern u8 sScrollableMultichoice_ItemSpriteId;
extern const u8 *const sScrollableMultichoiceOptions[][16];
extern const struct ScrollArrowsTemplate sScrollableMultichoice_ScrollArrowsTemplate;

extern struct ListMenuTemplate FieldSpecialsScrollableListMenuTemplate
    __asm__("sSaveAndFrontendWork1");

#define FS_T_MAX_ITEMS_ON_SCREEN data[0]
#define FS_T_NUM_ITEMS data[1]
#define FS_T_LEFT data[2]
#define FS_T_TOP data[3]
#define FS_T_WIDTH data[4]
#define FS_T_HEIGHT data[5]
#define FS_T_KEEP_OPEN_AFTER_SELECT data[6]
#define FS_T_SCROLL_OFFSET data[7]
#define FS_T_SELECTED_ROW data[8]
#define FS_T_SCROLL_MULTI_ID data[11]
#define FS_T_SCROLL_ARROW_ID data[12]
#define FS_T_WINDOW_ID data[13]
#define FS_T_LIST_TASK_ID data[14]
#define FS_T_TASK_ID data[15]

#define FS_SCROLL_MULTI_MAX_ON_SCREEN 6
#define FS_MULTI_B_PRESSED 0x7F
#define FS_MAX_SPRITES 64
#define FS_LIST_NOTHING_CHOSEN (-1)
#define FS_LIST_CANCEL (-2)
#define FS_SE_SELECT 5
#define FS_COPYWIN_GFX 2

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_SHOW_SCROLLABLE_MULTICHOICE)
void ShowScrollableMultichoice(void)
{
    u8 taskId = CreateTask(Task_ShowScrollableMultichoice, 8);
    struct Task *task = &gTasks[taskId];

    task->FS_T_SCROLL_MULTI_ID = gSpecialVar_0x8004;

    switch (gSpecialVar_0x8004)
    {
    case 0:
        task->FS_T_MAX_ITEMS_ON_SCREEN = 1;
        task->FS_T_NUM_ITEMS = 1;
        task->FS_T_LEFT = 1;
        task->FS_T_TOP = 1;
        task->FS_T_WIDTH = 1;
        task->FS_T_HEIGHT = 1;
        task->FS_T_KEEP_OPEN_AFTER_SELECT = FALSE;
        task->FS_T_TASK_ID = taskId;
        break;
    case 1:
        task->FS_T_MAX_ITEMS_ON_SCREEN = FS_SCROLL_MULTI_MAX_ON_SCREEN - 1;
        task->FS_T_NUM_ITEMS = 8;
        task->FS_T_LEFT = 1;
        task->FS_T_TOP = 1;
        task->FS_T_WIDTH = 9;
        task->FS_T_HEIGHT = 10;
        task->FS_T_KEEP_OPEN_AFTER_SELECT = FALSE;
        task->FS_T_TASK_ID = taskId;
        break;
    case 2:
        task->FS_T_MAX_ITEMS_ON_SCREEN = FS_SCROLL_MULTI_MAX_ON_SCREEN;
        task->FS_T_NUM_ITEMS = 12;
        task->FS_T_LEFT = 1;
        task->FS_T_TOP = 1;
        task->FS_T_WIDTH = 7;
        task->FS_T_HEIGHT = 12;
        task->FS_T_KEEP_OPEN_AFTER_SELECT = FALSE;
        task->FS_T_TASK_ID = taskId;
        break;
    case 3:
        task->FS_T_MAX_ITEMS_ON_SCREEN = FS_SCROLL_MULTI_MAX_ON_SCREEN;
        task->FS_T_NUM_ITEMS = 11;
        task->FS_T_LEFT = 14;
        task->FS_T_TOP = 1;
        task->FS_T_WIDTH = 15;
        task->FS_T_HEIGHT = 12;
        task->FS_T_KEEP_OPEN_AFTER_SELECT = FALSE;
        task->FS_T_TASK_ID = taskId;
        break;
    case 4:
        task->FS_T_MAX_ITEMS_ON_SCREEN = FS_SCROLL_MULTI_MAX_ON_SCREEN;
        task->FS_T_NUM_ITEMS = 6;
        task->FS_T_LEFT = 14;
        task->FS_T_TOP = 1;
        task->FS_T_WIDTH = 15;
        task->FS_T_HEIGHT = 12;
        task->FS_T_KEEP_OPEN_AFTER_SELECT = FALSE;
        task->FS_T_TASK_ID = taskId;
        break;
    case 5:
        task->FS_T_MAX_ITEMS_ON_SCREEN = FS_SCROLL_MULTI_MAX_ON_SCREEN;
        task->FS_T_NUM_ITEMS = 7;
        task->FS_T_LEFT = 14;
        task->FS_T_TOP = 1;
        task->FS_T_WIDTH = 15;
        task->FS_T_HEIGHT = 12;
        task->FS_T_KEEP_OPEN_AFTER_SELECT = FALSE;
        task->FS_T_TASK_ID = taskId;
        break;
    case 6:
        task->FS_T_MAX_ITEMS_ON_SCREEN = FS_SCROLL_MULTI_MAX_ON_SCREEN;
        task->FS_T_NUM_ITEMS = 10;
        task->FS_T_LEFT = 14;
        task->FS_T_TOP = 1;
        task->FS_T_WIDTH = 15;
        task->FS_T_HEIGHT = 12;
        task->FS_T_KEEP_OPEN_AFTER_SELECT = FALSE;
        task->FS_T_TASK_ID = taskId;
        break;
    case 7:
        task->FS_T_MAX_ITEMS_ON_SCREEN = FS_SCROLL_MULTI_MAX_ON_SCREEN;
        task->FS_T_NUM_ITEMS = 12;
        task->FS_T_LEFT = 15;
        task->FS_T_TOP = 1;
        task->FS_T_WIDTH = 14;
        task->FS_T_HEIGHT = 12;
        task->FS_T_KEEP_OPEN_AFTER_SELECT = FALSE;
        task->FS_T_TASK_ID = taskId;
        break;
    case 8:
        task->FS_T_MAX_ITEMS_ON_SCREEN = FS_SCROLL_MULTI_MAX_ON_SCREEN;
        task->FS_T_NUM_ITEMS = 10;
        task->FS_T_LEFT = 17;
        task->FS_T_TOP = 1;
        task->FS_T_WIDTH = 11;
        task->FS_T_HEIGHT = 12;
        task->FS_T_KEEP_OPEN_AFTER_SELECT = FALSE;
        task->FS_T_TASK_ID = taskId;
        break;
    case 9:
    case 10:
        task->FS_T_MAX_ITEMS_ON_SCREEN = FS_SCROLL_MULTI_MAX_ON_SCREEN;
        task->FS_T_NUM_ITEMS = 11;
        task->FS_T_LEFT = 15;
        task->FS_T_TOP = 1;
        task->FS_T_WIDTH = 14;
        task->FS_T_HEIGHT = 12;
        task->FS_T_KEEP_OPEN_AFTER_SELECT = FALSE;
        task->FS_T_TASK_ID = taskId;
        break;
    case 11:
        task->FS_T_MAX_ITEMS_ON_SCREEN = FS_SCROLL_MULTI_MAX_ON_SCREEN;
        task->FS_T_NUM_ITEMS = 7;
        task->FS_T_LEFT = 19;
        task->FS_T_TOP = 1;
        task->FS_T_WIDTH = 10;
        task->FS_T_HEIGHT = 12;
        task->FS_T_KEEP_OPEN_AFTER_SELECT = FALSE;
        task->FS_T_TASK_ID = taskId;
        break;
    case 12:
        task->FS_T_MAX_ITEMS_ON_SCREEN = FS_SCROLL_MULTI_MAX_ON_SCREEN;
        task->FS_T_NUM_ITEMS = 7;
        task->FS_T_LEFT = 17;
        task->FS_T_TOP = 1;
        task->FS_T_WIDTH = 12;
        task->FS_T_HEIGHT = 12;
        task->FS_T_KEEP_OPEN_AFTER_SELECT = FALSE;
        task->FS_T_TASK_ID = taskId;
        break;
    default:
        gSpecialVar_Result = FS_MULTI_B_PRESSED;
        DestroyTask(taskId);
        break;
    }
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_TASK_SHOW_SCROLLABLE_MULTICHOICE)
void Task_ShowScrollableMultichoice(u8 taskId)
{
    u8 i;
    u32 word0;
    u32 word1;
    struct WindowTemplate returnedTemplate;
    struct WindowTemplate template;
    struct Task *task = &gTasks[taskId];

    ScriptContext2_Enable();
    sScrollableMultichoice_ScrollOffset = 0;
    sScrollableMultichoice_ItemSpriteId = FS_MAX_SPRITES;
    FillFrontierExchangeCornerWindowAndItemIcon(task->FS_T_SCROLL_MULTI_ID, 0);
    ShowBattleFrontierTutorWindow(task->FS_T_SCROLL_MULTI_ID, 0);

    returnedTemplate = CreateWindowTemplate(
        0,
        task->FS_T_LEFT,
        task->FS_T_TOP,
        task->FS_T_WIDTH,
        task->FS_T_HEIGHT,
        0xF,
        0x5C);
    word0 = ((u32 *)&returnedTemplate)[0];
    word1 = ((u32 *)&returnedTemplate)[1];
    ((u32 *)&template)[0] = word0;
    ((u32 *)&template)[1] = word1;
    task->FS_T_WINDOW_ID = AddWindow(&template);
    SetStandardWindowBorderStyle(task->FS_T_WINDOW_ID, FALSE);

    sScrollableMultichoice_ListMenuItem =
        AllocZeroed(task->FS_T_NUM_ITEMS * sizeof(struct ListMenuItem));
    sFrontierExchangeCorner_NeverRead = 0;
    InitScrollableMultichoice();

    for (i = 0; i < task->FS_T_NUM_ITEMS; i++)
    {
        sScrollableMultichoice_ListMenuItem[i].name =
            sScrollableMultichoiceOptions[gSpecialVar_0x8004][i];
        sScrollableMultichoice_ListMenuItem[i].id = i;
    }

    FieldSpecialsScrollableListMenuTemplate.totalItems = task->FS_T_NUM_ITEMS;
    FieldSpecialsScrollableListMenuTemplate.maxShowed = task->FS_T_MAX_ITEMS_ON_SCREEN;
    FieldSpecialsScrollableListMenuTemplate.windowId = task->FS_T_WINDOW_ID;

    ScrollableMultichoice_UpdateScrollArrows(taskId);
    task->FS_T_LIST_TASK_ID = ListMenuInit(
        &FieldSpecialsScrollableListMenuTemplate,
        task->FS_T_SCROLL_OFFSET,
        task->FS_T_SELECTED_ROW);
    ScheduleBgCopyTilemapToVram(0);
    gTasks[taskId].func = ScrollableMultichoice_ProcessInput;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_INIT_SCROLLABLE_MULTICHOICE)
void InitScrollableMultichoice(void)
{
    FieldSpecialsScrollableListMenuTemplate.items =
        sScrollableMultichoice_ListMenuItem;
    FieldSpecialsScrollableListMenuTemplate.moveCursorFunc =
        ScrollableMultichoice_MoveCursor;
    FieldSpecialsScrollableListMenuTemplate.itemPrintFunc = NULL;
    FieldSpecialsScrollableListMenuTemplate.totalItems = 1;
    FieldSpecialsScrollableListMenuTemplate.maxShowed = 1;
    FieldSpecialsScrollableListMenuTemplate.windowId = 0;
    FieldSpecialsScrollableListMenuTemplate.header_X = 0;
    FieldSpecialsScrollableListMenuTemplate.item_X = 8;
    FieldSpecialsScrollableListMenuTemplate.cursor_X = 0;
    FieldSpecialsScrollableListMenuTemplate.upText_Y = 0;
    FieldSpecialsScrollableListMenuTemplate.cursorPal = 2;
    FieldSpecialsScrollableListMenuTemplate.fillValue = 1;
    FieldSpecialsScrollableListMenuTemplate.cursorShadowPal = 3;
    FieldSpecialsScrollableListMenuTemplate.lettersSpacing = 0;
    FieldSpecialsScrollableListMenuTemplate.itemVerticalPadding = 0;
    FieldSpecialsScrollableListMenuTemplate.scrollMultiple = 0;
    FieldSpecialsScrollableListMenuTemplate.fontId = 1;
    FieldSpecialsScrollableListMenuTemplate.cursorKind = 0;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_SCROLLABLE_MULTICHOICE_MOVE_CURSOR)
void ScrollableMultichoice_MoveCursor(
    s32 itemIndex, bool8 onInit, struct ListMenu *list)
{
    u8 taskId;
    u16 selection;

    PlaySE(FS_SE_SELECT);
    taskId = FindTaskIdByFunc(ScrollableMultichoice_ProcessInput);
    if (taskId != TASK_NONE)
    {
        struct Task *task = &gTasks[taskId];

        ListMenuGetScrollAndRow(
            task->FS_T_LIST_TASK_ID, &selection, NULL);
        sScrollableMultichoice_ScrollOffset = selection;
        ListMenuGetCurrentItemArrayId(
            task->FS_T_LIST_TASK_ID, &selection);
        HideFrontierExchangeCornerItemIcon(
            task->FS_T_SCROLL_MULTI_ID,
            sFrontierExchangeCorner_NeverRead);
        FillFrontierExchangeCornerWindowAndItemIcon(
            task->FS_T_SCROLL_MULTI_ID, selection);
        ShowBattleFrontierTutorMoveDescription(
            task->FS_T_SCROLL_MULTI_ID, selection);
        sFrontierExchangeCorner_NeverRead = selection;
    }
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_SCROLLABLE_MULTICHOICE_PROCESS_INPUT)
void ScrollableMultichoice_ProcessInput(u8 taskId)
{
    struct Task *task = &gTasks[taskId];
    s32 input = ListMenu_ProcessInput(task->FS_T_LIST_TASK_ID);

    switch (input)
    {
    case FS_LIST_NOTHING_CHOSEN:
        break;
    case FS_LIST_CANCEL:
        gSpecialVar_Result = FS_MULTI_B_PRESSED;
        PlaySE(FS_SE_SELECT);
        CloseScrollableMultichoice(taskId);
        break;
    default:
        gSpecialVar_Result = input;
        PlaySE(FS_SE_SELECT);
        if (!task->FS_T_KEEP_OPEN_AFTER_SELECT)
        {
            CloseScrollableMultichoice(taskId);
        }
        else if (input == task->FS_T_NUM_ITEMS - 1)
        {
            CloseScrollableMultichoice(taskId);
        }
        else
        {
            ScrollableMultichoice_RemoveScrollArrows(taskId);
            task->func = Task_ScrollableMultichoice_WaitReturnToList;
            EnableBothScriptContexts();
        }
        break;
    }
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_CLOSE_SCROLLABLE_MULTICHOICE)
void CloseScrollableMultichoice(u8 taskId)
{
    u16 selection;
    struct Task *task = &gTasks[taskId];

    ListMenuGetCurrentItemArrayId(
        task->FS_T_LIST_TASK_ID, &selection);
    HideFrontierExchangeCornerItemIcon(
        task->FS_T_SCROLL_MULTI_ID, selection);
    ScrollableMultichoice_RemoveScrollArrows(taskId);
    DestroyListMenuTask(task->FS_T_LIST_TASK_ID, NULL, NULL);
    Free(sScrollableMultichoice_ListMenuItem);
    ClearStdWindowAndFrameToTransparent(
        task->FS_T_WINDOW_ID, TRUE);
    FillWindowPixelBuffer(task->FS_T_WINDOW_ID, 0);
    CopyWindowToVram(task->FS_T_WINDOW_ID, FS_COPYWIN_GFX);
    RemoveWindow(task->FS_T_WINDOW_ID);
    DestroyTask(taskId);
    EnableBothScriptContexts();
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_TASK_SCROLLABLE_MULTICHOICE_WAIT_RETURN_TO_LIST)
void Task_ScrollableMultichoice_WaitReturnToList(u8 taskId)
{
    switch (gTasks[taskId].FS_T_KEEP_OPEN_AFTER_SELECT)
    {
    case 1:
    default:
        break;
    case 2:
        gTasks[taskId].FS_T_KEEP_OPEN_AFTER_SELECT = 1;
        gTasks[taskId].func = Task_ScrollableMultichoice_ReturnToList;
        break;
    }
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_SCROLLABLE_MULTICHOICE_TRY_RETURN_TO_LIST)
void ScrollableMultichoice_TryReturnToList(void)
{
    u8 taskId =
        FindTaskIdByFunc(Task_ScrollableMultichoice_WaitReturnToList);

    if (taskId == TASK_NONE)
        EnableBothScriptContexts();
    else
        gTasks[taskId].FS_T_KEEP_OPEN_AFTER_SELECT++;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_TASK_SCROLLABLE_MULTICHOICE_RETURN_TO_LIST)
void Task_ScrollableMultichoice_ReturnToList(u8 taskId)
{
    ScriptContext2_Enable();
    ScrollableMultichoice_UpdateScrollArrows(taskId);
    gTasks[taskId].func = ScrollableMultichoice_ProcessInput;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_SCROLLABLE_MULTICHOICE_UPDATE_SCROLL_ARROWS)
void ScrollableMultichoice_UpdateScrollArrows(u8 taskId)
{
    struct Task *task = &gTasks[taskId];
    struct ScrollArrowsTemplate template =
        sScrollableMultichoice_ScrollArrowsTemplate;

    if (task->FS_T_MAX_ITEMS_ON_SCREEN != task->FS_T_NUM_ITEMS)
    {
        template.firstX =
            (task->FS_T_WIDTH / 2) * 8
            + 12
            + (task->FS_T_LEFT - 1) * 8;
        template.firstY = 8;
        template.secondX =
            (task->FS_T_WIDTH / 2) * 8
            + 12
            + (task->FS_T_LEFT - 1) * 8;
        template.secondY = task->FS_T_HEIGHT * 8 + 10;
        template.fullyUpThreshold = 0;
        template.fullyDownThreshold =
            task->FS_T_NUM_ITEMS - task->FS_T_MAX_ITEMS_ON_SCREEN;
        task->FS_T_SCROLL_ARROW_ID =
            AddScrollIndicatorArrowPair(
                &template,
                &sScrollableMultichoice_ScrollOffset);
    }
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_SCROLLABLE_MULTICHOICE_REMOVE_SCROLL_ARROWS)
void ScrollableMultichoice_RemoveScrollArrows(u8 taskId)
{
    struct Task *task = &gTasks[taskId];

    if (task->FS_T_MAX_ITEMS_ON_SCREEN != task->FS_T_NUM_ITEMS)
        RemoveScrollIndicatorArrowPair(task->FS_T_SCROLL_ARROW_ID);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_SHOW_GLASS_WORKSHOP_MENU)
void ShowGlassWorkshopMenu(void)
{
}
#endif

#undef FS_T_MAX_ITEMS_ON_SCREEN
#undef FS_T_NUM_ITEMS
#undef FS_T_LEFT
#undef FS_T_TOP
#undef FS_T_WIDTH
#undef FS_T_HEIGHT
#undef FS_T_KEEP_OPEN_AFTER_SELECT
#undef FS_T_SCROLL_OFFSET
#undef FS_T_SELECTED_ROW
#undef FS_T_SCROLL_MULTI_ID
#undef FS_T_SCROLL_ARROW_ID
#undef FS_T_WINDOW_ID
#undef FS_T_LIST_TASK_ID
#undef FS_T_TASK_ID


struct FieldSpecialsLinkPlayerCompat
{
    u8 filler00[19];
    u8 gender;
    u8 filler14[8];
};

extern struct FieldSpecialsLinkPlayerCompat
    FieldSpecialsLinkPlayers[] __asm__("gLinkPlayers");
extern const u8 *const sNatureGirlMessages[];
extern const u8 *const gBattleFrontierLounge3TextPointerTable[];
extern const u8 *const FieldSpecialsFrontierGamblerGoMessages[]
    __asm__("gBattleFrontierLounge3TextPointerTable+0x30");
extern const u16 sFrontierChallenges[];
extern u8 sBattlePointsWindowId;
extern const struct WindowTemplate sBattlePoints_WindowTemplate;
extern const u8 gText_BP[];
extern u8 gStringVar1[];

extern void ShowFieldMessage(const u8 *message);
extern u16 *GetVarPointer(u16 varId);

struct FieldSpecialsBattlePointsSave2Compat
{
    u8 filler0000[0xEB8];
    u16 battlePoints;
};

#define FIELD_SPECIALS_BP_SAVE2 ((struct FieldSpecialsBattlePointsSave2Compat *)gSaveBlock2Ptr)

#define VAR_OBJ_GFX_ID_F_JP 0x401F
#define OBJ_EVENT_GFX_BRENDAN_NORMAL_JP 0x00
#define OBJ_EVENT_GFX_RIVAL_MAY_NORMAL_JP 0x69
#define LINK_PLAYER_GENDER_MALE_JP 0
#define PARTY_SIZE_JP 6
#define VAR_FRONTIER_GAMBLER_CHALLENGE_JP 0x4030
#define VAR_FRONTIER_GAMBLER_SET_CHALLENGE_JP 0x4031
#define VAR_FRONTIER_GAMBLER_STATE_JP 0x4033
#define VAR_FRONTIER_BATTLE_MODE_GAMBLER_JP 0x40CE
#define VAR_FRONTIER_FACILITY_GAMBLER_JP 0x40CF
#define FRONTIER_GAMBLER_CHALLENGE_COUNT_JP 12
#define FRONTIER_GAMBLER_PLACED_BET_JP 1
#define FRONTIER_GAMBLER_WON_JP 2
#define FRONTIER_GAMBLER_LOST_JP 3
#define MAX_BATTLE_FRONTIER_POINTS_JP 9999
#define STR_CONV_MODE_RIGHT_ALIGN_JP 2
#define FONT_NORMAL_JP 1
#define COPYWIN_GFX_JP 2

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_SET_BATTLE_TOWER_LINK_PLAYER_GFX)
void SetBattleTowerLinkPlayerGfx(void)
{
    u8 i;
    for (i = 0; i < 2; i++)
    {
        if (FieldSpecialsLinkPlayers[i].gender == LINK_PLAYER_GENDER_MALE_JP)
            VarSet(VAR_OBJ_GFX_ID_F_JP - i, OBJ_EVENT_GFX_BRENDAN_NORMAL_JP);
        else
            VarSet(VAR_OBJ_GFX_ID_F_JP - i, OBJ_EVENT_GFX_RIVAL_MAY_NORMAL_JP);
    }
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_SHOW_NATURE_GIRL_MESSAGE)
void ShowNatureGirlMessage(void)
{
    u8 nature;
    if (gSpecialVar_0x8004 >= PARTY_SIZE_JP)
        gSpecialVar_0x8004 = 0;
    nature = GetNature(&gPlayerParty[gSpecialVar_0x8004]);
    ShowFieldMessage(sNatureGirlMessages[nature]);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_UPDATE_FRONTIER_GAMBLER)
void UpdateFrontierGambler(u16 daysSince)
{
    u16 *var = GetVarPointer(VAR_FRONTIER_GAMBLER_CHALLENGE_JP);
    *var += daysSince;
    *var %= FRONTIER_GAMBLER_CHALLENGE_COUNT_JP;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_SHOW_FRONTIER_GAMBLER_LOOKING_MESSAGE)
void ShowFrontierGamblerLookingMessage(void)
{
    u16 challenge = VarGet(VAR_FRONTIER_GAMBLER_CHALLENGE_JP);
    ShowFieldMessage(gBattleFrontierLounge3TextPointerTable[challenge]);
    VarSet(VAR_FRONTIER_GAMBLER_SET_CHALLENGE_JP, challenge);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_SHOW_FRONTIER_GAMBLER_GO_MESSAGE)
void ShowFrontierGamblerGoMessage(void)
{
    ShowFieldMessage(
        FieldSpecialsFrontierGamblerGoMessages[
            VarGet(VAR_FRONTIER_GAMBLER_SET_CHALLENGE_JP)]);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_FRONTIER_GAMBLER_SET_WON_OR_LOST)
void FrontierGamblerSetWonOrLost(bool8 won)
{
    u16 battleMode = VarGet(VAR_FRONTIER_BATTLE_MODE_GAMBLER_JP);
    u16 challenge = VarGet(VAR_FRONTIER_GAMBLER_SET_CHALLENGE_JP);
    u16 frontierFacilityId = VarGet(VAR_FRONTIER_FACILITY_GAMBLER_JP);

    if (VarGet(VAR_FRONTIER_GAMBLER_STATE_JP) == FRONTIER_GAMBLER_PLACED_BET_JP)
    {
        if (sFrontierChallenges[challenge] == (frontierFacilityId << 8) + battleMode)
        {
            if (won)
                VarSet(VAR_FRONTIER_GAMBLER_STATE_JP, FRONTIER_GAMBLER_WON_JP);
            else
                VarSet(VAR_FRONTIER_GAMBLER_STATE_JP, FRONTIER_GAMBLER_LOST_JP);
        }
    }
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_SHOW_BATTLE_POINTS_WINDOW)
void ShowBattlePointsWindow(void)
{
    sBattlePointsWindowId = AddWindow(&sBattlePoints_WindowTemplate);
    SetStandardWindowBorderStyle(sBattlePointsWindowId, FALSE);
    AddTextPrinterParameterized(sBattlePointsWindowId, FONT_NORMAL_JP, gText_BP, 56, 0, 0xFF, NULL);
    ConvertIntToDecimalStringN(gStringVar1, FIELD_SPECIALS_BP_SAVE2->battlePoints, STR_CONV_MODE_RIGHT_ALIGN_JP, 4);
    AddTextPrinterParameterized(sBattlePointsWindowId, FONT_NORMAL_JP, gStringVar1, 24, 0, 0xFF, NULL);
    CopyWindowToVram(sBattlePointsWindowId, COPYWIN_GFX_JP);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_UPDATE_BATTLE_POINTS_WINDOW)
void UpdateBattlePointsWindow(void)
{
    ConvertIntToDecimalStringN(gStringVar1, FIELD_SPECIALS_BP_SAVE2->battlePoints, STR_CONV_MODE_RIGHT_ALIGN_JP, 4);
    AddTextPrinterParameterized(sBattlePointsWindowId, FONT_NORMAL_JP, gStringVar1, 24, 0, 0, NULL);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_CLOSE_BATTLE_POINTS_WINDOW)
void CloseBattlePointsWindow(void)
{
    ClearStdWindowAndFrameToTransparent(sBattlePointsWindowId, TRUE);
    RemoveWindow(sBattlePointsWindowId);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_TAKE_FRONTIER_BATTLE_POINTS)
void TakeFrontierBattlePoints(void)
{
    if (FIELD_SPECIALS_BP_SAVE2->battlePoints < gSpecialVar_0x8004)
        FIELD_SPECIALS_BP_SAVE2->battlePoints = 0;
    else
        FIELD_SPECIALS_BP_SAVE2->battlePoints -= gSpecialVar_0x8004;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_GIVE_FRONTIER_BATTLE_POINTS)
void GiveFrontierBattlePoints(void)
{
    if (FIELD_SPECIALS_BP_SAVE2->battlePoints + gSpecialVar_0x8004 > MAX_BATTLE_FRONTIER_POINTS_JP)
        FIELD_SPECIALS_BP_SAVE2->battlePoints = MAX_BATTLE_FRONTIER_POINTS_JP;
    else
        FIELD_SPECIALS_BP_SAVE2->battlePoints = FIELD_SPECIALS_BP_SAVE2->battlePoints + gSpecialVar_0x8004;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_GET_FRONTIER_BATTLE_POINTS)
u16 GetFrontierBattlePoints(void)
{
    return FIELD_SPECIALS_BP_SAVE2->battlePoints;
}
#endif


struct TextPrinterTemplate;

extern void FillWindowPixelRect(
    u8 windowId, u8 fillValue, u16 x, u16 y, u16 width, u16 height);
extern const u8 gText_SelectorArrow[];

extern u8 FieldSpecialsExchangeItemIconWindowId
    __asm__("sFrontierExchangeCorner_ItemIconWindowId");
extern const struct WindowTemplate FieldSpecialsExchangeItemIconWindowTemplate
    __asm__("sFrontierExchangeCorner_ItemIconWindowTemplate");

extern const u8 *const FieldSpecialsExchangeDecorationTextTable[]
    __asm__("gBattleFrontierExchangeServiceDecorationTextTable");
extern const u8 *const FieldSpecialsExchangeLargeDollTextTable[]
    __asm__("gBattleFrontierExchangeServiceLargeDollTextTable");
extern const u8 *const FieldSpecialsExchangeVitaminTextTable[]
    __asm__("gBattleFrontierExchangeServiceVitaminTextTable");
extern const u8 *const FieldSpecialsExchangeHeldItemTextTable[]
    __asm__("gBattleFrontierExchangeServiceHeldItemTextTable");

extern const u16 FieldSpecialsExchangeDecor1[]
    __asm__("sFrontierExchangeCorner_Decor1");
extern const u16 FieldSpecialsExchangeDecor2[]
    __asm__("sFrontierExchangeCorner_Decor2");
extern const u16 FieldSpecialsExchangeVitamins[]
    __asm__("sFrontierExchangeCorner_Vitamins");
extern const u16 FieldSpecialsExchangeHoldItems[]
    __asm__("sFrontierExchangeCorner_HoldItems");

extern u8 FieldSpecialsScrollableItemSpriteId
    __asm__("sScrollableMultichoice_ItemSpriteId");
extern void *FieldSpecialsScrollableListMenuItem
    __asm__("sScrollableMultichoice_ListMenuItem");
extern const u8 *const FieldSpecialsScrollableOptions[][16]
    __asm__("sScrollableMultichoiceOptions");

extern const u16 FieldSpecialsTutorMoves1[]
    __asm__("sBattleFrontier_TutorMoves1");
extern const u16 FieldSpecialsTutorMoves2[]
    __asm__("sBattleFrontier_TutorMoves2");
extern const u16 FieldSpecialsAllTutorMoves[]
    __asm__("gTutorMoves");
extern const u8 FieldSpecialsMoveNames[][8]
    __asm__("gMoveNames");

extern u8 FieldSpecialsTutorWindowId
    __asm__("sTutorMoveAndElevatorWindowId");
extern const struct WindowTemplate FieldSpecialsTutorWindowTemplate
    __asm__("sBattleFrontierTutor_WindowTemplate");
extern const u8 *const FieldSpecialsTutorMoveDescriptions1[]
    __asm__("sBattleFrontier_TutorMoveDescriptions1");
extern const u8 *const FieldSpecialsTutorMoveDescriptions2[]
    __asm__("sBattleFrontier_TutorMoveDescriptions2");

extern void FieldSpecialsTaskWaitReturnToList(u8 taskId)
    __asm__("Task_ScrollableMultichoice_WaitReturnToList");

extern u16 FieldSpecialsAddTextPrinterParameterized2(
    u8 windowId, u8 fontId, const u8 *str, u8 speed,
    void (*callback)(struct TextPrinterTemplate *, u16),
    u8 fgColor, u8 bgColor, u8 shadowColor)
    __asm__("AddTextPrinterParameterized2");
extern void FieldSpecialsAddTextPrinterParameterized5(
    u8 windowId, u8 fontId, const u8 *str, u8 x, u8 y, u8 speed,
    void (*callback)(struct TextPrinterTemplate *, u16),
    u8 letterSpacing, u8 lineSpacing)
    __asm__("AddTextPrinterParameterized5");
extern u8 FieldSpecialsAddDecorationIconObject(
    u8 decor, s16 x, s16 y, u8 priority, u16 tilesTag, u16 paletteTag)
    __asm__("AddDecorationIconObject");
extern u8 FieldSpecialsAddItemIconSprite(
    u16 tilesTag, u16 paletteTag, u16 itemId)
    __asm__("AddItemIconSprite");
extern void FieldSpecialsDestroySpriteAndFreeResources(struct Sprite *sprite)
    __asm__("DestroySpriteAndFreeResources");
extern void FieldSpecialsListMenuGetScrollAndRow(
    u8 listTaskId, u16 *scrollOffset, u16 *selectedRow)
    __asm__("ListMenuGetScrollAndRow");
extern void FieldSpecialsDestroyListMenuTask(
    u8 listTaskId, u16 *scrollOffset, u16 *selectedRow)
    __asm__("DestroyListMenuTask");
extern void FieldSpecialsFree(void *ptr)
    __asm__("Free");

#define FS_EXCHANGE_MENU_DECOR_1 3
#define FS_EXCHANGE_MENU_DECOR_2 4
#define FS_EXCHANGE_MENU_VITAMINS 5
#define FS_EXCHANGE_MENU_HOLD_ITEMS 6
#define FS_TUTOR_MENU_1 9
#define FS_TUTOR_MENU_2 10
#define FS_TAG_ITEM_ICON 0x157C
#define FS_MAX_SPRITES 64
#define FS_ITEM_LIST_END 0xFFFF
#define FS_FONT_NORMAL 1
#define FS_TEXT_COLOR_DARK_GRAY 2
#define FS_TEXT_COLOR_WHITE 1
#define FS_TEXT_COLOR_LIGHT_GRAY 3
#define FS_COPYWIN_GFX 2
#define FS_COPYWIN_FULL 3
#define FS_TEXT_SKIP_DRAW 0xFF
#define FS_MAX_SCROLL_MULTI_ON_SCREEN 6
#define FS_TUTOR_MOVE_COUNT 30
#define FS_VAR_TEMP_FRONTIER_TUTOR_ID 0x400E
#define FS_VAR_TEMP_FRONTIER_TUTOR_SELECTION 0x400D
#define FS_TASK_NONE 0xFF

void ShowFrontierExchangeCornerItemIcon(u16 item);
void ShowBattleFrontierTutorMoveDescription(u8 menu, u16 selection);

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_SHOW_FRONTIER_EXCHANGE_CORNER_ITEM_ICON_WINDOW)
void ShowFrontierExchangeCornerItemIconWindow(void)
{
    FieldSpecialsExchangeItemIconWindowId =
        AddWindow(&FieldSpecialsExchangeItemIconWindowTemplate);
    SetStandardWindowBorderStyle(FieldSpecialsExchangeItemIconWindowId, FALSE);
    CopyWindowToVram(FieldSpecialsExchangeItemIconWindowId, FS_COPYWIN_GFX);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_CLOSE_FRONTIER_EXCHANGE_CORNER_ITEM_ICON_WINDOW)
void CloseFrontierExchangeCornerItemIconWindow(void)
{
    ClearStdWindowAndFrameToTransparent(FieldSpecialsExchangeItemIconWindowId, TRUE);
    RemoveWindow(FieldSpecialsExchangeItemIconWindowId);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_FILL_FRONTIER_EXCHANGE_CORNER_WINDOW_AND_ITEM_ICON)
void FillFrontierExchangeCornerWindowAndItemIcon(u16 menu, u16 selection)
{
    if (menu >= FS_EXCHANGE_MENU_DECOR_1 && menu <= FS_EXCHANGE_MENU_HOLD_ITEMS)
    {
        FillWindowPixelRect(0, 0x11, 0, 0, 176, 32);
        switch (menu)
        {
        case FS_EXCHANGE_MENU_DECOR_1:
            FieldSpecialsAddTextPrinterParameterized2(
                0, FS_FONT_NORMAL, FieldSpecialsExchangeDecorationTextTable[selection],
                0, NULL, FS_TEXT_COLOR_DARK_GRAY, FS_TEXT_COLOR_WHITE, FS_TEXT_COLOR_LIGHT_GRAY);
            if (FieldSpecialsExchangeDecor1[selection] == FS_ITEM_LIST_END)
                ShowFrontierExchangeCornerItemIcon(FieldSpecialsExchangeDecor1[selection]);
            else
            {
                FreeSpriteTilesByTag(FS_TAG_ITEM_ICON);
                FreeSpritePaletteByTag(FS_TAG_ITEM_ICON);
                FieldSpecialsScrollableItemSpriteId =
                    FieldSpecialsAddDecorationIconObject(
                        FieldSpecialsExchangeDecor1[selection], 33, 88, 0,
                        FS_TAG_ITEM_ICON, FS_TAG_ITEM_ICON);
            }
            break;
        case FS_EXCHANGE_MENU_DECOR_2:
            FieldSpecialsAddTextPrinterParameterized2(
                0, FS_FONT_NORMAL, FieldSpecialsExchangeLargeDollTextTable[selection],
                0, NULL, FS_TEXT_COLOR_DARK_GRAY, FS_TEXT_COLOR_WHITE, FS_TEXT_COLOR_LIGHT_GRAY);
            if (FieldSpecialsExchangeDecor2[selection] == FS_ITEM_LIST_END)
                ShowFrontierExchangeCornerItemIcon(FieldSpecialsExchangeDecor2[selection]);
            else
            {
                FreeSpriteTilesByTag(FS_TAG_ITEM_ICON);
                FreeSpritePaletteByTag(FS_TAG_ITEM_ICON);
                FieldSpecialsScrollableItemSpriteId =
                    FieldSpecialsAddDecorationIconObject(
                        FieldSpecialsExchangeDecor2[selection], 33, 88, 0,
                        FS_TAG_ITEM_ICON, FS_TAG_ITEM_ICON);
            }
            break;
        case FS_EXCHANGE_MENU_VITAMINS:
            FieldSpecialsAddTextPrinterParameterized2(
                0, FS_FONT_NORMAL, FieldSpecialsExchangeVitaminTextTable[selection],
                0, NULL, FS_TEXT_COLOR_DARK_GRAY, FS_TEXT_COLOR_WHITE, FS_TEXT_COLOR_LIGHT_GRAY);
            ShowFrontierExchangeCornerItemIcon(FieldSpecialsExchangeVitamins[selection]);
            break;
        case FS_EXCHANGE_MENU_HOLD_ITEMS:
            FieldSpecialsAddTextPrinterParameterized2(
                0, FS_FONT_NORMAL, FieldSpecialsExchangeHeldItemTextTable[selection],
                0, NULL, FS_TEXT_COLOR_DARK_GRAY, FS_TEXT_COLOR_WHITE, FS_TEXT_COLOR_LIGHT_GRAY);
            ShowFrontierExchangeCornerItemIcon(FieldSpecialsExchangeHoldItems[selection]);
            break;
        }
    }
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_SHOW_FRONTIER_EXCHANGE_CORNER_ITEM_ICON)
void ShowFrontierExchangeCornerItemIcon(u16 item)
{
    FreeSpriteTilesByTag(FS_TAG_ITEM_ICON);
    FreeSpritePaletteByTag(FS_TAG_ITEM_ICON);
    FieldSpecialsScrollableItemSpriteId =
        FieldSpecialsAddItemIconSprite(FS_TAG_ITEM_ICON, FS_TAG_ITEM_ICON, item);
    if (FieldSpecialsScrollableItemSpriteId != FS_MAX_SPRITES)
    {
        gSprites[FieldSpecialsScrollableItemSpriteId].oam.priority = 0;
        gSprites[FieldSpecialsScrollableItemSpriteId].x = 36;
        gSprites[FieldSpecialsScrollableItemSpriteId].y = 92;
    }
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_HIDE_FRONTIER_EXCHANGE_CORNER_ITEM_ICON)
void HideFrontierExchangeCornerItemIcon(u16 menu, u16 unused)
{
    if (FieldSpecialsScrollableItemSpriteId != FS_MAX_SPRITES)
    {
        switch (menu)
        {
        case FS_EXCHANGE_MENU_DECOR_1:
        case FS_EXCHANGE_MENU_DECOR_2:
        case FS_EXCHANGE_MENU_VITAMINS:
        case FS_EXCHANGE_MENU_HOLD_ITEMS:
            FieldSpecialsDestroySpriteAndFreeResources(
                &gSprites[FieldSpecialsScrollableItemSpriteId]);
            break;
        }
        FieldSpecialsScrollableItemSpriteId = FS_MAX_SPRITES;
    }
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_BUFFER_BATTLE_FRONTIER_TUTOR_MOVE_NAME)
void BufferBattleFrontierTutorMoveName(void)
{
    if (gSpecialVar_0x8005 != 0)
        StringCopy(gStringVar1, FieldSpecialsMoveNames[FieldSpecialsTutorMoves2[gSpecialVar_0x8004]]);
    else
        StringCopy(gStringVar1, FieldSpecialsMoveNames[FieldSpecialsTutorMoves1[gSpecialVar_0x8004]]);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_SHOW_BATTLE_FRONTIER_TUTOR_WINDOW)
void ShowBattleFrontierTutorWindow(u8 menu, u16 selection)
{
    if (menu == FS_TUTOR_MENU_1 || menu == FS_TUTOR_MENU_2)
    {
        FieldSpecialsTutorWindowId = AddWindow(&FieldSpecialsTutorWindowTemplate);
        SetStandardWindowBorderStyle(FieldSpecialsTutorWindowId, FALSE);
        ShowBattleFrontierTutorMoveDescription(menu, selection);
    }
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_SHOW_BATTLE_FRONTIER_TUTOR_MOVE_DESCRIPTION)
void ShowBattleFrontierTutorMoveDescription(u8 menu, u16 selection)
{
    if (menu == FS_TUTOR_MENU_1 || menu == FS_TUTOR_MENU_2)
    {
        FillWindowPixelRect(FieldSpecialsTutorWindowId, 0x11, 0, 0, 80, 48);
        if (menu == FS_TUTOR_MENU_2)
            AddTextPrinterParameterized(
                FieldSpecialsTutorWindowId, FS_FONT_NORMAL,
                FieldSpecialsTutorMoveDescriptions2[selection], 0, 2, 0, NULL);
        else
            AddTextPrinterParameterized(
                FieldSpecialsTutorWindowId, FS_FONT_NORMAL,
                FieldSpecialsTutorMoveDescriptions1[selection], 0, 2, 0, NULL);
    }
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_CLOSE_BATTLE_FRONTIER_TUTOR_WINDOW)
void CloseBattleFrontierTutorWindow(void)
{
    ClearStdWindowAndFrameToTransparent(FieldSpecialsTutorWindowId, TRUE);
    RemoveWindow(FieldSpecialsTutorWindowId);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_SCROLLABLE_MULTICHOICE_REDRAW_PERSISTENT_MENU)
void ScrollableMultichoice_RedrawPersistentMenu(void)
{
    u16 scrollOffset;
    u16 selectedRow;
    u8 i;
    u8 taskId = FindTaskIdByFunc(FieldSpecialsTaskWaitReturnToList);
    if (taskId != FS_TASK_NONE)
    {
        struct Task *task = &gTasks[taskId];
        FieldSpecialsListMenuGetScrollAndRow(task->data[14], &scrollOffset, &selectedRow);
        SetStandardWindowBorderStyle(task->data[13], FALSE);
        for (i = 0; i < FS_MAX_SCROLL_MULTI_ON_SCREEN; i++)
            FieldSpecialsAddTextPrinterParameterized5(
                task->data[13], FS_FONT_NORMAL,
                FieldSpecialsScrollableOptions[gSpecialVar_0x8004][scrollOffset + i],
                10, i * 16, FS_TEXT_SKIP_DRAW, NULL, 0, 0);
        AddTextPrinterParameterized(
            task->data[13], FS_FONT_NORMAL, gText_SelectorArrow,
            0, selectedRow * 16, FS_TEXT_SKIP_DRAW, NULL);
        PutWindowTilemap(task->data[13]);
        CopyWindowToVram(task->data[13], FS_COPYWIN_FULL);
    }
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_GET_BATTLE_FRONTIER_TUTOR_MOVE_INDEX)
void GetBattleFrontierTutorMoveIndex(void)
{
    u8 i;
    u16 moveTutor = 0;
    u16 moveIndex = 0;
    gSpecialVar_0x8005 = 0;
    moveTutor = VarGet(FS_VAR_TEMP_FRONTIER_TUTOR_ID);
    moveIndex = VarGet(FS_VAR_TEMP_FRONTIER_TUTOR_SELECTION);
    if (moveTutor != 0)
    {
        i = 0;
        do
        {
            if (FieldSpecialsAllTutorMoves[i] == FieldSpecialsTutorMoves2[moveIndex])
            {
                gSpecialVar_0x8005 = i;
                break;
            }
            i++;
        } while (i < FS_TUTOR_MOVE_COUNT);
    }
    else
    {
        i = 0;
        do
        {
            if (FieldSpecialsAllTutorMoves[i] == FieldSpecialsTutorMoves1[moveIndex])
            {
                gSpecialVar_0x8005 = i;
                break;
            }
            i++;
        } while (i < FS_TUTOR_MOVE_COUNT);
    }
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_SCROLLABLE_MULTICHOICE_CLOSE_PERSISTENT_MENU)
void ScrollableMultichoice_ClosePersistentMenu(void)
{
    u8 taskId = FindTaskIdByFunc(FieldSpecialsTaskWaitReturnToList);
    if (taskId != FS_TASK_NONE)
    {
        struct Task *task = &gTasks[taskId];
        FieldSpecialsDestroyListMenuTask(task->data[14], NULL, NULL);
        FieldSpecialsFree(FieldSpecialsScrollableListMenuItem);
        ClearStdWindowAndFrameToTransparent(task->data[13], TRUE);
        FillWindowPixelBuffer(task->data[13], 0);
        ClearWindowTilemap(task->data[13]);
        CopyWindowToVram(task->data[13], FS_COPYWIN_GFX);
        RemoveWindow(task->data[13]);
        DestroyTask(taskId);
    }
}
#endif



struct FieldSpecialsDeoxysSaveBlock1Compat
{
    u8 filler0000[4];
    u8 mapGroup;
    u8 mapNum;
};

extern struct FieldSpecialsDeoxysSaveBlock1Compat *FieldSpecialsDeoxysSaveBlock1Ptr
    __asm__("gSaveBlock1Ptr");
extern const u16 FieldSpecialsDeoxysRockPalettes[][16]
    __asm__("sDeoxysRockPalettes");
extern const u8 FieldSpecialsDeoxysRockCoords[][2]
    __asm__("sDeoxysRockCoords");
extern const u8 FieldSpecialsStoneMaxStepCounts[]
    __asm__("sStoneMaxStepCounts");
extern u32 FieldSpecialsFieldEffectArguments[]
    __asm__("gFieldEffectArguments");
extern u16 FieldSpecialsSpecialVarResult
    __asm__("gSpecialVar_Result");

extern void FieldSpecialsEnableBothScriptContexts(void)
    __asm__("EnableBothScriptContexts");
extern u8 FieldSpecialsTryGetEventObjectIdByLocalIdAndMap(
    u8 localId, u8 mapNum, u8 mapGroup, u8 *objectEventId)
    __asm__("TryGetEventObjectIdByLocalIdAndMap");
extern void FieldSpecialsOverworldSetEventObjTemplateCoords(
    u8 localId, u8 x, u8 y)
    __asm__("Overworld_SetEventObjTemplateCoords");

extern u32 FieldEffectStart(u8 id);
extern bool8 FieldEffectActiveListContains(u8 id);

#define FS_FLAG_DEOXYS_ROCK_COMPLETE 0x08D4
#define FS_VAR_DEOXYS_ROCK_STEP_COUNT 0x4034
#define FS_VAR_DEOXYS_ROCK_LEVEL 0x4035

#define FS_DEOXYS_ROCK_LEVELS 11
#define FS_DEOXYS_ROCK_COMPLETE 3
#define FS_DEOXYS_ROCK_FAILED 0
#define FS_DEOXYS_ROCK_SOLVED 2
#define FS_DEOXYS_ROCK_PROGRESSED 1

#define FS_BIRTH_ISLAND_ROCK_LOCAL_ID 1
#define FS_BIRTH_ISLAND_MAP_NUM 58
#define FS_BIRTH_ISLAND_MAP_GROUP 26
#define FS_BIRTH_ISLAND_PACKED_LOCATION 0x3A1A

#define FS_DEOXYS_ROCK_PAL_DEST 0x01A0
#define FS_DEOXYS_ROCK_PAL_SIZE 8
#define FS_DEOXYS_ROCK_BLEND_MASK 0x04000000

#define FS_SE_DEOXYS_ROCK_FAIL 0x00C4
#define FS_SE_DEOXYS_ROCK_MOVE 0x0104
#define FS_FLDEFF_MOVE_DEOXYS_ROCK 0x42

void Task_DeoxysRockInteraction(u8 taskId);
void ChangeDeoxysRockLevel(u8 rockLevel);
void WaitForDeoxysRockMovement(u8 taskId);

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_DO_DEOXYS_ROCK_INTERACTION)
void DoDeoxysRockInteraction(void)
{
    CreateTask(Task_DeoxysRockInteraction, 8);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_TASK_DEOXYS_ROCK_INTERACTION)
void Task_DeoxysRockInteraction(u8 taskId)
{
    if (FlagGet(FS_FLAG_DEOXYS_ROCK_COMPLETE) == TRUE)
    {
        FieldSpecialsSpecialVarResult = FS_DEOXYS_ROCK_COMPLETE;
        FieldSpecialsEnableBothScriptContexts();
        DestroyTask(taskId);
    }
    else
    {
        u16 rockLevel = VarGet(FS_VAR_DEOXYS_ROCK_LEVEL);
        u16 stepCount = VarGet(FS_VAR_DEOXYS_ROCK_STEP_COUNT);

        VarSet(FS_VAR_DEOXYS_ROCK_STEP_COUNT, 0);
        if (rockLevel != 0
            && FieldSpecialsStoneMaxStepCounts[rockLevel - 1] < stepCount)
        {
            ChangeDeoxysRockLevel(0);
            VarSet(FS_VAR_DEOXYS_ROCK_LEVEL, 0);
            FieldSpecialsSpecialVarResult = FS_DEOXYS_ROCK_FAILED;
            DestroyTask(taskId);
        }
        else if (rockLevel == FS_DEOXYS_ROCK_LEVELS - 1)
        {
            FlagSet(FS_FLAG_DEOXYS_ROCK_COMPLETE);
            FieldSpecialsSpecialVarResult = FS_DEOXYS_ROCK_SOLVED;
            FieldSpecialsEnableBothScriptContexts();
            DestroyTask(taskId);
        }
        else
        {
            rockLevel++;
            ChangeDeoxysRockLevel(rockLevel);
            VarSet(FS_VAR_DEOXYS_ROCK_LEVEL, rockLevel);
            FieldSpecialsSpecialVarResult = FS_DEOXYS_ROCK_PROGRESSED;
            DestroyTask(taskId);
        }
    }
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_CHANGE_DEOXYS_ROCK_LEVEL)
void ChangeDeoxysRockLevel(u8 rockLevel)
{
    u8 objectEventId;

    LoadPalette(
        &FieldSpecialsDeoxysRockPalettes[rockLevel],
        FS_DEOXYS_ROCK_PAL_DEST,
        FS_DEOXYS_ROCK_PAL_SIZE);

    FieldSpecialsTryGetEventObjectIdByLocalIdAndMap(
        FS_BIRTH_ISLAND_ROCK_LOCAL_ID,
        FieldSpecialsDeoxysSaveBlock1Ptr->mapNum,
        FieldSpecialsDeoxysSaveBlock1Ptr->mapGroup,
        &objectEventId);

    if (rockLevel == 0)
        PlaySE(FS_SE_DEOXYS_ROCK_FAIL);
    else
        PlaySE(FS_SE_DEOXYS_ROCK_MOVE);

    CreateTask(WaitForDeoxysRockMovement, 8);

    FieldSpecialsFieldEffectArguments[0] = FS_BIRTH_ISLAND_ROCK_LOCAL_ID;
    FieldSpecialsFieldEffectArguments[1] = FS_BIRTH_ISLAND_MAP_NUM;
    FieldSpecialsFieldEffectArguments[2] = FS_BIRTH_ISLAND_MAP_GROUP;
    FieldSpecialsFieldEffectArguments[3] =
        FieldSpecialsDeoxysRockCoords[rockLevel][0];
    FieldSpecialsFieldEffectArguments[4] =
        FieldSpecialsDeoxysRockCoords[rockLevel][1];

    if (rockLevel == 0)
        FieldSpecialsFieldEffectArguments[5] = 60;
    else
        FieldSpecialsFieldEffectArguments[5] = 5;

    FieldEffectStart(FS_FLDEFF_MOVE_DEOXYS_ROCK);
    FieldSpecialsOverworldSetEventObjTemplateCoords(
        FS_BIRTH_ISLAND_ROCK_LOCAL_ID,
        FieldSpecialsDeoxysRockCoords[rockLevel][0],
        FieldSpecialsDeoxysRockCoords[rockLevel][1]);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_WAIT_FOR_DEOXYS_ROCK_MOVEMENT)
void WaitForDeoxysRockMovement(u8 taskId)
{
    if (FieldEffectActiveListContains(FS_FLDEFF_MOVE_DEOXYS_ROCK) == FALSE)
    {
        FieldSpecialsEnableBothScriptContexts();
        DestroyTask(taskId);
    }
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_INCREMENT_BIRTH_ISLAND_ROCK_STEP_COUNT)
void IncrementBirthIslandRockStepCount(void)
{
    u16 stepCount = VarGet(FS_VAR_DEOXYS_ROCK_STEP_COUNT);

    if (*(u16 *)&FieldSpecialsDeoxysSaveBlock1Ptr->mapGroup
        == FS_BIRTH_ISLAND_PACKED_LOCATION)
    {
        if (++stepCount > 99)
            VarSet(FS_VAR_DEOXYS_ROCK_STEP_COUNT, 0);
        else
            VarSet(FS_VAR_DEOXYS_ROCK_STEP_COUNT, stepCount);
    }
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_SET_DEOXYS_ROCK_PALETTE)
void SetDeoxysRockPalette(void)
{
    LoadPalette(
        &FieldSpecialsDeoxysRockPalettes[
            (u8)VarGet(FS_VAR_DEOXYS_ROCK_LEVEL)],
        FS_DEOXYS_ROCK_PAL_DEST,
        FS_DEOXYS_ROCK_PAL_SIZE);
    BlendPalettes(FS_DEOXYS_ROCK_BLEND_MASK, 16, 0);
}
#endif



struct FieldSpecialsMainCyclingCompat
{
    u8 filler0000[8];
    void (*savedCallback)(void);
    u8 filler000C[0x14];
    u32 vblankCounter1;
};

extern struct FieldSpecialsMainCyclingCompat FieldSpecialsMainCycling
    __asm__("gMain");

extern u8 FieldSpecialsBikeCyclingChallenge
    __asm__("gBikeCyclingChallenge");
extern u8 FieldSpecialsBikeCollisions
    __asm__("gBikeCollisions");
extern u32 FieldSpecialsBikeCyclingTimer
    __asm__("sBikeCyclingTimer");

extern u8 FieldSpecialsStringVar1[]
    __asm__("gStringVar1");
extern u8 FieldSpecialsStringVar2[]
    __asm__("gStringVar2");
extern u16 FieldSpecialsSpecialVarResult
    __asm__("gSpecialVar_Result");

extern const u8 FieldSpecialsTextSpaceTimes[]
    __asm__("gText_SpaceTimes");
extern const u8 FieldSpecialsText99TimesPlus[]
    __asm__("sText_99TimesPlus");
extern const u8 FieldSpecialsTextSecCopyBerryBlender[]
    __asm__("sText_Sec_Copy_BerryBlender");
extern const u8 FieldSpecialsText1MinutePlus[]
    __asm__("sText_1MinutePlus");

extern u16 FieldSpecialsLastUsedWarpPacked
    __asm__("gLastUsedWarp");

extern void FieldSpecialsCB2ShowDiploma(void)
    __asm__("CB2_ShowDiploma");
extern void FieldSpecialsCB2ReturnToField(void)
    __asm__("CB2_ReturnToField");
extern void FieldSpecialsCB2ViewWallClock(void)
    __asm__("CB2_ViewWallClock");

extern void FieldSpecialsSetMainCallback2(void (*callback)(void))
    __asm__("SetMainCallback2");
extern void FieldSpecialsScriptContext2Enable(void)
    __asm__("ScriptContext2_Enable");
extern u8 FieldSpecialsTestPlayerAvatarFlags(u8 flags)
    __asm__("TestPlayerAvatarFlags");
extern u8 *FieldSpecialsConvertIntToDecimalStringN(
    u8 *str, s32 value, u8 mode, u8 n)
    __asm__("ConvertIntToDecimalStringN");
extern u8 *FieldSpecialsStringAppend(u8 *dst, const u8 *src)
    __asm__("StringAppend");
extern u8 *FieldSpecialsStringCopy(u8 *dst, const u8 *src)
    __asm__("StringCopy");
extern u16 FieldSpecialsVarGet(u16 varId)
    __asm__("VarGet");
extern void FieldSpecialsVarSet(u16 varId, u16 value)
    __asm__("VarSet");
extern void FieldSpecialsOverworldSetSavedMusic(u16 song)
    __asm__("Overworld_SetSavedMusic");

#define FS_PLAYER_AVATAR_FLAG_MACH_BIKE 2
#define FS_PLAYER_AVATAR_FLAG_ACRO_BIKE 4

#define FS_STR_CONV_MODE_LEFT_ALIGN 0
#define FS_STR_CONV_MODE_RIGHT_ALIGN 1
#define FS_STR_CONV_MODE_LEADING_ZEROS 2
#define FS_CHAR_DEC_SEPARATOR 0xB8

#define FS_VAR_CYCLING_ROAD_RECORD_COLLISIONS 0x4027
#define FS_VAR_CYCLING_ROAD_RECORD_TIME_L 0x4028
#define FS_VAR_CYCLING_ROAD_RECORD_TIME_H 0x4029
#define FS_VAR_CYCLING_CHALLENGE_STATE 0x40A9

#define FS_CYCLING_NORTH_ENTRANCE_PACKED_WARP 0x0C1D
#define FS_MUS_DUMMY 0

void DetermineCyclingRoadResults(u32 numFrames, u8 numBikeCollisions);
void RecordCyclingRoadResults(u32 numFrames, u8 numBikeCollisions);

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_SPECIAL_SHOW_DIPLOMA)
void Special_ShowDiploma(void)
{
    FieldSpecialsSetMainCallback2(FieldSpecialsCB2ShowDiploma);
    FieldSpecialsScriptContext2Enable();
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_SPECIAL_VIEW_WALL_CLOCK)
void Special_ViewWallClock(void)
{
    FieldSpecialsMainCycling.savedCallback = FieldSpecialsCB2ReturnToField;
    FieldSpecialsSetMainCallback2(FieldSpecialsCB2ViewWallClock);
    FieldSpecialsScriptContext2Enable();
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_RESET_CYCLING_ROAD_CHALLENGE_DATA)
void ResetCyclingRoadChallengeData(void)
{
    FieldSpecialsBikeCyclingChallenge = 0;
    FieldSpecialsBikeCollisions = 0;
    FieldSpecialsBikeCyclingTimer = 0;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_SPECIAL_BEGIN_CYCLING_ROAD_CHALLENGE)
void Special_BeginCyclingRoadChallenge(void)
{
    FieldSpecialsBikeCyclingChallenge = 1;
    FieldSpecialsBikeCollisions = 0;
    FieldSpecialsBikeCyclingTimer = FieldSpecialsMainCycling.vblankCounter1;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_GET_PLAYER_AVATAR_BIKE)
u16 GetPlayerAvatarBike(void)
{
    if (FieldSpecialsTestPlayerAvatarFlags(FS_PLAYER_AVATAR_FLAG_ACRO_BIKE))
        return 1;
    if (FieldSpecialsTestPlayerAvatarFlags(FS_PLAYER_AVATAR_FLAG_MACH_BIKE))
        return 2;
    return 0;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_DETERMINE_CYCLING_ROAD_RESULTS)
void DetermineCyclingRoadResults(u32 numFrames, u8 numBikeCollisions)
{
    u8 result;

    if (numBikeCollisions < 100)
    {
        FieldSpecialsConvertIntToDecimalStringN(
            FieldSpecialsStringVar1,
            numBikeCollisions,
            FS_STR_CONV_MODE_LEFT_ALIGN,
            2);
        FieldSpecialsStringAppend(
            FieldSpecialsStringVar1,
            FieldSpecialsTextSpaceTimes);
    }
    else
    {
        FieldSpecialsStringCopy(
            FieldSpecialsStringVar1,
            FieldSpecialsText99TimesPlus);
    }

    if (numFrames < 3600)
    {
        FieldSpecialsConvertIntToDecimalStringN(
            FieldSpecialsStringVar2,
            numFrames / 60,
            FS_STR_CONV_MODE_RIGHT_ALIGN,
            2);
        FieldSpecialsStringVar2[2] = FS_CHAR_DEC_SEPARATOR;
        FieldSpecialsConvertIntToDecimalStringN(
            &FieldSpecialsStringVar2[3],
            ((numFrames % 60) * 100) / 60,
            FS_STR_CONV_MODE_LEADING_ZEROS,
            2);
        FieldSpecialsStringAppend(
            FieldSpecialsStringVar2,
            FieldSpecialsTextSecCopyBerryBlender);
    }
    else
    {
        FieldSpecialsStringCopy(
            FieldSpecialsStringVar2,
            FieldSpecialsText1MinutePlus);
    }

    result = 0;
    if (numBikeCollisions == 0)
        result = 5;
    else if (numBikeCollisions < 4)
        result = 4;
    else if (numBikeCollisions < 10)
        result = 3;
    else if (numBikeCollisions < 20)
        result = 2;
    else if (numBikeCollisions < 100)
        result = 1;

    if (numFrames / 60 <= 10)
        result += 5;
    else if (numFrames / 60 <= 15)
        result += 4;
    else if (numFrames / 60 <= 20)
        result += 3;
    else if (numFrames / 60 <= 40)
        result += 2;
    else if (numFrames / 60 < 60)
        result += 1;

    FieldSpecialsSpecialVarResult = result;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_FINISH_CYCLING_ROAD_CHALLENGE)
void FinishCyclingRoadChallenge(void)
{
    const u32 numFrames =
        FieldSpecialsMainCycling.vblankCounter1
        - FieldSpecialsBikeCyclingTimer;

    DetermineCyclingRoadResults(
        numFrames,
        FieldSpecialsBikeCollisions);
    RecordCyclingRoadResults(
        numFrames,
        FieldSpecialsBikeCollisions);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_RECORD_CYCLING_ROAD_RESULTS)
void RecordCyclingRoadResults(u32 numFrames, u8 numBikeCollisions)
{
    u16 low =
        FieldSpecialsVarGet(FS_VAR_CYCLING_ROAD_RECORD_TIME_L);
    u16 high =
        FieldSpecialsVarGet(FS_VAR_CYCLING_ROAD_RECORD_TIME_H);
    u32 framesRecord = low + (high << 16);

    if (framesRecord > numFrames || framesRecord == 0)
    {
        FieldSpecialsVarSet(
            FS_VAR_CYCLING_ROAD_RECORD_TIME_L,
            numFrames);
        FieldSpecialsVarSet(
            FS_VAR_CYCLING_ROAD_RECORD_TIME_H,
            numFrames >> 16);
        FieldSpecialsVarSet(
            FS_VAR_CYCLING_ROAD_RECORD_COLLISIONS,
            numBikeCollisions);
    }
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_GET_RECORDED_CYCLING_ROAD_RESULTS)
u16 GetRecordedCyclingRoadResults(void)
{
    u16 low =
        FieldSpecialsVarGet(FS_VAR_CYCLING_ROAD_RECORD_TIME_L);
    u16 high =
        FieldSpecialsVarGet(FS_VAR_CYCLING_ROAD_RECORD_TIME_H);
    u32 framesRecord = low + (high << 16);

    if (framesRecord == 0)
        return 0;

    DetermineCyclingRoadResults(
        framesRecord,
        FieldSpecialsVarGet(FS_VAR_CYCLING_ROAD_RECORD_COLLISIONS));
    return 1;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_UPDATE_CYCLING_ROAD_STATE)
void UpdateCyclingRoadState(void)
{
    if (FieldSpecialsLastUsedWarpPacked
        == FS_CYCLING_NORTH_ENTRANCE_PACKED_WARP)
        return;

    if (FieldSpecialsVarGet(FS_VAR_CYCLING_CHALLENGE_STATE) == 2
        || FieldSpecialsVarGet(FS_VAR_CYCLING_CHALLENGE_STATE) == 3)
    {
        FieldSpecialsVarSet(FS_VAR_CYCLING_CHALLENGE_STATE, 0);
        FieldSpecialsOverworldSetSavedMusic(FS_MUS_DUMMY);
    }
}
#endif



struct FieldSpecialsMapHeaderCallCompat
{
    u8 filler0000[0x17];
    u8 mapType;
};

struct FieldSpecialsLinkPlayerNameCompat
{
    u8 name[8];
    u8 filler0008[20];
};

extern struct FieldSpecialsMapHeaderCallCompat FieldSpecialsMapHeaderCall
    __asm__("gMapHeader");
extern u8 *FieldSpecialsTVStringVarPtrs[]
    __asm__("gTVStringVarPtrs");
extern struct FieldSpecialsLinkPlayerNameCompat FieldSpecialsLinkPlayerNames[]
    __asm__("gLinkPlayers_Player0Name");

extern void FieldSpecialsFlagSet(u16 flag)
    __asm__("FlagSet");
extern void FieldSpecialsFlagClear(u16 flag)
    __asm__("FlagClear");
extern u8 FieldSpecialsFlagGet(u16 flag)
    __asm__("FlagGet");
extern u16 *FieldSpecialsGetVarPointer(u16 varId)
    __asm__("GetVarPointer");
extern u8 FieldSpecialsGetMultiplayerId(void)
    __asm__("GetMultiplayerId");
extern u8 FieldSpecialsGetLinkPlayerCount(void)
    __asm__("GetLinkPlayerCount");
extern u8 *FieldSpecialsStringCopy(u8 *dst, const u8 *src)
    __asm__("StringCopy");

#define FS_FLAG_SYS_CRUISE_MODE 0x088D
#define FS_VAR_CRUISE_STEP_COUNT 0x404A
#define FS_VAR_SS_TIDAL_STATE 0x40B4
#define FS_SS_TIDAL_MAX_STEPS 205

#define FS_SS_TIDAL_LOCATION_CURRENTS 0
#define FS_SS_TIDAL_LOCATION_SLATEPORT 1
#define FS_SS_TIDAL_LOCATION_LILYCOVE 2
#define FS_SS_TIDAL_LOCATION_ROUTE124 3
#define FS_SS_TIDAL_LOCATION_ROUTE131 4

#define FS_SS_TIDAL_BOARD_SLATEPORT 1
#define FS_SS_TIDAL_DEPART_SLATEPORT 2
#define FS_SS_TIDAL_HALFWAY_LILYCOVE 3
#define FS_SS_TIDAL_LAND_LILYCOVE 4
#define FS_SS_TIDAL_BOARD_LILYCOVE 5
#define FS_SS_TIDAL_DEPART_LILYCOVE 6
#define FS_SS_TIDAL_HALFWAY_SLATEPORT 7
#define FS_SS_TIDAL_LAND_SLATEPORT 8
#define FS_SS_TIDAL_EXIT_CURRENTS_RIGHT 9
#define FS_SS_TIDAL_EXIT_CURRENTS_LEFT 10

#define FS_MAP_GROUP_ROUTE132 0
#define FS_MAP_NUM_ROUTE132 47
#define FS_MAP_NUM_ROUTE133 48
#define FS_MAP_NUM_ROUTE134 49

#define FS_MAP_TYPE_TOWN 1
#define FS_MAP_TYPE_CITY 2
#define FS_MAP_TYPE_ROUTE 3
#define FS_MAP_TYPE_OCEAN_ROUTE 6

#define FS_FLAG_ENABLE_FIRST_WALLY_POKENAV_CALL 0x0088
#define FS_FLAG_SCOTT_CALL_FORTREE_GYM 0x008A
#define FS_FLAG_SCOTT_CALL_BATTLE_FRONTIER 0x0072
#define FS_FLAG_ENABLE_ROXANNE_FIRST_CALL 0x0080
#define FS_FLAG_DEFEATED_MAGMA_SPACE_CENTER 0x0075

#define FS_VAR_WALLY_CALL_STEP_COUNTER 0x40F2
#define FS_VAR_SCOTT_FORTREE_CALL_STEP_COUNTER 0x40F3
#define FS_VAR_ROXANNE_CALL_STEP_COUNTER 0x40F4
#define FS_VAR_SCOTT_BF_CALL_STEP_COUNTER 0x40F5
#define FS_VAR_RIVAL_RAYQUAZA_CALL_STEP_COUNTER 0x40F6

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_SET_SS_TIDAL_FLAG)
void SetSSTidalFlag(void)
{
    FieldSpecialsFlagSet(FS_FLAG_SYS_CRUISE_MODE);
    *FieldSpecialsGetVarPointer(FS_VAR_CRUISE_STEP_COUNT) = 0;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_RESET_SS_TIDAL_FLAG)
void ResetSSTidalFlag(void)
{
    FieldSpecialsFlagClear(FS_FLAG_SYS_CRUISE_MODE);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_COUNT_SS_TIDAL_STEP)
u32 CountSSTidalStep(u16 delta)
{
    if (!FieldSpecialsFlagGet(FS_FLAG_SYS_CRUISE_MODE)
        || (*FieldSpecialsGetVarPointer(FS_VAR_CRUISE_STEP_COUNT) += delta)
            < FS_SS_TIDAL_MAX_STEPS)
        return 0;
    return 1;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_GET_SS_TIDAL_LOCATION)
u8 GetSSTidalLocation(u8 *mapGroup, u8 *mapNum, s16 *x, s16 *y)
{
    u16 *varCruiseStepCount =
        FieldSpecialsGetVarPointer(FS_VAR_CRUISE_STEP_COUNT);

    switch (*FieldSpecialsGetVarPointer(FS_VAR_SS_TIDAL_STATE))
    {
    case FS_SS_TIDAL_BOARD_SLATEPORT:
    case FS_SS_TIDAL_LAND_SLATEPORT:
        return FS_SS_TIDAL_LOCATION_SLATEPORT;
    case FS_SS_TIDAL_HALFWAY_LILYCOVE:
    case FS_SS_TIDAL_EXIT_CURRENTS_RIGHT:
        return FS_SS_TIDAL_LOCATION_ROUTE131;
    case FS_SS_TIDAL_LAND_LILYCOVE:
    case FS_SS_TIDAL_BOARD_LILYCOVE:
        return FS_SS_TIDAL_LOCATION_LILYCOVE;
    case FS_SS_TIDAL_DEPART_LILYCOVE:
    case FS_SS_TIDAL_EXIT_CURRENTS_LEFT:
        return FS_SS_TIDAL_LOCATION_ROUTE124;
    case FS_SS_TIDAL_DEPART_SLATEPORT:
        if (*varCruiseStepCount < 60)
        {
            *mapNum = FS_MAP_NUM_ROUTE134;
            *x = *varCruiseStepCount + 19;
        }
        else if (*varCruiseStepCount < 140)
        {
            *mapNum = FS_MAP_NUM_ROUTE133;
            *x = *varCruiseStepCount - 60;
        }
        else
        {
            *mapNum = FS_MAP_NUM_ROUTE132;
            *x = *varCruiseStepCount - 140;
        }
        break;
    case FS_SS_TIDAL_HALFWAY_SLATEPORT:
        if (*varCruiseStepCount < 66)
        {
            *mapNum = FS_MAP_NUM_ROUTE132;
            *x = 65 - *varCruiseStepCount;
        }
        else if (*varCruiseStepCount < 146)
        {
            *mapNum = FS_MAP_NUM_ROUTE133;
            *x = 145 - *varCruiseStepCount;
        }
        else
        {
            *mapNum = FS_MAP_NUM_ROUTE134;
            *x = 224 - *varCruiseStepCount;
        }
        break;
    }

    *mapGroup = FS_MAP_GROUP_ROUTE132;
    *y = 20;
    return FS_SS_TIDAL_LOCATION_CURRENTS;
}
#endif

#define FS_SHOULD_DO_CALL_BODY(flag_, var_, limit_) \
    do \
    { \
        if (FieldSpecialsFlagGet(flag_)) \
        { \
            switch (FieldSpecialsMapHeaderCall.mapType) \
            { \
            case FS_MAP_TYPE_TOWN: \
            case FS_MAP_TYPE_CITY: \
            case FS_MAP_TYPE_ROUTE: \
            case FS_MAP_TYPE_OCEAN_ROUTE: \
                if (++(*FieldSpecialsGetVarPointer(var_)) < (limit_)) \
                    return 0; \
                break; \
            default: \
                return 0; \
            } \
        } \
        else \
        { \
            return 0; \
        } \
        return 1; \
    } while (0)

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_SHOULD_DO_WALLY_CALL)
u32 ShouldDoWallyCall(void)
{
    FS_SHOULD_DO_CALL_BODY(FS_FLAG_ENABLE_FIRST_WALLY_POKENAV_CALL,FS_VAR_WALLY_CALL_STEP_COUNTER,250);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_SHOULD_DO_WINONA_CALL)
u32 ShouldDoWinonaCall(void)
{
    FS_SHOULD_DO_CALL_BODY(FS_FLAG_SCOTT_CALL_FORTREE_GYM,FS_VAR_SCOTT_FORTREE_CALL_STEP_COUNTER,10);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_SHOULD_DO_SCOTT_CALL)
u32 ShouldDoScottCall(void)
{
    FS_SHOULD_DO_CALL_BODY(FS_FLAG_SCOTT_CALL_BATTLE_FRONTIER,FS_VAR_SCOTT_BF_CALL_STEP_COUNTER,10);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_SHOULD_DO_ROXANNE_CALL)
u32 ShouldDoRoxanneCall(void)
{
    FS_SHOULD_DO_CALL_BODY(FS_FLAG_ENABLE_ROXANNE_FIRST_CALL,FS_VAR_ROXANNE_CALL_STEP_COUNTER,250);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_SHOULD_DO_RIVAL_RAYQUAZA_CALL)
u32 ShouldDoRivalRayquazaCall(void)
{
    FS_SHOULD_DO_CALL_BODY(FS_FLAG_DEFEATED_MAGMA_SPACE_CENTER,FS_VAR_RIVAL_RAYQUAZA_CALL_STEP_COUNTER,250);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_GET_LINK_PARTNER_NAMES)
u8 GetLinkPartnerNames(void)
{
    u8 i;
    u8 j = 0;
    u8 myLinkPlayerNumber = FieldSpecialsGetMultiplayerId();
    u8 nLinkPlayers = FieldSpecialsGetLinkPlayerCount();

    for (i = 0; i < nLinkPlayers; i++)
    {
        if (myLinkPlayerNumber != i)
        {
            FieldSpecialsStringCopy(
                FieldSpecialsTVStringVarPtrs[j],
                FieldSpecialsLinkPlayerNames[i].name);
            j++;
        }
    }
    return nLinkPlayers;
}
#endif

#undef FS_SHOULD_DO_CALL_BODY


struct FieldSpecialsLinkSaveBlock1Compat
{
    s16 posX;
    s16 posY;
    u8 mapGroup;
    u8 mapNum;
};

struct FieldSpecialsLinkPlayerSpawnCompat
{
    u8 version;
    u8 filler0001[18];
    u8 gender;
    u8 filler0014[8];
};

extern struct FieldSpecialsLinkPlayerSpawnCompat FieldSpecialsLinkPlayersSpawn[]
    __asm__("gLinkPlayers");

struct FieldSpecialsObjectEventCompat
{
    u8 filler0000[4];
    u8 spriteId;
    u8 filler0005[31];
};

struct FieldSpecialsSpriteCompat
{
    u8 filler0000[5];
    u8 oamByte5;
    u8 filler0006[62];
};

struct FieldSpecialsMauvilleSwitchCoordCompat
{
    u8 x;
    u8 y;
    u16 filler;
};

extern const u8 FieldSpecialsLinkPartnerMovementTypes[4]
    __asm__("sLinkPartnerMovementTypes");
extern const s8 FieldSpecialsLinkPartnerCoordOffsets[4][2]
    __asm__("sLinkPartnerCoordOffsets");
extern struct FieldSpecialsLinkSaveBlock1Compat *FieldSpecialsLinkSaveBlock1Ptr
    __asm__("gSaveBlock1Ptr");
extern u16 FieldSpecialsSpecialVar8004
    __asm__("gSpecialVar_0x8004");
extern struct FieldSpecialsObjectEventCompat FieldSpecialsObjectEvents[]
    __asm__("gObjectEvents");
extern struct FieldSpecialsSpriteCompat FieldSpecialsSprites[]
    __asm__("gSprites");
extern const u16 FieldSpecialsObjectEventPalRubySapphireMay[]
    __asm__("gObjectEventPal_RubySapphireMay");
extern const u16 FieldSpecialsObjectEventPalMay[]
    __asm__("gObjectEventPal_May");
extern const u16 FieldSpecialsObjectEventPalRubySapphireBrendan[]
    __asm__("gObjectEventPal_RubySapphireBrendan");
extern const u16 FieldSpecialsObjectEventPalBrendan[]
    __asm__("gObjectEventPal_Brendan");
extern const struct FieldSpecialsMauvilleSwitchCoordCompat FieldSpecialsMauvilleGymSwitchCoords[4]
    __asm__("sMauvilleGymSwitchCoords");

extern void *FieldSpecialsMemcpy(void *dst, const void *src, u32 size)
    __asm__("memcpy");
extern u8 FieldSpecialsGetMultiplayerId(void)
    __asm__("GetMultiplayerId");
extern u8 FieldSpecialsGetPlayerFacingDirection(void)
    __asm__("GetPlayerFacingDirection");
extern u8 FieldSpecialsSpawnSpecialEventObjectParameterized(
    u8 graphicsId, u8 movementType, u8 localId,
    s16 x, s16 y, u8 elevation)
    __asm__("SpawnSpecialEventObjectParameterized");
extern u8 FieldSpecialsGetEventObjectIdByLocalIdAndMap(
    u8 localId, u8 mapNum, u8 mapGroup)
    __asm__("GetEventObjectIdByLocalIdAndMap");
extern void FieldSpecialsLoadPalette(
    const void *src, u16 offset, u16 size)
    __asm__("LoadPalette");
extern u32 FieldSpecialsMapGridGetMetatileIdAt(s32 x, s32 y)
    __asm__("MapGridGetMetatileIdAt");
extern void FieldSpecialsMapGridSetMetatileIdAt(
    s32 x, s32 y, u16 metatileId)
    __asm__("MapGridSetMetatileIdAt");

void LoadLinkPartnerEventObjectSpritePalette(
    u8 graphicsId, u8 localEventId, u8 paletteNum);

#define FS_DIR_SOUTH 1
#define FS_DIR_NORTH 2
#define FS_DIR_WEST 3
#define FS_DIR_EAST 4

#define FS_VERSION_RUBY 1
#define FS_VERSION_SAPPHIRE 2
#define FS_VERSION_EMERALD 3

#define FS_OBJ_EVENT_GFX_RIVAL_BRENDAN_NORMAL 100
#define FS_OBJ_EVENT_GFX_RIVAL_MAY_NORMAL 105
#define FS_OBJ_EVENT_GFX_LINK_RS_BRENDAN 235
#define FS_OBJ_EVENT_GFX_LINK_RS_MAY 236

#define FS_LOCALID_BERRY_BLENDER_PLAYER_END 240
#define FS_MAX_LINK_PLAYERS 4
#define FS_MAP_OFFSET 7
#define FS_OBJECT_EVENTS_COUNT 16

#define FS_OBJ_PLTT_ID(n) ((n) << 4)
#define FS_OBJ_PLTT_OFFSET 0x100
#define FS_PLTT_SIZE_4BPP 0x20

#define FS_MAPGRID_IMPASSABLE 0x0C00

#define FS_MT_MAUVILLE_FLOOR_TILE       0x021A
#define FS_MT_MAUVILLE_GREEN_H1_OFF     0x0230
#define FS_MT_MAUVILLE_GREEN_H1_ON      0x0220
#define FS_MT_MAUVILLE_GREEN_H2_OFF     0x0231
#define FS_MT_MAUVILLE_GREEN_H2_ON      0x0221
#define FS_MT_MAUVILLE_GREEN_H3_OFF     0x0238
#define FS_MT_MAUVILLE_GREEN_H3_ON      0x0228
#define FS_MT_MAUVILLE_GREEN_H4_OFF     0x0239
#define FS_MT_MAUVILLE_GREEN_H4_ON      0x0229
#define FS_MT_MAUVILLE_GREEN_V1_ON      0x0240
#define FS_MT_MAUVILLE_GREEN_V2_ON      0x0248
#define FS_MT_MAUVILLE_POLE_BOTTOM_OFF  0x0243
#define FS_MT_MAUVILLE_POLE_BOTTOM_ON   0x0242
#define FS_MT_MAUVILLE_POLE_TOP_OFF     0x0251
#define FS_MT_MAUVILLE_POLE_TOP_ON      0x0250
#define FS_MT_MAUVILLE_PRESSED_SWITCH   0x0206
#define FS_MT_MAUVILLE_RAISED_SWITCH    0x0205
#define FS_MT_MAUVILLE_RED_H1_OFF       0x0232
#define FS_MT_MAUVILLE_RED_H1_ON        0x0222
#define FS_MT_MAUVILLE_RED_H2_OFF       0x0233
#define FS_MT_MAUVILLE_RED_H2_ON        0x0223
#define FS_MT_MAUVILLE_RED_H3_OFF       0x023A
#define FS_MT_MAUVILLE_RED_H3_ON        0x022A
#define FS_MT_MAUVILLE_RED_H4_OFF       0x023B
#define FS_MT_MAUVILLE_RED_H4_ON        0x022B
#define FS_MT_MAUVILLE_RED_V1_ON        0x0241
#define FS_MT_MAUVILLE_RED_V2_ON        0x0249

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_SPAWN_LINK_PARTNER_EVENT_OBJECT)
void SpawnLinkPartnerEventObject(void)
{
    u8 j = 0;
    s16 x = 0;
    s16 y = 0;
    u8 movementTypes[4];
    s8 coordOffsets[4][2];
    u8 myLinkPlayerNumber;
    u8 playerFacingDirection;
    u8 linkSpriteId;
    u8 i;

    FieldSpecialsMemcpy(
        movementTypes,
        FieldSpecialsLinkPartnerMovementTypes,
        sizeof(movementTypes));
    FieldSpecialsMemcpy(
        coordOffsets,
        FieldSpecialsLinkPartnerCoordOffsets,
        sizeof(coordOffsets));

    myLinkPlayerNumber = FieldSpecialsGetMultiplayerId();
    playerFacingDirection = FieldSpecialsGetPlayerFacingDirection();

    switch (playerFacingDirection)
    {
    case FS_DIR_WEST:
        j = 2;
        x = FieldSpecialsLinkSaveBlock1Ptr->posX - 1;
        y = FieldSpecialsLinkSaveBlock1Ptr->posY;
        break;
    case FS_DIR_NORTH:
        j = 1;
        x = FieldSpecialsLinkSaveBlock1Ptr->posX;
        y = FieldSpecialsLinkSaveBlock1Ptr->posY - 1;
        break;
    case FS_DIR_EAST:
        x = FieldSpecialsLinkSaveBlock1Ptr->posX + 1;
        y = FieldSpecialsLinkSaveBlock1Ptr->posY;
        break;
    case FS_DIR_SOUTH:
        j = 3;
        x = FieldSpecialsLinkSaveBlock1Ptr->posX;
        y = FieldSpecialsLinkSaveBlock1Ptr->posY + 1;
    }

    for (i = 0; i < FieldSpecialsSpecialVar8004; i++)
    {
        if (myLinkPlayerNumber != i)
        {
            switch (FieldSpecialsLinkPlayersSpawn[i].version)
            {
            case FS_VERSION_RUBY:
            case FS_VERSION_SAPPHIRE:
                if (FieldSpecialsLinkPlayersSpawn[i].gender == 0)
                    linkSpriteId = FS_OBJ_EVENT_GFX_LINK_RS_BRENDAN;
                else
                    linkSpriteId = FS_OBJ_EVENT_GFX_LINK_RS_MAY;
                break;
            case FS_VERSION_EMERALD:
                if (FieldSpecialsLinkPlayersSpawn[i].gender == 0)
                    linkSpriteId = FS_OBJ_EVENT_GFX_RIVAL_BRENDAN_NORMAL;
                else
                    linkSpriteId = FS_OBJ_EVENT_GFX_RIVAL_MAY_NORMAL;
                break;
            default:
                if (FieldSpecialsLinkPlayersSpawn[i].gender == 0)
                    linkSpriteId = FS_OBJ_EVENT_GFX_RIVAL_BRENDAN_NORMAL;
                else
                    linkSpriteId = FS_OBJ_EVENT_GFX_RIVAL_MAY_NORMAL;
                break;
            }

            FieldSpecialsSpawnSpecialEventObjectParameterized(
                linkSpriteId,
                movementTypes[j],
                FS_LOCALID_BERRY_BLENDER_PLAYER_END - i,
                coordOffsets[j][0] + x + FS_MAP_OFFSET,
                coordOffsets[j][1] + y + FS_MAP_OFFSET,
                0);
            LoadLinkPartnerEventObjectSpritePalette(
                linkSpriteId,
                FS_LOCALID_BERRY_BLENDER_PLAYER_END - i,
                i);

            j++;
            if (j == FS_MAX_LINK_PLAYERS)
                j = 0;
        }
    }
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_LOAD_LINK_PARTNER_EVENT_OBJECT_SPRITE_PALETTE)
void LoadLinkPartnerEventObjectSpritePalette(
    u8 graphicsId, u8 localEventId, u8 paletteNum)

{
    u8 adjustedPaletteNum;
    u8 obj;
    u8 spriteId;
    struct FieldSpecialsSpriteCompat *sprite;

    adjustedPaletteNum = paletteNum + 6;

    if (graphicsId == FS_OBJ_EVENT_GFX_LINK_RS_BRENDAN
        || graphicsId == FS_OBJ_EVENT_GFX_LINK_RS_MAY
        || graphicsId == FS_OBJ_EVENT_GFX_RIVAL_BRENDAN_NORMAL
        || graphicsId == FS_OBJ_EVENT_GFX_RIVAL_MAY_NORMAL)
    {
        obj = FieldSpecialsGetEventObjectIdByLocalIdAndMap(
            localEventId,
            FieldSpecialsLinkSaveBlock1Ptr->mapNum,
            FieldSpecialsLinkSaveBlock1Ptr->mapGroup);

        if (obj != FS_OBJECT_EVENTS_COUNT)
        {
            spriteId = FieldSpecialsObjectEvents[obj].spriteId;
            sprite = &FieldSpecialsSprites[spriteId];
            sprite->oamByte5 =
                (adjustedPaletteNum << 4) | (sprite->oamByte5 & 0x0F);

            switch (graphicsId)
            {
            case FS_OBJ_EVENT_GFX_LINK_RS_BRENDAN:
                FieldSpecialsLoadPalette(
                    FieldSpecialsObjectEventPalRubySapphireMay,
                    FS_OBJ_PLTT_OFFSET + FS_OBJ_PLTT_ID(adjustedPaletteNum),
                    FS_PLTT_SIZE_4BPP);
                break;
            case FS_OBJ_EVENT_GFX_LINK_RS_MAY:
                FieldSpecialsLoadPalette(
                    FieldSpecialsObjectEventPalMay,
                    FS_OBJ_PLTT_OFFSET + FS_OBJ_PLTT_ID(adjustedPaletteNum),
                    FS_PLTT_SIZE_4BPP);
                break;
            case FS_OBJ_EVENT_GFX_RIVAL_BRENDAN_NORMAL:
                FieldSpecialsLoadPalette(
                    FieldSpecialsObjectEventPalRubySapphireBrendan,
                    FS_OBJ_PLTT_OFFSET + FS_OBJ_PLTT_ID(adjustedPaletteNum),
                    FS_PLTT_SIZE_4BPP);
                break;
            case FS_OBJ_EVENT_GFX_RIVAL_MAY_NORMAL:
                FieldSpecialsLoadPalette(
                    FieldSpecialsObjectEventPalBrendan,
                    FS_OBJ_PLTT_OFFSET + FS_OBJ_PLTT_ID(adjustedPaletteNum),
                    FS_PLTT_SIZE_4BPP);
                break;
            }
        }
    }
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_MAUVILLE_GYM_SPECIAL_1)
void MauvilleGymSpecial1(void)
{
    u8 i;

    for (i = 0; i < 4; i++)
    {
        if (i == FieldSpecialsSpecialVar8004)
            FieldSpecialsMapGridSetMetatileIdAt(
                FieldSpecialsMauvilleGymSwitchCoords[i].x,
                FieldSpecialsMauvilleGymSwitchCoords[i].y,
                FS_MT_MAUVILLE_PRESSED_SWITCH);
        else
            FieldSpecialsMapGridSetMetatileIdAt(
                FieldSpecialsMauvilleGymSwitchCoords[i].x,
                FieldSpecialsMauvilleGymSwitchCoords[i].y,
                FS_MT_MAUVILLE_RAISED_SWITCH);
    }
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_MAUVILLE_GYM_SPECIAL_2)
void MauvilleGymSpecial2(void)
{
    s32 x;
    s32 y;

    for (y = 5 + FS_MAP_OFFSET; y < 17 + FS_MAP_OFFSET; y++)
    {
        for (x = 0 + FS_MAP_OFFSET; x < 9 + FS_MAP_OFFSET; x++)
        {
            switch (FieldSpecialsMapGridGetMetatileIdAt(x, y))
            {
            case FS_MT_MAUVILLE_GREEN_H1_ON:
                FieldSpecialsMapGridSetMetatileIdAt(x, y, FS_MT_MAUVILLE_GREEN_H1_OFF);
                break;
            case FS_MT_MAUVILLE_GREEN_H2_ON:
                FieldSpecialsMapGridSetMetatileIdAt(x, y, FS_MT_MAUVILLE_GREEN_H2_OFF);
                break;
            case FS_MT_MAUVILLE_GREEN_H3_ON:
                FieldSpecialsMapGridSetMetatileIdAt(x, y, FS_MT_MAUVILLE_GREEN_H3_OFF);
                break;
            case FS_MT_MAUVILLE_GREEN_H4_ON:
                FieldSpecialsMapGridSetMetatileIdAt(x, y, FS_MT_MAUVILLE_GREEN_H4_OFF);
                break;
            case FS_MT_MAUVILLE_GREEN_H1_OFF:
                FieldSpecialsMapGridSetMetatileIdAt(x, y, FS_MT_MAUVILLE_GREEN_H1_ON);
                break;
            case FS_MT_MAUVILLE_GREEN_H2_OFF:
                FieldSpecialsMapGridSetMetatileIdAt(x, y, FS_MT_MAUVILLE_GREEN_H2_ON);
                break;
            case FS_MT_MAUVILLE_GREEN_H3_OFF:
                FieldSpecialsMapGridSetMetatileIdAt(
                    x, y, FS_MT_MAUVILLE_GREEN_H3_ON | FS_MAPGRID_IMPASSABLE);
                break;
            case FS_MT_MAUVILLE_GREEN_H4_OFF:
                FieldSpecialsMapGridSetMetatileIdAt(
                    x, y, FS_MT_MAUVILLE_GREEN_H4_ON | FS_MAPGRID_IMPASSABLE);
                break;
            case FS_MT_MAUVILLE_RED_H1_ON:
                FieldSpecialsMapGridSetMetatileIdAt(x, y, FS_MT_MAUVILLE_RED_H1_OFF);
                break;
            case FS_MT_MAUVILLE_RED_H2_ON:
                FieldSpecialsMapGridSetMetatileIdAt(x, y, FS_MT_MAUVILLE_RED_H2_OFF);
                break;
            case FS_MT_MAUVILLE_RED_H3_ON:
                FieldSpecialsMapGridSetMetatileIdAt(x, y, FS_MT_MAUVILLE_RED_H3_OFF);
                break;
            case FS_MT_MAUVILLE_RED_H4_ON:
                FieldSpecialsMapGridSetMetatileIdAt(x, y, FS_MT_MAUVILLE_RED_H4_OFF);
                break;
            case FS_MT_MAUVILLE_RED_H1_OFF:
                FieldSpecialsMapGridSetMetatileIdAt(x, y, FS_MT_MAUVILLE_RED_H1_ON);
                break;
            case FS_MT_MAUVILLE_RED_H2_OFF:
                FieldSpecialsMapGridSetMetatileIdAt(x, y, FS_MT_MAUVILLE_RED_H2_ON);
                break;
            case FS_MT_MAUVILLE_RED_H3_OFF:
                FieldSpecialsMapGridSetMetatileIdAt(
                    x, y, FS_MT_MAUVILLE_RED_H3_ON | FS_MAPGRID_IMPASSABLE);
                break;
            case FS_MT_MAUVILLE_RED_H4_OFF:
                FieldSpecialsMapGridSetMetatileIdAt(
                    x, y, FS_MT_MAUVILLE_RED_H4_ON | FS_MAPGRID_IMPASSABLE);
                break;
            case FS_MT_MAUVILLE_GREEN_V1_ON:
                FieldSpecialsMapGridSetMetatileIdAt(
                    x, y, FS_MT_MAUVILLE_POLE_BOTTOM_ON | FS_MAPGRID_IMPASSABLE);
                break;
            case FS_MT_MAUVILLE_GREEN_V2_ON:
                FieldSpecialsMapGridSetMetatileIdAt(x, y, FS_MT_MAUVILLE_FLOOR_TILE);
                break;
            case FS_MT_MAUVILLE_RED_V1_ON:
                FieldSpecialsMapGridSetMetatileIdAt(
                    x, y, FS_MT_MAUVILLE_POLE_BOTTOM_OFF | FS_MAPGRID_IMPASSABLE);
                break;
            case FS_MT_MAUVILLE_RED_V2_ON:
                FieldSpecialsMapGridSetMetatileIdAt(x, y, FS_MT_MAUVILLE_FLOOR_TILE);
                break;
            case FS_MT_MAUVILLE_POLE_BOTTOM_ON:
                FieldSpecialsMapGridSetMetatileIdAt(
                    x, y, FS_MT_MAUVILLE_GREEN_V1_ON | FS_MAPGRID_IMPASSABLE);
                break;
            case FS_MT_MAUVILLE_FLOOR_TILE:
                if (FieldSpecialsMapGridGetMetatileIdAt(x, y - 1)
                    == FS_MT_MAUVILLE_GREEN_V1_ON)
                    FieldSpecialsMapGridSetMetatileIdAt(
                        x, y, FS_MT_MAUVILLE_GREEN_V2_ON | FS_MAPGRID_IMPASSABLE);
                else
                    FieldSpecialsMapGridSetMetatileIdAt(
                        x, y, FS_MT_MAUVILLE_RED_V2_ON | FS_MAPGRID_IMPASSABLE);
                break;
            case FS_MT_MAUVILLE_POLE_BOTTOM_OFF:
                FieldSpecialsMapGridSetMetatileIdAt(
                    x, y, FS_MT_MAUVILLE_RED_V1_ON | FS_MAPGRID_IMPASSABLE);
                break;
            case FS_MT_MAUVILLE_POLE_TOP_OFF:
                FieldSpecialsMapGridSetMetatileIdAt(
                    x, y, FS_MT_MAUVILLE_POLE_TOP_ON | FS_MAPGRID_IMPASSABLE);
                break;
            case FS_MT_MAUVILLE_POLE_TOP_ON:
                FieldSpecialsMapGridSetMetatileIdAt(x, y, FS_MT_MAUVILLE_POLE_TOP_OFF);
                break;
            }
        }
    }
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_MAUVILLE_GYM_SPECIAL_3)
void MauvilleGymSpecial3(void)
{
    s32 i;
    s32 x;
    s32 y;
    const struct FieldSpecialsMauvilleSwitchCoordCompat *switchCoords =
        FieldSpecialsMauvilleGymSwitchCoords;

    for (i = 3; i >= 0; i--)
    {
        FieldSpecialsMapGridSetMetatileIdAt(
            switchCoords->x,
            switchCoords->y,
            FS_MT_MAUVILLE_PRESSED_SWITCH);
        switchCoords++;
    }

    for (y = 5 + FS_MAP_OFFSET; y < 17 + FS_MAP_OFFSET; y++)
    {
        for (x = 0 + FS_MAP_OFFSET; x < 9 + FS_MAP_OFFSET; x++)
        {
            switch (FieldSpecialsMapGridGetMetatileIdAt(x, y))
            {
            case FS_MT_MAUVILLE_GREEN_H1_ON:
                FieldSpecialsMapGridSetMetatileIdAt(x, y, FS_MT_MAUVILLE_GREEN_H1_OFF);
                break;
            case FS_MT_MAUVILLE_GREEN_H2_ON:
                FieldSpecialsMapGridSetMetatileIdAt(x, y, FS_MT_MAUVILLE_GREEN_H2_OFF);
                break;
            case FS_MT_MAUVILLE_GREEN_H3_ON:
                FieldSpecialsMapGridSetMetatileIdAt(x, y, FS_MT_MAUVILLE_GREEN_H3_OFF);
                break;
            case FS_MT_MAUVILLE_GREEN_H4_ON:
                FieldSpecialsMapGridSetMetatileIdAt(x, y, FS_MT_MAUVILLE_GREEN_H4_OFF);
                break;
            case FS_MT_MAUVILLE_RED_H1_ON:
                FieldSpecialsMapGridSetMetatileIdAt(x, y, FS_MT_MAUVILLE_RED_H1_OFF);
                break;
            case FS_MT_MAUVILLE_RED_H2_ON:
                FieldSpecialsMapGridSetMetatileIdAt(x, y, FS_MT_MAUVILLE_RED_H2_OFF);
                break;
            case FS_MT_MAUVILLE_RED_H3_ON:
                FieldSpecialsMapGridSetMetatileIdAt(x, y, FS_MT_MAUVILLE_RED_H3_OFF);
                break;
            case FS_MT_MAUVILLE_RED_H4_ON:
                FieldSpecialsMapGridSetMetatileIdAt(x, y, FS_MT_MAUVILLE_RED_H4_OFF);
                break;
            case FS_MT_MAUVILLE_GREEN_V1_ON:
                FieldSpecialsMapGridSetMetatileIdAt(
                    x, y, FS_MT_MAUVILLE_POLE_BOTTOM_ON | FS_MAPGRID_IMPASSABLE);
                break;
            case FS_MT_MAUVILLE_RED_V1_ON:
                FieldSpecialsMapGridSetMetatileIdAt(
                    x, y, FS_MT_MAUVILLE_POLE_BOTTOM_OFF | FS_MAPGRID_IMPASSABLE);
                break;
            case FS_MT_MAUVILLE_GREEN_V2_ON:
            case FS_MT_MAUVILLE_RED_V2_ON:
                FieldSpecialsMapGridSetMetatileIdAt(x, y, FS_MT_MAUVILLE_FLOOR_TILE);
                break;
            case FS_MT_MAUVILLE_POLE_TOP_ON:
                FieldSpecialsMapGridSetMetatileIdAt(x, y, FS_MT_MAUVILLE_POLE_TOP_OFF);
                break;
            }
        }
    }
}
#endif




extern u8 FieldSpecialsSlidingDoorNextFrameCounter
    __asm__("sSlidingDoorNextFrameCounter");
extern u8 FieldSpecialsSlidingDoorFrame
    __asm__("sSlidingDoorFrame");
extern const u8 FieldSpecialsSlidingDoorNextFrameDelay[]
    __asm__("sSlidingDoorNextFrameDelay");
extern const u16 FieldSpecialsPetalburgGymSlidingDoorMetatiles[]
    __asm__("sPetalburgGymSlidingDoorMetatiles");
extern void FieldSpecialsDrawWholeMapView(void)
    __asm__("DrawWholeMapView");

void Task_PetalburgGym(u8 taskId);
void PetalburgGymFunc(u8 roomNumber, u16 metatileId);

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_PETALBURG_GYM_SPECIAL_1)
void PetalburgGymSpecial1(void)
{
    FieldSpecialsSlidingDoorNextFrameCounter = 0;
    FieldSpecialsSlidingDoorFrame = 0;
    PlaySE(0x2C);
    CreateTask(Task_PetalburgGym, 8);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_TASK_PETALBURG_GYM)
void Task_PetalburgGym(u8 taskId)
{
    if (FieldSpecialsSlidingDoorNextFrameDelay[FieldSpecialsSlidingDoorFrame]
        == FieldSpecialsSlidingDoorNextFrameCounter)
    {
        PetalburgGymFunc(
            FieldSpecialsSpecialVar8004,
            FieldSpecialsPetalburgGymSlidingDoorMetatiles[FieldSpecialsSlidingDoorFrame]);
        FieldSpecialsSlidingDoorNextFrameCounter = 0;
        if ((++FieldSpecialsSlidingDoorFrame) == 5)
        {
            DestroyTask(taskId);
            FieldSpecialsEnableBothScriptContexts();
        }
    }
    else
    {
        FieldSpecialsSlidingDoorNextFrameCounter++;
    }
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_PETALBURG_GYM_FUNC)
void PetalburgGymFunc(u8 roomNumber, u16 metatileId)
{
    u16 doorCoordsX[4];
    u16 doorCoordsY[4];
    u8 i;
    u8 nDoors = 0;

    switch (roomNumber)
    {
    case 1:
        nDoors = 2;
        doorCoordsX[0] = 1;
        doorCoordsX[1] = 7;
        doorCoordsY[0] = 104;
        doorCoordsY[1] = 104;
        break;
    case 2:
        nDoors = 2;
        doorCoordsX[0] = 1;
        doorCoordsX[1] = 7;
        doorCoordsY[0] = 78;
        doorCoordsY[1] = 78;
        break;
    case 3:
        nDoors = 2;
        doorCoordsX[0] = 1;
        doorCoordsX[1] = 7;
        doorCoordsY[0] = 91;
        doorCoordsY[1] = 91;
        break;
    case 4:
        nDoors = 1;
        doorCoordsX[0] = 7;
        doorCoordsY[0] = 39;
        break;
    case 5:
        nDoors = 2;
        doorCoordsX[0] = 1;
        doorCoordsX[1] = 7;
        doorCoordsY[0] = 52;
        doorCoordsY[1] = 52;
        break;
    case 6:
        nDoors = 1;
        doorCoordsX[0] = 1;
        doorCoordsY[0] = 65;
        break;
    case 7:
        nDoors = 1;
        doorCoordsX[0] = 7;
        doorCoordsY[0] = 13;
        break;
    case 8:
        nDoors = 1;
        doorCoordsX[0] = 1;
        doorCoordsY[0] = 26;
        break;
    }

    for (i = 0; i < nDoors; i++)
    {
        FieldSpecialsMapGridSetMetatileIdAt(
            doorCoordsX[i] + 7,
            doorCoordsY[i] + 7,
            metatileId | 0xC00);
        FieldSpecialsMapGridSetMetatileIdAt(
            doorCoordsX[i] + 7,
            doorCoordsY[i] + 8,
            (metatileId + 8) | 0xC00);
    }

    FieldSpecialsDrawWholeMapView();
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_PETALBURG_GYM_SPECIAL_2)
void PetalburgGymSpecial2(void)
{
    PetalburgGymFunc(
        FieldSpecialsSpecialVar8004,
        FieldSpecialsPetalburgGymSlidingDoorMetatiles[4]);
}
#endif

struct FieldSpecialsFinalSaveBlock2Compat
{
    u8 filler0000[8];
    u8 gender;
    u8 filler0009;
    u8 trainerId[4];
};

extern struct FieldSpecialsFinalSaveBlock2Compat *FieldSpecialsFinalSaveBlock2Ptr
    __asm__("gSaveBlock2Ptr");
extern u16 FieldSpecialsFinalSpecialVar8005
    __asm__("gSpecialVar_0x8005");
extern u8 FieldSpecialsFinalStringVar1[]
    __asm__("gStringVar1");
extern u8 FieldSpecialsFinalStringVar4[]
    __asm__("gStringVar4");
extern const u8 FieldSpecialsTextBigGuy[]
    __asm__("sText_BigGuy");
extern const u8 FieldSpecialsTextBigGirl[]
    __asm__("sText_BigGirl");
extern const u8 FieldSpecialsTextDaughter[]
    __asm__("sText_Daughter");
extern const u8 FieldSpecialsTextSon[]
    __asm__("sText_Son");
extern u8 FieldSpecialsFinalBattleOutcome
    __asm__("gBattleOutcome");
extern void FieldSpecialsFinalSetWarpDestination(
    u8 mapGroup, u8 mapNum, s8 warpId, s8 x, s8 y)
    __asm__("SetWarpDestination");

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_SHOW_FIELD_MESSAGE_STRING_VAR4)
void ShowFieldMessageStringVar4(void)
{
    ShowFieldMessage(FieldSpecialsFinalStringVar4);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_STORE_PLAYER_COORDS_IN_VARS)
void StorePlayerCoordsInVars(void)
{
    FieldSpecialsSpecialVar8004 = FieldSpecialsLinkSaveBlock1Ptr->posX;
    FieldSpecialsFinalSpecialVar8005 = FieldSpecialsLinkSaveBlock1Ptr->posY;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_GET_PLAYER_TRAINER_ID_ONES_DIGIT)
u8 GetPlayerTrainerIdOnesDigit(void)
{
    return (u16)((FieldSpecialsFinalSaveBlock2Ptr->trainerId[1] << 8)
        | FieldSpecialsFinalSaveBlock2Ptr->trainerId[0]) % 10;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_GET_PLAYER_BIG_GUY_GIRL_STRING)
void GetPlayerBigGuyGirlString(void)
{
    if (FieldSpecialsFinalSaveBlock2Ptr->gender == 0)
        StringCopy(FieldSpecialsFinalStringVar1, FieldSpecialsTextBigGuy);
    else
        StringCopy(FieldSpecialsFinalStringVar1, FieldSpecialsTextBigGirl);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_GET_RIVAL_SON_DAUGHTER_STRING)
void GetRivalSonDaughterString(void)
{
    if (FieldSpecialsFinalSaveBlock2Ptr->gender == 0)
        StringCopy(FieldSpecialsFinalStringVar1, FieldSpecialsTextDaughter);
    else
        StringCopy(FieldSpecialsFinalStringVar1, FieldSpecialsTextSon);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_GET_BATTLE_OUTCOME)
u8 GetBattleOutcome(void)
{
    return FieldSpecialsFinalBattleOutcome;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_CABLE_CAR_WARP)
void CableCarWarp(void)
{
    if (FieldSpecialsSpecialVar8004 != 0)
        FieldSpecialsFinalSetWarpDestination(0x13, 0, -1, 6, 4);
    else
        FieldSpecialsFinalSetWarpDestination(0x13, 1, -1, 6, 4);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_CHECK_LEAD_MON_COOL)
u8 CheckLeadMonCool(void)
{
    if (GetMonData(&gPlayerParty[GetLeadMonIndex()], 0x16) <= 199)
        return FALSE;
    return TRUE;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_CHECK_LEAD_MON_BEAUTY)
u8 CheckLeadMonBeauty(void)
{
    if (GetMonData(&gPlayerParty[GetLeadMonIndex()], 0x17) <= 199)
        return FALSE;
    return TRUE;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_CHECK_LEAD_MON_CUTE)
u8 CheckLeadMonCute(void)
{
    if (GetMonData(&gPlayerParty[GetLeadMonIndex()], 0x18) <= 199)
        return FALSE;
    return TRUE;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_CHECK_LEAD_MON_SMART)
u8 CheckLeadMonSmart(void)
{
    if (GetMonData(&gPlayerParty[GetLeadMonIndex()], 0x21) <= 199)
        return FALSE;
    return TRUE;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_CHECK_LEAD_MON_TOUGH)
u8 CheckLeadMonTough(void)
{
    if (GetMonData(&gPlayerParty[GetLeadMonIndex()], 0x2f) <= 199)
        return FALSE;
    return TRUE;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_IS_GRASS_TYPE_IN_PARTY)
void IsGrassTypeInParty(void)
{
    u8 i;

    for (i = 0; i < 6; i++)
    {
        struct PokemonCompat *mon = &gPlayerParty[i];
        if (GetMonData(mon, 5) != 0 && GetMonData(mon, 0x2d) == 0)
        {
            u16 species = GetMonData(mon, 0xb);
            if (gSpeciesInfo[species].types[0] == 12 || gSpeciesInfo[species].types[1] == 12)
            {
                gSpecialVar_Result = TRUE;
                return;
            }
        }
    }
    gSpecialVar_Result = FALSE;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_SPAWN_CAMERA_OBJECT)
void SpawnCameraObject(void)
{
    u8 objectEventId = SpawnSpecialEventObjectParameterized(7, 8, 0x7f, gSaveBlock1Ptr->pos.x + 7, gSaveBlock1Ptr->pos.y + 7, 3);

    gObjectEvents[objectEventId].invisible = TRUE;
    CameraObjectSetFollowedObjectId(gObjectEvents[objectEventId].spriteId);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_REMOVE_CAMERA_OBJECT)
void RemoveCameraObject(void)
{
    CameraObjectSetFollowedObjectId(GetPlayerAvatarObjectId());
    RemoveEventObjectByLocalIdAndMap(0x7f, gSaveBlock1Ptr->mapNum, gSaveBlock1Ptr->mapGroup);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_GET_POKEBLOCK_NAME_BY_MON_NATURE)
u8 GetPokeblockNameByMonNature(void)
{
    return CopyMonFavoritePokeblockName(GetNature(&gPlayerParty[GetLeadMonIndex()]), gStringVar1);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_GET_SECRET_BASE_NEARBY_MAP_NAME)
void GetSecretBaseNearbyMapName(void)
{
    u8 *dest = gStringVar1;

    GetMapName(dest, VarGet(0x4026), 0);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_GET_BEST_BATTLE_TOWER_STREAK)
u16 GetBestBattleTowerStreak(void)
{
    return GetGameStat(0x20);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_BUFFER_EREADER_TRAINER_NAME)
void BufferEReaderTrainerName(void)
{
    GetEreaderTrainerName(gStringVar1);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_GET_SLOT_MACHINE_ID)
u16 GetSlotMachineId(void)
{
    struct FieldSpecialsDewfordSaveBlock1 *save = (struct FieldSpecialsDewfordSaveBlock1 *)gSaveBlock1Ptr;
    u32 rnd = save->dewfordTrends[0].trendiness + save->dewfordTrends[0].rand + sSlotMachineRandomSeeds[gSpecialVar_0x8004];

    if (GetPriceReduction(2))
        return sSlotMachineServiceDayIds[rnd % 12];
    return sSlotMachineIds[rnd % 12];
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_FOUND_ABANDONED_SHIP_ROOM_1_KEY)
bool8 FoundAbandonedShipRoom1Key(void)
{
    u16 *specialVar = &gSpecialVar_0x8004;
    u16 flag = 0x213;

    *specialVar = flag;
    if (!FlagGet(flag))
        return FALSE;
    return TRUE;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_FOUND_ABANDONED_SHIP_ROOM_2_KEY)
bool8 FoundAbandonedShipRoom2Key(void)
{
    u16 *specialVar = &gSpecialVar_0x8004;
    u16 flag = 0x214;

    *specialVar = flag;
    if (!FlagGet(flag))
        return FALSE;
    return TRUE;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_FOUND_ABANDONED_SHIP_ROOM_4_KEY)
bool8 FoundAbandonedShipRoom4Key(void)
{
    u16 *specialVar = &gSpecialVar_0x8004;
    u16 flag = 0x215;

    *specialVar = flag;
    if (!FlagGet(flag))
        return FALSE;
    return TRUE;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_FOUND_ABANDONED_SHIP_ROOM_6_KEY)
bool8 FoundAbandonedShipRoom6Key(void)
{
    u16 *specialVar = &gSpecialVar_0x8004;
    u16 flag = 0x216;

    *specialVar = flag;
    if (!FlagGet(flag))
        return FALSE;
    return TRUE;
}
#endif
