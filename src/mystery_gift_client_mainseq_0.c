typedef unsigned char u8;
typedef unsigned int u32;

u32 mainseq_0(u8 *client)
{
    memcpy(*(void **)(client + 0x1C), (const void *)0x082C4B6C, 0x400);
    *(u32 *)(client + 0x10) = 0;
    *(u32 *)(client + 0x08) = 4;
    *(u32 *)(client + 0x0C) = 0;
    return 0;
}
