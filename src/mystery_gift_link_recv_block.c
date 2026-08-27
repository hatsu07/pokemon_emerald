typedef unsigned int u32;

void mevent_recv_block(u32 blockId, void *dst, u32 size)
{
    memcpy(dst, (void *)(0x0202207C + (blockId << 8)), size);
}
