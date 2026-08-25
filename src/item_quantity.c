typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

struct SaveBlock2Prefix
{
    u8 filler[0xAC];
    u32 encryptionKey;
};

extern struct SaveBlock2Prefix *gSaveBlock2Ptr;

u16 GetBagItemQuantity(u16 *quantity)
{
    return gSaveBlock2Ptr->encryptionKey ^ *quantity;
}

void SetBagItemQuantity(u16 *quantity, u16 newValue)
{
    *quantity = newValue ^ gSaveBlock2Ptr->encryptionKey;
}

u16 GetPCItemQuantity(u16 *quantity)
{
    return *quantity;
}

void SetPCItemQuantity(u16 *quantity, u16 newValue)
{
    *quantity = newValue;
}
