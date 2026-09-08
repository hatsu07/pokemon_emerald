	.globl FarawayIsland_Interior_EventScript_HideMewAfterGrassCut
FarawayIsland_Interior_EventScript_HideMewAfterGrassCut: @ 0x0823B5A9
	@ Decoded event bytecode: exact ROM size 0x16
	lockall
	fadescreenswapbuffers 0x01
	setflag 0x02CE
	removeobject 0x0001
	fadescreenswapbuffers 0x00
	loadword 0x00, FarawayIsland_Interior_Text_TheFeelingOfBeingWatchedFaded
	callstd 0x04
	closemessage
	releaseall
	end
