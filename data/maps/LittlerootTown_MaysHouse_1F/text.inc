	@ data/maps/LittlerootTown_MaysHouse_1F/scripts.inc:319 RivalsHouse_1F_Text_OhYoureTheNewNeighbor
	.globl RivalsHouse_1F_Text_OhYoureTheNewNeighbor
RivalsHouse_1F_Text_OhYoureTheNewNeighbor: @ 0x081F0678
	.string "えーと どなた かしら?\p…… …… ……\n…… …… ……\pそうか あなたが おとなりに\nひっこしてきた {PLAYER}{KUN} ね!\pうちにも あなたと おなじ としごろの\n{STR_VAR_1}が いるのよ!\p「あたらしい おともだちが できる!」\nなんて いって\lとっても たのしみに してたの!{EOS}"
	.if (. - RivalsHouse_1F_Text_OhYoureTheNewNeighbor) > 0x89
	.error "RivalsHouse_1F_Text_OhYoureTheNewNeighbor may not grow beyond its original slot"
	.endif
	.if (. - RivalsHouse_1F_Text_OhYoureTheNewNeighbor) < 0x89
	.space 0x89 - (. - RivalsHouse_1F_Text_OhYoureTheNewNeighbor)
	.endif
	@ data/maps/LittlerootTown_MaysHouse_1F/scripts.inc:331 RivalsHouse_1F_Text_LikeChildLikeFather
	.globl RivalsHouse_1F_Text_LikeChildLikeFather
RivalsHouse_1F_Text_LikeChildLikeFather: @ 0x081F0701
	.string "おとうさんも あのこに まけず\nポケモンに むちゅう なのよ\pけんきゅうじょに いなければ\nきっと どこかの くさむらにでも\lもぐりに いってるんじゃ ないかしら……{EOS}"
	.if (. - RivalsHouse_1F_Text_LikeChildLikeFather) > 0x54
	.error "RivalsHouse_1F_Text_LikeChildLikeFather may not grow beyond its original slot"
	.endif
	.if (. - RivalsHouse_1F_Text_LikeChildLikeFather) < 0x54
	.space 0x54 - (. - RivalsHouse_1F_Text_LikeChildLikeFather)
	.endif
	@ data/maps/LittlerootTown_MaysHouse_1F/scripts.inc:338 RivalsHouse_1F_Text_TooBusyToNoticeVisit
	.globl RivalsHouse_1F_Text_TooBusyToNoticeVisit
RivalsHouse_1F_Text_TooBusyToNoticeVisit: @ 0x081F0755
	.string "{RIVAL}ったら せっかく {PLAYER}{KUN}が\nごあいさつに きてくれたって いうのに\lポケモンに むちゅう みたいね{EOS}"
	.if (. - RivalsHouse_1F_Text_TooBusyToNoticeVisit) > 0x35
	.error "RivalsHouse_1F_Text_TooBusyToNoticeVisit may not grow beyond its original slot"
	.endif
	.if (. - RivalsHouse_1F_Text_TooBusyToNoticeVisit) < 0x35
	.space 0x35 - (. - RivalsHouse_1F_Text_TooBusyToNoticeVisit)
	.endif
	@ data/maps/LittlerootTown_MaysHouse_1F/scripts.inc:343 RivalsHouse_1F_Text_WentOutToRoute103
	.globl RivalsHouse_1F_Text_WentOutToRoute103
RivalsHouse_1F_Text_WentOutToRoute103: @ 0x081F078A
	.string "あら {RIVAL} だったら\nついさっき 103ばんどうろの ほうへ\lでかけて いったわよ!\pまったく おとうさんに にて\nおうちで じっとして いられないのよね{EOS}"
	.if (. - RivalsHouse_1F_Text_WentOutToRoute103) > 0x4e
	.error "RivalsHouse_1F_Text_WentOutToRoute103 may not grow beyond its original slot"
	.endif
	.if (. - RivalsHouse_1F_Text_WentOutToRoute103) < 0x4e
	.space 0x4e - (. - RivalsHouse_1F_Text_WentOutToRoute103)
	.endif
	@ data/maps/LittlerootTown_MaysHouse_1F/scripts.inc:350 RivalsHouse_1F_Text_ShouldGoHomeEverySoOften
	.globl RivalsHouse_1F_Text_ShouldGoHomeEverySoOften
RivalsHouse_1F_Text_ShouldGoHomeEverySoOften: @ 0x081F07D8
	.string "ポケモンと いっしょに\nぼうけん するのも いいけど\pたまには おうちに かえって おかあさんに\nげんきな かおを みせてあげてね!\pこころの なかでは きっと\n{PLAYER}{KUN}の こと\lしんぱい してる はずだから……{EOS}"
	.if (. - RivalsHouse_1F_Text_ShouldGoHomeEverySoOften) > 0x6b
	.error "RivalsHouse_1F_Text_ShouldGoHomeEverySoOften may not grow beyond its original slot"
	.endif
	.if (. - RivalsHouse_1F_Text_ShouldGoHomeEverySoOften) < 0x6b
	.space 0x6b - (. - RivalsHouse_1F_Text_ShouldGoHomeEverySoOften)
	.endif
	@ data/maps/LittlerootTown_MaysHouse_1F/scripts.inc:359 RivalsHouse_1F_Text_MayWhoAreYou
	.globl RivalsHouse_1F_Text_MayWhoAreYou
RivalsHouse_1F_Text_MayWhoAreYou: @ 0x081F0843
	.string "あら? あなた……だれ?\p…… …… ……\n…… …… ……\pあなたが {PLAYER}{KUN}……\nそうか きょう ひっこし だったんだ……\pあ あたし ハルカ!\nよ よろしくね\pあたし……\nせかいじゅうの ポケモンと\lともだちに なるのが ゆめ なの……\pで でね\nおとうさん…… オダマキはかせ から\l{PLAYER}{KUN}の おはなし きいて\pあたし {PLAYER}{KUN} とも\nおともだちに なれたらなあ……\lなんて おもってたの……\pあっ あたしったら {PLAYER}{KUN}と\nはじめて おはなし してるのに\lなに いってんだろ……\pてへへ……\pあっ いけない!\pあたし おとうさんの おてつだいで\nやせいの ポケモン\lつかまえに いくところ だったんだ!\pでかける したくを するから\n{PLAYER}{KUN} また あとでね!{EOS}"
	.if (. - RivalsHouse_1F_Text_MayWhoAreYou) > 0x151
	.error "RivalsHouse_1F_Text_MayWhoAreYou may not grow beyond its original slot"
	.endif
	.if (. - RivalsHouse_1F_Text_MayWhoAreYou) < 0x151
	.space 0x151 - (. - RivalsHouse_1F_Text_MayWhoAreYou)
	.endif
	@ data/maps/LittlerootTown_MaysHouse_1F/scripts.inc:387 RivalsHouse_1F_Text_BrendanWhoAreYou (+1 aliases)
	.globl RivalsHouse_1F_Text_BrendanWhoAreYou_Copy_Rom_1F0994
RivalsHouse_1F_Text_BrendanWhoAreYou_Copy_Rom_1F0994: @ 0x081F0994
	.string "おまえ……\pだれ?\pあっ おまえが となりに\nひっこして きた {PLAYER}か……\pふうん\nおんなのこ だったんだ……\pとうさん…… オダマキはかせ から\nとなりに ひっこして くるのは\lジムリーダーの こども って きいてたから\lかってに おとこ だと おもってたよ\pオレは ユウキ\nまあ おとなりさんに なったことだし\lこれから よろしくな\pおや? {PLAYER}は\nポケモン もってないのか?\pよかったら オレが\nつかまえてきて やろうか?\pって わすれてた……\pオレ とうさんの てつだいで\nやせいの ポケモン\lつかまえに いく ところ だったんだ\pでかける したくを するから\n{PLAYER} また こんどな!{EOS}"
	.if (. - RivalsHouse_1F_Text_BrendanWhoAreYou_Copy_Rom_1F0994) > 0x129
	.error "RivalsHouse_1F_Text_BrendanWhoAreYou_Copy_Rom_1F0994 may not grow beyond its original slot"
	.endif
	.if (. - RivalsHouse_1F_Text_BrendanWhoAreYou_Copy_Rom_1F0994) < 0x129
	.space 0x129 - (. - RivalsHouse_1F_Text_BrendanWhoAreYou_Copy_Rom_1F0994)
	.endif
	@ data/maps/LittlerootTown_MaysHouse_1F/scripts.inc:412 RivalsHouse_1F_Text_DoYouHavePokemon
	.globl RivalsHouse_1F_Text_DoYouHavePokemon
RivalsHouse_1F_Text_DoYouHavePokemon: @ 0x081F0ABD
	.string "わーい おとなりさんだ!\p{STR_VAR_1}は もう\nじぶんの ポケモン もってるの?{EOS}"
	.if (. - RivalsHouse_1F_Text_DoYouHavePokemon) > 0x25
	.error "RivalsHouse_1F_Text_DoYouHavePokemon may not grow beyond its original slot"
	.endif
	.if (. - RivalsHouse_1F_Text_DoYouHavePokemon) < 0x25
	.space 0x25 - (. - RivalsHouse_1F_Text_DoYouHavePokemon)
	.endif
	@ analyzed canonical ROM range 0x081F0AE2-0x081F0DE7
	@ semantic recovery: script_data; byte-verified against linked ROM
gMapScriptDispatch_LittlerootTown_MaysHouse_2F_OnTransition_OnWarpIntoMap: @ 0x081F0AE2
	@ map script dispatch table
	.byte 0x03
	.4byte LittlerootTown_MaysHouse_2F_OnTransition
	.byte 0x04
	.4byte gMapScriptConditionTable_LittlerootTown_MaysHouse_2F_OnWarpIntoMap
	.byte 0
LittlerootTown_MaysHouse_2F_OnTransition: @ 0x081F0AED
	compare_var_to_value 0x408D, 0x0002
	call_if 0x00, LittlerootTown_MaysHouse_2F_EventScript_CheckSetReadyToMeetMay
	compare_var_to_value 0x408D, 0x0003
	call_if 0x04, LittlerootTown_MaysHouse_2F_EventScript_CheckShouldUpdateMayPos
	compare_var_to_value 0x4092, 0x0004
	call_if 0x01, PlayersHouse_2F_EventScript_BlockStairsUntilClockIsSet
	call 0x08245D90
	setvar 0x4089, 0x0000
	end
LittlerootTown_MaysHouse_2F_EventScript_CheckShouldUpdateMayPos: @ 0x081F0B19
	checkflag 0x0124
	goto_if 0x01, LittlerootTown_MaysHouse_2F_EventScript_TryUpdateMayPos
	compare_var_to_value 0x4084, 0x0002
	goto_if 0x04, LittlerootTown_MaysHouse_2F_EventScript_Ret
	goto LittlerootTown_MaysHouse_2F_EventScript_TryUpdateMayPos
LittlerootTown_MaysHouse_2F_EventScript_TryUpdateMayPos: @ 0x081F0B32
	checkplayergender
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, LittlerootTown_MaysHouse_2F_EventScript_Ret
	compare_var_to_value 0x40D3, 0x0002
	goto_if 0x04, LittlerootTown_MaysHouse_2F_EventScript_Ret
	setobjectxyperm 0x0001, 0x0008, 0x0002
	setobjectmovementtype 0x0001, 0x07
	return
LittlerootTown_MaysHouse_2F_EventScript_Ret: @ 0x081F0B55
	return
LittlerootTown_MaysHouse_2F_EventScript_CheckSetReadyToMeetMay: @ 0x081F0B56
	checkplayergender
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, LittlerootTown_MaysHouse_2F_EventScript_SetReadyToMeetMay
	return
LittlerootTown_MaysHouse_2F_EventScript_SetReadyToMeetMay: @ 0x081F0B63
	setvar 0x408D, 0x0002
	return
gMapScriptConditionTable_LittlerootTown_MaysHouse_2F_OnWarpIntoMap: @ 0x081F0B69
	@ conditional map script table
	.2byte 0x4089, 0x0000
	.4byte LittlerootTown_MaysHouse_2F_EventScript_CheckInitDecor
	.2byte 0
LittlerootTown_MaysHouse_2F_EventScript_CheckInitDecor: @ 0x081F0B73
	checkplayergender
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, 0x08245DBB
	end
.globl LittlerootTown_MaysHouse_2F_EventScript_RivalsPokeBall
LittlerootTown_MaysHouse_2F_EventScript_RivalsPokeBall: @ 0x081F0B80
	lockall
	compare_var_to_value 0x408D, 0x0002
	goto_if 0x01, LittlerootTown_MaysHouse_2F_EventScript_MeetMay
	loadword 0x00, RivalsHouse_2F_Text_ItsRivalsPokeBall
	callstd 0x04
	releaseall
	end
LittlerootTown_MaysHouse_2F_EventScript_MeetMay: @ 0x081F0B96
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	delay 0x000A
	@ event command: addobject
	addobject 0x0001
	@ event command: applymovement
	applymovement 0x0001, LittlerootTown_MaysHouse_2F_Movement_MayEnters
	@ event command: waitmovement
	waitmovement 0x0000
	playse 0x0015
	@ event command: applymovement
	applymovement 0x0001, PetalburgCity_Ext_ExclamationMark
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x0001, PetalburgCity_Ext_Delay48
	@ event command: waitmovement
	waitmovement 0x0000
	delay 0x000A
	playbgm 0x019F, 0x01
	compare_var_to_value 0x800C, 0x0002
	call_if 0x01, LittlerootTown_MaysHouse_2F_EventScript_MeetMayNorth
	compare_var_to_value 0x800C, 0x0001
	call_if 0x01, LittlerootTown_MaysHouse_2F_EventScript_MeetMaySouth
	compare_var_to_value 0x800C, 0x0003
	call_if 0x01, LittlerootTown_MaysHouse_2F_EventScript_MeetMayWest
	compare_var_to_value 0x800C, 0x0004
	call_if 0x01, LittlerootTown_MaysHouse_2F_EventScript_MeetMayEast
	setvar 0x408D, 0x0003
	setflag 0x0332
	clearflag 0x02D2
	setvar 0x4050, 0x0001
	savebgm 0x0000
	fadedefaultbgm
	releaseall
	end
LittlerootTown_MaysHouse_2F_EventScript_MeetMayNorth: @ 0x081F0C06
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0001, LittlerootTown_MaysHouse_2F_Movement_MayApproachPlayerNorth
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Ext_WallyFaceLeft
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, RivalsHouse_2F_Text_MayWhoAreYou
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x00FF, LittlerootTown_MaysHouse_2F_Movement_PlayerWatchMayNorth
	@ event command: applymovement
	applymovement 0x0001, LittlerootTown_MaysHouse_2F_Movement_MayWalkToPCNorth
	@ event command: waitmovement
	waitmovement 0x0000
	return
LittlerootTown_MaysHouse_2F_EventScript_MeetMaySouth: @ 0x081F0C35
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0001, LittlerootTown_MaysHouse_2F_Movement_MayApproachPlayerSouth
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Ext_WallyFaceLeft
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, RivalsHouse_2F_Text_MayWhoAreYou
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x00FF, LittlerootTown_MaysHouse_2F_Movement_PlayerWatchMaySouth
	@ event command: applymovement
	applymovement 0x0001, LittlerootTown_MaysHouse_2F_Movement_MayWalkToPCSouth
	@ event command: waitmovement
	waitmovement 0x0000
	return
LittlerootTown_MaysHouse_2F_EventScript_MeetMayWest: @ 0x081F0C64
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0001, LittlerootTown_MaysHouse_2F_Movement_MayApproachPlayerWest
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Ext_WalkInPlaceFasterUp
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, RivalsHouse_2F_Text_MayWhoAreYou
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x0001, LittlerootTown_MaysHouse_2F_Movement_MayWalkToPCWest
	@ event command: waitmovement
	waitmovement 0x0000
	return
LittlerootTown_MaysHouse_2F_EventScript_MeetMayEast: @ 0x081F0C8C
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0001, LittlerootTown_MaysHouse_2F_Movement_MayApproachPlayerEast
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Ext_WallyFaceLeft
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, RivalsHouse_2F_Text_MayWhoAreYou
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x00FF, LittlerootTown_MaysHouse_2F_Movement_PlayerWatchMayEast
	@ event command: applymovement
	applymovement 0x0001, LittlerootTown_MaysHouse_2F_Movement_MayWalkToPCEast
	@ event command: waitmovement
	waitmovement 0x0000
	return
LittlerootTown_MaysHouse_2F_Movement_MayEnters: @ 0x081F0CBB
	@ object movement sequence
	walk_down
	walk_down
	walk_in_place_fastest_right
	step_end
LittlerootTown_MaysHouse_2F_Movement_MayApproachPlayerNorth: @ 0x081F0CBF
	@ object movement sequence
	walk_right
	walk_right
	walk_down
	walk_down
	walk_right
	step_end
LittlerootTown_MaysHouse_2F_Movement_MayWalkToPCNorth: @ 0x081F0CC5
	@ object movement sequence
	walk_up
	walk_up
	walk_up
	walk_in_place_fastest_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_in_place_fastest_up
	step_end
LittlerootTown_MaysHouse_2F_Movement_PlayerWatchMayNorth: @ 0x081F0CCF
	@ object movement sequence
	delay_16
	walk_in_place_fastest_up
	delay_16
	delay_16
	delay_16
	delay_16
	walk_in_place_fastest_right
	step_end
LittlerootTown_MaysHouse_2F_Movement_MayApproachPlayerSouth: @ 0x081F0CD7
	@ object movement sequence
	walk_right
	walk_right
	walk_right
	step_end
LittlerootTown_MaysHouse_2F_Movement_MayWalkToPCSouth: @ 0x081F0CDB
	@ object movement sequence
	walk_up
	walk_in_place_fastest_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_in_place_fastest_up
	step_end
LittlerootTown_MaysHouse_2F_Movement_PlayerWatchMaySouth: @ 0x081F0CE3
	@ object movement sequence
	delay_16
	walk_in_place_fastest_up
	delay_16
	delay_16
	walk_in_place_fastest_right
	step_end
LittlerootTown_MaysHouse_2F_Movement_MayApproachPlayerWest: @ 0x081F0CE9
	@ object movement sequence
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_in_place_fastest_down
	step_end
LittlerootTown_MaysHouse_2F_Movement_MayWalkToPCWest: @ 0x081F0CF0
	@ ANALYSIS: SEMANTIC_NUMERIC_MOVEMENT
	@ Object-movement command bytecode/sequence; numeric bytes are movement commands and terminators.
	@ object movement sequence
	walk_up
	walk_right
	walk_right
	walk_in_place_fastest_up
	step_end
	.globl LittlerootTown_MaysHouse_2F_Movement_PlayerWatchMayWest
LittlerootTown_MaysHouse_2F_Movement_PlayerWatchMayWest: @ 0x081F0CF5
	.byte 0x14, 0x14, 0x28, 0xFE
LittlerootTown_MaysHouse_2F_Movement_MayApproachPlayerEast: @ 0x081F0CF9
	@ object movement sequence
	walk_right
	walk_right
	walk_down
	walk_in_place_fastest_right
	step_end
LittlerootTown_MaysHouse_2F_Movement_MayWalkToPCEast: @ 0x081F0CFE
	@ object movement sequence
	walk_up
	walk_up
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_in_place_fastest_up
	step_end
LittlerootTown_MaysHouse_2F_Movement_PlayerWatchMayEast: @ 0x081F0D07
	@ object movement sequence
	delay_16
	walk_in_place_fastest_up
	delay_16
	delay_16
	walk_in_place_fastest_right
	step_end
.globl RivalsHouse_2F_EventScript_Rival
RivalsHouse_2F_EventScript_Rival: @ 0x081F0D0D
	lockall
	checkflag 0x0124
	goto_if 0x01, RivalsHouse_2F_EventScript_RivalPostLilycove
	checkplayergender
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, RivalsHouse_2F_EventScript_May
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, RivalsHouse_2F_EventScript_Brendan
	end
RivalsHouse_2F_EventScript_May: @ 0x081F0D2F
	loadword 0x00, RivalsHouse_2F_Text_MayGettingReady
	callstd 0x04
	releaseall
	end
RivalsHouse_2F_EventScript_Brendan: @ 0x081F0D39
	loadword 0x00, RivalsHouse_2F_Text_BrendanGettingReady
	callstd 0x04
	releaseall
	end
RivalsHouse_2F_EventScript_RivalPostLilycove: @ 0x081F0D43
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x800F, PetalburgCity_Ext_FacePlayer
	@ event command: waitmovement
	waitmovement 0x0000
	checkplayergender
	compare_var_to_value 0x800D, 0x0000
	call_if 0x01, RivalsHouse_2F_EventScript_MayPostLilycove
	compare_var_to_value 0x800D, 0x0001
	call_if 0x01, RivalsHouse_2F_EventScript_BrendanPostLilycove
	setflag 0x0125
	releaseall
	end
RivalsHouse_2F_EventScript_MayPostLilycove: @ 0x081F0D69
	checkflag 0x0125
	goto_if 0x01, RivalsHouse_2F_EventScript_MayWhereShouldIGoNext
	loadword 0x00, RivalsHouse_2F_Text_MayJustCheckingMyPokedex
	callstd 0x04
	return
RivalsHouse_2F_EventScript_BrendanPostLilycove: @ 0x081F0D7B
	checkflag 0x0125
	goto_if 0x01, RivalsHouse_2F_EventScript_BrendanWhereShouldIGoNext
	loadword 0x00, RivalsHouse_2F_Text_BrendanPostLilycovePokedex
	callstd 0x04
	return
RivalsHouse_2F_EventScript_MayWhereShouldIGoNext: @ 0x081F0D8D
	loadword 0x00, RivalsHouse_2F_Text_MayWhereShouldIGoNext
	callstd 0x04
	return
RivalsHouse_2F_EventScript_BrendanWhereShouldIGoNext: @ 0x081F0D96
	loadword 0x00, RivalsHouse_2F_Text_BrendanWhereShouldIGoNext
	callstd 0x04
	return
.globl LittlerootTown_MaysHouse_2F_EventScript_PC
LittlerootTown_MaysHouse_2F_EventScript_PC: @ 0x081F0D9F
	lockall
	checkplayergender
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, LittlerootTown_MaysHouse_2F_EventScript_CheckRivalsPC
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, LittlerootTown_MaysHouse_2F_EventScript_CheckPlayersPC
	end
LittlerootTown_MaysHouse_2F_EventScript_CheckRivalsPC: @ 0x081F0DB8
	loadword 0x00, gText_PokemonTrainerSchoolEmail
	callstd 0x04
	releaseall
	end
LittlerootTown_MaysHouse_2F_EventScript_CheckPlayersPC: @ 0x081F0DC2
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0002
	@ event command: special
	special DoLotteryCornerComputerEffect
	playse 0x0004
	loadword 0x00, Text_BootUpPC
	callstd 0x04
	@ event command: special
	special BedroomPC
	waitstate
	releaseall
	end
.globl LittlerootTown_MaysHouse_2F_EventScript_TurnOffPlayerPC
LittlerootTown_MaysHouse_2F_EventScript_TurnOffPlayerPC: @ 0x081F0DDB
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0002
	playse 0x0003
	@ event command: special
	special DoPCTurnOffEffect
	releaseall
	end
