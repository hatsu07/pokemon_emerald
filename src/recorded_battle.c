/* Recorded Battle runtime getters: matching C, original ROM layout. */
/* The referenced runtime locations retain their original linker bindings. */
#if defined(RECORDED_BATTLE_GET_MODE) || defined(RECORDED_BATTLE_GET_FACILITY) || defined(RECORDED_BATTLE_GET_BRAIN_SYMBOL) || defined(RECORDED_BATTLE_GET_PASS_FLAG)
typedef unsigned char u8;

#if defined(RECORDED_BATTLE_GET_MODE)
extern u8 sRecordedBattleRecordMode;
u8 GetRecordedBattleMode(void) { return sRecordedBattleRecordMode; }
#elif defined(RECORDED_BATTLE_GET_FACILITY)
extern u8 sRecordedBattleFrontierFacility;
u8 GetRecordedBattleFrontierFacility(void) { return sRecordedBattleFrontierFacility; }
#elif defined(RECORDED_BATTLE_GET_BRAIN_SYMBOL)
extern u8 sRecordedBattleFrontierBrainSymbol;
u8 GetRecordedBattleFronterBrainSymbol(void) { return sRecordedBattleFrontierBrainSymbol; }
#elif defined(RECORDED_BATTLE_GET_PASS_FLAG)
extern u8 sRecordedBattleFrontierPassFlag;
u8 RecordedBattle_GetFrontierPassFlag(void) { return sRecordedBattleFrontierPassFlag; }
#endif
#endif
