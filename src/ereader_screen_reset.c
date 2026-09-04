// 基本型定義
typedef unsigned short u16;
typedef unsigned int u32;

// 外部関数宣言
extern void EReaderHelper_ClearsSendRecvMgr(void);
extern void EReaderHelper_RestoreRegsState(void);
extern void RestoreSerialTimer3IntrHandlers(void);

// eリーダーをリセットする
void EReader_Reset(void)
{
    volatile u16 saved;

    saved = *(volatile u16 *)0x04000208;
    *(volatile u16 *)0x04000208 = 0;
    EReaderHelper_ClearsSendRecvMgr();
    EReaderHelper_RestoreRegsState();
    RestoreSerialTimer3IntrHandlers();
    *(volatile u16 *)0x04000208 = saved;
}
