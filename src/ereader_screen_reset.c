
typedef unsigned short u16;
typedef unsigned int u32;

extern void sub_081D38B8(void);
extern void EReaderHelper_RestoreRegsState(void);
extern void RestoreSerialTimer3IntrHandlers(void);


void EReader_Reset(void)
{
    volatile u16 saved;

    saved = *(volatile u16 *)0x04000208;
    *(volatile u16 *)0x04000208 = 0;
    sub_081D38B8();
    EReaderHelper_RestoreRegsState();
    RestoreSerialTimer3IntrHandlers();
    *(volatile u16 *)0x04000208 = saved;
}
