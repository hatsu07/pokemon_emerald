#ifndef GUARD_OBJECT_EVENT_METATILE_COMPAT_H
#define GUARD_OBJECT_EVENT_METATILE_COMPAT_H

/*
 * 36-byte ObjectEvent compatibility layout exposing currentMetatileBehavior
 * at offset 0x1E. The owner must define u8 before including this header.
 */
struct ObjectEvent {
    u8 flags[4];
    u8 pad04[26];
    u8 currentMetatileBehavior;
    u8 pad1F[5];
};

#endif
