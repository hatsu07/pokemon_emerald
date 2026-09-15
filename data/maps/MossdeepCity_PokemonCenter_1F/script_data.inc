	@ analyzed canonical ROM range 0x0820C4B2-0x0820C4E0
	@ semantic recovery: script_data; byte-verified against linked ROM
gMapScriptDispatch_MossdeepCity_PokemonCenter_1F_OnTransition_OnResume: @ 0x0820C4B2
	@ map script dispatch table
	.byte 0x03
	.4byte MossdeepCity_PokemonCenter_1F_OnTransition
	.byte 0x05
	.4byte CableClub_MapScript_InitUnionRoom
	.byte 0
MossdeepCity_PokemonCenter_1F_OnTransition: @ 0x0820C4BD
	setrespawn 0x0009
	end
.globl MossdeepCity_PokemonCenter_1F_EventScript_Nurse
MossdeepCity_PokemonCenter_1F_EventScript_Nurse: @ 0x0820C4C1
	setvar 0x800B, 0x0001
	call 0x082429B8
	waitmessage
	waitbuttonpress
	release
	end
.globl MossdeepCity_PokemonCenter_1F_EventScript_GymLeaderDuoFormidable
MossdeepCity_PokemonCenter_1F_EventScript_GymLeaderDuoFormidable: @ 0x0820C4CF
	loadword 0x00, MossdeepCity_PokemonCenter_1F_Text_GymLeaderDuoFormidable
	callstd 0x02
	end
.globl MossdeepCity_PokemonCenter_1F_EventScript_AbilitiesMightChangeMoves
MossdeepCity_PokemonCenter_1F_EventScript_AbilitiesMightChangeMoves: @ 0x0820C4D8
	loadword 0x00, MossdeepCity_PokemonCenter_1F_Text_AbilitiesMightChangeMoves
	callstd 0x02
	end
