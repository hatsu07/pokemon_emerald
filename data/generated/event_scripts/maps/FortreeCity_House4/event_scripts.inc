	@ analyzed canonical ROM range 0x08205343-0x08205368
	@ semantic recovery: script_data; byte-verified against linked ROM
EventScript_08205343: @ 0x08205343
	.byte 0x00
.globl FortreeCity_House5_EventScript_TreeHousesAreGreat
FortreeCity_House5_EventScript_TreeHousesAreGreat: @ 0x08205344
	loadword 0x00, FortreeCity_House5_Text_TreeHousesAreGreat
	callstd 0x02
	end
.globl FortreeCity_House5_EventScript_AdaptedToNature
FortreeCity_House5_EventScript_AdaptedToNature: @ 0x0820534D
	loadword 0x00, FortreeCity_House5_Text_AdaptedToNature
	callstd 0x02
	end
.globl FortreeCity_House5_EventScript_Zigzagoon
FortreeCity_House5_EventScript_Zigzagoon: @ 0x08205356
	lock
	faceplayer
	waitse
	playmoncry 0x0120, 0x0000
	loadword 0x00, FortreeCity_House5_Text_Zigzagoon
	callstd 0x04
	waitmoncry
	release
	end
