typedef unsigned char u8;
typedef unsigned int u32;

u32 mainseq_5(u8 *client)
{
    if (*(u32 *)(client + 0x0C) != 0)
    {
        *(u32 *)(client + 0x08) = 4;
        *(u32 *)(client + 0x0C) = 0;
    }
    return 1;
}
