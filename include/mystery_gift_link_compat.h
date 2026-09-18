#ifndef GUARD_MYSTERY_GIFT_LINK_COMPAT_H
#define GUARD_MYSTERY_GIFT_LINK_COMPAT_H

/* Shared Mystery Gift transport state. The owner must define s32/u8/u16/u32. */
struct MEventLinkCompat;
typedef u32 (*MEventLinkFunc)(struct MEventLinkCompat *);

struct MEventLinkCompat {
    s32 state;
    u8 sendPlayerId;
    u8 recvPlayerId;
    u16 recvIdent;
    u16 recvCounter;
    u16 recvCRC;
    u16 recvSize;
    u16 sendIdent;
    u16 sendCounter;
    u16 sendCRC;
    u16 sendSize;
    void *recvBuffer;
    const void *sendBuffer;
    MEventLinkFunc recvFunc;
    MEventLinkFunc sendFunc;
};

#endif
