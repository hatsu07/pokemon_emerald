#ifndef GUARD_SAVEBLOCK1_MAP_LOCATION_H
#define GUARD_SAVEBLOCK1_MAP_LOCATION_H

/*
 * SaveBlock1 prefix exposing the current map group/number at offsets 4 and 5.
 * The owner must define u8 before including this header.
 *
 * Use the field macro inside larger owner views so the following member keeps
 * its original offset; nesting the view type may introduce tail padding.
 */
#define SAVEBLOCK1_MAP_LOCATION_FIELDS \
    u8 filler00[4];                    \
    u8 mapGroup;                       \
    u8 mapNum

struct SaveBlock1MapLocation {
    SAVEBLOCK1_MAP_LOCATION_FIELDS;
};

#endif
