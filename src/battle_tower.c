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
