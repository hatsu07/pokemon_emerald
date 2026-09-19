#ifndef GUARD_OBJECT_EVENT_OPAQUE_H
#define GUARD_OBJECT_EVENT_OPAQUE_H

/*
 * Opaque 36-byte ObjectEvent layout used where no fields are inspected.
 * The owner must define u8 before including this header.
 */
struct ObjectEventOpaque {
    u8 raw[36];
};

#endif
