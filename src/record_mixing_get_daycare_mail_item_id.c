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
