#if defined(B6403_USE_POKEBLOCK_POKEBLOCK_MENUWINDOWTEXTPRINT)
typedef unsigned char B6403_u8;
typedef signed char B6403_s8;
typedef unsigned short B6403_u16;
typedef signed short B6403_s16;
typedef unsigned int B6403_u32;
typedef signed int B6403_s32;

#ifdef B6403_USE_POKEBLOCK_POKEBLOCK_MENUWINDOWTEXTPRINT
extern B6403_u8 gStringVar4[];extern void AddTextPrinterParameterized(B6403_u8,B6403_u8,const B6403_u8 *,B6403_u8,B6403_u8,B6403_u8,B6403_u8);
void Pokeblock_MenuWindowTextPrint(void){AddTextPrinterParameterized(2,1,gStringVar4,0,2,0,0);}
#endif
#else
#if defined(B6371_USE_POKEBLOCK_SETUSEPOKEBLOCKCALLBACK)
typedef unsigned char B6371_u8;
typedef signed char B6371_s8;
typedef unsigned short B6371_u16;
typedef signed short B6371_s16;
typedef unsigned int B6371_u32;
typedef signed int B6371_s32;

#ifdef B6371_USE_POKEBLOCK_SETUSEPOKEBLOCKCALLBACK
extern B6371_u8 *sInfo;
void SetUsePokeblockCallback(void (*callback)(void)){B6371_u8 *p=sInfo;*(void (**)(void))(p)=callback;p[0x50]=0;}
#endif
#else
/* Batch5760: matching C functions from original ASM owner use_pokeblock. */
#if defined(B5774_USE_POKEBLOCK_GETPARTYIDFROMSELECTIONID_)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5774_USE_POKEBLOCK_GETPARTYIDFROMSELECTIONID_)
extern u8 GetPartyIdFromSelectionId(u8);
u8 GetPartyIdFromSelectionId_(u8 x) { return GetPartyIdFromSelectionId(x); }



#endif
#endif

#endif /* B6371 ROM-exact matching-C slices */

#endif /* B6403 ROM-exact matching-C slices */
