/* Consolidated record_mixing C source. Each block is compiled separately by cmake/agbcc_modules.cmake. */

#if defined(RECORD_MIXING_STORE_PTR_IN_TASK_DATA)
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

void StorePtrInTaskData(void *records, u16 *asShort)
{
    asShort[0] = (u32)records;
    asShort[1] = ((u32)records >> 16);
}
#endif /* RECORD_MIXING_STORE_PTR_IN_TASK_DATA */

#if defined(RECORD_MIXING_GET_DAYCARE_MAIL_ITEM_ID)
typedef unsigned char u8;
typedef unsigned short u16;

struct DaycareMailMessageLayout
{
    u8 pad00[0x20];
    u16 itemId;
};

struct DaycareMailLayout
{
    struct DaycareMailMessageLayout message;
};

u8 GetDaycareMailItemId(struct DaycareMailLayout *mail)
{
    return mail->message.itemId;
}
#endif /* RECORD_MIXING_GET_DAYCARE_MAIL_ITEM_ID */
