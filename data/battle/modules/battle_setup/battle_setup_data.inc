	.globl sFlashLevelToRadius
sFlashLevelToRadius: @ 0x0852AB00
	@ upstream static const u16 sFlashLevelToRadius[] = {200,72,64,56,48,40,32,24,0}
	@ 9 u16 entries (0x12 bytes) followed by 2-byte alignment before gMaxFlashLevel
	@ ANALYSIS: FLASH_LEVEL_RADIUS_TABLE payload_size=0x12 pad_size=0x2
	.2byte 0x00C8, 0x0048, 0x0040, 0x0038, 0x0030, 0x0028, 0x0020, 0x0018
	.2byte 0x0000, 0x0000
	@ pret/pokeemerald-jp direct xref for 0x0852AB14: overworld.s: Overworld_SetFlashLevel, SetDefaultFlashLevel
	.globl gMaxFlashLevel
gMaxFlashLevel: @ 0x0852AB14
	@ upstream gMaxFlashLevel = 8
	@ analyzed canonical ROM range 0x0852AB14-0x0852AB17
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x4 bytes=4
	.byte 0x08, 0x00, 0x00, 0x00
	@ pret/pokeemerald-jp direct xref for 0x0852AB18: field_screen_effect.s: Task_OrbEffect
	.globl sFieldScreenEffectFlashEffectParams
sFieldScreenEffectFlashEffectParams: @ 0x0852AB18
	@ upstream static const struct ScanlineEffectParams sFlashEffectParams
	@ fields: &REG_WIN0H, HBlank DMA control 0xA2600001, initState=1
	@ ANALYSIS: SCANLINE_EFFECT_PARAMS size=0xC
	.2byte 0x0040, 0x0400, 0x0001, 0xA260, 0x0001, 0x0000
	@ pret/pokeemerald-jp direct xref for 0x0852AB24: battle_setup.s: GetWildBattleTransition
	.globl sBattleSetupTransitionTable_Wild
sBattleSetupTransitionTable_Wild: @ 0x0852AB24
	@ analyzed canonical ROM range 0x0852AB24-0x0852AB2B
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x8 entries=4
	.2byte 0x0908, 0x0A05, 0x0A00, 0x0607
	@ pret/pokeemerald-jp direct xref for 0x0852AB2C: battle_setup.s: GetTrainerBattleTransition
	.globl sBattleSetupTransitionTable_Trainer
sBattleSetupTransitionTable_Trainer: @ 0x0852AB2C
	@ analyzed canonical ROM range 0x0852AB2C-0x0852AB33
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x8 entries=4
	.2byte 0x0B04, 0x0302, 0x0A00, 0x0601
	@ pret/pokeemerald-jp direct xref for 0x0852AB34: battle_setup.s: GetSpecialBattleTransition
	.globl sBattleSetupTransitionTable_BattleFrontier
sBattleSetupTransitionTable_BattleFrontier: @ 0x0852AB34
	@ analyzed canonical ROM range 0x0852AB34-0x0852AB3F
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0xC entries=6
	.2byte 0x1E1D, 0x201F, 0x2322, 0x2524, 0x2726, 0x2928
	@ pret/pokeemerald-jp direct xref for 0x0852AB40: battle_setup.s: GetSpecialBattleTransition
	.globl sBattleSetupTransitionTable_BattlePyramid
sBattleSetupTransitionTable_BattlePyramid: @ 0x0852AB40
	@ analyzed canonical ROM range 0x0852AB40-0x0852AB42
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x3 bytes=3
	.byte 0x1F, 0x20, 0x21
	@ pret/pokeemerald-jp direct xref for 0x0852AB43: battle_setup.s: GetSpecialBattleTransition
	.globl sBattleSetupTransitionTable_BattleDome
sBattleSetupTransitionTable_BattleDome: @ 0x0852AB43
	@ analyzed canonical ROM range 0x0852AB43-0x0852AB47
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x5 bytes=5
	.byte 0x1D, 0x1F, 0x20, 0x21, 0x00
	@ pret/pokeemerald-jp direct xref for 0x0852AB48: battle_setup.s: BattleSetup_ConfigureTrainerBattle
	.globl sBattleSetupOrdinaryBattleParams
sBattleSetupOrdinaryBattleParams: @ 0x0852AB48
	@ analyzed canonical ROM range 0x0852AB48-0x0852AB8F
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852AB48 size=0x4 source=v54_multi_pointer
	.4byte sTrainerBattleMode
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852AB4C parent=sBattleSetupOrdinaryBattleParams offset=0x4 op=TRAINER_BATTLE_ARG_LOAD_U8 value=0
	@ ANALYSIS: SOURCE_RANGE addr=0x0852AB4C size=0x4
	.byte 0, 0, 0, 0 @ TRAINER_BATTLE_ARG_LOAD_U8
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852AB50 size=0x4 source=v54_multi_pointer
	.4byte gTrainerBattleOpponent_A
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852AB54 parent=sBattleSetupOrdinaryBattleParams offset=0xC op=TRAINER_BATTLE_ARG_LOAD_U16 value=1
	@ ANALYSIS: SOURCE_RANGE addr=0x0852AB54 size=0x4
	.byte 1, 0, 0, 0 @ TRAINER_BATTLE_ARG_LOAD_U16
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852AB58 size=0x4 source=v54_multi_pointer
	.4byte sTrainerEventObjectLocalId
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852AB5C parent=sBattleSetupOrdinaryBattleParams offset=0x14 op=TRAINER_BATTLE_ARG_LOAD_U16 value=1
	@ ANALYSIS: SOURCE_RANGE addr=0x0852AB5C size=0x4
	.byte 1, 0, 0, 0 @ TRAINER_BATTLE_ARG_LOAD_U16
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852AB60 size=0x4 source=v54_multi_pointer
	.4byte sTrainerAIntroSpeech
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852AB64 parent=sBattleSetupOrdinaryBattleParams offset=0x1C op=TRAINER_BATTLE_ARG_LOAD_U32 value=2
	@ ANALYSIS: SOURCE_RANGE addr=0x0852AB64 size=0x4
	.byte 2, 0, 0, 0 @ TRAINER_BATTLE_ARG_LOAD_U32
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852AB68 size=0x4 source=v54_multi_pointer
	.4byte sTrainerADefeatSpeech
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852AB6C parent=sBattleSetupOrdinaryBattleParams offset=0x24 op=TRAINER_BATTLE_ARG_LOAD_U32 value=2
	@ ANALYSIS: SOURCE_RANGE addr=0x0852AB6C size=0x4
	.byte 2, 0, 0, 0 @ TRAINER_BATTLE_ARG_LOAD_U32
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852AB70 size=0x4 source=v54_multi_pointer
	.4byte sTrainerVictorySpeech
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852AB74 parent=sBattleSetupOrdinaryBattleParams offset=0x2C op=TRAINER_BATTLE_ARG_CLEAR_U32 value=5
	@ ANALYSIS: SOURCE_RANGE addr=0x0852AB74 size=0x4
	.byte 5, 0, 0, 0 @ TRAINER_BATTLE_ARG_CLEAR_U32
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852AB78 size=0x4 source=v54_multi_pointer
	.4byte sTrainerCannotBattleSpeech
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852AB7C parent=sBattleSetupOrdinaryBattleParams offset=0x34 op=TRAINER_BATTLE_ARG_CLEAR_U32 value=5
	@ ANALYSIS: SOURCE_RANGE addr=0x0852AB7C size=0x4
	.byte 5, 0, 0, 0 @ TRAINER_BATTLE_ARG_CLEAR_U32
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852AB80 size=0x4 source=v54_multi_pointer
	.4byte sTrainerAPostBattleScript
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852AB84 parent=sBattleSetupOrdinaryBattleParams offset=0x3C op=TRAINER_BATTLE_ARG_CLEAR_U32 value=5
	@ ANALYSIS: SOURCE_RANGE addr=0x0852AB84 size=0x4
	.byte 5, 0, 0, 0 @ TRAINER_BATTLE_ARG_CLEAR_U32
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852AB88 size=0x4 source=v54_multi_pointer
	.4byte sTrainerBattleScriptRetAddr
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852AB8C parent=sBattleSetupOrdinaryBattleParams offset=0x44 op=TRAINER_BATTLE_ARG_STORE_SCRIPT_PTR value=6
	@ ANALYSIS: SOURCE_RANGE addr=0x0852AB8C size=0x4
	.byte 6, 0, 0, 0 @ TRAINER_BATTLE_ARG_STORE_SCRIPT_PTR
	@ pret/pokeemerald-jp direct xref for 0x0852AB90: battle_setup.s: BattleSetup_ConfigureTrainerBattle
	.globl sBattleSetupContinueScriptBattleParams
sBattleSetupContinueScriptBattleParams: @ 0x0852AB90
	@ analyzed canonical ROM range 0x0852AB90-0x0852ABD7
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852AB90 size=0x4 source=v54_multi_pointer
	.4byte sTrainerBattleMode
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852AB94 parent=sBattleSetupContinueScriptBattleParams offset=0x4 op=TRAINER_BATTLE_ARG_LOAD_U8 value=0
	@ ANALYSIS: SOURCE_RANGE addr=0x0852AB94 size=0x4
	.byte 0, 0, 0, 0 @ TRAINER_BATTLE_ARG_LOAD_U8
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852AB98 size=0x4 source=v54_multi_pointer
	.4byte gTrainerBattleOpponent_A
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852AB9C parent=sBattleSetupContinueScriptBattleParams offset=0xC op=TRAINER_BATTLE_ARG_LOAD_U16 value=1
	@ ANALYSIS: SOURCE_RANGE addr=0x0852AB9C size=0x4
	.byte 1, 0, 0, 0 @ TRAINER_BATTLE_ARG_LOAD_U16
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852ABA0 size=0x4 source=v54_multi_pointer
	.4byte sTrainerEventObjectLocalId
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852ABA4 parent=sBattleSetupContinueScriptBattleParams offset=0x14 op=TRAINER_BATTLE_ARG_LOAD_U16 value=1
	@ ANALYSIS: SOURCE_RANGE addr=0x0852ABA4 size=0x4
	.byte 1, 0, 0, 0 @ TRAINER_BATTLE_ARG_LOAD_U16
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852ABA8 size=0x4 source=v54_multi_pointer
	.4byte sTrainerAIntroSpeech
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852ABAC parent=sBattleSetupContinueScriptBattleParams offset=0x1C op=TRAINER_BATTLE_ARG_LOAD_U32 value=2
	@ ANALYSIS: SOURCE_RANGE addr=0x0852ABAC size=0x4
	.byte 2, 0, 0, 0 @ TRAINER_BATTLE_ARG_LOAD_U32
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852ABB0 size=0x4 source=v54_multi_pointer
	.4byte sTrainerADefeatSpeech
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852ABB4 parent=sBattleSetupContinueScriptBattleParams offset=0x24 op=TRAINER_BATTLE_ARG_LOAD_U32 value=2
	@ ANALYSIS: SOURCE_RANGE addr=0x0852ABB4 size=0x4
	.byte 2, 0, 0, 0 @ TRAINER_BATTLE_ARG_LOAD_U32
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852ABB8 size=0x4 source=v54_multi_pointer
	.4byte sTrainerVictorySpeech
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852ABBC parent=sBattleSetupContinueScriptBattleParams offset=0x2C op=TRAINER_BATTLE_ARG_CLEAR_U32 value=5
	@ ANALYSIS: SOURCE_RANGE addr=0x0852ABBC size=0x4
	.byte 5, 0, 0, 0 @ TRAINER_BATTLE_ARG_CLEAR_U32
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852ABC0 size=0x4 source=v54_multi_pointer
	.4byte sTrainerCannotBattleSpeech
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852ABC4 parent=sBattleSetupContinueScriptBattleParams offset=0x34 op=TRAINER_BATTLE_ARG_CLEAR_U32 value=5
	@ ANALYSIS: SOURCE_RANGE addr=0x0852ABC4 size=0x4
	.byte 5, 0, 0, 0 @ TRAINER_BATTLE_ARG_CLEAR_U32
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852ABC8 size=0x4 source=v54_multi_pointer
	.4byte sTrainerAPostBattleScript
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852ABCC parent=sBattleSetupContinueScriptBattleParams offset=0x3C op=TRAINER_BATTLE_ARG_LOAD_U32 value=2
	@ ANALYSIS: SOURCE_RANGE addr=0x0852ABCC size=0x4
	.byte 2, 0, 0, 0 @ TRAINER_BATTLE_ARG_LOAD_U32
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852ABD0 size=0x4 source=v54_multi_pointer
	.4byte sTrainerBattleScriptRetAddr
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852ABD4 parent=sBattleSetupContinueScriptBattleParams offset=0x44 op=TRAINER_BATTLE_ARG_STORE_SCRIPT_PTR value=6
	@ ANALYSIS: SOURCE_RANGE addr=0x0852ABD4 size=0x4
	.byte 6, 0, 0, 0 @ TRAINER_BATTLE_ARG_STORE_SCRIPT_PTR
	@ pret/pokeemerald-jp direct xref for 0x0852ABD8: battle_setup.s: BattleSetup_ConfigureTrainerBattle
	.globl sBattleSetupDoubleBattleParams
sBattleSetupDoubleBattleParams: @ 0x0852ABD8
	@ analyzed canonical ROM range 0x0852ABD8-0x0852AC1F
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852ABD8 size=0x4 source=v54_multi_pointer
	.4byte sTrainerBattleMode
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852ABDC parent=sBattleSetupDoubleBattleParams offset=0x4 op=TRAINER_BATTLE_ARG_LOAD_U8 value=0
	@ ANALYSIS: SOURCE_RANGE addr=0x0852ABDC size=0x4
	.byte 0, 0, 0, 0 @ TRAINER_BATTLE_ARG_LOAD_U8
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852ABE0 size=0x4 source=v54_multi_pointer
	.4byte gTrainerBattleOpponent_A
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852ABE4 parent=sBattleSetupDoubleBattleParams offset=0xC op=TRAINER_BATTLE_ARG_LOAD_U16 value=1
	@ ANALYSIS: SOURCE_RANGE addr=0x0852ABE4 size=0x4
	.byte 1, 0, 0, 0 @ TRAINER_BATTLE_ARG_LOAD_U16
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852ABE8 size=0x4 source=v54_multi_pointer
	.4byte sTrainerEventObjectLocalId
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852ABEC parent=sBattleSetupDoubleBattleParams offset=0x14 op=TRAINER_BATTLE_ARG_LOAD_U16 value=1
	@ ANALYSIS: SOURCE_RANGE addr=0x0852ABEC size=0x4
	.byte 1, 0, 0, 0 @ TRAINER_BATTLE_ARG_LOAD_U16
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852ABF0 size=0x4 source=v54_multi_pointer
	.4byte sTrainerAIntroSpeech
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852ABF4 parent=sBattleSetupDoubleBattleParams offset=0x1C op=TRAINER_BATTLE_ARG_LOAD_U32 value=2
	@ ANALYSIS: SOURCE_RANGE addr=0x0852ABF4 size=0x4
	.byte 2, 0, 0, 0 @ TRAINER_BATTLE_ARG_LOAD_U32
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852ABF8 size=0x4 source=v54_multi_pointer
	.4byte sTrainerADefeatSpeech
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852ABFC parent=sBattleSetupDoubleBattleParams offset=0x24 op=TRAINER_BATTLE_ARG_LOAD_U32 value=2
	@ ANALYSIS: SOURCE_RANGE addr=0x0852ABFC size=0x4
	.byte 2, 0, 0, 0 @ TRAINER_BATTLE_ARG_LOAD_U32
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852AC00 size=0x4 source=v54_multi_pointer
	.4byte sTrainerVictorySpeech
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852AC04 parent=sBattleSetupDoubleBattleParams offset=0x2C op=TRAINER_BATTLE_ARG_CLEAR_U32 value=5
	@ ANALYSIS: SOURCE_RANGE addr=0x0852AC04 size=0x4
	.byte 5, 0, 0, 0 @ TRAINER_BATTLE_ARG_CLEAR_U32
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852AC08 size=0x4 source=v54_multi_pointer
	.4byte sTrainerCannotBattleSpeech
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852AC0C parent=sBattleSetupDoubleBattleParams offset=0x34 op=TRAINER_BATTLE_ARG_LOAD_U32 value=2
	@ ANALYSIS: SOURCE_RANGE addr=0x0852AC0C size=0x4
	.byte 2, 0, 0, 0 @ TRAINER_BATTLE_ARG_LOAD_U32
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852AC10 size=0x4 source=v54_multi_pointer
	.4byte sTrainerAPostBattleScript
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852AC14 parent=sBattleSetupDoubleBattleParams offset=0x3C op=TRAINER_BATTLE_ARG_CLEAR_U32 value=5
	@ ANALYSIS: SOURCE_RANGE addr=0x0852AC14 size=0x4
	.byte 5, 0, 0, 0 @ TRAINER_BATTLE_ARG_CLEAR_U32
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852AC18 size=0x4 source=v54_multi_pointer
	.4byte sTrainerBattleScriptRetAddr
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852AC1C parent=sBattleSetupDoubleBattleParams offset=0x44 op=TRAINER_BATTLE_ARG_STORE_SCRIPT_PTR value=6
	@ ANALYSIS: SOURCE_RANGE addr=0x0852AC1C size=0x4
	.byte 6, 0, 0, 0 @ TRAINER_BATTLE_ARG_STORE_SCRIPT_PTR
	@ pret/pokeemerald-jp direct xref for 0x0852AC20: battle_setup.s: BattleSetup_ConfigureTrainerBattle
	.globl sBattleSetupOrdinaryNoIntroBattleParams
sBattleSetupOrdinaryNoIntroBattleParams: @ 0x0852AC20
	@ analyzed canonical ROM range 0x0852AC20-0x0852AC67
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852AC20 size=0x4 source=v54_multi_pointer
	.4byte sTrainerBattleMode
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852AC24 parent=sBattleSetupOrdinaryNoIntroBattleParams offset=0x4 op=TRAINER_BATTLE_ARG_LOAD_U8 value=0
	@ ANALYSIS: SOURCE_RANGE addr=0x0852AC24 size=0x4
	.byte 0, 0, 0, 0 @ TRAINER_BATTLE_ARG_LOAD_U8
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852AC28 size=0x4 source=v54_multi_pointer
	.4byte gTrainerBattleOpponent_A
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852AC2C parent=sBattleSetupOrdinaryNoIntroBattleParams offset=0xC op=TRAINER_BATTLE_ARG_LOAD_U16 value=1
	@ ANALYSIS: SOURCE_RANGE addr=0x0852AC2C size=0x4
	.byte 1, 0, 0, 0 @ TRAINER_BATTLE_ARG_LOAD_U16
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852AC30 size=0x4 source=v54_multi_pointer
	.4byte sTrainerEventObjectLocalId
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852AC34 parent=sBattleSetupOrdinaryNoIntroBattleParams offset=0x14 op=TRAINER_BATTLE_ARG_LOAD_U16 value=1
	@ ANALYSIS: SOURCE_RANGE addr=0x0852AC34 size=0x4
	.byte 1, 0, 0, 0 @ TRAINER_BATTLE_ARG_LOAD_U16
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852AC38 size=0x4 source=v54_multi_pointer
	.4byte sTrainerAIntroSpeech
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852AC3C parent=sBattleSetupOrdinaryNoIntroBattleParams offset=0x1C op=TRAINER_BATTLE_ARG_CLEAR_U32 value=5
	@ ANALYSIS: SOURCE_RANGE addr=0x0852AC3C size=0x4
	.byte 5, 0, 0, 0 @ TRAINER_BATTLE_ARG_CLEAR_U32
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852AC40 size=0x4 source=v54_multi_pointer
	.4byte sTrainerADefeatSpeech
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852AC44 parent=sBattleSetupOrdinaryNoIntroBattleParams offset=0x24 op=TRAINER_BATTLE_ARG_LOAD_U32 value=2
	@ ANALYSIS: SOURCE_RANGE addr=0x0852AC44 size=0x4
	.byte 2, 0, 0, 0 @ TRAINER_BATTLE_ARG_LOAD_U32
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852AC48 size=0x4 source=v54_multi_pointer
	.4byte sTrainerVictorySpeech
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852AC4C parent=sBattleSetupOrdinaryNoIntroBattleParams offset=0x2C op=TRAINER_BATTLE_ARG_CLEAR_U32 value=5
	@ ANALYSIS: SOURCE_RANGE addr=0x0852AC4C size=0x4
	.byte 5, 0, 0, 0 @ TRAINER_BATTLE_ARG_CLEAR_U32
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852AC50 size=0x4 source=v54_multi_pointer
	.4byte sTrainerCannotBattleSpeech
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852AC54 parent=sBattleSetupOrdinaryNoIntroBattleParams offset=0x34 op=TRAINER_BATTLE_ARG_CLEAR_U32 value=5
	@ ANALYSIS: SOURCE_RANGE addr=0x0852AC54 size=0x4
	.byte 5, 0, 0, 0 @ TRAINER_BATTLE_ARG_CLEAR_U32
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852AC58 size=0x4 source=v54_multi_pointer
	.4byte sTrainerAPostBattleScript
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852AC5C parent=sBattleSetupOrdinaryNoIntroBattleParams offset=0x3C op=TRAINER_BATTLE_ARG_CLEAR_U32 value=5
	@ ANALYSIS: SOURCE_RANGE addr=0x0852AC5C size=0x4
	.byte 5, 0, 0, 0 @ TRAINER_BATTLE_ARG_CLEAR_U32
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852AC60 size=0x4 source=v54_multi_pointer
	.4byte sTrainerBattleScriptRetAddr
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852AC64 parent=sBattleSetupOrdinaryNoIntroBattleParams offset=0x44 op=TRAINER_BATTLE_ARG_STORE_SCRIPT_PTR value=6
	@ ANALYSIS: SOURCE_RANGE addr=0x0852AC64 size=0x4
	.byte 6, 0, 0, 0 @ TRAINER_BATTLE_ARG_STORE_SCRIPT_PTR
	@ pret/pokeemerald-jp direct xref for 0x0852AC68: battle_setup.s: BattleSetup_ConfigureTrainerBattle
	.globl sBattleSetupContinueScriptDoubleBattleParams
sBattleSetupContinueScriptDoubleBattleParams: @ 0x0852AC68
	@ analyzed canonical ROM range 0x0852AC68-0x0852ACAF
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852AC68 size=0x4 source=v54_multi_pointer
	.4byte sTrainerBattleMode
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852AC6C parent=sBattleSetupContinueScriptDoubleBattleParams offset=0x4 op=TRAINER_BATTLE_ARG_LOAD_U8 value=0
	@ ANALYSIS: SOURCE_RANGE addr=0x0852AC6C size=0x4
	.byte 0, 0, 0, 0 @ TRAINER_BATTLE_ARG_LOAD_U8
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852AC70 size=0x4 source=v54_multi_pointer
	.4byte gTrainerBattleOpponent_A
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852AC74 parent=sBattleSetupContinueScriptDoubleBattleParams offset=0xC op=TRAINER_BATTLE_ARG_LOAD_U16 value=1
	@ ANALYSIS: SOURCE_RANGE addr=0x0852AC74 size=0x4
	.byte 1, 0, 0, 0 @ TRAINER_BATTLE_ARG_LOAD_U16
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852AC78 size=0x4 source=v54_multi_pointer
	.4byte sTrainerEventObjectLocalId
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852AC7C parent=sBattleSetupContinueScriptDoubleBattleParams offset=0x14 op=TRAINER_BATTLE_ARG_LOAD_U16 value=1
	@ ANALYSIS: SOURCE_RANGE addr=0x0852AC7C size=0x4
	.byte 1, 0, 0, 0 @ TRAINER_BATTLE_ARG_LOAD_U16
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852AC80 size=0x4 source=v54_multi_pointer
	.4byte sTrainerAIntroSpeech
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852AC84 parent=sBattleSetupContinueScriptDoubleBattleParams offset=0x1C op=TRAINER_BATTLE_ARG_LOAD_U32 value=2
	@ ANALYSIS: SOURCE_RANGE addr=0x0852AC84 size=0x4
	.byte 2, 0, 0, 0 @ TRAINER_BATTLE_ARG_LOAD_U32
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852AC88 size=0x4 source=v54_multi_pointer
	.4byte sTrainerADefeatSpeech
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852AC8C parent=sBattleSetupContinueScriptDoubleBattleParams offset=0x24 op=TRAINER_BATTLE_ARG_LOAD_U32 value=2
	@ ANALYSIS: SOURCE_RANGE addr=0x0852AC8C size=0x4
	.byte 2, 0, 0, 0 @ TRAINER_BATTLE_ARG_LOAD_U32
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852AC90 size=0x4 source=v54_multi_pointer
	.4byte sTrainerVictorySpeech
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852AC94 parent=sBattleSetupContinueScriptDoubleBattleParams offset=0x2C op=TRAINER_BATTLE_ARG_CLEAR_U32 value=5
	@ ANALYSIS: SOURCE_RANGE addr=0x0852AC94 size=0x4
	.byte 5, 0, 0, 0 @ TRAINER_BATTLE_ARG_CLEAR_U32
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852AC98 size=0x4 source=v54_multi_pointer
	.4byte sTrainerCannotBattleSpeech
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852AC9C parent=sBattleSetupContinueScriptDoubleBattleParams offset=0x34 op=TRAINER_BATTLE_ARG_LOAD_U32 value=2
	@ ANALYSIS: SOURCE_RANGE addr=0x0852AC9C size=0x4
	.byte 2, 0, 0, 0 @ TRAINER_BATTLE_ARG_LOAD_U32
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852ACA0 size=0x4 source=v54_multi_pointer
	.4byte sTrainerAPostBattleScript
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852ACA4 parent=sBattleSetupContinueScriptDoubleBattleParams offset=0x3C op=TRAINER_BATTLE_ARG_LOAD_U32 value=2
	@ ANALYSIS: SOURCE_RANGE addr=0x0852ACA4 size=0x4
	.byte 2, 0, 0, 0 @ TRAINER_BATTLE_ARG_LOAD_U32
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852ACA8 size=0x4 source=v54_multi_pointer
	.4byte sTrainerBattleScriptRetAddr
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852ACAC parent=sBattleSetupContinueScriptDoubleBattleParams offset=0x44 op=TRAINER_BATTLE_ARG_STORE_SCRIPT_PTR value=6
	@ ANALYSIS: SOURCE_RANGE addr=0x0852ACAC size=0x4
	.byte 6, 0, 0, 0 @ TRAINER_BATTLE_ARG_STORE_SCRIPT_PTR
	@ pret/pokeemerald-jp direct xref for 0x0852ACB0: battle_setup.s: BattleSetup_ConfigureTrainerBattle
	.globl sBattleSetupTrainerBOrdinaryBattleParams
sBattleSetupTrainerBOrdinaryBattleParams: @ 0x0852ACB0
	@ analyzed canonical ROM range 0x0852ACB0-0x0852ACF7
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852ACB0 size=0x4 source=v54_multi_pointer
	.4byte sTrainerBattleMode
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852ACB4 parent=sBattleSetupTrainerBOrdinaryBattleParams offset=0x4 op=TRAINER_BATTLE_ARG_LOAD_U8 value=0
	@ ANALYSIS: SOURCE_RANGE addr=0x0852ACB4 size=0x4
	.byte 0, 0, 0, 0 @ TRAINER_BATTLE_ARG_LOAD_U8
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852ACB8 size=0x4 source=v54_multi_pointer
	.4byte gTrainerBattleOpponent_B
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852ACBC parent=sBattleSetupTrainerBOrdinaryBattleParams offset=0xC op=TRAINER_BATTLE_ARG_LOAD_U16 value=1
	@ ANALYSIS: SOURCE_RANGE addr=0x0852ACBC size=0x4
	.byte 1, 0, 0, 0 @ TRAINER_BATTLE_ARG_LOAD_U16
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852ACC0 size=0x4 source=v54_multi_pointer
	.4byte sTrainerEventObjectLocalId
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852ACC4 parent=sBattleSetupTrainerBOrdinaryBattleParams offset=0x14 op=TRAINER_BATTLE_ARG_LOAD_U16 value=1
	@ ANALYSIS: SOURCE_RANGE addr=0x0852ACC4 size=0x4
	.byte 1, 0, 0, 0 @ TRAINER_BATTLE_ARG_LOAD_U16
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852ACC8 size=0x4 source=v54_multi_pointer
	.4byte sTrainerBIntroSpeech
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852ACCC parent=sBattleSetupTrainerBOrdinaryBattleParams offset=0x1C op=TRAINER_BATTLE_ARG_LOAD_U32 value=2
	@ ANALYSIS: SOURCE_RANGE addr=0x0852ACCC size=0x4
	.byte 2, 0, 0, 0 @ TRAINER_BATTLE_ARG_LOAD_U32
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852ACD0 size=0x4 source=v54_multi_pointer
	.4byte sTrainerBDefeatSpeech
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852ACD4 parent=sBattleSetupTrainerBOrdinaryBattleParams offset=0x24 op=TRAINER_BATTLE_ARG_LOAD_U32 value=2
	@ ANALYSIS: SOURCE_RANGE addr=0x0852ACD4 size=0x4
	.byte 2, 0, 0, 0 @ TRAINER_BATTLE_ARG_LOAD_U32
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852ACD8 size=0x4 source=v54_multi_pointer
	.4byte sTrainerVictorySpeech
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852ACDC parent=sBattleSetupTrainerBOrdinaryBattleParams offset=0x2C op=TRAINER_BATTLE_ARG_CLEAR_U32 value=5
	@ ANALYSIS: SOURCE_RANGE addr=0x0852ACDC size=0x4
	.byte 5, 0, 0, 0 @ TRAINER_BATTLE_ARG_CLEAR_U32
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852ACE0 size=0x4 source=v54_multi_pointer
	.4byte sTrainerCannotBattleSpeech
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852ACE4 parent=sBattleSetupTrainerBOrdinaryBattleParams offset=0x34 op=TRAINER_BATTLE_ARG_CLEAR_U32 value=5
	@ ANALYSIS: SOURCE_RANGE addr=0x0852ACE4 size=0x4
	.byte 5, 0, 0, 0 @ TRAINER_BATTLE_ARG_CLEAR_U32
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852ACE8 size=0x4 source=v54_multi_pointer
	.4byte sTrainerBPostBattleScript
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852ACEC parent=sBattleSetupTrainerBOrdinaryBattleParams offset=0x3C op=TRAINER_BATTLE_ARG_CLEAR_U32 value=5
	@ ANALYSIS: SOURCE_RANGE addr=0x0852ACEC size=0x4
	.byte 5, 0, 0, 0 @ TRAINER_BATTLE_ARG_CLEAR_U32
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852ACF0 size=0x4 source=v54_multi_pointer
	.4byte sTrainerBattleScriptRetAddr
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852ACF4 parent=sBattleSetupTrainerBOrdinaryBattleParams offset=0x44 op=TRAINER_BATTLE_ARG_STORE_SCRIPT_PTR value=6
	@ ANALYSIS: SOURCE_RANGE addr=0x0852ACF4 size=0x4
	.byte 6, 0, 0, 0 @ TRAINER_BATTLE_ARG_STORE_SCRIPT_PTR
	@ pret/pokeemerald-jp direct xref for 0x0852ACF8: battle_setup.s: BattleSetup_ConfigureTrainerBattle
	.globl sBattleSetupTrainerBContinueScriptBattleParams
sBattleSetupTrainerBContinueScriptBattleParams: @ 0x0852ACF8
	@ analyzed canonical ROM range 0x0852ACF8-0x0852AD3F
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852ACF8 size=0x4 source=v54_multi_pointer
	.4byte sTrainerBattleMode
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852ACFC parent=sBattleSetupTrainerBContinueScriptBattleParams offset=0x4 op=TRAINER_BATTLE_ARG_LOAD_U8 value=0
	@ ANALYSIS: SOURCE_RANGE addr=0x0852ACFC size=0x4
	.byte 0, 0, 0, 0 @ TRAINER_BATTLE_ARG_LOAD_U8
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852AD00 size=0x4 source=v54_multi_pointer
	.4byte gTrainerBattleOpponent_B
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852AD04 parent=sBattleSetupTrainerBContinueScriptBattleParams offset=0xC op=TRAINER_BATTLE_ARG_LOAD_U16 value=1
	@ ANALYSIS: SOURCE_RANGE addr=0x0852AD04 size=0x4
	.byte 1, 0, 0, 0 @ TRAINER_BATTLE_ARG_LOAD_U16
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852AD08 size=0x4 source=v54_multi_pointer
	.4byte sTrainerEventObjectLocalId
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852AD0C parent=sBattleSetupTrainerBContinueScriptBattleParams offset=0x14 op=TRAINER_BATTLE_ARG_LOAD_U16 value=1
	@ ANALYSIS: SOURCE_RANGE addr=0x0852AD0C size=0x4
	.byte 1, 0, 0, 0 @ TRAINER_BATTLE_ARG_LOAD_U16
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852AD10 size=0x4 source=v54_multi_pointer
	.4byte sTrainerBIntroSpeech
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852AD14 parent=sBattleSetupTrainerBContinueScriptBattleParams offset=0x1C op=TRAINER_BATTLE_ARG_LOAD_U32 value=2
	@ ANALYSIS: SOURCE_RANGE addr=0x0852AD14 size=0x4
	.byte 2, 0, 0, 0 @ TRAINER_BATTLE_ARG_LOAD_U32
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852AD18 size=0x4 source=v54_multi_pointer
	.4byte sTrainerBDefeatSpeech
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852AD1C parent=sBattleSetupTrainerBContinueScriptBattleParams offset=0x24 op=TRAINER_BATTLE_ARG_LOAD_U32 value=2
	@ ANALYSIS: SOURCE_RANGE addr=0x0852AD1C size=0x4
	.byte 2, 0, 0, 0 @ TRAINER_BATTLE_ARG_LOAD_U32
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852AD20 size=0x4 source=v54_multi_pointer
	.4byte sTrainerVictorySpeech
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852AD24 parent=sBattleSetupTrainerBContinueScriptBattleParams offset=0x2C op=TRAINER_BATTLE_ARG_CLEAR_U32 value=5
	@ ANALYSIS: SOURCE_RANGE addr=0x0852AD24 size=0x4
	.byte 5, 0, 0, 0 @ TRAINER_BATTLE_ARG_CLEAR_U32
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852AD28 size=0x4 source=v54_multi_pointer
	.4byte sTrainerCannotBattleSpeech
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852AD2C parent=sBattleSetupTrainerBContinueScriptBattleParams offset=0x34 op=TRAINER_BATTLE_ARG_CLEAR_U32 value=5
	@ ANALYSIS: SOURCE_RANGE addr=0x0852AD2C size=0x4
	.byte 5, 0, 0, 0 @ TRAINER_BATTLE_ARG_CLEAR_U32
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852AD30 size=0x4 source=v54_multi_pointer
	.4byte sTrainerBPostBattleScript
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852AD34 parent=sBattleSetupTrainerBContinueScriptBattleParams offset=0x3C op=TRAINER_BATTLE_ARG_LOAD_U32 value=2
	@ ANALYSIS: SOURCE_RANGE addr=0x0852AD34 size=0x4
	.byte 2, 0, 0, 0 @ TRAINER_BATTLE_ARG_LOAD_U32
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0852AD38 size=0x4 source=v54_multi_pointer
	.4byte sTrainerBattleScriptRetAddr
	@ ANALYSIS: TRAINER_BATTLE_ARG_TYPE size=0x4 addr=0x0852AD3C parent=sBattleSetupTrainerBContinueScriptBattleParams offset=0x44 op=TRAINER_BATTLE_ARG_STORE_SCRIPT_PTR value=6
	@ ANALYSIS: SOURCE_RANGE addr=0x0852AD3C size=0x4
	.byte 6, 0, 0, 0 @ TRAINER_BATTLE_ARG_STORE_SCRIPT_PTR
	@ pret/pokeemerald-jp direct xref for 0x0852AD40: battle_setup.s: CountBattledRematchTeams, DoesSomeoneWantRematchIn, GetLastBeatenRematchTrainerId, GetRematchTrainerId, GetTrainerMatchCallFlag (+6 more); gym_leader_rematch.s: GetRematchIndex; match_call.s: GetActiveMatchCallTrainerId, ...
	.globl gRematchTable
gRematchTable: @ 0x0852AD40
	@ analyzed canonical ROM range 0x0852AD40-0x0852B21F
	@ structured u16 table (semantic role inferred only to scalar width)
	@ Semanticized trainer rematch / Match Call table.
	@ Record layout: 5 trainer ids, map group, map num, reserved zero.
	.macro rematch_entry trainer, rematch1, rematch2, rematch3, rematch4, map_group, map_num
	.2byte \trainer, \rematch1, \rematch2, \rematch3, \rematch4
	.2byte \map_group, \map_num, 0
	.endm

	@ ANALYSIS: SEMANTIC_REMATCH_TABLE addr=0x0852AD40 size=0x4E0 record_size=0x10 count=78
	rematch_entry TRAINER_ROSE_1, TRAINER_ROSE_2, TRAINER_ROSE_3, TRAINER_ROSE_4, TRAINER_ROSE_5, MAP_GROUP_ROUTE118, MAP_NUM_ROUTE118
	rematch_entry TRAINER_ANDRES_1, TRAINER_ANDRES_2, TRAINER_ANDRES_3, TRAINER_ANDRES_4, TRAINER_ANDRES_5, MAP_GROUP_ROUTE105, MAP_NUM_ROUTE105
	rematch_entry TRAINER_DUSTY_1, TRAINER_DUSTY_2, TRAINER_DUSTY_3, TRAINER_DUSTY_4, TRAINER_DUSTY_5, MAP_GROUP_ROUTE111, MAP_NUM_ROUTE111
	rematch_entry TRAINER_LOLA_1, TRAINER_LOLA_2, TRAINER_LOLA_3, TRAINER_LOLA_4, TRAINER_LOLA_5, MAP_GROUP_ROUTE109, MAP_NUM_ROUTE109
	rematch_entry TRAINER_RICKY_1, TRAINER_RICKY_2, TRAINER_RICKY_3, TRAINER_RICKY_4, TRAINER_RICKY_5, MAP_GROUP_ROUTE109, MAP_NUM_ROUTE109
	rematch_entry TRAINER_LILA_AND_ROY_1, TRAINER_LILA_AND_ROY_2, TRAINER_LILA_AND_ROY_3, TRAINER_LILA_AND_ROY_4, TRAINER_LILA_AND_ROY_5, MAP_GROUP_ROUTE124, MAP_NUM_ROUTE124
	rematch_entry TRAINER_CRISTIN_1, TRAINER_CRISTIN_2, TRAINER_CRISTIN_3, TRAINER_CRISTIN_4, TRAINER_CRISTIN_5, MAP_GROUP_ROUTE121, MAP_NUM_ROUTE121
	rematch_entry TRAINER_BROOKE_1, TRAINER_BROOKE_2, TRAINER_BROOKE_3, TRAINER_BROOKE_4, TRAINER_BROOKE_5, MAP_GROUP_ROUTE111, MAP_NUM_ROUTE111
	rematch_entry TRAINER_WILTON_1, TRAINER_WILTON_2, TRAINER_WILTON_3, TRAINER_WILTON_4, TRAINER_WILTON_5, MAP_GROUP_ROUTE111, MAP_NUM_ROUTE111
	rematch_entry TRAINER_VALERIE_1, TRAINER_VALERIE_2, TRAINER_VALERIE_3, TRAINER_VALERIE_4, TRAINER_VALERIE_5, MAP_GROUP_MT_PYRE_6_F, MAP_NUM_MT_PYRE_6_F
	rematch_entry TRAINER_CINDY_1, TRAINER_CINDY_3, TRAINER_CINDY_4, TRAINER_CINDY_5, TRAINER_CINDY_6, MAP_GROUP_ROUTE104, MAP_NUM_ROUTE104
	rematch_entry TRAINER_THALIA_1, TRAINER_THALIA_2, TRAINER_THALIA_3, TRAINER_THALIA_4, TRAINER_THALIA_5, MAP_GROUP_ABANDONED_SHIP_ROOMS_1F, MAP_NUM_ABANDONED_SHIP_ROOMS_1F
	rematch_entry TRAINER_JESSICA_1, TRAINER_JESSICA_2, TRAINER_JESSICA_3, TRAINER_JESSICA_4, TRAINER_JESSICA_5, MAP_GROUP_ROUTE121, MAP_NUM_ROUTE121
	rematch_entry TRAINER_WINSTON_1, TRAINER_WINSTON_2, TRAINER_WINSTON_3, TRAINER_WINSTON_4, TRAINER_WINSTON_5, MAP_GROUP_ROUTE104, MAP_NUM_ROUTE104
	rematch_entry TRAINER_STEVE_1, TRAINER_STEVE_2, TRAINER_STEVE_3, TRAINER_STEVE_4, TRAINER_STEVE_5, MAP_GROUP_ROUTE114, MAP_NUM_ROUTE114
	rematch_entry TRAINER_TONY_1, TRAINER_TONY_2, TRAINER_TONY_3, TRAINER_TONY_4, TRAINER_TONY_5, MAP_GROUP_ROUTE107, MAP_NUM_ROUTE107
	rematch_entry TRAINER_NOB_1, TRAINER_NOB_2, TRAINER_NOB_3, TRAINER_NOB_4, TRAINER_NOB_5, MAP_GROUP_ROUTE115, MAP_NUM_ROUTE115
	rematch_entry TRAINER_KOJI_1, TRAINER_KOJI_2, TRAINER_KOJI_3, TRAINER_KOJI_4, TRAINER_KOJI_5, MAP_GROUP_ROUTE127, MAP_NUM_ROUTE127
	rematch_entry TRAINER_FERNANDO_1, TRAINER_FERNANDO_2, TRAINER_FERNANDO_3, TRAINER_FERNANDO_4, TRAINER_FERNANDO_5, MAP_GROUP_ROUTE123, MAP_NUM_ROUTE123
	rematch_entry TRAINER_DALTON_1, TRAINER_DALTON_2, TRAINER_DALTON_3, TRAINER_DALTON_4, TRAINER_DALTON_5, MAP_GROUP_ROUTE118, MAP_NUM_ROUTE118
	rematch_entry TRAINER_BERNIE_1, TRAINER_BERNIE_2, TRAINER_BERNIE_3, TRAINER_BERNIE_4, TRAINER_BERNIE_5, MAP_GROUP_ROUTE114, MAP_NUM_ROUTE114
	rematch_entry TRAINER_ETHAN_1, TRAINER_ETHAN_2, TRAINER_ETHAN_3, TRAINER_ETHAN_4, TRAINER_ETHAN_5, MAP_GROUP_JAGGED_PASS, MAP_NUM_JAGGED_PASS
	rematch_entry TRAINER_JOHN_AND_JAY_1, TRAINER_JOHN_AND_JAY_2, TRAINER_JOHN_AND_JAY_3, TRAINER_JOHN_AND_JAY_4, TRAINER_JOHN_AND_JAY_5, MAP_GROUP_METEOR_FALLS_1_F_2_R, MAP_NUM_METEOR_FALLS_1_F_2_R
	rematch_entry TRAINER_JEFFREY_1, TRAINER_JEFFREY_2, TRAINER_JEFFREY_3, TRAINER_JEFFREY_4, TRAINER_JEFFREY_5, MAP_GROUP_ROUTE120, MAP_NUM_ROUTE120
	rematch_entry TRAINER_CAMERON_1, TRAINER_CAMERON_2, TRAINER_CAMERON_3, TRAINER_CAMERON_4, TRAINER_CAMERON_5, MAP_GROUP_ROUTE123, MAP_NUM_ROUTE123
	rematch_entry TRAINER_JACKI_1, TRAINER_JACKI_2, TRAINER_JACKI_3, TRAINER_JACKI_4, TRAINER_JACKI_5, MAP_GROUP_ROUTE123, MAP_NUM_ROUTE123
	rematch_entry TRAINER_WALTER_1, TRAINER_WALTER_2, TRAINER_WALTER_3, TRAINER_WALTER_4, TRAINER_WALTER_5, MAP_GROUP_ROUTE121, MAP_NUM_ROUTE121
	rematch_entry TRAINER_KAREN_1, TRAINER_KAREN_2, TRAINER_KAREN_3, TRAINER_KAREN_4, TRAINER_KAREN_5, MAP_GROUP_ROUTE116, MAP_NUM_ROUTE116
	rematch_entry TRAINER_JERRY_1, TRAINER_JERRY_2, TRAINER_JERRY_3, TRAINER_JERRY_4, TRAINER_JERRY_5, MAP_GROUP_ROUTE116, MAP_NUM_ROUTE116
	rematch_entry TRAINER_ANNA_AND_MEG_1, TRAINER_ANNA_AND_MEG_2, TRAINER_ANNA_AND_MEG_3, TRAINER_ANNA_AND_MEG_4, TRAINER_ANNA_AND_MEG_5, MAP_GROUP_ROUTE117, MAP_NUM_ROUTE117
	rematch_entry TRAINER_ISABEL_1, TRAINER_ISABEL_2, TRAINER_ISABEL_3, TRAINER_ISABEL_4, TRAINER_ISABEL_5, MAP_GROUP_ROUTE110, MAP_NUM_ROUTE110
	rematch_entry TRAINER_MIGUEL_1, TRAINER_MIGUEL_2, TRAINER_MIGUEL_3, TRAINER_MIGUEL_4, TRAINER_MIGUEL_5, MAP_GROUP_ROUTE103, MAP_NUM_ROUTE103
	rematch_entry TRAINER_TIMOTHY_1, TRAINER_TIMOTHY_2, TRAINER_TIMOTHY_3, TRAINER_TIMOTHY_4, TRAINER_TIMOTHY_5, MAP_GROUP_ROUTE115, MAP_NUM_ROUTE115
	rematch_entry TRAINER_SHELBY_1, TRAINER_SHELBY_2, TRAINER_SHELBY_3, TRAINER_SHELBY_4, TRAINER_SHELBY_5, MAP_GROUP_MT_CHIMNEY, MAP_NUM_MT_CHIMNEY
	rematch_entry TRAINER_CALVIN_1, TRAINER_CALVIN_2, TRAINER_CALVIN_3, TRAINER_CALVIN_4, TRAINER_CALVIN_5, MAP_GROUP_ROUTE102, MAP_NUM_ROUTE102
	rematch_entry TRAINER_ELLIOT_1, TRAINER_ELLIOT_2, TRAINER_ELLIOT_3, TRAINER_ELLIOT_4, TRAINER_ELLIOT_5, MAP_GROUP_ROUTE106, MAP_NUM_ROUTE106
	rematch_entry TRAINER_ISAIAH_1, TRAINER_ISAIAH_2, TRAINER_ISAIAH_3, TRAINER_ISAIAH_4, TRAINER_ISAIAH_5, MAP_GROUP_ROUTE128, MAP_NUM_ROUTE128
	rematch_entry TRAINER_MARIA_1, TRAINER_MARIA_2, TRAINER_MARIA_3, TRAINER_MARIA_4, TRAINER_MARIA_5, MAP_GROUP_ROUTE117, MAP_NUM_ROUTE117
	rematch_entry TRAINER_ABIGAIL_1, TRAINER_ABIGAIL_2, TRAINER_ABIGAIL_3, TRAINER_ABIGAIL_4, TRAINER_ABIGAIL_5, MAP_GROUP_ROUTE110, MAP_NUM_ROUTE110
	rematch_entry TRAINER_DYLAN_1, TRAINER_DYLAN_2, TRAINER_DYLAN_3, TRAINER_DYLAN_4, TRAINER_DYLAN_5, MAP_GROUP_ROUTE117, MAP_NUM_ROUTE117
	rematch_entry TRAINER_KATELYN_1, TRAINER_KATELYN_2, TRAINER_KATELYN_3, TRAINER_KATELYN_4, TRAINER_KATELYN_5, MAP_GROUP_ROUTE128, MAP_NUM_ROUTE128
	rematch_entry TRAINER_BENJAMIN_1, TRAINER_BENJAMIN_2, TRAINER_BENJAMIN_3, TRAINER_BENJAMIN_4, TRAINER_BENJAMIN_5, MAP_GROUP_ROUTE110, MAP_NUM_ROUTE110
	rematch_entry TRAINER_PABLO_1, TRAINER_PABLO_2, TRAINER_PABLO_3, TRAINER_PABLO_4, TRAINER_PABLO_5, MAP_GROUP_ROUTE126, MAP_NUM_ROUTE126
	rematch_entry TRAINER_NICOLAS_1, TRAINER_NICOLAS_2, TRAINER_NICOLAS_3, TRAINER_NICOLAS_4, TRAINER_NICOLAS_5, MAP_GROUP_METEOR_FALLS_1_F_2_R, MAP_NUM_METEOR_FALLS_1_F_2_R
	rematch_entry TRAINER_ROBERT_1, TRAINER_ROBERT_2, TRAINER_ROBERT_3, TRAINER_ROBERT_4, TRAINER_ROBERT_5, MAP_GROUP_ROUTE120, MAP_NUM_ROUTE120
	rematch_entry TRAINER_LAO_1, TRAINER_LAO_2, TRAINER_LAO_3, TRAINER_LAO_4, TRAINER_LAO_5, MAP_GROUP_ROUTE113, MAP_NUM_ROUTE113
	rematch_entry TRAINER_CYNDY_1, TRAINER_CYNDY_2, TRAINER_CYNDY_3, TRAINER_CYNDY_4, TRAINER_CYNDY_5, MAP_GROUP_ROUTE115, MAP_NUM_ROUTE115
	rematch_entry TRAINER_MADELINE_1, TRAINER_MADELINE_2, TRAINER_MADELINE_3, TRAINER_MADELINE_4, TRAINER_MADELINE_5, MAP_GROUP_ROUTE113, MAP_NUM_ROUTE113
	rematch_entry TRAINER_JENNY_1, TRAINER_JENNY_2, TRAINER_JENNY_3, TRAINER_JENNY_4, TRAINER_JENNY_5, MAP_GROUP_ROUTE124, MAP_NUM_ROUTE124
	rematch_entry TRAINER_DIANA_1, TRAINER_DIANA_2, TRAINER_DIANA_3, TRAINER_DIANA_4, TRAINER_DIANA_5, MAP_GROUP_JAGGED_PASS, MAP_NUM_JAGGED_PASS
	rematch_entry TRAINER_AMY_AND_LIV_1, TRAINER_AMY_AND_LIV_2, TRAINER_AMY_AND_LIV_4, TRAINER_AMY_AND_LIV_5, TRAINER_AMY_AND_LIV_6, MAP_GROUP_ROUTE103, MAP_NUM_ROUTE103
	rematch_entry TRAINER_ERNEST_1, TRAINER_ERNEST_2, TRAINER_ERNEST_3, TRAINER_ERNEST_4, TRAINER_ERNEST_5, MAP_GROUP_ROUTE125, MAP_NUM_ROUTE125
	rematch_entry TRAINER_CORY_1, TRAINER_CORY_2, TRAINER_CORY_3, TRAINER_CORY_4, TRAINER_CORY_5, MAP_GROUP_ROUTE108, MAP_NUM_ROUTE108
	rematch_entry TRAINER_EDWIN_1, TRAINER_EDWIN_2, TRAINER_EDWIN_3, TRAINER_EDWIN_4, TRAINER_EDWIN_5, MAP_GROUP_ROUTE110, MAP_NUM_ROUTE110
	rematch_entry TRAINER_LYDIA_1, TRAINER_LYDIA_2, TRAINER_LYDIA_3, TRAINER_LYDIA_4, TRAINER_LYDIA_5, MAP_GROUP_ROUTE117, MAP_NUM_ROUTE117
	rematch_entry TRAINER_ISAAC_1, TRAINER_ISAAC_2, TRAINER_ISAAC_3, TRAINER_ISAAC_4, TRAINER_ISAAC_5, MAP_GROUP_ROUTE117, MAP_NUM_ROUTE117
	rematch_entry TRAINER_GABRIELLE_1, TRAINER_GABRIELLE_2, TRAINER_GABRIELLE_3, TRAINER_GABRIELLE_4, TRAINER_GABRIELLE_5, MAP_GROUP_MT_PYRE_3_F, MAP_NUM_MT_PYRE_3_F
	rematch_entry TRAINER_CATHERINE_1, TRAINER_CATHERINE_2, TRAINER_CATHERINE_3, TRAINER_CATHERINE_4, TRAINER_CATHERINE_5, MAP_GROUP_ROUTE119, MAP_NUM_ROUTE119
	rematch_entry TRAINER_JACKSON_1, TRAINER_JACKSON_2, TRAINER_JACKSON_3, TRAINER_JACKSON_4, TRAINER_JACKSON_5, MAP_GROUP_ROUTE119, MAP_NUM_ROUTE119
	rematch_entry TRAINER_HALEY_1, TRAINER_HALEY_2, TRAINER_HALEY_3, TRAINER_HALEY_4, TRAINER_HALEY_5, MAP_GROUP_ROUTE104, MAP_NUM_ROUTE104
	rematch_entry TRAINER_JAMES_1, TRAINER_JAMES_2, TRAINER_JAMES_3, TRAINER_JAMES_4, TRAINER_JAMES_5, MAP_GROUP_PETALBURG_WOODS, MAP_NUM_PETALBURG_WOODS
	rematch_entry TRAINER_TRENT_1, TRAINER_TRENT_2, TRAINER_TRENT_3, TRAINER_TRENT_4, TRAINER_TRENT_5, MAP_GROUP_ROUTE112, MAP_NUM_ROUTE112
	rematch_entry TRAINER_SAWYER_1, TRAINER_SAWYER_2, TRAINER_SAWYER_3, TRAINER_SAWYER_4, TRAINER_SAWYER_5, MAP_GROUP_MT_CHIMNEY, MAP_NUM_MT_CHIMNEY
	rematch_entry TRAINER_KIRA_AND_DAN_1, TRAINER_KIRA_AND_DAN_2, TRAINER_KIRA_AND_DAN_3, TRAINER_KIRA_AND_DAN_4, TRAINER_KIRA_AND_DAN_5, MAP_GROUP_ABANDONED_SHIP_ROOMS2_1F, MAP_NUM_ABANDONED_SHIP_ROOMS2_1F
	rematch_entry TRAINER_WALLY_VR_2, TRAINER_WALLY_VR_3, TRAINER_WALLY_VR_4, TRAINER_WALLY_VR_5, TRAINER_WALLY_VR_5, MAP_GROUP_VICTORY_ROAD_1_F, MAP_NUM_VICTORY_ROAD_1_F
	rematch_entry TRAINER_ROXANNE_1, TRAINER_ROXANNE_2, TRAINER_ROXANNE_3, TRAINER_ROXANNE_4, TRAINER_ROXANNE_5, MAP_GROUP_RUSTBORO_CITY, MAP_NUM_RUSTBORO_CITY
	rematch_entry TRAINER_BRAWLY_1, TRAINER_BRAWLY_2, TRAINER_BRAWLY_3, TRAINER_BRAWLY_4, TRAINER_BRAWLY_5, MAP_GROUP_DEWFORD_TOWN, MAP_NUM_DEWFORD_TOWN
	rematch_entry TRAINER_WATTSON_1, TRAINER_WATTSON_2, TRAINER_WATTSON_3, TRAINER_WATTSON_4, TRAINER_WATTSON_5, MAP_GROUP_MAUVILLE_CITY, MAP_NUM_MAUVILLE_CITY
	rematch_entry TRAINER_FLANNERY_1, TRAINER_FLANNERY_2, TRAINER_FLANNERY_3, TRAINER_FLANNERY_4, TRAINER_FLANNERY_5, MAP_GROUP_LAVARIDGE_TOWN, MAP_NUM_LAVARIDGE_TOWN
	rematch_entry TRAINER_NORMAN_1, TRAINER_NORMAN_2, TRAINER_NORMAN_3, TRAINER_NORMAN_4, TRAINER_NORMAN_5, MAP_GROUP_PETALBURG_CITY, MAP_NUM_PETALBURG_CITY
	rematch_entry TRAINER_WINONA_1, TRAINER_WINONA_2, TRAINER_WINONA_3, TRAINER_WINONA_4, TRAINER_WINONA_5, MAP_GROUP_FORTREE_CITY, MAP_NUM_FORTREE_CITY
	rematch_entry TRAINER_TATE_AND_LIZA_1, TRAINER_TATE_AND_LIZA_2, TRAINER_TATE_AND_LIZA_3, TRAINER_TATE_AND_LIZA_4, TRAINER_TATE_AND_LIZA_5, MAP_GROUP_MOSSDEEP_CITY, MAP_NUM_MOSSDEEP_CITY
	rematch_entry TRAINER_JUAN_1, TRAINER_JUAN_2, TRAINER_JUAN_3, TRAINER_JUAN_4, TRAINER_JUAN_5, MAP_GROUP_SOOTOPOLIS_CITY, MAP_NUM_SOOTOPOLIS_CITY
	rematch_entry TRAINER_SIDNEY, TRAINER_SIDNEY, TRAINER_SIDNEY, TRAINER_SIDNEY, TRAINER_SIDNEY, MAP_GROUP_EVER_GRANDE_CITY, MAP_NUM_EVER_GRANDE_CITY
	rematch_entry TRAINER_PHOEBE, TRAINER_PHOEBE, TRAINER_PHOEBE, TRAINER_PHOEBE, TRAINER_PHOEBE, MAP_GROUP_EVER_GRANDE_CITY, MAP_NUM_EVER_GRANDE_CITY
	rematch_entry TRAINER_GLACIA, TRAINER_GLACIA, TRAINER_GLACIA, TRAINER_GLACIA, TRAINER_GLACIA, MAP_GROUP_EVER_GRANDE_CITY, MAP_NUM_EVER_GRANDE_CITY
	rematch_entry TRAINER_DRAKE, TRAINER_DRAKE, TRAINER_DRAKE, TRAINER_DRAKE, TRAINER_DRAKE, MAP_GROUP_EVER_GRANDE_CITY, MAP_NUM_EVER_GRANDE_CITY
	rematch_entry TRAINER_WALLACE, TRAINER_WALLACE, TRAINER_WALLACE, TRAINER_WALLACE, TRAINER_WALLACE, MAP_GROUP_EVER_GRANDE_CITY, MAP_NUM_EVER_GRANDE_CITY

	.purgem rematch_entry
	@ pret/pokeemerald-jp direct xref for 0x0852B220: battle_setup.s: HasAtLeastFiveBadges
	.globl sBattleSetupBadgeFlags
sBattleSetupBadgeFlags: @ 0x0852B220
	@ confirmed contiguous ROM pointer table: 4 entries from this address
	@ analyzed canonical ROM range 0x0852B220-0x0852B22F
	@ pointer/nullable table
	.2byte 0x0867 @ FLAG_BADGE01_GET
	.2byte 0x0868 @ FLAG_BADGE02_GET
	.2byte 0x0869 @ FLAG_BADGE03_GET
	.2byte 0x086A @ FLAG_BADGE04_GET
	.2byte 0x086B @ FLAG_BADGE05_GET
	.2byte 0x086C @ FLAG_BADGE06_GET
	.2byte 0x086D @ FLAG_BADGE07_GET
	.2byte 0x086E @ FLAG_BADGE08_GET
	.globl gText_NumPlayerLink
