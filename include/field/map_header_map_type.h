#ifndef GUARD_MAP_HEADER_MAP_TYPE_H
#define GUARD_MAP_HEADER_MAP_TYPE_H

/*
 * Prefix view of gMapHeader exposing mapType at offset 0x17.
 * The owner must define u8 before including this header.
 */
struct MapHeaderMapType {
    u8 filler00[0x17];
    u8 mapType;
};

#endif
