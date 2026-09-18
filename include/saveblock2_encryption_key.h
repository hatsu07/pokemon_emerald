#ifndef GUARD_SAVEBLOCK2_ENCRYPTION_KEY_H
#define GUARD_SAVEBLOCK2_ENCRYPTION_KEY_H

/*
 * SaveBlock2 prefix exposing encryptionKey at offset 0xAC.
 * The owner must define u8 and u32 before including this header.
 */
struct SaveBlock2EncryptionKey {
    u8 raw00[0xAC];
    u32 encryptionKey; // 暗号化キー
};

#endif
