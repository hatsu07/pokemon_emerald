	@ pret/pokeemerald-jp direct xref for 0x085FB90C: trainer_hill.s: PrintOnTrainerHillRecordsWindow
	.globl sFloorStrings
sFloorStrings: @ 0x085FB90C
	@ upstream unused Trainer Hill 1F/2F/3F/4F string pointer table
	@ confirmed contiguous ROM pointer table: 4 entries from this address
	@ analyzed canonical ROM range 0x085FB90C-0x085FB91B
	@ pointer/nullable table
	.4byte TrainerHill_Entrance_Text_ChallengeTime_Copy_Battle + 0xE @ +0x0
	.4byte gText_TrainerHillFloor2 @ +0x4
	.4byte gText_TrainerHillFloor3 @ +0x8
	.4byte gText_TrainerHillFloor4 @ +0xC
	.globl sHillFunctions
sHillFunctions: @ 0x085FB91C
	@ Trainer Hill special-function dispatch table; JP has 17 entries.
	.4byte TrainerHillStartChallenge
	.4byte GetOwnerState
	.4byte GiveChallengePrize
	.4byte CheckFinalTime
	.4byte TrainerHillResumeTimer
	.4byte TrainerHillSetPlayerLost
	.4byte TrainerHillGetChallengeStatus
	.4byte BufferChallengeTime
	.4byte GetAllFloorsUsed
	.4byte GetInEReaderMode
	.4byte IsTrainerHillChallengeActive
	.4byte ShowTrainerHillPostBattleText
	.4byte SetAllTrainerFlags
	.4byte GetGameSaved
	.4byte SetGameSaved
	.4byte ClearGameSaved
	.4byte GetChallengeWon
	.space 0x1, 0xAE
