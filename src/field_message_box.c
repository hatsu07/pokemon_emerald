typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef u8 bool8;
typedef u32 bool32;

#define FALSE 0
#define TRUE 1
#define TASK_NONE 0xFF
#define FIELD_MESSAGE_BOX_HIDDEN 0
#define FIELD_MESSAGE_BOX_NORMAL 2
#define FIELD_MESSAGE_BOX_AUTO_SCROLL 3

struct Task
{
    u8 pad0[8];
    s16 data[16];
};

struct TextFlagsJP
{
    u8 canABSpeedUpPrint:1;
    u8 useAlternateDownArrow:1;
    u8 autoScroll:1;
    u8 forceMidTextSpeed:1;
    u8 rest:4;
};

typedef void (*TaskFunc)(u8);

extern u8 sFieldMessageBoxMode;
extern struct TextFlagsJP gTextFlags;
extern u8 gStringVar4[];
extern struct Task gTasks[];

void LoadMessageBoxAndBorderGfx(void);
void ClearDialogWindowAndFrame(u8 windowId, bool8 copyToVram);
u16 RunTextPrintersAndIsPrinter0Active(void);
u8 CreateTask(TaskFunc func, u8 priority);
u8 FindTaskIdByFunc(TaskFunc func);
void DestroyTask(u8 taskId);
bool32 IsMatchCallTaskActive(void);
u8 *StringExpandPlaceholders(u8 *dest, const u8 *src);
void StartMatchCallFromScript(const u8 *str);
void AddTextPrinterForMessage(bool8 allowSkippingDelayWithButtonPress);
void DrawDialogueFrame(u8 windowId, bool8 copyToVram);
void ClearStdWindowAndFrame(u8 windowId, bool8 copyToVram);

void Task_DrawFieldMessage(u8 taskId);
void task_add_textbox(void);
void task_del_textbox(void);
void Task_HidePokenavMessageWhenDone(u8 taskId);
void textbox_fdecode_auto_and_task_add(const u8 *str, bool32 allowSkippingDelayWithButtonPress);
void textbox_auto_and_task_add(void);

void InitFieldMessageBox(void)
{
    sFieldMessageBoxMode = FIELD_MESSAGE_BOX_HIDDEN;
    gTextFlags.canABSpeedUpPrint = FALSE;
    gTextFlags.useAlternateDownArrow = FALSE;
    gTextFlags.autoScroll = FALSE;
    gTextFlags.forceMidTextSpeed = FALSE;
}

void Task_DrawFieldMessage(u8 taskId)
{
    struct Task *task = &gTasks[taskId];

    switch (task->data[0])
    {
    case 0:
        LoadMessageBoxAndBorderGfx();
        task->data[0]++;
        break;
    case 1:
        ClearDialogWindowAndFrame(0, TRUE);
        task->data[0]++;
        break;
    case 2:
        if (RunTextPrintersAndIsPrinter0Active() != TRUE)
        {
            sFieldMessageBoxMode = FIELD_MESSAGE_BOX_HIDDEN;
            DestroyTask(taskId);
        }
        break;
    }
}

void task_add_textbox(void)
{
    CreateTask(Task_DrawFieldMessage, 0x50);
}

void task_del_textbox(void)
{
    u8 taskId = FindTaskIdByFunc(Task_DrawFieldMessage);
    if (taskId != TASK_NONE)
        DestroyTask(taskId);
}

bool8 ShowFieldMessage(const u8 *str)
{
    if (sFieldMessageBoxMode != FIELD_MESSAGE_BOX_HIDDEN)
        return FALSE;

    textbox_fdecode_auto_and_task_add(str, TRUE);
    sFieldMessageBoxMode = FIELD_MESSAGE_BOX_NORMAL;
    return TRUE;
}

void Task_HidePokenavMessageWhenDone(u8 taskId)
{
    if (!IsMatchCallTaskActive())
    {
        sFieldMessageBoxMode = FIELD_MESSAGE_BOX_HIDDEN;
        DestroyTask(taskId);
    }
}

bool8 ShowPokenavFieldMessage(const u8 *str)
{
    if (sFieldMessageBoxMode != FIELD_MESSAGE_BOX_HIDDEN)
        return FALSE;

    StringExpandPlaceholders(gStringVar4, str);
    CreateTask(Task_HidePokenavMessageWhenDone, 0);
    StartMatchCallFromScript(str);
    sFieldMessageBoxMode = FIELD_MESSAGE_BOX_NORMAL;
    return TRUE;
}

bool8 ShowFieldAutoScrollMessage(const u8 *str)
{
    if (sFieldMessageBoxMode != FIELD_MESSAGE_BOX_HIDDEN)
        return FALSE;

    sFieldMessageBoxMode = FIELD_MESSAGE_BOX_AUTO_SCROLL;
    textbox_fdecode_auto_and_task_add(str, FALSE);
    return TRUE;
}

bool8 ForceShowFieldAutoScrollMessage(const u8 *str)
{
    sFieldMessageBoxMode = FIELD_MESSAGE_BOX_AUTO_SCROLL;
    textbox_fdecode_auto_and_task_add(str, TRUE);
    return TRUE;
}

bool8 ShowFieldMessageFromBuffer(void)
{
    if (sFieldMessageBoxMode != FIELD_MESSAGE_BOX_HIDDEN)
        return FALSE;

    sFieldMessageBoxMode = FIELD_MESSAGE_BOX_NORMAL;
    textbox_auto_and_task_add();
    return TRUE;
}

void textbox_fdecode_auto_and_task_add(const u8 *str, bool32 allowSkippingDelayWithButtonPress)
{
    StringExpandPlaceholders(gStringVar4, str);
    AddTextPrinterForMessage(allowSkippingDelayWithButtonPress);
    task_add_textbox();
}

void textbox_auto_and_task_add(void)
{
    AddTextPrinterForMessage(TRUE);
    task_add_textbox();
}

void HideFieldMessageBox(void)
{
    task_del_textbox();
    DrawDialogueFrame(0, TRUE);
    sFieldMessageBoxMode = FIELD_MESSAGE_BOX_HIDDEN;
}

u8 GetFieldMessageBoxMode(void)
{
    return sFieldMessageBoxMode;
}

bool8 IsFieldMessageBoxHidden(void)
{
    if (sFieldMessageBoxMode == FIELD_MESSAGE_BOX_HIDDEN)
        return TRUE;
    return FALSE;
}

void ClearFieldMessageBoxAndFrame(void)
{
    task_del_textbox();
    ClearStdWindowAndFrame(0, TRUE);
    sFieldMessageBoxMode = FIELD_MESSAGE_BOX_HIDDEN;
}

void StopFieldMessage(void)
{
    task_del_textbox();
    sFieldMessageBoxMode = FIELD_MESSAGE_BOX_HIDDEN;
}
