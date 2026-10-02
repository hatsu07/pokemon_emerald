typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;
typedef u16 bool16;

#define FALSE 0
#define TRUE 1

#define INTROCRED_SCENERY_NORMAL 0
#define INTROCRED_SCENERY_DESTROY 1
#define INTROCRED_SCENERY_FROZEN 2

#define REG_OFFSET_DISPCNT 0
#define REG_OFFSET_BG1CNT 10
#define REG_OFFSET_BG2CNT 12
#define REG_OFFSET_BG3CNT 14
#define REG_OFFSET_BG1HOFS 20
#define REG_OFFSET_BG1VOFS 22
#define REG_OFFSET_BG2HOFS 24
#define REG_OFFSET_BG2VOFS 26
#define REG_OFFSET_BG3HOFS 28
#define REG_OFFSET_BG3VOFS 30

#define BG1CNT_VALUE 0x0F05
#define BG2CNT_VALUE 0x0702
#define BG3CNT_VALUE 0x0603
#define INTRO_DISPCNT_VALUE 0x1E40
#define CREDITS_DISPCNT_VALUE 0x1F40

#define VRAM ((void *)0x06000000)
#define BG_CHAR_ADDR_1 ((void *)0x06004000)
#define BG_SCREEN_ADDR_6 ((void *)0x06003000)
#define BG_SCREEN_ADDR_15 ((void *)0x06007800)
#define OBJ_VRAM0 ((void *)0x06010000)

#define RGB(r,g,b) ((r) | ((g) << 5) | ((b) << 10))

typedef void (*TaskFunc)(u8);
struct TaskCompat
{
    TaskFunc func;
    u8 isActive;
    u8 prev;
    u8 next;
    u8 priority;
    s16 data[16];
};

struct MainCompat
{
    u8 filler[0x20];
    u32 vblankCounter1;
};

struct PaletteFadeCompat
{
    u8 filler[7];
    u8 filler7:7;
    u8 active:1;
};

struct OamDataCompat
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

struct SpriteCompat;
typedef void (*SpriteCallbackCompat)(struct SpriteCompat *);

union AnimCmd;
struct SpriteTemplate;
struct CompressedSpriteSheet;
struct SpriteFrameImage;
union AffineAnimCmd;
struct SubspriteTable;

struct SpriteCompat
{
    struct OamDataCompat oam;
    const union AnimCmd *const *anims;
    const struct SpriteFrameImage *images;
    const union AffineAnimCmd *const *affineAnims;
    const struct SpriteTemplate *template;
    const struct SubspriteTable *subspriteTables;
    SpriteCallbackCompat callback;
    s16 x;
    s16 y;
    s16 x2;
    s16 y2;
    s8 centerToCornerVecX;
    s8 centerToCornerVecY;
    u8 animNum;
    u8 animCmdIndex;
    u8 animDelayCounter:6;
    bool8 animPaused:1;
    bool8 affineAnimPaused:1;
    u8 animLoopCounter;
    s16 data[8];
    bool16 inUse:1;
    bool16 coordOffsetEnabled:1;
    bool16 invisible:1;
    bool16 flags_3:1;
    bool16 flags_4:1;
    bool16 flags_5:1;
    bool16 flags_6:1;
    bool16 flags_7:1;
    bool16 hFlip:1;
    bool16 vFlip:1;
    bool16 animBeginning:1;
    bool16 affineAnimBeginning:1;
    bool16 animEnded:1;
    bool16 affineAnimEnded:1;
    bool16 usingSheet:1;
    bool16 anchored:1;
    u16 sheetTileStart;
    u8 subspriteTableNum:6;
    u8 subspriteMode:2;
    u8 subpriority;
};

struct SpriteAnimsCompat
{
    const union AnimCmd *const *anims;
    u8 filler[0x40];
};

struct IntroCreditsSpriteMetadata
{
    u8 animNum:4;
    u8 shape:2;
    u8 size:2;
    u8 x;
    u8 y;
    u8 subpriority;
    u16 xOff;
};

typedef char TaskSizeCheck[(sizeof(struct TaskCompat) == 0x28) ? 1 : -1];
typedef char OamSizeCheck[(sizeof(struct OamDataCompat) == 8) ? 1 : -1];
typedef char SpriteSizeCheck[(sizeof(struct SpriteCompat) == 0x44) ? 1 : -1];
typedef char SpriteAnimsSizeCheck[(sizeof(struct SpriteAnimsCompat) == 0x44) ? 1 : -1];
typedef char MetadataSizeCheck[(sizeof(struct IntroCreditsSpriteMetadata) == 8) ? 1 : -1];

#include "intro_credits_graphics.h"

extern u16 gIntroCredits_MovingSceneryVBase;
extern s16 gIntroCredits_MovingSceneryVOffset;
extern s16 gIntroCredits_MovingSceneryState;
extern u8 gReservedSpritePaletteCount;
extern struct TaskCompat gTasks[];
extern struct SpriteCompat gSprites[];
extern struct SpriteAnimsCompat gSprites_Anims[];
extern struct MainCompat gMain;
extern struct PaletteFadeCompat gPaletteFade;
extern u16 gPlttBufferUnfaded[];

extern const u8 gIntroCreditsCommonBgGfx[];
extern const u8 gIntroCreditsCommonBgTilemap[];
extern const u16 gIntroCreditsBgPalette_0[];
extern const u16 gIntroCreditsBgPalette_1[];
extern const u16 gIntroCreditsBgPalette_2[];

extern const u8 gIntroCreditsCloudsBgGfx[];
extern const u8 gIntroCreditsCloudsBgTilemaps[];
extern const u16 gIntroCreditsScene0BgPalette[];
extern const u16 gIntroCreditsScene1BgPalette[];
extern const u8 gIntroCreditsCloudsObjGfx[];
extern const u16 gIntroCreditsScene0CloudsObjPalette[];
extern const u16 gIntroCreditsScene1CloudsObjPalette[];
extern const struct CompressedSpriteSheet gIntroCreditsCloudsSpriteSheet[];

extern const u8 gIntroCreditsMountainsBgGfx[];
extern const u8 gIntroCreditsMountainsBgTilemaps[];
extern const u16 gIntroPart2MountainsPalette[];
extern const u16 gIntroPart2MountainsObjPalette[];
extern const u16 gIntroCreditsMountainsPalette[];
extern const struct CompressedSpriteSheet gIntroCreditsMountainsSpriteSheet[];

extern const u8 gIntroCreditsCityBgGfx[];
extern const u8 gIntroCreditsCityBgTilemaps[];
extern const u16 gIntroCreditsCityBgPalette[];
extern const u16 gIntroCreditsCityObjPalette[];
extern const struct CompressedSpriteSheet gIntroCreditsCitySpriteSheet[];

extern const struct SpriteTemplate gIntroCreditsSceneSpriteTemplate;
extern const struct IntroCreditsSpriteMetadata gIntroCreditsCloudsSpriteSpawns[];
extern const struct IntroCreditsSpriteMetadata gIntroCreditsMountainsSpriteSpawns[];
extern const struct IntroCreditsSpriteMetadata gIntroCreditsCitySpriteSpawns[];
extern const union AnimCmd *const gIntroCreditsCloudsSpriteAnimTable[];
extern const union AnimCmd *const gIntroCreditsMountainsSpriteAnimTable[];
extern const union AnimCmd *const gIntroCreditsCitySpriteAnimTable[];

extern const struct SpriteTemplate gIntroCreditsBrendanSpriteTemplate;
extern const struct SpriteTemplate gIntroCreditsBrendanBicycleSpriteTemplate;
extern const struct SpriteTemplate gIntroCreditsMaySpriteTemplate;
extern const struct SpriteTemplate gIntroCreditsMayBicycleSpriteTemplate;
extern const struct SpriteTemplate gIntroCreditsFlygonSpriteTemplate_0;
extern const struct SpriteTemplate gIntroCreditsFlygonSpriteTemplate_1;

extern void LZ77UnCompVram(const void *src, void *dest);
extern void LoadPalette(const void *src, u16 offset, u16 size);
extern void LoadCompressedSpriteSheet(const struct CompressedSpriteSheet *sheet);
extern void SetGpuReg(u16 regOffset, u16 value);
extern u8 CreateTask(TaskFunc func, u8 priority);
extern u8 CreateSprite(const struct SpriteTemplate *template, s16 x, s16 y, u8 subpriority);
extern void DestroySprite(struct SpriteCompat *sprite);
extern void CalcCenterToCornerVec(struct SpriteCompat *sprite, u8 shape, u8 size, u8 affineMode);
extern void StartSpriteAnim(struct SpriteCompat *sprite, u8 animNum);

void load_intro_part2_graphics(u8 scenery);
void SetIntroPart2BgCnt(u8 scenery);
void LoadCreditsSceneGraphics(u8 scene);
void SetCreditsSceneBgCnt(u8 scene);
u8 CreateBicycleAnimationTask(u8 mode, u16 bg1Speed, u16 bg2Speed, u16 bg3Speed);
void Task_BicycleBgAnimation(u8 taskId);
void CycleSceneryPalette(u8 mode);
void SpriteCB_MovingScenery(struct SpriteCompat *sprite);
void CreateMovingScenerySprites(bool8 hasVerticalMove, const struct IntroCreditsSpriteMetadata *metadata, const union AnimCmd *const *anims, u8 numSprites);
void CreateIntroCreditsCloudSprites(void);
void CreateTreeSprites(void);
void CreateHouseSprites(void);
void nullsub_65(struct SpriteCompat *sprite);
void SpriteCB_Bicycle(struct SpriteCompat *sprite);
u8 intro_create_brendan_sprite(s16 x, s16 y);
u8 intro_create_may_sprite(s16 x, s16 y);
void nullsub_66(struct SpriteCompat *sprite);
void SpriteCB_FlygonRightHalf(struct SpriteCompat *sprite);
u8 intro_create_flygon_sprite(s16 x, s16 y);
u8 CreateIntroFlygonSprite(s16 x, s16 y);

void load_intro_part2_graphics(u8 scenery)
{
    LZ77UnCompVram(gIntroCreditsCommonBgGfx, BG_CHAR_ADDR_1);
    LZ77UnCompVram(gIntroCreditsCommonBgTilemap, BG_SCREEN_ADDR_15);
    LoadPalette(gIntroCreditsBgPalette_0, 240, 32);
    switch (scenery)
    {
    case 0:
    default:
        LZ77UnCompVram(gIntroCreditsCloudsBgGfx, VRAM);
        LZ77UnCompVram(gIntroCreditsCloudsBgTilemaps, BG_SCREEN_ADDR_6);
        LoadPalette(gIntroCreditsScene0BgPalette, 0, 96);
        LoadCompressedSpriteSheet(gIntroCreditsCloudsSpriteSheet);
        LoadPalette(gIntroCreditsScene0CloudsObjPalette, 256, 32);
        CreateIntroCreditsCloudSprites();
        break;
    case 1:
        LZ77UnCompVram(gIntroCreditsMountainsBgGfx, VRAM);
        LZ77UnCompVram(gIntroCreditsMountainsBgTilemaps, BG_SCREEN_ADDR_6);
        LoadPalette(gIntroPart2MountainsPalette, 0, 32);
        LoadCompressedSpriteSheet(gIntroCreditsMountainsSpriteSheet);
        LoadPalette(gIntroPart2MountainsObjPalette, 256, 32);
        CreateTreeSprites();
        break;
    }
    gIntroCredits_MovingSceneryState = INTROCRED_SCENERY_NORMAL;
    gReservedSpritePaletteCount = 8;
}

void SetIntroPart2BgCnt(u8 scenery)
{
    switch (scenery)
    {
    default:
    case 0:
        SetGpuReg(REG_OFFSET_BG3CNT, BG3CNT_VALUE);
        SetGpuReg(REG_OFFSET_BG2CNT, BG2CNT_VALUE);
        SetGpuReg(REG_OFFSET_BG1CNT, BG1CNT_VALUE);
        SetGpuReg(REG_OFFSET_DISPCNT, INTRO_DISPCNT_VALUE);
        break;
    case 1:
        SetGpuReg(REG_OFFSET_BG3CNT, BG3CNT_VALUE);
        SetGpuReg(REG_OFFSET_BG2CNT, BG2CNT_VALUE);
        SetGpuReg(REG_OFFSET_BG1CNT, BG1CNT_VALUE);
        SetGpuReg(REG_OFFSET_DISPCNT, INTRO_DISPCNT_VALUE);
        break;
    case 2:
        SetGpuReg(REG_OFFSET_BG3CNT, BG3CNT_VALUE);
        SetGpuReg(REG_OFFSET_BG2CNT, BG2CNT_VALUE);
        SetGpuReg(REG_OFFSET_BG1CNT, BG1CNT_VALUE);
        SetGpuReg(REG_OFFSET_DISPCNT, INTRO_DISPCNT_VALUE);
        break;
    }
}

void LoadCreditsSceneGraphics(u8 scene)
{
    LZ77UnCompVram(gIntroCreditsCommonBgGfx, BG_CHAR_ADDR_1);
    LZ77UnCompVram(gIntroCreditsCommonBgTilemap, BG_SCREEN_ADDR_15);
    switch (scene)
    {
    case 0:
    default:
        LoadPalette(gIntroCreditsBgPalette_0, 240, 32);
        LZ77UnCompVram(gIntroCreditsCloudsBgGfx, VRAM);
        LZ77UnCompVram(gIntroCreditsCloudsBgTilemaps, BG_SCREEN_ADDR_6);
        LoadPalette(gIntroCreditsScene0BgPalette, 0, 96);
        LoadCompressedSpriteSheet(gIntroCreditsCloudsSpriteSheet);
        LZ77UnCompVram(gIntroCreditsCloudsObjGfx, OBJ_VRAM0);
        LoadPalette(gIntroCreditsScene0CloudsObjPalette, 256, 32);
        CreateIntroCreditsCloudSprites();
        break;
    case 1:
        LoadPalette(gIntroCreditsBgPalette_1, 240, 32);
        LZ77UnCompVram(gIntroCreditsCloudsBgGfx, VRAM);
        LZ77UnCompVram(gIntroCreditsCloudsBgTilemaps, BG_SCREEN_ADDR_6);
        LoadPalette(gIntroCreditsScene1BgPalette, 0, 96);
        LoadCompressedSpriteSheet(gIntroCreditsCloudsSpriteSheet);
        LZ77UnCompVram(gIntroCreditsCloudsObjGfx, OBJ_VRAM0);
        LoadPalette(gIntroCreditsScene1CloudsObjPalette, 256, 32);
        CreateIntroCreditsCloudSprites();
        break;
    case 2:
    case 3:
        LoadPalette(gIntroCreditsBgPalette_1, 240, 32);
        LZ77UnCompVram(gIntroCreditsMountainsBgGfx, VRAM);
        LZ77UnCompVram(gIntroCreditsMountainsBgTilemaps, BG_SCREEN_ADDR_6);
        LoadPalette(gIntroCreditsMountainsPalette, 0, 32);
        LoadCompressedSpriteSheet(gIntroCreditsMountainsSpriteSheet);
        LoadPalette(gIntroCreditsMountainsPalette, 256, 32);
        CreateTreeSprites();
        break;
    case 4:
        LoadPalette(gIntroCreditsBgPalette_2, 240, 32);
        LZ77UnCompVram(gIntroCreditsCityBgGfx, VRAM);
        LZ77UnCompVram(gIntroCreditsCityBgTilemaps, BG_SCREEN_ADDR_6);
        LoadPalette(gIntroCreditsCityBgPalette, 0, 64);
        LoadCompressedSpriteSheet(gIntroCreditsCitySpriteSheet);
        LoadPalette(gIntroCreditsCityObjPalette, 256, 32);
        CreateHouseSprites();
        break;
    }
    gReservedSpritePaletteCount = 8;
    gIntroCredits_MovingSceneryState = INTROCRED_SCENERY_NORMAL;
}

void SetCreditsSceneBgCnt(u8 scene)
{
    SetGpuReg(REG_OFFSET_BG3CNT, BG3CNT_VALUE);
    SetGpuReg(REG_OFFSET_BG2CNT, BG2CNT_VALUE);
    SetGpuReg(REG_OFFSET_BG1CNT, BG1CNT_VALUE);
    SetGpuReg(REG_OFFSET_DISPCNT, CREDITS_DISPCNT_VALUE);
}

u8 CreateBicycleAnimationTask(u8 mode, u16 bg1Speed, u16 bg2Speed, u16 bg3Speed)
{
    u8 taskId = CreateTask(Task_BicycleBgAnimation, 0);

    gTasks[taskId].data[0] = mode;
    gTasks[taskId].data[1] = bg1Speed;
    gTasks[taskId].data[2] = 0;
    gTasks[taskId].data[3] = 0;
    gTasks[taskId].data[4] = bg2Speed;
    gTasks[taskId].data[5] = 0;
    gTasks[taskId].data[6] = 0;
    gTasks[taskId].data[7] = bg3Speed;
    gTasks[taskId].data[8] = 8;
    gTasks[taskId].data[9] = 0;
    Task_BicycleBgAnimation(taskId);
    return taskId;
}

void Task_BicycleBgAnimation(u8 taskId)
{
    s16 bg1Speed;
    s16 bg2Speed;
    s16 bg3Speed;
    s32 offset;

    bg1Speed = gTasks[taskId].data[1];
    if (bg1Speed != 0)
    {
        offset = (gTasks[taskId].data[2] << 16) + (u16)gTasks[taskId].data[3];
        offset -= (u16)bg1Speed << 4;
        gTasks[taskId].data[2] = offset >> 16;
        gTasks[taskId].data[3] = offset;
        SetGpuReg(REG_OFFSET_BG1HOFS, gTasks[taskId].data[2]);
        SetGpuReg(REG_OFFSET_BG1VOFS, gIntroCredits_MovingSceneryVBase + gIntroCredits_MovingSceneryVOffset);
    }

    bg2Speed = gTasks[taskId].data[4];
    if (bg2Speed != 0)
    {
        offset = (gTasks[taskId].data[5] << 16) + (u16)gTasks[taskId].data[6];
        offset -= (u16)bg2Speed << 4;
        gTasks[taskId].data[5] = offset >> 16;
        gTasks[taskId].data[6] = offset;
        SetGpuReg(REG_OFFSET_BG2HOFS, gTasks[taskId].data[5]);
        if (gTasks[taskId].data[0] != 0)
            SetGpuReg(REG_OFFSET_BG2VOFS, gIntroCredits_MovingSceneryVBase + gIntroCredits_MovingSceneryVOffset);
        else
            SetGpuReg(REG_OFFSET_BG2VOFS, gIntroCredits_MovingSceneryVBase);
    }

    bg3Speed = gTasks[taskId].data[7];
    if (bg3Speed != 0)
    {
        offset = (gTasks[taskId].data[8] << 16) + (u16)gTasks[taskId].data[9];
        offset -= (u16)bg3Speed << 4;
        gTasks[taskId].data[8] = offset >> 16;
        gTasks[taskId].data[9] = offset;
        SetGpuReg(REG_OFFSET_BG3HOFS, gTasks[taskId].data[8]);
        SetGpuReg(REG_OFFSET_BG3VOFS, gIntroCredits_MovingSceneryVBase);
    }
}

void CycleSceneryPalette(u8 mode)
{
    u16 x;
    u16 y;
    switch (mode)
    {
    case 0:
    default:
        if ((gMain.vblankCounter1 & 3) || gPaletteFade.active)
            break;
        if (gMain.vblankCounter1 & 4)
        {
            x = gPlttBufferUnfaded[9];
            y = gPlttBufferUnfaded[10];
        }
        else
        {
            x = gPlttBufferUnfaded[10];
            y = gPlttBufferUnfaded[9];
        }
        LoadPalette(&x, 9, sizeof(x));
        LoadPalette(&y, 10, sizeof(y));
        break;
    case 2:
        if ((gMain.vblankCounter1 & 3) || gPaletteFade.active)
            break;
        if (gMain.vblankCounter1 & 4)
        {
            x = RGB(7, 9, 15);
            y = RGB(21, 20, 0);
        }
        else
        {
            x = RGB(28, 24, 0);
            y = RGB(7, 9, 15);
        }
        LoadPalette(&x, 12, sizeof(x));
        LoadPalette(&y, 13, sizeof(y));
        break;
    case 1:
        break;
    }
}

void SpriteCB_MovingScenery(struct SpriteCompat *sprite)
{
    s32 x;
    s16 state = gIntroCredits_MovingSceneryState;

    if (state != INTROCRED_SCENERY_FROZEN)
    {
        switch (state)
        {
        default:
            DestroySprite(sprite);
            break;
        case INTROCRED_SCENERY_NORMAL:
            x = ((sprite->x << 16) | (u16)sprite->data[2]) + (u16)sprite->data[1];
            sprite->x = x >> 16;
            sprite->data[2] = x;
            if (sprite->x > 255)
                sprite->x = -32;
            if (sprite->data[0])
                sprite->y2 = -(gIntroCredits_MovingSceneryVBase + gIntroCredits_MovingSceneryVOffset);
            else
                sprite->y2 = -gIntroCredits_MovingSceneryVBase;
            break;
        }
    }
}

void CreateMovingScenerySprites(bool8 hasVerticalMove, const struct IntroCreditsSpriteMetadata *metadata, const union AnimCmd *const *anims, u8 numSprites)
{
    u8 i;

    for (i = 0; i < numSprites; i++)
    {
        u8 sprite = CreateSprite(&gIntroCreditsSceneSpriteTemplate, metadata[i].x, metadata[i].y, metadata[i].subpriority);
        CalcCenterToCornerVec(&gSprites[sprite], metadata[i].shape, metadata[i].size, 0);
        gSprites[sprite].oam.priority = 3;
        gSprites[sprite].oam.shape = metadata[i].shape;
        gSprites[sprite].oam.size = metadata[i].size;
        gSprites[sprite].oam.paletteNum = 0;
        gSprites[sprite].anims = anims;
        StartSpriteAnim(&gSprites[sprite], metadata[i].animNum);
        gSprites[sprite].data[0] = hasVerticalMove;
        gSprites[sprite].data[1] = metadata[i].xOff;
        gSprites[sprite].data[2] = 0;
    }
}

void CreateIntroCreditsCloudSprites(void)
{
    CreateMovingScenerySprites(FALSE, gIntroCreditsCloudsSpriteSpawns, gIntroCreditsCloudsSpriteAnimTable, 9);
}

void CreateTreeSprites(void)
{
    CreateMovingScenerySprites(TRUE, gIntroCreditsMountainsSpriteSpawns, gIntroCreditsMountainsSpriteAnimTable, 12);
}

void CreateHouseSprites(void)
{
    CreateMovingScenerySprites(TRUE, gIntroCreditsCitySpriteSpawns, gIntroCreditsCitySpriteAnimTable, 6);
}

void nullsub_65(struct SpriteCompat *sprite)
{
}

void SpriteCB_Bicycle(struct SpriteCompat *sprite)
{
    sprite->invisible = gSprites[sprite->data[0]].invisible;
    sprite->x = gSprites[sprite->data[0]].x;
    sprite->y = gSprites[sprite->data[0]].y + 8;
    sprite->x2 = gSprites[sprite->data[0]].x2;
    sprite->y2 = gSprites[sprite->data[0]].y2;
}

u8 intro_create_brendan_sprite(s16 x, s16 y)
{
    u8 playerSpriteId = CreateSprite(&gIntroCreditsBrendanSpriteTemplate, x, y, 2);
    u8 bicycleSpriteId = CreateSprite(&gIntroCreditsBrendanBicycleSpriteTemplate, x, y + 8, 3);
    gSprites[bicycleSpriteId].data[0] = playerSpriteId;
    return playerSpriteId;
}

u8 intro_create_may_sprite(s16 x, s16 y)
{
    u8 playerSpriteId = CreateSprite(&gIntroCreditsMaySpriteTemplate, x, y, 2);
    u8 bicycleSpriteId = CreateSprite(&gIntroCreditsMayBicycleSpriteTemplate, x, y + 8, 3);
    gSprites[bicycleSpriteId].data[0] = playerSpriteId;
    return playerSpriteId;
}

void nullsub_66(struct SpriteCompat *sprite)
{
}

void SpriteCB_FlygonRightHalf(struct SpriteCompat *sprite)
{
    sprite->invisible = gSprites[sprite->data[0]].invisible;
    sprite->y = gSprites[sprite->data[0]].y;
    sprite->x2 = gSprites[sprite->data[0]].x2;
    sprite->y2 = gSprites[sprite->data[0]].y2;
}

u8 intro_create_flygon_sprite(s16 x, s16 y)
{
    u8 leftSpriteId = CreateSprite(&gIntroCreditsFlygonSpriteTemplate_0, x - 32, y, 5);
    u8 rightSpriteId = CreateSprite(&gIntroCreditsFlygonSpriteTemplate_0, x + 32, y, 6);
    gSprites[rightSpriteId].data[0] = leftSpriteId;
    StartSpriteAnim(&gSprites[rightSpriteId], 1);
    gSprites[rightSpriteId].callback = SpriteCB_FlygonRightHalf;
    return leftSpriteId;
}

u8 CreateIntroFlygonSprite(s16 x, s16 y)
{
    u8 leftSpriteId = CreateSprite(&gIntroCreditsFlygonSpriteTemplate_1, x - 32, y, 5);
    u8 rightSpriteId = CreateSprite(&gIntroCreditsFlygonSpriteTemplate_1, x + 32, y, 6);
    gSprites[rightSpriteId].data[0] = leftSpriteId;
    StartSpriteAnim(&gSprites[rightSpriteId], 1);
    gSprites[rightSpriteId].callback = SpriteCB_FlygonRightHalf;
    return leftSpriteId;
}

