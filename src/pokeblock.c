#if defined(B6414_POKEBLOCK_PRINTONPOKEBLOCKWINDOW) || defined(B6414_POKEBLOCK_CREATEPOKEBLOCKCASESPRITE)
typedef unsigned char B6414_u8;
typedef signed char B6414_s8;
typedef unsigned short B6414_u16;
typedef signed short B6414_s16;
typedef unsigned int B6414_u32;
typedef signed int B6414_s32;

#ifdef B6414_POKEBLOCK_PRINTONPOKEBLOCKWINDOW
extern B6414_u8 sPokeblockTextColor[];extern void AddTextPrinterParameterized4(B6414_u8,B6414_u8,B6414_u8,B6414_u8,B6414_u8,B6414_u8,const B6414_u8 *,B6414_u8,const B6414_u8 *);
void PrintOnPokeblockWindow(B6414_u8 window,const B6414_u8 *text){AddTextPrinterParameterized4(window,1,0,2,0,0,sPokeblockTextColor,0,text);}
#endif
#ifdef B6414_POKEBLOCK_CREATEPOKEBLOCKCASESPRITE
extern B6414_u8 sPokeblockSpriteTemplate_Case[];extern B6414_u8 CreateSprite(const void *,B6414_s16,B6414_s16,B6414_u8);
B6414_u8 CreatePokeblockCaseSprite(B6414_s16 x,B6414_s16 y,B6414_u8 subpriority){return (B6414_u8)CreateSprite(sPokeblockSpriteTemplate_Case,x,y,subpriority);}
#endif
#else
#if defined(B6406_POKEBLOCK_POKEBLOCKACTION_USEONFIELD)
typedef unsigned char B6406_u8;
typedef signed char B6406_s8;
typedef unsigned short B6406_u16;
typedef signed short B6406_s16;
typedef unsigned int B6406_u32;
typedef signed int B6406_s32;

#ifdef B6406_POKEBLOCK_POKEBLOCKACTION_USEONFIELD
extern B6406_u8 *sPokeblockMenu;extern void UsePokeblockOnField(void);extern void FadePaletteAndSetTaskToClosePokeblockCase(B6406_u8);
void PokeblockAction_UseOnField(B6406_u8 taskId){*(void (**)(void))(sPokeblockMenu+0x800)=UsePokeblockOnField;FadePaletteAndSetTaskToClosePokeblockCase(taskId);}
#endif
#else
#if defined(B6371_POKEBLOCK_RESETPOKEBLOCKSCROLLPOSITIONS)
typedef unsigned char B6371_u8;
typedef signed char B6371_s8;
typedef unsigned short B6371_u16;
typedef signed short B6371_s16;
typedef unsigned int B6371_u32;
typedef signed int B6371_s32;

#ifdef B6371_POKEBLOCK_RESETPOKEBLOCKSCROLLPOSITIONS
extern B6371_u16 sSavedPokeblockData[];
void ResetPokeblockScrollPositions(void){sSavedPokeblockData[2]=0;sSavedPokeblockData[3]=0;}
#endif
#else
/* Batch5760: matching C functions from original ASM owner pokeblock. */
#if defined(B5793_POKEBLOCK_GETPOKEBLOCKSFEEL)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5793_POKEBLOCK_GETPOKEBLOCKSFEEL)
extern u8 GetPokeblockData(void *, u8);
u8 GetPokeblocksFeel(u8 *p) { u8 feel=(u8)GetPokeblockData((void *)p,6); if (feel>99) feel=99; return feel; }
#endif
#endif

#endif /* B6371 ROM-exact matching-C slices */

#endif /* B6406 ROM-exact matching-C slices */

#endif /* B6414 ROM-exact matching-C slices */
