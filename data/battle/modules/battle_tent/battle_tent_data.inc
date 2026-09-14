	.globl sVerdanturfTentFuncs
sVerdanturfTentFuncs: @ 0x085E196C
	.4byte InitVerdanturfTentChallenge
	.4byte GetVerdanturfTentPrize
	.4byte SetVerdanturfTentPrize
	.4byte SetVerdanturfTentTrainerGfx
	.4byte BufferVerdanturfTentTrainerIntro
	.4byte SaveVerdanturfTentChallenge
	.4byte SetRandomVerdanturfTentPrize
	.4byte GiveVerdanturfTentPrize
	@ pret/pokeemerald-jp direct xref for 0x085E198C: battle_tent.s: SetRandomVerdanturfTentPrize
	.globl sVerdanturfTentRewards
sVerdanturfTentRewards: @ 0x085E198C
	@ upstream one-entry Verdanturf Battle Tent reward table (ITEM_NEST_BALL)
	@ analyzed canonical ROM range 0x085E198C-0x085E198F
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x4 bytes=4
	.byte 0x08, 0x00, 0x00, 0x00
    .globl sFallarborTentFuncs
sFallarborTentFuncs: @ 0x085E1990
	.4byte InitFallarborTentChallenge
	.4byte GetFallarborTentPrize
	.4byte SetFallarborTentPrize
	.4byte SaveFallarborTentChallenge
	.4byte SetRandomFallarborTentPrize
	.4byte GiveFallarborTentPrize
	.4byte BufferFallarborTentTrainerName
	@ pret/pokeemerald-jp direct xref for 0x085E19AC: battle_tent.s: SetRandomFallarborTentPrize
	.globl sFallarborTentRewards
sFallarborTentRewards: @ 0x085E19AC
	@ upstream one-entry Fallarbor Battle Tent reward table (ITEM_HYPER_POTION)
	@ analyzed canonical ROM range 0x085E19AC-0x085E19AF
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x4 bytes=4
	.byte 0x15, 0x00, 0x00, 0x00
    .globl sSlateportTentFuncs
sSlateportTentFuncs: @ 0x085E19B0
	.4byte InitSlateportTentChallenge
	.4byte GetSlateportTentPrize
	.4byte SetSlateportTentPrize
	.4byte SaveSlateportTentChallenge
	.4byte SetRandomSlateportTentPrize
	.4byte GiveSlateportTentPrize
	.4byte SlateportTent_SelectInitialRentalMons
	.4byte SlateportTent_SwapRentalMons
	.4byte SlateportTent_GenerateOpponentMons
	.4byte SlateportTent_GenerateInitialRentalMons
	@ pret/pokeemerald-jp direct xref for 0x085E19D8: battle_tent.s: SetRandomSlateportTentPrize
	.globl sSlateportTentRewards
sSlateportTentRewards: @ 0x085E19D8
	@ upstream one-entry Slateport Battle Tent reward table (ITEM_FULL_HEAL)
	@ analyzed canonical ROM range 0x085E19D8-0x085E19DB
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x4 bytes=4
	.byte 0x17, 0x00, 0x00, 0x00
	@ pret/pokeemerald-jp direct xref for 0x085E19DC: font6_text_util.s: FontFunc_Braille
