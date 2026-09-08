	@ data/maps/LilycoveCity_DepartmentStore_5F/scripts.inc:145 LilycoveCity_DepartmentStore_5F_Text_PlaceFullOfCuteDolls
	.globl LilycoveCity_DepartmentStore_5F_Text_PlaceFullOfCuteDolls
LilycoveCity_DepartmentStore_5F_Text_PlaceFullOfCuteDolls: @ 0x0820AD99
	.string "すてきな ぬいぐるみが いっぱい なのねー\nこどものぶん だけじゃ なくて\lあたしのぶんも かおうかしら オホホホホ!{EOS}"
	.if (. - LilycoveCity_DepartmentStore_5F_Text_PlaceFullOfCuteDolls) > 0x3c
	.error "LilycoveCity_DepartmentStore_5F_Text_PlaceFullOfCuteDolls may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_DepartmentStore_5F_Text_PlaceFullOfCuteDolls) < 0x3c
	.space 0x3c - (. - LilycoveCity_DepartmentStore_5F_Text_PlaceFullOfCuteDolls)
	.endif
	@ data/maps/LilycoveCity_DepartmentStore_5F/scripts.inc:148 LilycoveCity_DepartmentStore_5F_Text_GettingDollInsteadOfPokemon
	.globl LilycoveCity_DepartmentStore_5F_Text_GettingDollInsteadOfPokemon
LilycoveCity_DepartmentStore_5F_Text_GettingDollInsteadOfPokemon: @ 0x0820ADD5
	.string "あたし まだ ポケモン そだてられないから\nかわいい ぬいぐるみ かってもらうの{EOS}"
	.if (. - LilycoveCity_DepartmentStore_5F_Text_GettingDollInsteadOfPokemon) > 0x29
	.error "LilycoveCity_DepartmentStore_5F_Text_GettingDollInsteadOfPokemon may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_DepartmentStore_5F_Text_GettingDollInsteadOfPokemon) < 0x29
	.space 0x29 - (. - LilycoveCity_DepartmentStore_5F_Text_GettingDollInsteadOfPokemon)
	.endif
	@ data/maps/LilycoveCity_DepartmentStore_5F/scripts.inc:151 LilycoveCity_DepartmentStore_5F_Text_SellManyCuteMatsHere
	.globl LilycoveCity_DepartmentStore_5F_Text_SellManyCuteMatsHere
LilycoveCity_DepartmentStore_5F_Text_SellManyCuteMatsHere: @ 0x0820ADFE
	.string "かわいい マットが たくさん うってるの!\nどれを かおうかな……\lぜーんぶ かっちゃおうかな……{EOS}"
	.if (. - LilycoveCity_DepartmentStore_5F_Text_SellManyCuteMatsHere) > 0x32
	.error "LilycoveCity_DepartmentStore_5F_Text_SellManyCuteMatsHere may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_DepartmentStore_5F_Text_SellManyCuteMatsHere) < 0x32
	.space 0x32 - (. - LilycoveCity_DepartmentStore_5F_Text_SellManyCuteMatsHere)
	.endif
	@ data/maps/LilycoveCity_DepartmentStore_5F/scripts.inc:154 LilycoveCity_DepartmentStore_5F_Text_ClosedRooftopForWeather
	.globl LilycoveCity_DepartmentStore_5F_Text_ClosedRooftopForWeather
LilycoveCity_DepartmentStore_5F_Text_ClosedRooftopForWeather: @ 0x0820AE30
	.string "いまは てんきが あれてるから\nおくじょうに でられない みたい……{EOS}"
	.if (. - LilycoveCity_DepartmentStore_5F_Text_ClosedRooftopForWeather) > 0x23
	.error "LilycoveCity_DepartmentStore_5F_Text_ClosedRooftopForWeather may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_DepartmentStore_5F_Text_ClosedRooftopForWeather) < 0x23
	.space 0x23 - (. - LilycoveCity_DepartmentStore_5F_Text_ClosedRooftopForWeather)
	.endif
	@ analyzed canonical ROM range 0x0820AE53-0x0820B0AE
	@ semantic recovery: script_data; byte-verified against linked ROM
gMapScriptDispatch_LilycoveCity_DepartmentStoreRooftop_OnTransition: @ 0x0820AE53
	@ map script dispatch table
	.byte 0x03
	.4byte LilycoveCity_DepartmentStoreRooftop_OnTransition
	.byte 0
LilycoveCity_DepartmentStoreRooftop_OnTransition: @ 0x0820AE59
	getpricereduction 0x0003
	compare_var_to_value 0x800D, 0x0001
	call_if 0x01, LilycoveCity_DepartmentStoreRooftop_EventScript_ShowSaleWoman
	compare_var_to_value 0x800D, 0x0000
	call_if 0x01, LilycoveCity_DepartmentStoreRooftop_EventScript_HideSaleWoman
	end
LilycoveCity_DepartmentStoreRooftop_EventScript_ShowSaleWoman: @ 0x0820AE73
	clearflag 0x03C2
	return
LilycoveCity_DepartmentStoreRooftop_EventScript_HideSaleWoman: @ 0x0820AE77
	setflag 0x03C2
	return
.globl LilycoveCity_DepartmentStoreRooftop_EventScript_SaleWoman
LilycoveCity_DepartmentStoreRooftop_EventScript_SaleWoman: @ 0x0820AE7B
	lock
	faceplayer
	message CommonShop_Text_Welcome
	waitmessage
	pokemartdecoration 0x0820AE94
	loadword 0x00, CommonShop_Text_ComeAgain
	callstd 0x04
	release
	end
	.byte 0x00, 0x00, 0x27, 0x00, 0x23, 0x00, 0x24, 0x00, 0x25, 0x00, 0x28, 0x00, 0x21, 0x00, 0x29, 0x00
	.byte 0x26, 0x00, 0x22, 0x00, 0x2D, 0x00, 0x2E, 0x00, 0x2F, 0x00, 0x75, 0x00, 0x70, 0x00, 0x00, 0x00
	.byte 0x6C, 0x02
.globl LilycoveCity_DepartmentStoreRooftop_EventScript_Man
LilycoveCity_DepartmentStoreRooftop_EventScript_Man: @ 0x0820AEB4
	lock
	faceplayer
	getpricereduction 0x0003
	compare_var_to_value 0x800D, 0x0001
	call_if 0x01, LilycoveCity_DepartmentStoreRooftop_EventScript_ManClearOutSale
	loadword 0x00, LilycoveCity_DepartmentStoreRooftop_Text_SetDatesForClearOutSales
	callstd 0x04
	release
	end
LilycoveCity_DepartmentStoreRooftop_EventScript_ManClearOutSale: @ 0x0820AECE
	loadword 0x00, LilycoveCity_DepartmentStoreRooftop_Text_BeenWaitingForClearOutSale
	callstd 0x04
	release
	end
.globl LilycoveCity_DepartmentStoreRooftop_EventScript_ThirstyMan
LilycoveCity_DepartmentStoreRooftop_EventScript_ThirstyMan: @ 0x0820AED8
	loadword 0x00, LilycoveCity_DepartmentStoreRooftop_Text_BoneDryThirsty
	callstd 0x02
	end
.globl LilycoveCity_DepartmentStoreRooftop_EventScript_VendingMachine
LilycoveCity_DepartmentStoreRooftop_EventScript_VendingMachine: @ 0x0820AEE1
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	message LilycoveCity_DepartmentStoreRooftop_Text_WhichDrinkWouldYouLike
	waitmessage
	showmoneybox 0x00, 0x00, 0x00
	goto LilycoveCity_DepartmentStoreRooftop_EventScript_ChooseDrink
	.byte 0x02
LilycoveCity_DepartmentStoreRooftop_EventScript_ChooseDrink: @ 0x0820AEF2
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	multichoice 0x10, 0x00, 0x2A, 0x00
	copyvar 0x4001, 0x800D
	copyvar 0x8000, 0x4001
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, LilycoveCity_DepartmentStoreRooftop_EventScript_FreshWater
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, LilycoveCity_DepartmentStoreRooftop_EventScript_SodaPop
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, LilycoveCity_DepartmentStoreRooftop_EventScript_Lemonade
	loadword 0x00, LilycoveCity_DepartmentStoreRooftop_Text_DecidedAgainstBuyingDrink
	callstd 0x04
	goto LilycoveCity_DepartmentStoreRooftop_EventScript_ExitVendingMachine
	.byte 0x02
LilycoveCity_DepartmentStoreRooftop_EventScript_FreshWater: @ 0x0820AF30
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x4000, 0x001A
	goto LilycoveCity_DepartmentStoreRooftop_EventScript_TryBuyDrink
	.byte 0x02
LilycoveCity_DepartmentStoreRooftop_EventScript_SodaPop: @ 0x0820AF3B
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x4000, 0x001B
	goto LilycoveCity_DepartmentStoreRooftop_EventScript_TryBuyDrink
	.byte 0x02
LilycoveCity_DepartmentStoreRooftop_EventScript_Lemonade: @ 0x0820AF46
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x4000, 0x001C
	goto LilycoveCity_DepartmentStoreRooftop_EventScript_TryBuyDrink
	.byte 0x02
LilycoveCity_DepartmentStoreRooftop_EventScript_CheckMoneyFreshWater: @ 0x0820AF51
	checkmoney 0x000000C8, 0x00
	return
LilycoveCity_DepartmentStoreRooftop_EventScript_CheckMoneySodaPop: @ 0x0820AF58
	checkmoney 0x0000012C, 0x00
	return
LilycoveCity_DepartmentStoreRooftop_EventScript_CheckMoneyLemonade: @ 0x0820AF5F
	checkmoney 0x0000015E, 0x00
	return
LilycoveCity_DepartmentStoreRooftop_EventScript_RemoveMoneyFreshWater: @ 0x0820AF66
	takemoney 0x000000C8, 0x00
	return
LilycoveCity_DepartmentStoreRooftop_EventScript_RemoveMoneySodaPop: @ 0x0820AF6D
	takemoney 0x0000012C, 0x00
	return
LilycoveCity_DepartmentStoreRooftop_EventScript_RemoveMoneyLemonade: @ 0x0820AF74
	takemoney 0x0000015E, 0x00
	return
LilycoveCity_DepartmentStoreRooftop_EventScript_TryBuyDrink: @ 0x0820AF7B
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	compare_var_to_value 0x4001, 0x0000
	call_if 0x01, LilycoveCity_DepartmentStoreRooftop_EventScript_CheckMoneyFreshWater
	compare_var_to_value 0x4001, 0x0001
	call_if 0x01, LilycoveCity_DepartmentStoreRooftop_EventScript_CheckMoneySodaPop
	compare_var_to_value 0x4001, 0x0002
	call_if 0x01, LilycoveCity_DepartmentStoreRooftop_EventScript_CheckMoneyLemonade
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, LilycoveCity_DepartmentStoreRooftop_EventScript_NotEnoughMoneyForDrink
	checkitemspace 0x4000, 0x0001
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, LilycoveCity_DepartmentStoreRooftop_EventScript_NoRoomForDrink
	compare_var_to_value 0x4001, 0x0000
	call_if 0x01, LilycoveCity_DepartmentStoreRooftop_EventScript_RemoveMoneyFreshWater
	compare_var_to_value 0x4001, 0x0001
	call_if 0x01, LilycoveCity_DepartmentStoreRooftop_EventScript_RemoveMoneySodaPop
	compare_var_to_value 0x4001, 0x0002
	call_if 0x01, LilycoveCity_DepartmentStoreRooftop_EventScript_RemoveMoneyLemonade
	updatemoneybox 0x00, 0x00
	nop
	bufferitemname 0x00, 0x4000
	playse 0x006A
	loadword 0x00, LilycoveCity_DepartmentStoreRooftop_Text_CanOfDrinkDroppedDown
	callstd 0x04
	giveitem 0x4000, 0x0001
	bufferitemname 0x01, 0x4000
	bufferstdstring 0x02, 0x000E
	loadword 0x00, gText_PutItemInPocket
	callstd 0x04
	random 0x0040
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x05, LilycoveCity_DepartmentStoreRooftop_EventScript_ChooseNewDrink
	checkitemspace 0x4000, 0x0001
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, LilycoveCity_DepartmentStoreRooftop_EventScript_NoRoomForDrink
	playse 0x006A
	loadword 0x00, LilycoveCity_DepartmentStoreRooftop_Text_ExtraCanOfDrinkDroppedDown
	callstd 0x04
	giveitem 0x4000, 0x0001
	bufferitemname 0x01, 0x4000
	bufferstdstring 0x02, 0x000E
	loadword 0x00, gText_PutItemInPocket
	callstd 0x04
	random 0x0040
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x05, LilycoveCity_DepartmentStoreRooftop_EventScript_ChooseNewDrink
	checkitemspace 0x4000, 0x0001
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, LilycoveCity_DepartmentStoreRooftop_EventScript_NoRoomForDrink
	playse 0x006A
	loadword 0x00, LilycoveCity_DepartmentStoreRooftop_Text_ExtraCanOfDrinkDroppedDown
	callstd 0x04
	giveitem 0x4000, 0x0001
	bufferitemname 0x01, 0x4000
	bufferstdstring 0x02, 0x000E
	loadword 0x00, gText_PutItemInPocket
	callstd 0x04
	goto LilycoveCity_DepartmentStoreRooftop_EventScript_ChooseNewDrink
	.byte 0x02
LilycoveCity_DepartmentStoreRooftop_EventScript_ChooseNewDrink: @ 0x0820B082
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	message LilycoveCity_DepartmentStoreRooftop_Text_WhichDrinkWouldYouLike
	waitmessage
	goto LilycoveCity_DepartmentStoreRooftop_EventScript_ChooseDrink
	.byte 0x02
LilycoveCity_DepartmentStoreRooftop_EventScript_NotEnoughMoneyForDrink: @ 0x0820B08E
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, LilycoveCity_DepartmentStoreRooftop_Text_NotEnoughMoney
	callstd 0x04
	goto LilycoveCity_DepartmentStoreRooftop_EventScript_ExitVendingMachine
	.byte 0x02
LilycoveCity_DepartmentStoreRooftop_EventScript_NoRoomForDrink: @ 0x0820B09C
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, gText_TheBagIsFull
	callstd 0x04
	goto LilycoveCity_DepartmentStoreRooftop_EventScript_ExitVendingMachine
	.byte 0x02
LilycoveCity_DepartmentStoreRooftop_EventScript_ExitVendingMachine: @ 0x0820B0AA
	hidemoneybox
	nop
	nop
	releaseall
	end
