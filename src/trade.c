#if defined(B6397_TRADE_TRADE_MEMCPY)
typedef unsigned char B6397_u8;
typedef signed char B6397_s8;
typedef unsigned short B6397_u16;
typedef signed short B6397_s16;
typedef unsigned int B6397_u32;
typedef signed int B6397_s32;

#ifdef B6397_TRADE_TRADE_MEMCPY
void Trade_Memcpy(B6397_u8 *dst,const B6397_u8 *src,B6397_u32 len){B6397_u32 i;for(i=0;i<len;i++){dst[i]=src[i];}}
#endif
#else
/* Batch5760: matching C functions from original ASM owner trade. */
#if defined(B5774_TRADE_SETTRADELINKSTANDBYCALLBACK) || defined(B5774_TRADE_TRYENABLENATIONALDEXFROMLINKPARTNER) || defined(B5901_TRADE_LOADTRADEANIMGFX)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5774_TRADE_SETTRADELINKSTANDBYCALLBACK)
extern void SetLinkStandbyCallback(void);
void SetTradeLinkStandbyCallback(void) { SetLinkStandbyCallback(); }



#elif defined(B5774_TRADE_TRYENABLENATIONALDEXFROMLINKPARTNER)
extern void GetMultiplayerId(void);
void TryEnableNationalDexFromLinkPartner(void) { GetMultiplayerId(); }




#elif defined(B5901_TRADE_LOADTRADEANIMGFX)
/* Original 12-byte Thumb delegate: no parameter conversions. */
extern void TradeAnimInit_LoadGfx(void);
void LoadTradeAnimGfx(void) { TradeAnimInit_LoadGfx(); }
#endif
#endif

#endif /* B6397 ROM-exact matching-C slices */
