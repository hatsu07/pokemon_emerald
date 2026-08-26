	@ pret/pokeemerald-jp direct xref for 0x08572FCC: flying.s: AnimTask_DrillPeckHitSplats
	.globl gBattleAnimSpriteTemplate_PiercingHit
gBattleAnimSpriteTemplate_PiercingHit: @ 0x08572FCC
	@ analyzed canonical ROM range 0x08572FCC-0x08572FFB
	@ pointer/nullable table
	.4byte 0x27972797 @ +0x0
	.4byte gOamData_AffineNormal_ObjNormal_32x32 @ +0x4
	.4byte gDummySpriteAnimTable @ +0x8
	.4byte 0 @ +0xC
	.4byte sAffineAnims_HitSplat @ +0x10
	.4byte AnimFlashingHitSplat @ +0x14
	.globl gBattleAnimSpriteTemplate_PiercingHitStoredCallback
gBattleAnimSpriteTemplate_PiercingHitStoredCallback: @ 0x08572FE4
	.4byte 0x27972797 @ +0x18
	.4byte gOamData_AffineNormal_ObjBlend_32x32 @ +0x1C
	.4byte gDummySpriteAnimTable @ +0x20
	.4byte 0 @ +0x24
	.4byte sAffineAnims_HitSplat @ +0x28
	.4byte AnimHitSplatPersistent @ +0x2C
