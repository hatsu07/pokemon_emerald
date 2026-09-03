// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

// eリーダー転送データ構造体
struct EReaderTransferData
{
    u16 result;    // 結果
    u16 pad2;      // パディング
    u32 field4;    // フィールド4
    u32 field8;    // フィールド8
};

// eリーダー転送状態
#define EREADER_TRANSFER_STATE (*(volatile u8 *)0x030031E4)

// 外部関数宣言
extern u32 EReaderHandleTransfer(u32, u32, u32, u32);

// eリーダー転送を行う
u32 EReader_Transfer(void *ptr)
{
    u32 *words = (u32 *)ptr;
    u32 result;
    u32 status = 0;

    result = EReaderHandleTransfer(1, words[1], words[2], 0);
    *(u16 *)ptr = result;

    if ((result & 0x13) == 0x10)
        status = 1;
    if (result & 8)
        status = 2;
    if (result & 4)
        status = 3;

    EREADER_TRANSFER_STATE = 0;
    return status;
}
