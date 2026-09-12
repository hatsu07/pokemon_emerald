	@ ANALYSIS: RAW_RANGE offset=0x5DDE14, size=0x1C
	.global gBattlePikeFrontierBrainStreakAppearances
gBattlePikeFrontierBrainStreakAppearances:
	.byte 0x23, 0x46, 0x23, 0x01, 0x04, 0x09, 0x05, 0x00, 0x15, 0x2A, 0x15, 0x01, 0x1C, 0x38, 0x1C, 0x01
	.byte 0x15, 0x2A, 0x15, 0x01, 0x1C, 0x8C, 0x38, 0x01, 0x15, 0x46, 0x23, 0x00
	.globl sBattlePikeFunctions
sBattlePikeFunctions: @ 0x085DDE30
	.4byte SetRoomType
	.4byte GetBattlePikeData
	.4byte SetBattlePikeData
	.4byte GetInFinalRoom
	.4byte SetupRoomEventObjects
	.4byte GetRoomType
	.4byte SetInWildMonRoom
	.4byte ClearInWildMonRoom
	.4byte SavePikeChallenge
	.4byte PikeDummy1
	.4byte PikeDummy2
	.4byte GetRoomInflictedStatus
	.4byte GetRoomInflictedStatusMon
	.4byte HealOneOrTwoMons
	.4byte BufferNPCMessage
	.4byte StatusInflictionScreenFade
	.4byte GetInBattlePike
	.4byte SetHintedRoom
	.4byte GetHintedRoomIndex
	.4byte GetRoomTypeHint
	.4byte ClearPikeTrainerIds
	.4byte BufferRecordMixingTrainerMessage
	.4byte GetCurrentRoomPikeQueenFightType
	.4byte HealSomeMonsBeforePikeQueen
	.4byte SetHealingRoomsDisabled
	.4byte CanAnyPartyMonsBeHealed
	.4byte BackupMonHeldItems
	.4byte RestoreMonHeldItems
	.4byte InitPikeChallenge
	@ ANALYSIS: RAW_RANGE offset=0x5DDEA4, size=0x9
	.global sRoomTypeHints
sRoomTypeHints:
	.byte 0x03, 0x03, 0x01, 0x00, 0x00, 0x02, 0x02, 0x01, 0x04
	@ ANALYSIS: RAW_RANGE offset=0x5DDEAD, size=0x13
	.globl sNumMonsToHealBeforePikeQueen
sNumMonsToHealBeforePikeQueen: @ 0x085DDEAD
	.byte 0x02, 0x01, 0x00, 0x02, 0x00, 0x01, 0x01, 0x02, 0x00, 0x01, 0x00, 0x02, 0x00, 0x02, 0x01, 0x00
	.byte 0x01, 0x02, 0x00
	.globl sStatusInflictionScreenFlashFuncs
sStatusInflictionScreenFlashFuncs: @ 0x085DDEC0
	.4byte StatusInflictionFadeOut
	.4byte StatusInflictionFadeIn
	@ Resolved pointer table; original ROM range 0x5DDEC8..0x5DDECF.
	.globl sBattlePikeWinStreakFlags
sBattlePikeWinStreakFlags: @ 0x085DDEC8
	@ Upstream battle_pike.c static name: sWinStreakFlags.
	.4byte 0x00000400 @ STREAK_PIKE_50
	.4byte 0x00000800 @ STREAK_PIKE_OPEN
	@ ANALYSIS: RAW_RANGE offset=0x5DDED0, size=0x4
	.globl sMovement_ShiftRight
sMovement_ShiftRight: @ 0x085DDED0
	@ Upstream rotating_tile_puzzle.c static movement: ShiftRight.
	.byte 0x94, 0x0B, 0x95, 0xFE
	@ ANALYSIS: RAW_RANGE offset=0x5DDED4, size=0x4
	.globl sMovement_ShiftDown
sMovement_ShiftDown: @ 0x085DDED4
	@ Upstream rotating_tile_puzzle.c static movement: ShiftDown.
	.byte 0x94, 0x08, 0x95, 0xFE
	@ ANALYSIS: RAW_RANGE offset=0x5DDED8, size=0x4
	.globl sMovement_ShiftLeft
sMovement_ShiftLeft: @ 0x085DDED8
	@ Upstream rotating_tile_puzzle.c static movement: ShiftLeft.
	.byte 0x94, 0x0A, 0x95, 0xFE
	@ ANALYSIS: RAW_RANGE offset=0x5DDEDC, size=0x4
	.globl sMovement_ShiftUp
sMovement_ShiftUp: @ 0x085DDEDC
	@ Upstream rotating_tile_puzzle.c static movement: ShiftUp.
	.byte 0x94, 0x09, 0x95, 0xFE
	.global gMossdeepGymTurnEventData
gMossdeepGymTurnEventData:
	@ ANALYSIS: RAW_RANGE offset=0x5DDEE0, size=0x2
	.byte 0x03, 0xFE
	@ ANALYSIS: RAW_RANGE offset=0x5DDEE2, size=0x2
	.byte 0x00, 0xFE
	@ ANALYSIS: RAW_RANGE offset=0x5DDEE4, size=0x2
	.byte 0x02, 0xFE

	@ ANALYSIS: RAW_RANGE offset=0x5DDEE6, size=0x2
	.byte 0x01, 0xFE

	.include "data/battle_frontier/battle_pyramid_level_50_wild_mons.inc"

	.include "data/battle_frontier/battle_pyramid_open_level_wild_mons.inc"

	@ ANALYSIS: RAW_RANGE offset=0x5DEE88, size=0x5
	.global sPyramidFloorTemplates
sPyramidFloorTemplates:
	.byte 0x07, 0x03, 0x00, 0x00, 0x80
	@ ANALYSIS: RAW_RANGE offset=0x5DEE8D, size=0xFB
	.byte 0x00, 0x00, 0x01, 0x01, 0x02, 0x02, 0x03, 0x03, 0x00, 0x00, 0x00, 0x06, 0x03, 0x00, 0x00, 0x80
	.byte 0x01, 0x01, 0x02, 0x02, 0x03, 0x03, 0x04, 0x04, 0x00, 0x00, 0x00, 0x05, 0x03, 0x00, 0x00, 0x78
	.byte 0x02, 0x02, 0x03, 0x03, 0x04, 0x04, 0x05, 0x05, 0x00, 0x00, 0x00, 0x04, 0x04, 0x00, 0x00, 0x78
	.byte 0x03, 0x03, 0x04, 0x04, 0x05, 0x05, 0x06, 0x06, 0x00, 0x00, 0x00, 0x04, 0x04, 0x00, 0x01, 0x70
	.byte 0x04, 0x04, 0x05, 0x05, 0x06, 0x06, 0x07, 0x07, 0x00, 0x00, 0x00, 0x03, 0x05, 0x00, 0x02, 0x70
	.byte 0x05, 0x06, 0x07, 0x08, 0x09, 0x0A, 0x0B, 0x0C, 0x00, 0x00, 0x00, 0x03, 0x05, 0x00, 0x00, 0x68
	.byte 0x06, 0x07, 0x08, 0x09, 0x0A, 0x0B, 0x0C, 0x0D, 0x00, 0x00, 0x00, 0x02, 0x04, 0x00, 0x01, 0x68
	.byte 0x07, 0x08, 0x09, 0x0A, 0x0B, 0x0C, 0x0D, 0x0E, 0x00, 0x00, 0x00, 0x04, 0x05, 0x00, 0x02, 0x60
	.byte 0x08, 0x09, 0x0A, 0x0B, 0x0C, 0x0D, 0x0E, 0x0F, 0x00, 0x00, 0x00, 0x03, 0x06, 0x00, 0x04, 0x60
	.byte 0x08, 0x09, 0x0A, 0x0B, 0x0C, 0x0D, 0x0E, 0x0F, 0x00, 0x00, 0x00, 0x02, 0x03, 0x00, 0x00, 0x58
	.byte 0x0C, 0x0D, 0x0E, 0x0C, 0x0D, 0x0E, 0x0C, 0x0D, 0x00, 0x00, 0x00, 0x04, 0x05, 0x00, 0x00, 0x58
	.byte 0x0B, 0x0B, 0x0B, 0x0B, 0x0B, 0x0B, 0x0B, 0x0B, 0x00, 0x00, 0x00, 0x03, 0x07, 0x00, 0x00, 0x50
	.byte 0x0C, 0x0C, 0x0C, 0x0C, 0x0C, 0x0C, 0x0C, 0x0C, 0x00, 0x00, 0x00, 0x02, 0x04, 0x00, 0x00, 0x50
	.byte 0x0D, 0x0D, 0x0D, 0x0D, 0x0D, 0x0D, 0x0D, 0x0D, 0x00, 0x00, 0x00, 0x03, 0x06, 0x00, 0x00, 0x50
	.byte 0x0E, 0x0E, 0x0E, 0x0E, 0x0E, 0x0E, 0x0E, 0x0E, 0x00, 0x00, 0x00, 0x03, 0x08, 0x00, 0x00, 0x50
	.byte 0x0F, 0x0F, 0x0F, 0x0F, 0x0F, 0x0F, 0x0F, 0x0F, 0x00, 0x00, 0x00
	@ ANALYSIS: RAW_RANGE offset=0x5DEF88, size=0x44
	.globl sPyramidFloorTemplateOptions
sPyramidFloorTemplateOptions: @ 0x085DEF88
	.byte 0x28, 0x00, 0x46, 0x01, 0x5A, 0x02, 0x64, 0x03, 0x23, 0x01, 0x37, 0x02, 0x4B, 0x03, 0x5A, 0x04
	.byte 0x64, 0x0A, 0x23, 0x02, 0x37, 0x03, 0x4B, 0x04, 0x5A, 0x05, 0x64, 0x0B, 0x23, 0x03, 0x37, 0x04
	.byte 0x4B, 0x05, 0x5A, 0x06, 0x64, 0x0C, 0x23, 0x04, 0x37, 0x05, 0x4B, 0x06, 0x5A, 0x07, 0x64, 0x0D
	.byte 0x23, 0x05, 0x37, 0x06, 0x4B, 0x07, 0x5A, 0x08, 0x64, 0x0E, 0x23, 0x06, 0x37, 0x07, 0x4B, 0x08
	.byte 0x5A, 0x09, 0x64, 0x0F
	@ ANALYSIS: RAW_RANGE offset=0x5DEFCC, size=0x8
	.globl sFloorTemplateOffsets
sFloorTemplateOffsets: @ 0x085DEFCC
	.byte 0x00, 0x04, 0x09, 0x0E, 0x13, 0x18, 0x1D, 0x00
	@ ANALYSIS: RAW_RANGE offset=0x5DEFD4, size=0x190
	.global sPickupItemsLvl50
sPickupItemsLvl50:
	.byte 0x15, 0x00, 0x51, 0x00, 0x85, 0x00, 0x22, 0x00, 0x8D, 0x00, 0x18, 0x00, 0xB3, 0x00, 0xDB, 0x00
	.byte 0x19, 0x00, 0x2D, 0x00, 0x15, 0x00, 0x4A, 0x00, 0x87, 0x00, 0x22, 0x00, 0x8A, 0x00, 0x18, 0x00
	.byte 0xC8, 0x00, 0xBA, 0x00, 0x13, 0x00, 0x25, 0x00, 0x15, 0x00, 0x4B, 0x00, 0x88, 0x00, 0x22, 0x00
	.byte 0x8D, 0x00, 0x18, 0x00, 0xC6, 0x00, 0xC4, 0x00, 0x19, 0x00, 0x2D, 0x00, 0x15, 0x00, 0x4C, 0x00
	.byte 0x8D, 0x00, 0x22, 0x00, 0x8A, 0x00, 0x18, 0x00, 0xB7, 0x00, 0xBB, 0x00, 0x13, 0x00, 0x25, 0x00
	.byte 0x15, 0x00, 0x4D, 0x00, 0x86, 0x00, 0x22, 0x00, 0x8D, 0x00, 0x18, 0x00, 0xB3, 0x00, 0xDB, 0x00
	.byte 0x19, 0x00, 0x2D, 0x00, 0x15, 0x00, 0x4E, 0x00, 0x8D, 0x00, 0x22, 0x00, 0x8A, 0x00, 0x18, 0x00
	.byte 0xC8, 0x00, 0xBA, 0x00, 0x13, 0x00, 0x25, 0x00, 0x15, 0x00, 0x4F, 0x00, 0x8D, 0x00, 0x22, 0x00
	.byte 0x8D, 0x00, 0x18, 0x00, 0xC6, 0x00, 0xC4, 0x00, 0x19, 0x00, 0x2D, 0x00, 0x15, 0x00, 0x49, 0x00
	.byte 0x8D, 0x00, 0x22, 0x00, 0x8A, 0x00, 0x18, 0x00, 0xB7, 0x00, 0xBB, 0x00, 0x13, 0x00, 0x25, 0x00
	.byte 0x15, 0x00, 0x51, 0x00, 0x8D, 0x00, 0x22, 0x00, 0x8D, 0x00, 0x18, 0x00, 0xB3, 0x00, 0xDB, 0x00
	.byte 0x19, 0x00, 0x2D, 0x00, 0x15, 0x00, 0x4A, 0x00, 0x8D, 0x00, 0x22, 0x00, 0x8A, 0x00, 0x18, 0x00
	.byte 0xC8, 0x00, 0xBA, 0x00, 0x13, 0x00, 0x25, 0x00, 0x15, 0x00, 0x4B, 0x00, 0x8D, 0x00, 0x22, 0x00
	.byte 0x8D, 0x00, 0x18, 0x00, 0xC6, 0x00, 0xC4, 0x00, 0x19, 0x00, 0x2D, 0x00, 0x15, 0x00, 0x4C, 0x00
	.byte 0x8D, 0x00, 0x22, 0x00, 0x8A, 0x00, 0x18, 0x00, 0xB7, 0x00, 0xBB, 0x00, 0x13, 0x00, 0x25, 0x00
	.byte 0x15, 0x00, 0x4D, 0x00, 0x8D, 0x00, 0x22, 0x00, 0x8D, 0x00, 0x18, 0x00, 0xB3, 0x00, 0xDB, 0x00
	.byte 0x19, 0x00, 0x2D, 0x00, 0x15, 0x00, 0x4E, 0x00, 0x8D, 0x00, 0x22, 0x00, 0x8A, 0x00, 0x18, 0x00
	.byte 0xC8, 0x00, 0xBA, 0x00, 0x13, 0x00, 0x25, 0x00, 0x15, 0x00, 0x4F, 0x00, 0x8D, 0x00, 0x22, 0x00
	.byte 0x8D, 0x00, 0x18, 0x00, 0xC6, 0x00, 0xC4, 0x00, 0x19, 0x00, 0x2D, 0x00, 0x15, 0x00, 0x49, 0x00
	.byte 0x8D, 0x00, 0x22, 0x00, 0x8A, 0x00, 0x18, 0x00, 0xB7, 0x00, 0xBB, 0x00, 0x13, 0x00, 0x25, 0x00
	.byte 0x15, 0x00, 0x51, 0x00, 0x8D, 0x00, 0x22, 0x00, 0x8D, 0x00, 0x18, 0x00, 0xB3, 0x00, 0xDB, 0x00
	.byte 0x19, 0x00, 0x2D, 0x00, 0x15, 0x00, 0x4A, 0x00, 0x8D, 0x00, 0x22, 0x00, 0x8A, 0x00, 0x18, 0x00
	.byte 0xC8, 0x00, 0xBA, 0x00, 0x13, 0x00, 0x25, 0x00, 0x15, 0x00, 0x4B, 0x00, 0x8D, 0x00, 0x22, 0x00
	.byte 0x8D, 0x00, 0x18, 0x00, 0xC6, 0x00, 0xC4, 0x00, 0x19, 0x00, 0x2D, 0x00, 0x15, 0x00, 0x4C, 0x00
	.byte 0x8D, 0x00, 0x22, 0x00, 0x8A, 0x00, 0x18, 0x00, 0xB7, 0x00, 0xBB, 0x00, 0x13, 0x00, 0x25, 0x00
	@ ANALYSIS: RAW_RANGE offset=0x5DF164, size=0x190
	.global sPickupItemsLvlOpen
sPickupItemsLvlOpen:
	.byte 0x15, 0x00, 0x51, 0x00, 0x85, 0x00, 0x22, 0x00, 0x8D, 0x00, 0x18, 0x00, 0xB3, 0x00, 0xDB, 0x00
	.byte 0x19, 0x00, 0x2D, 0x00, 0x15, 0x00, 0x4A, 0x00, 0x87, 0x00, 0x22, 0x00, 0x8A, 0x00, 0x18, 0x00
	.byte 0xC8, 0x00, 0xBA, 0x00, 0x13, 0x00, 0x25, 0x00, 0x15, 0x00, 0x4B, 0x00, 0x88, 0x00, 0x22, 0x00
	.byte 0x8D, 0x00, 0x18, 0x00, 0xC6, 0x00, 0xC4, 0x00, 0x19, 0x00, 0x2D, 0x00, 0x15, 0x00, 0x4C, 0x00
	.byte 0x8D, 0x00, 0x22, 0x00, 0x8A, 0x00, 0x18, 0x00, 0xB7, 0x00, 0xBB, 0x00, 0x13, 0x00, 0x25, 0x00
	.byte 0x15, 0x00, 0x4D, 0x00, 0x86, 0x00, 0x22, 0x00, 0x8D, 0x00, 0x18, 0x00, 0xB3, 0x00, 0xDB, 0x00
	.byte 0x19, 0x00, 0x2D, 0x00, 0x15, 0x00, 0x4E, 0x00, 0x8D, 0x00, 0x22, 0x00, 0x8A, 0x00, 0x18, 0x00
	.byte 0xC8, 0x00, 0xBA, 0x00, 0x13, 0x00, 0x25, 0x00, 0x15, 0x00, 0x4F, 0x00, 0x8D, 0x00, 0x22, 0x00
	.byte 0x8D, 0x00, 0x18, 0x00, 0xC6, 0x00, 0xC4, 0x00, 0x19, 0x00, 0x2D, 0x00, 0x15, 0x00, 0x49, 0x00
	.byte 0x8D, 0x00, 0x22, 0x00, 0x8A, 0x00, 0x18, 0x00, 0xB7, 0x00, 0xBB, 0x00, 0x13, 0x00, 0x25, 0x00
	.byte 0x15, 0x00, 0x51, 0x00, 0x8D, 0x00, 0x22, 0x00, 0x8D, 0x00, 0x18, 0x00, 0xB3, 0x00, 0xDB, 0x00
	.byte 0x19, 0x00, 0x2D, 0x00, 0x15, 0x00, 0x4A, 0x00, 0x8D, 0x00, 0x22, 0x00, 0x8A, 0x00, 0x18, 0x00
	.byte 0xC8, 0x00, 0xBA, 0x00, 0x13, 0x00, 0x25, 0x00, 0x15, 0x00, 0x4B, 0x00, 0x8D, 0x00, 0x22, 0x00
	.byte 0x8D, 0x00, 0x18, 0x00, 0xC6, 0x00, 0xC4, 0x00, 0x19, 0x00, 0x2D, 0x00, 0x15, 0x00, 0x4C, 0x00
	.byte 0x8D, 0x00, 0x22, 0x00, 0x8A, 0x00, 0x18, 0x00, 0xB7, 0x00, 0xBB, 0x00, 0x13, 0x00, 0x25, 0x00
	.byte 0x15, 0x00, 0x4D, 0x00, 0x8D, 0x00, 0x22, 0x00, 0x8D, 0x00, 0x18, 0x00, 0xB3, 0x00, 0xDB, 0x00
	.byte 0x19, 0x00, 0x2D, 0x00, 0x15, 0x00, 0x4E, 0x00, 0x8D, 0x00, 0x22, 0x00, 0x8A, 0x00, 0x18, 0x00
	.byte 0xC8, 0x00, 0xBA, 0x00, 0x13, 0x00, 0x25, 0x00, 0x15, 0x00, 0x4F, 0x00, 0x8D, 0x00, 0x22, 0x00
	.byte 0x8D, 0x00, 0x18, 0x00, 0xC6, 0x00, 0xC4, 0x00, 0x19, 0x00, 0x2D, 0x00, 0x15, 0x00, 0x49, 0x00
	.byte 0x8D, 0x00, 0x22, 0x00, 0x8A, 0x00, 0x18, 0x00, 0xB7, 0x00, 0xBB, 0x00, 0x13, 0x00, 0x25, 0x00
	.byte 0x15, 0x00, 0x51, 0x00, 0x8D, 0x00, 0x22, 0x00, 0x8D, 0x00, 0x18, 0x00, 0xB3, 0x00, 0xDB, 0x00
	.byte 0x19, 0x00, 0x2D, 0x00, 0x15, 0x00, 0x4A, 0x00, 0x8D, 0x00, 0x22, 0x00, 0x8A, 0x00, 0x18, 0x00
	.byte 0xC8, 0x00, 0xBA, 0x00, 0x13, 0x00, 0x25, 0x00, 0x15, 0x00, 0x4B, 0x00, 0x8D, 0x00, 0x22, 0x00
	.byte 0x8D, 0x00, 0x18, 0x00, 0xC6, 0x00, 0xC4, 0x00, 0x19, 0x00, 0x2D, 0x00, 0x15, 0x00, 0x4C, 0x00
	.byte 0x8D, 0x00, 0x22, 0x00, 0x8A, 0x00, 0x18, 0x00, 0xB7, 0x00, 0xBB, 0x00, 0x13, 0x00, 0x25, 0x00
	@ ANALYSIS: RAW_RANGE offset=0x5DF2F4, size=0x7E
	.globl sPickupItemSlots
sPickupItemSlots: @ 0x085DF2F4
	.byte 0x1F, 0x00, 0x2E, 0x01, 0x3D, 0x02, 0x47, 0x03, 0x51, 0x04, 0x5B, 0x05, 0x5E, 0x06, 0x61, 0x07
	.byte 0x64, 0x08, 0x0F, 0x00, 0x2E, 0x01, 0x3D, 0x02, 0x47, 0x03, 0x51, 0x04, 0x5B, 0x05, 0x5E, 0x06
	.byte 0x61, 0x08, 0x64, 0x09, 0x0F, 0x00, 0x1E, 0x01, 0x3D, 0x02, 0x47, 0x03, 0x51, 0x04, 0x5B, 0x05
	.byte 0x5E, 0x06, 0x61, 0x07, 0x64, 0x08, 0x1C, 0x00, 0x2B, 0x01, 0x3A, 0x02, 0x44, 0x03, 0x4E, 0x04
	.byte 0x58, 0x05, 0x5C, 0x07, 0x60, 0x08, 0x64, 0x09, 0x0F, 0x00, 0x2B, 0x01, 0x3A, 0x02, 0x44, 0x03
	.byte 0x4E, 0x04, 0x58, 0x05, 0x5C, 0x06, 0x60, 0x07, 0x64, 0x09, 0x0F, 0x00, 0x1E, 0x01, 0x3A, 0x02
	.byte 0x44, 0x03, 0x4E, 0x04, 0x58, 0x05, 0x5C, 0x06, 0x60, 0x07, 0x64, 0x08, 0x1C, 0x00, 0x2B, 0x01
	.byte 0x3A, 0x02, 0x44, 0x03, 0x4E, 0x04, 0x58, 0x05, 0x5C, 0x06, 0x60, 0x08, 0x64, 0x09
	@ ANALYSIS: RAW_RANGE offset=0x5DF372, size=0xA
	.globl sPickupItemOffsets
sPickupItemOffsets: @ 0x085DF372
	.byte 0x00, 0x09, 0x12, 0x1B, 0x24, 0x2D, 0x36, 0x00, 0x00, 0x00
	@ ANALYSIS: RAW_RANGE offset=0x5DF37C, size=0xD8
	.globl sTrainerClassEncounterMusic
sTrainerClassEncounterMusic: @ 0x085DF37C
	.byte 0x03, 0x06, 0x00, 0x00, 0x0B, 0x06, 0x00, 0x00, 0x0D, 0x06, 0x00, 0x00, 0x0F, 0x01, 0x00, 0x00
	.byte 0x2B, 0x04, 0x00, 0x00, 0x2D, 0x01, 0x00, 0x00, 0x24, 0x09, 0x00, 0x00, 0x29, 0x04, 0x00, 0x00
	.byte 0x05, 0x05, 0x00, 0x00, 0x18, 0x04, 0x00, 0x00, 0x2F, 0x00, 0x00, 0x00, 0x2E, 0x09, 0x00, 0x00
	.byte 0x11, 0x0C, 0x00, 0x00, 0x10, 0x0B, 0x00, 0x00, 0x1E, 0x0D, 0x00, 0x00, 0x08, 0x01, 0x00, 0x00
	.byte 0x17, 0x03, 0x00, 0x00, 0x0C, 0x04, 0x00, 0x00, 0x38, 0x04, 0x00, 0x00, 0x1C, 0x03, 0x00, 0x00
	.byte 0x1A, 0x00, 0x00, 0x00, 0x19, 0x0B, 0x00, 0x00, 0x09, 0x07, 0x00, 0x00, 0x31, 0x07, 0x00, 0x00
	.byte 0x35, 0x07, 0x00, 0x00, 0x36, 0x01, 0x00, 0x00, 0x33, 0x00, 0x00, 0x00, 0x2A, 0x03, 0x00, 0x00
	.byte 0x16, 0x0D, 0x00, 0x00, 0x0E, 0x03, 0x00, 0x00, 0x15, 0x01, 0x00, 0x00, 0x14, 0x01, 0x00, 0x00
	.byte 0x2C, 0x01, 0x00, 0x00, 0x1B, 0x02, 0x00, 0x00, 0x04, 0x01, 0x00, 0x00, 0x07, 0x03, 0x00, 0x00
	.byte 0x34, 0x05, 0x00, 0x00, 0x32, 0x00, 0x00, 0x00, 0x37, 0x02, 0x00, 0x00, 0x1D, 0x04, 0x00, 0x00
	.byte 0x22, 0x09, 0x00, 0x00, 0x1F, 0x01, 0x00, 0x00, 0x25, 0x00, 0x00, 0x00, 0x0A, 0x04, 0x00, 0x00
	.byte 0x28, 0x00, 0x00, 0x00, 0x06, 0x05, 0x00, 0x00, 0x27, 0x0B, 0x00, 0x00, 0x26, 0x00, 0x00, 0x00
	.byte 0x13, 0x00, 0x00, 0x00, 0x12, 0x02, 0x00, 0x00, 0x39, 0x08, 0x00, 0x00, 0x02, 0x0B, 0x00, 0x00
	.byte 0x20, 0x01, 0x00, 0x00, 0x21, 0x00, 0x00, 0x00
	.globl sTrainerTextGroups
sTrainerTextGroups: @ 0x085DF454
	@ JP Battle Pyramid trainer-class / text-group records (2 bytes each).
	@ ANALYSIS: SOURCE_RANGE offset=0x5DF454, size=0x2A4
	@ semanticized-mass: resolved embedded ROM pointers
	.byte 0x0D, 0x03, 0x0E, 0x04, 0x10, 0x01, 0x11, 0x00, 0x03, 0x02, 0x12, 0x03, 0x0C, 0x03, 0x13, 0x03
	.byte 0x14, 0x03, 0x15, 0x02, 0x17, 0x02, 0x07, 0x02, 0x0A, 0x04, 0x19, 0x02, 0x1A, 0x02, 0x1B, 0x00
	.byte 0x1D, 0x02, 0x1E, 0x02, 0x1F, 0x03, 0x20, 0x04, 0x26, 0x00, 0x27, 0x01, 0x29, 0x04, 0x2A, 0x05
	.byte 0x09, 0x04, 0x16, 0x05, 0x2B, 0x00, 0x2D, 0x04, 0x2E, 0x02, 0x30, 0x02, 0x32, 0x02, 0x31, 0x03
	.byte 0x2F, 0x03, 0x33, 0x03, 0x34, 0x02, 0x04, 0x02, 0x35, 0x00, 0x36, 0x03, 0x37, 0x03, 0x38, 0x03
	.byte 0x1C, 0x01, 0x3A, 0x02, 0x05, 0x02, 0x42, 0x02, 0x02, 0x03, 0x44, 0x02, 0x45, 0x03, 0x47, 0x03
	.byte 0x43, 0x00, 0x00, 0x04
	.globl sExitDirectionHintTexts1
sExitDirectionHintTexts1: @ 0x085DF4B8
	.byte 0xB3, 0xD7, 0x22, 0x08, 0xD0, 0xD7, 0x22, 0x08, 0xED, 0xD7, 0x22, 0x08
	.byte 0x0A, 0xD8, 0x22, 0x08
	.globl sRemainingItemsHintTexts1
sRemainingItemsHintTexts1: @ 0x085DF4C8
	.4byte BattlePyramid_Text_ZeroItemsRemaining1 @ ROM pointer 0x0822DB1F
	.4byte BattlePyramid_Text_OneItemRemaining1 @ ROM pointer 0x0822DAFC
	.4byte BattlePyramid_Text_TwoItemsRemaining1 @ ROM pointer 0x0822DAD9
	.4byte BattlePyramid_Text_ThreeItemsRemaining1 @ ROM pointer 0x0822DAB6
	.4byte BattlePyramid_Text_FourItemsRemaining1 @ ROM pointer 0x0822DA93
	.4byte BattlePyramid_Text_FiveItemsRemaining1 @ ROM pointer 0x0822DA70
	.4byte BattlePyramid_Text_SixItemsRemaining1 @ ROM pointer 0x0822DA4D
	.4byte BattlePyramid_Text_SevenItemsRemaining1 @ ROM pointer 0x0822DA2A
	.4byte BattlePyramid_Text_EightItemsRemaining1 @ ROM pointer 0x0822DA07
	.globl sRemainingTrainersHintTexts1
sRemainingTrainersHintTexts1: @ 0x085DF4EC
	.4byte BattlePyramid_Text_ZeroTrainersRemaining1 @ ROM pointer 0x0822E3B3
	.byte 0x87, 0xE3, 0x22, 0x08
	.4byte BattlePyramid_Text_TwoTrainersRemaining1 @ ROM pointer 0x0822E35B
	.4byte BattlePyramid_Text_ThreeTrainersRemaining1 @ ROM pointer 0x0822E32C
	.4byte BattlePyramid_Text_FourTrainersRemaining1 @ ROM pointer 0x0822E2FD
	.4byte BattlePyramid_Text_FiveTrainersRemaining1 @ ROM pointer 0x0822E2CE
	.4byte BattlePyramid_Text_SixTrainersRemaining1 @ ROM pointer 0x0822E29F
	.4byte BattlePyramid_Text_SevenTrainersRemaining1 @ ROM pointer 0x0822E270
	@ ANALYSIS: POINTER_TABLE entries=4 size=0x10
	.globl sExitDirectionHintTexts2
sExitDirectionHintTexts2: @ 0x085DF50C
	.4byte BattlePyramid_Text_ExitDirectionHint2Variant1
	.4byte BattlePyramid_Text_ExitDirectionHint2Variant2
	.4byte BattlePyramid_Text_ExitDirectionHint2Variant3
	.4byte BattlePyramid_Text_ExitDirectionHint2Variant4
	.globl sRemainingItemsHintTexts2
sRemainingItemsHintTexts2: @ 0x085DF51C
	.4byte BattlePyramid_Text_ZeroItemsRemaining2 @ ROM pointer 0x0822DCD0
	.4byte BattlePyramid_Text_OneItemRemaining2 @ ROM pointer 0x0822DC9E
	.4byte BattlePyramid_Text_TwoItemsRemaining2 @ ROM pointer 0x0822DC6C
	.4byte BattlePyramid_Text_ThreeItemsRemaining2 @ ROM pointer 0x0822DC3A
	.4byte BattlePyramid_Text_FourItemsRemaining2 @ ROM pointer 0x0822DC08
	.4byte BattlePyramid_Text_FiveItemsRemaining2 @ ROM pointer 0x0822DBD6
	.4byte BattlePyramid_Text_SixItemsRemaining2 @ ROM pointer 0x0822DBA4
	.4byte BattlePyramid_Text_SevenItemsRemaining2 @ ROM pointer 0x0822DB72
	.4byte BattlePyramid_Text_EightItemsRemaining2 @ ROM pointer 0x0822DB40
	.globl sRemainingTrainersHintTexts2
sRemainingTrainersHintTexts2: @ 0x085DF540
	.4byte BattlePyramid_Text_ZeroTrainersRemaining2 @ ROM pointer 0x0822E4F1
	.4byte BattlePyramid_Text_OneTrainersRemaining2 @ ROM pointer 0x0822E4C9
	.4byte BattlePyramid_Text_TwoTrainersRemaining2 @ ROM pointer 0x0822E4A1
	.4byte BattlePyramid_Text_ThreeTrainersRemaining2 @ ROM pointer 0x0822E479
	.4byte BattlePyramid_Text_FourTrainersRemaining2 @ ROM pointer 0x0822E451
	.4byte BattlePyramid_Text_FiveTrainersRemaining2 @ ROM pointer 0x0822E429
	.4byte BattlePyramid_Text_SixTrainersRemaining2 @ ROM pointer 0x0822E401
	.4byte BattlePyramid_Text_SevenTrainersRemaining2 @ ROM pointer 0x0822E3D9
	@ ANALYSIS: POINTER_TABLE entries=4 size=0x10
	.globl sExitDirectionHintTexts3
sExitDirectionHintTexts3: @ 0x085DF560
	.4byte BattlePyramid_Text_ExitDirectionHint3Variant1
	.4byte BattlePyramid_Text_ExitDirectionHint3Variant2
	.4byte BattlePyramid_Text_ExitDirectionHint3Variant3
	.4byte BattlePyramid_Text_ExitDirectionHint3Variant4
	.globl sRemainingItemsHintTexts3
sRemainingItemsHintTexts3: @ 0x085DF570
	.4byte BattlePyramid_Text_ZeroItemsRemaining3 @ ROM pointer 0x0822DE48
	.4byte BattlePyramid_Text_OneItemRemaining3 @ ROM pointer 0x0822DE1F
	.4byte BattlePyramid_Text_TwoItemsRemaining3 @ ROM pointer 0x0822DDF6
	.4byte BattlePyramid_Text_ThreeItemsRemaining3 @ ROM pointer 0x0822DDCD
	.4byte BattlePyramid_Text_FourItemsRemaining3 @ ROM pointer 0x0822DDA4
	.4byte BattlePyramid_Text_FiveItemsRemaining3 @ ROM pointer 0x0822DD7B
	.4byte BattlePyramid_Text_SixItemsRemaining3 @ ROM pointer 0x0822DD52
	.4byte BattlePyramid_Text_SevenItemsRemaining3 @ ROM pointer 0x0822DD29
	.4byte BattlePyramid_Text_EightItemsRemaining3 @ ROM pointer 0x0822DD00
	.globl sRemainingTrainersHintTexts3
sRemainingTrainersHintTexts3: @ 0x085DF594
	.4byte BattlePyramid_Text_ZeroTrainersRemaining3 @ ROM pointer 0x0822E633
	.4byte BattlePyramid_Text_OneTrainersRemaining3 @ ROM pointer 0x0822E60A
	.4byte BattlePyramid_Text_TwoTrainersRemaining3 @ ROM pointer 0x0822E5E1
	.4byte BattlePyramid_Text_ThreeTrainersRemaining3 @ ROM pointer 0x0822E5B8
	.4byte BattlePyramid_Text_FourTrainersRemaining3 @ ROM pointer 0x0822E58F
	.4byte BattlePyramid_Text_FiveTrainersRemaining3 @ ROM pointer 0x0822E565
	.4byte BattlePyramid_Text_SixTrainersRemaining3 @ ROM pointer 0x0822E53B
	.4byte BattlePyramid_Text_SevenTrainersRemaining3 @ ROM pointer 0x0822E511
	@ ANALYSIS: POINTER_TABLE entries=4 size=0x10
	.globl sExitDirectionHintTexts4
sExitDirectionHintTexts4: @ 0x085DF5B4
	.4byte BattlePyramid_Text_ExitDirectionHint4Variant1
	.4byte BattlePyramid_Text_ExitDirectionHint4Variant2
	.4byte BattlePyramid_Text_ExitDirectionHint4Variant3
	.4byte BattlePyramid_Text_ExitDirectionHint4Variant4
	.globl sRemainingItemsHintTexts4
sRemainingItemsHintTexts4: @ 0x085DF5C4
	.4byte BattlePyramid_Text_ZeroItemsRemaining4 @ ROM pointer 0x0822DFBD
	.4byte BattlePyramid_Text_OneItemRemaining4 @ ROM pointer 0x0822DF94
	.4byte BattlePyramid_Text_TwoItemsRemaining4 @ ROM pointer 0x0822DF6B
	.4byte BattlePyramid_Text_ThreeItemsRemaining4 @ ROM pointer 0x0822DF42
	.4byte BattlePyramid_Text_FourItemsRemaining4 @ ROM pointer 0x0822DF19
	.4byte BattlePyramid_Text_FiveItemsRemaining4 @ ROM pointer 0x0822DEF0
	.4byte BattlePyramid_Text_SixItemsRemaining4 @ ROM pointer 0x0822DEC7
	.4byte BattlePyramid_Text_SevenItemsRemaining4 @ ROM pointer 0x0822DE9E
	.4byte BattlePyramid_Text_EightItemsRemaining4 @ ROM pointer 0x0822DE75
	.globl sRemainingTrainersHintTexts4
sRemainingTrainersHintTexts4: @ 0x085DF5E8
	.4byte BattlePyramid_Text_ZeroTrainersRemaining4 @ ROM pointer 0x0822E76B
	.4byte BattlePyramid_Text_OneTrainersRemaining4 @ ROM pointer 0x0822E744
	.4byte BattlePyramid_Text_TwoTrainersRemaining4 @ ROM pointer 0x0822E71D
	.4byte BattlePyramid_Text_ThreeTrainersRemaining4 @ ROM pointer 0x0822E6F6
	.4byte BattlePyramid_Text_FourTrainersRemaining4 @ ROM pointer 0x0822E6CF
	.4byte BattlePyramid_Text_FiveTrainersRemaining4 @ ROM pointer 0x0822E6A8
	.4byte BattlePyramid_Text_SixTrainersRemaining4 @ ROM pointer 0x0822E681
	.4byte BattlePyramid_Text_SevenTrainersRemaining4 @ ROM pointer 0x0822E65A
	@ ANALYSIS: POINTER_TABLE entries=4 size=0x10
	.globl sExitDirectionHintTexts5
sExitDirectionHintTexts5: @ 0x085DF608
	.4byte BattlePyramid_Text_ExitDirectionHint5Variant1
	.4byte BattlePyramid_Text_ExitDirectionHint5Variant2
	.4byte BattlePyramid_Text_ExitDirectionHint5Variant3
	.4byte BattlePyramid_Text_ExitDirectionHint5Variant4
	.globl sRemainingItemsHintTexts5
sRemainingItemsHintTexts5: @ 0x085DF618
	.4byte BattlePyramid_Text_ZeroItemsRemaining5 @ ROM pointer 0x0822E0E7
	.4byte BattlePyramid_Text_OneItemRemaining5 @ ROM pointer 0x0822E0C7
	.4byte BattlePyramid_Text_TwoItemsRemaining5 @ ROM pointer 0x0822E0A7
	.4byte BattlePyramid_Text_ThreeItemsRemaining5 @ ROM pointer 0x0822E087
	.4byte BattlePyramid_Text_FourItemsRemaining5 @ ROM pointer 0x0822E067
	.4byte BattlePyramid_Text_FiveItemsRemaining5 @ ROM pointer 0x0822E047
	.4byte BattlePyramid_Text_SixItemsRemaining5 @ ROM pointer 0x0822E027
	.4byte BattlePyramid_Text_SevenItemsRemaining5 @ ROM pointer 0x0822E007
	.4byte BattlePyramid_Text_EightItemsRemaining5 @ ROM pointer 0x0822DFE7
	.globl sRemainingTrainersHintTexts5
sRemainingTrainersHintTexts5: @ 0x085DF63C
	.4byte BattlePyramid_Text_ZeroTrainersRemaining5 @ ROM pointer 0x0822E8A9
	.4byte BattlePyramid_Text_OneTrainersRemaining5 @ ROM pointer 0x0822E880
	.4byte BattlePyramid_Text_TwoTrainersRemaining5 @ ROM pointer 0x0822E857
	.4byte BattlePyramid_Text_ThreeTrainersRemaining5 @ ROM pointer 0x0822E82E
	.4byte BattlePyramid_Text_FourTrainersRemaining5 @ ROM pointer 0x0822E805
	.4byte BattlePyramid_Text_FiveTrainersRemaining5 @ ROM pointer 0x0822E7DC
	.4byte BattlePyramid_Text_SixTrainersRemaining5 @ ROM pointer 0x0822E7B3
	.4byte BattlePyramid_Text_SevenTrainersRemaining5 @ ROM pointer 0x0822E78A
	@ ANALYSIS: POINTER_TABLE entries=4 size=0x10
	.globl sExitDirectionHintTexts6
sExitDirectionHintTexts6: @ 0x085DF65C
	.4byte BattlePyramid_Text_ExitDirectionHint6Variant1
	.4byte BattlePyramid_Text_ExitDirectionHint6Variant2
	.4byte BattlePyramid_Text_ExitDirectionHint6Variant3
	.4byte BattlePyramid_Text_ExitDirectionHint6Variant4
	.globl sRemainingItemsHintTexts6
sRemainingItemsHintTexts6: @ 0x085DF66C
	.4byte BattlePyramid_Text_ZeroItemsRemaining6 @ ROM pointer 0x0822E24B
	.4byte BattlePyramid_Text_OneItemRemaining6 @ ROM pointer 0x0822E222
	.4byte BattlePyramid_Text_TwoItemsRemaining6 @ ROM pointer 0x0822E1F9
	.4byte BattlePyramid_Text_ThreeItemsRemaining6 @ ROM pointer 0x0822E1D0
	.4byte BattlePyramid_Text_FourItemsRemaining6 @ ROM pointer 0x0822E1A7
	.4byte BattlePyramid_Text_FiveItemsRemaining6 @ ROM pointer 0x0822E17E
	.4byte BattlePyramid_Text_SixItemsRemaining6 @ ROM pointer 0x0822E155
	.4byte BattlePyramid_Text_SevenItemsRemaining6 @ ROM pointer 0x0822E12C
	.4byte BattlePyramid_Text_EightItemsRemaining6 @ ROM pointer 0x0822E103
	.globl sRemainingTrainersHintTexts6
sRemainingTrainersHintTexts6: @ 0x085DF690
	.4byte BattlePyramid_Text_ZeroTrainersRemaining6 @ ROM pointer 0x0822E981
	.4byte BattlePyramid_Text_OneTrainersRemaining6 @ ROM pointer 0x0822E969
	.4byte BattlePyramid_Text_TwoTrainersRemaining6 @ ROM pointer 0x0822E951
	.4byte BattlePyramid_Text_ThreeTrainersRemaining6 @ ROM pointer 0x0822E939
	.4byte BattlePyramid_Text_FourTrainersRemaining6 @ ROM pointer 0x0822E921
	.4byte BattlePyramid_Text_FiveTrainersRemaining6 @ ROM pointer 0x0822E909
	.4byte BattlePyramid_Text_SixTrainersRemaining6 @ ROM pointer 0x0822E8F1
	.4byte BattlePyramid_Text_SevenTrainersRemaining6 @ ROM pointer 0x0822E8D9
	@ ANALYSIS: POINTER_TABLE entries=18 size=0x48
	.globl sPostBattleHintTexts1
sPostBattleHintTexts1: @ 0x085DF6B0
	.4byte sExitDirectionHintTexts1
	.4byte sRemainingItemsHintTexts1
	.4byte sRemainingTrainersHintTexts1
	.globl sPostBattleHintTexts2
sPostBattleHintTexts2: @ 0x085DF6BC
	.4byte sExitDirectionHintTexts2
	.4byte sRemainingItemsHintTexts2
	.4byte sRemainingTrainersHintTexts2
	.globl sPostBattleHintTexts3
sPostBattleHintTexts3: @ 0x085DF6C8
	.4byte sExitDirectionHintTexts3
	.4byte sRemainingItemsHintTexts3
	.4byte sRemainingTrainersHintTexts3
	.globl sPostBattleHintTexts4
sPostBattleHintTexts4: @ 0x085DF6D4
	.4byte sExitDirectionHintTexts4
	.4byte sRemainingItemsHintTexts4
	.4byte sRemainingTrainersHintTexts4
	.globl sPostBattleHintTexts5
sPostBattleHintTexts5: @ 0x085DF6E0
	.4byte sExitDirectionHintTexts5
	.4byte sRemainingItemsHintTexts5
	.4byte sRemainingTrainersHintTexts5
	.globl sPostBattleHintTexts6
sPostBattleHintTexts6: @ 0x085DF6EC
	.4byte sExitDirectionHintTexts6
	.4byte sRemainingItemsHintTexts6
	.4byte sRemainingTrainersHintTexts6
	@ Six Battle Pyramid post-battle hint text groups.
	.globl sPostBattleTexts
sPostBattleTexts: @ 0x085DF6F8
	.4byte sPostBattleHintTexts1
	.4byte sPostBattleHintTexts2
	.4byte sPostBattleHintTexts3
	.4byte sPostBattleHintTexts4
	.4byte sPostBattleHintTexts5
	.4byte sPostBattleHintTexts6
	@ ANALYSIS: RAW_RANGE offset=0x5DF710, size=0x8
	.globl sHintTextTypes
sHintTextTypes: @ 0x085DF710
	.byte 0x03, 0x04, 0x05, 0x06, 0x07, 0x08, 0x03, 0x04
	.globl sBattlePyramidFunctions
sBattlePyramidFunctions: @ 0x085DF718
	.4byte InitPyramidChallenge
	.4byte GetBattlePyramidData
	.4byte SetBattlePyramidData
	.4byte SavePyramidChallenge
	.4byte SetBattlePyramidRewardItem
	.4byte GiveBattlePyramidRewardItem
	.4byte SeedPyramidFloor
	.4byte SetPickupItem
	.4byte HidePyramidItem
	.4byte InitPyramidFacilityTrainers
	.4byte ShowPostBattleHintText
	.4byte UpdatePyramidWinStreak
	.4byte GetInBattlePyramid
	.4byte UpdatePyramidLightRadius
	.4byte ClearPyramidPartyHeldItems
	.4byte SetPyramidFloorPalette
	.4byte BattlePyramidStartMenu
	.4byte RestorePyramidPlayerParty
	@ ANALYSIS: RAW_RANGE offset=0x5DF760, size=0xC
	.globl sShortStreakRewardItems
sShortStreakRewardItems: @ 0x085DF760
	.byte 0x3F, 0x00, 0x40, 0x00, 0x41, 0x00, 0x43, 0x00, 0x42, 0x00, 0x46, 0x00
	@ ANALYSIS: RAW_RANGE offset=0x5DF76C, size=0x12
	.globl sLongStreakRewardItems
sLongStreakRewardItems: @ 0x085DF76C
	.byte 0xB3, 0x00, 0xB4, 0x00, 0xB7, 0x00, 0xC8, 0x00, 0xB9, 0x00, 0xBB, 0x00, 0xC4, 0x00, 0xC6, 0x00
	.byte 0xBA, 0x00
	@ ANALYSIS: RAW_RANGE offset=0x5DF77E, size=0x40
	.global gBattlePyramidPositionTable
gBattlePyramidPositionTable:
	.byte 0x01, 0x04, 0xFF, 0xFF, 0x00, 0x02, 0x05, 0xFF, 0x01, 0x03, 0x06, 0xFF, 0x02, 0x07, 0xFF, 0xFF
	.byte 0x00, 0x05, 0x08, 0xFF, 0x01, 0x04, 0x06, 0x09, 0x02, 0x05, 0x07, 0x0A, 0x03, 0x06, 0x0B, 0xFF
	.byte 0x04, 0x09, 0x0C, 0xFF, 0x05, 0x08, 0x0A, 0x0D, 0x06, 0x09, 0x0B, 0x0E, 0x07, 0x0A, 0x0F, 0xFF
	.byte 0x08, 0x0D, 0xFF, 0xFF, 0x09, 0x0C, 0x0E, 0xFF, 0x0A, 0x0D, 0x0F, 0xFF, 0x0B, 0x0E, 0xFF, 0xFF
	@ ANALYSIS: RAW_RANGE offset=0x5DF7BE, size=0xA
	.globl sPickupPercentages
sPickupPercentages: @ 0x085DF7BE
	.byte 0x1E, 0x28, 0x32, 0x3C, 0x46, 0x50, 0x55, 0x5A, 0x5F, 0x64
	@ ANALYSIS: RAW_RANGE offset=0x5DF7C8, size=0xC
    .globl sBgTemplates_ItemMenu
sBgTemplates_ItemMenu:
	.byte 0xF0, 0x11, 0x00, 0x00, 0xE1, 0x01, 0x00, 0x00, 0xDE, 0x21, 0x00, 0x00
	@ ANALYSIS: SOURCE_RANGE offset=0x5DF7D4, size=0x18
    .globl sItemListMenu
sItemListMenu:
	@ semantic recovery: rodata; byte-verified against linked ROM
	@ ANALYSIS: ZERO_PADDING size=0x4
	.space 0x4, 0

	@ proven function-pointer table
	.4byte BagMenu_MoveCursorCallback
	.4byte PrintItemQuantityPlusGFX
	.byte 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x08, 0x00, 0x12, 0x30, 0x00, 0x01
	.globl sItemMenuActions
	@ confirmed contiguous ROM pointer table: 29 entries from this address
sItemMenuActions:
	@ ANALYSIS: SOURCE_RANGE offset=0x5DF7EC, size=0x78
	@ semanticized-mass: resolved embedded ROM pointers
	.4byte gText_ItemActionUse @ ROM pointer 0x085C93A3
	.4byte ItemMenu_UseOutOfBattle @ ROM pointer 0x081ACC75
	.4byte gPartyMenuActionText_Toss @ ROM pointer 0x085C93A7
	.4byte ItemMenu_Toss @ ROM pointer 0x081ACCED
	.4byte sScriptMenuText_Menu_Register @ ROM pointer 0x085C93AB
	.4byte ItemMenu_Register @ ROM pointer 0x081ACFE5
	.4byte gPartyMenuActionText_Summary @ ROM pointer 0x085C93B0
	.4byte ItemMenu_Give @ ROM pointer 0x081AD071
	.4byte gText_Exit @ ROM pointer 0x085C93C8
	.4byte ItemMenu_Cancel @ ROM pointer 0x081AD191
	.4byte gText_ItemActionUse @ ROM pointer 0x085C93A3
	.4byte ItemMenu_UseInBattle @ ROM pointer 0x081AD1D5
	.byte 0xEA, 0x93, 0x5C, 0x08
	.4byte ItemMenu_UseOutOfBattle @ ROM pointer 0x081ACC75
	.byte 0xC0, 0x93, 0x5C, 0x08
	.4byte ItemMenu_UseOutOfBattle @ ROM pointer 0x081ACC75
	.byte 0xF0, 0x93, 0x5C, 0x08
	.4byte ItemMenu_Register @ ROM pointer 0x081ACFE5
	.4byte gText_ItemActionViewTag @ ROM pointer 0x085C93B5
	.4byte ItemMenu_CheckTag @ ROM pointer 0x081AD171
	.4byte gText_PartyMenuConfirm @ ROM pointer 0x085C93BB
	.4byte Task_FadeAndCloseBagMenu @ ROM pointer 0x081AB6A5
	.4byte gText_ItemActionShow @ ROM pointer 0x085C93CC
	.4byte ItemMenu_Show @ ROM pointer 0x081ADC45
	.4byte gText_ItemActionGive @ ROM pointer 0x085C9438
	.4byte ItemMenu_GiveFavorLady @ ROM pointer 0x081ADC99
	.4byte gText_PartyMenuConfirm @ ROM pointer 0x085C93BB
	.4byte ItemMenu_ConfirmQuizLady @ ROM pointer 0x081ADCE9
	.4byte gBattleSetupData_085C93D0 @ ROM pointer 0x085C93D0
	.byte 0x00, 0x00, 0x00, 0x00
	@ ANALYSIS: RAW_RANGE offset=0x5DF864, size=0x4
    .globl sContextMenuItems_ItemsPocket
sContextMenuItems_ItemsPocket:
	.byte 0x00, 0x03, 0x01, 0x04
	@ ANALYSIS: RAW_RANGE offset=0x5DF868, size=0x4
    .globl sContextMenuItems_KeyItemsPocket
sContextMenuItems_KeyItemsPocket:
	.byte 0x00, 0x02, 0x0E, 0x04
	@ ANALYSIS: RAW_RANGE offset=0x5DF86C, size=0x4
    .globl sContextMenuItems_BallsPocket
sContextMenuItems_BallsPocket:
	.byte 0x03, 0x0E, 0x01, 0x04
	@ ANALYSIS: RAW_RANGE offset=0x5DF870, size=0x4
    .globl sContextMenuItems_TmHmPocket
sContextMenuItems_TmHmPocket:
	.byte 0x00, 0x03, 0x0E, 0x04
	@ ANALYSIS: RAW_RANGE offset=0x5DF874, size=0x6
    .globl sContextMenuItems_BerriesPocket
sContextMenuItems_BerriesPocket:
	.byte 0x09, 0x0E, 0x00, 0x03, 0x01, 0x04
	@ ANALYSIS: RAW_RANGE offset=0x5DF87A, size=0x2
    .globl sContextMenuItems_BattleUse
sContextMenuItems_BattleUse:
	.byte 0x05, 0x04
	@ ANALYSIS: RAW_RANGE offset=0x5DF87C, size=0x2
    .globl sContextMenuItems_Give
sContextMenuItems_Give:
	.byte 0x03, 0x04
    .globl sContextMenuItems_Cancel
sContextMenuItems_Cancel:
	.space 0x1, 0x04
	@ ANALYSIS: RAW_RANGE offset=0x5DF87F, size=0x4
    .globl sContextMenuItems_BerryBlenderCrush
sContextMenuItems_BerryBlenderCrush:
	.byte 0x0A, 0x09, 0x0E, 0x04
	@ ANALYSIS: RAW_RANGE offset=0x5DF883, size=0x2
    .globl sContextMenuItems_Apprentice
sContextMenuItems_Apprentice:
	.byte 0x0B, 0x04
	@ ANALYSIS: RAW_RANGE offset=0x5DF885, size=0x2
    .globl sContextMenuItems_FavorLady
sContextMenuItems_FavorLady:
	.byte 0x0C, 0x04
	@ ANALYSIS: RAW_RANGE offset=0x5DF887, size=0x5
    .globl sContextMenuItems_QuizLady
sContextMenuItems_QuizLady:
	.byte 0x0D, 0x04, 0x00, 0x00, 0x00
    .globl sContextMenuFuncs
sContextMenuFuncs:
	.4byte Task_ItemContext_Normal
	.4byte Task_ItemContext_Normal
	.4byte item_menu_type_2
	.4byte DisplaySellItemAskString
	.4byte Task_FadeAndCloseBagMenu
	.4byte Task_ItemContext_Normal
	.4byte DisplayDepositItemAskString
	.4byte Task_ItemContext_Normal
	.4byte Task_ItemContext_Normal
	.4byte Task_ItemContext_Normal
	.4byte NULL
	.4byte item_menu_type_b
    .globl sYesNoTossFunctions
sYesNoTossFunctions:
	.4byte BagMenu_ConfirmToss
	.4byte BagMenu_CancelToss
    .globl sYesNoSellItemFunctions
sYesNoSellItemFunctions:
	.4byte BagMenu_ConfirmSell
	.4byte BagMenu_CancelSell
	@ ANALYSIS: RAW_RANGE offset=0x5DF8CC, size=0x10
    .globl sBagScrollArrowsTemplate
sBagScrollArrowsTemplate:
	.byte 0x00, 0x1C, 0x10, 0x01, 0x64, 0x10, 0xFF, 0xFF, 0xFF, 0xFF, 0x6F, 0x00, 0x6F, 0x00, 0x00, 0x00
	@ ANALYSIS: RAW_RANGE offset=0x5DF8DC, size=0xC0
    .globl sRegisteredSelect_Gfx
sRegisteredSelect_Gfx:
	.byte 0xAA, 0xAA, 0xAA, 0xAA, 0xAA, 0xAA, 0xAA, 0xAA, 0xAA, 0x1A, 0x11, 0x11, 0xAA, 0x11, 0x55, 0x55
	.byte 0x1A, 0x51, 0x15, 0x51, 0x1A, 0x55, 0x15, 0x55, 0x1A, 0x55, 0x15, 0x55, 0x1A, 0x55, 0x15, 0x51
	.byte 0xAA, 0xAA, 0xAA, 0xAA, 0xAA, 0xAA, 0xAA, 0xAA, 0x11, 0x11, 0x11, 0x11, 0x55, 0x55, 0x55, 0x55
	.byte 0x11, 0x15, 0x55, 0x55, 0x51, 0x15, 0x55, 0x15, 0x51, 0x15, 0x55, 0x11, 0x11, 0x15, 0x55, 0x11
	.byte 0xAA, 0xAA, 0xAA, 0xAA, 0xAA, 0xAA, 0xAA, 0xAA, 0x11, 0x11, 0xA1, 0xAA, 0x55, 0x55, 0x11, 0xAA
	.byte 0x11, 0x51, 0x15, 0xA1, 0x11, 0x11, 0x55, 0xA1, 0x11, 0x11, 0x51, 0xA1, 0x11, 0x11, 0x51, 0xA1
	.byte 0x1A, 0x55, 0x55, 0x51, 0x1A, 0x55, 0x55, 0x51, 0x1A, 0x51, 0x15, 0x51, 0xAA, 0x11, 0x55, 0x55
	.byte 0xAA, 0x1A, 0x11, 0x11, 0xAA, 0xAA, 0xAA, 0xAA, 0xAA, 0xAA, 0xAA, 0xAA, 0xAA, 0xAA, 0xAA, 0xAA
	.byte 0x51, 0x15, 0x55, 0x11, 0x51, 0x15, 0x55, 0x15, 0x11, 0x15, 0x51, 0x55, 0x55, 0x55, 0x55, 0x55
	.byte 0x11, 0x11, 0x11, 0x11, 0xAA, 0xAA, 0xAA, 0xAA, 0xAA, 0xAA, 0xAA, 0xAA, 0xAA, 0xAA, 0xAA, 0xAA
	.byte 0x11, 0x11, 0x51, 0xA1, 0x11, 0x11, 0x55, 0xA1, 0x11, 0x51, 0x15, 0xA1, 0x55, 0x55, 0x11, 0xAA
	.byte 0x11, 0x11, 0xA1, 0xAA, 0xAA, 0xAA, 0xAA, 0xAA, 0xAA, 0xAA, 0xAA, 0xAA, 0xAA, 0xAA, 0xAA, 0xAA
	@ ANALYSIS: RAW_RANGE offset=0x5DF99C, size=0x80
    .globl gBagMenuHMIcon_Gfx
gBagMenuHMIcon_Gfx:
	.byte 0xAA, 0xAA, 0xAA, 0xAA, 0xAA, 0xAA, 0xAA, 0xAA, 0x19, 0x11, 0x11, 0x11, 0x11, 0x11, 0x11, 0x11
	.byte 0x11, 0x11, 0x11, 0x11, 0xF1, 0xFF, 0xFB, 0xFF, 0xB1, 0xBF, 0xBB, 0xBB, 0xF1, 0xBB, 0xFF, 0xFB
	.byte 0xAA, 0xAA, 0xAA, 0xAA, 0xAA, 0xAA, 0xAA, 0xAA, 0x11, 0x11, 0x11, 0x91, 0xBF, 0xBF, 0x11, 0x11
	.byte 0xBF, 0xBF, 0x11, 0x11, 0xFF, 0xBB, 0xBF, 0x11, 0xBF, 0x1B, 0xBF, 0x11, 0x1B, 0xF1, 0x1B, 0x11
	.byte 0xF1, 0x1B, 0xBF, 0xBF, 0xF1, 0x1B, 0xBF, 0xBF, 0xF1, 0x1B, 0xBF, 0xBF, 0xB1, 0xFF, 0xBB, 0xFB
	.byte 0x11, 0xBB, 0x1B, 0xB1, 0x19, 0x11, 0x11, 0x11, 0xAA, 0xAA, 0xAA, 0xAA, 0xAA, 0xAA, 0xAA, 0xAA
	.byte 0x1B, 0xF1, 0x1B, 0x11, 0x11, 0xF1, 0xBF, 0xBF, 0x11, 0xBF, 0xBF, 0xBF, 0xBF, 0xBF, 0xFB, 0xBB
	.byte 0xBB, 0xBB, 0xB1, 0x1B, 0x11, 0x11, 0x11, 0x91, 0xAA, 0xAA, 0xAA, 0xAA, 0xAA, 0xAA, 0xAA, 0xAA
	@ ANALYSIS: RAW_RANGE offset=0x5DFA1C, size=0x10
    .globl sFontColorTable
sFontColorTable:
	.byte 0x00, 0x01, 0x03, 0x00, 0x01, 0x04, 0x00, 0x03, 0x06, 0x02, 0x01, 0x03, 0x00, 0x0E, 0x0A, 0x00
	@ ANALYSIS: RAW_RANGE offset=0x5DFA2C, size=0x38
    .globl sDefaultBagWindows
sDefaultBagWindows:
	.byte 0x00, 0x0E, 0x02, 0x0F, 0x10, 0x01, 0x27, 0x00, 0x00, 0x01, 0x0D, 0x0C, 0x06, 0x01, 0x17, 0x01
	.byte 0x00, 0x04, 0x01, 0x08, 0x02, 0x01, 0x8F, 0x01, 0x00, 0x02, 0x0D, 0x04, 0x06, 0x0C, 0x5F, 0x01
	.byte 0x00, 0x07, 0x0D, 0x04, 0x06, 0x0C, 0x77, 0x01, 0x01, 0x04, 0x0F, 0x16, 0x04, 0x0F, 0x9F, 0x01
	.byte 0xFF, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
	@ ANALYSIS: RAW_RANGE offset=0x5DFA64, size=0x50
    .globl sContextMenuWindowTemplates
sContextMenuWindowTemplates:
	.byte 0x01, 0x18, 0x11, 0x05, 0x02, 0x0F, 0xF7, 0x01, 0x01, 0x18, 0x0F, 0x05, 0x04, 0x0F, 0xF7, 0x01
	.byte 0x01, 0x11, 0x0F, 0x0C, 0x04, 0x0F, 0xF7, 0x01, 0x01, 0x11, 0x0D, 0x0C, 0x06, 0x0F, 0xF7, 0x01
	.byte 0x01, 0x04, 0x0F, 0x16, 0x04, 0x0F, 0x9F, 0x01, 0x01, 0x18, 0x0F, 0x05, 0x04, 0x0F, 0xF7, 0x01
	.byte 0x01, 0x15, 0x09, 0x05, 0x04, 0x0F, 0xF7, 0x01, 0x01, 0x18, 0x11, 0x05, 0x02, 0x0F, 0xF7, 0x01
	.byte 0x01, 0x10, 0x0B, 0x0C, 0x02, 0x0F, 0x23, 0x02, 0x01, 0x01, 0x01, 0x0C, 0x02, 0x0F, 0x0B, 0x02
	.globl sScrollIndicatorTemplates
sScrollIndicatorTemplates: @ 0x085DFAB4
	@ 4 scroll-arrow animation/bounce settings records.
	.byte 0x00, 0x02, 0x08, 0x00, 0x01, 0x02, 0xF8, 0xFF, 0x12, 0x02, 0x08, 0x00, 0x13, 0x02, 0xF8, 0xFF
	.if (. - sScrollIndicatorTemplates) != 0x10
	.error "sScrollIndicatorTemplates size mismatch"
	.endif
	.globl sOamData_ScrollArrowIndicator
sOamData_ScrollArrowIndicator: @ 0x085DFAC4
	@ struct OamData for scroll indicator arrow.
	.byte 0x00, 0x00, 0x00, 0x40, 0x00, 0x00, 0x00, 0x00
	.if (. - sOamData_ScrollArrowIndicator) != 0x8
	.error "sOamData_ScrollArrowIndicator size mismatch"
	.endif
	.globl sSpriteAnim_ScrollArrowIndicator0
sSpriteAnim_ScrollArrowIndicator0: @ 0x085DFACC
	@ union AnimCmd[]
	.byte 0x00, 0x00, 0x1E, 0x00, 0xFF, 0xFF, 0x00, 0x00
	.if (. - sSpriteAnim_ScrollArrowIndicator0) != 0x8
	.error "sSpriteAnim_ScrollArrowIndicator0 size mismatch"
	.endif
	.globl sSpriteAnim_ScrollArrowIndicator1
sSpriteAnim_ScrollArrowIndicator1: @ 0x085DFAD4
	@ union AnimCmd[]
	.byte 0x00, 0x00, 0x5E, 0x00, 0xFF, 0xFF, 0x00, 0x00
	.if (. - sSpriteAnim_ScrollArrowIndicator1) != 0x8
	.error "sSpriteAnim_ScrollArrowIndicator1 size mismatch"
	.endif
	.globl sSpriteAnim_ScrollArrowIndicator2
sSpriteAnim_ScrollArrowIndicator2: @ 0x085DFADC
	@ union AnimCmd[]
	.byte 0x04, 0x00, 0x1E, 0x00, 0xFF, 0xFF, 0x00, 0x00
	.if (. - sSpriteAnim_ScrollArrowIndicator2) != 0x8
	.error "sSpriteAnim_ScrollArrowIndicator2 size mismatch"
	.endif
	.globl sSpriteAnim_ScrollArrowIndicator3
sSpriteAnim_ScrollArrowIndicator3: @ 0x085DFAE4
	@ union AnimCmd[]
	.byte 0x04, 0x00, 0x9E, 0x00, 0xFF, 0xFF, 0x00, 0x00
	.if (. - sSpriteAnim_ScrollArrowIndicator3) != 0x8
	.error "sSpriteAnim_ScrollArrowIndicator3 size mismatch"
	.endif
	.globl sSpriteAnimTable_ScrollArrowIndicator
sSpriteAnimTable_ScrollArrowIndicator: @ 0x085DFAEC
	.4byte sSpriteAnim_ScrollArrowIndicator0
	.4byte sSpriteAnim_ScrollArrowIndicator1
	.4byte sSpriteAnim_ScrollArrowIndicator2
	.4byte sSpriteAnim_ScrollArrowIndicator3
	.if (. - sSpriteAnimTable_ScrollArrowIndicator) != 0x10
	.error "sSpriteAnimTable_ScrollArrowIndicator size mismatch"
	.endif
	.globl sSpriteTemplate_ScrollArrowIndicator
sSpriteTemplate_ScrollArrowIndicator: @ 0x085DFAFC
	@ struct SpriteTemplate
	.2byte 0, 0 @ tileTag, paletteTag
	.4byte sOamData_ScrollArrowIndicator
	.4byte sSpriteAnimTable_ScrollArrowIndicator
	.4byte 0 @ images
	.4byte gDummySpriteAffineAnimTable
	.4byte SpriteCallback_ScrollIndicatorArrow
	.if (. - sSpriteTemplate_ScrollArrowIndicator) != 0x18
	.error "sSpriteTemplate_ScrollArrowIndicator size mismatch"
	.endif
	.globl sSubsprites_RedOutline
	.globl sSubsprite_RedOutline1
sSubsprites_RedOutline: @ 0x085DFB14
sSubsprite_RedOutline1:
	@ Eight struct Subsprite records forming the red outline cursor.
	.byte 0x00, 0x00, 0x00, 0x00
	.globl sSubsprite_RedOutline2
sSubsprite_RedOutline2: @ 0x085DFB18
	.byte 0x00, 0x00, 0x10, 0x00
	.globl sSubsprite_RedOutline3
sSubsprite_RedOutline3: @ 0x085DFB1C
	.byte 0x00, 0x00, 0x20, 0x00
	.globl sSubsprite_RedOutline4
sSubsprite_RedOutline4: @ 0x085DFB20
	.byte 0x00, 0x00, 0x30, 0x00
	.globl sSubsprite_RedOutline5
sSubsprite_RedOutline5: @ 0x085DFB24
	.byte 0x00, 0x00, 0x40, 0x00
	.globl sSubsprite_RedOutline6
sSubsprite_RedOutline6: @ 0x085DFB28
	.byte 0x00, 0x00, 0x50, 0x00
	.globl sSubsprite_RedOutline7
sSubsprite_RedOutline7: @ 0x085DFB2C
	.byte 0x00, 0x00, 0x60, 0x00
	.globl sSubsprite_RedOutline8
sSubsprite_RedOutline8: @ 0x085DFB30
	.byte 0x00, 0x00, 0x70, 0x00
	.if (. - sSubsprites_RedOutline) != 0x20
	.error "sSubsprites_RedOutline size mismatch"
	.endif
	.globl sOamData_RedArrowCursor
sOamData_RedArrowCursor: @ 0x085DFB34
	@ struct OamData for the red arrow cursor.
	.byte 0x00, 0x00, 0x00, 0x40, 0x00, 0x00, 0x00, 0x00
	.if (. - sOamData_RedArrowCursor) != 0x8
	.error "sOamData_RedArrowCursor size mismatch"
	.endif
	.globl sSpriteAnim_RedArrowCursor
sSpriteAnim_RedArrowCursor: @ 0x085DFB3C
	@ union AnimCmd[]
	.byte 0x00, 0x00, 0x1E, 0x00, 0xFF, 0xFF, 0x00, 0x00
	.if (. - sSpriteAnim_RedArrowCursor) != 0x8
	.error "sSpriteAnim_RedArrowCursor size mismatch"
	.endif
	.globl sSpriteAnimTable_RedArrowCursor
sSpriteAnimTable_RedArrowCursor: @ 0x085DFB44
	.4byte sSpriteAnim_RedArrowCursor
	.if (. - sSpriteAnimTable_RedArrowCursor) != 0x4
	.error "sSpriteAnimTable_RedArrowCursor size mismatch"
	.endif
	.globl sSpriteTemplate_RedArrowCursor
sSpriteTemplate_RedArrowCursor: @ 0x085DFB48
	@ struct SpriteTemplate
	.2byte 0, 0 @ tileTag, paletteTag
	.4byte sOamData_RedArrowCursor
	.4byte sSpriteAnimTable_RedArrowCursor
	.4byte 0 @ images
	.4byte gDummySpriteAffineAnimTable
	.4byte SpriteCallback_RedArrowCursor
	.if (. - sSpriteTemplate_RedArrowCursor) != 0x18
	.error "sSpriteTemplate_RedArrowCursor size mismatch"
	.endif
	.globl sRedInterface_Pal
sRedInterface_Pal: @ 0x085DFB60
	@ 16-color palette shared by list-menu cursor graphics.
	.2byte 0x628E, 0x015F, 0x0090, 0x7C1F, 0x7C1F, 0x7C1F, 0x7C1F, 0x7C1F
	.2byte 0x7C1F, 0x7C1F, 0x7C1F, 0x7C1F, 0x7C1F, 0x7C1F, 0x7C1F, 0x7C1F
	.if (. - sRedInterface_Pal) != 0x20
	.error "sRedInterface_Pal size mismatch"
	.endif
	.globl gScrollIndicatorArrow_Gfx
	@ confirmed GBA LZ77 stream: compressed=0x6E, decompressed=0x100
gScrollIndicatorArrow_Gfx:
	@ ANALYSIS: SEMANTIC_NUMERIC_GRAPHICS_ASSET
	@ ANALYSIS: 1 exact LZ77 asset extracted from this former raw block; non-LZ residual bytes remain literal
	.incbin "build/graphics/list_menu/scroll_indicator_arrow_rom_exact.4bpp.lz"
	.byte 0x00, 0x00
	.globl gListMenuRedOutlineCursor_Gfx
	@ confirmed GBA LZ77 stream: compressed=0x40, decompressed=0x100
gListMenuRedOutlineCursor_Gfx:
	@ ANALYSIS: 1 exact LZ77 asset extracted from this former raw block; non-LZ residual bytes remain literal
	.incbin "build/graphics/list_menu/red_outline_cursor_rom_exact.4bpp.lz"
	.globl gListMenuRedArrowCursor_Gfx
	@ confirmed GBA LZ77 stream: compressed=0x43, decompressed=0x80
gListMenuRedArrowCursor_Gfx:
	@ ANALYSIS: SEMANTIC_NUMERIC_GRAPHICS_ASSET
	@ ANALYSIS: 1 exact LZ77 asset extracted from this former raw block; non-LZ residual bytes remain literal
	.incbin "build/graphics/list_menu/red_arrow_cursor_rom_exact.4bpp.lz"
	.byte 0x00
	@ ANALYSIS: RAW_RANGE offset=0x5DFC74, size=0x4E
	.byte 0x02, 0x02, 0x03, 0x02, 0x01, 0x03, 0x02, 0x03, 0x05, 0x04, 0x06, 0x04, 0x04, 0x05, 0x05, 0x05
	.byte 0x04, 0x06, 0x05, 0x06, 0x00, 0x07, 0x01, 0x07, 0x04, 0x08, 0x05, 0x08, 0x0B, 0x09, 0x0C, 0x09
	.byte 0x05, 0x0A, 0x06, 0x0A, 0x05, 0x0B, 0x06, 0x0B, 0x02, 0x0C, 0x03, 0x0C, 0x06, 0x0D, 0x07, 0x0D
	.byte 0x03, 0x0E, 0x04, 0x0E, 0x02, 0x0F, 0x03, 0x0F, 0x0C, 0x10, 0x0D, 0x10, 0x0A, 0x10, 0x0E, 0x10
	.byte 0x35, 0x1A, 0x36, 0x1A, 0x18, 0x19, 0x19, 0x19, 0x1A, 0x19, 0x1B, 0x19, 0xFF, 0xFF
	@ ANALYSIS: RAW_RANGE offset=0x5DFCC2, size=0x4
	.byte 0x05, 0x1A, 0xFF, 0xFF
	.space 0x2, 0xFF
	@ confirmed contiguous ROM pointer table: 756 entries from this address
sPointerTable_085DFCC8:
	.globl gItemIconTable
gItemIconTable:
	@ BEGIN SEMANTIC ITEM ICON TABLE
	@ 378 item rows / 756 pointers / 0xBD0 bytes.
	@ Semantic mapping matches pinned pret/pokeemerald item_icon_table.h.
	@ JP pointer values were verified against the exact item-icon manifest and baserom.
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_NONE
	.4byte gItemIcon_MasterBall, gItemIconPalette_MasterBall @ ITEM_MASTER_BALL
	.4byte gItemIcon_UltraBall, gItemIconPalette_UltraBall @ ITEM_ULTRA_BALL
	.4byte gItemIcon_GreatBall, gItemIconPalette_GreatBall @ ITEM_GREAT_BALL
	.4byte gItemIcon_PokeBall, gItemIconPalette_PokeBall @ ITEM_POKE_BALL
	.4byte gItemIcon_SafariBall, gItemIconPalette_SafariBall @ ITEM_SAFARI_BALL
	.4byte gItemIcon_NetBall, gItemIconPalette_NetBall @ ITEM_NET_BALL
	.4byte gItemIcon_DiveBall, gItemIconPalette_DiveBall @ ITEM_DIVE_BALL
	.4byte gItemIcon_NestBall, gItemIconPalette_NestBall @ ITEM_NEST_BALL
	.4byte gItemIcon_RepeatBall, gItemIconPalette_RepeatBall @ ITEM_REPEAT_BALL
	.4byte gItemIcon_TimerBall, gItemIconPalette_RepeatBall @ ITEM_TIMER_BALL
	.4byte gItemIcon_LuxuryBall, gItemIconPalette_LuxuryBall @ ITEM_LUXURY_BALL
	.4byte gItemIcon_PremierBall, gItemIconPalette_LuxuryBall @ ITEM_PREMIER_BALL
	.4byte gItemIcon_Potion, gItemIconPalette_Potion @ ITEM_POTION
	.4byte gItemIcon_Antidote, gItemIconPalette_Antidote @ ITEM_ANTIDOTE
	.4byte gItemIcon_StatusHeal, gItemIconPalette_BurnHeal @ ITEM_BURN_HEAL
	.4byte gItemIcon_StatusHeal, gItemIconPalette_IceHeal @ ITEM_ICE_HEAL
	.4byte gItemIcon_StatusHeal, gItemIconPalette_Awakening @ ITEM_AWAKENING
	.4byte gItemIcon_StatusHeal, gItemIconPalette_ParalyzeHeal @ ITEM_PARALYZE_HEAL
	.4byte gItemIcon_LargePotion, gItemIconPalette_FullRestore @ ITEM_FULL_RESTORE
	.4byte gItemIcon_LargePotion, gItemIconPalette_MaxPotion @ ITEM_MAX_POTION
	.4byte gItemIcon_Potion, gItemIconPalette_HyperPotion @ ITEM_HYPER_POTION
	.4byte gItemIcon_Potion, gItemIconPalette_SuperPotion @ ITEM_SUPER_POTION
	.4byte gItemIcon_FullHeal, gItemIconPalette_FullHeal @ ITEM_FULL_HEAL
	.4byte gItemIcon_Revive, gItemIconPalette_Revive @ ITEM_REVIVE
	.4byte gItemIcon_MaxRevive, gItemIconPalette_Revive @ ITEM_MAX_REVIVE
	.4byte gItemIcon_FreshWater, gItemIconPalette_FreshWater @ ITEM_FRESH_WATER
	.4byte gItemIcon_SodaPop, gItemIconPalette_SodaPop @ ITEM_SODA_POP
	.4byte gItemIcon_Lemonade, gItemIconPalette_Lemonade @ ITEM_LEMONADE
	.4byte gItemIcon_MoomooMilk, gItemIconPalette_MoomooMilk @ ITEM_MOOMOO_MILK
	.4byte gItemIcon_Powder, gItemIconPalette_EnergyPowder @ ITEM_ENERGY_POWDER
	.4byte gItemIcon_EnergyRoot, gItemIconPalette_EnergyRoot @ ITEM_ENERGY_ROOT
	.4byte gItemIcon_Powder, gItemIconPalette_HealPowder @ ITEM_HEAL_POWDER
	.4byte gItemIcon_RevivalHerb, gItemIconPalette_RevivalHerb @ ITEM_REVIVAL_HERB
	.4byte gItemIcon_Ether, gItemIconPalette_Ether @ ITEM_ETHER
	.4byte gItemIcon_Ether, gItemIconPalette_MaxEther @ ITEM_MAX_ETHER
	.4byte gItemIcon_Ether, gItemIconPalette_Elixir @ ITEM_ELIXIR
	.4byte gItemIcon_Ether, gItemIconPalette_MaxElixir @ ITEM_MAX_ELIXIR
	.4byte gItemIcon_LavaCookie, gItemIconPalette_LavaCookieAndLetter @ ITEM_LAVA_COOKIE
	.4byte gItemIcon_Flute, gItemIconPalette_BlueFlute @ ITEM_BLUE_FLUTE
	.4byte gItemIcon_Flute, gItemIconPalette_YellowFlute @ ITEM_YELLOW_FLUTE
	.4byte gItemIcon_Flute, gItemIconPalette_RedFlute @ ITEM_RED_FLUTE
	.4byte gItemIcon_Flute, gItemIconPalette_BlackFlute @ ITEM_BLACK_FLUTE
	.4byte gItemIcon_Flute, gItemIconPalette_WhiteFlute @ ITEM_WHITE_FLUTE
	.4byte gItemIcon_BerryJuice, gItemIconPalette_BerryJuice @ ITEM_BERRY_JUICE
	.4byte gItemIcon_SacredAsh, gItemIconPalette_SacredAsh @ ITEM_SACRED_ASH
	.4byte gItemIcon_Powder, gItemIconPalette_ShoalSalt @ ITEM_SHOAL_SALT
	.4byte gItemIcon_ShoalShell, gItemIconPalette_Shell @ ITEM_SHOAL_SHELL
	.4byte gItemIcon_Shard, gItemIconPalette_RedShard @ ITEM_RED_SHARD
	.4byte gItemIcon_Shard, gItemIconPalette_BlueShard @ ITEM_BLUE_SHARD
	.4byte gItemIcon_Shard, gItemIconPalette_YellowShard @ ITEM_YELLOW_SHARD
	.4byte gItemIcon_Shard, gItemIconPalette_GreenShard @ ITEM_GREEN_SHARD
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_034
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_035
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_036
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_037
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_038
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_039
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_03A
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_03B
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_03C
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_03D
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_03E
	.4byte gItemIcon_HPUp, gItemIconPalette_HPUp @ ITEM_HP_UP
	.4byte gItemIcon_Vitamin, gItemIconPalette_Protein @ ITEM_PROTEIN
	.4byte gItemIcon_Vitamin, gItemIconPalette_Iron @ ITEM_IRON
	.4byte gItemIcon_Vitamin, gItemIconPalette_Carbos @ ITEM_CARBOS
	.4byte gItemIcon_Vitamin, gItemIconPalette_Calcium @ ITEM_CALCIUM
	.4byte gItemIcon_RareCandy, gItemIconPalette_RareCandy @ ITEM_RARE_CANDY
	.4byte gItemIcon_PPUp, gItemIconPalette_PPUp @ ITEM_PP_UP
	.4byte gItemIcon_Vitamin, gItemIconPalette_Zinc @ ITEM_ZINC
	.4byte gItemIcon_PPMax, gItemIconPalette_PPMax @ ITEM_PP_MAX
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_048
	.4byte gItemIcon_BattleStatItem, gItemIconPalette_GuardSpec @ ITEM_GUARD_SPEC
	.4byte gItemIcon_BattleStatItem, gItemIconPalette_DireHit @ ITEM_DIRE_HIT
	.4byte gItemIcon_BattleStatItem, gItemIconPalette_XAttack @ ITEM_X_ATTACK
	.4byte gItemIcon_BattleStatItem, gItemIconPalette_XDefend @ ITEM_X_DEFEND
	.4byte gItemIcon_BattleStatItem, gItemIconPalette_XSpeed @ ITEM_X_SPEED
	.4byte gItemIcon_BattleStatItem, gItemIconPalette_XAccuracy @ ITEM_X_ACCURACY
	.4byte gItemIcon_BattleStatItem, gItemIconPalette_XSpecial @ ITEM_X_SPECIAL
	.4byte gItemIcon_PokeDoll, gItemIconPalette_PokeDoll @ ITEM_POKE_DOLL
	.4byte gItemIcon_FluffyTail, gItemIconPalette_FluffyTail @ ITEM_FLUFFY_TAIL
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_052
	.4byte gItemIcon_Repel, gItemIconPalette_SuperRepel @ ITEM_SUPER_REPEL
	.4byte gItemIcon_Repel, gItemIconPalette_MaxRepel @ ITEM_MAX_REPEL
	.4byte gItemIcon_EscapeRope, gItemIconPalette_EscapeRope @ ITEM_ESCAPE_ROPE
	.4byte gItemIcon_Repel, gItemIconPalette_Repel @ ITEM_REPEL
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_057
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_058
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_059
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_05A
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_05B
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_05C
	.4byte gItemIcon_SunStone, gItemIconPalette_SunStone @ ITEM_SUN_STONE
	.4byte gItemIcon_MoonStone, gItemIconPalette_MoonStone @ ITEM_MOON_STONE
	.4byte gItemIcon_FireStone, gItemIconPalette_FireStone @ ITEM_FIRE_STONE
	.4byte gItemIcon_ThunderStone, gItemIconPalette_ThunderStone @ ITEM_THUNDER_STONE
	.4byte gItemIcon_WaterStone, gItemIconPalette_WaterStone @ ITEM_WATER_STONE
	.4byte gItemIcon_LeafStone, gItemIconPalette_LeafStone @ ITEM_LEAF_STONE
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_063
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_064
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_065
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_066
	.4byte gItemIcon_TinyMushroom, gItemIconPalette_Mushroom @ ITEM_TINY_MUSHROOM
	.4byte gItemIcon_BigMushroom, gItemIconPalette_Mushroom @ ITEM_BIG_MUSHROOM
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_069
	.4byte gItemIcon_Pearl, gItemIconPalette_Pearl @ ITEM_PEARL
	.4byte gItemIcon_BigPearl, gItemIconPalette_Pearl @ ITEM_BIG_PEARL
	.4byte gItemIcon_Stardust, gItemIconPalette_Star @ ITEM_STARDUST
	.4byte gItemIcon_StarPiece, gItemIconPalette_Star @ ITEM_STAR_PIECE
	.4byte gItemIcon_Nugget, gItemIconPalette_Nugget @ ITEM_NUGGET
	.4byte gItemIcon_HeartScale, gItemIconPalette_HeartScale @ ITEM_HEART_SCALE
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_070
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_071
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_072
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_073
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_074
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_075
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_076
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_077
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_078
	.4byte gItemIcon_OrangeMail, gItemIconPalette_OrangeMail @ ITEM_ORANGE_MAIL
	.4byte gItemIcon_HarborMail, gItemIconPalette_HarborMail @ ITEM_HARBOR_MAIL
	.4byte gItemIcon_GlitterMail, gItemIconPalette_GlitterMail @ ITEM_GLITTER_MAIL
	.4byte gItemIcon_MechMail, gItemIconPalette_MechMail @ ITEM_MECH_MAIL
	.4byte gItemIcon_WoodMail, gItemIconPalette_WoodMail @ ITEM_WOOD_MAIL
	.4byte gItemIcon_WaveMail, gItemIconPalette_WaveMail @ ITEM_WAVE_MAIL
	.4byte gItemIcon_BeadMail, gItemIconPalette_BeadMail @ ITEM_BEAD_MAIL
	.4byte gItemIcon_ShadowMail, gItemIconPalette_ShadowMail @ ITEM_SHADOW_MAIL
	.4byte gItemIcon_TropicMail, gItemIconPalette_TropicMail @ ITEM_TROPIC_MAIL
	.4byte gItemIcon_DreamMail, gItemIconPalette_DreamMail @ ITEM_DREAM_MAIL
	.4byte gItemIcon_FabMail, gItemIconPalette_FabMail @ ITEM_FAB_MAIL
	.4byte gItemIcon_RetroMail, gItemIconPalette_RetroMail @ ITEM_RETRO_MAIL
	.4byte gItemIcon_CheriBerry, gItemIconPalette_CheriBerry @ ITEM_CHERI_BERRY
	.4byte gItemIcon_ChestoBerry, gItemIconPalette_ChestoBerry @ ITEM_CHESTO_BERRY
	.4byte gItemIcon_PechaBerry, gItemIconPalette_PechaBerry @ ITEM_PECHA_BERRY
	.4byte gItemIcon_RawstBerry, gItemIconPalette_RawstBerry @ ITEM_RAWST_BERRY
	.4byte gItemIcon_AspearBerry, gItemIconPalette_AspearBerry @ ITEM_ASPEAR_BERRY
	.4byte gItemIcon_LeppaBerry, gItemIconPalette_LeppaBerry @ ITEM_LEPPA_BERRY
	.4byte gItemIcon_OranBerry, gItemIconPalette_OranBerry @ ITEM_ORAN_BERRY
	.4byte gItemIcon_PersimBerry, gItemIconPalette_PersimBerry @ ITEM_PERSIM_BERRY
	.4byte gItemIcon_LumBerry, gItemIconPalette_LumBerry @ ITEM_LUM_BERRY
	.4byte gItemIcon_SitrusBerry, gItemIconPalette_SitrusBerry @ ITEM_SITRUS_BERRY
	.4byte gItemIcon_FigyBerry, gItemIconPalette_FigyBerry @ ITEM_FIGY_BERRY
	.4byte gItemIcon_WikiBerry, gItemIconPalette_WikiBerry @ ITEM_WIKI_BERRY
	.4byte gItemIcon_MagoBerry, gItemIconPalette_MagoBerry @ ITEM_MAGO_BERRY
	.4byte gItemIcon_AguavBerry, gItemIconPalette_AguavBerry @ ITEM_AGUAV_BERRY
	.4byte gItemIcon_IapapaBerry, gItemIconPalette_IapapaBerry @ ITEM_IAPAPA_BERRY
	.4byte gItemIcon_RazzBerry, gItemIconPalette_RazzBerry @ ITEM_RAZZ_BERRY
	.4byte gItemIcon_BlukBerry, gItemIconPalette_BlukBerry @ ITEM_BLUK_BERRY
	.4byte gItemIcon_NanabBerry, gItemIconPalette_NanabBerry @ ITEM_NANAB_BERRY
	.4byte gItemIcon_WepearBerry, gItemIconPalette_WepearBerry @ ITEM_WEPEAR_BERRY
	.4byte gItemIcon_PinapBerry, gItemIconPalette_PinapBerry @ ITEM_PINAP_BERRY
	.4byte gItemIcon_PomegBerry, gItemIconPalette_PomegBerry @ ITEM_POMEG_BERRY
	.4byte gItemIcon_KelpsyBerry, gItemIconPalette_KelpsyBerry @ ITEM_KELPSY_BERRY
	.4byte gItemIcon_QualotBerry, gItemIconPalette_QualotBerry @ ITEM_QUALOT_BERRY
	.4byte gItemIcon_HondewBerry, gItemIconPalette_HondewBerry @ ITEM_HONDEW_BERRY
	.4byte gItemIcon_GrepaBerry, gItemIconPalette_GrepaBerry @ ITEM_GREPA_BERRY
	.4byte gItemIcon_TamatoBerry, gItemIconPalette_TamatoBerry @ ITEM_TAMATO_BERRY
	.4byte gItemIcon_CornnBerry, gItemIconPalette_CornnBerry @ ITEM_CORNN_BERRY
	.4byte gItemIcon_MagostBerry, gItemIconPalette_MagostBerry @ ITEM_MAGOST_BERRY
	.4byte gItemIcon_RabutaBerry, gItemIconPalette_RabutaBerry @ ITEM_RABUTA_BERRY
	.4byte gItemIcon_NomelBerry, gItemIconPalette_NomelBerry @ ITEM_NOMEL_BERRY
	.4byte gItemIcon_SpelonBerry, gItemIconPalette_SpelonBerry @ ITEM_SPELON_BERRY
	.4byte gItemIcon_PamtreBerry, gItemIconPalette_PamtreBerry @ ITEM_PAMTRE_BERRY
	.4byte gItemIcon_WatmelBerry, gItemIconPalette_WatmelBerry @ ITEM_WATMEL_BERRY
	.4byte gItemIcon_DurinBerry, gItemIconPalette_DurinBerry @ ITEM_DURIN_BERRY
	.4byte gItemIcon_BelueBerry, gItemIconPalette_BelueBerry @ ITEM_BELUE_BERRY
	.4byte gItemIcon_LiechiBerry, gItemIconPalette_LiechiBerry @ ITEM_LIECHI_BERRY
	.4byte gItemIcon_GanlonBerry, gItemIconPalette_GanlonBerry @ ITEM_GANLON_BERRY
	.4byte gItemIcon_SalacBerry, gItemIconPalette_SalacBerry @ ITEM_SALAC_BERRY
	.4byte gItemIcon_PetayaBerry, gItemIconPalette_PetayaBerry @ ITEM_PETAYA_BERRY
	.4byte gItemIcon_ApicotBerry, gItemIconPalette_ApicotBerry @ ITEM_APICOT_BERRY
	.4byte gItemIcon_LansatBerry, gItemIconPalette_LansatBerry @ ITEM_LANSAT_BERRY
	.4byte gItemIcon_StarfBerry, gItemIconPalette_StarfBerry @ ITEM_STARF_BERRY
	.4byte gItemIcon_EnigmaBerry, gItemIconPalette_EnigmaBerry @ ITEM_ENIGMA_BERRY
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_UNUSED_BERRY_1
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_UNUSED_BERRY_2
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_UNUSED_BERRY_3
	.4byte gItemIcon_BrightPowder, gItemIconPalette_BrightPowder @ ITEM_BRIGHT_POWDER
	.4byte gItemIcon_InBattleHerb, gItemIconPalette_WhiteHerb @ ITEM_WHITE_HERB
	.4byte gItemIcon_MachoBrace, gItemIconPalette_MachoBrace @ ITEM_MACHO_BRACE
	.4byte gItemIcon_ExpShare, gItemIconPalette_ExpShare @ ITEM_EXP_SHARE
	.4byte gItemIcon_QuickClaw, gItemIconPalette_QuickClaw @ ITEM_QUICK_CLAW
	.4byte gItemIcon_SootheBell, gItemIconPalette_SootheBell @ ITEM_SOOTHE_BELL
	.4byte gItemIcon_InBattleHerb, gItemIconPalette_MentalHerb @ ITEM_MENTAL_HERB
	.4byte gItemIcon_ChoiceBand, gItemIconPalette_ChoiceBand @ ITEM_CHOICE_BAND
	.4byte gItemIcon_KingsRock, gItemIconPalette_KingsRock @ ITEM_KINGS_ROCK
	.4byte gItemIcon_SilverPowder, gItemIconPalette_SilverPowder @ ITEM_SILVER_POWDER
	.4byte gItemIcon_AmuletCoin, gItemIconPalette_AmuletCoin @ ITEM_AMULET_COIN
	.4byte gItemIcon_CleanseTag, gItemIconPalette_CleanseTag @ ITEM_CLEANSE_TAG
	.4byte gItemIcon_SoulDew, gItemIconPalette_SoulDew @ ITEM_SOUL_DEW
	.4byte gItemIcon_DeepSeaTooth, gItemIconPalette_DeepSeaTooth @ ITEM_DEEP_SEA_TOOTH
	.4byte gItemIcon_DeepSeaScale, gItemIconPalette_DeepSeaScale @ ITEM_DEEP_SEA_SCALE
	.4byte gItemIcon_SmokeBall, gItemIconPalette_SmokeBall @ ITEM_SMOKE_BALL
	.4byte gItemIcon_Everstone, gItemIconPalette_Everstone @ ITEM_EVERSTONE
	.4byte gItemIcon_FocusBand, gItemIconPalette_FocusBand @ ITEM_FOCUS_BAND
	.4byte gItemIcon_LuckyEgg, gItemIconPalette_LuckyEgg @ ITEM_LUCKY_EGG
	.4byte gItemIcon_ScopeLens, gItemIconPalette_ScopeLens @ ITEM_SCOPE_LENS
	.4byte gItemIcon_MetalCoat, gItemIconPalette_MetalCoat @ ITEM_METAL_COAT
	.4byte gItemIcon_Leftovers, gItemIconPalette_Leftovers @ ITEM_LEFTOVERS
	.4byte gItemIcon_DragonScale, gItemIconPalette_DragonScale @ ITEM_DRAGON_SCALE
	.4byte gItemIcon_LightBall, gItemIconPalette_LightBall @ ITEM_LIGHT_BALL
	.4byte gItemIcon_SoftSand, gItemIconPalette_SoftSand @ ITEM_SOFT_SAND
	.4byte gItemIcon_HardStone, gItemIconPalette_HardStone @ ITEM_HARD_STONE
	.4byte gItemIcon_MiracleSeed, gItemIconPalette_MiracleSeed @ ITEM_MIRACLE_SEED
	.4byte gItemIcon_BlackGlasses, gItemIconPalette_BlackTypeEnhancingItem @ ITEM_BLACK_GLASSES
	.4byte gItemIcon_BlackBelt, gItemIconPalette_BlackTypeEnhancingItem @ ITEM_BLACK_BELT
	.4byte gItemIcon_Magnet, gItemIconPalette_Magnet @ ITEM_MAGNET
	.4byte gItemIcon_MysticWater, gItemIconPalette_MysticWater @ ITEM_MYSTIC_WATER
	.4byte gItemIcon_SharpBeak, gItemIconPalette_SharpBeak @ ITEM_SHARP_BEAK
	.4byte gItemIcon_PoisonBarb, gItemIconPalette_PoisonBarb @ ITEM_POISON_BARB
	.4byte gItemIcon_NeverMeltIce, gItemIconPalette_NeverMeltIce @ ITEM_NEVER_MELT_ICE
	.4byte gItemIcon_SpellTag, gItemIconPalette_SpellTag @ ITEM_SPELL_TAG
	.4byte gItemIcon_TwistedSpoon, gItemIconPalette_TwistedSpoon @ ITEM_TWISTED_SPOON
	.4byte gItemIcon_Charcoal, gItemIconPalette_Charcoal @ ITEM_CHARCOAL
	.4byte gItemIcon_DragonFang, gItemIconPalette_DragonFang @ ITEM_DRAGON_FANG
	.4byte gItemIcon_SilkScarf, gItemIconPalette_SilkScarf @ ITEM_SILK_SCARF
	.4byte gItemIcon_UpGrade, gItemIconPalette_UpGrade @ ITEM_UP_GRADE
	.4byte gItemIcon_ShellBell, gItemIconPalette_Shell @ ITEM_SHELL_BELL
	.4byte gItemIcon_SeaIncense, gItemIconPalette_SeaIncense @ ITEM_SEA_INCENSE
	.4byte gItemIcon_LaxIncense, gItemIconPalette_LaxIncense @ ITEM_LAX_INCENSE
	.4byte gItemIcon_LuckyPunch, gItemIconPalette_LuckyPunch @ ITEM_LUCKY_PUNCH
	.4byte gItemIcon_MetalPowder, gItemIconPalette_MetalPowder @ ITEM_METAL_POWDER
	.4byte gItemIcon_ThickClub, gItemIconPalette_ThickClub @ ITEM_THICK_CLUB
	.4byte gItemIcon_Stick, gItemIconPalette_Stick @ ITEM_STICK
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_0E2
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_0E3
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_0E4
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_0E5
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_0E6
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_0E7
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_0E8
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_0E9
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_0EA
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_0EB
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_0EC
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_0ED
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_0EE
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_0EF
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_0F0
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_0F1
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_0F2
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_0F3
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_0F4
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_0F5
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_0F6
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_0F7
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_0F8
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_0F9
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_0FA
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_0FB
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_0FC
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_0FD
	.4byte gItemIcon_Scarf, gItemIconPalette_RedScarf @ ITEM_RED_SCARF
	.4byte gItemIcon_Scarf, gItemIconPalette_BlueScarf @ ITEM_BLUE_SCARF
	.4byte gItemIcon_Scarf, gItemIconPalette_PinkScarf @ ITEM_PINK_SCARF
	.4byte gItemIcon_Scarf, gItemIconPalette_GreenScarf @ ITEM_GREEN_SCARF
	.4byte gItemIcon_Scarf, gItemIconPalette_YellowScarf @ ITEM_YELLOW_SCARF
	.4byte gItemIcon_MachBike, gItemIconPalette_MachBike @ ITEM_MACH_BIKE
	.4byte gItemIcon_CoinCase, gItemIconPalette_CoinCase @ ITEM_COIN_CASE
	.4byte gItemIcon_Itemfinder, gItemIconPalette_Itemfinder @ ITEM_ITEMFINDER
	.4byte gItemIcon_OldRod, gItemIconPalette_OldRod @ ITEM_OLD_ROD
	.4byte gItemIcon_GoodRod, gItemIconPalette_GoodRod @ ITEM_GOOD_ROD
	.4byte gItemIcon_SuperRod, gItemIconPalette_SuperRod @ ITEM_SUPER_ROD
	.4byte gItemIcon_SSTicket, gItemIconPalette_SSTicket @ ITEM_SS_TICKET
	.4byte gItemIcon_ContestPass, gItemIconPalette_ContestPass @ ITEM_CONTEST_PASS
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_10B
	.4byte gItemIcon_WailmerPail, gItemIconPalette_WailmerPail @ ITEM_WAILMER_PAIL
	.4byte gItemIcon_DevonGoods, gItemIconPalette_DevonGoods @ ITEM_DEVON_GOODS
	.4byte gItemIcon_SootSack, gItemIconPalette_SootSack @ ITEM_SOOT_SACK
	.4byte gItemIcon_BasementKey, gItemIconPalette_OldKey @ ITEM_BASEMENT_KEY
	.4byte gItemIcon_AcroBike, gItemIconPalette_AcroBike @ ITEM_ACRO_BIKE
	.4byte gItemIcon_PokeblockCase, gItemIconPalette_PokeblockCase @ ITEM_POKEBLOCK_CASE
	.4byte gItemIcon_Letter, gItemIconPalette_LavaCookieAndLetter @ ITEM_LETTER
	.4byte gItemIcon_EonTicket, gItemIconPalette_EonTicket @ ITEM_EON_TICKET
	.4byte gItemIcon_Orb, gItemIconPalette_RedOrb @ ITEM_RED_ORB
	.4byte gItemIcon_Orb, gItemIconPalette_BlueOrb @ ITEM_BLUE_ORB
	.4byte gItemIcon_Scanner, gItemIconPalette_Scanner @ ITEM_SCANNER
	.4byte gItemIcon_GoGoggles, gItemIconPalette_GoGoggles @ ITEM_GO_GOGGLES
	.4byte gItemIcon_Meteorite, gItemIconPalette_Meteorite @ ITEM_METEORITE
	.4byte gItemIcon_Room1Key, gItemIconPalette_Key @ ITEM_ROOM_1_KEY
	.4byte gItemIcon_Room2Key, gItemIconPalette_Key @ ITEM_ROOM_2_KEY
	.4byte gItemIcon_Room4Key, gItemIconPalette_Key @ ITEM_ROOM_4_KEY
	.4byte gItemIcon_Room6Key, gItemIconPalette_Key @ ITEM_ROOM_6_KEY
	.4byte gItemIcon_StorageKey, gItemIconPalette_OldKey @ ITEM_STORAGE_KEY
	.4byte gItemIcon_RootFossil, gItemIconPalette_HoennFossil @ ITEM_ROOT_FOSSIL
	.4byte gItemIcon_ClawFossil, gItemIconPalette_HoennFossil @ ITEM_CLAW_FOSSIL
	.4byte gItemIcon_DevonScope, gItemIconPalette_DevonScope @ ITEM_DEVON_SCOPE
	.4byte gItemIcon_TM, gItemIconPalette_FightingTMHM @ ITEM_TM01
	.4byte gItemIcon_TM, gItemIconPalette_DragonTMHM @ ITEM_TM02
	.4byte gItemIcon_TM, gItemIconPalette_WaterTMHM @ ITEM_TM03
	.4byte gItemIcon_TM, gItemIconPalette_PsychicTMHM @ ITEM_TM04
	.4byte gItemIcon_TM, gItemIconPalette_NormalTMHM @ ITEM_TM05
	.4byte gItemIcon_TM, gItemIconPalette_PoisonTMHM @ ITEM_TM06
	.4byte gItemIcon_TM, gItemIconPalette_IceTMHM @ ITEM_TM07
	.4byte gItemIcon_TM, gItemIconPalette_FightingTMHM @ ITEM_TM08
	.4byte gItemIcon_TM, gItemIconPalette_GrassTMHM @ ITEM_TM09
	.4byte gItemIcon_TM, gItemIconPalette_NormalTMHM @ ITEM_TM10
	.4byte gItemIcon_TM, gItemIconPalette_FireTMHM @ ITEM_TM11
	.4byte gItemIcon_TM, gItemIconPalette_DarkTMHM @ ITEM_TM12
	.4byte gItemIcon_TM, gItemIconPalette_IceTMHM @ ITEM_TM13
	.4byte gItemIcon_TM, gItemIconPalette_IceTMHM @ ITEM_TM14
	.4byte gItemIcon_TM, gItemIconPalette_NormalTMHM @ ITEM_TM15
	.4byte gItemIcon_TM, gItemIconPalette_PsychicTMHM @ ITEM_TM16
	.4byte gItemIcon_TM, gItemIconPalette_NormalTMHM @ ITEM_TM17
	.4byte gItemIcon_TM, gItemIconPalette_WaterTMHM @ ITEM_TM18
	.4byte gItemIcon_TM, gItemIconPalette_GrassTMHM @ ITEM_TM19
	.4byte gItemIcon_TM, gItemIconPalette_NormalTMHM @ ITEM_TM20
	.4byte gItemIcon_TM, gItemIconPalette_NormalTMHM @ ITEM_TM21
	.4byte gItemIcon_TM, gItemIconPalette_GrassTMHM @ ITEM_TM22
	.4byte gItemIcon_TM, gItemIconPalette_SteelTMHM @ ITEM_TM23
	.4byte gItemIcon_TM, gItemIconPalette_ElectricTMHM @ ITEM_TM24
	.4byte gItemIcon_TM, gItemIconPalette_ElectricTMHM @ ITEM_TM25
	.4byte gItemIcon_TM, gItemIconPalette_GroundTMHM @ ITEM_TM26
	.4byte gItemIcon_TM, gItemIconPalette_NormalTMHM @ ITEM_TM27
	.4byte gItemIcon_TM, gItemIconPalette_GroundTMHM @ ITEM_TM28
	.4byte gItemIcon_TM, gItemIconPalette_PsychicTMHM @ ITEM_TM29
	.4byte gItemIcon_TM, gItemIconPalette_GhostTMHM @ ITEM_TM30
	.4byte gItemIcon_TM, gItemIconPalette_FightingTMHM @ ITEM_TM31
	.4byte gItemIcon_TM, gItemIconPalette_NormalTMHM @ ITEM_TM32
	.4byte gItemIcon_TM, gItemIconPalette_PsychicTMHM @ ITEM_TM33
	.4byte gItemIcon_TM, gItemIconPalette_ElectricTMHM @ ITEM_TM34
	.4byte gItemIcon_TM, gItemIconPalette_FireTMHM @ ITEM_TM35
	.4byte gItemIcon_TM, gItemIconPalette_PoisonTMHM @ ITEM_TM36
	.4byte gItemIcon_TM, gItemIconPalette_RockTMHM @ ITEM_TM37
	.4byte gItemIcon_TM, gItemIconPalette_FireTMHM @ ITEM_TM38
	.4byte gItemIcon_TM, gItemIconPalette_RockTMHM @ ITEM_TM39
	.4byte gItemIcon_TM, gItemIconPalette_FlyingTMHM @ ITEM_TM40
	.4byte gItemIcon_TM, gItemIconPalette_DarkTMHM @ ITEM_TM41
	.4byte gItemIcon_TM, gItemIconPalette_NormalTMHM @ ITEM_TM42
	.4byte gItemIcon_TM, gItemIconPalette_NormalTMHM @ ITEM_TM43
	.4byte gItemIcon_TM, gItemIconPalette_PsychicTMHM @ ITEM_TM44
	.4byte gItemIcon_TM, gItemIconPalette_NormalTMHM @ ITEM_TM45
	.4byte gItemIcon_TM, gItemIconPalette_DarkTMHM @ ITEM_TM46
	.4byte gItemIcon_TM, gItemIconPalette_SteelTMHM @ ITEM_TM47
	.4byte gItemIcon_TM, gItemIconPalette_PsychicTMHM @ ITEM_TM48
	.4byte gItemIcon_TM, gItemIconPalette_DarkTMHM @ ITEM_TM49
	.4byte gItemIcon_TM, gItemIconPalette_FireTMHM @ ITEM_TM50
	.4byte gItemIcon_HM, gItemIconPalette_NormalTMHM @ ITEM_HM01
	.4byte gItemIcon_HM, gItemIconPalette_FlyingTMHM @ ITEM_HM02
	.4byte gItemIcon_HM, gItemIconPalette_WaterTMHM @ ITEM_HM03
	.4byte gItemIcon_HM, gItemIconPalette_NormalTMHM @ ITEM_HM04
	.4byte gItemIcon_HM, gItemIconPalette_NormalTMHM @ ITEM_HM05
	.4byte gItemIcon_HM, gItemIconPalette_FightingTMHM @ ITEM_HM06
	.4byte gItemIcon_HM, gItemIconPalette_WaterTMHM @ ITEM_HM07
	.4byte gItemIcon_HM, gItemIconPalette_WaterTMHM @ ITEM_HM08
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_15B
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ ITEM_15C
	.4byte gItemIcon_OaksParcel, gItemIconPalette_OaksParcel @ ITEM_OAKS_PARCEL
	.4byte gItemIcon_PokeFlute, gItemIconPalette_PokeFlute @ ITEM_POKE_FLUTE
	.4byte gItemIcon_SecretKey, gItemIconPalette_SecretKey @ ITEM_SECRET_KEY
	.4byte gItemIcon_BikeVoucher, gItemIconPalette_BikeVoucher @ ITEM_BIKE_VOUCHER
	.4byte gItemIcon_GoldTeeth, gItemIconPalette_GoldTeeth @ ITEM_GOLD_TEETH
	.4byte gItemIcon_OldAmber, gItemIconPalette_OldAmber @ ITEM_OLD_AMBER
	.4byte gItemIcon_CardKey, gItemIconPalette_CardKey @ ITEM_CARD_KEY
	.4byte gItemIcon_LiftKey, gItemIconPalette_Key @ ITEM_LIFT_KEY
	.4byte gItemIcon_HelixFossil, gItemIconPalette_KantoFossil @ ITEM_HELIX_FOSSIL
	.4byte gItemIcon_DomeFossil, gItemIconPalette_KantoFossil @ ITEM_DOME_FOSSIL
	.4byte gItemIcon_SilphScope, gItemIconPalette_SilphScope @ ITEM_SILPH_SCOPE
	.4byte gItemIcon_Bicycle, gItemIconPalette_Bicycle @ ITEM_BICYCLE
	.4byte gItemIcon_TownMap, gItemIconPalette_TownMap @ ITEM_TOWN_MAP
	.4byte gItemIcon_VSSeeker, gItemIconPalette_VSSeeker @ ITEM_VS_SEEKER
	.4byte gItemIcon_FameChecker, gItemIconPalette_FameChecker @ ITEM_FAME_CHECKER
	.4byte gItemIcon_TMCase, gItemIconPalette_TMCase @ ITEM_TM_CASE
	.4byte gItemIcon_BerryPouch, gItemIconPalette_BerryPouch @ ITEM_BERRY_POUCH
	.4byte gItemIcon_TeachyTV, gItemIconPalette_TeachyTV @ ITEM_TEACHY_TV
	.4byte gItemIcon_TriPass, gItemIconPalette_TriPass @ ITEM_TRI_PASS
	.4byte gItemIcon_RainbowPass, gItemIconPalette_RainbowPass @ ITEM_RAINBOW_PASS
	.4byte gItemIcon_Tea, gItemIconPalette_Tea @ ITEM_TEA
	.4byte gItemIcon_MysticTicket, gItemIconPalette_MysticTicket @ ITEM_MYSTIC_TICKET
	.4byte gItemIcon_AuroraTicket, gItemIconPalette_AuroraTicket @ ITEM_AURORA_TICKET
	.4byte gItemIcon_PowderJar, gItemIconPalette_PowderJar @ ITEM_POWDER_JAR
	.4byte gItemIcon_Gem, gItemIconPalette_Ruby @ ITEM_RUBY
	.4byte gItemIcon_Gem, gItemIconPalette_Sapphire @ ITEM_SAPPHIRE
	.4byte gItemIcon_MagmaEmblem, gItemIconPalette_MagmaEmblem @ ITEM_MAGMA_EMBLEM
	.4byte gItemIcon_OldSeaMap, gItemIconPalette_OldSeaMap @ ITEM_OLD_SEA_MAP
	.4byte gItemIcon_ReturnToFieldArrow, gItemIconPalette_ReturnToFieldArrow @ ITEMS_COUNT
	@ END SEMANTIC ITEM ICON TABLE
	@ gItemIconTable ends at 0x085E0898; following raw data is preserved unchanged.
	.byte 0x00, 0x00, 0x00, 0x80, 0x00, 0x24, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xFF, 0xFF, 0x00, 0x00
	.byte 0xA0, 0x08, 0x5E, 0x08
	@ ANALYSIS: SOURCE_RANGE offset=0x5E08AC, size=0x18
	.globl gItemIconSpriteTemplate_JP
gItemIconSpriteTemplate_JP: @ 0x085E08AC
	@ semanticized-mass: resolved embedded ROM pointers
	@ ANALYSIS: POINTER_TABLE entries=4 size=0x10
	.4byte 0
	.4byte gItemIconTable + 0xBD0
	.4byte gItemIconTable + 0xBE0
	.4byte 0
	.4byte gDummySpriteAffineAnimTable @ ROM pointer 0x082BF310
	.4byte SpriteCallbackDummy @ ROM pointer 0x08007141

	.include "data/pokemon/tutor_learnsets.inc"

	@ ANALYSIS: RAW_RANGE offset=0x5E0F70, size=0x2C
	.byte 0xF0, 0x11, 0x00, 0x00, 0xE1, 0x21, 0x00, 0x00, 0xC2, 0x03, 0x00, 0x00, 0xF5, 0x22, 0x1B, 0x08
	.byte 0x20, 0x0B, 0x28, 0x0C, 0x20, 0x14, 0x20, 0x08, 0x40, 0x14, 0x08, 0x08, 0x10, 0x24, 0x18, 0x08
	.byte 0x28, 0x24, 0x18, 0x08, 0x18, 0x23, 0x30, 0x03, 0x10, 0x22, 0x40, 0x10
	@ ANALYSIS: RAW_RANGE offset=0x5E0F9C, size=0x20
	.byte 0x59, 0x23, 0x1B, 0x08, 0x20, 0x03, 0x28, 0x0C, 0x20, 0x0B, 0x20, 0x08, 0x40, 0x0B, 0x08, 0x08
	.byte 0x50, 0x0B, 0x18, 0x08, 0x68, 0x0B, 0x18, 0x08, 0x58, 0x0A, 0x30, 0x03, 0x50, 0x04, 0x40, 0x10
	@ ANALYSIS: RAW_RANGE offset=0x5E0FBC, size=0xC0
	.byte 0x18, 0x28, 0x1C, 0x32, 0x38, 0x34, 0x10, 0x22, 0x70, 0x12, 0x74, 0x1C, 0x90, 0x1B, 0x66, 0x19
	.byte 0x70, 0x2A, 0x74, 0x34, 0x90, 0x33, 0x66, 0x31, 0x70, 0x42, 0x74, 0x4C, 0x90, 0x4B, 0x66, 0x49
	.byte 0x70, 0x5A, 0x74, 0x64, 0x90, 0x63, 0x66, 0x61, 0x70, 0x72, 0x74, 0x7C, 0x90, 0x7B, 0x66, 0x79
	.byte 0x18, 0x18, 0x1C, 0x22, 0x38, 0x24, 0x10, 0x12, 0x18, 0x50, 0x1C, 0x5A, 0x38, 0x5C, 0x10, 0x4A
	.byte 0x70, 0x12, 0x74, 0x1C, 0x90, 0x1B, 0x66, 0x19, 0x70, 0x32, 0x74, 0x3C, 0x90, 0x3B, 0x66, 0x39
	.byte 0x70, 0x52, 0x74, 0x5C, 0x90, 0x5B, 0x66, 0x59, 0x70, 0x72, 0x74, 0x7C, 0x90, 0x7B, 0x66, 0x79
	.byte 0x18, 0x18, 0x1C, 0x22, 0x38, 0x24, 0x10, 0x12, 0x18, 0x50, 0x1C, 0x5A, 0x38, 0x5C, 0x10, 0x4A
	.byte 0x70, 0x1A, 0x72, 0x24, 0x90, 0x23, 0x66, 0x21, 0x70, 0x32, 0x72, 0x3C, 0x90, 0x3B, 0x66, 0x39
	.byte 0x70, 0x52, 0x72, 0x5C, 0x90, 0x5B, 0x66, 0x59, 0x70, 0x6A, 0x72, 0x74, 0x90, 0x73, 0x66, 0x71
	.byte 0x18, 0x20, 0x1C, 0x2A, 0x38, 0x2C, 0x10, 0x1A, 0x70, 0x22, 0x72, 0x2C, 0x90, 0x2B, 0x66, 0x29
	.byte 0x70, 0x3A, 0x72, 0x44, 0x90, 0x43, 0x66, 0x41, 0x18, 0x68, 0x1C, 0x72, 0x38, 0x74, 0x10, 0x62
	.byte 0x70, 0x6A, 0x72, 0x74, 0x90, 0x73, 0x66, 0x71, 0x70, 0x82, 0x72, 0x8C, 0x90, 0x8B, 0x66, 0x89
	@ ANALYSIS: RAW_RANGE offset=0x5E107C, size=0x1C
	.byte 0x1B, 0x10, 0x1C, 0x10, 0x1C, 0x10, 0x1C, 0x10, 0x1C, 0x10, 0x1C, 0x10, 0x1D, 0x10, 0x23, 0x10
	.byte 0x1C, 0x18, 0x1C, 0x18, 0x1C, 0x18, 0x1C, 0x18, 0x1C, 0x18, 0x24, 0x10
	@ ANALYSIS: RAW_RANGE offset=0x5E1098, size=0x1C
	.byte 0x0A, 0x10, 0x0B, 0x10, 0x0B, 0x10, 0x0B, 0x10, 0x0B, 0x10, 0x0B, 0x10, 0x0C, 0x10, 0x12, 0x10
	.byte 0x0B, 0x18, 0x0B, 0x18, 0x0B, 0x18, 0x0B, 0x18, 0x0B, 0x18, 0x13, 0x10
	@ ANALYSIS: RAW_RANGE offset=0x5E10B4, size=0x14
	.global gPartyMenuFontColorTable
gPartyMenuFontColorTable:
	.global gPartyMenuBgTemplates
	.set gPartyMenuBgTemplates, gPartyMenuFontColorTable - 0x144
	.global gPartyMenuRightColumnInfoRects
	.set gPartyMenuRightColumnInfoRects, gPartyMenuFontColorTable - 0x118
	.global gPartyMenuSpriteCoords
	.set gPartyMenuSpriteCoords, gPartyMenuFontColorTable - 0xF8
	.global gPartyMenuConfirmButtonTilemap
	.set gPartyMenuConfirmButtonTilemap, gPartyMenuFontColorTable - 0x38
	.global gPartyMenuCancelButtonTilemap
	.set gPartyMenuCancelButtonTilemap, gPartyMenuFontColorTable - 0x1C
	.global gPartyMenuSingleWindowTemplates
	.set gPartyMenuSingleWindowTemplates, gPartyMenuFontColorTable + 0x14
	.global gPartyMenuDoubleWindowTemplates
	.set gPartyMenuDoubleWindowTemplates, gPartyMenuFontColorTable + 0x54
	.global gPartyMenuMultiWindowTemplates
	.set gPartyMenuMultiWindowTemplates, gPartyMenuFontColorTable + 0x94
	.global gPartyMenuShowcaseMultiWindowTemplates
	.set gPartyMenuShowcaseMultiWindowTemplates, gPartyMenuFontColorTable + 0xD4
	.global gPartyMenuCancelButtonWindowTemplate
	.set gPartyMenuCancelButtonWindowTemplate, gPartyMenuFontColorTable + 0x10C
	.global gPartyMenuMultiCancelButtonWindowTemplate
	.set gPartyMenuMultiCancelButtonWindowTemplate, gPartyMenuFontColorTable + 0x114
	.global gPartyMenuConfirmButtonWindowTemplate
	.set gPartyMenuConfirmButtonWindowTemplate, gPartyMenuFontColorTable + 0x11C
	.global gPartyMenuDefaultMsgWindowTemplate
	.set gPartyMenuDefaultMsgWindowTemplate, gPartyMenuFontColorTable + 0x124
	.global gPartyMenuDoWhatWithMonMsgWindowTemplate
	.set gPartyMenuDoWhatWithMonMsgWindowTemplate, gPartyMenuFontColorTable + 0x12C
	.global gPartyMenuDoWhatWithItemMsgWindowTemplate
	.set gPartyMenuDoWhatWithItemMsgWindowTemplate, gPartyMenuFontColorTable + 0x134
	.global gPartyMenuDoWhatWithMailMsgWindowTemplate
	.set gPartyMenuDoWhatWithMailMsgWindowTemplate, gPartyMenuFontColorTable + 0x13C
	.global gPartyMenuWhichMoveMsgWindowTemplate
	.set gPartyMenuWhichMoveMsgWindowTemplate, gPartyMenuFontColorTable + 0x144
	.global gPartyMenuAlreadyHoldingOneMsgWindowTemplate
	.set gPartyMenuAlreadyHoldingOneMsgWindowTemplate, gPartyMenuFontColorTable + 0x14C
	.global gPartyMenuItemGiveTakeWindowTemplate
	.set gPartyMenuItemGiveTakeWindowTemplate, gPartyMenuFontColorTable + 0x154
	.global gPartyMenuMailReadTakeWindowTemplate
	.set gPartyMenuMailReadTakeWindowTemplate, gPartyMenuFontColorTable + 0x15C
	.global gPartyMenuMoveSelectWindowTemplate
	.set gPartyMenuMoveSelectWindowTemplate, gPartyMenuFontColorTable + 0x164
	.global gPartyMenuYesNoWindowTemplate
	.set gPartyMenuYesNoWindowTemplate, gPartyMenuFontColorTable + 0x16C
	.global gPartyMenuLevelUpStatsWindowTemplate
	.set gPartyMenuLevelUpStatsWindowTemplate, gPartyMenuFontColorTable + 0x174
	.global gPartyMenuSlotTilemapMain
	.set gPartyMenuSlotTilemapMain, gPartyMenuFontColorTable + 0x18C
	.global gPartyMenuSlotTilemapMainNoHP
	.set gPartyMenuSlotTilemapMainNoHP, gPartyMenuFontColorTable + 0x1D2
	.global gPartyMenuSlotTilemapWide
	.set gPartyMenuSlotTilemapWide, gPartyMenuFontColorTable + 0x218
	.global gPartyMenuSlotTilemapWideNoHP
	.set gPartyMenuSlotTilemapWideNoHP, gPartyMenuFontColorTable + 0x24E
	.byte 0x00, 0x03, 0x02, 0x00, 0x01, 0x06, 0x00, 0x0B, 0x0C, 0x01, 0x02, 0x03, 0x01, 0x08, 0x09, 0x00
	.byte 0x01, 0x02, 0x00, 0x00
	@ ANALYSIS: RAW_RANGE offset=0x5E10C8, size=0x40
	.byte 0x00, 0x01, 0x03, 0x0A, 0x07, 0x03, 0x63, 0x00, 0x00, 0x0C, 0x01, 0x12, 0x03, 0x04, 0xA9, 0x00
	.byte 0x00, 0x0C, 0x04, 0x12, 0x03, 0x05, 0xDF, 0x00, 0x00, 0x0C, 0x07, 0x12, 0x03, 0x06, 0x15, 0x01
	.byte 0x00, 0x0C, 0x0A, 0x12, 0x03, 0x07, 0x4B, 0x01, 0x00, 0x0C, 0x0D, 0x12, 0x03, 0x08, 0x81, 0x01
	.byte 0x02, 0x04, 0x0F, 0x16, 0x04, 0x0E, 0xDD, 0x01, 0xFF, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
	@ ANALYSIS: RAW_RANGE offset=0x5E1108, size=0x40
	.byte 0x00, 0x01, 0x01, 0x0A, 0x07, 0x03, 0x63, 0x00, 0x00, 0x01, 0x08, 0x0A, 0x07, 0x04, 0xA9, 0x00
	.byte 0x00, 0x0C, 0x01, 0x12, 0x03, 0x05, 0xEF, 0x00, 0x00, 0x0C, 0x05, 0x12, 0x03, 0x06, 0x25, 0x01
	.byte 0x00, 0x0C, 0x09, 0x12, 0x03, 0x07, 0x5B, 0x01, 0x00, 0x0C, 0x0D, 0x12, 0x03, 0x08, 0x91, 0x01
	.byte 0x02, 0x04, 0x0F, 0x16, 0x04, 0x0E, 0xDD, 0x01, 0xFF, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
	@ ANALYSIS: RAW_RANGE offset=0x5E1148, size=0x40
	.byte 0x00, 0x01, 0x01, 0x0A, 0x07, 0x03, 0x63, 0x00, 0x00, 0x01, 0x08, 0x0A, 0x07, 0x04, 0xA9, 0x00
	.byte 0x00, 0x0C, 0x02, 0x12, 0x03, 0x05, 0xEF, 0x00, 0x00, 0x0C, 0x05, 0x12, 0x03, 0x06, 0x25, 0x01
	.byte 0x00, 0x0C, 0x09, 0x12, 0x03, 0x07, 0x5B, 0x01, 0x00, 0x0C, 0x0C, 0x12, 0x03, 0x08, 0x91, 0x01
	.byte 0x02, 0x04, 0x0F, 0x16, 0x04, 0x0E, 0xDD, 0x01, 0xFF, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
	@ ANALYSIS: RAW_RANGE offset=0x5E1188, size=0x38
	.byte 0x00, 0x01, 0x02, 0x0A, 0x07, 0x03, 0x63, 0x00, 0x00, 0x0C, 0x03, 0x12, 0x03, 0x05, 0xA9, 0x00
	.byte 0x00, 0x0C, 0x06, 0x12, 0x03, 0x06, 0xDF, 0x00, 0x02, 0x01, 0x0B, 0x0A, 0x07, 0x04, 0x15, 0x01
	.byte 0x02, 0x0C, 0x0C, 0x12, 0x03, 0x07, 0x6B, 0x01, 0x02, 0x0C, 0x0F, 0x12, 0x03, 0x08, 0xA1, 0x01
	.byte 0xFF, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
	@ ANALYSIS: RAW_RANGE offset=0x5E11C0, size=0x8
	.byte 0x00, 0x18, 0x11, 0x06, 0x02, 0x03, 0xC7, 0x01
	@ ANALYSIS: RAW_RANGE offset=0x5E11C8, size=0x8
	.byte 0x00, 0x18, 0x12, 0x05, 0x02, 0x03, 0xC7, 0x01
	@ ANALYSIS: RAW_RANGE offset=0x5E11D0, size=0x8
	.byte 0x00, 0x18, 0x10, 0x06, 0x02, 0x03, 0xD1, 0x01
	@ ANALYSIS: RAW_RANGE offset=0x5E11D8, size=0x8
	.byte 0x02, 0x01, 0x11, 0x15, 0x02, 0x0F, 0x35, 0x02
	@ ANALYSIS: RAW_RANGE offset=0x5E11E0, size=0x8
	.byte 0x02, 0x01, 0x11, 0x12, 0x02, 0x0F, 0x5F, 0x02
	@ ANALYSIS: RAW_RANGE offset=0x5E11E8, size=0x8
	.byte 0x02, 0x01, 0x11, 0x14, 0x02, 0x0F, 0x83, 0x02
	@ ANALYSIS: RAW_RANGE offset=0x5E11F0, size=0x8
	.byte 0x02, 0x01, 0x11, 0x12, 0x02, 0x0F, 0x83, 0x02
	@ ANALYSIS: RAW_RANGE offset=0x5E11F8, size=0x8
	.byte 0x02, 0x01, 0x11, 0x12, 0x02, 0x0F, 0x83, 0x02
	@ ANALYSIS: RAW_RANGE offset=0x5E1200, size=0x8
	.byte 0x02, 0x01, 0x0F, 0x14, 0x04, 0x0F, 0x83, 0x02
	@ ANALYSIS: RAW_RANGE offset=0x5E1208, size=0x8
	.byte 0x02, 0x17, 0x0D, 0x06, 0x06, 0x0E, 0x63, 0x03
	@ ANALYSIS: RAW_RANGE offset=0x5E1210, size=0x8
	.byte 0x02, 0x15, 0x0D, 0x08, 0x06, 0x0E, 0x63, 0x03
	@ ANALYSIS: RAW_RANGE offset=0x5E1218, size=0x8
	.byte 0x02, 0x15, 0x0B, 0x08, 0x08, 0x0E, 0xD3, 0x02
	@ ANALYSIS: RAW_RANGE offset=0x5E1220, size=0x8
	.byte 0x02, 0x15, 0x09, 0x05, 0x04, 0x0E, 0xD3, 0x02
	@ ANALYSIS: RAW_RANGE offset=0x5E1228, size=0x18
	.byte 0x02, 0x13, 0x01, 0x0A, 0x0B, 0x0E, 0xD3, 0x02, 0x02, 0x04, 0x0F, 0x16, 0x04, 0x0E, 0xDD, 0x01
	.byte 0x02, 0x00, 0x0D, 0x13, 0x03, 0x0C, 0x63, 0x03
	@ ANALYSIS: RAW_RANGE offset=0x5E1240, size=0x46
	.byte 0x18, 0x19, 0x19, 0x19, 0x19, 0x19, 0x19, 0x19, 0x19, 0x1A, 0x20, 0x21, 0x21, 0x21, 0x21, 0x21
	.byte 0x21, 0x21, 0x21, 0x22, 0x20, 0x21, 0x21, 0x21, 0x21, 0x21, 0x21, 0x21, 0x21, 0x22, 0x20, 0x21
	.byte 0x21, 0x21, 0x21, 0x21, 0x21, 0x21, 0x21, 0x22, 0x28, 0x3B, 0x3C, 0x3A, 0x3A, 0x3A, 0x3A, 0x3A
	.byte 0x3A, 0x3D, 0x0F, 0x10, 0x10, 0x10, 0x10, 0x10, 0x10, 0x10, 0x10, 0x11, 0x2E, 0x2F, 0x2F, 0x2F
	.byte 0x2F, 0x2F, 0x2F, 0x2F, 0x2F, 0x30
	@ ANALYSIS: RAW_RANGE offset=0x5E1286, size=0x46
	.byte 0x18, 0x19, 0x19, 0x19, 0x19, 0x19, 0x19, 0x19, 0x19, 0x1A, 0x20, 0x21, 0x21, 0x21, 0x21, 0x21
	.byte 0x21, 0x21, 0x21, 0x22, 0x20, 0x21, 0x21, 0x21, 0x21, 0x21, 0x21, 0x21, 0x21, 0x22, 0x20, 0x21
	.byte 0x21, 0x21, 0x21, 0x21, 0x21, 0x21, 0x21, 0x22, 0x28, 0x29, 0x29, 0x29, 0x29, 0x29, 0x29, 0x29
	.byte 0x29, 0x2A, 0x0F, 0x10, 0x10, 0x10, 0x10, 0x10, 0x10, 0x10, 0x10, 0x11, 0x2E, 0x2F, 0x2F, 0x2F
	.byte 0x2F, 0x2F, 0x2F, 0x2F, 0x2F, 0x30
	@ ANALYSIS: RAW_RANGE offset=0x5E12CC, size=0x36
	.byte 0x2B, 0x2C, 0x2C, 0x2C, 0x2C, 0x2C, 0x2C, 0x2C, 0x2C, 0x2C, 0x2C, 0x2C, 0x2C, 0x2C, 0x2C, 0x2C
	.byte 0x2C, 0x2D, 0x31, 0x21, 0x21, 0x21, 0x21, 0x21, 0x21, 0x21, 0x21, 0x34, 0x35, 0x33, 0x33, 0x33
	.byte 0x33, 0x33, 0x33, 0x36, 0x37, 0x38, 0x38, 0x38, 0x38, 0x38, 0x38, 0x38, 0x38, 0x38, 0x38, 0x38
	.byte 0x38, 0x38, 0x38, 0x38, 0x38, 0x39
	@ ANALYSIS: RAW_RANGE offset=0x5E1302, size=0x36
	.byte 0x2B, 0x2C, 0x2C, 0x2C, 0x2C, 0x2C, 0x2C, 0x2C, 0x2C, 0x2C, 0x2C, 0x2C, 0x2C, 0x2C, 0x2C, 0x2C
	.byte 0x2C, 0x2D, 0x31, 0x21, 0x21, 0x21, 0x21, 0x21, 0x21, 0x21, 0x21, 0x21, 0x21, 0x21, 0x21, 0x21
	.byte 0x21, 0x21, 0x21, 0x32, 0x37, 0x38, 0x38, 0x38, 0x38, 0x38, 0x38, 0x38, 0x38, 0x38, 0x38, 0x38
	.byte 0x38, 0x38, 0x38, 0x38, 0x38, 0x39
