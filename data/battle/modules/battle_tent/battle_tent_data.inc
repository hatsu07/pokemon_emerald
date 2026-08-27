	.4byte InitVerdanturfTentChallenge
	.4byte sub_081B96C8
	.4byte sub_081B96E4
	.4byte SetVerdanturfTentTrainerGfx
	.4byte BufferVerdanturfTentTrainerIntro
	.4byte SaveVerdanturfTentChallenge
	.4byte SetRandomVerdanturfTentPrize
	.4byte GiveVerdanturfTentPrize
	@ pret/pokeemerald-jp direct xref for 0x085E198C: battle_tent.s: SetRandomVerdanturfTentPrize
	.globl gBattleTentData_085E198C
gBattleTentData_085E198C: @ 0x085E198C
	@ analyzed canonical ROM range 0x085E198C-0x085E198F
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x4 bytes=4
	.byte 0x08, 0x00, 0x00, 0x00
	.4byte InitFallarborTentChallenge
	.4byte sub_081B9894
	.4byte sub_081B98B0
	.4byte SaveFallarborTentChallenge
	.4byte SetRandomFallarborTentPrize
	.4byte GiveFallarborTentPrize
	.4byte BufferFallarborTentTrainerName
	@ pret/pokeemerald-jp direct xref for 0x085E19AC: battle_tent.s: SetRandomFallarborTentPrize
	.globl gBattleTentData_085E19AC
gBattleTentData_085E19AC: @ 0x085E19AC
	@ analyzed canonical ROM range 0x085E19AC-0x085E19AF
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x4 bytes=4
	.byte 0x15, 0x00, 0x00, 0x00
	.4byte InitSlateportTentChallenge
	.4byte sub_081B9A1C
	.4byte sub_081B9A38
	.4byte SaveSlateportTentChallenge
	.4byte SetRandomSlateportTentPrize
	.4byte GiveSlateportTentPrize
	.4byte sub_081B9B18
	.4byte sub_081B9B28
	.4byte sub_081B9CE0
	.4byte sub_081B9B60
	@ pret/pokeemerald-jp direct xref for 0x085E19D8: battle_tent.s: SetRandomSlateportTentPrize
	.globl gBattleTentData_085E19D8
gBattleTentData_085E19D8: @ 0x085E19D8
	@ analyzed canonical ROM range 0x085E19D8-0x085E19DB
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x4 bytes=4
	.byte 0x17, 0x00, 0x00, 0x00
	@ pret/pokeemerald-jp direct xref for 0x085E19DC: unk_text_util_2.s: Font6Func
