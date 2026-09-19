#ifndef GUARD_MAIN_OAM_BUFFER_COMPAT_H
#define GUARD_MAIN_OAM_BUFFER_COMPAT_H

/*
 * Main compatibility view exposing the runtime OAM buffer at offset 0x38.
 * The owner must define u8 and struct OamData before including this header.
 */
struct MainOamBufferCompat {
    u8 filler[0x38];
    struct OamData oamBuffer[128];
};

#endif
