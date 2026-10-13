/* Batch5760: matching C functions from original ASM owner trade. */
#if defined(B5774_TRADE_SETTRADELINKSTANDBYCALLBACK) || defined(B5774_TRADE_TRYENABLENATIONALDEXFROMLINKPARTNER)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5774_TRADE_SETTRADELINKSTANDBYCALLBACK)
extern void SetLinkStandbyCallback(void);
void SetTradeLinkStandbyCallback(void) { SetLinkStandbyCallback(); }

__asm__(".size SetTradeLinkStandbyCallback, 12");

__asm__(".text\n\t.align 2, 0");

#elif defined(B5774_TRADE_TRYENABLENATIONALDEXFROMLINKPARTNER)
extern void GetMultiplayerId(void);
void TryEnableNationalDexFromLinkPartner(void) { GetMultiplayerId(); }

__asm__(".size TryEnableNationalDexFromLinkPartner, 12");

__asm__(".text\n\t.align 2, 0");

#endif
#endif
