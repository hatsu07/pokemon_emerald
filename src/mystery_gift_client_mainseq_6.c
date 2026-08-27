typedef unsigned char u8;
typedef unsigned int u32;

extern void InitMysteryEventScriptContext(void *script);
extern u32 RunMysteryEventScriptContextCommand(void *ctx);

u32 mainseq_6(u8 *client)
{
    switch (*(u32 *)(client + 0x0C))
    {
    case 0:
        InitMysteryEventScriptContext(*(void **)(client + 0x18));
        (*(u32 *)(client + 0x0C))++;
        break;
    case 1:
        if (RunMysteryEventScriptContextCommand(client + 4) == 0)
        {
            *(u32 *)(client + 0x08) = 4;
            *(u32 *)(client + 0x0C) = 0;
        }
        break;
    }

    return 1;
}
