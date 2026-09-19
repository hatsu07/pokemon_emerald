#ifndef GUARD_SAVEBLOCK2_PLAYER_GENDER_H
#define GUARD_SAVEBLOCK2_PLAYER_GENDER_H

/*
 * SaveBlock2 prefix exposing playerGender at offset 8.
 * The owner must define u8 before including this header.
 */
struct SaveBlock2PlayerGender {
    u8 raw00[8];
    u8 playerGender;
};

#endif
