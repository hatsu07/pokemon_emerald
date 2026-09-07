	@ analyzed canonical ROM range 0x082565C8-0x08256611
	@ semantic recovery: script_data; byte-verified against linked ROM
.globl EventScript_CutTree
EventScript_CutTree: @ 0x082565C8
lockall
	checkflag 0x0867
	goto_if 0x00, EventScript_CheckTreeCantCut
	checkpartymove 0x000F
	compare_var_to_value 0x800D, 0x0006
	goto_if 0x01, EventScript_CheckTreeCantCut
	setfieldeffectargument 0x00, 0x800D
	bufferpartymonnick 0x00, 0x800D
	buffermovename 0x01, 0x000F
	loadword 0x00, Text_WantToCut
	callstd 0x05
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, EventScript_CancelCut
	loadword 0x00, Text_MonUsedFieldMove
	callstd 0x04
	closemessage
	dofieldeffect 0x0002
	waitstate
	goto EventScript_CutTreeDown
	.byte 0x02
	@ analyzed canonical ROM range 0x08256612-0x0825663A
	@ semantic recovery: script_data; byte-verified against linked ROM
EventScript_08256612: @ 0x08256612
.globl EventScript_UseCut
EventScript_UseCut: @ 0x08256612
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	dofieldeffect 0x0002
	waitstate
	goto EventScript_CutTreeDown
	.byte 0x02
EventScript_CutTreeDown: @ 0x0825661D
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x800F, FieldMoveCut_Movement_CutTree
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: removeobject
	removeobject 0x800F
	releaseall
	end
FieldMoveCut_Movement_CutTree: @ 0x0825662C
	@ object movement sequence
	cut_tree
	step_end
EventScript_CheckTreeCantCut: @ 0x0825662E
	loadword 0x00, Text_CantCut
	callstd 0x04
	releaseall
	end
EventScript_CancelCut: @ 0x08256638
	closemessage
	releaseall
	end
