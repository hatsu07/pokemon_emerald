#include "core/global.h"
#include "fldeff_misc.h"
#include "core/task.h"
#include "field/player_avatar_compat.h"
#include "field/object_event_full_compat.h"
#include "graphics/sprite.h"
#include "graphics/sprite_palette_void.h"

typedef void (*SpriteCallback)(struct Sprite *);
#include "graphics/sprite_full_compat.h"

void Task_ComputerScreenOpenEffect(u8 taskId);
void Task_ComputerScreenCloseEffect(u8 taskId);
void CreateComputerScreenEffectTask(TaskFunc taskFunc, u16 increment, u16 unused, u8 priority);
void SetGpuRegBits(u8 regOffset, u16 mask);
void ClearGpuRegBits(u8 regOffset, u16 mask);
void SetGpuReg(u8 regOffset, u16 value);
u16 GetGpuReg(u8 regOffset);
void BlendPalettes(u32 mask, u8 coeff, u16 color);
#define FLDEFF_MISC_SE_PC_OFF_JP 3
#define FLDEFF_MISC_VAR_CURRENT_SECRET_BASE_JP 0x4054
#define FLDEFF_MISC_METATILE_SECRET_BASE_PC_IMPASSABLE_JP 0xE20
#define FLDEFF_MISC_METATILE_SECRET_BASE_REGISTER_PC_IMPASSABLE_JP 0xE21
#define FLDEFF_MISC_REG_OFFSET_MOSAIC_JP 0x4C
#define FLDEFF_MISC_SE_FIELD_POISON_JP 0x4F
#define FLDEFF_MISC_MAX_SPRITES 64
#define FLDEFF_MISC_FLDEFFOBJ_SPARKLE_JP 22
#define FLDEFF_MISC_SE_M_HEAL_BELL_JP 195
#define FLDEFF_MISC_SE_BREAKABLE_DOOR_JP 77
#define FLDEFF_MISC_METATILE_BREAKABLE_DOOR_BOTTOM_OPEN_JP 0x276
#define FLDEFF_MISC_METATILE_BREAKABLE_DOOR_TOP_OPEN_JP 0x26E
#define FLDEFF_MISC_DIR_SOUTH_JP 1
#define FLDEFF_MISC_DIR_NORTH_JP 2
#define FLDEFF_MISC_DIR_WEST_JP 3
#define FLDEFF_MISC_DIR_EAST_JP 4
#define FLDEFF_MISC_PLAYER_AVATAR_FLAG_MACH_BIKE_JP 2
#define FLDEFF_MISC_PLAYER_AVATAR_FLAG_ACRO_BIKE_JP 4
#define FLDEFF_MISC_SECRET_BASE_TREE_BEHAVIOR_LEFT_JP 0x96
#define FLDEFF_MISC_SECRET_BASE_TREE_BEHAVIOR_RIGHT_JP 0x9C
#define FLDEFF_MISC_METATILE_BEHAVIOR_MASK_JP 0xFFF
#define FLDEFF_MISC_FLDEFF_SAND_PILLAR_JP 0x34
#define FLDEFF_MISC_SE_M_ROCK_THROW_JP 0x83
#define FLDEFF_MISC_METATILE_SAND_ORNAMENT_TOP_WALL_JP 0x286
#define FLDEFF_MISC_METATILE_SECRET_BASE_WALL_TOP_MID_JP 0x202
#define FLDEFF_MISC_METATILE_SAND_ORNAMENT_BROKEN_TOP_JP 0x284
#define FLDEFF_MISC_METATILE_SECRET_BASE_GROUND_JP 0x20A
#define FLDEFF_MISC_METATILE_SAND_ORNAMENT_BROKEN_BASE_JP 0x28C
#define FLDEFF_MISC_METATILE_SAND_ORNAMENT_TOP_JP 0x285
#define FLDEFF_MISC_METATILE_BREAKABLE_DOOR_TOP_CLOSED_JP 0x237
#define FLDEFF_MISC_METATILE_SAND_ORNAMENT_BASE1_JP 0x28D
#define FLDEFF_MISC_METATILE_BREAKABLE_DOOR_BOTTOM_CLOSED_JP 0x23F
#define FLDEFF_MISC_METATILE_SILVER_SHIELD_BASE1_JP 0x2DE
#define FLDEFF_MISC_METATILE_TV_JP 0x2F4
#define FLDEFF_MISC_METATILE_ROUND_TV_JP 0x2F5
#define FLDEFF_MISC_METATILE_CUTE_TV_JP 0x2F6
#define FLDEFF_MISC_METATILE_GOLD_SHIELD_BASE1_JP 0x336
#define FLDEFF_MISC_MAPGRID_IMPASSABLE_JP 0x0C00
#define FLDEFF_MISC_VAR_SECRET_BASE_LOW_TV_FLAGS_JP 0x40EE
#define FLDEFF_MISC_SECRET_BASE_USED_GOLD_SHIELD_JP 0x10
#define FLDEFF_MISC_SECRET_BASE_USED_SILVER_SHIELD_JP 0x20
#define FLDEFF_MISC_SECRET_BASE_USED_TV_JP 0x80
#define FLDEFF_MISC_METATILE_SECRET_BASE_RED_BALLOON_JP 0x338
#define FLDEFF_MISC_METATILE_SECRET_BASE_BLUE_BALLOON_JP 0x33C
#define FLDEFF_MISC_METATILE_SECRET_BASE_YELLOW_BALLOON_JP 0x340
#define FLDEFF_MISC_METATILE_SECRET_BASE_MUD_BALL_JP 0x228
#define FLDEFF_MISC_SE_BALLOON_RED_JP 74
#define FLDEFF_MISC_SE_BALLOON_BLUE_JP 75
#define FLDEFF_MISC_SE_BALLOON_YELLOW_JP 76
#define FLDEFF_MISC_SE_MUD_BALL_JP 78
#define FLDEFF_MISC_METATILE_SECRET_BASE_NOTE_MAT_C_LOW_JP 0x278
#define FLDEFF_MISC_METATILE_SECRET_BASE_NOTE_MAT_D_JP 0x279
#define FLDEFF_MISC_METATILE_SECRET_BASE_NOTE_MAT_E_JP 0x27A
#define FLDEFF_MISC_METATILE_SECRET_BASE_NOTE_MAT_F_JP 0x27B
#define FLDEFF_MISC_METATILE_SECRET_BASE_NOTE_MAT_G_JP 0x27C
#define FLDEFF_MISC_METATILE_SECRET_BASE_NOTE_MAT_A_JP 0x27D
#define FLDEFF_MISC_METATILE_SECRET_BASE_NOTE_MAT_B_JP 0x27E
#define FLDEFF_MISC_METATILE_SECRET_BASE_NOTE_MAT_C_HIGH_JP 0x2B3
#define FLDEFF_MISC_SE_NOTE_C_JP 0x3E
#define FLDEFF_MISC_SE_NOTE_D_JP 0x3F
#define FLDEFF_MISC_SE_NOTE_E_JP 0x40
#define FLDEFF_MISC_SE_NOTE_F_JP 0x41
#define FLDEFF_MISC_SE_NOTE_G_JP 0x42
#define FLDEFF_MISC_SE_NOTE_A_JP 0x43
#define FLDEFF_MISC_SE_NOTE_B_JP 0x44
#define FLDEFF_MISC_SE_NOTE_C_HIGH_JP 0x45

extern u16 gPlttBufferFaded[];

struct FldeffMiscMapHeader
{
    u8 filler[4];
    const void *mapLayout;
};

extern s16 sFieldMovePosition[];
extern struct FldeffMiscMapHeader gMapHeader;
void SetCurSecretBaseIdFromPosition(s16 *position, const void *mapLayout);
void TrySetCurSecretBaseIndex(void);
void SetCurrentSecretBase(void);
extern u16 gSpecialVar_Result;
extern void (*gFieldCallback2)(void);
extern void (*gPostMenuFieldCallback)(void);
void CheckPlayerHasSecretBase(void);
u8 GetPlayerFacingDirection(void);
bool8 EventObjectIsMovementOverridden(struct ObjectEvent *objectEvent);
u8 ObjectEventClearHeldMovementIfFinished(struct ObjectEvent *objectEvent);
bool8 EventObjectSetHeldMovement(
    struct ObjectEvent *objectEvent, u8 movementActionId);
u8 GetWalkInPlaceNormalMovementAction(u8 direction);
void SetPlayerAvatarWatering(u8 direction);
void SetPlayerAvatarTransitionFlags(u16 transitionFlags);
u8 GetPlayerAvatarFlags(void);
void GetXYCoordsOneStepInFrontOfPlayer(s16 *x, s16 *y);
u16 VarGet(u16 varId);
u8 MapGridGetMetatileBehaviorAt(s16 x, s16 y);
#define FldeffMiscMapGridGetMetatileBehaviorAt ((u32 (*)(s16 x, s16 y))MapGridGetMetatileBehaviorAt)
bool8 MetatileBehavior_IsSecretBaseCave(u8 behavior);
bool8 MetatileBehavior_IsSecretBaseTree(u8 behavior);
bool8 MetatileBehavior_IsSecretBaseShrub(u8 behavior);
void FieldCallback_PrepareFadeInFromMenu(void);
void FieldCallback_SecretBaseCave(void);
void FieldCallback_SecretBaseTree(void);
void FieldCallback_SecretBaseShrub(void);
extern u32 gFieldEffectArguments[];
extern const u8 sSpriteTemplate_SecretPowerCave[];
extern const u8 sSpriteTemplate_SecretPowerTree[];
extern const u8 sSpriteTemplate_SecretPowerShrub[];

extern const u8 sSpriteTemplate_SandPillar[];
extern u8 gStringVar1[];
extern u8 gStringVar2[];
extern const u8 gText_Gold[];
extern const u8 gText_Silver[];

void ScriptContext2_Enable(void);
u32 MapGridGetMetatileIdAt(s32 x, s32 y);
#define FldeffMiscCurrentMapDrawMetatileAt ((void (*)(s32 x, s32 y))CurrentMapDrawMetatileAt)
u8 *ConvertIntToDecimalStringN(u8 *dest, s32 value, u8 mode, u8 n);
u8 *StringCopy(u8 *dest, const u8 *src);
bool8 VarSet(u16 varId, u16 value);
bool8 CurMapIsSecretBase(void);

struct FldeffMiscCallbackSprite;
void SpriteCB_SandPillar_BreakTop(struct FldeffMiscCallbackSprite *sprite);
void SpriteCB_SandPillar_BreakBase(struct FldeffMiscCallbackSprite *sprite);
void SpriteCB_SandPillar_End(struct FldeffMiscCallbackSprite *sprite);
extern const u8 SecretBase_EventScript_OpenIndentEntranceAfterMove[];
extern const u8 SecretBase_EventScript_OpenTreeEntranceAfterMove[];
extern const u8 SecretBase_EventScript_OpenClumpEntranceAfterMove[];
u8 GetCursorSelectionMonId(void);
void ScriptContext1_SetupScript(const u8 *script);
u8 oei_task_add(void);
void StartSecretBaseCaveFieldEffect(void);
void StartSecretBaseTreeFieldEffect(void);
void StartSecretBaseShrubFieldEffect(void);
void Task_SecretBasePCTurnOn(u8 taskId);
extern s16 sTaskWork1[][20];
void MapGridSetMetatileIdAt(s32 x, s32 y, u16 metatileId);
void CurrentMapDrawMetatileAt(s16 x, s16 y);
#define FldeffMiscBreakableDoorCurrentMapDrawMetatileAt ((void (*)(s32 x, s32 y))CurrentMapDrawMetatileAt)
void FieldEffectActiveListRemove(u8 id);
u32 FieldEffectStart(u8 id);
void AdjustSecretPowerSpritePixelOffsets(void);

struct FldeffMiscSprite
{
    u8 y;
    u8 filler01;
    u16 x : 9;
    u16 filler02 : 7;
    u8 filler04[64];
};

#if defined(FLDEFF_MISC_FUNCTION_MODE) && (defined(FLDEFF_MISC_GLITTER_MAT_SPARKLE) || defined(FLDEFF_MISC_RECORD_MIXING_SPRITE))
extern struct Sprite gSprites[];
#define gRecordMixingSprites gSprites
#else
extern struct FldeffMiscSprite gSprites[];
#define gRecordMixingSprites ((struct Sprite *)(void *)gSprites)
#endif
extern struct PlayerAvatar gPlayerAvatar;
extern struct ObjectEvent gObjectEvents[];
extern const struct SpriteTemplate *const gFieldEffectObjectTemplatePointers[];
extern const struct SpritePalette sSpritePalette_RecordMixLights;
extern const struct SpriteTemplate sSpriteTemplate_RecordMixLights;
u8 CreateSprite(const void *template, s16 x, s16 y, u8 subpriority);
void LoadSpritePalette(const struct SpritePalette *palette);
void GetMapCoordsFromSpritePos(s16 x, s16 y, s16 *destX, s16 *destY);
void FreeSpritePalette(struct Sprite *sprite);
void DestroySprite(struct Sprite *sprite);
void SetSpritePosToOffsetMapCoords(s16 *x, s16 *y, s16 offsetX, s16 offsetY);
u8 CreateSpriteAtEnd(const struct SpriteTemplate *template, s16 x, s16 y, u8 subpriority);

struct FldeffMiscCallbackSprite
{
    u8 filler00[0x1C];
    void (*callback)(struct FldeffMiscCallbackSprite *sprite);
    u8 filler20[0xE];
    s16 data0;
};

void PlaySE(u16 songNum);
void TreeEntranceSpriteCallback2(struct FldeffMiscCallbackSprite *sprite);
void TreeEntranceSpriteCallbackEnd(struct FldeffMiscCallbackSprite *sprite);
void CaveEntranceSpriteCallback2(struct FldeffMiscCallbackSprite *sprite);
void ShrubEntranceSpriteCallback2(struct FldeffMiscCallbackSprite *sprite);
void ShrubEntranceSpriteCallbackEnd(struct FldeffMiscCallbackSprite *sprite);
void CaveEntranceSpriteCallbackEnd(struct FldeffMiscCallbackSprite *sprite);
void ToggleSecretBaseEntranceMetatile(void);
void FieldEffectStop(struct FldeffMiscCallbackSprite *sprite, u8 id);
void EnableBothScriptContexts(void);

#if !defined(FLDEFF_MISC_FUNCTION_MODE) || defined(FLDEFF_MISC_COMPUTER_SCREEN_OPEN_EFFECT)
void ComputerScreenOpenEffect(u16 increment, u16 unused, u8 priority)
{
    CreateComputerScreenEffectTask(Task_ComputerScreenOpenEffect, increment, unused, priority);
}
#endif

#if !defined(FLDEFF_MISC_FUNCTION_MODE) || defined(FLDEFF_MISC_IS_COMPUTER_SCREEN_OPEN_EFFECT_ACTIVE)
bool8 IsComputerScreenOpenEffectActive(void)
{
    return FuncIsActiveTask(Task_ComputerScreenOpenEffect);
}
#endif

#if !defined(FLDEFF_MISC_FUNCTION_MODE) || defined(FLDEFF_MISC_IS_COMPUTER_SCREEN_CLOSE_EFFECT_ACTIVE)
bool8 IsComputerScreenCloseEffectActive(void)
{
    return FuncIsActiveTask(Task_ComputerScreenCloseEffect);
}
#endif

#if !defined(FLDEFF_MISC_FUNCTION_MODE) || defined(FLDEFF_MISC_TASK_COMPUTER_SCREEN_OPEN_EFFECT)
void Task_ComputerScreenOpenEffect(u8 taskId)
{
    struct Task *task = &gTasks[taskId];

    switch (task->data[0])
    {
    case 0:
        task->data[3] = 120;
        task->data[4] = 120;
        task->data[5] = 80;
        task->data[6] = 81;
        SetGpuRegBits(0, 0x2000);
        SetGpuReg(0x40, (task->data[3] << 8) | task->data[4]);
        SetGpuReg(0x44, (task->data[5] << 8) | task->data[6]);
        SetGpuReg(0x48, 0x3F);
        SetGpuReg(0x4A, 0);
        break;
    case 1:
        task->data[7] = GetGpuReg(0x50);
        task->data[8] = GetGpuReg(0x54);
        SetGpuReg(0x50, 0xBF);
        SetGpuReg(0x54, 16);
        break;
    case 2:
        task->data[3] -= task->data[1];
        task->data[4] += task->data[1];
        if (task->data[3] < 1 || task->data[4] > 239)
        {
            task->data[3] = 0;
            task->data[4] = 240;
            SetGpuReg(0x54, 0);
            SetGpuReg(0x50, task->data[7]);
            BlendPalettes(0xFFFFFFFF, 0, 0);
            gPlttBufferFaded[0] = 0;
        }
        SetGpuReg(0x40, (task->data[3] << 8) | task->data[4]);
        if (task->data[3] != 0)
            return;
        break;
    case 3:
        task->data[5] -= task->data[2];
        task->data[6] += task->data[2];
        if (task->data[5] < 1 || task->data[6] > 159)
        {
            task->data[5] = 0;
            task->data[6] = 160;
            ClearGpuRegBits(0, 0x2000);
        }
        SetGpuReg(0x44, (task->data[5] << 8) | task->data[6]);
        if (task->data[5] != 0)
            return;
        break;
    default:
        SetGpuReg(0x50, task->data[7]);
        DestroyTask(taskId);
        return;
    }
    task->data[0]++;
}
#endif

#if !defined(FLDEFF_MISC_FUNCTION_MODE) || defined(FLDEFF_MISC_FLDEFF_USE_SECRET_POWER_SHRUB)
bool8 FldEff_UseSecretPowerShrub(void)
{
    u8 taskId = oei_task_add();

    gTasks[taskId].data[8] = (u32)StartSecretBaseTreeFieldEffect >> 16;
    gTasks[taskId].data[9] = (u32)StartSecretBaseTreeFieldEffect;
    return FALSE;
}
#endif

#if !defined(FLDEFF_MISC_FUNCTION_MODE) || defined(FLDEFF_MISC_FIELD_CALLBACK_SECRET_BASE_SHRUB)
void FieldCallback_SecretBaseShrub(void)
{
    gFieldEffectArguments[0] = GetCursorSelectionMonId();
    ScriptContext1_SetupScript(SecretBase_EventScript_OpenTreeEntranceAfterMove);
}
#endif

#if !defined(FLDEFF_MISC_FUNCTION_MODE) || defined(FLDEFF_MISC_CAVE_ENTRANCE_SPRITE_CALLBACK_END)
void CaveEntranceSpriteCallbackEnd(struct FldeffMiscCallbackSprite *sprite)
{
    FieldEffectStop(sprite, 0x37);
    EnableBothScriptContexts();
}
#endif

#if !defined(FLDEFF_MISC_FUNCTION_MODE) || defined(FLDEFF_MISC_SHRUB_ENTRANCE_SPRITE_CALLBACK_2)
void ShrubEntranceSpriteCallback2(struct FldeffMiscCallbackSprite *sprite)
{
    if (sprite->data0 <= 39)
    {
        sprite->data0++;
        if (sprite->data0 == 20)
            ToggleSecretBaseEntranceMetatile();
    }
    else
    {
        sprite->data0 = 0;
        sprite->callback = CaveEntranceSpriteCallbackEnd;
    }
}
#endif

#if !defined(FLDEFF_MISC_FUNCTION_MODE) || defined(FLDEFF_MISC_CAVE_ENTRANCE_SPRITE_CALLBACK_1)
void CaveEntranceSpriteCallback1(struct FldeffMiscCallbackSprite *sprite)
{
    PlaySE(0x83);
    sprite->data0 = 0;
    sprite->callback = ShrubEntranceSpriteCallback2;
}
#endif

#if !defined(FLDEFF_MISC_FUNCTION_MODE) || defined(FLDEFF_MISC_START_SECRET_BASE_CAVE_FIELD_EFFECT)
void StartSecretBaseCaveFieldEffect(void)
{
    FieldEffectActiveListRemove(0xB);
    FieldEffectStart(0x37);
}
#endif


#if !defined(FLDEFF_MISC_FUNCTION_MODE) || defined(FLDEFF_MISC_FLDEFF_SECRET_POWER_CAVE)
bool8 FldEff_SecretPowerCave(void)
{
    AdjustSecretPowerSpritePixelOffsets();
    CreateSprite(sSpriteTemplate_SecretPowerCave,
                 gSprites[gPlayerAvatar.spriteId].x + gFieldEffectArguments[5],
                 gSprites[gPlayerAvatar.spriteId].y + gFieldEffectArguments[6], 0x94);
    return FALSE;
}
#endif

#if !defined(FLDEFF_MISC_FUNCTION_MODE) || defined(FLDEFF_MISC_START_SECRET_BASE_TREE_FIELD_EFFECT)
void StartSecretBaseTreeFieldEffect(void)
{
    FieldEffectActiveListRemove(0x1A);
    FieldEffectStart(0x38);
}
#endif


#if !defined(FLDEFF_MISC_FUNCTION_MODE) || defined(FLDEFF_MISC_FLDEFF_SECRET_POWER_TREE_EFFECT)
bool8 FldEff_SecretPowerTree(void)
{
    s16 mb = FldeffMiscMapGridGetMetatileBehaviorAt(sFieldMovePosition[0], sFieldMovePosition[1])
        & FLDEFF_MISC_METATILE_BEHAVIOR_MASK_JP;

    if (mb == FLDEFF_MISC_SECRET_BASE_TREE_BEHAVIOR_LEFT_JP)
        gFieldEffectArguments[7] = 0;
    if (mb == FLDEFF_MISC_SECRET_BASE_TREE_BEHAVIOR_RIGHT_JP)
        gFieldEffectArguments[7] = 2;

    AdjustSecretPowerSpritePixelOffsets();
    CreateSprite(sSpriteTemplate_SecretPowerTree,
                 gSprites[gPlayerAvatar.spriteId].x + gFieldEffectArguments[5],
                 gSprites[gPlayerAvatar.spriteId].y + gFieldEffectArguments[6], 0x94);

    if (gFieldEffectArguments[7] == 1 || gFieldEffectArguments[7] == 3)
        ToggleSecretBaseEntranceMetatile();

    return FALSE;
}
#endif

#if !defined(FLDEFF_MISC_FUNCTION_MODE) || defined(FLDEFF_MISC_TREE_ENTRANCE_SPRITE_CALLBACK_1)
void TreeEntranceSpriteCallback1(struct FldeffMiscCallbackSprite *sprite)
{
    PlaySE(0x9B);
    sprite->filler20[10] = gFieldEffectArguments[7];
    sprite->data0 = 0;
    sprite->callback = TreeEntranceSpriteCallback2;
}
#endif

#if !defined(FLDEFF_MISC_FUNCTION_MODE) || defined(FLDEFF_MISC_TREE_ENTRANCE_SPRITE_CALLBACK_2)
void TreeEntranceSpriteCallback2(struct FldeffMiscCallbackSprite *sprite)
{
    sprite->data0++;
    if (sprite->data0 > 39)
    {
        if (gFieldEffectArguments[7] == 0 || gFieldEffectArguments[7] == 2)
            ToggleSecretBaseEntranceMetatile();
        sprite->data0 = 0;
        sprite->callback = TreeEntranceSpriteCallbackEnd;
    }
}
#endif

#if !defined(FLDEFF_MISC_FUNCTION_MODE) || defined(FLDEFF_MISC_TREE_ENTRANCE_SPRITE_CALLBACK_END)
void TreeEntranceSpriteCallbackEnd(struct FldeffMiscCallbackSprite *sprite)
{
    FieldEffectStop(sprite, 0x38);
    EnableBothScriptContexts();
}
#endif

#if !defined(FLDEFF_MISC_FUNCTION_MODE) || defined(FLDEFF_MISC_FIELD_CALLBACK_SECRET_BASE_TREE)
void FieldCallback_SecretBaseTree(void)
{
    gFieldEffectArguments[0] = GetCursorSelectionMonId();
    ScriptContext1_SetupScript(SecretBase_EventScript_OpenClumpEntranceAfterMove);
}
#endif

#if !defined(FLDEFF_MISC_FUNCTION_MODE) || defined(FLDEFF_MISC_FLDEFF_USE_SECRET_POWER_TREE)
bool8 FldEff_UseSecretPowerTree(void)
{
    u8 taskId = oei_task_add();

    gTasks[taskId].data[8] = (u32)StartSecretBaseShrubFieldEffect >> 16;
    gTasks[taskId].data[9] = (u32)StartSecretBaseShrubFieldEffect;
    return FALSE;
}
#endif

#if !defined(FLDEFF_MISC_FUNCTION_MODE) || defined(FLDEFF_MISC_START_SECRET_BASE_SHRUB_FIELD_EFFECT)
void StartSecretBaseShrubFieldEffect(void)
{
    FieldEffectActiveListRemove(0x1B);
    FieldEffectStart(0x39);
}
#endif

#if !defined(FLDEFF_MISC_FUNCTION_MODE) || defined(FLDEFF_MISC_FLDEFF_SECRET_POWER_SHRUB)
bool8 FldEff_SecretPowerShrub(void)
{
    AdjustSecretPowerSpritePixelOffsets();
    CreateSprite(sSpriteTemplate_SecretPowerShrub,
                 gSprites[gPlayerAvatar.spriteId].x + gFieldEffectArguments[5],
                 gSprites[gPlayerAvatar.spriteId].y + gFieldEffectArguments[6], 0x94);
    return FALSE;
}
#endif

#if !defined(FLDEFF_MISC_FUNCTION_MODE) || defined(FLDEFF_MISC_SHRUB_ENTRANCE_SPRITE_CALLBACK_1)
void ShrubEntranceSpriteCallback1(struct FldeffMiscCallbackSprite *sprite)
{
    PlaySE(0xA9);
    sprite->data0 = 0;
    sprite->callback = CaveEntranceSpriteCallback2;
}
#endif

#if !defined(FLDEFF_MISC_FUNCTION_MODE) || defined(FLDEFF_MISC_CAVE_ENTRANCE_SPRITE_CALLBACK_2)
void CaveEntranceSpriteCallback2(struct FldeffMiscCallbackSprite *sprite)
{
    if (sprite->data0 <= 39)
    {
        sprite->data0++;
        if (sprite->data0 == 20)
            ToggleSecretBaseEntranceMetatile();
    }
    else
    {
        sprite->data0 = 0;
        sprite->callback = ShrubEntranceSpriteCallbackEnd;
    }
}
#endif

#if !defined(FLDEFF_MISC_FUNCTION_MODE) || defined(FLDEFF_MISC_SHRUB_ENTRANCE_SPRITE_CALLBACK_END)
void ShrubEntranceSpriteCallbackEnd(struct FldeffMiscCallbackSprite *sprite)
{
    FieldEffectStop(sprite, 0x39);
    EnableBothScriptContexts();
}
#endif

#if !defined(FLDEFF_MISC_FUNCTION_MODE) || defined(FLDEFF_MISC_FLDEFF_SECRET_BASE_PC_TURN_ON)
bool8 FldEff_SecretBasePCTurnOn(void)
{
    s16 x;
    s16 y;
    u8 taskId;

    GetXYCoordsOneStepInFrontOfPlayer(&x, &y);
    taskId = CreateTask(Task_SecretBasePCTurnOn, 0);
    gTasks[taskId].data[0] = x;
    gTasks[taskId].data[1] = y;
    gTasks[taskId].data[2] = 0;
    return FALSE;
}
#endif

#if !defined(FLDEFF_MISC_FUNCTION_MODE) || defined(FLDEFF_MISC_TASK_SECRET_BASE_PC_TURN_ON)
void Task_SecretBasePCTurnOn(u8 taskId)
{
    s16 *data = sTaskWork1[taskId];

    switch ((s16)((u16)data[2] - 4))
    {
    case 0:
    case 8:
        MapGridSetMetatileIdAt(data[0], data[1], 0x224);
        CurrentMapDrawMetatileAt(data[0], data[1]);
        break;
    case 4:
    case 12:
        MapGridSetMetatileIdAt(data[0], data[1], 0x220);
        CurrentMapDrawMetatileAt(data[0], data[1]);
        break;
    case 16:
        MapGridSetMetatileIdAt(data[0], data[1], 0x224);
        CurrentMapDrawMetatileAt(data[0], data[1]);
        FieldEffectActiveListRemove(0x3D);
        EnableBothScriptContexts();
        DestroyTask(taskId);
        return;
    }
    data[2]++;
}
#endif

#if !defined(FLDEFF_MISC_FUNCTION_MODE) || defined(FLDEFF_MISC_DO_SECRET_BASE_PC_TURN_OFF_EFFECT)
void DoSecretBasePCTurnOffEffect(void)
{
    s16 x, y;

    GetXYCoordsOneStepInFrontOfPlayer(&x, &y);
    PlaySE(FLDEFF_MISC_SE_PC_OFF_JP);

    if (!VarGet(FLDEFF_MISC_VAR_CURRENT_SECRET_BASE_JP))
        MapGridSetMetatileIdAt(x, y, FLDEFF_MISC_METATILE_SECRET_BASE_PC_IMPASSABLE_JP);
    else
        MapGridSetMetatileIdAt(x, y, FLDEFF_MISC_METATILE_SECRET_BASE_REGISTER_PC_IMPASSABLE_JP);

    CurrentMapDrawMetatileAt(x, y);
}
#endif

#if !defined(FLDEFF_MISC_FUNCTION_MODE) || defined(FLDEFF_MISC_FLDEFF_USE_SECRET_POWER_CAVE)
bool8 FldEff_UseSecretPowerCave(void)
{
    u8 taskId = oei_task_add();

    gTasks[taskId].data[8] = (u32)StartSecretBaseCaveFieldEffect >> 16;
    gTasks[taskId].data[9] = (u32)StartSecretBaseCaveFieldEffect;
    return FALSE;
}
#endif

#if !defined(FLDEFF_MISC_FUNCTION_MODE) || defined(FLDEFF_MISC_FIELD_CALLBACK_SECRET_BASE_CAVE)
void FieldCallback_SecretBaseCave(void)
{
    gFieldEffectArguments[0] = GetCursorSelectionMonId();
    ScriptContext1_SetupScript(SecretBase_EventScript_OpenIndentEntranceAfterMove);
}
#endif


#if !defined(FLDEFF_MISC_FUNCTION_MODE) || defined(FLDEFF_MISC_ADJUST_SECRET_POWER_SPRITE_PIXEL_OFFSETS)
void AdjustSecretPowerSpritePixelOffsets(void)
{
    if (gPlayerAvatar.flags
        & (FLDEFF_MISC_PLAYER_AVATAR_FLAG_MACH_BIKE_JP
           | FLDEFF_MISC_PLAYER_AVATAR_FLAG_ACRO_BIKE_JP))
    {
        switch ((s32)gFieldEffectArguments[1])
        {
        case FLDEFF_MISC_DIR_SOUTH_JP:
            gFieldEffectArguments[5] = 16;
            gFieldEffectArguments[6] = 40;
            break;
        case FLDEFF_MISC_DIR_NORTH_JP:
            gFieldEffectArguments[5] = 16;
            gFieldEffectArguments[6] = 8;
            break;
        case FLDEFF_MISC_DIR_WEST_JP:
            gFieldEffectArguments[5] = -8;
            gFieldEffectArguments[6] = 24;
            break;
        case FLDEFF_MISC_DIR_EAST_JP:
            gFieldEffectArguments[5] = 24;
            gFieldEffectArguments[6] = 24;
            break;
        }
    }
    else
    {
        switch ((s32)gFieldEffectArguments[1])
        {
        case FLDEFF_MISC_DIR_SOUTH_JP:
            gFieldEffectArguments[5] = 8;
            gFieldEffectArguments[6] = 40;
            break;
        case FLDEFF_MISC_DIR_NORTH_JP:
            gFieldEffectArguments[5] = 8;
            gFieldEffectArguments[6] = 8;
            break;
        case FLDEFF_MISC_DIR_WEST_JP:
            gFieldEffectArguments[5] = -8;
            gFieldEffectArguments[6] = 24;
            break;
        case FLDEFF_MISC_DIR_EAST_JP:
            gFieldEffectArguments[5] = 24;
            gFieldEffectArguments[6] = 24;
            break;
        }
    }
}
#endif

#if !defined(FLDEFF_MISC_FUNCTION_MODE) || defined(FLDEFF_MISC_SET_UP_FIELD_MOVE_SECRET_POWER)
bool8 SetUpFieldMove_SecretPower(void)
{
    u8 behavior;

    CheckPlayerHasSecretBase();
    if (gSpecialVar_Result == 1 || GetPlayerFacingDirection() != 2)
        return FALSE;

    GetXYCoordsOneStepInFrontOfPlayer(&sFieldMovePosition[0], &sFieldMovePosition[1]);
    behavior = MapGridGetMetatileBehaviorAt(sFieldMovePosition[0], sFieldMovePosition[1]);
    if (MetatileBehavior_IsSecretBaseCave(behavior) == TRUE)
    {
        SetCurrentSecretBase();
        gFieldCallback2 = FieldCallback_PrepareFadeInFromMenu;
        gPostMenuFieldCallback = FieldCallback_SecretBaseCave;
    }
    else if (MetatileBehavior_IsSecretBaseTree(behavior) == TRUE)
    {
        SetCurrentSecretBase();
        gFieldCallback2 = FieldCallback_PrepareFadeInFromMenu;
        gPostMenuFieldCallback = FieldCallback_SecretBaseShrub;
    }
    else if (MetatileBehavior_IsSecretBaseShrub(behavior) == TRUE)
    {
        SetCurrentSecretBase();
        gFieldCallback2 = FieldCallback_PrepareFadeInFromMenu;
        gPostMenuFieldCallback = FieldCallback_SecretBaseTree;
    }
    else
    {
        return FALSE;
    }
    return TRUE;
}
#endif

#if !defined(FLDEFF_MISC_FUNCTION_MODE) || defined(FLDEFF_MISC_SET_CURRENT_SECRET_BASE)
void SetCurrentSecretBase(void)
{
    SetCurSecretBaseIdFromPosition(sFieldMovePosition, gMapHeader.mapLayout);
    TrySetCurSecretBaseIndex();
}
#endif

#if !defined(FLDEFF_MISC_FUNCTION_MODE) || defined(FLDEFF_MISC_TASK_COMPUTER_SCREEN_CLOSE_EFFECT)
void Task_ComputerScreenCloseEffect(u8 taskId)
{
    struct Task *task = &gTasks[taskId];

    switch (task->data[0])
    {
    case 0:
        gPlttBufferFaded[0] = 0;
        break;
    case 1:
        task->data[3] = 0;
        task->data[4] = 240;
        task->data[5] = 0;
        task->data[6] = 160;
        SetGpuRegBits(0, 0x2000);
        SetGpuReg(0x40, (task->data[3] << 8) | task->data[4]);
        SetGpuReg(0x44, (task->data[5] << 8) | task->data[6]);
        SetGpuReg(0x48, 0x3F);
        SetGpuReg(0x4A, 0);
        break;
    case 2:
        task->data[5] += task->data[2];
        task->data[6] -= task->data[2];
        if (task->data[5] > 79 || task->data[6] <= 81)
        {
            task->data[5] = 80;
            task->data[6] = 81;
            SetGpuReg(0x50, 0xBF);
            SetGpuReg(0x54, 16);
        }
        SetGpuReg(0x44, (task->data[5] << 8) | task->data[6]);
        if (task->data[5] != 80)
            return;
        break;
    case 3:
        task->data[3] += task->data[1];
        task->data[4] -= task->data[1];
        if (task->data[3] > 119 || task->data[4] <= 120)
        {
            task->data[3] = 120;
            task->data[4] = 120;
            BlendPalettes(0xFFFFFFFF, 16, 0);
            gPlttBufferFaded[0] = 0;
        }
        SetGpuReg(0x40, (task->data[3] << 8) | task->data[4]);
        if (task->data[3] != 120)
            return;
        break;
    default:
        ClearGpuRegBits(0, 0x2000);
        SetGpuReg(0x54, 0);
        SetGpuReg(0x50, 0);
        DestroyTask(taskId);
        return;
    }
    task->data[0]++;
}
#endif

#if !defined(FLDEFF_MISC_FUNCTION_MODE) || defined(FLDEFF_MISC_CREATE_COMPUTER_SCREEN_EFFECT_TASK)
void CreateComputerScreenEffectTask(TaskFunc taskFunc, u16 increment, u16 unused, u8 priority)
{
    u8 taskId = CreateTask(taskFunc, priority);
    struct Task *task = gTasks;

    task += taskId;

    task->data[0] = 0;
    task->data[1] = increment == 0 ? 16 : increment;
    task->data[2] = increment == 0 ? 20 : increment;
    task->func(taskId);
}
#endif

#if !defined(FLDEFF_MISC_FUNCTION_MODE) || defined(FLDEFF_MISC_COMPUTER_SCREEN_CLOSE_EFFECT)
void ComputerScreenCloseEffect(u16 increment, u16 unused, u8 priority)
{
    CreateComputerScreenEffectTask(Task_ComputerScreenCloseEffect, increment, unused, priority);
}
#endif

#if !defined(FLDEFF_MISC_FUNCTION_MODE) || defined(FLDEFF_MISC_FIELD_POISON_EFFECT)
void Task_FieldPoisonEffect(u8 taskId)
{
    s16 *data = sTaskWork1[taskId];

    switch (data[0])
    {
    case 0:
        data[1] += 2;
        if (data[1] > 8)
            data[0]++;
        break;
    case 1:
        data[1] -= 2;
        if (data[1] == 0)
            data[0]++;
        break;
    case 2:
        DestroyTask(taskId);
        return;
    }

    SetGpuReg(FLDEFF_MISC_REG_OFFSET_MOSAIC_JP, (data[1] << 4) | data[1]);
}

void FldEffPoison_Start(void)
{
    PlaySE(FLDEFF_MISC_SE_FIELD_POISON_JP);
    CreateTask(Task_FieldPoisonEffect, 80);
}

bool8 FldEffPoison_IsActive(void)
{
    return FuncIsActiveTask(Task_FieldPoisonEffect);
}
#endif

#if !defined(FLDEFF_MISC_FUNCTION_MODE) || defined(FLDEFF_MISC_RECORD_MIXING_SPRITE)
u8 CreateRecordMixingSprite(void)
{
    u8 spriteId;
    struct Sprite *sprite;

    LoadSpritePalette(&sSpritePalette_RecordMixLights);
    spriteId = CreateSprite(&sSpriteTemplate_RecordMixLights, 0, 0, 82);
    if (spriteId == FLDEFF_MISC_MAX_SPRITES)
        return FLDEFF_MISC_MAX_SPRITES;

    sprite = &gRecordMixingSprites[spriteId];
    GetMapCoordsFromSpritePos(16, 13, &sprite->x, &sprite->y);
    sprite->coordOffsetEnabled = TRUE;
    sprite->x += 16;
    sprite->y += 2;
    return spriteId;
}

void DestroyRecordMixingSprite(void)
{
    int i;

    for (i = 0; i < FLDEFF_MISC_MAX_SPRITES; i++)
    {
        if (gRecordMixingSprites[i].template == &sSpriteTemplate_RecordMixLights)
        {
            FreeSpritePalette(&gRecordMixingSprites[i]);
            DestroySprite(&gRecordMixingSprites[i]);
        }
    }
}
#endif

#if !defined(FLDEFF_MISC_FUNCTION_MODE) || defined(FLDEFF_MISC_GLITTER_MAT_SPARKLE)
void SpriteCB_GlitterMatSparkle(struct Sprite *sprite)
{
    sprite->data[0]++;

    if (sprite->data[0] == 8)
        PlaySE(FLDEFF_MISC_SE_M_HEAL_BELL_JP);

    if (sprite->data[0] >= 32)
        DestroySprite(sprite);
}

void DoSecretBaseGlitterMatSparkle(void)
{
    s16 x = gObjectEvents[gPlayerAvatar.objectEventId].currentX;
    s16 y = gObjectEvents[gPlayerAvatar.objectEventId].currentY;
    u8 spriteId;

    SetSpritePosToOffsetMapCoords(&x, &y, 8, 4);

    spriteId = CreateSpriteAtEnd(
        gFieldEffectObjectTemplatePointers[FLDEFF_MISC_FLDEFFOBJ_SPARKLE_JP],
        x, y, 0);
    if (spriteId != FLDEFF_MISC_MAX_SPRITES)
    {
        gRecordMixingSprites[spriteId].coordOffsetEnabled = TRUE;
        gRecordMixingSprites[spriteId].oam.priority = 1;
        gRecordMixingSprites[spriteId].oam.paletteNum = 5;
        gRecordMixingSprites[spriteId].callback = SpriteCB_GlitterMatSparkle;
        gRecordMixingSprites[spriteId].data[0] = 0;
    }
}
#endif

#if !defined(FLDEFF_MISC_FUNCTION_MODE) || defined(FLDEFF_MISC_BREAKABLE_DOOR)
void DoSecretBaseBreakableDoorEffect(s16 x, s16 y)
{
    PlaySE(FLDEFF_MISC_SE_BREAKABLE_DOOR_JP);
    MapGridSetMetatileIdAt(
        x, y, FLDEFF_MISC_METATILE_BREAKABLE_DOOR_BOTTOM_OPEN_JP);
    MapGridSetMetatileIdAt(
        x, y - 1, FLDEFF_MISC_METATILE_BREAKABLE_DOOR_TOP_OPEN_JP);
    FldeffMiscBreakableDoorCurrentMapDrawMetatileAt(x, y);
    FldeffMiscBreakableDoorCurrentMapDrawMetatileAt(x, y - 1);
}

void Task_ShatterSecretBaseBreakableDoor(u8 taskId)
{
    if (gTasks[taskId].data[0] == 7)
    {
        DoSecretBaseBreakableDoorEffect(
            gTasks[taskId].data[1],
            gTasks[taskId].data[2]);
        DestroyTask(taskId);
    }
    else
    {
        gTasks[taskId].data[0]++;
    }
}

void ShatterSecretBaseBreakableDoor(s16 x, s16 y)
{
    u8 dir = GetPlayerFacingDirection();

    if (dir == FLDEFF_MISC_DIR_SOUTH_JP)
    {
        DoSecretBaseBreakableDoorEffect(x, y);
    }
    else if (dir == FLDEFF_MISC_DIR_NORTH_JP)
    {
        u8 taskId = CreateTask(Task_ShatterSecretBaseBreakableDoor, 5);
        gTasks[taskId].data[0] = 0;
        gTasks[taskId].data[1] = x;
        gTasks[taskId].data[2] = y;
    }
}
#endif


#if !defined(FLDEFF_MISC_FUNCTION_MODE) || defined(FLDEFF_MISC_SECRET_BASE_MUSIC_NOTE_MAT)
void Task_SecretBaseMusicNoteMatSound(u8 taskId)
{
    if (gTasks[taskId].data[1] == 7)
    {
        switch (gTasks[taskId].data[0])
        {
        case FLDEFF_MISC_METATILE_SECRET_BASE_NOTE_MAT_C_LOW_JP:
            PlaySE(FLDEFF_MISC_SE_NOTE_C_JP);
            break;
        case FLDEFF_MISC_METATILE_SECRET_BASE_NOTE_MAT_D_JP:
            PlaySE(FLDEFF_MISC_SE_NOTE_D_JP);
            break;
        case FLDEFF_MISC_METATILE_SECRET_BASE_NOTE_MAT_E_JP:
            PlaySE(FLDEFF_MISC_SE_NOTE_E_JP);
            break;
        case FLDEFF_MISC_METATILE_SECRET_BASE_NOTE_MAT_F_JP:
            PlaySE(FLDEFF_MISC_SE_NOTE_F_JP);
            break;
        case FLDEFF_MISC_METATILE_SECRET_BASE_NOTE_MAT_G_JP:
            PlaySE(FLDEFF_MISC_SE_NOTE_G_JP);
            break;
        case FLDEFF_MISC_METATILE_SECRET_BASE_NOTE_MAT_A_JP:
            PlaySE(FLDEFF_MISC_SE_NOTE_A_JP);
            break;
        case FLDEFF_MISC_METATILE_SECRET_BASE_NOTE_MAT_B_JP:
            PlaySE(FLDEFF_MISC_SE_NOTE_B_JP);
            break;
        case FLDEFF_MISC_METATILE_SECRET_BASE_NOTE_MAT_C_HIGH_JP:
            PlaySE(FLDEFF_MISC_SE_NOTE_C_HIGH_JP);
            break;
        }

        DestroyTask(taskId);
    }
    else
    {
        gTasks[taskId].data[1]++;
    }
}

void PlaySecretBaseMusicNoteMatSound(s16 metatileId)
{
    u8 taskId = CreateTask(Task_SecretBaseMusicNoteMatSound, 5);

    gTasks[taskId].data[0] = metatileId;
    gTasks[taskId].data[1] = 0;
}
#endif

#if !defined(FLDEFF_MISC_FUNCTION_MODE) || defined(FLDEFF_MISC_SECRET_BASE_BALLOON)
void Task_PopSecretBaseBalloon(u8 taskId);
void DoBalloonSoundEffect(s16 metatileId);

void PopSecretBaseBalloon(s16 metatileId, s16 x, s16 y)
{
    u8 taskId = CreateTask(Task_PopSecretBaseBalloon, 0);

    gTasks[taskId].data[0] = metatileId;
    gTasks[taskId].data[1] = x;
    gTasks[taskId].data[2] = y;
    gTasks[taskId].data[3] = 0;
    gTasks[taskId].data[4] = 1;
}

void Task_PopSecretBaseBalloon(u8 taskId)
{
    s16 *data = sTaskWork1[taskId];

    if (data[3] == 6)
        data[3] = 0;
    else
        data[3]++;

    if (data[3] == 0)
    {
        if (data[4] == 2)
            DoBalloonSoundEffect(data[0]);

        MapGridSetMetatileIdAt(data[1], data[2], data[0] + data[4]);
        CurrentMapDrawMetatileAt(data[1], data[2]);

        if (data[4] == 3)
            DestroyTask(taskId);
        else
            data[4]++;
    }
}

void DoBalloonSoundEffect(s16 metatileId)
{
    switch (metatileId)
    {
    case FLDEFF_MISC_METATILE_SECRET_BASE_RED_BALLOON_JP:
        PlaySE(FLDEFF_MISC_SE_BALLOON_RED_JP);
        break;
    case FLDEFF_MISC_METATILE_SECRET_BASE_BLUE_BALLOON_JP:
        PlaySE(FLDEFF_MISC_SE_BALLOON_BLUE_JP);
        break;
    case FLDEFF_MISC_METATILE_SECRET_BASE_YELLOW_BALLOON_JP:
        PlaySE(FLDEFF_MISC_SE_BALLOON_YELLOW_JP);
        break;
    case FLDEFF_MISC_METATILE_SECRET_BASE_MUD_BALL_JP:
        PlaySE(FLDEFF_MISC_SE_MUD_BALL_JP);
        break;
    }
}

bool8 FldEff_NopA700(void)
{
    return FALSE;
}

bool8 FldEff_NopA6FC(void)
{
    return FALSE;
}
#endif


#if !defined(FLDEFF_MISC_FUNCTION_MODE) || defined(FLDEFF_MISC_SAND_PILLAR_DECORATION_CLUSTER)
bool8 FldEff_SandPillar(void)
{
    s16 x, y;

    ScriptContext2_Enable();
    GetXYCoordsOneStepInFrontOfPlayer(&x, &y);

    gFieldEffectArguments[5] = x;
    gFieldEffectArguments[6] = y;

    switch (GetPlayerFacingDirection())
    {
    case FLDEFF_MISC_DIR_SOUTH_JP:
        CreateSprite(sSpriteTemplate_SandPillar,
                     gSprites[gPlayerAvatar.spriteId].x + 8,
                     gSprites[gPlayerAvatar.spriteId].y + 32, 0);
        break;
    case FLDEFF_MISC_DIR_NORTH_JP:
        CreateSprite(sSpriteTemplate_SandPillar,
                     gSprites[gPlayerAvatar.spriteId].x + 8,
                     gSprites[gPlayerAvatar.spriteId].y, 0x94);
        break;
    case FLDEFF_MISC_DIR_WEST_JP:
        CreateSprite(sSpriteTemplate_SandPillar,
                     gSprites[gPlayerAvatar.spriteId].x - 8,
                     gSprites[gPlayerAvatar.spriteId].y + 16, 0x94);
        break;
    case FLDEFF_MISC_DIR_EAST_JP:
        CreateSprite(sSpriteTemplate_SandPillar,
                     gSprites[gPlayerAvatar.spriteId].x + 24,
                     gSprites[gPlayerAvatar.spriteId].y + 16, 0x94);
        break;
    }

    return FALSE;
}

void SpriteCB_SandPillar_BreakTop(struct FldeffMiscCallbackSprite *sprite)
{
    PlaySE(FLDEFF_MISC_SE_M_ROCK_THROW_JP);

    if (MapGridGetMetatileIdAt(
            gFieldEffectArguments[5], gFieldEffectArguments[6] - 1)
        == FLDEFF_MISC_METATILE_SAND_ORNAMENT_TOP_WALL_JP)
    {
        MapGridSetMetatileIdAt(
            gFieldEffectArguments[5],
            gFieldEffectArguments[6] - 1,
            FLDEFF_MISC_METATILE_SECRET_BASE_WALL_TOP_MID_JP
                | FLDEFF_MISC_MAPGRID_IMPASSABLE_JP);
    }
    else
    {
        MapGridSetMetatileIdAt(
            gFieldEffectArguments[5],
            gFieldEffectArguments[6] - 1,
            FLDEFF_MISC_METATILE_SAND_ORNAMENT_BROKEN_TOP_JP);
    }

    MapGridSetMetatileIdAt(
        gFieldEffectArguments[5],
        gFieldEffectArguments[6],
        FLDEFF_MISC_METATILE_SECRET_BASE_GROUND_JP);
    FldeffMiscCurrentMapDrawMetatileAt(
        gFieldEffectArguments[5], gFieldEffectArguments[6] - 1);
    FldeffMiscCurrentMapDrawMetatileAt(
        gFieldEffectArguments[5], gFieldEffectArguments[6]);

    sprite->data0 = 0;
    sprite->callback = SpriteCB_SandPillar_BreakBase;
}

void SpriteCB_SandPillar_BreakBase(struct FldeffMiscCallbackSprite *sprite)
{
    if (sprite->data0 < 18)
    {
        sprite->data0++;
    }
    else
    {
        MapGridSetMetatileIdAt(
            gFieldEffectArguments[5],
            gFieldEffectArguments[6],
            FLDEFF_MISC_METATILE_SAND_ORNAMENT_BROKEN_BASE_JP
                | FLDEFF_MISC_MAPGRID_IMPASSABLE_JP);
        FldeffMiscCurrentMapDrawMetatileAt(
            gFieldEffectArguments[5], gFieldEffectArguments[6]);
        sprite->data0 = 0;
        sprite->callback = SpriteCB_SandPillar_End;
    }
}

void SpriteCB_SandPillar_End(struct FldeffMiscCallbackSprite *sprite)
{
    FieldEffectStop(sprite, FLDEFF_MISC_FLDEFF_SAND_PILLAR_JP);
    EnableBothScriptContexts();
}

void InteractWithShieldOrTVDecoration(void)
{
    s16 x, y;
    s32 metatileId;

    GetXYCoordsOneStepInFrontOfPlayer(&x, &y);
    metatileId = MapGridGetMetatileIdAt(x, y);

    switch (metatileId)
    {
    case FLDEFF_MISC_METATILE_GOLD_SHIELD_BASE1_JP:
        ConvertIntToDecimalStringN(gStringVar1, 100, 0, 3);
        StringCopy(gStringVar2, gText_Gold);
        gSpecialVar_Result = 0;
        if (!VarGet(FLDEFF_MISC_VAR_CURRENT_SECRET_BASE_JP))
            return;
        VarSet(
            FLDEFF_MISC_VAR_SECRET_BASE_LOW_TV_FLAGS_JP,
            VarGet(FLDEFF_MISC_VAR_SECRET_BASE_LOW_TV_FLAGS_JP)
                | FLDEFF_MISC_SECRET_BASE_USED_GOLD_SHIELD_JP);
        break;
    case FLDEFF_MISC_METATILE_SILVER_SHIELD_BASE1_JP:
        ConvertIntToDecimalStringN(gStringVar1, 50, 0, 2);
        StringCopy(gStringVar2, gText_Silver);
        gSpecialVar_Result = 0;
        if (!VarGet(FLDEFF_MISC_VAR_CURRENT_SECRET_BASE_JP))
            return;
        VarSet(
            FLDEFF_MISC_VAR_SECRET_BASE_LOW_TV_FLAGS_JP,
            VarGet(FLDEFF_MISC_VAR_SECRET_BASE_LOW_TV_FLAGS_JP)
                | FLDEFF_MISC_SECRET_BASE_USED_SILVER_SHIELD_JP);
        break;
    case FLDEFF_MISC_METATILE_TV_JP:
        gSpecialVar_Result = 1;
        if (!VarGet(FLDEFF_MISC_VAR_CURRENT_SECRET_BASE_JP))
            return;
        VarSet(
            FLDEFF_MISC_VAR_SECRET_BASE_LOW_TV_FLAGS_JP,
            VarGet(FLDEFF_MISC_VAR_SECRET_BASE_LOW_TV_FLAGS_JP)
                | FLDEFF_MISC_SECRET_BASE_USED_TV_JP);
        break;
    case FLDEFF_MISC_METATILE_ROUND_TV_JP:
        gSpecialVar_Result = 2;
        if (!VarGet(FLDEFF_MISC_VAR_CURRENT_SECRET_BASE_JP))
            return;
        VarSet(
            FLDEFF_MISC_VAR_SECRET_BASE_LOW_TV_FLAGS_JP,
            VarGet(FLDEFF_MISC_VAR_SECRET_BASE_LOW_TV_FLAGS_JP)
                | FLDEFF_MISC_SECRET_BASE_USED_TV_JP);
        break;
    case FLDEFF_MISC_METATILE_CUTE_TV_JP:
        gSpecialVar_Result = 3;
        if (!VarGet(FLDEFF_MISC_VAR_CURRENT_SECRET_BASE_JP))
            return;
        VarSet(
            FLDEFF_MISC_VAR_SECRET_BASE_LOW_TV_FLAGS_JP,
            VarGet(FLDEFF_MISC_VAR_SECRET_BASE_LOW_TV_FLAGS_JP)
                | FLDEFF_MISC_SECRET_BASE_USED_TV_JP);
        break;
    }
}

bool8 IsLargeBreakableDecoration(u16 metatileId, bool8 checkBase)
{
    if (!CurMapIsSecretBase())
        return FALSE;

    if (!checkBase)
    {
        if (metatileId == FLDEFF_MISC_METATILE_SAND_ORNAMENT_TOP_JP
            || metatileId == FLDEFF_MISC_METATILE_SAND_ORNAMENT_TOP_WALL_JP)
            return TRUE;
        if (metatileId == FLDEFF_MISC_METATILE_BREAKABLE_DOOR_TOP_CLOSED_JP)
            return TRUE;
    }
    else
    {
        if (metatileId == FLDEFF_MISC_METATILE_SAND_ORNAMENT_BASE1_JP)
            return TRUE;
        if (metatileId == FLDEFF_MISC_METATILE_BREAKABLE_DOOR_BOTTOM_CLOSED_JP)
            return TRUE;
    }

    return FALSE;
}
#endif

#if !defined(FLDEFF_MISC_FUNCTION_MODE) || defined(FLDEFF_MISC_WATERING_BERRY_TREE)
void Task_WateringBerryTreeAnim_1(u8 taskId);
void Task_WateringBerryTreeAnim_2(u8 taskId);
void Task_WateringBerryTreeAnim_3(u8 taskId);

void Task_WateringBerryTreeAnim_0(u8 taskId)
{
    gTasks[taskId].func = Task_WateringBerryTreeAnim_1;
}

void Task_WateringBerryTreeAnim_1(u8 taskId)
{
    struct ObjectEvent *playerObjEvent =
        &gObjectEvents[gPlayerAvatar.objectEventId];

    if (!EventObjectIsMovementOverridden(playerObjEvent)
        || ObjectEventClearHeldMovementIfFinished(playerObjEvent))
    {
        SetPlayerAvatarWatering(GetPlayerFacingDirection());
        EventObjectSetHeldMovement(
            playerObjEvent,
            GetWalkInPlaceNormalMovementAction(GetPlayerFacingDirection()));
        gTasks[taskId].func = Task_WateringBerryTreeAnim_2;
    }
}

void Task_WateringBerryTreeAnim_2(u8 taskId)
{
    struct ObjectEvent *playerObjEvent =
        &gObjectEvents[gPlayerAvatar.objectEventId];

    if (ObjectEventClearHeldMovementIfFinished(playerObjEvent))
    {
        s16 value = gTasks[taskId].data[1]++;

        if (value < 10)
            EventObjectSetHeldMovement(
                playerObjEvent,
                GetWalkInPlaceNormalMovementAction(GetPlayerFacingDirection()));
        else
            gTasks[taskId].func = Task_WateringBerryTreeAnim_3;
    }
}

void Task_WateringBerryTreeAnim_3(u8 taskId)
{
    SetPlayerAvatarTransitionFlags(GetPlayerAvatarFlags());
    DestroyTask(taskId);
    EnableBothScriptContexts();
}

void DoWateringBerryTreeAnim(void)
{
    CreateTask(Task_WateringBerryTreeAnim_0, 80);
}
#endif
