#ifndef GUARD_MAIN_INPUT_STATE_H
#define GUARD_MAIN_INPUT_STATE_H

/*
 * Main input/state layout exposing heldKeys, newKeys, and state.
 * The owner must define u8 and u16 before including this header.
 */
struct MainInputState {
    u8 filler00[0x2C];
    u16 heldKeys;
    u16 newKeys;
    u8 filler30[0x408];
    u8 state;
};

#endif
