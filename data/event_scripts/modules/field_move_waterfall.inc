	@ analyzed canonical ROM range 0x0825685D-0x08256896
	@ semantic recovery: script_data; byte-verified against linked ROM
.globl EventScript_UseWaterfall
EventScript_UseWaterfall: @ 0x0825685D
	lockall
	checkpartymove 0x007F
	compare_var_to_value 0x800D, 0x0006
	goto_if 0x01, EventScript_CantWaterfall
	bufferpartymonnick 0x00, 0x800D
	setfieldeffectargument 0x00, 0x800D
	loadword 0x00, Text_WantToWaterfall
	callstd 0x05
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, EventScript_EndWaterfall
	loadword 0x00, Text_MonUsedWaterfall
	callstd 0x04
	dofieldeffect 0x002B
	goto EventScript_EndWaterfall
	@ analyzed canonical ROM range 0x08256897-0x082568A1
	@ semantic recovery: script_data; byte-verified against linked ROM
.globl EventScript_CannotUseWaterfall
EventScript_CannotUseWaterfall: @ 0x08256897
	lockall
EventScript_CantWaterfall: @ 0x08256898
	loadword 0x00, Text_CantWaterfall
	callstd 0x04
EventScript_EndWaterfall: @ 0x082568A0
	releaseall
	end
