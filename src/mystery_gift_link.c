/* Consolidated Mystery Gift link C source. Each block is compiled separately by cmake/agbcc_modules.cmake. */

#if defined(MYSTERY_GIFT_LINK_INIT_RECV)
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

void mevent_srv_sub_init_recv(u8 *sub, u16 command, void *dst)
{
    *(u32 *)(sub + 0x00) = 0;
    *(u16 *)(sub + 0x06) = command;
    *(u16 *)(sub + 0x08) = 0;
    *(u16 *)(sub + 0x0A) = 0;
    *(u16 *)(sub + 0x0C) = 0;
    *(void **)(sub + 0x18) = dst;
}
#endif /* MYSTERY_GIFT_LINK_INIT_RECV */

#if defined(MYSTERY_GIFT_LINK_RECV_BLOCK)
typedef unsigned int u32;

extern unsigned char gBlockRecvBuffer[];

void mevent_recv_block(u32 blockId, void *dst, u32 size)
{
    memcpy(dst, (void *)(gBlockRecvBuffer + (blockId << 8)), size);
}
#endif /* MYSTERY_GIFT_LINK_RECV_BLOCK */
