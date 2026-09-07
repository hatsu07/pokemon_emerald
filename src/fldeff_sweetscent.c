typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef unsigned int u32;

#define FALSE 0
#define TRUE 1
#define FLDEFF_SWEET_SCENT 0x33
#define SE_M_SWEET_SCENT 0xEC
#define RGB_RED 0x1F
#define PLTT_SIZE 0x200

struct TaskJP
{
    void (*func)(u8 taskId);
    u8 isActive;
    u8 prev;
    u8 next;
    u8 priority;
    s16 data[16];
};

struct SpriteJP
{
    u8 padding[5];
    u8 oamAttr2High;
    u8 rest[62];
};

struct PaletteFadeJP
{
    u8 padding[7];
    u8 activeByte;
};

extern void (*gIwram_JP_03005B10)(void);
extern void (*gEwram_JP_0203CBB8)(void);
extern u32 gEwram_JP_020388A8[];
extern struct TaskJP gIwram_JP_03005B60[];
extern u16 gEwram_JP_020373B4[];
extern u16 gEwram_JP_020377B4[];
extern u16 gEwram_JP_02037C88[];
extern struct SpriteJP gEwram_JP_020205AC[];
extern struct PaletteFadeJP gEwram_JP_02037C74;
extern const u8 EventScript_FailSweetScent[];

#define gFieldCallback2_JP gIwram_JP_03005B10
#define gPostMenuFieldCallback_JP gEwram_JP_0203CBB8
#define gFieldEffectArguments_JP gEwram_JP_020388A8
#define gTasks_JP gIwram_JP_03005B60
#define gPlttBufferUnfaded_JP gEwram_JP_020373B4
#define gPlttBufferFaded_JP gEwram_JP_020377B4
#define gPaletteDecompressionBuffer_JP gEwram_JP_02037C88
#define gSprites_JP gEwram_JP_020205AC
#define gPaletteFade_JP gEwram_JP_02037C74
#define EventScript_FailSweetScent_JP EventScript_FailSweetScent

void FieldCallback_PrepareFadeInFromMenu(void);
u32 FieldEffectStart(u8 id);
u8 GetCursorSelectionMonId(void);
void SetWeatherPalStateScreenFadingOut(void);
u8 oei_task_add(void);
void PlaySE(u16 songNum);
void CpuFastSet(const void *src, void *dest, u32 control);
u8 GetPlayerAvatarObjectId(void);
void BeginNormalPaletteFade(u32 mask, s8 delay, u8 startY, u8 targetY, u16 blendColor);
u8 CreateTask(void (*func)(u8 taskId), u8 priority);
void FieldEffectActiveListRemove(u8 id);
void ClearMirageTowerPulseBlendEffect(void);
void BlendPalettes(u32 mask, u8 coeff, u16 color);
u8 SweetScentWildEncounter(void);
void DestroyTask(u8 taskId);
void TryStartMirageTowerPulseBlendEffect(void);
void SetWeatherPalStateIdle(void);
void ScriptContext1_SetupScript(const u8 *script);

void FieldCallback_SweetScent(void);
void StartSweetScentFieldEffect(void);
void TrySweetScentEncounter(u8 taskId);
void FailSweetScentEncounter(u8 taskId);

u8 SetUpFieldMove_SweetScent(void)
{
    gFieldCallback2_JP = FieldCallback_PrepareFadeInFromMenu;
    gPostMenuFieldCallback_JP = FieldCallback_SweetScent;
    return TRUE;
}

void FieldCallback_SweetScent(void)
{
    FieldEffectStart(FLDEFF_SWEET_SCENT);
    gFieldEffectArguments_JP[0] = GetCursorSelectionMonId();
}

u8 FldEff_SweetScent(void)
{
    u8 taskId;

    SetWeatherPalStateScreenFadingOut();
    taskId = oei_task_add();
    gTasks_JP[taskId].data[8] = (u32)StartSweetScentFieldEffect >> 16;
    gTasks_JP[taskId].data[9] = (u32)StartSweetScentFieldEffect;
    return FALSE;
}

void StartSweetScentFieldEffect(void)
{
    u8 taskId;
    u32 paletteMask;

    PlaySE(SE_M_SWEET_SCENT);
    CpuFastSet(gPlttBufferUnfaded_JP, gPaletteDecompressionBuffer_JP, PLTT_SIZE / 2);
    CpuFastSet(gPlttBufferFaded_JP, gPlttBufferUnfaded_JP, PLTT_SIZE / 2);

    paletteMask = ~(1 << ((gSprites_JP[GetPlayerAvatarObjectId()].oamAttr2High >> 4) + 16));
    BeginNormalPaletteFade(paletteMask, 4, 0, 8, RGB_RED);

    taskId = CreateTask(TrySweetScentEncounter, 0);
    gTasks_JP[taskId].data[0] = 0;
    FieldEffectActiveListRemove(FLDEFF_SWEET_SCENT);
}

void TrySweetScentEncounter(u8 taskId)
{
    u8 zero = 0;

    if (!(gPaletteFade_JP.activeByte & 0x80))
    {
        ClearMirageTowerPulseBlendEffect();
        BlendPalettes(0x00000040, 8, RGB_RED);
        if (gTasks_JP[taskId].data[0] == 64)
        {
            gTasks_JP[taskId].data[0] = zero;
            if (SweetScentWildEncounter() == TRUE)
            {
                DestroyTask(taskId);
            }
            else
            {
                u32 paletteMask;

                gTasks_JP[taskId].func = FailSweetScentEncounter;
                paletteMask = ~(1 << ((gSprites_JP[GetPlayerAvatarObjectId()].oamAttr2High >> 4) + 16));
                BeginNormalPaletteFade(paletteMask, 4, 8, 0, RGB_RED);
                TryStartMirageTowerPulseBlendEffect();
            }
        }
        else
        {
            gTasks_JP[taskId].data[0]++;
        }
    }
}

void FailSweetScentEncounter(u8 taskId)
{
    if (!(gPaletteFade_JP.activeByte & 0x80))
    {
        CpuFastSet(gPaletteDecompressionBuffer_JP, gPlttBufferUnfaded_JP, PLTT_SIZE / 2);
        SetWeatherPalStateIdle();
        ScriptContext1_SetupScript(EventScript_FailSweetScent_JP);
        DestroyTask(taskId);
    }
}
