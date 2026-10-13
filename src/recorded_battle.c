/* Matching C getters and accessors at their original ASM offsets. */
/* Runtime labels keep the original JP linker addresses. */
#if defined(RECORDED_BATTLE_GET_MODE) || defined(RECORDED_BATTLE_GET_FACILITY) || defined(RECORDED_BATTLE_GET_BRAIN_SYMBOL) || defined(RECORDED_BATTLE_GET_PASS_FLAG) || defined(RECORDED_BATTLE_GET_BATTLE_SCENE) || defined(RECORDED_BATTLE_GET_TEXT_SPEED) || defined(RECORDED_BATTLE_GET_AI_SCRIPTS) || defined(RECORDED_BATTLE_GET_RECORD_MIX_FRIEND_CLASS) || defined(RECORDED_BATTLE_GET_APPRENTICE_ID) || defined(RECORDED_BATTLE_GET_EASY_CHAT_SPEECH) || defined(B5774_RECORDED_BATTLE_GETNEXTRECORDEDDATABYTE)
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef signed int s32;
typedef unsigned char u8;
typedef unsigned int u32;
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
#elif defined(RECORDED_BATTLE_GET_BATTLE_SCENE)
extern u8 sRecordedBattleBattleScene;
u8 GetBattleSceneInRecordedBattle(void) { return sRecordedBattleBattleScene; }
#elif defined(RECORDED_BATTLE_GET_TEXT_SPEED)
extern u8 sRecordedBattleTextSpeed;
u8 GetTextSpeedInRecordedBattle(void) { return sRecordedBattleTextSpeed; }
#elif defined(RECORDED_BATTLE_GET_AI_SCRIPTS)
extern u32 sRecordedBattleAIScripts;
u32 GetAiScriptsInRecordedBattle(void) { return sRecordedBattleAIScripts; }
#elif defined(RECORDED_BATTLE_GET_RECORD_MIX_FRIEND_CLASS)
extern u8 sRecordedBattleRecordMixFriendClass;
u8 GetRecordedBattleRecordMixFriendClass(void) { return sRecordedBattleRecordMixFriendClass; }
#elif defined(RECORDED_BATTLE_GET_APPRENTICE_ID)
extern u8 sRecordedBattleApprenticeId;
u8 GetRecordedBattleApprenticeId(void) { return sRecordedBattleApprenticeId; }
#elif defined(RECORDED_BATTLE_GET_EASY_CHAT_SPEECH)
extern u8 sRecordedBattleEasyChatSpeech;
u8 *GetRecordedBattleEasyChatSpeech(void) { return &sRecordedBattleEasyChatSpeech; }
#elif defined(B5774_RECORDED_BATTLE_GETNEXTRECORDEDDATABYTE)

u8 GetNextRecordedDataByte(const u8 *data, u8 *position, u8 *remaining) { --*remaining; return data[(*position)++]; }

__asm__(".size GetNextRecordedDataByte, 24");

__asm__(".text\n\t.align 2, 0");

#endif
#endif
