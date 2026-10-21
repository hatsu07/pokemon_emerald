#if defined(B6371_MAUVILLE_OLD_MAN_ENABLETEXTPRINTERS) || defined(B6371_MAUVILLE_OLD_MAN_BARDSONG_TEXTSUBPRINTER)
typedef unsigned char B6371_u8;
typedef signed char B6371_s8;
typedef unsigned short B6371_u16;
typedef signed short B6371_s16;
typedef unsigned int B6371_u32;
typedef signed int B6371_s32;

#ifdef B6371_MAUVILLE_OLD_MAN_ENABLETEXTPRINTERS
extern B6371_u8 sTextWork6;
void EnableTextPrinters(void){sTextWork6=0;}
#endif
#ifdef B6371_MAUVILLE_OLD_MAN_BARDSONG_TEXTSUBPRINTER
extern B6371_u8 sTextWork6;
void BardSong_TextSubPrinter(void){sTextWork6=1;}
#endif
#else
/* Batch5760: matching C functions from original ASM owner mauville_old_man. */
#if defined(B5764_MAUVILLE_OLD_MAN_GETCURRENTMAUVILLEOLDMAN) || defined(B5876_MAUVILLE_OLD_MAN_RESETTRADERFLAG) || defined(B5876_MAUVILLE_OLD_MAN_SETUPSTORYTELLER) || defined(B5880_MAUVILLE_OLD_MAN_RESETSTORYTELLERFLAG) || defined(B5886_MAUVILLE_OLD_MAN_SETUPTRADER)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5764_MAUVILLE_OLD_MAN_GETCURRENTMAUVILLEOLDMAN)
extern u8 *gSaveBlock1Ptr;
u8 GetCurrentMauvilleOldMan(void) { return (u8)(*( u8 *)((u8 *)gSaveBlock1Ptr + 11816)); }
#elif defined(B5876_MAUVILLE_OLD_MAN_RESETTRADERFLAG)
extern void TraderSetup(void);

void ResetTraderFlag(void) { TraderSetup(); }

#elif defined(B5876_MAUVILLE_OLD_MAN_SETUPSTORYTELLER)
extern void Trader_ResetFlag(void);

void SetupStoryteller(void) { Trader_ResetFlag(); }

#elif defined(B5880_MAUVILLE_OLD_MAN_RESETSTORYTELLERFLAG)
extern void StorytellerSetup(void);

void ResetStorytellerFlag(void) { StorytellerSetup(); }

#elif defined(B5886_MAUVILLE_OLD_MAN_SETUPTRADER)
extern void Storyteller_ResetFlag(void);

void SetupTrader(void) { Storyteller_ResetFlag(); }

#endif
#endif

#endif /* B6371 ROM-exact matching-C slices */
