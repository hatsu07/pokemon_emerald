#include "core/global.h"
#include "core/task.h"
#include "graphics/window_template_jp.h"
#include "graphics/oam_data_u32.h"
#include "starter_choose.h"

struct Sprite;
typedef void (*SpriteCallback)(struct Sprite *);
union AnimCmd;
union AffineAnimCmd;
struct SpriteFrameImage;
struct SpriteTemplate;
#include "graphics/sprite_full_compat.h"

struct StarterMainCompat
{
    u8 pad0[8];
    void (*savedCallback)(void);
    u8 pad1[0x22];
    u16 newKeys;
};



extern struct StarterMainCompat gMain;
extern struct Sprite gSprites[];

extern const u16 gStarterPokemonTable[];
extern const u8 gBirchBagGrass_Gfx[];
extern const u8 gBirchBagTilemap[];
extern const u8 gBirchGrassTilemap[];
extern const u8 gBirchBagGrass_Pal[];
extern const u8 gStarterChooseBgTemplates[];
extern const u8 gStarterChooseWindowTemplates[];
extern const u8 gStarterChoosePokeballSpriteSheet[];
extern const u8 gStarterChooseCircleSpriteSheet[];
extern const u8 gStarterChooseSpritePalettes[];
extern const u8 gStarterChooseHandSpriteTemplate[];
extern const u8 gStarterChoosePokeballSpriteTemplate[];
extern const u8 gStarterChooseCircleSpriteTemplate[];
extern const union AffineAnimCmd *const gStarterChoosePokemonAffineAnims[];
extern const u8 gStarterPokemonSpritePositions[][2];
extern const struct WindowTemplateJP gStarterChooseConfirmWindowTemplate;
extern const struct WindowTemplateJP gStarterChooseLabelWindowTemplate;
extern const u8 gStarterChooseLabelCoords[][2];
extern const u8 gStarterChooseTextColors[];
extern const u8 gStarterChooseCursorCoords[][2];
extern const u8 gText_BirchInTrouble[];
extern const u8 gText_ConfirmStarterChoice[];
extern const u8 gEasyChatWord_Pokemon_Copy4[];
extern const u8 gSpeciesNames[][6];

extern u16 sStarterChooseWork1;
extern u16 gSpecialVar_Result;

extern void LoadOam(void);
extern void ProcessSpriteCopyRequests(void);
extern void TransferPlttBuffer(void);
extern void RunTasks(void);
extern void AnimateSprites(void);
extern void BuildOamBuffer(void);
extern void do_scheduled_bg_tilemap_copies_to_vram(void);
extern void UpdatePaletteFade(void);

extern void SetVBlankCallback();
extern void ChangeBgX();
extern void ChangeBgY();
extern void LZ77UnCompVram();
extern void ResetBgsAndClearDma3BusyFlags();
extern void InitBgsFromTemplates();
extern void InitWindows();
extern void DeactivateAllTextPrinters();
extern void LoadUserWindowBorderGfx();
extern void clear_scheduled_bg_copies_to_vram();
extern void ScanlineEffect_Stop();
extern void ResetTasks();
extern void ResetSpriteData();
extern void ResetPaletteFade();
extern void FreeAllSpritePalettes();
extern void ResetAllPicSprites();
extern const u16 *GetOverworldTextboxPalettePtr();
extern void LoadPalette();
extern void LoadCompressedSpriteSheet();
extern void LoadSpritePalettes();
extern void BeginNormalPaletteFade();
extern void EnableInterrupts();
extern void SetMainCallback2();
extern void ShowBg();
extern u8 CreateTask();
extern u8 CreateSprite();
extern void DrawStdFrameWithCustomTileAndPalette();
extern void AddTextPrinterParameterized();
extern void PutWindowTilemap();
extern void ScheduleBgCopyTilemapToVram(u8 bg);
extern void PlayCry1();
extern void FillWindowPixelBuffer(u8 windowId, u8 fillValue);
extern void CreateYesNoMenuInTopLeft();
extern s8 Menu_ProcessInputNoWrapClearOnChoose();
extern void PlaySE();
extern void FreeOamMatrix();
extern void FreeAndDestroyMonPicSprite();
extern void DestroySprite();
extern u16 HoennToNationalOrder();
extern const u8 *GetPokedexCategoryName();
extern u16 AddWindow(const struct WindowTemplateJP *template);
extern void AddTextPrinterParameterized3();
extern u8 CreatePicSprite2();
extern void ClearWindowTilemap(u8 windowId);
extern void RemoveWindow(u8 windowId);
extern s16 Sin(s16 angle, s16 amplitude);
extern void StartSpriteAnimIfDifferent(struct Sprite *sprite, u8 animNum);

u16 GetStarterPokemon(u16 chosenStarterId);
void VblankCB_StarterChoose(void);
void CB2_ChooseStarter(void);
void MainCallback2_StarterChoose(void);
void Task_StarterChoose1(u8 taskId);
void Task_StarterChoose2(u8 taskId);
void Task_StarterChoose3(u8 taskId);
void Task_StarterChoose4(u8 taskId);
void Task_StarterChoose5(u8 taskId);
void Task_StarterChoose6(u8 taskId);
void CreateStarterPokemonLabel(u8 selection);
void ClearStarterLabel(void);
void Task_MoveStarterChooseCursor(u8 taskId);
void Task_CreateStarterLabel(u8 taskId);
u8 CreatePokemonFrontSprite(u16 species, u8 x, u8 y);
void SpriteCB_SelectionHand(struct Sprite *sprite);
void SpriteCB_Pokeball(struct Sprite *sprite);
void StarterPokemonSpriteCallback(struct Sprite *sprite);

#define STARTER_DMA_SET(src_, dest_, control_)       \
{                                                    \
    vu32 *dmaRegs = (vu32 *)0x040000D4;              \
    dmaRegs[0] = (vu32)(src_);                       \
    dmaRegs[1] = (vu32)(dest_);                      \
    dmaRegs[2] = (vu32)(control_);                   \
    dmaRegs[2];                                      \
}

#define STARTER_DMA_FILL16(value_, dest_, size_)     \
{                                                    \
    vu16 tmp = (vu16)(value_);                       \
    STARTER_DMA_SET(&tmp, dest_, 0x81000000 | ((size_) / 2)); \
}

#define STARTER_DMA_FILL32(value_, dest_, size_)     \
{                                                    \
    vu32 tmp = (vu32)(value_);                       \
    STARTER_DMA_SET(&tmp, dest_, 0x85000000 | ((size_) / 4)); \
}
extern void SetGpuReg(u8 regOffset, u16 value);

u16 GetStarterPokemon(u16 chosenStarterId)
{
    if (chosenStarterId > 3)
        chosenStarterId = 0;
    return gStarterPokemonTable[chosenStarterId];
}

void VblankCB_StarterChoose(void)
{
    LoadOam();
    ProcessSpriteCopyRequests();
    TransferPlttBuffer();
}

void CB2_ChooseStarter(void)
{
    u16 savedIme;
    u8 taskId;
    u8 spriteId;

    SetVBlankCallback(0);

    SetGpuReg(0x00, 0);
    SetGpuReg(0x0E, 0);
    SetGpuReg(0x0C, 0);
    SetGpuReg(0x0A, 0);
    SetGpuReg(0x08, 0);

    ChangeBgX(0, 0, 0);
    ChangeBgY(0, 0, 0);
    ChangeBgX(1, 0, 0);
    ChangeBgY(1, 0, 0);
    ChangeBgX(2, 0, 0);
    ChangeBgY(2, 0, 0);
    ChangeBgX(3, 0, 0);
    ChangeBgY(3, 0, 0);

    STARTER_DMA_FILL16(0, (void *)0x06000000, 0x18000);
    STARTER_DMA_FILL32(0, (void *)0x07000000, 0x400);
    STARTER_DMA_FILL16(0, (void *)0x05000000, 0x400);

    LZ77UnCompVram(gBirchBagGrass_Gfx, (void *)0x06000000);
    LZ77UnCompVram(gBirchBagTilemap, (void *)0x06003000);
    LZ77UnCompVram(gBirchGrassTilemap, (void *)0x06003800);

    ResetBgsAndClearDma3BusyFlags(0);
    InitBgsFromTemplates(0, gStarterChooseBgTemplates, 3);
    InitWindows(gStarterChooseWindowTemplates);

    DeactivateAllTextPrinters();
    LoadUserWindowBorderGfx(0, 0x298, 0xD0);
    clear_scheduled_bg_copies_to_vram();
    ScanlineEffect_Stop();
    ResetTasks();
    ResetSpriteData();
    ResetPaletteFade();
    FreeAllSpritePalettes();
    ResetAllPicSprites();

    LoadPalette(GetOverworldTextboxPalettePtr(), 0xE0, 0x20);
    LoadPalette(gBirchBagGrass_Pal, 0, 0x40);
    LoadCompressedSpriteSheet(gStarterChoosePokeballSpriteSheet);
    LoadCompressedSpriteSheet(gStarterChooseCircleSpriteSheet);
    LoadSpritePalettes(gStarterChooseSpritePalettes);
    BeginNormalPaletteFade((u32)-1, 0, 0x10, 0, 0);

    EnableInterrupts(1);
    SetVBlankCallback(VblankCB_StarterChoose);
    SetMainCallback2(MainCallback2_StarterChoose);

    SetGpuReg(0x48, 0x3F);
    SetGpuReg(0x4A, 0x1F);
    SetGpuReg(0x40, 0);
    SetGpuReg(0x44, 0);
    SetGpuReg(0x50, 0xFE);
    SetGpuReg(0x52, 0);
    SetGpuReg(0x54, 7);
    SetGpuReg(0x00, 0x3040);

    ShowBg(0);
    ShowBg(2);
    ShowBg(3);

    taskId = CreateTask(Task_StarterChoose1, 0);
    gTasks[taskId].data[0] = 1;

    spriteId = CreateSprite(gStarterChooseHandSpriteTemplate, 120, 56, 2);
    gSprites[spriteId].data[0] = taskId;

    spriteId = CreateSprite(gStarterChoosePokeballSpriteTemplate,
                            gStarterPokemonSpritePositions[0][0],
                            gStarterPokemonSpritePositions[0][1], 2);
    gSprites[spriteId].data[0] = taskId;
    gSprites[spriteId].data[1] = 0;

    spriteId = CreateSprite(gStarterChoosePokeballSpriteTemplate,
                            gStarterPokemonSpritePositions[1][0],
                            gStarterPokemonSpritePositions[1][1], 2);
    gSprites[spriteId].data[0] = taskId;
    gSprites[spriteId].data[1] = 1;

    spriteId = CreateSprite(gStarterChoosePokeballSpriteTemplate,
                            gStarterPokemonSpritePositions[2][0],
                            gStarterPokemonSpritePositions[2][1], 2);
    gSprites[spriteId].data[0] = taskId;
    gSprites[spriteId].data[1] = 2;

    sStarterChooseWork1 = 0xFF;
}

void MainCallback2_StarterChoose(void)
{
    RunTasks();
    AnimateSprites();
    BuildOamBuffer();
    do_scheduled_bg_tilemap_copies_to_vram();
    UpdatePaletteFade();
}

void Task_StarterChoose1(u8 taskId)
{
    CreateStarterPokemonLabel(gTasks[taskId].data[0]);
    DrawStdFrameWithCustomTileAndPalette(0, 0, 0x298, 0xD);
    AddTextPrinterParameterized(0, 1, gText_BirchInTrouble, 0, 2, 0, 0);
    PutWindowTilemap(0);
    ScheduleBgCopyTilemapToVram(0);
    gTasks[taskId].func = Task_StarterChoose2;
}

void Task_StarterChoose2(u8 taskId)
{
    u8 selection = gTasks[taskId].data[0];

    if (gMain.newKeys & 1)
    {
        u8 spriteId;

        ClearStarterLabel();

        spriteId = CreateSprite(gStarterChooseCircleSpriteTemplate,
                                gStarterPokemonSpritePositions[selection][0],
                                gStarterPokemonSpritePositions[selection][1], 1);
        gTasks[taskId].data[2] = spriteId;

        spriteId = CreatePokemonFrontSprite(GetStarterPokemon(gTasks[taskId].data[0]),
                                            gStarterPokemonSpritePositions[selection][0],
                                            gStarterPokemonSpritePositions[selection][1]);
        gSprites[spriteId].affineAnims = gStarterChoosePokemonAffineAnims;
        gSprites[spriteId].callback = StarterPokemonSpriteCallback;

        gTasks[taskId].data[1] = spriteId;
        gTasks[taskId].func = Task_StarterChoose3;
    }
    else if ((gMain.newKeys & 0x20) && selection > 0)
    {
        gTasks[taskId].data[0]--;
        gTasks[taskId].func = Task_MoveStarterChooseCursor;
    }
    else if ((gMain.newKeys & 0x10) && selection < 2)
    {
        gTasks[taskId].data[0]++;
        gTasks[taskId].func = Task_MoveStarterChooseCursor;
    }
}

void Task_StarterChoose3(u8 taskId)
{
    if (gSprites[gTasks[taskId].data[2]].affineAnimEnded
     && gSprites[gTasks[taskId].data[2]].x == 120
     && gSprites[gTasks[taskId].data[2]].y == 64)
    {
        gTasks[taskId].func = Task_StarterChoose4;
    }
}

void Task_StarterChoose4(u8 taskId)
{
    PlayCry1(GetStarterPokemon(gTasks[taskId].data[0]), 0);
    FillWindowPixelBuffer(0, 0x11);
    AddTextPrinterParameterized(0, 1, gText_ConfirmStarterChoice, 0, 2, 0, 0);
    ScheduleBgCopyTilemapToVram(0);
    CreateYesNoMenuInTopLeft(&gStarterChooseConfirmWindowTemplate, 1, 0x298, 0xD);
    gTasks[taskId].func = Task_StarterChoose5;
}

void Task_StarterChoose5(u8 taskId)
{
    u8 spriteId;

    switch (Menu_ProcessInputNoWrapClearOnChoose())
    {
    case 0:
        gSpecialVar_Result = gTasks[taskId].data[0];
        ResetAllPicSprites();
        SetMainCallback2(gMain.savedCallback);
        break;
    case 1:
    case -1:
        PlaySE(5);

        spriteId = gTasks[taskId].data[1];
        FreeOamMatrix(gSprites[spriteId].oam.matrixNum);
        FreeAndDestroyMonPicSprite(spriteId);

        spriteId = gTasks[taskId].data[2];
        FreeOamMatrix(gSprites[spriteId].oam.matrixNum);
        DestroySprite(&gSprites[spriteId]);

        gTasks[taskId].func = Task_StarterChoose6;
        break;
    }
}

void Task_StarterChoose6(u8 taskId)
{
    gTasks[taskId].func = Task_StarterChoose1;
}

void CreateStarterPokemonLabel(u8 selection)
{
    u8 categoryText[12];
    u8 speciesName[12];
    struct WindowTemplateJP winTemplate;
    const u8 *category;
    u16 species;
    u8 i;
    u8 j;
    u8 labelLeft;
    u8 labelRight;
    u8 labelTop;
    u8 labelBottom;

    species = GetStarterPokemon(selection);
    category = GetPokedexCategoryName(HoennToNationalOrder(species));

    i = 0;
    j = 0;
    while (category[i] != 0 && i <= 4)
    {
        categoryText[j] = category[i];
        i++;
        j++;
    }

    i = 0;
    while (i <= 4)
    {
        categoryText[j] = gEasyChatWord_Pokemon_Copy4[i];
        i++;
        j++;
    }
    categoryText[j] = 0xFF;

    i = 0;
    j = 0;
    while (gSpeciesNames[species][i] != 0xFF && i <= 9)
    {
        speciesName[j] = gSpeciesNames[species][i];
        i++;
        j++;
    }
    speciesName[j] = 0xFF;

    winTemplate = gStarterChooseLabelWindowTemplate;
    winTemplate.tilemapLeft = gStarterChooseLabelCoords[selection][0];
    winTemplate.tilemapTop = gStarterChooseLabelCoords[selection][1];

    sStarterChooseWork1 = AddWindow(&winTemplate);
    FillWindowPixelBuffer((u8)sStarterChooseWork1, 0);

    AddTextPrinterParameterized3((u8)sStarterChooseWork1, 1, 0, 2,
                                 gStarterChooseTextColors, 0, categoryText);
    AddTextPrinterParameterized3((u8)sStarterChooseWork1, 1, 0, 0x12,
                                 gStarterChooseTextColors, 0, speciesName);

    PutWindowTilemap((u8)sStarterChooseWork1);
    ScheduleBgCopyTilemapToVram(0);

    labelLeft = gStarterChooseLabelCoords[selection][0] * 8 - 4;
    labelRight = (gStarterChooseLabelCoords[selection][0] + 9) * 8 + 4;
    labelTop = gStarterChooseLabelCoords[selection][1] * 8;
    labelBottom = (gStarterChooseLabelCoords[selection][1] + 4) * 8;

    SetGpuReg(0x40, (labelLeft << 8) | labelRight);
    SetGpuReg(0x44, (labelTop << 8) | labelBottom);
}

void ClearStarterLabel(void)
{
    FillWindowPixelBuffer(sStarterChooseWork1, 0);
    ClearWindowTilemap(sStarterChooseWork1);
    RemoveWindow(sStarterChooseWork1);
    sStarterChooseWork1 = 0xFF;
    SetGpuReg(0x40, 0);
    SetGpuReg(0x44, 0);
    ScheduleBgCopyTilemapToVram(0);
}

void Task_MoveStarterChooseCursor(u8 taskId)
{
    ClearStarterLabel();
    gTasks[taskId].func = Task_CreateStarterLabel;
}

void Task_CreateStarterLabel(u8 taskId)
{
    CreateStarterPokemonLabel(gTasks[taskId].data[0]);
    gTasks[taskId].func = Task_StarterChoose2;
}

u8 CreatePokemonFrontSprite(u16 species, u8 x, u8 y)
{
    u8 spriteId;

    spriteId = CreatePicSprite2(species, 8, 0, 1, x, y, 14, 0xFFFF);
    gSprites[spriteId].oam.priority = 0;
    return spriteId;
}

void SpriteCB_SelectionHand(struct Sprite *sprite)
{
    sprite->x = gStarterChooseCursorCoords[gTasks[sprite->data[0]].data[0]][0];
    sprite->y = gStarterChooseCursorCoords[gTasks[sprite->data[0]].data[0]][1];
    sprite->y2 = Sin(sprite->data[1], 8);
    sprite->data[1] = (u8)sprite->data[1] + 4;
}

void SpriteCB_Pokeball(struct Sprite *sprite)
{
    if (gTasks[sprite->data[0]].data[0] == sprite->data[1])
        StartSpriteAnimIfDifferent(sprite, 1);
    else
        StartSpriteAnimIfDifferent(sprite, 0);
}

void StarterPokemonSpriteCallback(struct Sprite *sprite)
{
    if (sprite->x > 120)
        sprite->x -= 4;
    if (sprite->x < 120)
        sprite->x += 4;
    if (sprite->y > 64)
        sprite->y -= 2;
    if (sprite->y < 64)
        sprite->y += 2;
}
