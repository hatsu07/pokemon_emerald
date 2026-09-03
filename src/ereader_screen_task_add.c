// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

// 外部関数宣言
extern u8 CreateTask(void (*func)(u8), u8 priority);
extern void *AllocZeroed(u32 size);
extern void Task_EReader(u8 taskId);

// eリーダータスク状態ベースアドレス
#define EREADER_TASK_STATE_BASE 0x03005B68
#define EREADER_TASK_CALLBACK_PTR 0x081D4705

// eリーダータスク状態構造体
struct EReaderTaskState
{
    u16 field0;          // フィールド0
    u16 field2;          // フィールド2
    u16 field4;          // フィールド4
    u16 field6;          // フィールド6
    u8 byte8;            // バイト8
    u8 byte9;            // バイト9
    u8 byteA;            // バイトA
    u8 byteB;            // バイトB
    u8 byteC;            // バイトC
    u8 byteD;            // バイトD
    u8 byteE;            // バイトE
    u8 byteF;            // バイトF
    void *buffer;        // バッファ
    u8 reserved14[0x14]; // 予約領域
};

// eリーダータスクを追加する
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
