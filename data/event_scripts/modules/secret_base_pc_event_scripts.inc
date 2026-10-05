	.globl SecretBase_EventScript_BootUpPC
SecretBase_EventScript_BootUpPC: @ 0x0821D3AA
	@ Decoded event bytecode: exact ROM size 0x2D
	lockall
	playse 0x0002
	message SecretBase_Text_BootUpPC
	dofieldeffect 0x003D
	waitstate
	waitmessage
	waitbuttonpress
	playse 0x0005
	goto SecretBase_EventScript_ShowPCMainMenu
	end
	.globl SecretBase_EventScript_ShowPCMainMenu
SecretBase_EventScript_ShowPCMainMenu:
	message gText_SecretBasePC_WhatWouldYouLikeToDo
	waitmessage
	checkflag 0x010C
	goto_if 0x01, SecretBase_EventScript_HandlePCMainMenuWithRegister
	goto SecretBase_EventScript_HandlePCMainMenu
	end
	.globl SecretBase_EventScript_OpenPCMainMenu
SecretBase_EventScript_OpenPCMainMenu: @ 0x0821D3D7
	@ Decoded event bytecode: exact ROM size 0xA1
	lockall
	goto SecretBase_EventScript_ShowPCMainMenu
	end
	.globl SecretBase_EventScript_HandlePCMainMenuWithRegister
SecretBase_EventScript_HandlePCMainMenuWithRegister:
	multichoice 0x00, 0x00, 0x06, 0x00
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, SecretBase_EventScript_OpenDecorationMenu
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, SecretBase_EventScript_PutAwayDecorations
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, SecretBase_EventScript_OpenPackUpMenu
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, SecretBase_EventScript_TurnOffPC
	compare_var_to_value 0x8000, 0x007F
	goto_if 0x01, SecretBase_EventScript_TurnOffPC
	end
	.globl SecretBase_EventScript_HandlePCMainMenu
SecretBase_EventScript_HandlePCMainMenu:
	multichoice 0x00, 0x00, 0x05, 0x00
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, SecretBase_EventScript_OpenDecorationMenu
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, SecretBase_EventScript_PutAwayDecorations
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, SecretBase_EventScript_TurnOffPC
	compare_var_to_value 0x8000, 0x007F
	goto_if 0x01, SecretBase_EventScript_TurnOffPC
	end
	.globl SecretBase_EventScript_PutAwayDecorations
SecretBase_EventScript_PutAwayDecorations:
	loadword 0x00, SecretBase_Text_AllDecorationsWillBeReturned
	callstd 0x05
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, SecretBase_EventScript_ShowPCMainMenu
	closemessage
	special MoveOutOfSecretBase
	releaseall
	end
	.globl SecretBase_EventScript_OpenDecorationMenu
SecretBase_EventScript_OpenDecorationMenu:
	special ShowSecretBaseDecorationMenu
	end
	.globl SecretBase_EventScript_OpenPackUpMenu
SecretBase_EventScript_OpenPackUpMenu:
	special ShowSecretBaseRegistryMenu
	end
	.globl SecretBase_EventScript_BootUpRecordMixingPC
SecretBase_EventScript_BootUpRecordMixingPC: @ 0x0821D478
	@ Decoded event bytecode: exact ROM size 0x60
	lockall
	message SecretBase_Text_BootUpPC
	playse 0x0002
	dofieldeffect 0x003D
	waitstate
	waitmessage
	waitbuttonpress
	playse 0x0005
	goto SecretBase_EventScript_ShowRecordMixingPCMenu
	end
	.globl SecretBase_EventScript_ShowRecordMixingPCMenu
SecretBase_EventScript_ShowRecordMixingPCMenu:
	message gText_SecretBasePC_WhatWouldYouLikeToDo
	waitmessage
	multichoice 0x00, 0x00, 0x07, 0x00
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, SecretBase_EventScript_RegisterOrDeleteRegistryBase
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, SecretBase_EventScript_OpenPackUpMenu
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, SecretBase_EventScript_ShowRegistryInfo
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, SecretBase_EventScript_TurnOffPC
	compare_var_to_value 0x8000, 0x007F
	goto_if 0x01, SecretBase_EventScript_TurnOffPC
	end
	.globl SecretBase_EventScript_OpenRecordMixingPCMenu
SecretBase_EventScript_OpenRecordMixingPCMenu: @ 0x0821D4D8
	@ Decoded event bytecode: exact ROM size 0x9B
	lockall
	goto SecretBase_EventScript_ShowRecordMixingPCMenu
	end
	.globl SecretBase_EventScript_RegisterOrDeleteRegistryBase
SecretBase_EventScript_RegisterOrDeleteRegistryBase:
	special GetCurSecretBaseRegistrationValidity
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, SecretBase_EventScript_DeleteRegisteredBase
	compare_var_to_value 0x800D, 0x0002
	goto_if 0x01, SecretBase_EventScript_RegistryFull
	special DeleteRegistry_Yes
	loadword 0x00, SecretBase_Text_WantToRegisterSecretBase
	callstd 0x05
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, SecretBase_EventScript_ShowRecordMixingPCMenu
	loadword 0x00, SecretBase_Text_RegistrationCompleted
	callstd 0x03
	special ToggleCurSecretBaseRegistry
	special DoSecretBasePCTurnOffEffect
	releaseall
	end
	.globl SecretBase_EventScript_DeleteRegisteredBase
SecretBase_EventScript_DeleteRegisteredBase:
	loadword 0x00, SecretBase_Text_AlreadyRegisteredDelete
	callstd 0x05
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, SecretBase_EventScript_ShowRecordMixingPCMenu
	loadword 0x00, SecretBase_Text_DataUnregistered
	callstd 0x03
	special ToggleCurSecretBaseRegistry
	special DoSecretBasePCTurnOffEffect
	releaseall
	end
	.globl SecretBase_EventScript_RegistryFull
SecretBase_EventScript_RegistryFull:
	loadword 0x00, SecretBase_Text_TooManyBasesDeleteSome
	callstd 0x03
	special DoSecretBasePCTurnOffEffect
	closemessage
	releaseall
	end
	.globl SecretBase_EventScript_ShowRegistryInfo
SecretBase_EventScript_ShowRegistryInfo:
	loadword 0x00, SecretBase_Text_RegistryInfo
	callstd 0x04
	goto SecretBase_EventScript_ShowRecordMixingPCMenu
	end
	.globl SecretBase_EventScript_TurnOffPC
SecretBase_EventScript_TurnOffPC:
	special DoSecretBasePCTurnOffEffect
	closemessage
	releaseall
	end
	special SetSecretBaseSecretsTvFlags_Poster
	end
	special SetSecretBaseSecretsTvFlags_MiscFurnature
	end
	special SetSecretBaseSecretsTvFlags_LargeDecorationSpot
	end
	special SetSecretBaseSecretsTvFlags_SmallDecorationSpot
	end
	.globl SecretBase_EventScript_TurnOnPCFieldEffect
SecretBase_EventScript_TurnOnPCFieldEffect: @ 0x0821D573
	@ Decoded event bytecode: exact ROM size 0x8
	special SetSecretBaseSecretsTvFlags_SandOrnament
	dofieldeffect 0x0034
	waitstate
	end
	.globl SecretBase_EventScript_ShowDecorationDescription
SecretBase_EventScript_ShowDecorationDescription: @ 0x0821D57B
	@ Decoded event bytecode: exact ROM size 0x54
	special InteractWithShieldOrTVDecoration
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, SecretBase_EventScript_ShowBattleTowerShieldDescription
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, SecretBase_EventScript_ShowToyTVDescription
	compare_var_to_value 0x800D, 0x0002
	goto_if 0x01, SecretBase_EventScript_ShowSeedotTVDescription
	compare_var_to_value 0x800D, 0x0003
	goto_if 0x01, SecretBase_EventScript_ShowSkittyTVDescription
	end
	.globl SecretBase_EventScript_ShowBattleTowerShieldDescription
SecretBase_EventScript_ShowBattleTowerShieldDescription:
	loadword 0x00, SecretBase_Text_BattleTowerShield
	callstd 0x03
	end
	.globl SecretBase_EventScript_ShowToyTVDescription
SecretBase_EventScript_ShowToyTVDescription:
	loadword 0x00, SecretBase_Text_ToyTV
	callstd 0x03
	end
	.globl SecretBase_EventScript_ShowSeedotTVDescription
SecretBase_EventScript_ShowSeedotTVDescription:
	loadword 0x00, SecretBase_Text_SeedotTV
	callstd 0x03
	end
	.globl SecretBase_EventScript_ShowSkittyTVDescription
SecretBase_EventScript_ShowSkittyTVDescription:
	loadword 0x00, SecretBase_Text_SkittyTV
	callstd 0x03
	end
