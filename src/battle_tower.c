#if defined(B6403_BATTLE_TOWER_CALLBATTLETOWERFUNC)
typedef unsigned char B6403_u8;
typedef signed char B6403_s8;
typedef unsigned short B6403_u16;
typedef signed short B6403_s16;
typedef unsigned int B6403_u32;
typedef signed int B6403_s32;

#ifdef B6403_BATTLE_TOWER_CALLBATTLETOWERFUNC
extern void (*sBattleTowerFuncs[])(void);extern B6403_u16 gSpecialVar_0x8004;
void CallBattleTowerFunc(void){sBattleTowerFuncs[gSpecialVar_0x8004]();}
#endif
#else
#if defined(B6397_BATTLE_TOWER_CALCEMERALDBATTLETOWERCHECKSUM) || defined(B6397_BATTLE_TOWER_CALCRUBYBATTLETOWERCHECKSUM) || defined(B6397_BATTLE_TOWER_SETEREADERTRAINERCHECKSUM)
typedef unsigned char B6397_u8;
typedef signed char B6397_s8;
typedef unsigned short B6397_u16;
typedef signed short B6397_s16;
typedef unsigned int B6397_u32;
typedef signed int B6397_s32;

#ifdef B6397_BATTLE_TOWER_CALCEMERALDBATTLETOWERCHECKSUM
void CalcEmeraldBattleTowerChecksum(B6397_u8 *data){B6397_u32 i;volatile B6397_u32 *sum=(volatile B6397_u32 *)(data+232);*sum=0;for(i=0;i<58;i++)*sum+=((B6397_u32 *)data)[i];}
#endif
#ifdef B6397_BATTLE_TOWER_CALCRUBYBATTLETOWERCHECKSUM
void CalcRubyBattleTowerChecksum(B6397_u8 *data){B6397_u32 i;volatile B6397_u32 *sum=(volatile B6397_u32 *)(data+160);*sum=0;for(i=0;i<40;i++)*sum+=((B6397_u32 *)data)[i];}
#endif
#ifdef B6397_BATTLE_TOWER_SETEREADERTRAINERCHECKSUM
void SetEReaderTrainerChecksum(B6397_u8 *data){B6397_u32 i;volatile B6397_u32 *sum=(volatile B6397_u32 *)(data+184);*sum=0;for(i=0;i<46;i++)*sum+=((B6397_u32 *)data)[i];}
#endif
#else
/* Batch5760: matching C functions from original ASM owner battle_tower. */
#if defined(B5771_BATTLE_TOWER_SETEREADERTRAINERGFXID) || defined(B5771_BATTLE_TOWER_SETMULTIPARTNERGFX) || defined(B5771_BATTLE_TOWER_GETEREADERTRAINERFRONTSPRITEID) || defined(B5771_BATTLE_TOWER_GETEREADERTRAINERCLASSID)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5771_BATTLE_TOWER_SETEREADERTRAINERGFXID)
extern void SetBattleFacilityTrainerGfxId(u16,u16);
void SetEReaderTrainerGfxId(void) { SetBattleFacilityTrainerGfxId(500,0); }
#elif defined(B5771_BATTLE_TOWER_SETMULTIPARTNERGFX)
extern u8 * gSaveBlock2Ptr;
extern void SetBattleFacilityTrainerGfxId(u16,u8);
void SetMultiPartnerGfx(void) { SetBattleFacilityTrainerGfxId(*(u16 *)(gSaveBlock2Ptr+0xCD6),15); }
#elif defined(B5771_BATTLE_TOWER_GETEREADERTRAINERFRONTSPRITEID)
extern u8 gFacilityClassToPicIndex[];
extern u8 * gSaveBlock2Ptr;
u8 GetEreaderTrainerFrontSpriteId(void) { return gFacilityClassToPicIndex[gSaveBlock2Ptr[0xBED]]; }
#elif defined(B5771_BATTLE_TOWER_GETEREADERTRAINERCLASSID)
extern u8 gFacilityClassToTrainerClass[];
extern u8 * gSaveBlock2Ptr;
u8 GetEreaderTrainerClassId(void) { return gFacilityClassToTrainerClass[gSaveBlock2Ptr[0xBED]]; }
#endif
#endif

#endif /* B6397 ROM-exact matching-C slices */

#endif /* B6403 ROM-exact matching-C slices */

/* JP: Battle Tower record initialization; matched Thumb implementation. */
#if defined(B6877_BATTLE_TOWER_CLEAR_BATTLE_TOWER_RECORD)
typedef unsigned int B6877_ClearBattleTowerRecord_u32;
void ClearBattleTowerRecord(B6877_ClearBattleTowerRecord_u32 *data){B6877_ClearBattleTowerRecord_u32 i;for(i=0;i<59;i++){*data++ = 0;}}
#endif /* B6877_BATTLE_TOWER_CLEAR_BATTLE_TOWER_RECORD */

/* JP: Battle Tower record initialization; matched Thumb implementation. */
#if defined(B6877_BATTLE_TOWER_CLEAR_EREADER_TRAINER)
typedef unsigned int B6877_ClearEReaderTrainer_u32;
void ClearEReaderTrainer(B6877_ClearEReaderTrainer_u32 *data){B6877_ClearEReaderTrainer_u32 i;for(i=0;i<47;i++){*data++ = 0;}}
#endif /* B6877_BATTLE_TOWER_CLEAR_EREADER_TRAINER */
