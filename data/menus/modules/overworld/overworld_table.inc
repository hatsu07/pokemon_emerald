	@ pret/pokeemerald-jp direct xref for 0x0830FC60: berry_blender.s: ShowBerryBlenderRecordWindow
	.globl sBerryBlenderRecordWindowTemplate
sBerryBlenderRecordWindowTemplate: @ 0x0830FC60
	@ analyzed canonical ROM range 0x0830FC60-0x0830FC67
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x8 entries=4
	.2byte 0x0600, 0x1004, 0x0F0C, 0x0008
	@ pret/pokeemerald-jp direct xref for 0x0830FC68: new_game.s: ClearAllContestWinnerPics
	.globl gNewGameData_0830FC68
gNewGameData_0830FC68: @ 0x0830FC68
	@ analyzed canonical ROM range 0x0830FC68-0x0830FC87
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x20 entries=16
	.2byte 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0xFF00, 0x0000, 0x0000
	.2byte 0x0000, 0x0000, 0x0000, 0x00FF, 0x0000, 0x0000, 0x0000, 0x0000
	@ pret/pokeemerald-jp direct xref for 0x0830FC88: overworld.s: ApplyCurrentWarp
	.globl sDummyWarpData
sDummyWarpData: @ 0x0830FC88
	@ upstream sDummyWarpData occupies first 0x8 bytes; following 0x20 bytes are upstream sUnusedData[8]
	@ analyzed canonical ROM range 0x0830FC88-0x0830FCAF
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x28 entries=20
	.2byte 0xFFFF, 0x00FF, 0xFFFF, 0xFFFF, 0x04B0, 0x0000, 0x0E10, 0x0000
	.2byte 0x04B0, 0x0000, 0x0960, 0x0000, 0x0032, 0x0000, 0x0050, 0x0000
	.2byte 0xFFD4, 0xFFFF, 0x002C, 0x0000
	@ pret/pokeemerald-jp direct xref for 0x0830FCB0: field_control_avatar.s: GetInteractedEventObjectScript, GetInteractedLinkPlayerScript; fieldmap.s: CanCameraMoveInDirection; overworld.s: TryInteractWithPlayer
	.globl gDirectionToVectors
gDirectionToVectors: @ 0x0830FCB0
	@ struct UCoords32 { s32 x; s32 y; }, indexed by direction.
	.4byte  0,  0 @ DIR_NONE
	.4byte  0,  1 @ DIR_SOUTH
	.4byte  0, -1 @ DIR_NORTH
	.4byte -1,  0 @ DIR_WEST
	.4byte  1,  0 @ DIR_EAST
	.4byte -1,  1 @ DIR_SOUTHWEST
	.4byte  1,  1 @ DIR_SOUTHEAST
	.4byte -1, -1 @ DIR_NORTHWEST
	.4byte  1, -1 @ DIR_NORTHEAST
	.if (. - gDirectionToVectors) != 0x48
	.error "gDirectionToVectors size mismatch"
	.endif
	@ pret/pokeemerald-jp direct xref for 0x0830FCF8: overworld.s: InitOverworldBgs
	.globl sOverworldBgTemplates
sOverworldBgTemplates: @ 0x0830FCF8
	@ upstream sOverworldBgTemplates; four BgTemplate entries preserved
	@ analyzed canonical ROM range 0x0830FCF8-0x0830FD07
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x10 entries=8
	.2byte 0x01F8, 0x0000, 0x11D1, 0x0000, 0x21C2, 0x0000, 0x31E3, 0x0000
	@ pret/pokeemerald-jp direct xref for 0x0830FD08: overworld.s: InitCurrentFlashLevelScanlineEffect
	.globl sFlashEffectParams
sFlashEffectParams: @ 0x0830FD08
	@ upstream sFlashEffectParams; ScanlineEffectParams payload preserved
	@ analyzed canonical ROM range 0x0830FD08-0x0830FD13
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0xC entries=6
	.2byte 0x0040, 0x0400, 0x0001, 0xA260, 0x0001, 0x0000
    .globl sLinkPlayerMovementModes
sLinkPlayerMovementModes: @ 0x0830FD14
	.4byte MovementEventModeCB_Normal
	.4byte MovementEventModeCB_Ignored
	.4byte MovementEventModeCB_Normal_2
    .globl sLinkPlayerFacingHandlers
sLinkPlayerFacingHandlers: @ 0x0830FD20
	.4byte FacingHandler_DoNothing
	.4byte FacingHandler_DpadMovement
	.4byte FacingHandler_DpadMovement
	.4byte FacingHandler_DpadMovement
	.4byte FacingHandler_DpadMovement
	.4byte FacingHandler_DoNothing
	.4byte FacingHandler_DoNothing
	.4byte FacingHandler_ForcedFacingChange
	.4byte FacingHandler_ForcedFacingChange
	.4byte FacingHandler_ForcedFacingChange
	.4byte FacingHandler_ForcedFacingChange
