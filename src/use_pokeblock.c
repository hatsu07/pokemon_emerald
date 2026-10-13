/* Batch5760: matching C functions from original ASM owner use_pokeblock. */
#if defined(B5774_USE_POKEBLOCK_GETPARTYIDFROMSELECTIONID_)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5774_USE_POKEBLOCK_GETPARTYIDFROMSELECTIONID_)
extern u8 GetPartyIdFromSelectionId(u8);
u8 GetPartyIdFromSelectionId_(u8 x) { return GetPartyIdFromSelectionId(x); }

__asm__(".size GetPartyIdFromSelectionId_, 20");

__asm__(".text\n\t.align 2, 0");

#endif
#endif
