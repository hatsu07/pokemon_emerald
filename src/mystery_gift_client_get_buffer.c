typedef unsigned char u8;

#define MEVENT_CLIENT (*(u8 **)0x02022934)

void *mevent_client_get_buffer(void)
{
    return *(void **)(MEVENT_CLIENT + 0x20);
}
