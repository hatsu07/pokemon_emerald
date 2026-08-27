typedef unsigned char u8;
typedef unsigned int u32;

#define MEVENT_CLIENT (*(u8 **)0x02022934)

void mevent_client_inc_flag(void)
{
    (*(u32 *)(MEVENT_CLIENT + 0x0C))++;
}
