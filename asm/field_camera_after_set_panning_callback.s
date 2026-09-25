.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified
	thumb_func_start SetCameraPanning
SetCameraPanning:
	ldr r2, _08089C40
	strh r0, [r2]
	ldr r0, _08089C44
	lsls r1, r1, #0x10
	asrs r1, r1, #0x10
	adds r1, #0x20
	strh r1, [r0]
	bx lr
	.align 2, 0
_08089C40: .4byte sFieldCameraWork2
_08089C44: .4byte sFieldCameraWork3
	thumb_func_end SetCameraPanning

	thumb_func_start InstallCameraPanAheadCallback
InstallCameraPanAheadCallback:
	ldr r1, _08089C64
	ldr r0, _08089C68
	str r0, [r1]
	ldr r1, _08089C6C
	movs r0, #0
	strb r0, [r1]
	ldr r1, _08089C70
	movs r0, #0
	strh r0, [r1]
	ldr r1, _08089C74
	movs r0, #0x20
	strh r0, [r1]
	bx lr
	.align 2, 0
_08089C64: .4byte sFieldCameraWork5
_08089C68: .4byte CameraPanningCB_PanAhead
_08089C6C: .4byte sFieldCameraWork4
_08089C70: .4byte sFieldCameraWork2
_08089C74: .4byte sFieldCameraWork3
	thumb_func_end InstallCameraPanAheadCallback

	thumb_func_start UpdateCameraPanning
UpdateCameraPanning:
	push {lr}
	ldr r0, _08089CA8
	ldr r0, [r0]
	cmp r0, #0
	beq _08089C86
	bl _call_via_r0
_08089C86:
	ldr r2, _08089CAC
	ldr r0, _08089CB0
	ldr r1, _08089CB4
	ldrh r0, [r0]
	ldrh r1, [r1]
	subs r0, r0, r1
	strh r0, [r2]
	ldr r2, _08089CB8
	ldr r0, _08089CBC
	ldr r1, _08089CC0
	ldrh r0, [r0]
	ldrh r1, [r1]
	subs r0, r0, r1
	subs r0, #8
	strh r0, [r2]
	pop {r0}
	bx r0
	.align 2, 0
_08089CA8: .4byte sFieldCameraWork5
_08089CAC: .4byte gSpriteCoordOffsetX
_08089CB0: .4byte gTotalCameraPixelOffsetX
_08089CB4: .4byte sFieldCameraWork2
_08089CB8: .4byte gSpriteCoordOffsetY
_08089CBC: .4byte gTotalCameraPixelOffsetY
_08089CC0: .4byte sFieldCameraWork3
	thumb_func_end UpdateCameraPanning

	thumb_func_start CameraPanningCB_PanAhead
CameraPanningCB_PanAhead:
	push {lr}
	ldr r0, _08089CD4
	ldrb r0, [r0]
	cmp r0, #0
	bne _08089CD8
	bl InstallCameraPanAheadCallback
	b _08089D60
	.align 2, 0
_08089CD4: .4byte gUnusedBikeCameraAheadPanback
_08089CD8:
	ldr r0, _08089CF0
	ldrb r0, [r0, #3]
	cmp r0, #1
	bne _08089CF8
	ldr r0, _08089CF4
	ldrb r1, [r0]
	movs r2, #1
	eors r1, r2
	strb r1, [r0]
	cmp r1, #0
	beq _08089D60
	b _08089CFE
	.align 2, 0
_08089CF0: .4byte gPlayerAvatar
_08089CF4: .4byte sFieldCameraWork4
_08089CF8:
	ldr r1, _08089D20
	movs r0, #0
	strb r0, [r1]
_08089CFE:
	bl GetPlayerMovementDirection
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #2
	bne _08089D28
	ldr r2, _08089D24
	ldrh r3, [r2]
	movs r0, #0
	ldrsh r1, [r2, r0]
	movs r0, #8
	rsbs r0, r0, #0
	cmp r1, r0
	ble _08089D60
	subs r0, r3, #2
	b _08089D5E
	.align 2, 0
_08089D20: .4byte sFieldCameraWork4
_08089D24: .4byte sFieldCameraWork3
_08089D28:
	cmp r0, #1
	bne _08089D44
	ldr r1, _08089D40
	ldrh r2, [r1]
	movs r3, #0
	ldrsh r0, [r1, r3]
	cmp r0, #0x47
	bgt _08089D60
	adds r0, r2, #2
	strh r0, [r1]
	b _08089D60
	.align 2, 0
_08089D40: .4byte sFieldCameraWork3
_08089D44:
	ldr r2, _08089D54
	ldrh r0, [r2]
	movs r3, #0
	ldrsh r1, [r2, r3]
	cmp r1, #0x1f
	bgt _08089D58
	adds r0, #2
	b _08089D5E
	.align 2, 0
_08089D54: .4byte sFieldCameraWork3
_08089D58:
	cmp r1, #0x20
	ble _08089D60
	subs r0, #2
_08089D5E:
	strh r0, [r2]
_08089D60:
	pop {r0}
	bx r0
	thumb_func_end CameraPanningCB_PanAhead
