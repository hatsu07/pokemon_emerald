	@ analyzed canonical ROM range 0x08256754-0x08256796
	@ semantic recovery: script_data; byte-verified against linked ROM
.globl EventScript_StrengthBoulder
EventScript_StrengthBoulder: @ 0x08256754
lockall
	checkflag 0x086A
	goto_if 0x00, EventScript_CantStrength
	checkflag 0x0889
	goto_if 0x01, EventScript_CheckActivatedBoulder
	checkpartymove 0x0046
	compare_var_to_value 0x800D, 0x0006
	goto_if 0x01, EventScript_CantStrength
	setfieldeffectargument 0x00, 0x800D
	loadword 0x00, Text_WantToStrength
	callstd 0x05
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, EventScript_CancelStrength
	closemessage
	dofieldeffect 0x0028
	waitstate
	goto EventScript_ActivateStrength
	.byte 0x02
	@ analyzed canonical ROM range 0x08256797-0x082567C5
	@ semantic recovery: script_data; byte-verified against linked ROM
EventScript_08256797: @ 0x08256797
.globl EventScript_UseStrength
EventScript_UseStrength: @ 0x08256797
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	dofieldeffect 0x0028
	waitstate
	goto EventScript_ActivateStrength
	.byte 0x02
EventScript_082567A2: @ 0x082567A2
EventScript_ActivateStrength: @ 0x082567A2
	setflag 0x0889
	loadword 0x00, Text_MonUsedStrength
	callstd 0x04
	releaseall
	end
EventScript_CantStrength: @ 0x082567AF
	loadword 0x00, Text_CantStrength
	callstd 0x04
	releaseall
	end
EventScript_CheckActivatedBoulder: @ 0x082567B9
	loadword 0x00, Text_StrengthActivated
	callstd 0x04
	releaseall
	end
EventScript_CancelStrength: @ 0x082567C3
	closemessage
	releaseall
	end
