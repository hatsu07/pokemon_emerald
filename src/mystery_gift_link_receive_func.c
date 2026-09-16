#include "global.h"
#include "link.h"
#include "link_rfu.h"
#include "util.h"

struct MEventLinkCompat
{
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
    u32 (*recvFunc)(struct MEventLinkCompat *);
    u32 (*sendFunc)(struct MEventLinkCompat *);
};

struct MEventSendRecvHeader
{
    u16 ident;
    u16 crc;
    u16 size;
};

extern bool32 mevent_has_received(u32 playerId);
extern void mevent_recv_block(u32 playerId, void *dest, u32 size);
extern void mevent_reset_recv(u32 playerId);

u32 mevent_receive_func(struct MEventLinkCompat *link)
{
    struct MEventSendRecvHeader header;

    switch (link->state)
    {
    case 0:
        if (mevent_has_received(link->recvPlayerId))
        {
            mevent_recv_block(link->recvPlayerId, &header, sizeof(header));
            link->recvSize = header.size;
            link->recvCRC = header.crc;
            if (link->recvSize > 0x400)
            {
                LinkRfu_FatalError();
                return FALSE;
            }
            else if (link->recvIdent != header.ident)
            {
                LinkRfu_FatalError();
                return FALSE;
            }
            else
            {
                link->recvCounter = 0;
                mevent_reset_recv(link->recvPlayerId);
                link->state++;
            }
        }
        break;
    case 1:
        if (mevent_has_received(link->recvPlayerId))
        {
            u32 blocksize = link->recvCounter * 252;
            if (link->recvSize - blocksize <= 252)
            {
                mevent_recv_block(link->recvPlayerId, link->recvBuffer + blocksize, link->recvSize - blocksize);
                link->recvCounter++;
                link->state++;
            }
            else
            {
                mevent_recv_block(link->recvPlayerId, link->recvBuffer + blocksize, 252);
                link->recvCounter++;
            }
            mevent_reset_recv(link->recvPlayerId);
        }
        break;
    case 2:
        if (CalcCRC16WithTable(link->recvBuffer, link->recvSize) != link->recvCRC)
        {
            LinkRfu_FatalError();
            return FALSE;
        }
        else
        {
            link->state = 0;
            return TRUE;
        }
        break;
    }

    return FALSE;
}

u32 mevent_send_func(struct MEventLinkCompat *link)
{
    struct MEventSendRecvHeader header;

    switch (link->state)
    {
    case 0:
        if (IsLinkTaskFinished())
        {
            header.ident = link->sendIdent;
            header.size = link->sendSize;
            header.crc = CalcCRC16WithTable(link->sendBuffer, link->sendSize);
            link->sendCRC = header.crc;
            link->sendCounter = 0;
            SendBlock(0, &header, sizeof(header));
            link->state++;
        }
        break;
    case 1:
        if (IsLinkTaskFinished())
        {
            if (mevent_has_received(link->sendPlayerId))
            {
                u32 blocksize;
                mevent_reset_recv(link->sendPlayerId);
                blocksize = 252 * link->sendCounter;
                if (link->sendSize - blocksize <= 252)
                {
                    SendBlock(0, link->sendBuffer + blocksize, link->sendSize - blocksize);
                    link->sendCounter++;
                    link->state++;
                }
                else
                {
                    SendBlock(0, link->sendBuffer + blocksize, 252);
                    link->sendCounter++;
                }
            }
        }
        break;
    case 2:
        if (IsLinkTaskFinished())
        {
            if (CalcCRC16WithTable(link->sendBuffer, link->sendSize) != link->sendCRC)
                LinkRfu_FatalError();
            else
                link->state++;
        }
        break;
    case 3:
        if (mevent_has_received(link->sendPlayerId))
        {
            mevent_reset_recv(link->sendPlayerId);
            link->state = 0;
            return TRUE;
        }
        break;
    }

    return FALSE;
}
