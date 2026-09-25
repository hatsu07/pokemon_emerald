    .globl sMovementTypeCallbacks
sMovementTypeCallbacks: @ 0x084DD88C
	.4byte MovementType_None
	.4byte MovementType_LookAround
	.4byte MovementType_WanderAround
	.4byte MovementType_WanderUpAndDown
	.4byte MovementType_WanderUpAndDown
	.4byte MovementType_WanderLeftAndRight
	.4byte MovementType_WanderLeftAndRight
	.4byte MovementType_FaceDirection
	.4byte MovementType_FaceDirection
	.4byte MovementType_FaceDirection
	.4byte MovementType_FaceDirection
	.4byte MovementType_Player
	.4byte MovementType_BerryTreeGrowth
	.4byte MovementType_FaceDownAndUp
	.4byte MovementType_FaceLeftAndRight
	.4byte MovementType_FaceUpAndLeft
	.4byte MovementType_FaceUpAndRight
	.4byte MovementType_FaceDownAndLeft
	.4byte MovementType_FaceDownAndRight
	.4byte MovementType_FaceDownUpAndLeft
	.4byte MovementType_FaceDownUpAndRight
	.4byte MovementType_FaceUpRightAndLeft
	.4byte MovementType_FaceDownRightAndLeft
	.4byte MovementType_RotateCounterclockwise
	.4byte MovementType_RotateClockwise
	.4byte MovementType_WalkBackAndForth
	.4byte MovementType_WalkBackAndForth
	.4byte MovementType_WalkBackAndForth
	.4byte MovementType_WalkBackAndForth
	.4byte MovementType_WalkSequenceUpRightLeftDown
	.4byte MovementType_WalkSequenceRightLeftDownUp
	.4byte MovementType_WalkSequenceDownUpRightLeft
	.4byte MovementType_WalkSequenceLeftDownUpRight
	.4byte MovementType_WalkSequenceUpLeftRightDown
	.4byte MovementType_WalkSequenceLeftRightDownUp
	.4byte MovementType_WalkSequenceDownUpLeftRight
	.4byte MovementType_WalkSequenceRightDownUpLeft
	.4byte MovementType_WalkSequenceLeftUpDownRight
	.4byte MovementType_WalkSequenceUpDownRightLeft
	.4byte MovementType_WalkSequenceRightLeftUpDown
	.4byte MovementType_WalkSequenceDownRightLeftUp
	.4byte MovementType_WalkSequenceRightUpDownLeft
	.4byte MovementType_WalkSequenceUpDownLeftRight
	.4byte MovementType_WalkSequenceLeftRightUpDown
	.4byte MovementType_WalkSequenceDownLeftRightUp
	.4byte MovementType_WalkSequenceUpLeftDownRight
	.4byte MovementType_WalkSequenceDownRightUpLeft
	.4byte MovementType_WalkSequenceLeftDownRightUp
	.4byte MovementType_WalkSequenceRightUpLeftDown
	.4byte MovementType_WalkSequenceUpRightDownLeft
	.4byte MovementType_WalkSequenceDownLeftUpRight
	.4byte MovementType_WalkSequenceLeftUpRightDown
	.4byte MovementType_WalkSequenceRightDownLeftUp
	.4byte MovementType_CopyPlayer
	.4byte MovementType_CopyPlayer
	.4byte MovementType_CopyPlayer
	.4byte MovementType_CopyPlayer
	.4byte MovementType_TreeDisguise
	.4byte MovementType_MountainDisguise
	.4byte MovementType_CopyPlayerInGrass
	.4byte MovementType_CopyPlayerInGrass
	.4byte MovementType_CopyPlayerInGrass
	.4byte MovementType_CopyPlayerInGrass
	.4byte MovementType_Buried
	.4byte MovementType_WalkInPlace
	.4byte MovementType_WalkInPlace
	.4byte MovementType_WalkInPlace
	.4byte MovementType_WalkInPlace
	.4byte MovementType_JogInPlace
	.4byte MovementType_JogInPlace
	.4byte MovementType_JogInPlace
	.4byte MovementType_JogInPlace
	.4byte MovementType_RunInPlace
	.4byte MovementType_RunInPlace
	.4byte MovementType_RunInPlace
	.4byte MovementType_RunInPlace
	.4byte MovementType_Invisible
	.4byte MovementType_WalkSlowlyInPlace
	.4byte MovementType_WalkSlowlyInPlace
	.4byte MovementType_WalkSlowlyInPlace
	.4byte MovementType_WalkSlowlyInPlace
	@ pret/pokeemerald-jp direct xref for 0x084DD9D0: event_object_movement.s: InitEventObjectStateFromTemplate
	@ analyzed canonical ROM range 0x084DD9D0-0x084DDA20
@ Semantic movement initialization encodings.
.set MOVEMENT_FACING_STATIC, 0
.set MOVEMENT_FACING_CYCLE,  1
.set MOVEMENT_DIR_NONE,  0
.set MOVEMENT_DIR_SOUTH, 1
.set MOVEMENT_DIR_NORTH, 2
.set MOVEMENT_DIR_WEST,  3
.set MOVEMENT_DIR_EAST,  4

.globl sMovementTypeInitialFacingCycleFlags

sMovementTypeInitialFacingCycleFlags: @ 0x084DD9D0
	@ ANALYSIS: SEMANTIC_NUMERIC_MOVEMENT_TYPE_TABLE
	.byte MOVEMENT_FACING_STATIC, MOVEMENT_FACING_STATIC, MOVEMENT_FACING_CYCLE, MOVEMENT_FACING_CYCLE, MOVEMENT_FACING_CYCLE, MOVEMENT_FACING_CYCLE, MOVEMENT_FACING_CYCLE, MOVEMENT_FACING_STATIC, MOVEMENT_FACING_STATIC, MOVEMENT_FACING_STATIC, MOVEMENT_FACING_STATIC, MOVEMENT_FACING_STATIC, MOVEMENT_FACING_STATIC, MOVEMENT_FACING_STATIC, MOVEMENT_FACING_STATIC, MOVEMENT_FACING_STATIC
	.byte MOVEMENT_FACING_STATIC, MOVEMENT_FACING_STATIC, MOVEMENT_FACING_STATIC, MOVEMENT_FACING_STATIC, MOVEMENT_FACING_STATIC, MOVEMENT_FACING_STATIC, MOVEMENT_FACING_STATIC, MOVEMENT_FACING_STATIC, MOVEMENT_FACING_STATIC, MOVEMENT_FACING_CYCLE, MOVEMENT_FACING_CYCLE, MOVEMENT_FACING_CYCLE, MOVEMENT_FACING_CYCLE, MOVEMENT_FACING_CYCLE, MOVEMENT_FACING_CYCLE, MOVEMENT_FACING_CYCLE
	.byte MOVEMENT_FACING_CYCLE, MOVEMENT_FACING_CYCLE, MOVEMENT_FACING_CYCLE, MOVEMENT_FACING_CYCLE, MOVEMENT_FACING_CYCLE, MOVEMENT_FACING_CYCLE, MOVEMENT_FACING_CYCLE, MOVEMENT_FACING_CYCLE, MOVEMENT_FACING_CYCLE, MOVEMENT_FACING_CYCLE, MOVEMENT_FACING_CYCLE, MOVEMENT_FACING_CYCLE, MOVEMENT_FACING_CYCLE, MOVEMENT_FACING_CYCLE, MOVEMENT_FACING_CYCLE, MOVEMENT_FACING_CYCLE
	.byte MOVEMENT_FACING_CYCLE, MOVEMENT_FACING_CYCLE, MOVEMENT_FACING_CYCLE, MOVEMENT_FACING_CYCLE, MOVEMENT_FACING_CYCLE, MOVEMENT_FACING_CYCLE, MOVEMENT_FACING_CYCLE, MOVEMENT_FACING_CYCLE, MOVEMENT_FACING_CYCLE, MOVEMENT_FACING_STATIC, MOVEMENT_FACING_STATIC, MOVEMENT_FACING_CYCLE, MOVEMENT_FACING_CYCLE, MOVEMENT_FACING_CYCLE, MOVEMENT_FACING_CYCLE, MOVEMENT_FACING_STATIC
	.byte MOVEMENT_FACING_STATIC, MOVEMENT_FACING_STATIC, MOVEMENT_FACING_STATIC, MOVEMENT_FACING_STATIC, MOVEMENT_FACING_STATIC, MOVEMENT_FACING_STATIC, MOVEMENT_FACING_STATIC, MOVEMENT_FACING_STATIC, MOVEMENT_FACING_STATIC, MOVEMENT_FACING_STATIC, MOVEMENT_FACING_STATIC, MOVEMENT_FACING_STATIC, MOVEMENT_FACING_STATIC, MOVEMENT_FACING_STATIC, MOVEMENT_FACING_STATIC, MOVEMENT_FACING_STATIC
	.byte MOVEMENT_FACING_STATIC
	@ pret/pokeemerald-jp direct xref for 0x084DDA21: event_object_movement.s: CopyablePlayerMovement_FaceDirection, CopyablePlayerMovement_GoSpeed0, CopyablePlayerMovement_GoSpeed1, CopyablePlayerMovement_GoSpeed2, CopyablePlayerMovement_GoSpeed4 (+6 more)
	@ analyzed canonical ROM range 0x084DDA21-0x084DDA73
.globl sMovementTypeInitialDirections
sMovementTypeInitialDirections: @ 0x084DDA21
	@ ANALYSIS: SEMANTIC_NUMERIC_MOVEMENT_TYPE_TABLE
	.byte MOVEMENT_DIR_SOUTH, MOVEMENT_DIR_SOUTH, MOVEMENT_DIR_SOUTH, MOVEMENT_DIR_NORTH, MOVEMENT_DIR_SOUTH, MOVEMENT_DIR_WEST, MOVEMENT_DIR_EAST, MOVEMENT_DIR_NORTH, MOVEMENT_DIR_SOUTH, MOVEMENT_DIR_WEST, MOVEMENT_DIR_EAST, MOVEMENT_DIR_SOUTH, MOVEMENT_DIR_SOUTH, MOVEMENT_DIR_SOUTH, MOVEMENT_DIR_WEST, MOVEMENT_DIR_NORTH
	.byte MOVEMENT_DIR_NORTH, MOVEMENT_DIR_SOUTH, MOVEMENT_DIR_SOUTH, MOVEMENT_DIR_SOUTH, MOVEMENT_DIR_SOUTH, MOVEMENT_DIR_NORTH, MOVEMENT_DIR_SOUTH, MOVEMENT_DIR_SOUTH, MOVEMENT_DIR_SOUTH, MOVEMENT_DIR_NORTH, MOVEMENT_DIR_SOUTH, MOVEMENT_DIR_WEST, MOVEMENT_DIR_EAST, MOVEMENT_DIR_NORTH, MOVEMENT_DIR_EAST, MOVEMENT_DIR_SOUTH
	.byte MOVEMENT_DIR_WEST, MOVEMENT_DIR_NORTH, MOVEMENT_DIR_WEST, MOVEMENT_DIR_SOUTH, MOVEMENT_DIR_EAST, MOVEMENT_DIR_WEST, MOVEMENT_DIR_NORTH, MOVEMENT_DIR_EAST, MOVEMENT_DIR_SOUTH, MOVEMENT_DIR_EAST, MOVEMENT_DIR_NORTH, MOVEMENT_DIR_WEST, MOVEMENT_DIR_SOUTH, MOVEMENT_DIR_NORTH, MOVEMENT_DIR_SOUTH, MOVEMENT_DIR_WEST
	.byte MOVEMENT_DIR_EAST, MOVEMENT_DIR_NORTH, MOVEMENT_DIR_SOUTH, MOVEMENT_DIR_WEST, MOVEMENT_DIR_EAST, MOVEMENT_DIR_NORTH, MOVEMENT_DIR_SOUTH, MOVEMENT_DIR_WEST, MOVEMENT_DIR_EAST, MOVEMENT_DIR_SOUTH, MOVEMENT_DIR_SOUTH, MOVEMENT_DIR_NORTH, MOVEMENT_DIR_SOUTH, MOVEMENT_DIR_WEST, MOVEMENT_DIR_EAST, MOVEMENT_DIR_SOUTH
	.byte MOVEMENT_DIR_SOUTH, MOVEMENT_DIR_NORTH, MOVEMENT_DIR_WEST, MOVEMENT_DIR_EAST, MOVEMENT_DIR_SOUTH, MOVEMENT_DIR_NORTH, MOVEMENT_DIR_WEST, MOVEMENT_DIR_EAST, MOVEMENT_DIR_SOUTH, MOVEMENT_DIR_NORTH, MOVEMENT_DIR_WEST, MOVEMENT_DIR_EAST, MOVEMENT_DIR_SOUTH, MOVEMENT_DIR_SOUTH, MOVEMENT_DIR_NORTH, MOVEMENT_DIR_WEST
	.byte MOVEMENT_DIR_EAST, MOVEMENT_DIR_NONE, MOVEMENT_DIR_NONE
	@ confirmed contiguous ROM pointer table: 284 entries from this address
	.globl gObjectEventGraphicsInfoPointers
gObjectEventGraphicsInfoPointers:
	@ analyzed canonical ROM range 0x084DDA74-0x084DDE2F
	@ 239-entry OBJ_EVENT_GFX table; boundary corrected from Stage1 pointer-run inference.
	.4byte gObjectEventGraphicsInfo_BrendanNormal @ OBJ_EVENT_GFX index 0
	.4byte gObjectEventGraphicsInfo_BrendanMachBike @ OBJ_EVENT_GFX index 1
	.4byte gObjectEventGraphicsInfo_BrendanSurfing @ OBJ_EVENT_GFX index 2
	.4byte gObjectEventGraphicsInfo_BrendanFieldMove @ OBJ_EVENT_GFX index 3
	.4byte gObjectEventGraphicsInfo_QuintyPlump @ OBJ_EVENT_GFX index 4
	.4byte gObjectEventGraphicsInfo_NinjaBoy @ OBJ_EVENT_GFX index 5
	.4byte gObjectEventGraphicsInfo_Twin @ OBJ_EVENT_GFX index 6
	.4byte gObjectEventGraphicsInfo_Boy1 @ OBJ_EVENT_GFX index 7
	.4byte gObjectEventGraphicsInfo_Girl1 @ OBJ_EVENT_GFX index 8
	.4byte gObjectEventGraphicsInfo_Boy2 @ OBJ_EVENT_GFX index 9
	.4byte gObjectEventGraphicsInfo_Girl2 @ OBJ_EVENT_GFX index 10
	.4byte gObjectEventGraphicsInfo_LittleBoy @ OBJ_EVENT_GFX index 11
	.4byte gObjectEventGraphicsInfo_LittleGirl @ OBJ_EVENT_GFX index 12
	.4byte gObjectEventGraphicsInfo_Boy3 @ OBJ_EVENT_GFX index 13
	.4byte gObjectEventGraphicsInfo_Girl3 @ OBJ_EVENT_GFX index 14
	.4byte gObjectEventGraphicsInfo_RichBoy @ OBJ_EVENT_GFX index 15
	.4byte gObjectEventGraphicsInfo_Woman1 @ OBJ_EVENT_GFX index 16
	.4byte gObjectEventGraphicsInfo_FatMan @ OBJ_EVENT_GFX index 17
	.4byte gObjectEventGraphicsInfo_PokefanF @ OBJ_EVENT_GFX index 18
	.4byte gObjectEventGraphicsInfo_Man1 @ OBJ_EVENT_GFX index 19
	.4byte gObjectEventGraphicsInfo_Woman2 @ OBJ_EVENT_GFX index 20
	.4byte gObjectEventGraphicsInfo_ExpertM @ OBJ_EVENT_GFX index 21
	.4byte gObjectEventGraphicsInfo_ExpertF @ OBJ_EVENT_GFX index 22
	.4byte gObjectEventGraphicsInfo_Man2 @ OBJ_EVENT_GFX index 23
	.4byte gObjectEventGraphicsInfo_Woman3 @ OBJ_EVENT_GFX index 24
	.4byte gObjectEventGraphicsInfo_PokefanM @ OBJ_EVENT_GFX index 25
	.4byte gObjectEventGraphicsInfo_Woman4 @ OBJ_EVENT_GFX index 26
	.4byte gObjectEventGraphicsInfo_Cook @ OBJ_EVENT_GFX index 27
	.4byte gObjectEventGraphicsInfo_LinkReceptionist @ OBJ_EVENT_GFX index 28
	.4byte gObjectEventGraphicsInfo_OldMan @ OBJ_EVENT_GFX index 29
	.4byte gObjectEventGraphicsInfo_OldWoman @ OBJ_EVENT_GFX index 30
	.4byte gObjectEventGraphicsInfo_Camper @ OBJ_EVENT_GFX index 31
	.4byte gObjectEventGraphicsInfo_Picnicker @ OBJ_EVENT_GFX index 32
	.4byte gObjectEventGraphicsInfo_Man3 @ OBJ_EVENT_GFX index 33
	.4byte gObjectEventGraphicsInfo_Woman5 @ OBJ_EVENT_GFX index 34
	.4byte gObjectEventGraphicsInfo_Youngster @ OBJ_EVENT_GFX index 35
	.4byte gObjectEventGraphicsInfo_BugCatcher @ OBJ_EVENT_GFX index 36
	.4byte gObjectEventGraphicsInfo_PsychicM @ OBJ_EVENT_GFX index 37
	.4byte gObjectEventGraphicsInfo_SchoolKidM @ OBJ_EVENT_GFX index 38
	.4byte gObjectEventGraphicsInfo_Maniac @ OBJ_EVENT_GFX index 39
	.4byte gObjectEventGraphicsInfo_HexManiac @ OBJ_EVENT_GFX index 40
	.4byte gObjectEventGraphicsInfo_RayquazaStill @ OBJ_EVENT_GFX index 41
	.4byte gObjectEventGraphicsInfo_SwimmerM @ OBJ_EVENT_GFX index 42
	.4byte gObjectEventGraphicsInfo_SwimmerF @ OBJ_EVENT_GFX index 43
	.4byte gObjectEventGraphicsInfo_BlackBelt @ OBJ_EVENT_GFX index 44
	.4byte gObjectEventGraphicsInfo_Beauty @ OBJ_EVENT_GFX index 45
	.4byte gObjectEventGraphicsInfo_Scientist1 @ OBJ_EVENT_GFX index 46
	.4byte gObjectEventGraphicsInfo_Lass @ OBJ_EVENT_GFX index 47
	.4byte gObjectEventGraphicsInfo_Gentleman @ OBJ_EVENT_GFX index 48
	.4byte gObjectEventGraphicsInfo_Sailor @ OBJ_EVENT_GFX index 49
	.4byte gObjectEventGraphicsInfo_Fisherman @ OBJ_EVENT_GFX index 50
	.4byte gObjectEventGraphicsInfo_RunningTriathleteM @ OBJ_EVENT_GFX index 51
	.4byte gObjectEventGraphicsInfo_RunningTriathleteF @ OBJ_EVENT_GFX index 52
	.4byte gObjectEventGraphicsInfo_TuberF @ OBJ_EVENT_GFX index 53
	.4byte gObjectEventGraphicsInfo_TuberM @ OBJ_EVENT_GFX index 54
	.4byte gObjectEventGraphicsInfo_Hiker @ OBJ_EVENT_GFX index 55
	.4byte gObjectEventGraphicsInfo_CyclingTriathleteM @ OBJ_EVENT_GFX index 56
	.4byte gObjectEventGraphicsInfo_CyclingTriathleteF @ OBJ_EVENT_GFX index 57
	.4byte gObjectEventGraphicsInfo_Nurse @ OBJ_EVENT_GFX index 58
	.4byte gObjectEventGraphicsInfo_ItemBall @ OBJ_EVENT_GFX index 59
	.4byte gObjectEventGraphicsInfo_BerryTreeStage0 @ OBJ_EVENT_GFX index 60
	.4byte gObjectEventGraphicsInfo_BerryTreeStages1_2 @ OBJ_EVENT_GFX index 61
	.4byte gObjectEventGraphicsInfo_BerryTreeStages3_5 @ OBJ_EVENT_GFX index 62
	.4byte gObjectEventGraphicsInfo_BrendanAcroBike @ OBJ_EVENT_GFX index 63
	.4byte gObjectEventGraphicsInfo_ProfBirch @ OBJ_EVENT_GFX index 64
	.4byte gObjectEventGraphicsInfo_Man4 @ OBJ_EVENT_GFX index 65
	.4byte gObjectEventGraphicsInfo_Man5 @ OBJ_EVENT_GFX index 66
	.4byte gObjectEventGraphicsInfo_ReporterM @ OBJ_EVENT_GFX index 67
	.4byte gObjectEventGraphicsInfo_ReporterF @ OBJ_EVENT_GFX index 68
	.4byte gObjectEventGraphicsInfo_MauvilleOldMan1 @ OBJ_EVENT_GFX index 69
	.4byte gObjectEventGraphicsInfo_Anabel @ OBJ_EVENT_GFX index 70
	.4byte gObjectEventGraphicsInfo_Tucker @ OBJ_EVENT_GFX index 71
	.4byte gObjectEventGraphicsInfo_Greta @ OBJ_EVENT_GFX index 72
	.4byte gObjectEventGraphicsInfo_Spenser @ OBJ_EVENT_GFX index 73
	.4byte gObjectEventGraphicsInfo_Noland @ OBJ_EVENT_GFX index 74
	.4byte gObjectEventGraphicsInfo_Lucy @ OBJ_EVENT_GFX index 75
	.4byte gObjectEventGraphicsInfo_UnusedNatuDoll @ OBJ_EVENT_GFX index 76
	.4byte gObjectEventGraphicsInfo_UnusedMagnemiteDoll @ OBJ_EVENT_GFX index 77
	.4byte gObjectEventGraphicsInfo_UnusedSquirtleDoll @ OBJ_EVENT_GFX index 78
	.4byte gObjectEventGraphicsInfo_UnusedWooperDoll @ OBJ_EVENT_GFX index 79
	.4byte gObjectEventGraphicsInfo_UnusedPikachuDoll @ OBJ_EVENT_GFX index 80
	.4byte gObjectEventGraphicsInfo_UnusedPorygon2Doll @ OBJ_EVENT_GFX index 81
	.4byte gObjectEventGraphicsInfo_CuttableTree @ OBJ_EVENT_GFX index 82
	.4byte gObjectEventGraphicsInfo_MartEmployee @ OBJ_EVENT_GFX index 83
	.4byte gObjectEventGraphicsInfo_RooftopSaleWoman @ OBJ_EVENT_GFX index 84
	.4byte gObjectEventGraphicsInfo_Teala @ OBJ_EVENT_GFX index 85
	.4byte gObjectEventGraphicsInfo_BreakableRock @ OBJ_EVENT_GFX index 86
	.4byte gObjectEventGraphicsInfo_PushableBoulder @ OBJ_EVENT_GFX index 87
	.4byte gObjectEventGraphicsInfo_MrBrineysBoat @ OBJ_EVENT_GFX index 88
	.4byte gObjectEventGraphicsInfo_MayNormal @ OBJ_EVENT_GFX index 89
	.4byte gObjectEventGraphicsInfo_MayMachBike @ OBJ_EVENT_GFX index 90
	.4byte gObjectEventGraphicsInfo_MayAcroBike @ OBJ_EVENT_GFX index 91
	.4byte gObjectEventGraphicsInfo_MaySurfing @ OBJ_EVENT_GFX index 92
	.4byte gObjectEventGraphicsInfo_MayFieldMove @ OBJ_EVENT_GFX index 93
	.4byte gObjectEventGraphicsInfo_Truck @ OBJ_EVENT_GFX index 94
	.4byte gObjectEventGraphicsInfo_VigorothCarryingBox @ OBJ_EVENT_GFX index 95
	.4byte gObjectEventGraphicsInfo_VigorothFacingAway @ OBJ_EVENT_GFX index 96
	.4byte gObjectEventGraphicsInfo_BirchsBag @ OBJ_EVENT_GFX index 97
	.4byte gObjectEventGraphicsInfo_EnemyZigzagoon @ OBJ_EVENT_GFX index 98
	.4byte gObjectEventGraphicsInfo_Artist @ OBJ_EVENT_GFX index 99
	.4byte gObjectEventGraphicsInfo_RivalBrendanNormal @ OBJ_EVENT_GFX index 100
	.4byte gObjectEventGraphicsInfo_RivalBrendanMachBike @ OBJ_EVENT_GFX index 101
	.4byte gObjectEventGraphicsInfo_RivalBrendanAcroBike @ OBJ_EVENT_GFX index 102
	.4byte gObjectEventGraphicsInfo_RivalBrendanSurfing @ OBJ_EVENT_GFX index 103
	.4byte gObjectEventGraphicsInfo_RivalBrendanFieldMove @ OBJ_EVENT_GFX index 104
	.4byte gObjectEventGraphicsInfo_RivalMayNormal @ OBJ_EVENT_GFX index 105
	.4byte gObjectEventGraphicsInfo_RivalMayMachBike @ OBJ_EVENT_GFX index 106
	.4byte gObjectEventGraphicsInfo_RivalMayAcroBike @ OBJ_EVENT_GFX index 107
	.4byte gObjectEventGraphicsInfo_RivalMaySurfing @ OBJ_EVENT_GFX index 108
	.4byte gObjectEventGraphicsInfo_RivalMayFieldMove @ OBJ_EVENT_GFX index 109
	.4byte gObjectEventGraphicsInfo_Cameraman @ OBJ_EVENT_GFX index 110
	.4byte gObjectEventGraphicsInfo_BrendanUnderwater @ OBJ_EVENT_GFX index 111
	.4byte gObjectEventGraphicsInfo_MayUnderwater @ OBJ_EVENT_GFX index 112
	.4byte gObjectEventGraphicsInfo_MovingBox @ OBJ_EVENT_GFX index 113
	.4byte gObjectEventGraphicsInfo_CableCar @ OBJ_EVENT_GFX index 114
	.4byte gObjectEventGraphicsInfo_Scientist2 @ OBJ_EVENT_GFX index 115
	.4byte gObjectEventGraphicsInfo_DevonEmployee @ OBJ_EVENT_GFX index 116
	.4byte gObjectEventGraphicsInfo_AquaMemberM @ OBJ_EVENT_GFX index 117
	.4byte gObjectEventGraphicsInfo_AquaMemberF @ OBJ_EVENT_GFX index 118
	.4byte gObjectEventGraphicsInfo_MagmaMemberM @ OBJ_EVENT_GFX index 119
	.4byte gObjectEventGraphicsInfo_MagmaMemberF @ OBJ_EVENT_GFX index 120
	.4byte gObjectEventGraphicsInfo_Sidney @ OBJ_EVENT_GFX index 121
	.4byte gObjectEventGraphicsInfo_Phoebe @ OBJ_EVENT_GFX index 122
	.4byte gObjectEventGraphicsInfo_Glacia @ OBJ_EVENT_GFX index 123
	.4byte gObjectEventGraphicsInfo_Drake @ OBJ_EVENT_GFX index 124
	.4byte gObjectEventGraphicsInfo_Roxanne @ OBJ_EVENT_GFX index 125
	.4byte gObjectEventGraphicsInfo_Brawly @ OBJ_EVENT_GFX index 126
	.4byte gObjectEventGraphicsInfo_Wattson @ OBJ_EVENT_GFX index 127
	.4byte gObjectEventGraphicsInfo_Flannery @ OBJ_EVENT_GFX index 128
	.4byte gObjectEventGraphicsInfo_Norman @ OBJ_EVENT_GFX index 129
	.4byte gObjectEventGraphicsInfo_Winona @ OBJ_EVENT_GFX index 130
	.4byte gObjectEventGraphicsInfo_Liza @ OBJ_EVENT_GFX index 131
	.4byte gObjectEventGraphicsInfo_Tate @ OBJ_EVENT_GFX index 132
	.4byte gObjectEventGraphicsInfo_Wallace @ OBJ_EVENT_GFX index 133
	.4byte gObjectEventGraphicsInfo_Steven @ OBJ_EVENT_GFX index 134
	.4byte gObjectEventGraphicsInfo_Wally @ OBJ_EVENT_GFX index 135
	.4byte gObjectEventGraphicsInfo_RubySapphireLittleBoy @ OBJ_EVENT_GFX index 136
	.4byte gObjectEventGraphicsInfo_BrendanFishing @ OBJ_EVENT_GFX index 137
	.4byte gObjectEventGraphicsInfo_MayFishing @ OBJ_EVENT_GFX index 138
	.4byte gObjectEventGraphicsInfo_HotSpringsOldWoman @ OBJ_EVENT_GFX index 139
	.4byte gObjectEventGraphicsInfo_SSTidal @ OBJ_EVENT_GFX index 140
	.4byte gObjectEventGraphicsInfo_SubmarineShadow @ OBJ_EVENT_GFX index 141
	.4byte gObjectEventGraphicsInfo_PichuDoll @ OBJ_EVENT_GFX index 142
	.4byte gObjectEventGraphicsInfo_PikachuDoll @ OBJ_EVENT_GFX index 143
	.4byte gObjectEventGraphicsInfo_MarillDoll @ OBJ_EVENT_GFX index 144
	.4byte gObjectEventGraphicsInfo_TogepiDoll @ OBJ_EVENT_GFX index 145
	.4byte gObjectEventGraphicsInfo_CyndaquilDoll @ OBJ_EVENT_GFX index 146
	.4byte gObjectEventGraphicsInfo_ChikoritaDoll @ OBJ_EVENT_GFX index 147
	.4byte gObjectEventGraphicsInfo_TotodileDoll @ OBJ_EVENT_GFX index 148
	.4byte gObjectEventGraphicsInfo_JigglypuffDoll @ OBJ_EVENT_GFX index 149
	.4byte gObjectEventGraphicsInfo_MeowthDoll @ OBJ_EVENT_GFX index 150
	.4byte gObjectEventGraphicsInfo_ClefairyDoll @ OBJ_EVENT_GFX index 151
	.4byte gObjectEventGraphicsInfo_DittoDoll @ OBJ_EVENT_GFX index 152
	.4byte gObjectEventGraphicsInfo_SmoochumDoll @ OBJ_EVENT_GFX index 153
	.4byte gObjectEventGraphicsInfo_TreeckoDoll @ OBJ_EVENT_GFX index 154
	.4byte gObjectEventGraphicsInfo_TorchicDoll @ OBJ_EVENT_GFX index 155
	.4byte gObjectEventGraphicsInfo_MudkipDoll @ OBJ_EVENT_GFX index 156
	.4byte gObjectEventGraphicsInfo_DuskullDoll @ OBJ_EVENT_GFX index 157
	.4byte gObjectEventGraphicsInfo_WynautDoll @ OBJ_EVENT_GFX index 158
	.4byte gObjectEventGraphicsInfo_BaltoyDoll @ OBJ_EVENT_GFX index 159
	.4byte gObjectEventGraphicsInfo_KecleonDoll @ OBJ_EVENT_GFX index 160
	.4byte gObjectEventGraphicsInfo_AzurillDoll @ OBJ_EVENT_GFX index 161
	.4byte gObjectEventGraphicsInfo_SkittyDoll @ OBJ_EVENT_GFX index 162
	.4byte gObjectEventGraphicsInfo_SwabluDoll @ OBJ_EVENT_GFX index 163
	.4byte gObjectEventGraphicsInfo_GulpinDoll @ OBJ_EVENT_GFX index 164
	.4byte gObjectEventGraphicsInfo_LotadDoll @ OBJ_EVENT_GFX index 165
	.4byte gObjectEventGraphicsInfo_SeedotDoll @ OBJ_EVENT_GFX index 166
	.4byte gObjectEventGraphicsInfo_PikaCushion @ OBJ_EVENT_GFX index 167
	.4byte gObjectEventGraphicsInfo_RoundCushion @ OBJ_EVENT_GFX index 168
	.4byte gObjectEventGraphicsInfo_KissCushion @ OBJ_EVENT_GFX index 169
	.4byte gObjectEventGraphicsInfo_ZigzagCushion @ OBJ_EVENT_GFX index 170
	.4byte gObjectEventGraphicsInfo_SpinCushion @ OBJ_EVENT_GFX index 171
	.4byte gObjectEventGraphicsInfo_DiamondCushion @ OBJ_EVENT_GFX index 172
	.4byte gObjectEventGraphicsInfo_BallCushion @ OBJ_EVENT_GFX index 173
	.4byte gObjectEventGraphicsInfo_GrassCushion @ OBJ_EVENT_GFX index 174
	.4byte gObjectEventGraphicsInfo_FireCushion @ OBJ_EVENT_GFX index 175
	.4byte gObjectEventGraphicsInfo_WaterCushion @ OBJ_EVENT_GFX index 176
	.4byte gObjectEventGraphicsInfo_BigSnorlaxDoll @ OBJ_EVENT_GFX index 177
	.4byte gObjectEventGraphicsInfo_BigRhydonDoll @ OBJ_EVENT_GFX index 178
	.4byte gObjectEventGraphicsInfo_BigLaprasDoll @ OBJ_EVENT_GFX index 179
	.4byte gObjectEventGraphicsInfo_BigVenusaurDoll @ OBJ_EVENT_GFX index 180
	.4byte gObjectEventGraphicsInfo_BigCharizardDoll @ OBJ_EVENT_GFX index 181
	.4byte gObjectEventGraphicsInfo_BigBlastoiseDoll @ OBJ_EVENT_GFX index 182
	.4byte gObjectEventGraphicsInfo_BigWailmerDoll @ OBJ_EVENT_GFX index 183
	.4byte gObjectEventGraphicsInfo_BigRegirockDoll @ OBJ_EVENT_GFX index 184
	.4byte gObjectEventGraphicsInfo_BigRegiceDoll @ OBJ_EVENT_GFX index 185
	.4byte gObjectEventGraphicsInfo_BigRegisteelDoll @ OBJ_EVENT_GFX index 186
	.4byte gObjectEventGraphicsInfo_Latias @ OBJ_EVENT_GFX index 187
	.4byte gObjectEventGraphicsInfo_Latios @ OBJ_EVENT_GFX index 188
	.4byte gObjectEventGraphicsInfo_GameboyKid @ OBJ_EVENT_GFX index 189
	.4byte gObjectEventGraphicsInfo_ContestJudge @ OBJ_EVENT_GFX index 190
	.4byte gObjectEventGraphicsInfo_BrendanWatering @ OBJ_EVENT_GFX index 191
	.4byte gObjectEventGraphicsInfo_MayWatering @ OBJ_EVENT_GFX index 192
	.4byte gObjectEventGraphicsInfo_BrendanDecorating @ OBJ_EVENT_GFX index 193
	.4byte gObjectEventGraphicsInfo_MayDecorating @ OBJ_EVENT_GFX index 194
	.4byte gObjectEventGraphicsInfo_Archie @ OBJ_EVENT_GFX index 195
	.4byte gObjectEventGraphicsInfo_Maxie @ OBJ_EVENT_GFX index 196
	.4byte gObjectEventGraphicsInfo_KyogreFront @ OBJ_EVENT_GFX index 197
	.4byte gObjectEventGraphicsInfo_GroudonFront @ OBJ_EVENT_GFX index 198
	.4byte gObjectEventGraphicsInfo_Fossil @ OBJ_EVENT_GFX index 199
	.4byte gObjectEventGraphicsInfo_Regirock @ OBJ_EVENT_GFX index 200
	.4byte gObjectEventGraphicsInfo_Regice @ OBJ_EVENT_GFX index 201
	.4byte gObjectEventGraphicsInfo_Registeel @ OBJ_EVENT_GFX index 202
	.4byte gObjectEventGraphicsInfo_Skitty @ OBJ_EVENT_GFX index 203
	.4byte gObjectEventGraphicsInfo_Kecleon @ OBJ_EVENT_GFX index 204
	.4byte gObjectEventGraphicsInfo_KyogreAsleep @ OBJ_EVENT_GFX index 205
	.4byte gObjectEventGraphicsInfo_GroudonAsleep @ OBJ_EVENT_GFX index 206
	.4byte gObjectEventGraphicsInfo_Rayquaza @ OBJ_EVENT_GFX index 207
	.4byte gObjectEventGraphicsInfo_Zigzagoon @ OBJ_EVENT_GFX index 208
	.4byte gObjectEventGraphicsInfo_Pikachu @ OBJ_EVENT_GFX index 209
	.4byte gObjectEventGraphicsInfo_Azumarill @ OBJ_EVENT_GFX index 210
	.4byte gObjectEventGraphicsInfo_Wingull @ OBJ_EVENT_GFX index 211
	.4byte gObjectEventGraphicsInfo_KecleonBridgeShadow @ OBJ_EVENT_GFX index 212
	.4byte gObjectEventGraphicsInfo_TuberMSwimming @ OBJ_EVENT_GFX index 213
	.4byte gObjectEventGraphicsInfo_Azurill @ OBJ_EVENT_GFX index 214
	.4byte gObjectEventGraphicsInfo_Mom @ OBJ_EVENT_GFX index 215
	.4byte gObjectEventGraphicsInfo_LinkBrendan @ OBJ_EVENT_GFX index 216
	.4byte gObjectEventGraphicsInfo_LinkMay @ OBJ_EVENT_GFX index 217
	.4byte gObjectEventGraphicsInfo_Juan @ OBJ_EVENT_GFX index 218
	.4byte gObjectEventGraphicsInfo_Scott @ OBJ_EVENT_GFX index 219
	.4byte gObjectEventGraphicsInfo_Poochyena @ OBJ_EVENT_GFX index 220
	.4byte gObjectEventGraphicsInfo_KyogreSide @ OBJ_EVENT_GFX index 221
	.4byte gObjectEventGraphicsInfo_GroudonSide @ OBJ_EVENT_GFX index 222
	.4byte gObjectEventGraphicsInfo_MysteryEventDeliveryman @ OBJ_EVENT_GFX index 223
	.4byte gObjectEventGraphicsInfo_Statue @ OBJ_EVENT_GFX index 224
	.4byte gObjectEventGraphicsInfo_Kirlia @ OBJ_EVENT_GFX index 225
	.4byte gObjectEventGraphicsInfo_Dusclops @ OBJ_EVENT_GFX index 226
	.4byte gObjectEventGraphicsInfo_UnionRoomAttendant @ OBJ_EVENT_GFX index 227
	.4byte gObjectEventGraphicsInfo_Sudowoodo @ OBJ_EVENT_GFX index 228
	.4byte gObjectEventGraphicsInfo_Mew @ OBJ_EVENT_GFX index 229
	.4byte gObjectEventGraphicsInfo_Red @ OBJ_EVENT_GFX index 230
	.4byte gObjectEventGraphicsInfo_Leaf @ OBJ_EVENT_GFX index 231
	.4byte gObjectEventGraphicsInfo_Deoxys @ OBJ_EVENT_GFX index 232
	.4byte gObjectEventGraphicsInfo_BirthIslandStone @ OBJ_EVENT_GFX index 233
	.4byte gObjectEventGraphicsInfo_Brandon @ OBJ_EVENT_GFX index 234
	.4byte gObjectEventGraphicsInfo_RubySapphireBrendanNormal @ OBJ_EVENT_GFX index 235
	.4byte gObjectEventGraphicsInfo_RubySapphireMayNormal @ OBJ_EVENT_GFX index 236
	.4byte gObjectEventGraphicsInfo_Lugia @ OBJ_EVENT_GFX index 237
	.4byte gObjectEventGraphicsInfo_HoOh @ OBJ_EVENT_GFX index 238
	@ analyzed canonical ROM range 0x084DDE30-0x084DDE4B
	.globl gMauvilleOldManGraphicsInfoPointers
gMauvilleOldManGraphicsInfoPointers: @ 0x084DDE30
	@ 7-entry Mauville old-man graphics-info selector table.
	.4byte gObjectEventGraphicsInfo_MauvilleOldMan1 @ MAUVILLE_MAN_BARD
	.4byte gObjectEventGraphicsInfo_MauvilleOldManHipster @ MAUVILLE_MAN_HIPSTER
	.4byte gObjectEventGraphicsInfo_MauvilleOldManTrader @ MAUVILLE_MAN_TRADER
	.4byte gObjectEventGraphicsInfo_MauvilleOldManStoryteller @ MAUVILLE_MAN_STORYTELLER
	.4byte gObjectEventGraphicsInfo_MauvilleOldManGiddy @ MAUVILLE_MAN_GIDDY
	.4byte gObjectEventGraphicsInfo_MauvilleOldManUnused1 @ MAUVILLE_MAN_UNUSED1
	.4byte gObjectEventGraphicsInfo_MauvilleOldManUnused2 @ MAUVILLE_MAN_UNUSED2
