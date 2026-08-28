
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

struct EReaderTransferData
{
    u16 result;
    u16 pad2;
    u32 field4;
    u32 field8;
};

#define EREADER_TRANSFER_STATE (*(volatile u8 *)0x030031E4)


extern u32 EReaderHandleTransfer(u32, u32, u32, u32);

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
