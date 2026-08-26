typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef unsigned int u32;

#define FALSE 0
#define TRUE 1
#define FLDEFF_USE_TELEPORT 0x3F
#define PLAYER_AVATAR_FLAG_ON_FOOT 1

struct MapHeaderJP
{
    u8 padding[0x17];
    u8 mapType;
};

struct TaskJP
{
    void (*func)(u8 taskId);
    u8 isActive;
    u8 prev;
    u8 next;
    u8 priority;
    s16 data[16];
};

extern struct MapHeaderJP gEwram_JP_02036FB8;
extern void (*gIwram_JP_03005B10)(void);
extern void (*gEwram_JP_0203CBB8)(void);
extern u32 gEwram_JP_020388A8[];
extern struct TaskJP gIwram_JP_03005B60[];

#define gMapHeader_JP gEwram_JP_02036FB8
#define gFieldCallback2_JP gIwram_JP_03005B10
#define gPostMenuFieldCallback_JP gEwram_JP_0203CBB8
#define gFieldEffectArguments_JP gEwram_JP_020388A8
#define gTasks_JP gIwram_JP_03005B60

u8 Overworld_MapTypeAllowsTeleportAndFly(u8 mapType);
void FieldCallback_PrepareFadeInFromMenu(void);
void Overworld_ResetStateAfterTeleport(void);
u32 FieldEffectStart(u8 id);
u8 GetCursorSelectionMonId(void);
u8 oei_task_add(void);
void SetPlayerAvatarTransitionFlags(u8 flags);
void FieldEffectActiveListRemove(u8 id);
void FldEff_TeleportWarpOut(void);

void FieldCallback_Teleport(void);
void StartTeleportFieldEffect(void);

u8 SetUpFieldMove_Teleport(void)
{
    if (Overworld_MapTypeAllowsTeleportAndFly(gMapHeader_JP.mapType) == TRUE)
    {
        gFieldCallback2_JP = FieldCallback_PrepareFadeInFromMenu;
        gPostMenuFieldCallback_JP = FieldCallback_Teleport;
        return TRUE;
    }

    return FALSE;
}

void FieldCallback_Teleport(void)
{
    Overworld_ResetStateAfterTeleport();
    FieldEffectStart(FLDEFF_USE_TELEPORT);
    gFieldEffectArguments_JP[0] = (u32)GetCursorSelectionMonId();
}

u8 FldEff_UseTeleport(void)
{
    u8 taskId = oei_task_add();

    gTasks_JP[taskId].data[8] = (u32)StartTeleportFieldEffect >> 16;
    gTasks_JP[taskId].data[9] = (u32)StartTeleportFieldEffect;
    SetPlayerAvatarTransitionFlags(PLAYER_AVATAR_FLAG_ON_FOOT);
    return FALSE;
}

void StartTeleportFieldEffect(void)
{
    FieldEffectActiveListRemove(FLDEFF_USE_TELEPORT);
    FldEff_TeleportWarpOut();
}
