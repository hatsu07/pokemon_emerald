#ifndef GUARD_MAIN_NEW_KEYS_H
#define GUARD_MAIN_NEW_KEYS_H

/*
 * Main prefix exposing newKeys at offset 0x2E.
 * The owner must define u8 and u16 before including this header.
 */
struct MainNewKeys {
    u8 raw00[0x2E];
    u16 newKeys;
};

#endif
