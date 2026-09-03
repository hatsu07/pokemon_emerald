
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern u8 CreateTask(void (*func)(u8), u8 priority);
extern void *AllocZeroed(u32 size);
extern void Task_EReader(u8 taskId);

#define EREADER_TASK_STATE_BASE 0x03005B68
#define EREADER_TASK_CALLBACK_PTR 0x081D4705

struct EReaderTaskState
{
    u16 field0;
    u16 field2;
    u16 field4;
    u16 field6;
    u8 byte8;
    u8 byte9;
    u8 byteA;
    u8 byteB;
    u8 byteC;
    u8 byteD;
    u8 byteE;
    u8 byteF;
    void *buffer;
    u8 reserved14[0x14];
};


void task_add_00_ereader(void)
{
    u8 taskId = CreateTask((void (*)(u8))EREADER_TASK_CALLBACK_PTR, 0);
    struct EReaderTaskState *state =
        &((struct EReaderTaskState *)EREADER_TASK_STATE_BASE)[taskId];
    u16 zero16 = 0;

    state->byte8 = 0;
    state->byte9 = 0;
    state->byteA = 0;
    state->byteB = 0;
    state->byteC = 0;
    state->byteD = 0;
    state->field0 = zero16;
    state->field2 = zero16;
    state->field4 = zero16;
    state->field6 = zero16;
    {
        u8 zero8 = 0;
        state->byteE = zero8;
    }
    state->buffer = AllocZeroed(0x40);
}
