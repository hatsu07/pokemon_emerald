typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef u8 bool8;

#define FALSE 0
#define TRUE 1

struct Pokemon
{
    u8 raw[100];
};

struct Task
{
    u8 pad0[8];
    u16 data[16];
};

extern u16 gSpecialVar_Result;
extern void (*gFieldCallback2)(void);
extern void (*gPostMenuFieldCallback)(void);
extern u32 gFieldEffectArguments[];
extern struct Task gTasks[];
extern struct Pokemon gPlayerParty[];
extern u8 gStringVar1[];
extern const u8 EventScript_UseStrength[];

bool8 CheckObjectGraphicsInFrontOfPlayer(u8 graphicsId);
u8 GetCursorSelectionMonId(void);
void FieldCallback_PrepareFadeInFromMenu(void);
void ScriptContext1_SetupScript(const u8 *script);
u8 oei_task_add(void);
u8 *GetMonNickname(struct Pokemon *mon, u8 *dest);
void FieldEffectActiveListRemove(u8 id);
void EnableBothScriptContexts(void);

void FieldCallback_Strength(void);
bool8 FldEff_UseStrength(void);
void StartStrengthFieldEffect(void);

bool8 SetUpFieldMove_Strength(void)
{
    if (CheckObjectGraphicsInFrontOfPlayer(0x57) == TRUE)
    {
        gSpecialVar_Result = GetCursorSelectionMonId();
        gFieldCallback2 = FieldCallback_PrepareFadeInFromMenu;
        gPostMenuFieldCallback = FieldCallback_Strength;
        return TRUE;
    }

    return FALSE;
}

void FieldCallback_Strength(void)
{
    gFieldEffectArguments[0] = GetCursorSelectionMonId();
    ScriptContext1_SetupScript(EventScript_UseStrength);
}

bool8 FldEff_UseStrength(void)
{
    u8 taskId = oei_task_add();

    gTasks[taskId].data[8] = (u32)StartStrengthFieldEffect >> 16;
    gTasks[taskId].data[9] = (u32)StartStrengthFieldEffect;
    GetMonNickname(&gPlayerParty[gFieldEffectArguments[0]], gStringVar1);
    return FALSE;
}

void StartStrengthFieldEffect(void)
{
    FieldEffectActiveListRemove(0x28);
    EnableBothScriptContexts();
}
