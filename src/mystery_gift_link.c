typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef u32 bool32;
typedef u32 size_t;

#define FALSE 0
#define TRUE 1
#define MG_LINK_BUFFER_SIZE 0x400
#define BLOCK_BUFFER_SIZE 0x100

struct MEventLinkCompat;
typedef u32 (*MEventLinkFunc)(struct MEventLinkCompat *);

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
    MEventLinkFunc recvFunc;
    MEventLinkFunc sendFunc;
};

struct MEventSendRecvHeader
{
    u16 ident;
    u16 crc;
    u16 size;
};

extern u8 GetBlockReceivedStatus(void);
extern void ResetBlockReceivedFlag(u8 playerId);
extern u8 IsLinkTaskFinished(void);
extern bool32 SendBlock(u8 unused, const void *src, u16 size);
extern u16 CalcCRC16WithTable(const u8 *data, u32 size);
extern void LinkRfu_FatalError(void);
extern u8 gBlockRecvBuffer[];

u32 mevent_srv_sub_recv(struct MEventLinkCompat *link);
u32 mevent_srv_sub_send(struct MEventLinkCompat *link);
void mevent_srv_sub_init(struct MEventLinkCompat *link, u32 sendPlayerId, u32 recvPlayerId);
void mevent_srv_sub_init_send(struct MEventLinkCompat *link, u32 ident, const void *src, u32 size);
bool32 mevent_has_received(u32 playerId);
void mevent_reset_recv(u32 playerId);
u32 mevent_receive_func(struct MEventLinkCompat *link);
u32 mevent_send_func(struct MEventLinkCompat *link);

u32 mevent_srv_sub_recv(struct MEventLinkCompat *link)
{
    return link->recvFunc(link);
}

u32 mevent_srv_sub_send(struct MEventLinkCompat *link)
{
    return link->sendFunc(link);
}

void mevent_srv_sub_init(struct MEventLinkCompat *link, u32 sendPlayerId, u32 recvPlayerId)
{
    link->sendPlayerId = sendPlayerId;
    link->recvPlayerId = recvPlayerId;
    link->state = 0;
    link->sendCRC = 0;
    link->sendSize = 0;
    link->sendCounter = 0;
    link->recvCRC = 0;
    link->recvSize = 0;
    link->recvCounter = 0;
    link->sendBuffer = 0;
    link->recvBuffer = 0;
    link->sendFunc = mevent_send_func;
    link->recvFunc = mevent_receive_func;
}

void mevent_srv_sub_init_send(struct MEventLinkCompat *link, u32 ident, const void *src, u32 size)
{
    link->state = 0;
    link->sendIdent = ident;
    link->sendCounter = 0;
    link->sendCRC = 0;
    if (size != 0)
        link->sendSize = size;
    else
        link->sendSize = MG_LINK_BUFFER_SIZE;
    link->sendBuffer = src;
}

void mevent_srv_sub_init_recv(u8 *sub, u16 command, void *dst)
{
    *(u32 *)(sub + 0x00) = 0;
    *(u16 *)(sub + 0x06) = command;
    *(u16 *)(sub + 0x08) = 0;
    *(u16 *)(sub + 0x0A) = 0;
    *(u16 *)(sub + 0x0C) = 0;
    *(void **)(sub + 0x18) = dst;
}

void mevent_recv_block(u32 blockId, void *dst, u32 size)
{
    memcpy(dst, (void *)(gBlockRecvBuffer + (blockId << 8)), size);
}

bool32 mevent_has_received(u32 playerId)
{
    if ((GetBlockReceivedStatus() >> playerId) & 1)
        return TRUE;
    else
        return FALSE;
}

void mevent_reset_recv(u32 playerId)
{
    ResetBlockReceivedFlag(playerId);
}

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
