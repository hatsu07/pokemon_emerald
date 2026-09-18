#ifndef GUARD_PLTT_DATA_H
#define GUARD_PLTT_DATA_H

/*
 * 16-bit RGB palette entry view.
 * The owner must define u16 before including this header.
 */
struct PlttData {
    u16 r : 5;
    u16 g : 5;
    u16 b : 5;
    u16 unused : 1;
};

#endif
