#include "core/global.h"
#include "battle_controller_safari.h"
#include "pokemon/pokemon_api_compat.h"

#define LOCAL_BATTLE_BUFFER_STRIDE 0x200
#define LOCAL_BATTLE_TYPE_LINK (1 << 1)
#define LOCAL_BATTLE_TYPE_IS_MASTER (1 << 2)
#define LOCAL_MON_DATA_SPECIES 11
#define LOCAL_HEALTHBOX_SAFARI_ALL_TEXT 10
#define LOCAL_HEALTHBOX_SAFARI_BALLS_TEXT 11

typedef void (*SafariControllerFunc)(void);

struct SafariSaveBlock2Compat
{
    u8 filler0[8];
    u8 playerGender;
};

struct SafariTrainerBackPicCoordsCompat
{
    u8 size;
    u8 yOffset;
    u8 filler2[2];
};

struct SafariOamDataCompat
{
    u32 y:8;
    u32 affineMode:2;
    u32 objMode:2;
    u32 mosaic:1;
    u32 bpp:1;
    u32 shape:2;
    u32 x:9;
    u32 matrixNum:5;
    u32 size:2;
    u16 tileNum:10;
    u16 priority:2;
    u16 paletteNum:4;
    u16 affineParam;
};

struct SafariSpriteCompat;
typedef void (*SafariSpriteCallbackCompat)(struct SafariSpriteCompat *);

struct SafariSpriteCompat
{
    struct SafariOamDataCompat oam;
    const void *anims;
    const void *images;
    const void *affineAnims;
    const void *template;
    const void *subspriteTables;
    SafariSpriteCallbackCompat callback;
    s16 x;
    s16 y;
    s16 x2;
    s16 y2;
    s8 centerToCornerVecX;
    s8 centerToCornerVecY;
    u8 animNum;
    u8 animCmdIndex;
    u8 animFlags;
    u8 animLoopCounter;
    s16 data[8];
    u8 spriteFlags[2];
    u16 sheetTileStart;
    u8 subspriteTableNum;
    u8 subpriority;
};

struct SafariBattleAnimationInfoCompat
{
    u8 filler0[8];
    u8 ballThrowCaseId;
};

struct SafariHealthboxDataCompat
{
    u8 flags;
    u8 filler1[11];
};

struct SafariBattleSpriteDataCompat
{
    void *battlerData;
    struct SafariHealthboxDataCompat *healthBoxesData;
    struct SafariBattleAnimationInfoCompat *animationData;
};

struct SafariMainCompat
{
    SafariControllerFunc callback1;
    SafariControllerFunc callback2;
    SafariControllerFunc savedCallback;
    u8 filler0C[0x2E - 0x0C];
    u16 newKeys;
    u8 filler30[0x438 - 0x30];
    u8 state;
    u8 oamLoadDisabled:1;
    u8 inBattle:1;
    u8 unknown439_2:6;
    u8 afterFlags439Proof;
};

struct SafariPaletteFadeCompat
{
    u8 filler0[7];
    u8 flags;
};

typedef char SafariMainCallback2OffsetMustBe4[
    ((u32)&((struct SafariMainCompat *)0)->callback2 == 4) ? 1 : -1];
typedef char SafariMainSavedCallbackOffsetMustBe8[
    ((u32)&((struct SafariMainCompat *)0)->savedCallback == 8) ? 1 : -1];
typedef char SafariMainNewKeysOffsetMustBe0x2E[
    ((u32)&((struct SafariMainCompat *)0)->newKeys == 0x2E) ? 1 : -1];
typedef char SafariMainStateOffsetMustBe0x438[
    ((u32)&((struct SafariMainCompat *)0)->state == 0x438) ? 1 : -1];
typedef char SafariMainAfterFlags439OffsetMustBe0x43A[
    ((u32)&((struct SafariMainCompat *)0)->afterFlags439Proof == 0x43A) ? 1 : -1];
typedef char SafariPaletteFlagsOffsetMustBe7[
    ((u32)&((struct SafariPaletteFadeCompat *)0)->flags == 7) ? 1 : -1];
typedef char SafariHealthboxDataSizeMustBe12[
    (sizeof(struct SafariHealthboxDataCompat) == 12) ? 1 : -1];

typedef char SafariOamDataCompatSizeMustBe8[(sizeof(struct SafariOamDataCompat) == 8) ? 1 : -1];
typedef char SafariSpriteCompatSizeMustBe0x44[(sizeof(struct SafariSpriteCompat) == 0x44) ? 1 : -1];
typedef char SafariSpriteCallbackOffsetMustBe0x1C[
    ((u32)&((struct SafariSpriteCompat *)0)->callback == 0x1C) ? 1 : -1];
typedef char SafariSpriteX2OffsetMustBe0x24[
    ((u32)&((struct SafariSpriteCompat *)0)->x2 == 0x24) ? 1 : -1];
typedef char SafariSpriteDataOffsetMustBe0x2E[
    ((u32)&((struct SafariSpriteCompat *)0)->data == 0x2E) ? 1 : -1];
typedef char SafariBattleAnimationPointerOffsetMustBe8[
    ((u32)&((struct SafariBattleSpriteDataCompat *)0)->animationData == 8) ? 1 : -1];
typedef char SafariBallThrowCaseOffsetMustBe8[
    ((u32)&((struct SafariBattleAnimationInfoCompat *)0)->ballThrowCaseId == 8) ? 1 : -1];


extern u8 gBattleBufferA[][LOCAL_BATTLE_BUFFER_STRIDE];
extern u8 gActiveBattler;
extern u8 gBattleOutcome;
extern u32 gBattleTypeFlags;
extern SafariControllerFunc sRuntimeWork6[];
/* Canonical linker symbol address, legacy view retained. */
extern unsigned char gSaveBlock2Ptr[];
#define gSafariSaveBlock2Ptr (*(struct SafariSaveBlock2Compat * *)(void *)&gSaveBlock2Ptr)
/* Canonical linker symbol address, legacy view retained. */
extern unsigned char gMultiuseSpriteTemplate[];
#define gSafariMultiuseSpriteTemplate ((u8 *)(void *)&gMultiuseSpriteTemplate)
/* Legacy C type preserved; use canonical linker name. */
extern struct SafariTrainerBackPicCoordsCompat gTrainerBackPicCoords [];
#define gSafariTrainerBackPicCoords gTrainerBackPicCoords
/* Legacy C type preserved; use canonical linker name. */
extern u8 gBattlerSpriteIds [];
#define gSafariBattlerSpriteIds gBattlerSpriteIds
/* Legacy C type preserved; use canonical linker name. */
extern struct SafariSpriteCompat gSprites [];
#define gSafariSprites gSprites
/* Canonical linker symbol address, legacy view retained. */
extern unsigned char gBattleSpritesDataPtr[];
#define gSafariBattleSpritesDataPtr (*(struct SafariBattleSpriteDataCompat * *)(void *)&gBattleSpritesDataPtr)
/* Canonical linker symbol address, legacy view retained. */
extern unsigned char gDoingBattleAnim[];
#define gSafariDoingBattleAnim (*(u8 *)(void *)&gDoingBattleAnim)
extern u8 sRuntimeWork7[];
extern u16 gBattlerPartyIndexes[];
extern struct PokemonCompat gPlayerParty[];
extern u16 gIntroSlideFlags;
extern u8 gBattlerInMenuId;
extern u16 gBattle_BG0_X;
extern u16 gBattle_BG0_Y;
extern u8 gDisplayedStringBattle[];
extern u8 gActionSelectionCursor[];
/* Canonical linker symbol address, legacy view retained. */
extern unsigned char gMain[];
#define gSafariMain (*(struct SafariMainCompat *)(void *)&gMain)
/* Canonical linker symbol address, legacy view retained. */
extern unsigned char gPaletteFade[];
#define gSafariPaletteFade (*(struct SafariPaletteFadeCompat *)(void *)&gPaletteFade)
extern u32 gBattleControllerExecFlags;
extern const u32 gBitTable[];
extern SafariControllerFunc sSafariBufferCommands[];
extern SafariControllerFunc sRuntimeWork1;
extern u16 gSpecialVar_ItemId;
extern const u8 gText_SafariZoneMenu[];
extern const u8 gText_WhatWillPkmnDo2[];

bool8 TryHandleLaunchBattleTableAnimation(
    u8 activeBattler,
    u8 atkBattler,
    u8 defBattler,
    u8 tableId,
    u16 argument);
void SafariBufferExecCompleted(void);
void SafariHandleSuccessBallThrowAnim(void);
void SafariSetBattleEndCallbacks(void);
void FadeOutMapMusic(u8 speed);
void BeginFastPaletteFade(u8 delay);
void PlayCry1(u16 species, s8 pan);
void HandleIntroSlide(u8 terrain);
void UpdateHealthboxAttribute(u8 healthboxSpriteId, struct PokemonCompat *mon, u8 elementId);
void StartHealthboxSlideIn(u8 battler);
void SetHealthboxSpriteVisible(u8 spriteId);
void CompleteWhenChosePokeblock(void);
u8 GetBattlerSide(u8 battler);
void PlaySE12WithPanning(u16 songNum, s8 pan);
void BattleStopLowHpSound(void);
void PlayBGM(u16 songNum);
void PlayFanfare(u16 songNum);
void BeginNormalPaletteFade(u32 selectedPalettes, s8 delay, u8 startY, u8 targetY, u16 blendColor);
void SafariOpenPokeblockCase(void);
void BufferStringBattle(u16 stringId);
void BattleMessage_BattlePutTextOnWindow(const u8 *text, u8 windowId);
void SafariCompleteOnInactiveTextPrinter(void);
bool8 IsDma3ManagerBusyWithBgCopy(void);
void HandleInputChooseAction(void);
void ActionSelectionDestroyCursorAt(u8 cursorPosition);
void SetCB2ToReshowScreenAfterMenu(u8 cursor, u8 unused);
void TryGetStatusString(const u8 *src);
void DecompressTrainerBackPic(u16 backPicId, u8 battler);
u8 GetBattlerPosition(u8 battler);
void SetMultiuseSpriteTemplateToTrainerBack(u16 trainerBackPic, u8 battlerPosition);
u8 CreateSprite(const void *template, s16 x, s16 y, u8 subpriority);
void SpriteCB_TrainerSlideIn(struct SafariSpriteCompat *sprite);
void CompleteOnHealthboxSpriteCallbackDummy(void);
u8 GetBattlerAtPosition(u8 position);
void InitAndLaunchSpecialAnimation(u8 activeBattler, u8 atkBattler, u8 defBattler, u8 tableId);
void CompleteOnSpecialAnimDone(void);
void SafariBufferRunCommand(void);
void SafariCompleteWhenChosePokeblock(void);
void PlaySE(u16 songNum);
void BtlController_EmitTwoReturnValues(u8 bufferId, u8 arg1, u16 arg2);
u16 IsTextPrinterActive(u8 textPrinterId);
void gPriorityABattleAnimSpriteCallbackDummy(struct SafariSpriteCompat *sprite);
void SetMainCallback2(SafariControllerFunc callback);
void FreeAllWindowBuffers(void);
void OpenPokeblockCaseInBattle(void);
void BattleMainCB2(void);
void BtlController_EmitOneReturnValue(u8 bufferId, u16 arg1);
u8 GetMultiplayerId(void);
void PrepareBufferDataTransferLink(u8 bufferId, u16 size, void *data);

void SpriteCB_Null4(struct SafariSpriteCompat *sprite)
{
}

void SetControllerToSafari(void)
{
    sRuntimeWork6[gActiveBattler] = SafariBufferRunCommand;
}

void SafariBufferRunCommand(void)
{
    if (gBattleControllerExecFlags & gBitTable[gActiveBattler])
    {
        if (gBattleBufferA[gActiveBattler][0] <= 0x38)
            sSafariBufferCommands[gBattleBufferA[gActiveBattler][0]]();
        else
            SafariBufferExecCompleted();
    }
}

void HandleInputChooseAction(void)
{
    if (gSafariMain.newKeys & 1)
    {
        PlaySE(5);

        switch (gActionSelectionCursor[gActiveBattler])
        {
        case 0:
            BtlController_EmitTwoReturnValues(1, 5, 0);
            break;
        case 1:
            BtlController_EmitTwoReturnValues(1, 6, 0);
            break;
        case 2:
            BtlController_EmitTwoReturnValues(1, 7, 0);
            break;
        case 3:
            BtlController_EmitTwoReturnValues(1, 8, 0);
            break;
        }

        SafariBufferExecCompleted();
    }
    else if (gSafariMain.newKeys & 0x20)
    {
        if (gActionSelectionCursor[gActiveBattler] & 1)
        {
            PlaySE(5);
            ActionSelectionDestroyCursorAt(gActionSelectionCursor[gActiveBattler]);
            gActionSelectionCursor[gActiveBattler] ^= 1;
            SetCB2ToReshowScreenAfterMenu(gActionSelectionCursor[gActiveBattler], 0);
        }
    }
    else if (gSafariMain.newKeys & 0x10)
    {
        if (!(gActionSelectionCursor[gActiveBattler] & 1))
        {
            PlaySE(5);
            ActionSelectionDestroyCursorAt(gActionSelectionCursor[gActiveBattler]);
            gActionSelectionCursor[gActiveBattler] ^= 1;
            SetCB2ToReshowScreenAfterMenu(gActionSelectionCursor[gActiveBattler], 0);
        }
    }
    else if (gSafariMain.newKeys & 0x40)
    {
        if (gActionSelectionCursor[gActiveBattler] & 2)
        {
            PlaySE(5);
            ActionSelectionDestroyCursorAt(gActionSelectionCursor[gActiveBattler]);
            gActionSelectionCursor[gActiveBattler] ^= 2;
            SetCB2ToReshowScreenAfterMenu(gActionSelectionCursor[gActiveBattler], 0);
        }
    }
    else if (gSafariMain.newKeys & 0x80)
    {
        if (!(gActionSelectionCursor[gActiveBattler] & 2))
        {
            PlaySE(5);
            ActionSelectionDestroyCursorAt(gActionSelectionCursor[gActiveBattler]);
            gActionSelectionCursor[gActiveBattler] ^= 2;
            SetCB2ToReshowScreenAfterMenu(gActionSelectionCursor[gActiveBattler], 0);
        }
    }
}

void CompleteOnHealthboxSpriteCallbackDummy(void)
{
    if (gSafariSprites[gSafariBattlerSpriteIds[gActiveBattler]].callback
        == gPriorityABattleAnimSpriteCallbackDummy)
    {
        SafariBufferExecCompleted();
    }
}

void SafariCompleteOnInactiveTextPrinter(void)
{
    if (!IsTextPrinterActive(0))
        SafariBufferExecCompleted();
}

void CompleteWhenChosePokeblock(void)
{
    if (gSafariSprites[sRuntimeWork7[gActiveBattler]].callback
        == gPriorityABattleAnimSpriteCallbackDummy)
    {
        SafariBufferExecCompleted();
    }
}

void SafariSetBattleEndCallbacks(void)
{
    if (!(gSafariPaletteFade.flags & 0x80))
    {
        gSafariMain.inBattle = 0;
        gSafariMain.callback1 = sRuntimeWork1;
        SetMainCallback2(gSafariMain.savedCallback);
    }
}

void CompleteOnSpecialAnimDone(void)
{
    if (!gSafariDoingBattleAnim
     || !(gSafariBattleSpritesDataPtr->healthBoxesData[gActiveBattler].flags & 0x40))
    {
        SafariBufferExecCompleted();
    }
}

void SafariOpenPokeblockCase(void)
{
    if (!(gSafariPaletteFade.flags & 0x80))
    {
        sRuntimeWork6[gActiveBattler] = SafariCompleteWhenChosePokeblock;
        FreeAllWindowBuffers();
        OpenPokeblockCaseInBattle();
    }
}

void SafariCompleteWhenChosePokeblock(void)
{
    if (gSafariMain.callback2 == BattleMainCB2
     && !(gSafariPaletteFade.flags & 0x80))
    {
        BtlController_EmitOneReturnValue(1, gSpecialVar_ItemId);
        SafariBufferExecCompleted();
    }
}

void SafariHandleSuccessBallThrowAnim(void)
{
    if (!(gSafariBattleSpritesDataPtr->healthBoxesData[gActiveBattler].flags & 0x20))
        SafariBufferExecCompleted();
}

void SafariBufferExecCompleted(void)
{
    u8 multiplayerId;

    sRuntimeWork6[gActiveBattler] = SafariBufferRunCommand;

    if (gBattleTypeFlags & LOCAL_BATTLE_TYPE_LINK)
    {
        multiplayerId = GetMultiplayerId();
        PrepareBufferDataTransferLink(2, 4, &multiplayerId);
        gBattleBufferA[gActiveBattler][0] = 0x38;
    }
    else
    {
        gBattleControllerExecFlags &= ~gBitTable[gActiveBattler];
    }
}

void SafariHandleBallThrowAnim(void)
{
    if (!(gSafariBattleSpritesDataPtr->healthBoxesData[gActiveBattler].flags & 0x10))
        SafariBufferExecCompleted();
}

void SafariHandleGetMonData(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleGetRawMonData(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleSetMonData(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleSetRawMonData(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleLoadMonSprite(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleSwitchInAnim(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleReturnMonToBall(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleDrawTrainerPic(void)
{
    u8 spriteId;

    DecompressTrainerBackPic(gSafariSaveBlock2Ptr->playerGender, gActiveBattler);
    SetMultiuseSpriteTemplateToTrainerBack(
        gSafariSaveBlock2Ptr->playerGender,
        GetBattlerPosition(gActiveBattler));

    spriteId = CreateSprite(
        gSafariMultiuseSpriteTemplate,
        80,
        (8 - gSafariTrainerBackPicCoords[gSafariSaveBlock2Ptr->playerGender].size) * 4 + 80,
        30);
    gSafariBattlerSpriteIds[gActiveBattler] = spriteId;

    gSafariSprites[gSafariBattlerSpriteIds[gActiveBattler]].oam.paletteNum =
        gActiveBattler;
    gSafariSprites[gSafariBattlerSpriteIds[gActiveBattler]].x2 = 240;
    gSafariSprites[gSafariBattlerSpriteIds[gActiveBattler]].data[0] = -2;
    gSafariSprites[gSafariBattlerSpriteIds[gActiveBattler]].callback = SpriteCB_TrainerSlideIn;
    sRuntimeWork6[gActiveBattler] = CompleteOnHealthboxSpriteCallbackDummy;
}

void SafariHandleTrainerSlide(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleTrainerSlideBack(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleFaintAnimation(void)
{
    SafariBufferExecCompleted();
}

void SafariHandlePaletteFade(void)
{
    SafariBufferExecCompleted();
}

void BattleControllerSafari_SafariHandleSuccessBallThrowAnim(void)
{
    gSafariBattleSpritesDataPtr->animationData->ballThrowCaseId = 4;
    gSafariDoingBattleAnim = 1;
    InitAndLaunchSpecialAnimation(
        gActiveBattler,
        gActiveBattler,
        GetBattlerAtPosition(1),
        4);
    sRuntimeWork6[gActiveBattler] = CompleteOnSpecialAnimDone;
}

void BattleControllerSafari_SafariHandleBallThrowAnim(void)
{
    u8 ballThrowCaseId = gBattleBufferA[gActiveBattler][1];

    gSafariBattleSpritesDataPtr->animationData->ballThrowCaseId = ballThrowCaseId;
    gSafariDoingBattleAnim = 1;
    InitAndLaunchSpecialAnimation(
        gActiveBattler,
        gActiveBattler,
        GetBattlerAtPosition(1),
        4);
    sRuntimeWork6[gActiveBattler] = CompleteOnSpecialAnimDone;
}

void SafariHandlePause(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleMoveAnimation(void)
{
    SafariBufferExecCompleted();
}

void SafariHandlePrintString(void)
{
    u16 *stringId;

    gBattle_BG0_X = 0;
    gBattle_BG0_Y = 0;
    stringId = (u16 *)&gBattleBufferA[gActiveBattler][2];
    BufferStringBattle(*stringId);
    BattleMessage_BattlePutTextOnWindow(gDisplayedStringBattle, 0);
    sRuntimeWork6[gActiveBattler] = SafariCompleteOnInactiveTextPrinter;
}

void SafariHandlePrintSelectionString(void)
{
    if (GetBattlerSide(gActiveBattler) == 0)
        SafariHandlePrintString();
    else
        SafariBufferExecCompleted();
}

void SafariHandleChooseActionAfterDma3(void)
{
    if (!IsDma3ManagerBusyWithBgCopy())
    {
        gBattle_BG0_X = 0;
        gBattle_BG0_Y = 160;
        sRuntimeWork6[gActiveBattler] = HandleInputChooseAction;
    }
}

void SafariHandleChooseAction(void)
{
    s32 i;

    sRuntimeWork6[gActiveBattler] = SafariHandleChooseActionAfterDma3;
    BattleMessage_BattlePutTextOnWindow(gText_SafariZoneMenu, 2);

    for (i = 0; i < 4; i++)
        ActionSelectionDestroyCursorAt(i);

    SetCB2ToReshowScreenAfterMenu(gActionSelectionCursor[gActiveBattler], 0);
    TryGetStatusString(gText_WhatWillPkmnDo2);
    BattleMessage_BattlePutTextOnWindow(gDisplayedStringBattle, 1);
}

void SafariHandleYesNoBox(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleChooseMove(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleChooseItem(void)
{
    BeginNormalPaletteFade((u32)-1, 0, 0, 16, 0);
    sRuntimeWork6[gActiveBattler] = SafariOpenPokeblockCase;
    gBattlerInMenuId = gActiveBattler;
}

void SafariHandleChoosePokemon(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleCmd23(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleHealthBarUpdate(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleExpUpdate(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleStatusIconUpdate(void)
{
    UpdateHealthboxAttribute(
        sRuntimeWork7[gActiveBattler],
        &gPlayerParty[gBattlerPartyIndexes[gActiveBattler]],
        LOCAL_HEALTHBOX_SAFARI_BALLS_TEXT);
    SafariBufferExecCompleted();
}

void SafariHandleStatusAnimation(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleStatusXor(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleDataTransfer(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleDMA3Transfer(void)
{
    SafariBufferExecCompleted();
}

void SafariHandlePlayBGM(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleCmd32(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleTwoReturnValues(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleChosenMonReturnValue(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleOneReturnValue(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleOneReturnValue_Duplicate(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleClearUnusedControllerStateValue(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleSetUnusedControllerStateValue(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleClearUnusedControllerStateFlag(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleToggleUnusedControllerStateFlag(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleHitAnimation(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleCmd42(void)
{
    SafariBufferExecCompleted();
}

void SafariHandlePlaySE(void)
{
    s8 pan;

    if (GetBattlerSide(gActiveBattler) == 0)
        pan = -64;
    else
        pan = 63;

    PlaySE12WithPanning(
        gBattleBufferA[gActiveBattler][1]
            | (gBattleBufferA[gActiveBattler][2] << 8),
        pan);
    SafariBufferExecCompleted();
}

void SafariHandlePlayFanfareOrBGM(void)
{
    if (gBattleBufferA[gActiveBattler][3])
    {
        BattleStopLowHpSound();
        PlayBGM(
            gBattleBufferA[gActiveBattler][1]
                | (gBattleBufferA[gActiveBattler][2] << 8));
    }
    else
    {
        PlayFanfare(
            gBattleBufferA[gActiveBattler][1]
                | (gBattleBufferA[gActiveBattler][2] << 8));
    }

    SafariBufferExecCompleted();
}

void SafariHandleFaintingCry(void)
{
    u16 species = GetMonData(
        &gPlayerParty[gBattlerPartyIndexes[gActiveBattler]],
        LOCAL_MON_DATA_SPECIES);

    PlayCry1(species, 25);
    SafariBufferExecCompleted();
}

void SafariHandleIntroSlide(void)
{
    HandleIntroSlide(gBattleBufferA[gActiveBattler][1]);
    gIntroSlideFlags |= 1;
    SafariBufferExecCompleted();
}

void SafariHandleIntroTrainerBallThrow(void)
{
    UpdateHealthboxAttribute(
        sRuntimeWork7[gActiveBattler],
        &gPlayerParty[gBattlerPartyIndexes[gActiveBattler]],
        LOCAL_HEALTHBOX_SAFARI_ALL_TEXT);
    StartHealthboxSlideIn(gActiveBattler);
    SetHealthboxSpriteVisible(sRuntimeWork7[gActiveBattler]);
    sRuntimeWork6[gActiveBattler] = CompleteWhenChosePokeblock;
}

void SafariHandleDrawPartyStatusSummary(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleHidePartyStatusSummary(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleEndBounceEffect(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleSpriteInvisibility(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleBattleAnimation(void)
{
    u8 animationId = gBattleBufferA[gActiveBattler][1];
    u16 argument = gBattleBufferA[gActiveBattler][2]
                 | (gBattleBufferA[gActiveBattler][3] << 8);

    if (TryHandleLaunchBattleTableAnimation(
            gActiveBattler,
            gActiveBattler,
            gActiveBattler,
            animationId,
            argument))
    {
        SafariBufferExecCompleted();
    }
    else
    {
        // JP ASM uses this local callback symbol here; preserve it exactly.
        sRuntimeWork6[gActiveBattler] = SafariHandleSuccessBallThrowAnim;
    }
}

void SafariHandleLinkStandbyMsg(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleResetActionMoveSelection(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleEndLinkBattle(void)
{
    gBattleOutcome = gBattleBufferA[gActiveBattler][1];
    FadeOutMapMusic(5);
    BeginFastPaletteFade(3);
    SafariBufferExecCompleted();

    if ((gBattleTypeFlags & LOCAL_BATTLE_TYPE_LINK)
     && !(gBattleTypeFlags & LOCAL_BATTLE_TYPE_IS_MASTER))
    {
        sRuntimeWork6[gActiveBattler] = SafariSetBattleEndCallbacks;
    }
}

void SafariCmdEnd(void)
{
}
