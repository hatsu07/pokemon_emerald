
typedef unsigned short u16;
typedef unsigned int u32;

struct EReaderData
{
    u16 status;
    u16 pad2;
    u32 size;
    u32 *data;
};

extern void EReaderHelper_SaveRegsState(void);
extern void sub_081D38B8(void);
extern void EReaderHelper_SerialCallback(void);
extern void EReaderHelper_Timer3Callback(void);

#define REG_IE_ADDR 0x04000200
#define REG_IME_ADDR 0x04000208
#define EREADER_INTR_TABLE_ADDR 0x030027B0
#define INTR_FLAG_VCOUNT_VALUE 0x4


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
    sub_081D38B8();
    *(volatile u16 *)REG_IE_ADDR |= INTR_FLAG_VCOUNT_VALUE;
    *(volatile u16 *)REG_IME_ADDR = backupIME;
    eReader->status = 0;
    eReader->size = size;
    eReader->data = data;
}
