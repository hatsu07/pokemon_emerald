	@ analyzed canonical ROM range 0x08211DED-0x08211E4E
	@ semantic recovery: script_data; byte-verified against linked ROM
gMapScriptDispatch_Route111_OldLadysRestStop_OnTransition: @ 0x08211DED
	@ map script dispatch table
	.byte 0x03
	.4byte Route111_OldLadysRestStop_OnTransition
	.byte 0
Route111_OldLadysRestStop_OnTransition: @ 0x08211DF3
	setflag 0x08A1
	end
.globl Route111_OldLadysRestStop_EventScript_OldLady
Route111_OldLadysRestStop_EventScript_OldLady: @ 0x08211DF7
	lock
	faceplayer
	loadword 0x00, Route111_OldLadysRestStop_Text_RestUpHere
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, Route111_OldLadysRestStop_EventScript_Rest
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, Route111_OldLadysRestStop_EventScript_DeclineRest
	end
Route111_OldLadysRestStop_EventScript_Rest: @ 0x08211E18
	loadword 0x00, Route111_OldLadysRestStop_Text_TakeYourTimeRestUp
	callstd 0x04
	closemessage
	call 0x0824310F
	loadword 0x00, Route111_OldLadysRestStop_Text_StillTiredTakeAnotherRest
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, Route111_OldLadysRestStop_EventScript_Rest
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, Route111_OldLadysRestStop_EventScript_DeclineRest
	end
Route111_OldLadysRestStop_EventScript_DeclineRest: @ 0x08211E45
	loadword 0x00, Route111_OldLadysRestStop_Text_DontNeedToBeShy
	callstd 0x04
	release
	end
