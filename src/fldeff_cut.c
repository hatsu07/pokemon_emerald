#include "core/global.h"
#include "core/task.h"
#include "field/fldeff_cut.h"
#include "field/player_avatar_compat.h"
#include "graphics/sprite_compat.h"
#include "graphics/sprite_template_opaque.h"
#include "script.h"
#include "faraway_island.h"

u32 FieldEffectStart(u8 id);
u8 GetCursorSelectionMonId(void);
u8 oei_task_add(void);
void IncrementGameStat(u8 statId);
void FieldEffectActiveListRemove(u8 id);

extern u32 gFieldEffectArguments[];

/*
 * SetUpFieldMove_Cut と既存の草刈り処理で共有する座標。
 * elevation は日本版 SetUpFieldMove_Cut が offset 4 で参照する。
 */
struct FieldMovePosition
{
    s16 x;
    s16 y;
    s8 elevation;
};

struct HyperCutterPosition
{
    s8 x;
    s8 y;
    u8 dependency[2];
};

/* gPlayerParty の1要素は日本版で 100 bytes。 */
struct CutSetupPokemon
{
    u8 data[100];
};

extern struct CutSetupPokemon gPlayerParty[];
extern struct FieldMovePosition sFieldMovePosition;
extern u8 sFldeffCutWork1;
extern u8 sFldeffCutWork2;
extern u8 sFldeffCutWork3;
extern bool8 sFldeffCutWork4[25];
extern const struct HyperCutterPosition sHyperCutPositions[16];

extern void (*gFieldCallback2)(void);
extern void (*gPostMenuFieldCallback)(void);

bool8 CheckObjectGraphicsInFrontOfPlayer(u8 graphicsId);
void FieldCallback_PrepareFadeInFromMenu(void);
void FieldCallback_CutTree(void);
void FieldCallback_CutGrass(void);
void PlayerGetDestCoords(s16 *x, s16 *y);
u8 GetMonAbility(struct CutSetupPokemon *mon);
u8 MapGridGetZCoordAt(s32 x, s32 y);
u8 MapGridGetMetatileBehaviorAt(s32 x, s32 y);
u8 MapGridIsImpassableAt(s32 x, s32 y);
bool8 MetatileBehavior_IsPokeGrass(u8 behavior);
bool8 MetatileBehavior_IsAshGrass(u8 behavior);
bool8 MetatileBehavior_IsCuttableGrass(u8 behavior);

/*
 * 共有定数ヘッダにまだ同名定義が無いため、日本版で使われる値を
 * fldeff_cut のローカル定数として保持する。
 */
#define OBJ_EVENT_GFX_CUTTABLE_TREE 0x52
#define ABILITY_HYPER_CUTTER        0x34
#define CUT_NORMAL_SIDE             3
#define CUT_NORMAL_AREA             (CUT_NORMAL_SIDE * CUT_NORMAL_SIDE)
#define CUT_HYPER_SIDE              5
#define CUT_HYPER_AREA              (CUT_HYPER_SIDE * CUT_HYPER_SIDE)

#if !defined(FLDEFF_CUT_FUNCTION_MODE) || defined(FLDEFF_CUT_SET_UP_FIELD_MOVE_CUT)
bool8 SetUpFieldMove_Cut(void)
{
    s16 x, y;
    u8 i, j;
    u8 tileBehavior;
    u8 userAbility;
    bool8 cutTiles[CUT_NORMAL_AREA];
    bool8 ret;

    if (CheckObjectGraphicsInFrontOfPlayer(OBJ_EVENT_GFX_CUTTABLE_TREE) == TRUE)
    {
        gFieldCallback2 = FieldCallback_PrepareFadeInFromMenu;
        gPostMenuFieldCallback = FieldCallback_CutTree;
        return TRUE;
    }
    else
    {
        PlayerGetDestCoords(&sFieldMovePosition.x, &sFieldMovePosition.y);
        userAbility = GetMonAbility(&gPlayerParty[GetCursorSelectionMonId()]);
        if (userAbility == ABILITY_HYPER_CUTTER)
        {
            sFldeffCutWork1 = CUT_HYPER_SIDE;
            sFldeffCutWork2 = 2;
            sFldeffCutWork3 = 2;
        }
        else
        {
            sFldeffCutWork1 = CUT_NORMAL_SIDE;
            sFldeffCutWork2 = 1;
            sFldeffCutWork3 = 1;
        }

        for (i = 0; i < CUT_NORMAL_AREA; i++)
            cutTiles[i] = FALSE;
        for (i = 0; i < CUT_HYPER_AREA; i++)
            sFldeffCutWork4[i] = FALSE;

        ret = FALSE;

        for (i = 0; i < CUT_NORMAL_SIDE; i++)
        {
            y = i - 1 + sFieldMovePosition.y;
            for (j = 0; j < CUT_NORMAL_SIDE; j++)
            {
                x = j - 1 + sFieldMovePosition.x;
                if (MapGridGetZCoordAt(x, y) == sFieldMovePosition.elevation)
                {
                    tileBehavior = MapGridGetMetatileBehaviorAt(x, y);
                    if (MetatileBehavior_IsPokeGrass(tileBehavior) == TRUE
                     || MetatileBehavior_IsAshGrass(tileBehavior) == TRUE)
                    {
                        sFldeffCutWork4[6 + (i * 5) + j] = TRUE;
                        ret = TRUE;
                    }

                    if (MapGridIsImpassableAt(x, y) == TRUE)
                    {
                        cutTiles[i * 3 + j] = FALSE;
                    }
                    else
                    {
                        cutTiles[i * 3 + j] = TRUE;
                        if (MetatileBehavior_IsCuttableGrass(tileBehavior) == TRUE)
                            sFldeffCutWork4[6 + (i * 5) + j] = TRUE;
                    }
                }
                else
                {
                    cutTiles[i * 3 + j] = FALSE;
                }
            }
        }

        if (userAbility != ABILITY_HYPER_CUTTER)
        {
            if (ret == TRUE)
            {
                gFieldCallback2 = FieldCallback_PrepareFadeInFromMenu;
                gPostMenuFieldCallback = FieldCallback_CutGrass;
            }
        }
        else
        {
            bool8 tileCuttable;

            for (i = 0; i < 16; i++)
            {
                x = sFieldMovePosition.x + sHyperCutPositions[i].x;
                y = sFieldMovePosition.y + sHyperCutPositions[i].y;
                tileCuttable = TRUE;

                j = 0;
                while (j < 2 && sHyperCutPositions[i].dependency[j] != 0)
                {
                    if (cutTiles[(u8)(sHyperCutPositions[i].dependency[j] - 1)] == FALSE)
                    {
                        tileCuttable = FALSE;
                        break;
                    }
                    ++j;
                }

                if (tileCuttable == TRUE)
                {
                    if (MapGridGetZCoordAt(x, y) == sFieldMovePosition.elevation)
                    {
                        u8 tileArrayId = ((sHyperCutPositions[i].y * 5) + 12)
                                       + sHyperCutPositions[i].x;
                        tileBehavior = MapGridGetMetatileBehaviorAt(x, y);
                        if (MetatileBehavior_IsPokeGrass(tileBehavior) == TRUE
                         || MetatileBehavior_IsAshGrass(tileBehavior) == TRUE)
                        {
                            gFieldCallback2 = FieldCallback_PrepareFadeInFromMenu;
                            gPostMenuFieldCallback = FieldCallback_CutGrass;
                            sFldeffCutWork4[tileArrayId] = TRUE;
                            ret = TRUE;
                        }
                        else
                        {
                            if (MetatileBehavior_IsCuttableGrass(tileBehavior) == TRUE)
                                sFldeffCutWork4[tileArrayId] = TRUE;
                        }
                    }
                }
            }

            if (ret == TRUE)
            {
                gFieldCallback2 = FieldCallback_PrepareFadeInFromMenu;
                gPostMenuFieldCallback = FieldCallback_CutGrass;
            }
        }

        return ret;
    }
}
#endif

#if !defined(FLDEFF_CUT_FUNCTION_MODE) || defined(FLDEFF_CUT_FIELD_CALLBACK_CUT_GRASS)
void FieldCallback_CutGrass(void)
{
    FieldEffectStart(1);
    gFieldEffectArguments[0] = GetCursorSelectionMonId();
}
#endif

#if !defined(FLDEFF_CUT_FUNCTION_MODE) || defined(FLDEFF_CUT_FLDEFF_USE_CUT_ON_GRASS)
void StartCutGrassFieldEffect(void);

bool8 FldEff_UseCutOnGrass(void)
{
    u8 taskId = oei_task_add();

    gTasks[taskId].data[8] = (u32)StartCutGrassFieldEffect >> 16;
    gTasks[taskId].data[9] = (u32)StartCutGrassFieldEffect;
    IncrementGameStat(0x12);
    return FALSE;
}
#endif

#if !defined(FLDEFF_CUT_FUNCTION_MODE) || defined(FLDEFF_CUT_START_CUT_GRASS_FIELD_EFFECT)
void StartCutGrassFieldEffect(void)
{
    FieldEffectActiveListRemove(1);
    FieldEffectStart(0x3A);
}
#endif

#if !defined(FLDEFF_CUT_FUNCTION_MODE) || defined(FLDEFF_CUT_FLDEFF_USE_CUT_ON_TREE)
void StartCutTreeFieldEffect(void);

bool8 FldEff_UseCutOnTree(void)
{
    u8 taskId = oei_task_add();

    gTasks[taskId].data[8] = (u32)StartCutTreeFieldEffect >> 16;
    gTasks[taskId].data[9] = (u32)StartCutTreeFieldEffect;
    IncrementGameStat(0x12);
    return FALSE;
}
#endif

#if !defined(FLDEFF_CUT_FUNCTION_MODE) || defined(FLDEFF_CUT_FIELD_CALLBACK_CUT_TREE)
extern const u8 EventScript_UseCut[];

void FieldCallback_CutTree(void)
{
    gFieldEffectArguments[0] = GetCursorSelectionMonId();
    ScriptContext1_SetupScript(EventScript_UseCut);
}
#endif

#if !defined(FLDEFF_CUT_FUNCTION_MODE) || defined(FLDEFF_CUT_FLDEFF_CUT_GRASS)
struct CutGrassSprite
{
    u16 oamY : 8;
    u16 pad1 : 8;
    u16 oamX : 9;
    u16 pad3 : 7;
    u8 pad4[0x2A];
    s16 data[8];
    u8 pad3E[6];
};

extern bool8 sFldeffCutWork4[25];
extern u8 sFldeffCutWork2;
extern u8 sFldeffCutWork3;
extern u8 *sCutGrassSpriteArrayPtr;
extern struct PlayerAvatar gPlayerAvatar;
extern struct Sprite gSprites[];
extern const struct SpriteTemplate sSpriteTemplate_CutGrass;

void PlaySE(u16 songNum);
void PlayerGetDestCoords(s16 *x, s16 *y);
void SetCutGrassMetatile(s16 x, s16 y);
void AllowObjectAtPosTriggerGroundEffects(s16 x, s16 y);
void SetCutGrassMetatiles(s16 x, s16 y);
void DrawWholeMapView(void);
void *AllocZeroed(u32 size);
u8 CreateSprite(const struct SpriteTemplate *template, s16 x, s16 y, u8 subpriority);

bool8 FldEff_CutGrass(void)
{
    s16 x, y;
    u8 i = 0;

    PlaySE(0x80);
    PlayerGetDestCoords(&sFieldMovePosition.x, &sFieldMovePosition.y);
    for (i = 0; i < 25; i++)
    {
        if (sFldeffCutWork4[i] == TRUE)
        {
            s8 xAdd = (i % 5) - 2;
            s8 yAdd = (i / 5) - 2;

            x = xAdd + sFieldMovePosition.x;
            y = yAdd + sFieldMovePosition.y;
            SetCutGrassMetatile(x, y);
            AllowObjectAtPosTriggerGroundEffects(x, y);
        }
    }

    SetCutGrassMetatiles(sFieldMovePosition.x - sFldeffCutWork2,
                         sFieldMovePosition.y - (1 + sFldeffCutWork3));
    DrawWholeMapView();
    sCutGrassSpriteArrayPtr = AllocZeroed(8);

    for (i = 0; i < 8; i++)
    {
        sCutGrassSpriteArrayPtr[i] = CreateSprite(&sSpriteTemplate_CutGrass,
            ((struct CutGrassSprite *)gSprites)[gPlayerAvatar.spriteId].oamX + 8,
            ((struct CutGrassSprite *)gSprites)[gPlayerAvatar.spriteId].oamY + 20, 0);
        ((struct CutGrassSprite *)gSprites)[sCutGrassSpriteArrayPtr[i]].data[2] = 32 * i;
    }

    return FALSE;
}
#endif

#if !defined(FLDEFF_CUT_FUNCTION_MODE) || defined(FLDEFF_CUT_START_CUT_TREE_FIELD_EFFECT)
void PlaySE(u16 songNum);
void EnableBothScriptContexts(void);

void StartCutTreeFieldEffect(void)
{
    PlaySE(0x80);
    FieldEffectActiveListRemove(2);
    EnableBothScriptContexts();
}
#endif

#if !defined(FLDEFF_CUT_FUNCTION_MODE) || defined(FLDEFF_CUT_LONG_GRASS)
s32 MapGridGetMetatileIdAt(s32 x, s32 y);
u8 MapGridGetMetatileBehaviorAt(s32 x, s32 y);
void MapGridSetMetatileIdAt(s32 x, s32 y, u16 metatileId);

bool8 MetatileBehavior_IsLongGrass(u8 metatileBehavior);
bool8 MetatileBehavior_IsLongGrassSouthEdge(u8 metatileBehavior);

s16 Sin(s16 angle, s16 amplitude);
s16 Cos(s16 angle, s16 amplitude);
void DestroySprite(struct Sprite *sprite);
void FieldEffectStop(struct Sprite *sprite, u8 id);
void Free(void *ptr);
void ScriptUnfreezeEventObjects(void);

extern u8 sFldeffCutWork1;
extern bool8 sFldeffCutWork4[25];
extern u8 *sCutGrassSpriteArrayPtr;
extern struct Sprite gSprites[];
extern const u8 FarawayIsland_Interior_EventScript_HideMewAfterGrassCut[];

enum
{
    LONG_GRASS_NONE,
    LONG_GRASS_FIELD,
    LONG_GRASS_BASE_LEFT,
    LONG_GRASS_BASE_CENTER,
    LONG_GRASS_BASE_RIGHT
};

/*
 * 共有メタタイル定数がまだ無いため、日本版ROMで使われている
 * 草むら関連のメタタイルIDをローカル名付きで保持する。
 */
#define METATILE_GENERAL_GRASS                    0x001
#define METATILE_GENERAL_TALL_GRASS               0x00D
#define METATILE_GENERAL_GRASS_TREE_UP             0x00E
#define METATILE_GENERAL_LONG_GRASS               0x015
#define METATILE_GENERAL_TALL_GRASS_TREE_UP        0x025
#define METATILE_GENERAL_TALL_GRASS_TREE_LEFT      0x1C6
#define METATILE_GENERAL_TALL_GRASS_TREE_RIGHT     0x1C7
#define METATILE_GENERAL_GRASS_TREE_LEFT           0x1CE
#define METATILE_GENERAL_GRASS_TREE_RIGHT          0x1CF
#define METATILE_LAVARIDGE_NORMAL_GRASS            0x206
#define METATILE_LAVARIDGE_ASH_GRASS               0x207
#define METATILE_LONG_GRASS_ROOT                   0x208
#define METATILE_FALLARBOR_NORMAL_GRASS            0x20A
#define METATILE_FALLARBOR_ASH_GRASS               0x212
#define METATILE_FALLARBOR_ASH_FIELD               0x218
#define METATILE_LAVARIDGE_LAVA_FIELD              0x271
#define METATILE_SECRET_BASE_LONG_GRASS_TOP_L       0x279
#define METATILE_SECRET_BASE_LONG_GRASS_TOP_M       0x27A
#define METATILE_SECRET_BASE_LONG_GRASS_TOP_R       0x27B
#define METATILE_SECRET_BASE_LONG_GRASS_BOTTOM_L    0x281
#define METATILE_SECRET_BASE_LONG_GRASS_BOTTOM_M    0x282
#define METATILE_SECRET_BASE_LONG_GRASS_BOTTOM_R    0x283

void SetCutGrassMetatile(s16 x, s16 y)
{
    switch (MapGridGetMetatileIdAt(x, y))
    {
    case METATILE_LONG_GRASS_ROOT:
    case METATILE_GENERAL_LONG_GRASS:
    case METATILE_GENERAL_TALL_GRASS:
        MapGridSetMetatileIdAt(x, y, METATILE_GENERAL_GRASS);
        break;
    case METATILE_GENERAL_TALL_GRASS_TREE_LEFT:
        MapGridSetMetatileIdAt(x, y, METATILE_GENERAL_GRASS_TREE_LEFT);
        break;
    case METATILE_GENERAL_TALL_GRASS_TREE_RIGHT:
        MapGridSetMetatileIdAt(x, y, METATILE_GENERAL_GRASS_TREE_RIGHT);
        break;
    case METATILE_SECRET_BASE_LONG_GRASS_BOTTOM_L:
        MapGridSetMetatileIdAt(x, y, METATILE_SECRET_BASE_LONG_GRASS_TOP_L);
        break;
    case METATILE_SECRET_BASE_LONG_GRASS_BOTTOM_M:
        MapGridSetMetatileIdAt(x, y, METATILE_SECRET_BASE_LONG_GRASS_TOP_M);
        break;
    case METATILE_SECRET_BASE_LONG_GRASS_BOTTOM_R:
        MapGridSetMetatileIdAt(x, y, METATILE_SECRET_BASE_LONG_GRASS_TOP_R);
        break;
    case METATILE_LAVARIDGE_NORMAL_GRASS:
    case METATILE_LAVARIDGE_ASH_GRASS:
        MapGridSetMetatileIdAt(x, y, METATILE_LAVARIDGE_LAVA_FIELD);
        break;
    case METATILE_FALLARBOR_NORMAL_GRASS:
    case METATILE_FALLARBOR_ASH_GRASS:
        MapGridSetMetatileIdAt(x, y, METATILE_FALLARBOR_ASH_FIELD);
        break;
    case METATILE_GENERAL_TALL_GRASS_TREE_UP:
        MapGridSetMetatileIdAt(x, y, METATILE_GENERAL_GRASS_TREE_UP);
        break;
    }
}

u8 GetLongGrassCaseAt(s16 x, s16 y)
{
    u16 metatileId = MapGridGetMetatileIdAt(x, y);

    if (metatileId == METATILE_GENERAL_GRASS)
        return LONG_GRASS_FIELD;
    else if (metatileId == METATILE_SECRET_BASE_LONG_GRASS_TOP_L)
        return LONG_GRASS_BASE_LEFT;
    else if (metatileId == METATILE_SECRET_BASE_LONG_GRASS_TOP_M)
        return LONG_GRASS_BASE_CENTER;
    else if (metatileId == METATILE_SECRET_BASE_LONG_GRASS_TOP_R)
        return LONG_GRASS_BASE_RIGHT;
    else
        return LONG_GRASS_NONE;
}

void HandleLongGrassOnHyper(u8 caseId, s16 x, s16 y);

void SetCutGrassMetatiles(s16 x, s16 y)
{
    s16 i;
    s16 lowerY = y + sFldeffCutWork1;

    for (i = 0; i < sFldeffCutWork1; i++)
    {
        s16 currentX = x + i;
        if (MapGridGetMetatileIdAt(currentX, y) == METATILE_GENERAL_LONG_GRASS)
        {
            switch (GetLongGrassCaseAt(currentX, y + 1))
            {
            case LONG_GRASS_FIELD:
                MapGridSetMetatileIdAt(currentX, y + 1, METATILE_LONG_GRASS_ROOT);
                break;
            case LONG_GRASS_BASE_LEFT:
                MapGridSetMetatileIdAt(currentX, y + 1, METATILE_SECRET_BASE_LONG_GRASS_BOTTOM_L);
                break;
            case LONG_GRASS_BASE_CENTER:
                MapGridSetMetatileIdAt(currentX, y + 1, METATILE_SECRET_BASE_LONG_GRASS_BOTTOM_M);
                break;
            case LONG_GRASS_BASE_RIGHT:
                MapGridSetMetatileIdAt(currentX, y + 1, METATILE_SECRET_BASE_LONG_GRASS_BOTTOM_R);
                break;
            }
        }
        if (MapGridGetMetatileIdAt(currentX, lowerY) == METATILE_GENERAL_GRASS)
        {
            if (MapGridGetMetatileIdAt(currentX, lowerY + 1) == METATILE_LONG_GRASS_ROOT)
                MapGridSetMetatileIdAt(currentX, lowerY + 1, METATILE_GENERAL_GRASS);
            if (MapGridGetMetatileIdAt(currentX, lowerY + 1) == METATILE_SECRET_BASE_LONG_GRASS_BOTTOM_L)
                MapGridSetMetatileIdAt(currentX, lowerY + 1, METATILE_SECRET_BASE_LONG_GRASS_TOP_L);
            if (MapGridGetMetatileIdAt(currentX, lowerY + 1) == METATILE_SECRET_BASE_LONG_GRASS_BOTTOM_M)
                MapGridSetMetatileIdAt(currentX, lowerY + 1, METATILE_SECRET_BASE_LONG_GRASS_TOP_M);
            if (MapGridGetMetatileIdAt(currentX, lowerY + 1) == METATILE_SECRET_BASE_LONG_GRASS_BOTTOM_R)
                MapGridSetMetatileIdAt(currentX, lowerY + 1, METATILE_SECRET_BASE_LONG_GRASS_TOP_R);
        }
    }

    if (sFldeffCutWork1 == 5)
    {
        HandleLongGrassOnHyper(0, x, y);
        HandleLongGrassOnHyper(1, x, y);
    }
}

void HandleLongGrassOnHyper(u8 caseId, s16 x, s16 y)
{
    s16 newX;
    bool8 arr[3];

    if (caseId == 0)
    {
        arr[0] = sFldeffCutWork4[5];
        arr[1] = sFldeffCutWork4[10];
        arr[2] = sFldeffCutWork4[15];
        newX = x;
    }
    else if (caseId == 1)
    {
        arr[0] = sFldeffCutWork4[9];
        arr[1] = sFldeffCutWork4[14];
        arr[2] = sFldeffCutWork4[19];
        newX = x + 4;
    }
    else
    {
        return;
    }

    if (arr[0] == TRUE)
    {
        if (MapGridGetMetatileIdAt(newX, y + 3) == METATILE_LONG_GRASS_ROOT)
            MapGridSetMetatileIdAt(newX, y + 3, METATILE_GENERAL_GRASS);
        if (MapGridGetMetatileIdAt(newX, y + 3) == METATILE_SECRET_BASE_LONG_GRASS_BOTTOM_L)
            MapGridSetMetatileIdAt(newX, y + 3, METATILE_SECRET_BASE_LONG_GRASS_TOP_L);
        if (MapGridGetMetatileIdAt(newX, y + 3) == METATILE_SECRET_BASE_LONG_GRASS_BOTTOM_M)
            MapGridSetMetatileIdAt(newX, y + 3, METATILE_SECRET_BASE_LONG_GRASS_TOP_M);
        if (MapGridGetMetatileIdAt(newX, y + 3) == METATILE_SECRET_BASE_LONG_GRASS_BOTTOM_R)
            MapGridSetMetatileIdAt(newX, y + 3, METATILE_SECRET_BASE_LONG_GRASS_TOP_R);
    }
    if (arr[1] == TRUE)
    {
        if (MapGridGetMetatileIdAt(newX, y + 2) == METATILE_GENERAL_LONG_GRASS)
        {
            switch (GetLongGrassCaseAt(newX, y + 3))
            {
            case LONG_GRASS_FIELD:
                MapGridSetMetatileIdAt(newX, y + 3, METATILE_LONG_GRASS_ROOT);
                break;
            case LONG_GRASS_BASE_LEFT:
                MapGridSetMetatileIdAt(newX, y + 3, METATILE_SECRET_BASE_LONG_GRASS_BOTTOM_L);
                break;
            case LONG_GRASS_BASE_CENTER:
                MapGridSetMetatileIdAt(newX, y + 3, METATILE_SECRET_BASE_LONG_GRASS_BOTTOM_M);
                break;
            case LONG_GRASS_BASE_RIGHT:
                MapGridSetMetatileIdAt(newX, y + 3, METATILE_SECRET_BASE_LONG_GRASS_BOTTOM_R);
                break;
            }
        }

        if (MapGridGetMetatileIdAt(newX, y + 4) == METATILE_LONG_GRASS_ROOT)
            MapGridSetMetatileIdAt(newX, y + 4, METATILE_GENERAL_GRASS);
        if (MapGridGetMetatileIdAt(newX, y + 4) == METATILE_SECRET_BASE_LONG_GRASS_BOTTOM_L)
            MapGridSetMetatileIdAt(newX, y + 4, METATILE_SECRET_BASE_LONG_GRASS_TOP_L);
        if (MapGridGetMetatileIdAt(newX, y + 4) == METATILE_SECRET_BASE_LONG_GRASS_BOTTOM_M)
            MapGridSetMetatileIdAt(newX, y + 4, METATILE_SECRET_BASE_LONG_GRASS_TOP_M);
        if (MapGridGetMetatileIdAt(newX, y + 4) == METATILE_SECRET_BASE_LONG_GRASS_BOTTOM_R)
            MapGridSetMetatileIdAt(newX, y + 4, METATILE_SECRET_BASE_LONG_GRASS_TOP_R);
    }
    if (arr[2] == TRUE)
    {
        if (MapGridGetMetatileIdAt(newX, y + 3) == METATILE_GENERAL_LONG_GRASS)
        {
            switch (GetLongGrassCaseAt(newX, y + 4))
            {
            case LONG_GRASS_FIELD:
                MapGridSetMetatileIdAt(newX, y + 4, METATILE_LONG_GRASS_ROOT);
                break;
            case LONG_GRASS_BASE_LEFT:
                MapGridSetMetatileIdAt(newX, y + 4, METATILE_SECRET_BASE_LONG_GRASS_BOTTOM_L);
                break;
            case LONG_GRASS_BASE_CENTER:
                MapGridSetMetatileIdAt(newX, y + 4, METATILE_SECRET_BASE_LONG_GRASS_BOTTOM_M);
                break;
            case LONG_GRASS_BASE_RIGHT:
                MapGridSetMetatileIdAt(newX, y + 4, METATILE_SECRET_BASE_LONG_GRASS_BOTTOM_R);
                break;
            }
        }
    }
}

static void CutGrassSpriteCallback2(struct Sprite *sprite);
static void CutGrassSpriteCallbackEnd(struct Sprite *sprite);

void CutGrassSpriteCallback1(struct Sprite *sprite)
{
    sprite->data[0] = 8;
    sprite->data[1] = 0;
    sprite->data[3] = 0;
    sprite->callback = CutGrassSpriteCallback2;
}

static void CutGrassSpriteCallback2(struct Sprite *sprite)
{
    sprite->x2 = Sin(sprite->data[2], sprite->data[0]);
    sprite->y2 = Cos(sprite->data[2], sprite->data[0]);

    sprite->data[2] = (sprite->data[2] + 8) & 0xFF;
    sprite->data[0] += 1 + (sprite->data[3] >> 2);
    sprite->data[3]++;

    if (sprite->data[1] != 28)
        sprite->data[1]++;
    else
        sprite->callback = CutGrassSpriteCallbackEnd;
}

static void CutGrassSpriteCallbackEnd(struct Sprite *sprite)
{
    u8 i;

    for (i = 1; i < 8; i++)
        DestroySprite(&gSprites[sCutGrassSpriteArrayPtr[i]]);

    FieldEffectStop(&gSprites[sCutGrassSpriteArrayPtr[0]], 0x3A);
    Free(sCutGrassSpriteArrayPtr);
    sCutGrassSpriteArrayPtr = 0;
    ScriptUnfreezeEventObjects();
    ScriptContext2_Disable();

    if (IsMewPlayingHideAndSeek() == TRUE)
        ScriptContext1_SetupScript(FarawayIsland_Interior_EventScript_HideMewAfterGrassCut);
}

void FixLongGrassMetatilesWindowTop(s16 x, s16 y)
{
    u8 metatileBehavior = MapGridGetMetatileBehaviorAt(x, y);
    if (MetatileBehavior_IsLongGrass(metatileBehavior))
    {
        switch (GetLongGrassCaseAt(x, y + 1))
        {
        case LONG_GRASS_FIELD:
            MapGridSetMetatileIdAt(x, y + 1, METATILE_LONG_GRASS_ROOT);
            break;
        case LONG_GRASS_BASE_LEFT:
            MapGridSetMetatileIdAt(x, y + 1, METATILE_SECRET_BASE_LONG_GRASS_BOTTOM_L);
            break;
        case LONG_GRASS_BASE_CENTER:
            MapGridSetMetatileIdAt(x, y + 1, METATILE_SECRET_BASE_LONG_GRASS_BOTTOM_M);
            break;
        case LONG_GRASS_BASE_RIGHT:
            MapGridSetMetatileIdAt(x, y + 1, METATILE_SECRET_BASE_LONG_GRASS_BOTTOM_R);
            break;
        }
    }
}

void FixLongGrassMetatilesWindowBottom(s16 x, s16 y)
{
    if (MapGridGetMetatileIdAt(x, y) == METATILE_GENERAL_GRASS)
    {
        u8 metatileBehavior = MapGridGetMetatileBehaviorAt(x, y + 1);
        if (MetatileBehavior_IsLongGrassSouthEdge(metatileBehavior))
        {
            s32 metatileId = MapGridGetMetatileIdAt(x, y + 1);
            switch (metatileId)
            {
            case METATILE_LONG_GRASS_ROOT:
                MapGridSetMetatileIdAt(x, y + 1, METATILE_GENERAL_GRASS);
                break;
            case METATILE_SECRET_BASE_LONG_GRASS_BOTTOM_L:
                MapGridSetMetatileIdAt(x, y + 1, METATILE_SECRET_BASE_LONG_GRASS_TOP_L);
                break;
            case METATILE_SECRET_BASE_LONG_GRASS_BOTTOM_M:
                MapGridSetMetatileIdAt(x, y + 1, METATILE_SECRET_BASE_LONG_GRASS_TOP_M);
                break;
            case METATILE_SECRET_BASE_LONG_GRASS_BOTTOM_R:
                MapGridSetMetatileIdAt(x, y + 1, METATILE_SECRET_BASE_LONG_GRASS_TOP_R);
                break;
            }
        }
    }
}
#endif
