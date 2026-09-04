// 基本型定義
typedef unsigned short u16;
typedef unsigned int u32;

// eリーダーデータ構造体
struct EReaderData
{
    u16 status;      // ステータス
    u16 pad2;        // パディング
    u32 size;        // サイズ
    u32 *data;       // データポインタ
};

// 外部関数宣言
extern void EReaderHelper_SaveRegsState(void);
extern void EReaderHelper_ClearsSendRecvMgr(void);
extern void EReaderHelper_SerialCallback(void);
extern void EReaderHelper_Timer3Callback(void);

// レジスタアドレス定義
#define REG_IE_ADDR 0x04000200
#define REG_IME_ADDR 0x04000208
#define EREADER_INTR_TABLE_ADDR 0x030027B0
#define INTR_FLAG_VCOUNT_VALUE 0x4

// eリーダーをロードする
void EReader_Load(struct EReaderData *eReader, int size, u32 *data)
{
    volatile u16 backupIME = *(volatile u16 *)REG_IME_ADDR;
    volatile u32 *intrTable;
    void (*serialCb)(void);
    void (*timer3Cb)(void);

    *(volatile u16 *)REG_IME_ADDR = 0;
    intrTable = (volatile u32 *)EREADER_INTR_TABLE_ADDR;
    serialCb = EReaderHelper_SerialCallback;
    intrTable[1] = (u32)serialCb;
    timer3Cb = EReaderHelper_Timer3Callback;
    intrTable[2] = (u32)timer3Cb;
    EReaderHelper_SaveRegsState();
    EReaderHelper_ClearsSendRecvMgr();
    *(volatile u16 *)REG_IE_ADDR |= INTR_FLAG_VCOUNT_VALUE;
    *(volatile u16 *)REG_IME_ADDR = backupIME;
    eReader->status = 0;
    eReader->size = size;
    eReader->data = data;
}
