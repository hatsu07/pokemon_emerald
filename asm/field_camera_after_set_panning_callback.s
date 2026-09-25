.set FIELD_CAMERA_SKIP_SET_PANNING, 1
.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified
	.ifndef FIELD_CAMERA_SKIP_SET_PANNING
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
	.endif @ FIELD_CAMERA_SKIP_SET_PANNING
