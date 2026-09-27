.include "asm/macros.inc"
.include "constants/constants.inc"
.include "constants/main.inc"
.text
.syntax unified

	thumb_func_start AgbMain
AgbMain:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	movs r0, #MAIN_RESET_ALL
	bl RegisterRamReset
	movs r1, #(BG_PLTT >> 19)
	lsls r1, r1, #19
	ldr r2, _08000468
	adds r0, r2, #0
	strh r0, [r1]
	bl InitGpuRegManager
	ldr r1, _0800046C
	ldr r3, _08000470
	adds r0, r3, #0
	strh r0, [r1]
	bl InitKeys
	bl InitIntrHandlers
	bl m4aSoundInit
	bl EnableVCountIntrAtLine150
	bl InitRFU
	bl RtcInit
	bl CheckForFlashMemory
	bl InitMainCallbacks
	bl InitMapMusic
	bl ClearDma3Requests
	bl ResetBgs
	bl SetDefaultFontsPointer
	ldr r0, _08000474
	movs r1, #(MAIN_HEAP_SIZE >> 9)
	lsls r1, r1, #9
	bl InitHeap
	ldr r0, _08000478
	movs r4, #0
	strb r4, [r0]
	ldr r0, _0800047C
	ldr r0, [r0]
	cmp r0, #1
	beq .LAgbMain_AfterFlashCheck
	movs r0, #0
	bl SetMainCallback2
.LAgbMain_AfterFlashCheck:
	ldr r2, _08000480
	strb r4, [r2]
	ldr r1, _08000484
	movs r3, #(MAIN_UNUSED_VAR_INITIAL_VALUE >> 4)
	lsls r3, r3, #4
	adds r0, r3, #0
	strh r0, [r1]
	ldr r7, _08000488
	movs r0, #0
	mov r8, r0
	adds r6, r2, #0
.LAgbMain_Loop:
	bl ReadKeys
	ldr r0, _08000478
	ldrb r0, [r0]
	cmp r0, #0
	bne .LAgbMain_CheckLinkMode
	ldrh r1, [r7, #MAIN_HELD_KEYS_RAW_OFFSET]
	movs r0, #MAIN_KEY_A
	ands r0, r1
	cmp r0, #0
	beq .LAgbMain_CheckLinkMode
	movs r0, #MAIN_SOFT_RESET_OTHER_KEYS
	ands r0, r1
	cmp r0, #MAIN_SOFT_RESET_OTHER_KEYS
	bne .LAgbMain_CheckLinkMode
	bl rfu_REQ_stopMode
	bl rfu_waitREQComplete
	bl DoSoftReset
.LAgbMain_CheckLinkMode:
	bl Overworld_SendKeysToLinkIsRunning
	cmp r0, #1
	bne .LAgbMain_NormalLinkMode
	strb r0, [r6]
	bl UpdateLinkAndCallCallbacks
	movs r0, #0
	strb r0, [r6]
	b .LAgbMain_EndFrame
	.align 2, 0
_08000468: .4byte MAIN_RGB_WHITE
_0800046C: .4byte REG_WAITCNT
_08000470: .4byte MAIN_WAITCNT_CONFIG
_08000474: .4byte gHeap
_08000478: .4byte gSoftResetDisabled
_0800047C: .4byte gFlashMemoryPresent
_08000480: .4byte gLinkTransferringData
_08000484: .4byte sUnusedVar
_08000488: .4byte gMain
.LAgbMain_NormalLinkMode:
	ldr r5, _080004C0
	movs r0, #0
	strb r0, [r5]
	bl UpdateLinkAndCallCallbacks
	bl Overworld_RecvKeysFromLinkIsRunning
	adds r4, r0, #0
	cmp r4, #1
	bne .LAgbMain_EndFrame
	movs r0, #0
	strh r0, [r7, #MAIN_NEW_KEYS_OFFSET]
	bl ClearSpriteCopyRequests
	strb r4, [r5]
	bl UpdateLinkAndCallCallbacks
	mov r2, r8
	strb r2, [r5]
.LAgbMain_EndFrame:
	bl PlayTimeCounter_Update
	bl MapMusicMain
	bl WaitForVBlank
	b .LAgbMain_Loop
	.align 2, 0
_080004C0: .4byte gLinkTransferringData
	thumb_func_end AgbMain

	thumb_func_start UpdateLinkAndCallCallbacks
UpdateLinkAndCallCallbacks:
	push {lr}
	bl HandleLinkConnection
	lsls r0, r0, #0x18
	cmp r0, #0
	bne .LUpdateLinkAndCallCallbacks_Return
	bl CallCallbacks
.LUpdateLinkAndCallCallbacks_Return:
	pop {r0}
	bx r0
	thumb_func_end UpdateLinkAndCallCallbacks

	thumb_func_start InitMainCallbacks
InitMainCallbacks:
	push {lr}
	ldr r2, _08000500
	movs r0, #0
	str r0, [r2, #MAIN_VBLANK_COUNTER1_OFFSET]
	ldr r1, _08000504
	str r0, [r1]
	str r0, [r2, #MAIN_VBLANK_COUNTER2_OFFSET]
	str r0, [r2, #MAIN_CALLBACK1_OFFSET]
	ldr r0, _08000508
	bl SetMainCallback2
	ldr r1, _0800050C
	ldr r0, _08000510
	str r0, [r1]
	ldr r1, _08000514
	ldr r0, _08000518
	str r0, [r1]
	pop {r0}
	bx r0
	.align 2, 0
_08000500: .4byte gMain
_08000504: .4byte gTrainerHillVBlankCounter
_08000508: .4byte CB2_InitCopyrightScreenAfterBootup + 1
_0800050C: .4byte gSaveBlock2Ptr
_08000510: .4byte gSaveblock2
_08000514: .4byte gPokemonStoragePtr
_08000518: .4byte gPokemonStorage
	thumb_func_end InitMainCallbacks

	thumb_func_start CallCallbacks
CallCallbacks:
	push {r4, lr}
	ldr r4, _0800053C
	ldr r0, [r4, #MAIN_CALLBACK1_OFFSET]
	cmp r0, #0
	beq .LCallCallbacks_CheckCallback2
	bl _call_via_r0
.LCallCallbacks_CheckCallback2:
	ldr r0, [r4, #MAIN_CALLBACK2_OFFSET]
	cmp r0, #0
	beq .LCallCallbacks_Return
	bl _call_via_r0
.LCallCallbacks_Return:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0800053C: .4byte gMain
	thumb_func_end CallCallbacks

	thumb_func_start SetMainCallback2
SetMainCallback2:
	ldr r1, _08000550
	str r0, [r1, #MAIN_CALLBACK2_OFFSET]
	movs r0, #(MAIN_STATE_OFFSET >> 3)
	lsls r0, r0, #3
	adds r1, r1, r0
	movs r0, #0
	strb r0, [r1]
	bx lr
	.align 2, 0
_08000550: .4byte gMain
	thumb_func_end SetMainCallback2

	thumb_func_start StartTimer1
StartTimer1:
	ldr r1, _0800055C
	movs r0, #MAIN_TIMER_ENABLE
	strh r0, [r1]
	bx lr
	.align 2, 0
_0800055C: .4byte REG_TM1CNT_H
	thumb_func_end StartTimer1

	thumb_func_start SeedRngAndSetTrainerId
SeedRngAndSetTrainerId:
	push {r4, lr}
	ldr r0, _0800057C
	ldrh r4, [r0]
	adds r0, r4, #0
	bl SeedRng
	ldr r1, _08000580
	movs r0, #0
	strh r0, [r1]
	ldr r0, _08000584
	strh r4, [r0]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0800057C: .4byte REG_TM1CNT_L
_08000580: .4byte REG_TM1CNT_H
_08000584: .4byte sTrainerId
	thumb_func_end SeedRngAndSetTrainerId

	thumb_func_start GetGeneratedTrainerIdLower
GetGeneratedTrainerIdLower:
	ldr r0, _08000590
	ldrh r0, [r0]
	bx lr
	.align 2, 0
_08000590: .4byte sTrainerId
	thumb_func_end GetGeneratedTrainerIdLower
