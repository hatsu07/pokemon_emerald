	@ data/maps/BattleFrontier_OutsideWest/scripts.inc:336 BattleFrontier_OutsideWest_Text_PleaseBoardFerry (+1 aliases)
	.globl BattleFrontier_OutsideWest_Text_PleaseBoardFerry_Copy_Data
BattleFrontier_OutsideWest_Text_PleaseBoardFerry_Copy_Data: @ 0x08209CAA
	.string "れんらくせんに のって おまちください{EOS}"
	.if (. - BattleFrontier_OutsideWest_Text_PleaseBoardFerry_Copy_Data) > 0x14
	.error "BattleFrontier_OutsideWest_Text_PleaseBoardFerry_Copy_Data may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_OutsideWest_Text_PleaseBoardFerry_Copy_Data) < 0x14
	.space 0x14 - (. - BattleFrontier_OutsideWest_Text_PleaseBoardFerry_Copy_Data)
	.endif
	@ data/maps/BattleFrontier_OutsideWest/scripts.inc:339 BattleFrontier_OutsideWest_Text_ThenWhereWouldYouLikeToGo (+1 aliases)
	.globl BattleFrontier_OutsideWest_Text_ThenWhereWouldYouLikeToGo_Copy_Data
BattleFrontier_OutsideWest_Text_ThenWhereWouldYouLikeToGo_Copy_Data: @ 0x08209CBE
	.string "いきさきは どちら でしょう?{EOS}"
	.if (. - BattleFrontier_OutsideWest_Text_ThenWhereWouldYouLikeToGo_Copy_Data) > 0x10
	.error "BattleFrontier_OutsideWest_Text_ThenWhereWouldYouLikeToGo_Copy_Data may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_OutsideWest_Text_ThenWhereWouldYouLikeToGo_Copy_Data) < 0x10
	.space 0x10 - (. - BattleFrontier_OutsideWest_Text_ThenWhereWouldYouLikeToGo_Copy_Data)
	.endif
	@ field-script:0x209B18 LilycoveCity_Harbor_Text_FerryConstructionIncomplete
	.globl LilycoveCity_Harbor_Text_FerryConstructionIncomplete
LilycoveCity_Harbor_Text_FerryConstructionIncomplete: @ 0x08209CCE
	.string "れんらくせんが　かんせい　しないと\nふなのり　というものは　ヒマだぜ……\pカイナの　ぞうせんじょの　れんちゅう\nしゃかりきに　がんばって　くれよな{EOS}"
	.if (. - LilycoveCity_Harbor_Text_FerryConstructionIncomplete) > 0x4a
	.error "LilycoveCity_Harbor_Text_FerryConstructionIncomplete may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_Harbor_Text_FerryConstructionIncomplete) < 0x4a
	.space 0x4a - (. - LilycoveCity_Harbor_Text_FerryConstructionIncomplete)
	.endif
	@ field-script:0x209B22 LilycoveCity_Harbor_Text_FerryNowRunning
	.globl LilycoveCity_Harbor_Text_FerryNowRunning
LilycoveCity_Harbor_Text_FerryNowRunning: @ 0x08209D18
	.string "やっと　れんらくせん　タイドリップごうが\nうんこう　するように　なったんだ！\pカイナの　ぞうせんじょの　みんな\nたいへん　だったろうな\lこれからは　おれが　いそがしくなるぞ！{EOS}"
	.if (. - LilycoveCity_Harbor_Text_FerryNowRunning) > 0x58
	.error "LilycoveCity_Harbor_Text_FerryNowRunning may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_Harbor_Text_FerryNowRunning) < 0x58
	.space 0x58 - (. - LilycoveCity_Harbor_Text_FerryNowRunning)
	.endif
	@ analyzed canonical ROM range 0x08209D70-0x08209E62
	@ semantic recovery: script_data; byte-verified against linked ROM
	.byte 0x00
.globl LilycoveCity_MoveDeletersHouse_EventScript_MoveDeleter
LilycoveCity_MoveDeletersHouse_EventScript_MoveDeleter: @ 0x08209D71
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	@ event command: applymovement
	applymovement 0x0001, PetalburgCity_Ext_FacePlayer
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, LilycoveCity_MoveDeletersHouse_Text_ICanMakeMonForgetMove
	callstd 0x05
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, LilycoveCity_MoveDeletersHouse_EventScript_ChooseMonAndMoveToForget
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, LilycoveCity_MoveDeletersHouse_EventScript_ComeAgain
	releaseall
	end
LilycoveCity_MoveDeletersHouse_EventScript_ChooseMonAndMoveToForget: @ 0x08209DA1
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, LilycoveCity_MoveDeletersHouse_Text_WhichMonShouldForget
	callstd 0x04
	@ event command: special
	special ChoosePartyMon
	waitstate
	compare_var_to_value 0x8004, 0x00FF
	goto_if 0x01, LilycoveCity_MoveDeletersHouse_EventScript_ComeAgain
	@ event command: special
	special IsSelectedMonEgg
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, LilycoveCity_MoveDeletersHouse_EventScript_EggCantForgetMoves
	@ event command: special
	special GetNumMovesSelectedMonHas
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, LilycoveCity_MoveDeletersHouse_EventScript_MonOnlyKnowsOneMove
	loadword 0x00, LilycoveCity_MoveDeletersHouse_Text_WhichMoveShouldBeForgotten
	callstd 0x04
	fadescreen 0x01
	@ event command: special
	special MoveDeleterChooseMoveToForget
	fadescreen 0x00
	compare_var_to_value 0x8005, 0x0004
	goto_if 0x01, LilycoveCity_MoveDeletersHouse_EventScript_ChooseMonAndMoveToForget
	@ event command: special
	special BufferMoveDeleterNicknameAndMove
	loadword 0x00, LilycoveCity_MoveDeletersHouse_Text_MonsMoveShouldBeForgotten
	callstd 0x05
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, LilycoveCity_MoveDeletersHouse_EventScript_TryForgetMove
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, LilycoveCity_MoveDeletersHouse_EventScript_ComeAgain
	releaseall
	end
LilycoveCity_MoveDeletersHouse_EventScript_TryForgetMove: @ 0x08209E16
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special IsLastMonThatKnowsSurf
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, LilycoveCity_MoveDeletersHouse_EventScript_LastMonWithSurf
	@ event command: special
	special MoveDeleterForgetMove
	playfanfare 0x017A
	waitfanfare
	loadword 0x00, LilycoveCity_MoveDeletersHouse_Text_MonHasForgottenMove
	callstd 0x04
	releaseall
	end
LilycoveCity_MoveDeletersHouse_EventScript_MonOnlyKnowsOneMove: @ 0x08209E35
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special BufferMoveDeleterNicknameAndMove
	loadword 0x00, LilycoveCity_MoveDeletersHouse_Text_MonOnlyKnowsOneMove
	callstd 0x04
	releaseall
	end
LilycoveCity_MoveDeletersHouse_EventScript_EggCantForgetMoves: @ 0x08209E42
	loadword 0x00, LilycoveCity_MoveDeletersHouse_Text_EggCantForgetMoves
	callstd 0x04
	releaseall
	end
LilycoveCity_MoveDeletersHouse_EventScript_ComeAgain: @ 0x08209E4C
	loadword 0x00, LilycoveCity_MoveDeletersHouse_Text_ComeAgain
	callstd 0x04
	releaseall
	end
LilycoveCity_MoveDeletersHouse_EventScript_LastMonWithSurf: @ 0x08209E56
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special BufferMoveDeleterNicknameAndMove
	loadword 0x00, LilycoveCity_MoveDeletersHouse_Text_CantForgetSurf
	callstd 0x04
	releaseall
	end
