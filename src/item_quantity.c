typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
#include "save/saveblock2_encryption_key.h"


extern struct SaveBlock2EncryptionKey *gSaveBlock2Ptr;

u16 GetBagItemQuantity(u16 *quantity) {
  return gSaveBlock2Ptr->encryptionKey ^ *quantity;
}

void SetBagItemQuantity(u16 *quantity, u16 newValue) {
  *quantity = newValue ^ gSaveBlock2Ptr->encryptionKey;
}

u16 GetPCItemQuantity(u16 *quantity) { return *quantity; }

void SetPCItemQuantity(u16 *quantity, u16 newValue) { *quantity = newValue; }
