	@ pret/pokeemerald-jp direct xref for 0x084E89AC: field_tasks.c: UpdateHalfSubmergedBridgeMetatiles
	.globl sHalfSubmergedBridgeMetatileOffsets
sHalfSubmergedBridgeMetatileOffsets: @ 0x084E89AC
	@ upstream Pacifidlog half-submerged log metatile offset records
	@ Four records selected by Pacifidlog bridge metatile behavior.
	.byte 0, 0
	.2byte 0x0259
	.byte 0, 1
	.2byte 0x0261
	.byte 0, -1
	.2byte 0x0259
	.byte 0, 0
	.2byte 0x0261
	.byte 0, 0
	.2byte 0x0252
	.byte 1, 0
	.2byte 0x0253
	.byte -1, 0
	.2byte 0x0252
	.byte 0, 0
	.2byte 0x0253
	@ pret/pokeemerald-jp direct xref for 0x084E89CC: field_tasks.c: UpdateFullySubmergedBridgeMetatiles
	.globl sFullySubmergedBridgeMetatileOffsets
sFullySubmergedBridgeMetatileOffsets: @ 0x084E89CC
	@ upstream Pacifidlog fully submerged log metatile offset records
	.byte 0, 0
	.2byte 0x025A
	.byte 0, 1
	.2byte 0x0262
	.byte 0, -1
	.2byte 0x025A
	.byte 0, 0
	.2byte 0x0262
	.byte 0, 0
	.2byte 0x0254
	.byte 1, 0
	.2byte 0x0255
	.byte -1, 0
	.2byte 0x0254
	.byte 0, 0
	.2byte 0x0255
	@ pret/pokeemerald-jp direct xref for 0x084E89EC: field_tasks.c: UpdateFloatingBridgeMetatiles
	.globl sFloatingBridgeMetatileOffsets
sFloatingBridgeMetatileOffsets: @ 0x084E89EC
	@ upstream Pacifidlog floating log metatile offset records
	.byte 0, 0
	.2byte 0x0258
	.byte 0, 1
	.2byte 0x0260
	.byte 0, -1
	.2byte 0x0258
	.byte 0, 0
	.2byte 0x0260
	.byte 0, 0
	.2byte 0x0250
	.byte 1, 0
	.2byte 0x0251
	.byte -1, 0
	.2byte 0x0250
	.byte 0, 0
	.2byte 0x0251
	@ pret/pokeemerald-jp direct xref for 0x084E8A0C: field_tasks.c: CoordInIcePuzzleRegion, IsIcePuzzleCoordVisited, MarkIcePuzzleCoordVisited
	.globl sSootopolisGymIceRowVars
sSootopolisGymIceRowVars: @ 0x084E8A0C
	@ upstream Sootopolis Gym row-to-temp-var table
	@ Indexed directly by map y coordinate.
	.2byte 0, 0, 0, 0, 0, 0
	.2byte 0x4001, 0x4002, 0x4003, 0x4004
	.2byte 0, 0
	.2byte 0x4005, 0x4006, 0x4007
	.2byte 0, 0
	.2byte 0x4008, 0x4009, 0x400A
	.2byte 0, 0, 0, 0, 0, 0
	@ pret/pokeemerald-jp direct xref for 0x084E8A40: field_tasks.c: SetMuddySlopeMetatile
	.globl sMuddySlopeMetatiles
sMuddySlopeMetatiles: @ 0x084E8A40
	@ upstream muddy-slope animation frames 0, 3, 2, 1
	.2byte 0x00E8, 0x00EB, 0x00EA, 0x00E9
