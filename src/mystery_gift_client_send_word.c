typedef unsigned char u8;
typedef unsigned int u32;

extern void CpuSet(const void *src, void *dst, u32 control);
extern void mevent_srv_sub_init_send(void *sub, u32 command, void *src, u32 size);

void mevent_client_send_word(u8 *client, u32 command, u32 value)
{
    u32 zero = 0;

    CpuSet(&zero, *(void **)(client + 0x14), 0x05000100);
    **(u32 **)(client + 0x14) = value;
    mevent_srv_sub_init_send(client + 0x24, command, *(void **)(client + 0x14), 4);
}
