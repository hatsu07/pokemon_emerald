	@ data/maps/LittlerootTown_MaysHouse_2F/scripts.inc:310 RivalsHouse_2F_Text_MayWhoAreYou
	.globl RivalsHouse_2F_Text_MayWhoAreYou
RivalsHouse_2F_Text_MayWhoAreYou: @ 0x081F0DE8
	.string "えっ……!?\nあなた だれ…… なの?\p…… …… ……\n…… …… ……\pあなたが {PLAYER}{KUN}……\nそうか きょう ひっこし だったんだ……\pあ あたし ハルカ!\nよ よろしくね\pあたし……\nせかいじゅうの ポケモンと\lともだちに なるのが ゆめ なの……\pで でね\nおとうさん…… オダマキはかせ から\l{PLAYER}{KUN}の おはなし きいて\pあたし {PLAYER}{KUN} とも\nおともだちに なれたらなあ……\lなんて おもってたの……\pあっ あたしったら {PLAYER}{KUN}と\nはじめて おはなし してるのに\lなに いってんだろ……\pてへへ……\pあっ いけない!\pあたし おとうさんの おてつだいで\nやせいの ポケモン\lつかまえに いくところ だったんだ!\pでかける したくを するから\n{PLAYER}{KUN} また あとでね!{EOS}"
	.if (. - RivalsHouse_2F_Text_MayWhoAreYou) > 0x158
	.error "RivalsHouse_2F_Text_MayWhoAreYou may not grow beyond its original slot"
	.endif
	.if (. - RivalsHouse_2F_Text_MayWhoAreYou) < 0x158
	.space 0x158 - (. - RivalsHouse_2F_Text_MayWhoAreYou)
	.endif
	@ data/maps/LittlerootTown_MaysHouse_2F/scripts.inc:340 RivalsHouse_2F_Text_MayGettingReady
	.globl RivalsHouse_2F_Text_MayGettingReady
RivalsHouse_2F_Text_MayGettingReady: @ 0x081F0F40
	.string "ポケモンは たいりょく まんたん!\nどうぐも これで よし……と!{EOS}"
	.if (. - RivalsHouse_2F_Text_MayGettingReady) > 0x22
	.error "RivalsHouse_2F_Text_MayGettingReady may not grow beyond its original slot"
	.endif
	.if (. - RivalsHouse_2F_Text_MayGettingReady) < 0x22
	.space 0x22 - (. - RivalsHouse_2F_Text_MayGettingReady)
	.endif
	@ data/maps/LittlerootTown_MaysHouse_1F/scripts.inc:387 RivalsHouse_1F_Text_BrendanWhoAreYou (+1 aliases)
	.globl RivalsHouse_1F_Text_BrendanWhoAreYou_Copy_Rom_1F0F62
RivalsHouse_1F_Text_BrendanWhoAreYou_Copy_Rom_1F0F62: @ 0x081F0F62
	.string "おまえ……\pだれ?\pあっ おまえが となりに\nひっこして きた {PLAYER}か……\pふうん\nおんなのこ だったんだ……\pとうさん…… オダマキはかせ から\nとなりに ひっこして くるのは\lジムリーダーの こども って きいてたから\lかってに おとこ だと おもってたよ\pオレは ユウキ\nまあ おとなりさんに なったことだし\lこれから よろしくな\pおや? {PLAYER}は\nポケモン もってないのか?\pよかったら オレが\nつかまえてきて やろうか?\pって わすれてた……\pオレ とうさんの てつだいで\nやせいの ポケモン\lつかまえに いく ところ だったんだ\pでかける したくを するから\n{PLAYER} また こんどな!{EOS}"
	.if (. - RivalsHouse_1F_Text_BrendanWhoAreYou_Copy_Rom_1F0F62) > 0x129
	.error "RivalsHouse_1F_Text_BrendanWhoAreYou_Copy_Rom_1F0F62 may not grow beyond its original slot"
	.endif
	.if (. - RivalsHouse_1F_Text_BrendanWhoAreYou_Copy_Rom_1F0F62) < 0x129
	.space 0x129 - (. - RivalsHouse_1F_Text_BrendanWhoAreYou_Copy_Rom_1F0F62)
	.endif
	@ data/maps/LittlerootTown_MaysHouse_2F/scripts.inc:369 RivalsHouse_2F_Text_BrendanGettingReady
	.globl RivalsHouse_2F_Text_BrendanGettingReady
RivalsHouse_2F_Text_BrendanGettingReady: @ 0x081F108B
	.string "ポケモンは たいりょく まんたん\nどうぐも これで だいじょうぶ ……か{EOS}"
	.if (. - RivalsHouse_2F_Text_BrendanGettingReady) > 0x25
	.error "RivalsHouse_2F_Text_BrendanGettingReady may not grow beyond its original slot"
	.endif
	.if (. - RivalsHouse_2F_Text_BrendanGettingReady) < 0x25
	.space 0x25 - (. - RivalsHouse_2F_Text_BrendanGettingReady)
	.endif
	@ data/maps/LittlerootTown_MaysHouse_2F/scripts.inc:373 RivalsHouse_2F_Text_ItsRivalsPokeBall
	.globl RivalsHouse_2F_Text_ItsRivalsPokeBall
RivalsHouse_2F_Text_ItsRivalsPokeBall: @ 0x081F10B0
	.string "{RIVAL}の モンスターボールだ!\pこのままに しておこう……{EOS}"
	.if (. - RivalsHouse_2F_Text_ItsRivalsPokeBall) > 0x1d
	.error "RivalsHouse_2F_Text_ItsRivalsPokeBall may not grow beyond its original slot"
	.endif
	.if (. - RivalsHouse_2F_Text_ItsRivalsPokeBall) < 0x1d
	.space 0x1d - (. - RivalsHouse_2F_Text_ItsRivalsPokeBall)
	.endif
	@ data/maps/LittlerootTown_MaysHouse_2F/scripts.inc:377 RivalsHouse_2F_Text_MayJustCheckingMyPokedex
	.globl RivalsHouse_2F_Text_MayJustCheckingMyPokedex
RivalsHouse_2F_Text_MayJustCheckingMyPokedex: @ 0x081F10CD
	.string "ハルカ『{PLAYER}{KUN}!\pあたし いまね\nポケモンずかんを ながめていたの\pみつけた だけで\nつかまえていない ポケモンや\lしんか しそうな ポケモン\lまだまだ いっぱい いるんだよね\pこんどは どこに\nポケモン つかまえに いこうかな?{EOS}"
	.if (. - RivalsHouse_2F_Text_MayJustCheckingMyPokedex) > 0x75
	.error "RivalsHouse_2F_Text_MayJustCheckingMyPokedex may not grow beyond its original slot"
	.endif
	.if (. - RivalsHouse_2F_Text_MayJustCheckingMyPokedex) < 0x75
	.space 0x75 - (. - RivalsHouse_2F_Text_MayJustCheckingMyPokedex)
	.endif
	@ data/maps/LittlerootTown_MaysHouse_2F/scripts.inc:388 RivalsHouse_2F_Text_MayWhereShouldIGoNext
	.globl RivalsHouse_2F_Text_MayWhereShouldIGoNext
RivalsHouse_2F_Text_MayWhereShouldIGoNext: @ 0x081F1142
	.string "ハルカ『こんどは どこに\nポケモン つかまえに いこうかな?\pいった さきで また\n{PLAYER}{KUN}と であったりして!?{EOS}"
	.if (. - RivalsHouse_2F_Text_MayWhereShouldIGoNext) > 0x3a
	.error "RivalsHouse_2F_Text_MayWhereShouldIGoNext may not grow beyond its original slot"
	.endif
	.if (. - RivalsHouse_2F_Text_MayWhereShouldIGoNext) < 0x3a
	.space 0x3a - (. - RivalsHouse_2F_Text_MayWhereShouldIGoNext)
	.endif
	@ field-script:0x1F0D86 RivalsHouse_2F_Text_BrendanPostLilycovePokedex
	.globl RivalsHouse_2F_Text_BrendanPostLilycovePokedex
RivalsHouse_2F_Text_BrendanPostLilycovePokedex: @ 0x081F117C
	.string "ユウキ『{0xFD}{0x01}か\pいま　ポケモンずかんを\nチェック　してたんだ\pまだまだ　つかまえていない\nポケモンも　いるけど\lかなり　いい　かんじだろ？\pこうして　ずかんを　みていると\nまた　ぼうけんに　いきたくなるな{EOS}"
	.if (. - RivalsHouse_2F_Text_BrendanPostLilycovePokedex) > 0x67
	.error "RivalsHouse_2F_Text_BrendanPostLilycovePokedex may not grow beyond its original slot"
	.endif
	.if (. - RivalsHouse_2F_Text_BrendanPostLilycovePokedex) < 0x67
	.space 0x67 - (. - RivalsHouse_2F_Text_BrendanPostLilycovePokedex)
	.endif
	@ data/maps/LittlerootTown_MaysHouse_2F/scripts.inc:404 RivalsHouse_2F_Text_BrendanWhereShouldIGoNext
	.globl RivalsHouse_2F_Text_BrendanWhereShouldIGoNext
RivalsHouse_2F_Text_BrendanWhereShouldIGoNext: @ 0x081F11E3
	.string "ユウキ『こんどは どこで\nポケモン つかまえるか なやむな……\pもし ポケモン つかまえているとき\n{PLAYER}と であったら\lしょうぶ してやろうか?{EOS}"
	.if (. - RivalsHouse_2F_Text_BrendanWhereShouldIGoNext) > 0x49
	.error "RivalsHouse_2F_Text_BrendanWhereShouldIGoNext may not grow beyond its original slot"
	.endif
	.if (. - RivalsHouse_2F_Text_BrendanWhereShouldIGoNext) < 0x49
	.space 0x49 - (. - RivalsHouse_2F_Text_BrendanWhereShouldIGoNext)
	.endif
	@ ANALYSIS: SOURCE_RANGE offset=0x1F122C, size=0x845
	@ semantic recovery: script_data; byte-verified against linked ROM
gMapScriptDispatch_LittlerootTown_ProfessorBirchsLab_OnTransition_OnWarpIntoMap_OnFrame: @ 0x081F122C
	@ map script dispatch table
	.byte 0x03
	.4byte LittlerootTown_ProfessorBirchsLab_OnTransition
	.byte 0x04
	.4byte gMapScriptConditionTable_LittlerootTown_ProfessorBirchsLab_OnWarpIntoMap
	.byte 0x02
	.4byte gMapScriptConditionTable_LittlerootTown_ProfessorBirchsLab_OnFrame
	.byte 0
LittlerootTown_ProfessorBirchsLab_OnTransition: @ 0x081F123C
	call 0x08242F63
	call 0x08243139
	compare_var_to_value 0x40D3, 0x0006
	goto_if 0x04, LittlerootTown_ProfessorBirchsLab_EventScript_SetAfterJohtoStarterLayout
	compare_var_to_value 0x40D3, 0x0004
	goto_if 0x04, LittlerootTown_ProfessorBirchsLab_EventScript_SetJohtoStarterLayout
	compare_var_to_value 0x40D3, 0x0003
	goto_if 0x01, LittlerootTown_ProfessorBirchsLab_EventScript_CheckReadyForJohtoStarter
	end
LittlerootTown_ProfessorBirchsLab_EventScript_CheckReadyForJohtoStarter: @ 0x081F1268
	specialvar 0x800D, HasAllHoennMons
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, LittlerootTown_ProfessorBirchsLab_EventScript_SetReadyForJohtoStarter
	setobjectmovementtype 0x0003, 0x03
	setobjectxyperm 0x0003, 0x0005, 0x000A
	end
LittlerootTown_ProfessorBirchsLab_EventScript_SetReadyForJohtoStarter: @ 0x081F1284
	setvar 0x40D3, 0x0004
	goto LittlerootTown_ProfessorBirchsLab_EventScript_SetJohtoStarterLayout
LittlerootTown_ProfessorBirchsLab_EventScript_SetJohtoStarterLayout: @ 0x081F128E
	setmaplayoutindex 0x01B0
	end
LittlerootTown_ProfessorBirchsLab_EventScript_SetAfterJohtoStarterLayout: @ 0x081F1292
	setmaplayoutindex 0x01B0
	setobjectmovementtype 0x0003, 0x03
	setobjectxyperm 0x0003, 0x0005, 0x000A
	end
gMapScriptConditionTable_LittlerootTown_ProfessorBirchsLab_OnWarpIntoMap: @ 0x081F12A1
	@ conditional map script table
	.2byte 0x4084, 0x0002
	.4byte LittlerootTown_ProfessorBirchsLab_EventScript_SetPlayerPosForReceiveStarter
	.2byte 0x40D3, 0x0001
	.4byte LittlerootTown_ProfessorBirchsLab_EventScript_SetObjectPosForDexUpgrade
	.2byte 0x40D3, 0x0002
	.4byte LittlerootTown_ProfessorBirchsLab_EventScript_SetObjectPosForDexUpgrade
	.2byte 0x40D3, 0x0003
	.4byte LittlerootTown_ProfessorBirchsLab_EventScript_AddRivalObject
	.2byte 0x40D3, 0x0006
	.4byte LittlerootTown_ProfessorBirchsLab_EventScript_AddRivalObject
	.2byte 0x40D3, 0x0004
	.4byte LittlerootTown_ProfessorBirchsLab_EventScript_SetObjectPosForJohtoStarters
	.2byte 0x40D3, 0x0005
	.4byte LittlerootTown_ProfessorBirchsLab_EventScript_SetObjectPosForJohtoStarters
	.2byte 0
LittlerootTown_ProfessorBirchsLab_EventScript_SetPlayerPosForReceiveStarter: @ 0x081F12DB
	turnobject 0x00FF, 0x02
	end
LittlerootTown_ProfessorBirchsLab_EventScript_SetObjectPosForDexUpgrade: @ 0x081F12E0
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	turnobject 0x00FF, 0x02
	@ event command: addobject
	addobject 0x0002
	@ event command: addobject
	addobject 0x0003
	turnobject 0x0003, 0x02
	setobjectxy 0x0003, 0x0005, 0x0005
	turnobject 0x0002, 0x01
	setobjectxy 0x0002, 0x0006, 0x0004
	turnobject 0x0001, 0x04
	setobjectxy 0x0001, 0x000A, 0x000A
	end
LittlerootTown_ProfessorBirchsLab_EventScript_AddRivalObject: @ 0x081F130C
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: addobject
	addobject 0x0003
	end
LittlerootTown_ProfessorBirchsLab_EventScript_SetObjectPosForJohtoStarters: @ 0x081F1310
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: addobject
	addobject 0x0004
	@ event command: addobject
	addobject 0x0005
	@ event command: addobject
	addobject 0x0006
	@ event command: addobject
	addobject 0x0003
	turnobject 0x0004, 0x01
	setobjectxy 0x0004, 0x0008, 0x0004
	turnobject 0x0005, 0x01
	setobjectxy 0x0005, 0x0009, 0x0004
	turnobject 0x0006, 0x01
	setobjectxy 0x0006, 0x000A, 0x0004
	turnobject 0x0002, 0x01
	setobjectxy 0x0002, 0x0006, 0x0004
	turnobject 0x0003, 0x04
	setobjectxy 0x0003, 0x0005, 0x0005
	end
gMapScriptConditionTable_LittlerootTown_ProfessorBirchsLab_OnFrame: @ 0x081F1354
	@ conditional map script table
	.2byte 0x4084, 0x0002
	.4byte LittlerootTown_ProfessorBirchsLab_EventScript_GiveStarterEvent
	.2byte 0x4084, 0x0004
	.4byte LittlerootTown_ProfessorBirchsLab_EventScript_GivePokedexEvent
	.2byte 0x40D3, 0x0001
	.4byte LittlerootTown_ProfessorBirchsLab_EventScript_UpgradeToNationalDex
	.2byte 0x40D3, 0x0004
	.4byte LittlerootTown_ProfessorBirchsLab_EventScript_ChooseJohtoStarter
	.2byte 0
LittlerootTown_ProfessorBirchsLab_EventScript_GiveStarterEvent: @ 0x081F1376
	lockall
	bufferleadmonspeciesname 0x00
	message gText_BirchLab_LittlerootTown_ProfessorBirchsLab_Text_LikeYouToHavePokemon
	waitmessage
	playfanfare 0x0172
	waitfanfare
	loadword 0x00, gText_BirchLab_LittlerootTown_ProfessorBirchsLab_Text_WhyNotGiveNicknameToMon
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, LittlerootTown_ProfessorBirchsLab_EventScript_NicknameStarter
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, LittlerootTown_ProfessorBirchsLab_EventScript_GoSeeRival
	end
LittlerootTown_ProfessorBirchsLab_EventScript_NicknameStarter: @ 0x081F13A2
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0000
	call 0x08243460
	goto LittlerootTown_ProfessorBirchsLab_EventScript_GoSeeRival
	.byte 0x02
LittlerootTown_ProfessorBirchsLab_EventScript_GoSeeRival: @ 0x081F13B2
	loadword 0x00, gText_BirchLab_LittlerootTown_ProfessorBirchsLab_Text_MightBeGoodIdeaToGoSeeRival
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, LittlerootTown_ProfessorBirchsLab_EventScript_AgreeToSeeRival
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, LittlerootTown_ProfessorBirchsLab_EventScript_DeclineSeeingRival
	end
LittlerootTown_ProfessorBirchsLab_EventScript_AgreeToSeeRival: @ 0x081F13D1
	loadword 0x00, gText_BirchLab_LittlerootTown_ProfessorBirchsLab_Text_GetRivalToTeachYou
	callstd 0x04
	clearflag 0x03DF
	setvar 0x4084, 0x0003
	releaseall
	end
LittlerootTown_ProfessorBirchsLab_EventScript_DeclineSeeingRival: @ 0x081F13E3
	loadword 0x00, gText_BirchLab_LittlerootTown_ProfessorBirchsLab_Text_DontBeThatWay
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, LittlerootTown_ProfessorBirchsLab_EventScript_AgreeToSeeRival
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, LittlerootTown_ProfessorBirchsLab_EventScript_DeclineSeeingRival
	end
LittlerootTown_ProfessorBirchsLab_EventScript_GivePokedexEvent: @ 0x081F1402
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	@ event command: applymovement
	applymovement 0x00FF, LittlerootTown_ProfessorBirchsLab_Movement_PlayerEnterLabForPokedex
	@ event command: waitmovement
	waitmovement 0x0000
	goto LittlerootTown_ProfessorBirchsLab_EventScript_GivePokedex
	.byte 0x02
LittlerootTown_ProfessorBirchsLab_Movement_PlayerEnterLabForPokedex: @ 0x081F1413
	@ object movement sequence
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end
LittlerootTown_ProfessorBirchsLab_EventScript_UpgradeToNationalDex: @ 0x081F141B
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	delay 0x001E
	loadword 0x00, gText_BirchLab_LittlerootTown_ProfessorBirchsLab_Text_OtherRegionsUpgradeToNational
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x0002, LittlerootTown_ProfessorBirchsLab_Movement_BirchRetrievePokedexes
	@ event command: waitmovement
	waitmovement 0x0000
	delay 0x0014
	playse 0x0024
	delay 0x000A
	playse 0x0024
	delay 0x000A
	playse 0x0024
	delay 0x000A
	playse 0x0024
	delay 0x0014
	@ event command: applymovement
	applymovement 0x0003, PetalburgCity_Ext_WalkInPlaceFasterRight
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Ext_WallyFaceLeft
	@ event command: waitmovement
	waitmovement 0x0000
	checkplayergender
	compare_var_to_value 0x800D, 0x0000
	call_if 0x01, LittlerootTown_ProfessorBirchsLab_EventScript_MayUpgradeComment
	compare_var_to_value 0x800D, 0x0001
	call_if 0x01, LittlerootTown_ProfessorBirchsLab_EventScript_BrendanUpgradeComment
	playse 0x0004
	waitse
	delay 0x0014
	@ event command: applymovement
	applymovement 0x0002, LittlerootTown_ProfessorBirchsLab_Movement_BirchReturnPokedex
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x0003, PetalburgCity_Ext_WalkInPlaceFasterUp
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Ext_WalkInPlaceFasterUp
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, gText_BirchLab_LittlerootTown_ProfessorBirchsLab_Text_OkayAllDone
	callstd 0x04
	playfanfare 0x0172
	message gText_BirchLab_LittlerootTown_ProfessorBirchsLab_Text_PokedexUpgradedToNational
	waitmessage
	waitfanfare
	setflag 0x0896
	@ event command: special
	special EnableNationalPokedex
	loadword 0x00, gText_BirchLab_LittlerootTown_ProfessorBirchsLab_Text_GrassyPatchWaiting2
	callstd 0x04
	closemessage
	setflag 0x031B
	setflag 0x031A
	setvar 0x40D3, 0x0002
	setvar 0x40F5, 0x0000
	setflag 0x0072
	releaseall
	end
LittlerootTown_ProfessorBirchsLab_EventScript_MayUpgradeComment: @ 0x081F14CD
	loadword 0x00, gText_BirchLab_LittlerootTown_ProfessorBirchsLab_Text_MayUpgradeSoCool
	callstd 0x04
	closemessage
	return
LittlerootTown_ProfessorBirchsLab_EventScript_BrendanUpgradeComment: @ 0x081F14D7
	loadword 0x00, gText_BirchLab_LittlerootTown_ProfessorBirchsLab_Text_BrendanYouCanThankMe
	callstd 0x04
	closemessage
	return
LittlerootTown_ProfessorBirchsLab_Movement_BirchRetrievePokedexes: @ 0x081F14E1
	@ object movement sequence
	walk_left
	walk_in_place_fastest_down
	delay_16
	delay_16
	walk_right
	walk_in_place_fastest_down
	delay_16
	delay_16
	walk_right
	walk_down
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_in_place_fastest_up
	step_end
LittlerootTown_ProfessorBirchsLab_Movement_BirchReturnPokedex: @ 0x081F14F3
	@ object movement sequence
	walk_left
	walk_left
	walk_left
	walk_up
	walk_up
	walk_up
	walk_up
	walk_left
	walk_in_place_fastest_down
	step_end
LittlerootTown_ProfessorBirchsLab_EventScript_ChooseJohtoStarter: @ 0x081F14FD
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	@ event command: applymovement
	applymovement 0x00FF, LittlerootTown_ProfessorBirchsLab_Movement_PlayerEnterLabForJohtoStarter
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, gText_BirchLab_LittlerootTown_ProfessorBirchsLab_Text_CompletedDexChoosePokemon
	callstd 0x04
	setvar 0x40D3, 0x0005
	releaseall
	end
LittlerootTown_ProfessorBirchsLab_Movement_PlayerEnterLabForJohtoStarter: @ 0x081F1517
	@ object movement sequence
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end
.globl LittlerootTown_ProfessorBirchsLab_EventScript_Aide
LittlerootTown_ProfessorBirchsLab_EventScript_Aide: @ 0x081F151F
	lock
	faceplayer
	compare_var_to_value 0x4084, 0x0003
	goto_if 0x04, LittlerootTown_ProfessorBirchsLab_EventScript_AideReceivedStarter
	checkflag 0x0058
	goto_if 0x01, LittlerootTown_ProfessorBirchsLab_EventScript_AideAlreadyMet
	loadword 0x00, gText_BirchLab_LittlerootTown_ProfessorBirchsLab_Text_BirchAwayOnFieldwork
	callstd 0x04
	setflag 0x0058
	release
	end
LittlerootTown_ProfessorBirchsLab_EventScript_AideAlreadyMet: @ 0x081F1542
	loadword 0x00, gText_BirchLab_LittlerootTown_ProfessorBirchsLab_Text_BirchIsntOneForDeskWork
	callstd 0x04
	release
	end
LittlerootTown_ProfessorBirchsLab_EventScript_AideReceivedStarter: @ 0x081F154C
	loadword 0x00, gText_BirchLab_LittlerootTown_ProfessorBirchsLab_Text_BirchEnjoysRivalsHelpToo
	callstd 0x04
	release
	end
.globl LittlerootTown_ProfessorBirchsLab_EventScript_Cyndaquil
LittlerootTown_ProfessorBirchsLab_EventScript_Cyndaquil: @ 0x081F1556
	release
	compare_var_to_value 0x40D3, 0x0006
	goto_if 0x04, LittlerootTown_ProfessorBirchsLab_EventScript_AlreadyChoseJohtoStarter
	@ event command: applymovement
	applymovement 0x0002, PetalburgCity_Ext_WalkInPlaceFasterRight
	@ event command: waitmovement
	waitmovement 0x0000
	drawmonpic 0x009B, 0x0A, 0x03
	loadword 0x00, gText_BirchLab_LittlerootTown_ProfessorBirchsLab_Text_YoullTakeCyndaquil
	callstd 0x05
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, LittlerootTown_ProfessorBirchsLab_EventScript_TakeYourTime
	goto LittlerootTown_ProfessorBirchsLab_EventScript_GiveCyndaquil
	.byte 0x02
.globl LittlerootTown_ProfessorBirchsLab_EventScript_Totodile
LittlerootTown_ProfessorBirchsLab_EventScript_Totodile: @ 0x081F158A
	release
	compare_var_to_value 0x40D3, 0x0006
	goto_if 0x04, LittlerootTown_ProfessorBirchsLab_EventScript_AlreadyChoseJohtoStarter
	@ event command: applymovement
	applymovement 0x0002, PetalburgCity_Ext_WalkInPlaceFasterRight
	@ event command: waitmovement
	waitmovement 0x0000
	drawmonpic 0x009E, 0x0A, 0x03
	loadword 0x00, gText_BirchLab_LittlerootTown_ProfessorBirchsLab_Text_YoullTakeTotodile
	callstd 0x05
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, LittlerootTown_ProfessorBirchsLab_EventScript_TakeYourTime
	goto LittlerootTown_ProfessorBirchsLab_EventScript_GiveTotodile
	.byte 0x02
.globl LittlerootTown_ProfessorBirchsLab_EventScript_Chikorita
LittlerootTown_ProfessorBirchsLab_EventScript_Chikorita: @ 0x081F15BE
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	release
	compare_var_to_value 0x40D3, 0x0006
	goto_if 0x04, LittlerootTown_ProfessorBirchsLab_EventScript_AlreadyChoseJohtoStarter
	@ event command: applymovement
	applymovement 0x0002, PetalburgCity_Ext_WalkInPlaceFasterRight
	@ event command: waitmovement
	waitmovement 0x0000
	drawmonpic 0x0098, 0x0A, 0x03
	loadword 0x00, gText_BirchLab_LittlerootTown_ProfessorBirchsLab_Text_YoullTakeChikorita
	callstd 0x05
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, LittlerootTown_ProfessorBirchsLab_EventScript_TakeYourTime
	goto LittlerootTown_ProfessorBirchsLab_EventScript_GiveChikorita
	.byte 0x02
LittlerootTown_ProfessorBirchsLab_EventScript_AlreadyChoseJohtoStarter: @ 0x081F15F2
	loadword 0x00, gText_BirchLab_LittlerootTown_ProfessorBirchsLab_Text_BetterLeaveOthersAlone
	callstd 0x04
	releaseall
	end
LittlerootTown_ProfessorBirchsLab_EventScript_TakeYourTime: @ 0x081F15FC
	erasemonpic
	loadword 0x00, gText_BirchLab_LittlerootTown_ProfessorBirchsLab_Text_TakeYourTimeAllInvaluable
	callstd 0x04
	releaseall
	end
LittlerootTown_ProfessorBirchsLab_EventScript_GiveCyndaquil: @ 0x081F1607
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	bufferspeciesname 0x00, 0x009B
	setvar 0x4001, 0x009B
	givemon 0x009B, 0x05, 0x0000, 0x00000000, 0x00000000, 0x00
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, LittlerootTown_ProfessorBirchsLab_EventScript_SendCyndaquilToParty
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, LittlerootTown_ProfessorBirchsLab_EventScript_SendCyndaquilToPC
	erasemonpic
	goto 0x0824423B
	.byte 0x02
LittlerootTown_ProfessorBirchsLab_EventScript_SendCyndaquilToParty: @ 0x081F163C
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	call LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedJohtoStarter
	@ event command: removeobject
	removeobject 0x0004
	loadword 0x00, gText_NicknameThisPokemon
	callstd 0x05
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedCyndaquil
	call 0x082441B5
	call 0x08243460
	goto LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedCyndaquil
	.byte 0x02
LittlerootTown_ProfessorBirchsLab_EventScript_SendCyndaquilToPC: @ 0x081F1667
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	call LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedJohtoStarter
	@ event command: removeobject
	removeobject 0x0004
	loadword 0x00, gText_NicknameThisPokemon
	callstd 0x05
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, LittlerootTown_ProfessorBirchsLab_EventScript_CyndaquilTransferredToPC
	call 0x082441C1
	goto LittlerootTown_ProfessorBirchsLab_EventScript_CyndaquilTransferredToPC
	.byte 0x02
LittlerootTown_ProfessorBirchsLab_EventScript_CyndaquilTransferredToPC: @ 0x081F168D
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	call 0x082441CA
	goto LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedCyndaquil
	.byte 0x02
LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedCyndaquil: @ 0x081F1698
	erasemonpic
	loadword 0x00, gText_BirchLab_LittlerootTown_ProfessorBirchsLab_Text_GrassyPatchWaiting
	callstd 0x04
	setvar 0x40D3, 0x0006
	releaseall
	end
LittlerootTown_ProfessorBirchsLab_EventScript_GiveTotodile: @ 0x081F16A8
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	bufferspeciesname 0x00, 0x009E
	setvar 0x4001, 0x009E
	givemon 0x009E, 0x05, 0x0000, 0x00000000, 0x00000000, 0x00
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, LittlerootTown_ProfessorBirchsLab_EventScript_SendTotodileToParty
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, LittlerootTown_ProfessorBirchsLab_EventScript_SendTotodileToPC
	erasemonpic
	goto 0x0824423B
	.byte 0x02
LittlerootTown_ProfessorBirchsLab_EventScript_SendTotodileToParty: @ 0x081F16DD
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	call LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedJohtoStarter
	@ event command: removeobject
	removeobject 0x0005
	loadword 0x00, gText_NicknameThisPokemon
	callstd 0x05
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedTotodile
	call 0x082441B5
	call 0x08243460
	goto LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedTotodile
	.byte 0x02
LittlerootTown_ProfessorBirchsLab_EventScript_SendTotodileToPC: @ 0x081F1708
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	call LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedJohtoStarter
	@ event command: removeobject
	removeobject 0x0005
	loadword 0x00, gText_NicknameThisPokemon
	callstd 0x05
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, LittlerootTown_ProfessorBirchsLab_EventScript_TotodileTransferredToPC
	call 0x082441C1
	goto LittlerootTown_ProfessorBirchsLab_EventScript_TotodileTransferredToPC
	.byte 0x02
LittlerootTown_ProfessorBirchsLab_EventScript_TotodileTransferredToPC: @ 0x081F172E
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	call 0x082441CA
	goto LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedTotodile
	.byte 0x02
LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedTotodile: @ 0x081F1739
	erasemonpic
	loadword 0x00, gText_BirchLab_LittlerootTown_ProfessorBirchsLab_Text_GrassyPatchWaiting
	callstd 0x04
	setvar 0x40D3, 0x0006
	releaseall
	end
LittlerootTown_ProfessorBirchsLab_EventScript_GiveChikorita: @ 0x081F1749
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	bufferspeciesname 0x00, 0x0098
	setvar 0x4001, 0x0098
	givemon 0x0098, 0x05, 0x0000, 0x00000000, 0x00000000, 0x00
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, LittlerootTown_ProfessorBirchsLab_EventScript_SendChikoritaToParty
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, LittlerootTown_ProfessorBirchsLab_EventScript_SendChikoritaToPC
	erasemonpic
	goto 0x0824423B
	.byte 0x02
LittlerootTown_ProfessorBirchsLab_EventScript_SendChikoritaToParty: @ 0x081F177E
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	call LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedJohtoStarter
	@ event command: removeobject
	removeobject 0x0006
	loadword 0x00, gText_NicknameThisPokemon
	callstd 0x05
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedChikorita
	call 0x082441B5
	call 0x08243460
	goto LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedChikorita
	.byte 0x02
LittlerootTown_ProfessorBirchsLab_EventScript_SendChikoritaToPC: @ 0x081F17A9
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	call LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedJohtoStarter
	@ event command: removeobject
	removeobject 0x0006
	loadword 0x00, gText_NicknameThisPokemon
	callstd 0x05
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, LittlerootTown_ProfessorBirchsLab_EventScript_ChikoritaTransferredToPC
	call 0x082441C1
	goto LittlerootTown_ProfessorBirchsLab_EventScript_ChikoritaTransferredToPC
	.byte 0x02
LittlerootTown_ProfessorBirchsLab_EventScript_ChikoritaTransferredToPC: @ 0x081F17CF
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	call 0x082441CA
	goto LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedChikorita
	.byte 0x02
LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedChikorita: @ 0x081F17DA
	erasemonpic
	loadword 0x00, gText_BirchLab_LittlerootTown_ProfessorBirchsLab_Text_GrassyPatchWaiting
	callstd 0x04
	setvar 0x40D3, 0x0006
	releaseall
	end
LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedJohtoStarter: @ 0x081F17EA
	playfanfare 0x0172
	message gText_BirchLab_LittlerootTown_ProfessorBirchsLab_Text_ReceivedJohtoStarter
	waitmessage
	waitfanfare
	return
.globl LittlerootTown_ProfessorBirchsLab_EventScript_Birch
LittlerootTown_ProfessorBirchsLab_EventScript_Birch: @ 0x081F17F5
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lock
	faceplayer
	compare_var_to_value 0x40D3, 0x0005
	goto_if 0x01, LittlerootTown_ProfessorBirchsLab_EventScript_CanHaveAnyOneOfRarePokemon
	compare_var_to_value 0x40D3, 0x0002
	goto_if 0x01, LittlerootTown_ProfessorBirchsLab_EventScript_GrassyPatchWaiting
	checkflag 0x012F
	goto_if 0x00, LittlerootTown_ProfessorBirchsLab_EventScript_TryRatePokedexOrRegister
	checkflag 0x0119
	goto_if 0x00, EventScript_RegisterProfBirch
	goto LittlerootTown_ProfessorBirchsLab_EventScript_TryRatePokedexOrRegister
	.byte 0x02
LittlerootTown_ProfessorBirchsLab_EventScript_CanHaveAnyOneOfRarePokemon: @ 0x081F1825
	loadword 0x00, gText_BirchLab_LittlerootTown_ProfessorBirchsLab_Text_CanHaveAnyOneOfRarePokemon
	callstd 0x04
	release
	end
LittlerootTown_ProfessorBirchsLab_EventScript_GrassyPatchWaiting: @ 0x081F182F
	loadword 0x00, gText_BirchLab_LittlerootTown_ProfessorBirchsLab_Text_GrassyPatchWaiting2
	callstd 0x04
	release
	end
LittlerootTown_ProfessorBirchsLab_EventScript_TryRatePokedexOrRegister: @ 0x081F1839
	checkflag 0x0380
	goto_if 0x00, 0x082431CD
	compare_var_to_value 0x40D3, 0x0003
	goto_if 0x01, 0x082431CD
	compare_var_to_value 0x40D3, 0x0006
	goto_if 0x04, 0x082431CD
	compare_var_to_value 0x4084, 0x0005
	goto_if 0x01, LittlerootTown_ProfessorBirchsLab_EventScript_PokemonAwait
	loadword 0x00, gText_BirchLab_LittlerootTown_ProfessorBirchsLab_Text_BirchRivalGoneHome
	callstd 0x04
	release
	end
EventScript_RegisterProfBirch: @ 0x081F186D
	loadword 0x00, MatchCall_Text_BirchRegisterCall
	callstd 0x04
	closemessage
	delay 0x001E
	playfanfare 0x01CC
	loadword 0x00, Route110_Text_RegisteredBirchInPokenav_Copy_Data
	callstd 0x04
	waitfanfare
	closemessage
	delay 0x001E
	setflag 0x0119
	setvar 0x40DA, 0x0002
	release
	end
LittlerootTown_ProfessorBirchsLab_EventScript_GivePokedex: @ 0x081F1893
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, gText_BirchLab_LittlerootTown_ProfessorBirchsLab_Text_HeardYouBeatRivalTakePokedex
	callstd 0x04
	call LittlerootTown_ProfessorBirchsLab_EventScript_ReceivePokedex
	loadword 0x00, gText_BirchLab_LittlerootTown_ProfessorBirchsLab_Text_ExplainPokedex
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x0003, LittlerootTown_ProfessorBirchsLab_Movement_RivalApproachPlayer
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Ext_WalkInPlaceFasterRight
	@ event command: waitmovement
	waitmovement 0x0000
	checkplayergender
	compare_var_to_value 0x800D, 0x0000
	call_if 0x01, LittlerootTown_ProfessorBirchsLab_EventScript_MayGivePokeBalls
	compare_var_to_value 0x800D, 0x0001
	call_if 0x01, LittlerootTown_ProfessorBirchsLab_EventScript_BrendanGivePokeBalls
	setvar 0x4084, 0x0005
	setflag 0x0074
	setvar 0x4051, 0x0001
	setvar 0x408D, 0x0004
	setvar 0x4050, 0x0003
	releaseall
	end
LittlerootTown_ProfessorBirchsLab_EventScript_MayGivePokeBalls: @ 0x081F18ED
	loadword 0x00, gText_BirchLab_LittlerootTown_ProfessorBirchsLab_Text_MayGotPokedexTooTakeThese
	callstd 0x04
	setorcopyvar 0x8000, 0x0004
	setorcopyvar 0x8001, 0x0005
	callstd 0x00
	compare_var_to_value 0x800D, 0x0000
	call_if 0x01, LittlerootTown_ProfessorBirchsLab_EventScript_MayNoRoomForPokeBalls
	loadword 0x00, gText_BirchLab_LittlerootTown_ProfessorBirchsLab_Text_CatchCutePokemonWithPokeBalls
	callstd 0x04
	setvar 0x800D, 0x0000
	return
LittlerootTown_ProfessorBirchsLab_EventScript_BrendanGivePokeBalls: @ 0x081F191A
	loadword 0x00, gText_BirchLab_LittlerootTown_ProfessorBirchsLab_Text_BrendanGotPokedexTooTakeThese
	callstd 0x04
	setorcopyvar 0x8000, 0x0004
	setorcopyvar 0x8001, 0x0005
	callstd 0x00
	compare_var_to_value 0x800D, 0x0000
	call_if 0x01, LittlerootTown_ProfessorBirchsLab_EventScript_BrendanNoRoomForPokeBalls
	loadword 0x00, gText_BirchLab_LittlerootTown_ProfessorBirchsLab_Text_CatchCoolPokemonWithPokeBalls
	callstd 0x04
	setvar 0x800D, 0x0001
	return
LittlerootTown_ProfessorBirchsLab_EventScript_ReceivePokedex: @ 0x081F1947
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	playfanfare 0x0172
	message gText_BirchLab_LittlerootTown_ProfessorBirchsLab_Text_ReceivedPokedex
	waitfanfare
	setflag 0x0861
	@ event command: special
	special SetUnlockedPokedexFlags
	setflag 0x08E4
	setvar 0x40CD, 0x0001
	return
LittlerootTown_ProfessorBirchsLab_EventScript_PokemonAwait: @ 0x081F195F
	loadword 0x00, gText_BirchLab_LittlerootTown_ProfessorBirchsLab_Text_CountlessPokemonAwait
	callstd 0x04
	release
	end
LittlerootTown_ProfessorBirchsLab_EventScript_MayNoRoomForPokeBalls: @ 0x081F1969
	loadword 0x00, gText_BirchLab_LittlerootTown_ProfessorBirchsLab_Text_OhYourBagsFull
	callstd 0x04
	return
LittlerootTown_ProfessorBirchsLab_EventScript_BrendanNoRoomForPokeBalls: @ 0x081F1972
	loadword 0x00, gText_BirchLab_LittlerootTown_ProfessorBirchsLab_Text_HeyYourBagsFull
	callstd 0x04
	return
LittlerootTown_ProfessorBirchsLab_Movement_RivalApproachPlayer: @ 0x081F197B
	@ object movement sequence
	walk_down
	walk_in_place_fastest_left
	step_end
.globl LittlerootTown_ProfessorBirchsLab_EventScript_Machine
LittlerootTown_ProfessorBirchsLab_EventScript_Machine: @ 0x081F197E
	loadword 0x00, gText_BirchLab_LittlerootTown_ProfessorBirchsLab_Text_SeriousLookingMachine
	callstd 0x03
	end
.globl LittlerootTown_ProfessorBirchsLab_EventScript_Rival
LittlerootTown_ProfessorBirchsLab_EventScript_Rival: @ 0x081F1987
	lock
	faceplayer
	compare_var_to_value 0x40D3, 0x0005
	goto_if 0x01, LittlerootTown_ProfessorBirchsLab_EventScript_RivalFuturePlans
	compare_var_to_value 0x40D3, 0x0006
	goto_if 0x04, LittlerootTown_ProfessorBirchsLab_EventScript_RivalHaveYouGoneToBattleFrontier
	compare_var_to_value 0x40D3, 0x0002
	goto_if 0x04, LittlerootTown_ProfessorBirchsLab_EventScript_RivalTakeBreakFromFieldwork
	checkplayergender
	compare_var_to_value 0x800D, 0x0000
	call_if 0x01, LittlerootTown_ProfessorBirchsLab_EventScript_MayWhereShouldIGoNext
	compare_var_to_value 0x800D, 0x0001
	call_if 0x01, LittlerootTown_ProfessorBirchsLab_EventScript_BrendanWhereShouldIGoNext
	release
	end
LittlerootTown_ProfessorBirchsLab_EventScript_MayWhereShouldIGoNext: @ 0x081F19C3
	loadword 0x00, gText_BirchLab_LittlerootTown_ProfessorBirchsLab_Text_MayWhereShouldIGoNext
	callstd 0x04
	return
LittlerootTown_ProfessorBirchsLab_EventScript_BrendanWhereShouldIGoNext: @ 0x081F19CC
	loadword 0x00, gText_BirchLab_LittlerootTown_ProfessorBirchsLab_Text_BrendanWhereShouldIGoNext
	callstd 0x04
	return
LittlerootTown_ProfessorBirchsLab_EventScript_RivalFuturePlans: @ 0x081F19D5
	checkplayergender
	compare_var_to_value 0x800D, 0x0000
	call_if 0x01, LittlerootTown_ProfessorBirchsLab_EventScript_MayWhatNextImStayingHere
	compare_var_to_value 0x800D, 0x0001
	call_if 0x01, LittlerootTown_ProfessorBirchsLab_EventScript_BrendanPreferCollectingSlowly
	release
	end
LittlerootTown_ProfessorBirchsLab_EventScript_MayWhatNextImStayingHere: @ 0x081F19EE
	loadword 0x00, gText_BirchLab_LittlerootTown_ProfessorBirchsLab_Text_BirchInLab
	callstd 0x04
	return
LittlerootTown_ProfessorBirchsLab_EventScript_BrendanPreferCollectingSlowly: @ 0x081F19F7
	loadword 0x00, gText_BirchLab_LittlerootTown_ProfessorBirchsLab_Text_BrendanPreferCollectingSlowly
	callstd 0x04
	return
LittlerootTown_ProfessorBirchsLab_EventScript_RivalHaveYouGoneToBattleFrontier: @ 0x081F1A00
	checkplayergender
	compare_var_to_value 0x800D, 0x0000
	call_if 0x01, LittlerootTown_ProfessorBirchsLab_EventScript_MayHaveYouGoneToBattleFrontier
	compare_var_to_value 0x800D, 0x0001
	call_if 0x01, LittlerootTown_ProfessorBirchsLab_EventScript_BrendanHaveYouGoneToBattleFrontier
	release
	end
LittlerootTown_ProfessorBirchsLab_EventScript_MayHaveYouGoneToBattleFrontier: @ 0x081F1A19
	loadword 0x00, gText_BirchLab_LittlerootTown_ProfessorBirchsLab_Text_MayHaveYouGoneToBattleFrontier
	callstd 0x04
	return
LittlerootTown_ProfessorBirchsLab_EventScript_BrendanHaveYouGoneToBattleFrontier: @ 0x081F1A22
	loadword 0x00, gText_BirchLab_LittlerootTown_ProfessorBirchsLab_Text_BrendanHaveYouGoneToBattleFrontier
	callstd 0x04
	return
LittlerootTown_ProfessorBirchsLab_EventScript_RivalTakeBreakFromFieldwork: @ 0x081F1A2B
	checkplayergender
	compare_var_to_value 0x800D, 0x0000
	call_if 0x01, LittlerootTown_ProfessorBirchsLab_EventScript_MayTakeBreakFromFieldwork
	compare_var_to_value 0x800D, 0x0001
	call_if 0x01, LittlerootTown_ProfessorBirchsLab_EventScript_BrendanTakeBreakFromFieldwork
	release
	end
LittlerootTown_ProfessorBirchsLab_EventScript_MayTakeBreakFromFieldwork: @ 0x081F1A44
	loadword 0x00, gText_BirchLab_LittlerootTown_ProfessorBirchsLab_Text_MayTakeBreakFromFieldwork
	callstd 0x04
	return
LittlerootTown_ProfessorBirchsLab_EventScript_BrendanTakeBreakFromFieldwork: @ 0x081F1A4D
	loadword 0x00, gText_BirchLab_LittlerootTown_ProfessorBirchsLab_Text_BrendanTakeBreakFromFieldwork
	callstd 0x04
	return
.globl LittlerootTown_ProfessorBirchsLab_EventScript_PC
LittlerootTown_ProfessorBirchsLab_EventScript_PC: @ 0x081F1A56
	loadword 0x00, gText_BirchLab_LittlerootTown_ProfessorBirchsLab_Text_PCUsedForResearch
	callstd 0x03
	end
.globl LittlerootTown_ProfessorBirchsLab_EventScript_Bookshelf
LittlerootTown_ProfessorBirchsLab_EventScript_Bookshelf: @ 0x081F1A5F
	loadword 0x00, gText_BirchLab_LittlerootTown_ProfessorBirchsLab_Text_CrammedWithBooksOnPokemon
	callstd 0x03
	end
.globl LittlerootTown_ProfessorBirchsLab_EventScript_Book
LittlerootTown_ProfessorBirchsLab_EventScript_Book: @ 0x081F1A68
	loadword 0x00, gText_BirchLab_LittlerootTown_ProfessorBirchsLab_Text_BookTooHardToRead
	callstd 0x03
	end
	.include "data/text/maps/birch_lab.inc"

	@ ANALYSIS: SOURCE_RANGE offset=0x1F28D3, size=0xFB3D
	@ semantic recovery: script_data; byte-verified against linked ROM
	.byte 0x00
.globl OldaleTown_House1_EventScript_Woman
OldaleTown_House1_EventScript_Woman: @ 0x081F28D4
	loadword 0x00, OldaleTown_House1_Text_Woman
	callstd 0x02
	end
OldaleTown_House1_Text_Woman: @ 0x081F28DD
	.string "ポケモンしょうぶの　とき\nポケモンの　リストの　ひだりに　いる\lポケモンが　とびだして　たたかうの\pだから　つれあるく　ポケモンが　ふえてきたら\nポケモンの　じゅんばんを　かえると\lしょうぶが　ゆうりに　なるかも!{EOS}"
	.byte 0x00
.globl OldaleTown_House2_EventScript_Woman
OldaleTown_House2_EventScript_Woman: @ 0x081F294A
	loadword 0x00, OldaleTown_House2_Text_Woman
	callstd 0x02
	end
.globl OldaleTown_House2_EventScript_Man
OldaleTown_House2_EventScript_Man: @ 0x081F2953
	loadword 0x00, OldaleTown_House2_Text_Man
	callstd 0x02
	end
OldaleTown_House2_Text_Woman: @ 0x081F295C
	.string "ポケモンって　たたかうと\nレベルアップして　つよくなるのよ!{EOS}"
OldaleTown_House2_Text_Man: @ 0x081F297B
	.string "つれて　あるく　ポケモンが　つよかったら\nとおくまで　いけるように　なるね!{EOS}"
gMapScriptDispatch_OldaleTown_PokemonCenter_1F_OnTransition_OnResume: @ 0x081F29A2
	@ map script dispatch table
	.byte 0x03
	.4byte OldaleTown_PokemonCenter_1F_OnTransition
	.byte 0x05
	.4byte CableClub_MapScript_InitUnionRoom
	.byte 0
OldaleTown_PokemonCenter_1F_OnTransition: @ 0x081F29AD
	setrespawn 0x000E
	call 0x08242978
	end
.globl OldaleTown_PokemonCenter_1F_EventScript_Nurse
OldaleTown_PokemonCenter_1F_EventScript_Nurse: @ 0x081F29B6
	setvar 0x800B, 0x0001
	call 0x082429B8
	waitmessage
	waitbuttonpress
	release
	end
.globl OldaleTown_PokemonCenter_1F_EventScript_Gentleman
OldaleTown_PokemonCenter_1F_EventScript_Gentleman: @ 0x081F29C4
	loadword 0x00, OldaleTown_PokemonCenter_1F_Text_Gentleman
	callstd 0x02
	end
.globl OldaleTown_PokemonCenter_1F_EventScript_Boy
OldaleTown_PokemonCenter_1F_EventScript_Boy: @ 0x081F29CD
	loadword 0x00, OldaleTown_PokemonCenter_1F_Text_Boy
	callstd 0x02
	end
.globl OldaleTown_PokemonCenter_1F_EventScript_Girl
OldaleTown_PokemonCenter_1F_EventScript_Girl: @ 0x081F29D6
	lock
	faceplayer
	checkflag 0x0861
	goto_if 0x01, OldaleTown_PokemonCenter_1F_EventScript_WirelessClubAvailable
	loadword 0x00, OldaleTown_PokemonCenter_1F_Text_Girl
	callstd 0x04
	release
	end
OldaleTown_PokemonCenter_1F_EventScript_WirelessClubAvailable: @ 0x081F29EB
	loadword 0x00, OldaleTown_PokemonCenter_1F_Text_WirelessClubAvailable
	callstd 0x04
	release
	end
OldaleTown_PokemonCenter_1F_Text_Gentleman: @ 0x081F29F5
	.string "すみっこに　おいてある　パソコンは\nポケモントレーナーの　ための　ものなんだ\pきみも　じゆうに　つかって　いいんだよ!{EOS}"
OldaleTown_PokemonCenter_1F_Text_Boy: @ 0x081F2A31
	.string "ポケモンセンターって　すごいよな!\pポケモン　なんびき　あずけても\nおかねが　かからないから\lどんな　ときでも　あんしん　だよね!{EOS}"
OldaleTown_PokemonCenter_1F_Text_Girl: @ 0x081F2A73
	.string "2かいの　ポケモン　ワイヤレス　クラブは\nつい　さいきん　できたの\pでも　まだ\nちょうせいちゅう　ですって{EOS}"
OldaleTown_PokemonCenter_1F_Text_WirelessClubAvailable: @ 0x081F2AA9
	.string "2かいの　ポケモン　ワイヤレス　クラブは\nつい　さいきん　できたの\pあたし　さっそく\nポケモンこうかん　しちゃった!{EOS}"
	.byte 0x02, 0x39, 0x69, 0x24, 0x08, 0x04, 0x6A, 0x68, 0x24, 0x08, 0x01, 0xBC, 0x68, 0x24, 0x08, 0x03
	.byte 0xCD, 0x67, 0x24, 0x08, 0x00, 0x04, 0xB2, 0x6B, 0x24, 0x08, 0x02, 0x04, 0xAD, 0x6D, 0x24, 0x08
	.byte 0x02, 0x04, 0xD6, 0x6E, 0x24, 0x08, 0x02, 0x00
.globl OldaleTown_Mart_EventScript_Clerk
OldaleTown_Mart_EventScript_Clerk: @ 0x081F2B0C
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lock
	faceplayer
	message CommonShop_Text_Welcome
	waitmessage
	checkflag 0x0074
	goto_if 0x01, OldaleTown_Mart_ExpandedItems
	pokemart 0x081F2B2C
	loadword 0x00, CommonShop_Text_ComeAgain
	callstd 0x04
	release
	end
	.byte 0x0D, 0x00, 0x0E, 0x00, 0x12, 0x00, 0x11, 0x00, 0x00, 0x00, 0x6C, 0x02
OldaleTown_Mart_ExpandedItems: @ 0x081F2B38
	pokemart 0x081F2B48
	loadword 0x00, CommonShop_Text_ComeAgain
	callstd 0x04
	release
	end
	.byte 0x00, 0x04, 0x00, 0x0D, 0x00, 0x0E, 0x00, 0x12, 0x00, 0x11, 0x00, 0x00, 0x00, 0x6C, 0x02
.globl OldaleTown_Mart_EventScript_Woman
OldaleTown_Mart_EventScript_Woman: @ 0x081F2B56
	lock
	faceplayer
	checkflag 0x0074
	goto_if 0x01, OldaleTown_Mart_EventScript_PokeBallsInStock
	loadword 0x00, OldaleTown_Mart_Text_Woman
	callstd 0x04
	release
	end
OldaleTown_Mart_EventScript_PokeBallsInStock: @ 0x081F2B6B
	loadword 0x00, OldaleTown_Mart_Text_PokeBallsInStock
	callstd 0x04
	release
	end
.globl OldaleTown_Mart_EventScript_Boy
OldaleTown_Mart_EventScript_Boy: @ 0x081F2B75
	loadword 0x00, OldaleTown_Mart_Text_Boy
	callstd 0x02
	end
OldaleTown_Mart_Text_Woman: @ 0x081F2B7E
	.string "なんでも　うりきれ　らしくて\nモンスターボール　かえないの……{EOS}"
OldaleTown_Mart_Text_PokeBallsInStock: @ 0x081F2B9E
	.string "どんどん　モンスターボール　かって\nどんどん　ポケモン　つかまえちゃうわよ!{EOS}"
OldaleTown_Mart_Text_Boy: @ 0x081F2BC5
	.string "ポケモンは　たいりょくが　なくなると\nたたかう　げんきも　なくなる\pそんな　ときは　キズぐすりを　つかって\nたいりょくを　かいふく　してあげるんだ!{EOS}"
	.byte 0x00
.globl DewfordTown_House1_EventScript_Man
DewfordTown_House1_EventScript_Man: @ 0x081F2C11
	loadword 0x00, DewfordTown_House1_Text_Man
	callstd 0x02
	end
.globl DewfordTown_House1_EventScript_Woman
DewfordTown_House1_EventScript_Woman: @ 0x081F2C1A
	loadword 0x00, DewfordTown_House1_Text_Woman
	callstd 0x02
	end
.globl DewfordTown_House1_EventScript_Zigzagoon
DewfordTown_House1_EventScript_Zigzagoon: @ 0x081F2C23
	lock
	faceplayer
	waitse
	playmoncry 0x0120, 0x0000
	loadword 0x00, DewfordTown_House1_Text_Zigzagoon
	callstd 0x04
	waitmoncry
	release
	end
DewfordTown_House1_Text_Man: @ 0x081F2C36
	.string "こういう　ちいさな　しまで\nポケモンと　かぞく　なかよく　くらすのも\lなかなか　いい　もんですよ{EOS}"
DewfordTown_House1_Text_Woman: @ 0x081F2C67
	.string "わたしは　カイナシティ　という\nおおきな　みなとまち　から\lおよめさんに　きたのよ\pのんびりとした　しま　だけれど\nきれいな　うみに　かこまれて　いれば\lそれだけで　しあわせ　なんだね{EOS}"
DewfordTown_House1_Text_Zigzagoon: @ 0x081F2CC4
	.string "ジグザグマ“ぐぐう!{EOS}"
gMapScriptDispatch_DewfordTown_PokemonCenter_1F_OnTransition_OnResume: @ 0x081F2CCF
	@ map script dispatch table
	.byte 0x03
	.4byte DewfordTown_PokemonCenter_1F_OnTransition
	.byte 0x05
	.4byte CableClub_MapScript_InitUnionRoom
	.byte 0
DewfordTown_PokemonCenter_1F_OnTransition: @ 0x081F2CDA
	setrespawn 0x000F
	call 0x08242978
	end
.globl DewfordTown_PokemonCenter_1F_EventScript_Nurse
DewfordTown_PokemonCenter_1F_EventScript_Nurse: @ 0x081F2CE3
	setvar 0x800B, 0x0001
	call 0x082429B8
	waitmessage
	waitbuttonpress
	release
	end
.globl DewfordTown_PokemonCenter_1F_EventScript_PokefanF
DewfordTown_PokemonCenter_1F_EventScript_PokefanF: @ 0x081F2CF1
	loadword 0x00, DewfordTown_PokemonCenter_1F_Text_PokefanF
	callstd 0x02
	end
.globl DewfordTown_PokemonCenter_1F_EventScript_Man
DewfordTown_PokemonCenter_1F_EventScript_Man: @ 0x081F2CFA
	loadword 0x00, DewfordTown_PokemonCenter_1F_Text_Man
	callstd 0x02
	end
DewfordTown_PokemonCenter_1F_Text_PokefanF: @ 0x081F2D03
	.string "まちの　はずれの　いしのどうくつ　には\nめずらしい　いしが　あるって　きいたわ{EOS}"
DewfordTown_PokemonCenter_1F_Text_Man: @ 0x081F2D2B
	.string "つかれて　たたかうことの　できない\nポケモンだって　ひでんと　いわれる\lわざは　つかうことが　できるよ!{EOS}"
	.byte 0x02, 0x39, 0x69, 0x24, 0x08, 0x04, 0x6A, 0x68, 0x24, 0x08, 0x01, 0xBC, 0x68, 0x24, 0x08, 0x03
	.byte 0xCD, 0x67, 0x24, 0x08, 0x00, 0x04, 0xB2, 0x6B, 0x24, 0x08, 0x02, 0x04, 0xAD, 0x6D, 0x24, 0x08
	.byte 0x02, 0x04, 0xD6, 0x6E, 0x24, 0x08, 0x02
gMapScriptDispatch_DewfordTown_Gym_OnTransition: @ 0x081F2D87
	@ map script dispatch table
	.byte 0x03
	.4byte DewfordTown_Gym_OnTransition
	.byte 0
DewfordTown_Gym_OnTransition: @ 0x081F2D8D
	call DewfordTown_Gym_EventScript_SetFlashLevel
	end
DewfordTown_Gym_EventScript_SetFlashLevel: @ 0x081F2D93
	checktrainerflag 0x010A
	goto_if 0x01, DewfordTown_Gym_EventScript_SetLightsOn
	call DewfordTown_Gym_EventScript_CountTrainersDefeated
	copyvar 0x8001, 0x8000
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, DewfordTown_Gym_EventScript_SetFlashLevel7
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, DewfordTown_Gym_EventScript_SetFlashLevel6
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, DewfordTown_Gym_EventScript_SetFlashLevel5
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, DewfordTown_Gym_EventScript_SetFlashLevel4
	compare_var_to_value 0x8000, 0x0004
	goto_if 0x01, DewfordTown_Gym_EventScript_SetFlashLevel3
	compare_var_to_value 0x8000, 0x0005
	goto_if 0x01, DewfordTown_Gym_EventScript_SetFlashLevel2
	goto DewfordTown_Gym_EventScript_SetFlashLevel1
DewfordTown_Gym_EventScript_SetLightsOn: @ 0x081F2DED
	setflashradius 0x0000
	return
DewfordTown_Gym_EventScript_SetFlashLevel1: @ 0x081F2DF1
	setflashradius 0x0001
	return
DewfordTown_Gym_EventScript_SetFlashLevel2: @ 0x081F2DF5
	setflashradius 0x0002
	return
DewfordTown_Gym_EventScript_SetFlashLevel3: @ 0x081F2DF9
	setflashradius 0x0003
	return
DewfordTown_Gym_EventScript_SetFlashLevel4: @ 0x081F2DFD
	setflashradius 0x0004
	return
DewfordTown_Gym_EventScript_SetFlashLevel5: @ 0x081F2E01
	setflashradius 0x0005
	return
DewfordTown_Gym_EventScript_SetFlashLevel6: @ 0x081F2E05
	setflashradius 0x0006
	return
DewfordTown_Gym_EventScript_SetFlashLevel7: @ 0x081F2E09
	setflashradius 0x0007
	return
DewfordTown_Gym_EventScript_BrightenRoom: @ 0x081F2E0D
	call DewfordTown_Gym_EventScript_CountTrainersDefeated
	nop1
	compare_var_to_var 0x8000, 0x8001
	goto_if 0x01, DewfordTown_Gym_EventScript_NoLightChange
	copyvar 0x8001, 0x8000
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, DewfordTown_Gym_EventScript_AnimateFlash1Trainer
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, DewfordTown_Gym_EventScript_AnimateFlash2Trainers
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, DewfordTown_Gym_EventScript_AnimateFlash3Trainers
	compare_var_to_value 0x8000, 0x0004
	goto_if 0x01, DewfordTown_Gym_EventScript_AnimateFlash4Trainers
	compare_var_to_value 0x8000, 0x0005
	goto_if 0x01, DewfordTown_Gym_EventScript_AnimateFlash5Trainers
	compare_var_to_value 0x8000, 0x0006
	goto_if 0x01, DewfordTown_Gym_EventScript_AnimateFlash6Trainers
DewfordTown_Gym_EventScript_NoLightChange: @ 0x081F2E65
	return
DewfordTown_Gym_EventScript_AnimateFlash1Trainer: @ 0x081F2E66
	playse 0x0023
	animateflash 0x06
	call DewfordTown_Gym_EventScript_SetFlashLevel
	return
DewfordTown_Gym_EventScript_AnimateFlash2Trainers: @ 0x081F2E71
	playse 0x0023
	animateflash 0x05
	call DewfordTown_Gym_EventScript_SetFlashLevel
	return
DewfordTown_Gym_EventScript_AnimateFlash3Trainers: @ 0x081F2E7C
	playse 0x0023
	animateflash 0x04
	call DewfordTown_Gym_EventScript_SetFlashLevel
	return
DewfordTown_Gym_EventScript_AnimateFlash4Trainers: @ 0x081F2E87
	playse 0x0023
	animateflash 0x03
	call DewfordTown_Gym_EventScript_SetFlashLevel
	return
DewfordTown_Gym_EventScript_AnimateFlash5Trainers: @ 0x081F2E92
	playse 0x0023
	animateflash 0x02
	call DewfordTown_Gym_EventScript_SetFlashLevel
	return
DewfordTown_Gym_EventScript_AnimateFlash6Trainers: @ 0x081F2E9D
	playse 0x0023
	animateflash 0x01
	call DewfordTown_Gym_EventScript_SetFlashLevel
	return
DewfordTown_Gym_EventScript_AnimateFlashFullBrightness: @ 0x081F2EA8
	playse 0x0023
	animateflash 0x00
	call DewfordTown_Gym_EventScript_SetFlashLevel
	return
DewfordTown_Gym_EventScript_CountTrainersDefeated: @ 0x081F2EB3
	setvar 0x8000, 0x0000
	checktrainerflag 0x00B3
	goto_if 0x00, DewfordTown_Gym_EventScript_CheckJocelyn
	addvar 0x8000, 0x0001
DewfordTown_Gym_EventScript_CheckJocelyn: @ 0x081F2EC6
	checktrainerflag 0x01A9
	goto_if 0x00, DewfordTown_Gym_EventScript_CheckLaura
	addvar 0x8000, 0x0001
DewfordTown_Gym_EventScript_CheckLaura: @ 0x081F2ED4
	checktrainerflag 0x01AA
	goto_if 0x00, DewfordTown_Gym_EventScript_CheckBrenden
	addvar 0x8000, 0x0001
DewfordTown_Gym_EventScript_CheckBrenden: @ 0x081F2EE2
	checktrainerflag 0x023C
	goto_if 0x00, DewfordTown_Gym_EventScript_CheckCristian
	addvar 0x8000, 0x0001
DewfordTown_Gym_EventScript_CheckCristian: @ 0x081F2EF0
	checktrainerflag 0x023E
	goto_if 0x00, DewfordTown_Gym_EventScript_CheckLilith
	addvar 0x8000, 0x0001
DewfordTown_Gym_EventScript_CheckLilith: @ 0x081F2EFE
	checktrainerflag 0x023D
	goto_if 0x00, DewfordTown_Gym_EventScript_StopCountingTrainers
	addvar 0x8000, 0x0001
DewfordTown_Gym_EventScript_StopCountingTrainers: @ 0x081F2F0C
	return
.globl DewfordTown_Gym_EventScript_Brawly
DewfordTown_Gym_EventScript_Brawly: @ 0x081F2F0D
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_CONTINUE_SCRIPT_NO_MUSIC, 0x010A, 0x0000, DewfordTown_Gym_Text_BrawlyIntro, DewfordTown_Gym_Text_BrawlyDefeat, DewfordTown_Gym_EventScript_BrawlyDefeated
	specialvar 0x800D, ShouldTryRematchBattle
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, DewfordTown_Gym_EventScript_BrawlyRematch
	checkflag 0x00A6
	goto_if 0x00, DewfordTown_Gym_EventScript_GiveBulkUp2
	loadword 0x00, DewfordTown_Gym_Text_BrawlyPostBattle
	callstd 0x04
	release
	end
DewfordTown_Gym_EventScript_BrawlyDefeated: @ 0x081F2F42
	call DewfordTown_Gym_EventScript_AnimateFlashFullBrightness
	message DewfordTown_Gym_Text_ReceivedKnuckleBadge
	waitmessage
	call 0x0824310A
	loadword 0x00, DewfordTown_Gym_Text_BrawlyExplainKnuckleBadge
	callstd 0x04
	setflag 0x04F1
	setflag 0x0868
	addvar 0x4085, 0x0001
	compare_var_to_value 0x4085, 0x0006
	call_if 0x01, 0x08242F10
	setvar 0x8008, 0x0002
	call 0x08242FCF
	call DewfordTown_Gym_EventScript_GiveBulkUp
	closemessage
	delay 0x001E
	playfanfare 0x01CC
	loadword 0x00, DewfordTown_Gym_Text_RegisteredBrawly
	callstd 0x04
	waitfanfare
	closemessage
	delay 0x001E
	setflag 0x01D4
	setvar 0x40F4, 0x0000
	setflag 0x0080
	release
	end
DewfordTown_Gym_EventScript_GiveBulkUp: @ 0x081F2FA0
	setorcopyvar 0x8000, 0x0128
	setorcopyvar 0x8001, 0x0001
	callstd 0x00
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, 0x082430EA
	loadword 0x00, DewfordTown_Gym_Text_BrawlyExplainBulkUp
	callstd 0x04
	setflag 0x00A6
	return
DewfordTown_Gym_EventScript_GiveBulkUp2: @ 0x081F2FC3
	setorcopyvar 0x8000, 0x0128
	setorcopyvar 0x8001, 0x0001
	callstd 0x00
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, 0x082430E0
	loadword 0x00, DewfordTown_Gym_Text_BrawlyExplainBulkUp
	callstd 0x04
	setflag 0x00A6
	release
	end
DewfordTown_Gym_EventScript_BrawlyRematch: @ 0x081F2FE7
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_REMATCH_DOUBLE, 0x010A, 0x0000, DewfordTown_Gym_Text_BrawlyRematchIntro, DewfordTown_Gym_Text_BrawlyRematchDefeat, DewfordTown_Gym_Text_BrawlyRematchNoDoubleBattle
	loadword 0x00, DewfordTown_Gym_Text_BrawlyRematchPostBattle
	callstd 0x06
	end
.globl DewfordTown_Gym_EventScript_Takao
DewfordTown_Gym_EventScript_Takao: @ 0x081F3002
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_CONTINUE_SCRIPT, 0x00B3, 0x0000, DewfordTown_Gym_Text_TakaoIntro, DewfordTown_Gym_Text_TakaoDefeat, DewfordTown_Gym_EventScript_TakaoBrightenRoom
	loadword 0x00, DewfordTown_Gym_Text_TakaoPostBattle
	callstd 0x06
	end
DewfordTown_Gym_EventScript_TakaoBrightenRoom: @ 0x081F301D
	call DewfordTown_Gym_EventScript_BrightenRoom
	release
	end
.globl DewfordTown_Gym_EventScript_Jocelyn
DewfordTown_Gym_EventScript_Jocelyn: @ 0x081F3024
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_CONTINUE_SCRIPT, 0x01A9, 0x0000, DewfordTown_Gym_Text_JocelynIntro, DewfordTown_Gym_Text_JocelynDefeat, DewfordTown_Gym_EventScript_JocelynBrightenRoom
	loadword 0x00, DewfordTown_Gym_Text_JocelynPostBattle
	callstd 0x06
	end
DewfordTown_Gym_EventScript_JocelynBrightenRoom: @ 0x081F303F
	call DewfordTown_Gym_EventScript_BrightenRoom
	release
	end
.globl DewfordTown_Gym_EventScript_Laura
DewfordTown_Gym_EventScript_Laura: @ 0x081F3046
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_CONTINUE_SCRIPT, 0x01AA, 0x0000, DewfordTown_Gym_Text_LauraIntro, DewfordTown_Gym_Text_LauraDefeat, DewfordTown_Gym_EventScript_LauraBrightenRoom
	loadword 0x00, DewfordTown_Gym_Text_LauraPostBattle
	callstd 0x06
	end
DewfordTown_Gym_EventScript_LauraBrightenRoom: @ 0x081F3061
	call DewfordTown_Gym_EventScript_BrightenRoom
	release
	end
.globl DewfordTown_Gym_EventScript_Brenden
DewfordTown_Gym_EventScript_Brenden: @ 0x081F3068
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_CONTINUE_SCRIPT, 0x023C, 0x0000, DewfordTown_Gym_Text_BrendenIntro, DewfordTown_Gym_Text_BrendenDefeat, DewfordTown_Gym_EventScript_BrendenBrightenRoom
	loadword 0x00, DewfordTown_Gym_Text_BrendenPostBattle
	callstd 0x06
	end
DewfordTown_Gym_EventScript_BrendenBrightenRoom: @ 0x081F3083
	call DewfordTown_Gym_EventScript_BrightenRoom
	release
	end
.globl DewfordTown_Gym_EventScript_Cristian
DewfordTown_Gym_EventScript_Cristian: @ 0x081F308A
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_CONTINUE_SCRIPT, 0x023E, 0x0000, DewfordTown_Gym_Text_CristianIntro, DewfordTown_Gym_Text_CristianDefeat, DewfordTown_Gym_EventScript_CristianBrightenRoom
	loadword 0x00, DewfordTown_Gym_Text_CristianPostBattle
	callstd 0x06
	end
DewfordTown_Gym_EventScript_CristianBrightenRoom: @ 0x081F30A5
	call DewfordTown_Gym_EventScript_BrightenRoom
	release
	end
.globl DewfordTown_Gym_EventScript_Lilith
DewfordTown_Gym_EventScript_Lilith: @ 0x081F30AC
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_CONTINUE_SCRIPT, 0x023D, 0x0000, DewfordTown_Gym_Text_LilithIntro, DewfordTown_Gym_Text_LilithDefeat, DewfordTown_Gym_EventScript_LilithBrightenRoom
	loadword 0x00, DewfordTown_Gym_Text_LilithPostBattle
	callstd 0x06
	end
DewfordTown_Gym_EventScript_LilithBrightenRoom: @ 0x081F30C7
	call DewfordTown_Gym_EventScript_BrightenRoom
	release
	end
.globl DewfordTown_Gym_EventScript_GymGuide
DewfordTown_Gym_EventScript_GymGuide: @ 0x081F30CE
	lock
	faceplayer
	checkflag 0x04F1
	goto_if 0x01, DewfordTown_Gym_EventScript_GymGuidePostVictory
	loadword 0x00, DewfordTown_Gym_Text_GymGuide
	callstd 0x04
	release
	end
DewfordTown_Gym_EventScript_GymGuidePostVictory: @ 0x081F30E3
	loadword 0x00, DewfordTown_Gym_Text_GymGuidePostVictory
	callstd 0x04
	release
	end
.globl DewfordTown_Gym_EventScript_LeftGymStatue
DewfordTown_Gym_EventScript_LeftGymStatue: @ 0x081F30ED
	lockall
	checkflag 0x0868
	goto_if 0x01, DewfordTown_Gym_EventScript_GymStatueCertified
	goto DewfordTown_Gym_EventScript_GymStatue
	.byte 0x02
.globl DewfordTown_Gym_EventScript_RightGymStatue
DewfordTown_Gym_EventScript_RightGymStatue: @ 0x081F30FD
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	checkflag 0x0868
	goto_if 0x01, DewfordTown_Gym_EventScript_GymStatueCertified
	goto DewfordTown_Gym_EventScript_GymStatue
	.byte 0x02
DewfordTown_Gym_EventScript_GymStatueCertified: @ 0x081F310D
	loadword 0x00, DewfordTown_Gym_Text_GymStatueCertified
	callstd 0x04
	releaseall
	end
DewfordTown_Gym_EventScript_GymStatue: @ 0x081F3117
	loadword 0x00, DewfordTown_Gym_Text_GymStatue
	callstd 0x04
	releaseall
	end
DewfordTown_Gym_Text_GymGuide: @ 0x081F3121
	.string "げんき　しとぉや!!\nチャンピオンを　めざす　{PLAYER}!!\pムロタウン　ジムの　リーダー　トウキは\nかくとうタイプ　ポケモンの　つかいてだ!\pノーマルタイプで　むかうと\nきびしぃー　いちげきを　くらうから\lきを　つけたほうが　いいぞ!\pしかも!　この　ジムの　なかは\nうみのそこ　みたいに　くらいんだ!\pでも!　トレーナーを　ひとり　たおすごとに\nだんだん　あかるく　なって　いくぞ!\pじゃ　きばってこォー!!{EOS}"
DewfordTown_Gym_Text_GymGuidePostVictory: @ 0x081F31ED
	.string "うおォ!　ずいぶん　あかるく　なったな!\pきみの　みらいも　あかるいぞ!{EOS}"
DewfordTown_Gym_Text_TakaoIntro: @ 0x081F3212
	.string "ちから　こそ　せいぎっ!\nドリャーッ!!{EOS}"
DewfordTown_Gym_Text_TakaoDefeat: @ 0x081F3227
	.string "ちからぶそく　だった……!{EOS}"
DewfordTown_Gym_Text_TakaoPostBattle: @ 0x081F3235
	.string "じゅう　よく　ごうを　せいす!\nみごとな　たたかいぶり　だった!{EOS}"
DewfordTown_Gym_Text_JocelynIntro: @ 0x081F3256
	.string "トウキさまと　たたかうまでも　ないわ!\nわたしが　たおして　あげる!{EOS}"
DewfordTown_Gym_Text_JocelynDefeat: @ 0x081F3279
	.string "まさか……\nこんなに　かんたんに　やられるなんて{EOS}"
DewfordTown_Gym_Text_JocelynPostBattle: @ 0x081F3292
	.string "この　まけを　むだに　しないため\nもっと　とっくん　する!\pそして　いつかは　ジムリーダーに……\pいえ　ポケモンリーグの\nチャンピオンに　なるわよ!{EOS}"
DewfordTown_Gym_Text_LauraIntro: @ 0x081F32DD
	.string "あたしを　あまく　みない　ことね!\nないても　しらないわよ!{EOS}"
DewfordTown_Gym_Text_LauraDefeat: @ 0x081F32FC
	.string "わぁーーーん!\nまけたーーーっ!{EOS}"
DewfordTown_Gym_Text_LauraPostBattle: @ 0x081F330D
	.string "くらやみの　なかで　たたかうことで\nこころを　きたえるの\pでも　まっくら　だから\nトウキさまの　おかおを　みられない……{EOS}"
DewfordTown_Gym_Text_LilithIntro: @ 0x081F334A
	.string "うふふ……!\nくらくて　まよっているの　かな?{EOS}"
DewfordTown_Gym_Text_LilithDefeat: @ 0x081F3362
	.string "なによ　もう\nしらない!{EOS}"
DewfordTown_Gym_Text_LilithPostBattle: @ 0x081F336F
	.string "あなた　なんて　このまま　まよって\nいりぐちに　もどっちゃえば　いーのよ!{EOS}"
DewfordTown_Gym_Text_BrendenIntro: @ 0x081F3395
	.string "うみの　おとこの　いじを\nみせつけて　やるぜぃ!{EOS}"
DewfordTown_Gym_Text_BrendenDefeat: @ 0x081F33AE
	.string "どうしたぃ!\nおれと　した　ことが……{EOS}"
DewfordTown_Gym_Text_BrendenPostBattle: @ 0x081F33C2
	.string "おう!　あんたなら\nジムリーダーに　いどむに　ふさわしいぜぃ!{EOS}"
DewfordTown_Gym_Text_CristianIntro: @ 0x081F33E2
	.string "ここを　とおる　なら\nこの　わしを　たおしてから　じゃ!{EOS}"
DewfordTown_Gym_Text_CristianDefeat: @ 0x081F33FF
	.string "むうーん!\nすごく　つよい……!{EOS}"
DewfordTown_Gym_Text_CristianPostBattle: @ 0x081F3410
	.string "わしの　まけじゃ!\nがんばって　バッジ　とってこいよ!{EOS}"
DewfordTown_Gym_Text_BrawlyIntro: @ 0x081F342C
	.string "ボクは　ムロ　ポケモンジム\nリーダーの　トウキ!\pこの　あたりの\nはげしい　なみに　もまれ……\pくらい　どうくつで\nしゅぎょう　して　いるのさ!\pボクに　ちょうせん　しよう　という\nキミの　じつりょく……\lどれほどの　ものか　みせて　もらうよ!{EOS}"
DewfordTown_Gym_Text_BrawlyDefeat: @ 0x081F34A7
	.string "ううーん　よそう　していたより\nキミは　ビッグウェーブ!\pわかった!\nこの　バッジを　もっていきな!{EOS}"
DewfordTown_Gym_Text_ReceivedKnuckleBadge: @ 0x081F34DA
	.string "{PLAYER}は　トウキから\nナックルバッジを　もらった!{EOS}"
DewfordTown_Gym_Text_BrawlyExplainKnuckleBadge: @ 0x081F34F3
	.string "ナックルバッジには\nレベル30までの　ポケモンなら\lひとから　もらった　ポケモンでも\lすなおに　する　こうかが　ある!\pそれに　たたかって　いなくても\nひでんわざの　フラッシュを　つかえる!\pこの　わざマシン\nよかったら　つかいな!{EOS}"
DewfordTown_Gym_Text_BrawlyExplainBulkUp: @ 0x081F3568
	.string "その　わざマシン08　には\nビルドアップが　はいっている!\pこうげきりょくと　ぼうぎょりょくを\nあげる　わざ　なのさ!\p……　……　……{EOS}"
DewfordTown_Gym_Text_RegisteredBrawly: @ 0x081F35AD
	.string "ジムリーダー　トウキを\nポケナビに　とうろく　した!{EOS}"
DewfordTown_Gym_Text_BrawlyPostBattle: @ 0x081F35C8
	.string "キミの　さいのうは\nいつのひか　おおきな　なみと　なって\pポケモン　トレーナーたちの　あいだに\nおどろきの　あらしを　まきおこすだろう!{EOS}"
DewfordTown_Gym_Text_GymStatue: @ 0x081F360D
	.string "ムロタウン　ポケモンジム{EOS}"
DewfordTown_Gym_Text_GymStatueCertified: @ 0x081F361A
	.string "ムロタウン　ポケモンジム\pトウキ　にんてい　トレーナー!\n{PLAYER}{EOS}"
DewfordTown_Gym_Text_BrawlyRematchIntro: @ 0x081F363A
	.string "トウキ“なみというのは　いちど　ひいても\nいつか　かならず　はまべに　もどってくる\pキミほどの　ビッグウェーブだ\nきっと　また　くると　おもっていたよ!\pさあ　どれほど　たかさを　ましたのか\nボクに　みせてくれ!{EOS}"
DewfordTown_Gym_Text_BrawlyRematchDefeat: @ 0x081F36A5
	.string "わーおっ!\nキミに　のみこまれそうだ!{EOS}"
DewfordTown_Gym_Text_BrawlyRematchPostBattle: @ 0x081F36B9
	.string "トウキ“やっぱり　ポケモン　しょうぶは\nそこが　みえないほど　ふかく　ひろい!\lまるで　ホウエンの　うみの　ようだね!{EOS}"
DewfordTown_Gym_Text_BrawlyRematchNoDoubleBattle: @ 0x081F36F5
	.string "トウキ“なみというのは　いちど　ひいても\nいつか　かならず　はまべに　もどってくる\pキミほどの　ビッグウェーブだ\nきっと　また　くると　おもっていたよ!\p……あれ?　たたかえる　ポケモンを\n1ひきしか　もっていないんだね\pすまないけど　2ひき　いじょうの\nポケモンを　もって　また　きてくれよ{EOS}"
	.byte 0x00
.globl DewfordTown_Hall_EventScript_Girl
DewfordTown_Hall_EventScript_Girl: @ 0x081F3789
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lock
	faceplayer
	call 0x08242F17
	@ event command: special
	special TrendyPhraseIsOld
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, DewfordTown_Hall_EventScript_GirlBoredOfTrend
	loadword 0x00, DewfordTown_Hall_Text_Girl
	callstd 0x04
	release
	end
DewfordTown_Hall_EventScript_GirlBoredOfTrend: @ 0x081F37A8
	loadword 0x00, DewfordTown_Hall_Text_GirlBoredOfTrend
	callstd 0x04
	release
	end
.globl DewfordTown_Hall_EventScript_Woman
DewfordTown_Hall_EventScript_Woman: @ 0x081F37B2
	lock
	faceplayer
	call 0x08242F17
	loadword 0x00, DewfordTown_Hall_Text_Woman
	callstd 0x04
	release
	end
.globl DewfordTown_Hall_EventScript_Man
DewfordTown_Hall_EventScript_Man: @ 0x081F37C3
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lock
	faceplayer
	call 0x08242F17
	@ event command: special
	special BufferDeepLinkPhrase
	loadword 0x00, DewfordTown_Hall_Text_Man
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, DewfordTown_Hall_EventScript_ConfirmTrendLink
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, DewfordTown_Hall_EventScript_RejectTrendLink
	end
DewfordTown_Hall_EventScript_ConfirmTrendLink: @ 0x081F37EC
	loadword 0x00, DewfordTown_Hall_Text_ConfirmTrendLink
	callstd 0x04
	release
	end
DewfordTown_Hall_EventScript_RejectTrendLink: @ 0x081F37F6
	loadword 0x00, DewfordTown_Hall_Text_RejectTrendLink
	callstd 0x04
	release
	end
.globl DewfordTown_Hall_EventScript_ExpertM
DewfordTown_Hall_EventScript_ExpertM: @ 0x081F3800
	lock
	faceplayer
	call 0x08242F17
	loadword 0x00, DewfordTown_Hall_Text_ExpertM
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x0004, PetalburgCity_Ext_WalkInPlaceFasterUp
	@ event command: waitmovement
	waitmovement 0x0000
	release
	end
.globl DewfordTown_Hall_EventScript_Twin
DewfordTown_Hall_EventScript_Twin: @ 0x081F381C
	lock
	faceplayer
	call 0x08242F17
	loadword 0x00, DewfordTown_Hall_Text_Twin
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x0005, PetalburgCity_Ext_WalkInPlaceFasterUp
	@ event command: waitmovement
	waitmovement 0x0000
	release
	end
.globl DewfordTown_Hall_EventScript_LittleBoy
DewfordTown_Hall_EventScript_LittleBoy: @ 0x081F3838
	lock
	faceplayer
	call 0x08242F17
	loadword 0x00, DewfordTown_Hall_Text_LittleBoy
	callstd 0x04
	release
	end
.globl DewfordTown_Hall_EventScript_Bookshelf
DewfordTown_Hall_EventScript_Bookshelf: @ 0x081F3849
	lockall
	call 0x08242F17
	loadword 0x00, DewfordTown_Hall_Text_Bookshelf
	callstd 0x04
	releaseall
	end
.globl DewfordTown_Hall_EventScript_Painting
DewfordTown_Hall_EventScript_Painting: @ 0x081F3859
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	call 0x08242F17
	@ event command: special
	special GetDewfordHallPaintingNameIndex
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, DewfordTown_Hall_EventScript_ScreamTitle
	compare_var_to_value 0x8000, 0x0004
	goto_if 0x01, DewfordTown_Hall_EventScript_ScreamTitle
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, DewfordTown_Hall_EventScript_SmileTitle
	compare_var_to_value 0x8000, 0x0005
	goto_if 0x01, DewfordTown_Hall_EventScript_ScreamTitle
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, DewfordTown_Hall_EventScript_LastTitle
	compare_var_to_value 0x8000, 0x0006
	goto_if 0x01, DewfordTown_Hall_EventScript_LastTitle
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, DewfordTown_Hall_EventScript_BirthTitle
	compare_var_to_value 0x8000, 0x0007
	goto_if 0x01, DewfordTown_Hall_EventScript_LastTitle
	end
DewfordTown_Hall_EventScript_ScreamTitle: @ 0x081F38C0
	loadword 0x00, DewfordTown_Hall_Text_ScreamTitle
	callstd 0x04
	releaseall
	end
DewfordTown_Hall_EventScript_SmileTitle: @ 0x081F38CA
	loadword 0x00, DewfordTown_Hall_Text_SmileTitle
	callstd 0x04
	releaseall
	end
DewfordTown_Hall_EventScript_LastTitle: @ 0x081F38D4
	loadword 0x00, DewfordTown_Hall_Text_LastTitle
	callstd 0x04
	releaseall
	end
DewfordTown_Hall_EventScript_BirthTitle: @ 0x081F38DE
	loadword 0x00, DewfordTown_Hall_Text_BirthTitle
	callstd 0x04
	releaseall
	end
.globl DewfordTown_Hall_EventScript_SchoolKidM
DewfordTown_Hall_EventScript_SchoolKidM: @ 0x081F38E8
	lockall
	setvar 0x8008, 0x0000
	goto DewfordTown_Hall_EventScript_DoTrendDebate
	.byte 0x02
.globl DewfordTown_Hall_EventScript_PsychicM
DewfordTown_Hall_EventScript_PsychicM: @ 0x081F38F4
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	setvar 0x8008, 0x0001
	goto DewfordTown_Hall_EventScript_DoTrendDebate
	.byte 0x02
DewfordTown_Hall_EventScript_DoTrendDebate: @ 0x081F3900
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	call 0x08242F17
	@ event command: special
	special GetDewfordHallPaintingNameIndex
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, DewfordTown_Hall_EventScript_TrendDebate1
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, DewfordTown_Hall_EventScript_TrendDebate1
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, DewfordTown_Hall_EventScript_TrendDebate2
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, DewfordTown_Hall_EventScript_TrendDebate2
	compare_var_to_value 0x8000, 0x0004
	goto_if 0x01, DewfordTown_Hall_EventScript_TrendDebate3
	compare_var_to_value 0x8000, 0x0005
	goto_if 0x01, DewfordTown_Hall_EventScript_TrendDebate3
	compare_var_to_value 0x8000, 0x0006
	goto_if 0x01, DewfordTown_Hall_EventScript_TrendDebate4
	compare_var_to_value 0x8000, 0x0007
	goto_if 0x01, DewfordTown_Hall_EventScript_TrendDebate5
	end
DewfordTown_Hall_EventScript_TrendDebate1: @ 0x081F3966
	call DewfordTown_Hall_EventScript_DebateReact1
	loadword 0x00, DewfordTown_Hall_Text_TrendDebateSawRealTrend
	callstd 0x04
	call DewfordTown_Hall_EventScript_DebateReact2
	loadword 0x00, DewfordTown_Hall_Text_TrendDebateDisputesRealTrend
	callstd 0x04
	releaseall
	end
DewfordTown_Hall_EventScript_TrendDebate2: @ 0x081F3982
	call DewfordTown_Hall_EventScript_DebateReact1
	loadword 0x00, DewfordTown_Hall_Text_TrendDebateThemeSong
	callstd 0x04
	call DewfordTown_Hall_EventScript_DebateReact2
	loadword 0x00, DewfordTown_Hall_Text_TrendDebateNeedsSingingPractice
	callstd 0x04
	releaseall
	end
DewfordTown_Hall_EventScript_TrendDebate3: @ 0x081F399E
	call DewfordTown_Hall_EventScript_DebateReact1
	loadword 0x00, DewfordTown_Hall_Text_TrendDebatePlanParty
	callstd 0x04
	call DewfordTown_Hall_EventScript_DebateReact2
	loadword 0x00, DewfordTown_Hall_Text_TrendDebateTrendAllDay
	callstd 0x04
	releaseall
	end
DewfordTown_Hall_EventScript_TrendDebate4: @ 0x081F39BA
	call DewfordTown_Hall_EventScript_DebateReact1
	loadword 0x00, DewfordTown_Hall_Text_TrendDebatePartOfLife
	callstd 0x04
	call DewfordTown_Hall_EventScript_DebateReact2
	loadword 0x00, DewfordTown_Hall_Text_TrendDebateTrendProfessor
	callstd 0x04
	releaseall
	end
DewfordTown_Hall_EventScript_TrendDebate5: @ 0x081F39D6
	call DewfordTown_Hall_EventScript_DebateReact1
	loadword 0x00, DewfordTown_Hall_Text_TrendDebateUnbeatableDuo
	callstd 0x04
	call DewfordTown_Hall_EventScript_DebateReact2
	loadword 0x00, DewfordTown_Hall_Text_TrendDebateTrendDuo
	callstd 0x04
	releaseall
	end
DewfordTown_Hall_EventScript_DontMovePlayer1: @ 0x081F39F2
	return
DewfordTown_Hall_EventScript_DebateReact1: @ 0x081F39F3
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0008, DewfordTown_Hall_Movement_PsychicWalkInPlaceLeft
	@ event command: waitmovement
	waitmovement 0x0000
	compare_var_to_value 0x8008, 0x0000
	goto_if 0x01, DewfordTown_Hall_EventScript_PlayerReactWest
	compare_var_to_value 0x8008, 0x0001
	goto_if 0x01, DewfordTown_Hall_EventScript_DontMovePlayer2
	end
DewfordTown_Hall_EventScript_PlayerReactWest: @ 0x081F3A14
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	compare_var_to_value 0x800C, 0x0004
	goto_if 0x01, DewfordTown_Hall_EventScript_DontMovePlayer1
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Ext_WalkInPlaceFasterRight
	@ event command: waitmovement
	waitmovement 0x0000
	return
DewfordTown_Hall_EventScript_DontMovePlayer2: @ 0x081F3A2A
	return
DewfordTown_Hall_EventScript_DebateReact2: @ 0x081F3A2B
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0007, DewfordTown_Hall_Movement_SchoolKidWalkInPlaceRight
	@ event command: waitmovement
	waitmovement 0x0000
	compare_var_to_value 0x8008, 0x0000
	goto_if 0x01, DewfordTown_Hall_EventScript_PlayerReactNorthSouth
	compare_var_to_value 0x8008, 0x0001
	goto_if 0x01, DewfordTown_Hall_EventScript_PlayerReactEast
	end
DewfordTown_Hall_EventScript_PlayerReactNorthSouth: @ 0x081F3A4C
	compare_var_to_value 0x800C, 0x0002
	call_if 0x01, DewfordTown_Hall_EventScript_PlayerWalkInPlaceUp
	compare_var_to_value 0x800C, 0x0001
	call_if 0x01, DewfordTown_Hall_EventScript_PlayerWalkInPlaceDown
	return
DewfordTown_Hall_EventScript_PlayerWalkInPlaceUp: @ 0x081F3A63
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Ext_WalkInPlaceFasterUp
	@ event command: waitmovement
	waitmovement 0x0000
	return
DewfordTown_Hall_EventScript_PlayerWalkInPlaceDown: @ 0x081F3A6E
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Ext_WalkInPlaceFasterDown
	@ event command: waitmovement
	waitmovement 0x0000
	return
DewfordTown_Hall_EventScript_PlayerReactEast: @ 0x081F3A79
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	compare_var_to_value 0x800C, 0x0003
	goto_if 0x01, DewfordTown_Hall_EventScript_DontMovePlayer1
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Ext_WallyFaceLeft
	@ event command: waitmovement
	waitmovement 0x0000
	return
DewfordTown_Hall_Movement_PsychicWalkInPlaceLeft: @ 0x081F3A8F
	@ object movement sequence
	walk_in_place_left
	step_end
DewfordTown_Hall_Movement_SchoolKidWalkInPlaceRight: @ 0x081F3A91
	@ object movement sequence
	walk_in_place_right
	step_end
.globl DewfordTown_Hall_EventScript_SludgeBombMan
DewfordTown_Hall_EventScript_SludgeBombMan: @ 0x081F3A93
	lock
	faceplayer
	call 0x08242F17
	checkflag 0x00E6
	goto_if 0x01, DewfordTown_Hall_EventScript_ReceivedSludgeBomb
	loadword 0x00, DewfordTown_Hall_Text_SludgeBombMan
	callstd 0x04
	setorcopyvar 0x8000, 0x0144
	setorcopyvar 0x8001, 0x0001
	callstd 0x00
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, 0x082430E0
	setflag 0x00E6
	release
	end
DewfordTown_Hall_EventScript_ReceivedSludgeBomb: @ 0x081F3AC7
	loadword 0x00, DewfordTown_Hall_Text_ReceivedSludgeBomb
	callstd 0x04
	release
	end
DewfordTown_Hall_Text_Girl: @ 0x081F3AD1
	.string "いまの　はやりって　いったら　やっぱり\n‘{STR_VAR_1}’よね!\p‘{STR_VAR_1}’の　ない\nせいかつ　なんか　かんがえられない!{EOS}"
DewfordTown_Hall_Text_GirlBoredOfTrend: @ 0x081F3B09
	.string "いまの　はやりって　いったら　やっぱり\n‘{STR_VAR_1}’よね!\pでも　もう　そろそろ\nあきてきたなー\pあたらしい　はやりでも　さがそっかなー{EOS}"
DewfordTown_Hall_Text_Woman: @ 0x081F3B4C
	.string "わたしは　ポケモンにも\n‘{STR_VAR_1}’を\lおしえてるんだけど\pこれが　なかなか\nたいへん　なのよねー{EOS}"
DewfordTown_Hall_Text_Man: @ 0x081F3B7C
	.string "いま　はやりの\n‘{STR_VAR_1}’のことを\lしらべてるんだけど\p‘{STR_VAR_1}’と\n‘{STR_VAR_2}’ってのは\pふかい　かんけいが　あるって　いうのは\nほんとうの　ことなのかい?{EOS}"
DewfordTown_Hall_Text_ConfirmTrendLink: @ 0x081F3BC8
	.string "お!\nやっぱり　そうなのか\pこれで　おじさんも　またいっぽ\nりゅうこうに　ちかづいたぞ!{EOS}"
DewfordTown_Hall_Text_RejectTrendLink: @ 0x081F3BF5
	.string "なに!?\nそうなのか!?\pいやー　おじさんが　りゅうこうに\nついて　いくのは　たいへんだ!{EOS}"
DewfordTown_Hall_Text_ExpertM: @ 0x081F3C23
	.string "‘{STR_VAR_1}’の\nテレビって　いうのは\lやってないのかのう……{EOS}"
DewfordTown_Hall_Text_Twin: @ 0x081F3C40
	.string "うみの　むこうでは\pもっと　‘{STR_VAR_1}’が\nはやってるのかな?{EOS}"
DewfordTown_Hall_Text_LittleBoy: @ 0x081F3C5E
	.string "ぼくは　‘{STR_VAR_1}’の\nグッズを　いっぱい　あつめて　いるんだ!\p‘{STR_VAR_1}’にんぎょう\nとか\p‘{STR_VAR_1}’ようふく\p‘{STR_VAR_1}’の　えほん\nなんかも　もってるよ\pいいだろー!\nほしくても　あげないよー{EOS}"
DewfordTown_Hall_Text_Bookshelf: @ 0x081F3CBC
	.string "“よい‘{STR_VAR_1}’と\n　わるい‘{STR_VAR_1}’”\p“‘{STR_VAR_1}’と\n　ポケモンの　かんけい”\p“やくにたつ\n　‘{STR_VAR_1}’”\p‘{STR_VAR_1}’に\nついての　ほんが　ずらっと　ならんでいる!{EOS}"
DewfordTown_Hall_Text_ScreamTitle: @ 0x081F3D0D
	.string "“‘{STR_VAR_1}’の\n　さけび”\pという　だいめい　だ!{EOS}"
DewfordTown_Hall_Text_SmileTitle: @ 0x081F3D26
	.string "“‘{STR_VAR_1}’の\n　ほほえみ”\pという　だいめい　だ!{EOS}"
DewfordTown_Hall_Text_LastTitle: @ 0x081F3D40
	.string "“さいごの\n　‘{STR_VAR_1}’”\pという　だいめい　だ!{EOS}"
DewfordTown_Hall_Text_BirthTitle: @ 0x081F3D59
	.string "“‘{STR_VAR_1}’の\n　たんじょう”\pという　だいめい　だ!{EOS}"
DewfordTown_Hall_Text_TrendDebateSawRealTrend: @ 0x081F3D74
	.string "ぼく　さいきん　はやりの\p‘{STR_VAR_1}’を\nみたんだ　いいだろ!\pすごかったよ\nほんもの　だぜ!{EOS}"
DewfordTown_Hall_Text_TrendDebateDisputesRealTrend: @ 0x081F3DA2
	.string "いや　きみの　みた\n‘{STR_VAR_1}’は\lほんもの　じゃないね!\pほんものは　もっと\nキレが　あるというか\lうつくしい　というか……\pまあ　とにかく\nもっと　すごいんだよ!{EOS}"
DewfordTown_Hall_Text_TrendDebateThemeSong: @ 0x081F3DF4
	.string "ぼく　さいきん　はやってる\n‘{STR_VAR_1}’の\lテーマ　きょくを　かんがえたんだ\lきいてくれよ!\p……\pおー!\n{STR_VAR_1}　ー!\pすばらしい\n{STR_VAR_1}　ーー!!{EOS}"
DewfordTown_Hall_Text_TrendDebateNeedsSingingPractice: @ 0x081F3E3C
	.string "……\pきみは\n‘{STR_VAR_1}’　よりも\pうたの　べんきょうを\nしたほうが　いいね{EOS}"
DewfordTown_Hall_Text_TrendDebatePlanParty: @ 0x081F3E61
	.string "さっきの　はなし\nなんだけどさ\pこんど　この　しまで\n‘{STR_VAR_1}’\lパーティーを　ひらこうぜ!{EOS}"
DewfordTown_Hall_Text_TrendDebateTrendAllDay: @ 0x081F3E8F
	.string "お　いいね!!\pだれが　いちばん\n‘{STR_VAR_1}’が\lうまいかを　きめるんだね!\pじゃあ　きょうから\p‘{STR_VAR_1}’\nざんまいだ!{EOS}"
DewfordTown_Hall_Text_TrendDebatePartOfLife: @ 0x081F3ECA
	.string "……そうだなぁ\p‘{STR_VAR_1}’は　もう\nりゅうこう　じゃなくて\pせいかつの　いちぶ\nという　かんじかなぁ?{EOS}"
DewfordTown_Hall_Text_TrendDebateTrendProfessor: @ 0x081F3EFD
	.string "え?\nそんなに!?\pきみは　ねても　さめても\n‘{STR_VAR_1}’　のこと\lばっかり　かんがえてる　からな\p‘{STR_VAR_1}　はかせ’\nだね　まったく{EOS}"
DewfordTown_Hall_Text_TrendDebateUnbeatableDuo: @ 0x081F3F3E
	.string "ぼくと　きみが\nコンビを　くめば\p“{STR_VAR_1}”では\nもう　むてきって　ことだな!{EOS}"
DewfordTown_Hall_Text_TrendDebateTrendDuo: @ 0x081F3F65
	.string "そのとおり!\p‘{STR_VAR_1}　コンビ’\nっていう　かんじだね!\pハハハ!!{EOS}"
DewfordTown_Hall_Text_SludgeBombMan: @ 0x081F3F87
	.string "さいきん　ぼくの　なかでは\n‘ヘドロばくだん’が　だいブーム　なのさ!\pえー　きみ\n‘ヘドロばくだん’　しらないの?\pそれは　かわいそうだな\nよし!　ぼくが　あげるよ!{EOS}"
DewfordTown_Hall_Text_ReceivedSludgeBomb: @ 0x081F3FDC
	.string "‘ヘドロばくだん’も　いいけど\n‘{STR_VAR_1}’って\lわざを　つかえる\lポケモンも　いいよね!{EOS}"
	.byte 0x00
.globl DewfordTown_House2_EventScript_Man
DewfordTown_House2_EventScript_Man: @ 0x081F4009
	lock
	faceplayer
	checkflag 0x0121
	goto_if 0x01, DewfordTown_House2_EventScript_ExplainSilkScarf
	loadword 0x00, DewfordTown_House2_Text_Man
	callstd 0x04
	setorcopyvar 0x8000, 0x00D9
	setorcopyvar 0x8001, 0x0001
	callstd 0x00
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, DewfordTown_House2_EventScript_NoRoomForScarf
	setflag 0x0121
	release
	end
DewfordTown_House2_EventScript_NoRoomForScarf: @ 0x081F4038
	loadword 0x00, DewfordTown_House2_Text_NoRoomForScarf
	callstd 0x04
	release
	end
DewfordTown_House2_EventScript_ExplainSilkScarf: @ 0x081F4042
	loadword 0x00, DewfordTown_House2_Text_ExplainSilkScarf
	callstd 0x04
	release
	end
.globl DewfordTown_House2_EventScript_Boy
DewfordTown_House2_EventScript_Boy: @ 0x081F404C
	loadword 0x00, DewfordTown_House2_Text_Boy
	callstd 0x02
	end
DewfordTown_House2_Text_Man: @ 0x081F4055
	.string "ほら!　りゅうこう　さいせんたんの\nこの　シルクのスカーフ　ステキだろ!\pおっ　めが　かがやいてるね!\nオレの　センスが　わかるんだな　きみは!\pうれしいね!\nこれは　プレゼント　するよ!{EOS}"
DewfordTown_House2_Text_NoRoomForScarf: @ 0x081F40B4
	.string "え　もてないの?\nきみの　にもつを　ぜんぶ　うってでも\lもつべき　スカーフだぜ　これは!{EOS}"
DewfordTown_House2_Text_ExplainSilkScarf: @ 0x081F40E1
	.string "シルクのスカーフは　ノーマルタイプの\nわざの　いりょくを　あげてくれる!\pほとんどの　ポケモンに　にあう\nすてきな　スカーフ　ってことだぜ!{EOS}"
DewfordTown_House2_Text_Boy: @ 0x081F4128
	.string "へえ!　きみ　うみを　こえて\nわざわざ　ムロまで　きたの!\pもしかして　トウキさんの　うわさを　きいて\nあいに　きたんじゃない?\pトウキさん　かっこよくて\nみんなが　あこがれるもんな!{EOS}"
	.byte 0x00
.globl LavaridgeTown_HerbShop_EventScript_Clerk
LavaridgeTown_HerbShop_EventScript_Clerk: @ 0x081F4186
	lock
	faceplayer
	message LavaridgeTown_HerbShop_Text_Clerk
	waitmessage
	pokemart 0x081F41A0
	loadword 0x00, CommonShop_Text_ComeAgain
	callstd 0x04
	release
	end
	.byte 0x00, 0x00, 0x00, 0x1E, 0x00, 0x1F, 0x00, 0x20, 0x00, 0x21, 0x00, 0x00, 0x00, 0x6C, 0x02
.globl LavaridgeTown_HerbShop_EventScript_ExpertM
LavaridgeTown_HerbShop_EventScript_ExpertM: @ 0x081F41AC
	loadword 0x00, LavaridgeTown_HerbShop_Text_ExpertM
	callstd 0x02
	end
.globl LavaridgeTown_HerbShop_EventScript_OldMan
LavaridgeTown_HerbShop_EventScript_OldMan: @ 0x081F41B5
	lock
	faceplayer
	checkflag 0x00FE
	goto_if 0x01, LavaridgeTown_HerbShop_EventScript_ExplainCharcoal
	loadword 0x00, LavaridgeTown_HerbShop_Text_OldMan
	callstd 0x04
	setorcopyvar 0x8000, 0x00D7
	setorcopyvar 0x8001, 0x0001
	callstd 0x00
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, 0x082430E0
	setflag 0x00FE
	release
	end
LavaridgeTown_HerbShop_EventScript_ExplainCharcoal: @ 0x081F41E4
	loadword 0x00, LavaridgeTown_HerbShop_Text_ExplainCharcoal
	callstd 0x04
	release
	end
LavaridgeTown_HerbShop_Text_Clerk: @ 0x081F41EE
	.string "どうも!\nやすくて　よく　きく　かんぽうや　です{EOS}"
LavaridgeTown_HerbShop_Text_OldMan: @ 0x081F4207
	.string "フエンの　かんぽうやくを\nみにくるとは　なかなか　しぶいのう\pきにいった!　これを　もってけ!{EOS}"
LavaridgeTown_HerbShop_Text_ExplainCharcoal: @ 0x081F4237
	.string "おまえさんに　あげた　もくたんは\nかんぽうやくを　つくるのに　つかうが\lポケモンに　もたせても　すごいぞ!\pほのおタイプの　わざの　いりょくを\nたかめて　くれるのじゃよ!{EOS}"
LavaridgeTown_HerbShop_Text_ExpertM: @ 0x081F428D
	.string "かんぽうやくの　ききめは　すごいが\nポケモンに　のませると　きらわれるぞよ\lきっと　すっごく　にがいんじゃろうな!{EOS}"
gMapScriptDispatch_LavaridgeTown_Gym_1F_OnTransition: @ 0x081F42C7
	@ map script dispatch table
	.byte 0x03
	.4byte LavaridgeTown_Gym_1F_OnTransition
	.byte 0
LavaridgeTown_Gym_1F_OnTransition: @ 0x081F42CD
	call LavaridgeTown_Gym_1F_EventScript_SetTrainerTempVars
	call LavaridgeTown_Gym_1F_EventScript_CheckBuryTrainers
	end
LavaridgeTown_Gym_1F_EventScript_SetTrainerTempVars: @ 0x081F42D8
	setvar 0x400B, 0x0000
	setvar 0x400C, 0x0000
	setvar 0x400D, 0x0000
	setvar 0x400E, 0x0000
	setvar 0x400F, 0x0000
	checktrainerflag 0x00C9
	goto_if 0x01, LavaridgeTown_Gym_1F_EventScript_SetGeraldTempVar
	setvar 0x400B, 0x0001
LavaridgeTown_Gym_1F_EventScript_SetGeraldTempVar: @ 0x081F42FF
	checktrainerflag 0x0288
	goto_if 0x01, LavaridgeTown_Gym_1F_EventScript_SetAxleTempVar
	setvar 0x400C, 0x0001
LavaridgeTown_Gym_1F_EventScript_SetAxleTempVar: @ 0x081F430D
	checktrainerflag 0x00CB
	goto_if 0x01, LavaridgeTown_Gym_1F_EventScript_SetDanielleTempVar
	setvar 0x400D, 0x0001
LavaridgeTown_Gym_1F_EventScript_SetDanielleTempVar: @ 0x081F431B
	checktrainerflag 0x028A
	goto_if 0x01, LavaridgeTown_Gym_1F_EventScript_EndSetTrainerTempVars
	setvar 0x400E, 0x0001
LavaridgeTown_Gym_1F_EventScript_EndSetTrainerTempVars: @ 0x081F4329
	return
LavaridgeTown_Gym_1F_EventScript_CheckBuryTrainers: @ 0x081F432A
	checktrainerflag 0x00C9
	goto_if 0x01, LavaridgeTown_Gym_1F_EventScript_CheckBuryGerald
	setobjectmovementtype 0x0002, 0x3F
LavaridgeTown_Gym_1F_EventScript_CheckBuryGerald: @ 0x081F4337
	checktrainerflag 0x0288
	goto_if 0x01, LavaridgeTown_Gym_1F_EventScript_CheckBuryAxle
	setobjectmovementtype 0x0003, 0x3F
LavaridgeTown_Gym_1F_EventScript_CheckBuryAxle: @ 0x081F4344
	checktrainerflag 0x00CB
	goto_if 0x01, LavaridgeTown_Gym_1F_EventScript_CheckBuryDanielle
	setobjectmovementtype 0x0004, 0x3F
LavaridgeTown_Gym_1F_EventScript_CheckBuryDanielle: @ 0x081F4351
	checktrainerflag 0x028A
	goto_if 0x01, LavaridgeTown_Gym_1F_EventScript_EndCheckBuryTrainers
	setobjectmovementtype 0x0005, 0x3F
LavaridgeTown_Gym_1F_EventScript_EndCheckBuryTrainers: @ 0x081F435E
	return
.globl LavaridgeTown_Gym_1F_EventScript_Flannery
LavaridgeTown_Gym_1F_EventScript_Flannery: @ 0x081F435F
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_CONTINUE_SCRIPT_NO_MUSIC, 0x010C, 0x0000, LavaridgeTown_Gym_1F_Text_FlanneryIntro, LavaridgeTown_Gym_1F_Text_FlanneryDefeat, LavaridgeTown_Gym_1F_EventScript_FlanneryDefeated
	specialvar 0x800D, ShouldTryRematchBattle
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, LavaridgeTown_Gym_1F_EventScript_FlanneryRematch
	checkflag 0x00A8
	goto_if 0x00, LavaridgeTown_Gym_1F_EventScript_GiveOverheat2
	loadword 0x00, LavaridgeTown_Gym_1F_Text_FlanneryPostBattle
	callstd 0x04
	release
	end
LavaridgeTown_Gym_1F_EventScript_FlanneryDefeated: @ 0x081F4394
	message LavaridgeTown_Gym_Text_ReceivedHeatBadge
	waitmessage
	call 0x0824310A
	loadword 0x00, LavaridgeTown_Gym_Text_FlanneryExplainHeatBadge
	callstd 0x04
	setflag 0x006C
	setflag 0x04F3
	setflag 0x086A
	addvar 0x4085, 0x0001
	compare_var_to_value 0x4085, 0x0006
	call_if 0x01, 0x08242F10
	setvar 0x8008, 0x0004
	call 0x08242FCF
	setflag 0x0326
	setvar 0x4053, 0x0001
	call LavaridgeTown_Gym_1F_EventScript_GiveOverheat
	closemessage
	delay 0x001E
	playfanfare 0x01CC
	loadword 0x00, LavaridgeTown_Gym_Text_RegisteredFlannery
	callstd 0x04
	waitfanfare
	closemessage
	delay 0x001E
	setflag 0x01D6
	release
	end
LavaridgeTown_Gym_1F_EventScript_GiveOverheat2: @ 0x081F43F0
	setorcopyvar 0x8000, 0x0152
	setorcopyvar 0x8001, 0x0001
	callstd 0x00
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, 0x082430E0
	loadword 0x00, LavaridgeTown_Gym_Text_FlanneryExplainOverheat
	callstd 0x04
	setflag 0x00A8
	release
	end
LavaridgeTown_Gym_1F_EventScript_GiveOverheat: @ 0x081F4414
	setorcopyvar 0x8000, 0x0152
	setorcopyvar 0x8001, 0x0001
	callstd 0x00
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, 0x082430EA
	loadword 0x00, LavaridgeTown_Gym_Text_FlanneryExplainOverheat
	callstd 0x04
	setflag 0x00A8
	return
LavaridgeTown_Gym_1F_EventScript_FlanneryRematch: @ 0x081F4437
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_REMATCH_DOUBLE, 0x010C, 0x0000, LavaridgeTown_Gym_1F_Text_FlanneryRematchIntro, LavaridgeTown_Gym_1F_Text_FlanneryRematchDefeat, LavaridgeTown_Gym_1F_Text_FlanneryRematchNoDoubleBattle
	loadword 0x00, LavaridgeTown_Gym_1F_Text_FlanneryRematchPostBattle
	callstd 0x06
	end
.globl LavaridgeTown_Gym_1F_EventScript_Cole
LavaridgeTown_Gym_1F_EventScript_Cole: @ 0x081F4452
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_CONTINUE_SCRIPT, 0x00C9, 0x0002, LavaridgeTown_Gym_1F_Text_ColeIntro, LavaridgeTown_Gym_1F_Text_ColeDefeat, LavaridgeTown_Gym_EventScript_CheckTrainerScript
	loadword 0x00, LavaridgeTown_Gym_1F_Text_ColePostBattle
	callstd 0x06
	end
LavaridgeTown_Gym_EventScript_CheckTrainerScript: @ 0x081F446D
	call LavaridgeTown_Gym_1F_EventScript_SetTrainerTempVars
	release
	@ event command: special
	special ShouldTryGetTrainerScript
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, 0x08244D20
	end
.globl LavaridgeTown_Gym_1F_EventScript_Axle
LavaridgeTown_Gym_1F_EventScript_Axle: @ 0x081F4482
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_CONTINUE_SCRIPT, 0x00CB, 0x0004, LavaridgeTown_Gym_1F_Text_AxleIntro, LavaridgeTown_Gym_1F_Text_AxleDefeat, LavaridgeTown_Gym_EventScript_CheckTrainerScript
	loadword 0x00, LavaridgeTown_Gym_1F_Text_AxlePostBattle
	callstd 0x06
	end
.globl LavaridgeTown_Gym_B1F_EventScript_Keegan
LavaridgeTown_Gym_B1F_EventScript_Keegan: @ 0x081F449D
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_CONTINUE_SCRIPT, 0x00CD, 0x0002, LavaridgeTown_Gym_B1F_Text_KeeganIntro, LavaridgeTown_Gym_B1F_Text_KeeganDefeat, LavaridgeTown_Gym_EventScript_CheckTrainerScript
	loadword 0x00, LavaridgeTown_Gym_B1F_Text_KeeganPostBattle
	callstd 0x06
	end
.globl LavaridgeTown_Gym_1F_EventScript_Danielle
LavaridgeTown_Gym_1F_EventScript_Danielle: @ 0x081F44B8
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_CONTINUE_SCRIPT, 0x028A, 0x0005, LavaridgeTown_Gym_1F_Text_DanielleIntro, LavaridgeTown_Gym_1F_Text_DanielleDefeat, LavaridgeTown_Gym_EventScript_CheckTrainerScript
	loadword 0x00, LavaridgeTown_Gym_1F_Text_DaniellePostBattle
	callstd 0x06
	end
.globl LavaridgeTown_Gym_1F_EventScript_Gerald
LavaridgeTown_Gym_1F_EventScript_Gerald: @ 0x081F44D3
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_CONTINUE_SCRIPT, 0x0288, 0x0003, LavaridgeTown_Gym_1F_Text_GeraldIntro, LavaridgeTown_Gym_1F_Text_GeraldDefeat, LavaridgeTown_Gym_EventScript_CheckTrainerScript
	loadword 0x00, LavaridgeTown_Gym_1F_Text_GeraldPostBattle
	callstd 0x06
	end
.globl LavaridgeTown_Gym_B1F_EventScript_Jace
LavaridgeTown_Gym_B1F_EventScript_Jace: @ 0x081F44EE
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_CONTINUE_SCRIPT, 0x00CC, 0x0001, LavaridgeTown_Gym_B1F_Text_JaceIntro, LavaridgeTown_Gym_B1F_Text_JaceDefeat, LavaridgeTown_Gym_EventScript_CheckTrainerScript
	loadword 0x00, LavaridgeTown_Gym_B1F_Text_JacePostBattle
	callstd 0x06
	end
.globl LavaridgeTown_Gym_B1F_EventScript_Jeff
LavaridgeTown_Gym_B1F_EventScript_Jeff: @ 0x081F4509
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_CONTINUE_SCRIPT, 0x00CA, 0x0003, LavaridgeTown_Gym_B1F_Text_JeffIntro, LavaridgeTown_Gym_B1F_Text_JeffDefeat, LavaridgeTown_Gym_EventScript_CheckTrainerScript
	loadword 0x00, LavaridgeTown_Gym_B1F_Text_JeffPostBattle
	callstd 0x06
	end
.globl LavaridgeTown_Gym_B1F_EventScript_Eli
LavaridgeTown_Gym_B1F_EventScript_Eli: @ 0x081F4524
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_CONTINUE_SCRIPT, 0x01F5, 0x0004, LavaridgeTown_Gym_B1F_Text_EliIntro, LavaridgeTown_Gym_B1F_Text_EliDefeat, LavaridgeTown_Gym_EventScript_CheckTrainerScript
	loadword 0x00, LavaridgeTown_Gym_B1F_Text_EliPostBattle
	callstd 0x06
	end
.globl LavaridgeTown_Gym_1F_EventScript_GymGuide
LavaridgeTown_Gym_1F_EventScript_GymGuide: @ 0x081F453F
	lock
	faceplayer
	checkflag 0x04F3
	goto_if 0x01, LavaridgeTown_Gym_1F_EventScript_GymGuidePostVictory
	loadword 0x00, LavaridgeTown_Gym_1F_Text_GymGuide
	callstd 0x04
	release
	end
LavaridgeTown_Gym_1F_EventScript_GymGuidePostVictory: @ 0x081F4554
	loadword 0x00, LavaridgeTown_Gym_1F_Text_GymGuidePostVictory
	callstd 0x04
	release
	end
.globl LavaridgeTown_Gym_1F_EventScript_LeftGymStatue
LavaridgeTown_Gym_1F_EventScript_LeftGymStatue: @ 0x081F455E
	lockall
	checkflag 0x086A
	goto_if 0x01, LavaridgeTown_Gym_1F_EventScript_GymStatueCertified
	goto LavaridgeTown_Gym_1F_EventScript_GymStatue
	.byte 0x02
.globl LavaridgeTown_Gym_1F_EventScript_RightGymStatue
LavaridgeTown_Gym_1F_EventScript_RightGymStatue: @ 0x081F456E
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	checkflag 0x086A
	goto_if 0x01, LavaridgeTown_Gym_1F_EventScript_GymStatueCertified
	goto LavaridgeTown_Gym_1F_EventScript_GymStatue
	.byte 0x02
LavaridgeTown_Gym_1F_EventScript_GymStatueCertified: @ 0x081F457E
	loadword 0x00, LavaridgeTown_Gym_1F_Text_GymStatueCertified
	callstd 0x04
	releaseall
	end
LavaridgeTown_Gym_1F_EventScript_GymStatue: @ 0x081F4588
	loadword 0x00, LavaridgeTown_Gym_1F_Text_GymStatue
	callstd 0x04
	releaseall
	end
LavaridgeTown_Gym_1F_Text_GymGuide: @ 0x081F4592
	.string "げんき　しとぉや!!\nチャンピオンを　めざす　{PLAYER}!!\pフエンタウン　ジムの　リーダー　アスナは\nほのおタイプ　ポケモンの　つかいてだ!\pポケモンに　たいする　じょうねつは\nかざん　よりも　はげしく　あちィ!\pうっかり　ちかづくと　やけど　するから\nみずで　ひやしながら\lきばってこー　な!!{EOS}"
LavaridgeTown_Gym_1F_Text_GymGuidePostVictory: @ 0x081F4625
	.string "いやあー　あちィ　たたかい　だった!{EOS}"
LavaridgeTown_Gym_1F_Text_ColeIntro: @ 0x081F4638
	.string "あちちちちちっ!\nぷはーっ!　あつかったーっ!{EOS}"
LavaridgeTown_Gym_1F_Text_ColeDefeat: @ 0x081F4650
	.string "あせが　めに　しみるぜ……{EOS}"
LavaridgeTown_Gym_1F_Text_ColePostBattle: @ 0x081F465E
	.string "すなブロは　けっこうが　よくなって\nかんせつの　いたみに　こうかてき　だぜ!{EOS}"
LavaridgeTown_Gym_1F_Text_AxleIntro: @ 0x081F4685
	.string "ストレスを　かいしょう　する\nおれの　ひとときを　ジャマ　するなーっ!{EOS}"
LavaridgeTown_Gym_1F_Text_AxleDefeat: @ 0x081F46A9
	.string "アスナさんに　まけてしまえーっ!{EOS}"
LavaridgeTown_Gym_1F_Text_AxlePostBattle: @ 0x081F46BA
	.string "はあ　ふう……\pすなブロに　ながく　はいっていると\nけっこう　つかれちゃう　もんだよ……{EOS}"
LavaridgeTown_Gym_B1F_Text_KeeganIntro: @ 0x081F46E7
	.string "さすがに　つかれてきた　ようだね\nすなブロで　ひとやすみ　したいだろう?\pだが　きりょくを　たもつ　ことも\nトレーナーに　ひつような　さいのう　だよ{EOS}"
LavaridgeTown_Gym_B1F_Text_KeeganDefeat: @ 0x081F4732
	.string "ひあそびは　けがのもと　だったか……{EOS}"
LavaridgeTown_Gym_B1F_Text_KeeganPostBattle: @ 0x081F4745
	.string "きみの　ちからは　ほんものだ……\nでも　リーダー　アスナさんは　つよいよ!\pあまく　みていると　おおやけど　するぜ!{EOS}"
LavaridgeTown_Gym_1F_Text_GeraldIntro: @ 0x081F4780
	.string "おまえの　ポケモン\n200どの　あつさに　たえられるかよ!?{EOS}"
LavaridgeTown_Gym_1F_Text_GeraldDefeat: @ 0x081F479F
	.string "もえかたが　たりなかったか……{EOS}"
LavaridgeTown_Gym_1F_Text_GeraldPostBattle: @ 0x081F47AF
	.string "200どの　あつさ　ってのは\nようがんの　おんど!\pおまえの　ポケモン　おれに　かてたんだから\nようがんの　なかでも　へいき　だろうな!{EOS}"
LavaridgeTown_Gym_1F_Text_DanielleIntro: @ 0x081F47F4
	.string "えーっと!\nじゃあ　しょうぶの　あいて　しますね!{EOS}"
LavaridgeTown_Gym_1F_Text_DanielleDefeat: @ 0x081F480E
	.string "なんて　つよいの!?{EOS}"
LavaridgeTown_Gym_1F_Text_DaniellePostBattle: @ 0x081F4819
	.string "あたしも　アスナさんと　いっしょに\nきれいで　つよい　トレーナーに　なるんだ!{EOS}"
LavaridgeTown_Gym_B1F_Text_JaceIntro: @ 0x081F4841
	.string "ほら　ほらっ!\nきもちが　さめない　うちに　いくぜっ!{EOS}"
LavaridgeTown_Gym_B1F_Text_JaceDefeat: @ 0x081F485D
	.string "こんなに　あついのに\nおれの　こころが　さむい……{EOS}"
LavaridgeTown_Gym_B1F_Text_JacePostBattle: @ 0x081F4877
	.string "そのくらい　とうしを　もやして　いれば\nもしかしたら　リーダーにも　かてるかもな{EOS}"
LavaridgeTown_Gym_B1F_Text_JeffIntro: @ 0x081F48A0
	.string "みよ　この　もえさかる　ほのおを!\nオレの　しょうりを　よげんして　いるのだ!{EOS}"
LavaridgeTown_Gym_B1F_Text_JeffDefeat: @ 0x081F48C8
	.string "おかしいなあ{EOS}"
LavaridgeTown_Gym_B1F_Text_JeffPostBattle: @ 0x081F48CF
	.string "いいもんね!　オレなんて\nたきびの　うえを　はだしで　はしれるぜ!\p……　おまえは　まね　するなよ{EOS}"
LavaridgeTown_Gym_B1F_Text_EliIntro: @ 0x081F4901
	.string "やまの　なかでも　とくに\nかざんが　だいすき　でして……{EOS}"
LavaridgeTown_Gym_B1F_Text_EliDefeat: @ 0x081F491E
	.string "あれよ　あれよと　いうまに\nまけちまった　わけでして{EOS}"
LavaridgeTown_Gym_B1F_Text_EliPostBattle: @ 0x081F4939
	.string "アスナさんの　つよさに　ほれて\nわしは　ここに　いるわけ　でして……\lへへへへ{EOS}"
LavaridgeTown_Gym_1F_Text_FlanneryIntro: @ 0x081F4961
	.string "ようこそ　……じゃなくて\pよくぞ　ここまで　きた　ものだな!\pわたしは　ここの　ジムリーダーを\nつとめさせて　いただく　……じゃなくて\pジムリーダーを　まかされた　アスナだ!\pくう……\nジムリーダーに　なりたて　だからって\lゆだん　など　しないことだ!\pおじいちゃん　ゆずりの　さいのうと\nこのとちで　みがきあげた　ホットな　わざ\lあなたに　みせてやる!{EOS}"
LavaridgeTown_Gym_1F_Text_FlanneryDefeat: @ 0x081F4A13
	.string "くう……\nかたに　ちから　はいっちゃって……\pあたし……\nジムリーダーに　なりたて　だからって\lちょっと　むり　していたのかな……\pやっぱ　じぶんらしく　でないと\nいっしょに　たたかってくれる\lポケモンも　こまっちゃうよね!\pそれを　おしえてくれた\nあなたに　これ　あげる!{EOS}"
LavaridgeTown_Gym_Text_ReceivedHeatBadge: @ 0x081F4A9D
	.string "{PLAYER}は　アスナから\nヒートバッジを　もらった!{EOS}"
LavaridgeTown_Gym_Text_FlanneryExplainHeatBadge: @ 0x081F4AB5
	.string "ヒートバッジが　あれば\nレベル50　までなら\lひとから　もらった　ポケモンでも\lいうことを　きいて　くれるんだ!\pそれに　ひでんわざの　かいりき　が\nつかえるようにも　なるよ!\pこれは　かんしゃの　きもち\nえんりょ　せずに　もらって!{EOS}"
LavaridgeTown_Gym_Text_FlanneryExplainOverheat: @ 0x081F4B2B
	.string "わざマシン50　には\nオーバーヒートが　はいってるよ!\pその　わざは　あいてに\nおおきな　ダメージを　あたえるんだ!\pだけど　とくこうが\nがくっと　さがっちゃう　から\lながい　しょうぶには　むかないかも\p……　……　……{EOS}"
LavaridgeTown_Gym_Text_RegisteredFlannery: @ 0x081F4B9A
	.string "ジムリーダー　アスナを\nポケナビに　とうろく　した!{EOS}"
LavaridgeTown_Gym_1F_Text_FlanneryPostBattle: @ 0x081F4BB5
	.string "あなたの　つよさ\nだれかを　おもいださせるの　よね……\pそうだ!　トウカシティの　ジムリーダー\nセンリさんに　にているんだ!{EOS}"
LavaridgeTown_Gym_1F_Text_GymStatue: @ 0x081F4BF4
	.string "フエンタウン　ポケモンジム{EOS}"
LavaridgeTown_Gym_1F_Text_GymStatueCertified: @ 0x081F4C02
	.string "フエンタウン　ポケモンジム\pアスナ　にんてい　トレーナー!\n{PLAYER}{EOS}"
LavaridgeTown_Gym_1F_Text_FlanneryRematchIntro: @ 0x081F4C23
	.string "アスナ“しょうぶに　まけた　ぐらいで\nあたしは　へこたれたり　しない!\pなぜなら　あたしは　ポケモンが　すきで\nしょうぶを　するのが　すきで\lそれに……　このジムが　すきだから!\pさあ　もういちど　いっしょに\nホットな　わざを　ぶつけあいましょう!{EOS}"
LavaridgeTown_Gym_1F_Text_FlanneryRematchDefeat: @ 0x081F4CA0
	.string "ふぅ!　ばくはつ　すんぜん!{EOS}"
LavaridgeTown_Gym_1F_Text_FlanneryRematchPostBattle: @ 0x081F4CAF
	.string "アスナ“しょうぶには　まけたけど\nこんなに　ヒートする　たたかいが　できて\lあたしは　まんぞくよ!\pそのうち　また　しょうぶ　しましょうね!{EOS}"
LavaridgeTown_Gym_1F_Text_FlanneryRematchNoDoubleBattle: @ 0x081F4CF6
	.string "アスナ“しょうぶに　まけた　ぐらいで\nあたしは　へこたれたり　しない!\pなぜなら　あたしは　ポケモンが　すきで\nしょうぶを　するのが　すきで\lそれに……　このジムが　すきだから!\pさあ　もういちど　いっしょに\nホットな　わざを　ぶつけあいましょう!\p……あら?　たたかえる　ポケモンを\n1ひきしか　もって　いないんですね\pすみませんけど　2ひき　いじょうの\nポケモンを　もって　きてください{EOS}"
gMapScriptDispatch_LavaridgeTown_Gym_B1F_OnTransition: @ 0x081F4DBA
	@ map script dispatch table
	.byte 0x03
	.4byte LavaridgeTown_Gym_B1F_OnTransition
	.byte 0
LavaridgeTown_Gym_B1F_OnTransition: @ 0x081F4DC0
	call LavaridgeTown_Gym_B1F_EventScript_SetTrainerTempVars
	call LavaridgeTown_Gym_B1F_EventScript_CheckBuryTrainers
	end
LavaridgeTown_Gym_B1F_EventScript_SetTrainerTempVars: @ 0x081F4DCB
	setvar 0x4007, 0x0000
	setvar 0x4008, 0x0000
	setvar 0x4009, 0x0000
	setvar 0x400A, 0x0000
	checktrainerflag 0x00CD
	goto_if 0x01, LavaridgeTown_Gym_B1F_EventScript_SetJaceTempVar
	setvar 0x4007, 0x0001
LavaridgeTown_Gym_B1F_EventScript_SetJaceTempVar: @ 0x081F4DED
	checktrainerflag 0x00CC
	goto_if 0x01, LavaridgeTown_Gym_B1F_EventScript_SetJeffTempVar
	setvar 0x4008, 0x0001
LavaridgeTown_Gym_B1F_EventScript_SetJeffTempVar: @ 0x081F4DFB
	checktrainerflag 0x00CA
	goto_if 0x01, LavaridgeTown_Gym_B1F_EventScript_SetEliTempVar
	setvar 0x4009, 0x0001
LavaridgeTown_Gym_B1F_EventScript_SetEliTempVar: @ 0x081F4E09
	checktrainerflag 0x01F5
	goto_if 0x01, LavaridgeTown_Gym_B1F_EventScript_EndSetTrainerTempVars
	setvar 0x400A, 0x0001
LavaridgeTown_Gym_B1F_EventScript_EndSetTrainerTempVars: @ 0x081F4E17
	return
LavaridgeTown_Gym_B1F_EventScript_CheckBuryTrainers: @ 0x081F4E18
	checktrainerflag 0x00CD
	goto_if 0x01, LavaridgeTown_Gym_B1F_EventScript_CheckBuryJace
	setobjectmovementtype 0x0002, 0x3F
LavaridgeTown_Gym_B1F_EventScript_CheckBuryJace: @ 0x081F4E25
	checktrainerflag 0x00CC
	goto_if 0x01, LavaridgeTown_Gym_B1F_EventScript_CheckBuryJeff
	setobjectmovementtype 0x0001, 0x3F
LavaridgeTown_Gym_B1F_EventScript_CheckBuryJeff: @ 0x081F4E32
	checktrainerflag 0x00CA
	goto_if 0x01, LavaridgeTown_Gym_B1F_EventScript_CheckBuryEli
	setobjectmovementtype 0x0003, 0x3F
LavaridgeTown_Gym_B1F_EventScript_CheckBuryEli: @ 0x081F4E3F
	checktrainerflag 0x01F5
	goto_if 0x01, LavaridgeTown_Gym_B1F_EventScript_EndCheckBuryTrainers
	setobjectmovementtype 0x0004, 0x3F
LavaridgeTown_Gym_B1F_EventScript_EndCheckBuryTrainers: @ 0x081F4E4C
	return
	.byte 0x00
.globl LavaridgeTown_House_EventScript_OldMan
LavaridgeTown_House_EventScript_OldMan: @ 0x081F4E4E
	loadword 0x00, LavaridgeTown_House_Text_OldMan
	callstd 0x02
	end
.globl LavaridgeTown_House_EventScript_Zigzagoon
LavaridgeTown_House_EventScript_Zigzagoon: @ 0x081F4E57
	lock
	faceplayer
	waitse
	playmoncry 0x0120, 0x0000
	loadword 0x00, LavaridgeTown_House_Text_Zigzagoon
	callstd 0x04
	waitmoncry
	release
	end
LavaridgeTown_House_Text_OldMan: @ 0x081F4E6A
	.string "おんせんで　タマゴを　あたためている\nばあさんから　きいたんじゃが……\pそだてやに　ポケモンを\n2ひき　いっしょに　あずけたらの\lなんと　タマゴが　みつかったそうじゃ!!{EOS}"
LavaridgeTown_House_Text_Zigzagoon: @ 0x081F4EC0
	.string "ジグザグマ“ぷしゅー!{EOS}"
	.byte 0x00
.globl LavaridgeTown_Mart_EventScript_Clerk
LavaridgeTown_Mart_EventScript_Clerk: @ 0x081F4ECD
	lock
	faceplayer
	message CommonShop_Text_Welcome
	waitmessage
	pokemart 0x081F4EE4
	loadword 0x00, CommonShop_Text_ComeAgain
	callstd 0x04
	release
	end
	.byte 0x03, 0x00, 0x16, 0x00, 0x0E, 0x00, 0x12, 0x00, 0x11, 0x00, 0x0F, 0x00, 0x18, 0x00, 0x53, 0x00
	.byte 0x4D, 0x00, 0x00, 0x00, 0x6C, 0x02
.globl LavaridgeTown_Mart_EventScript_ExpertM
LavaridgeTown_Mart_EventScript_ExpertM: @ 0x081F4EFA
	loadword 0x00, LavaridgeTown_Mart_Text_ExpertM
	callstd 0x02
	end
.globl LavaridgeTown_Mart_EventScript_OldWoman
LavaridgeTown_Mart_EventScript_OldWoman: @ 0x081F4F03
	loadword 0x00, LavaridgeTown_Mart_Text_OldWoman
	callstd 0x02
	end
LavaridgeTown_Mart_Text_ExpertM: @ 0x081F4F0C
	.string "スピーダー　つかって\nポケモンの　すばやさ　あげるんじゃ!\pそうすりゃ　せんせいこうげき　できて\nたたかいが　ゆうりに　なるからのう!{EOS}"
LavaridgeTown_Mart_Text_OldWoman: @ 0x081F4F50
	.string "えんとつやまの　ちょうじょう　だけで\nかうことが　できる　おみやげは\lポケモンに　あげると　よろこぶよ!{EOS}"
gMapScriptDispatch_LavaridgeTown_PokemonCenter_1F_OnTransition_OnResume: @ 0x081F4F85
	@ map script dispatch table
	.byte 0x03
	.4byte LavaridgeTown_PokemonCenter_1F_OnTransition
	.byte 0x05
	.4byte CableClub_MapScript_InitUnionRoom
	.byte 0
LavaridgeTown_PokemonCenter_1F_OnTransition: @ 0x081F4F90
	setrespawn 0x0010
	call 0x08242978
	end
.globl LavaridgeTown_PokemonCenter_1F_EventScript_Nurse
LavaridgeTown_PokemonCenter_1F_EventScript_Nurse: @ 0x081F4F99
	setvar 0x800B, 0x0001
	call 0x082429B8
	waitmessage
	waitbuttonpress
	release
	end
.globl LavaridgeTown_PokemonCenter_1F_EventScript_Youngster
LavaridgeTown_PokemonCenter_1F_EventScript_Youngster: @ 0x081F4FA7
	loadword 0x00, LavaridgeTown_PokemonCenter_1F_Text_Youngster
	callstd 0x02
	end
.globl LavaridgeTown_PokemonCenter_1F_EventScript_Woman
LavaridgeTown_PokemonCenter_1F_EventScript_Woman: @ 0x081F4FB0
	loadword 0x00, LavaridgeTown_PokemonCenter_1F_Text_Woman
	callstd 0x02
	end
.globl LavaridgeTown_PokemonCenter_1F_EventScript_Gentleman
LavaridgeTown_PokemonCenter_1F_EventScript_Gentleman: @ 0x081F4FB9
	loadword 0x00, LavaridgeTown_PokemonCenter_1F_Text_Gentleman
	callstd 0x02
	end
LavaridgeTown_PokemonCenter_1F_Text_Woman: @ 0x081F4FC2
	.string "ポケモンと　いっしょに　あるいていると\nなんだか　ポケモンが　なついてくれるような\lそんな　きが　するのよね{EOS}"
LavaridgeTown_PokemonCenter_1F_Text_Youngster: @ 0x081F4FF9
	.string "おんせんに　はいる　だけで\nげんきに　なるなんて　ふしぎだなー!\lポケモンも　いれて　あげたいなー{EOS}"
LavaridgeTown_PokemonCenter_1F_Text_Gentleman: @ 0x081F502B
	.string "ほっほっほ!　おわかいの\nここから　おんせんに　いけますぞ!\pポケモンが　ここで　やすむのなら\nひとも　おんせんで　ゆっくり　しませんと!{EOS}"
	.byte 0x02, 0x39, 0x69, 0x24, 0x08, 0x04, 0x6A, 0x68, 0x24, 0x08, 0x01, 0xBC, 0x68, 0x24, 0x08, 0x03
	.byte 0xCD, 0x67, 0x24, 0x08, 0x00, 0x04, 0xB2, 0x6B, 0x24, 0x08, 0x02, 0x04, 0xAD, 0x6D, 0x24, 0x08
	.byte 0x02, 0x04, 0xD6, 0x6E, 0x24, 0x08, 0x02, 0x00
.globl FallarborTown_Mart_EventScript_Clerk
FallarborTown_Mart_EventScript_Clerk: @ 0x081F5099
	lock
	faceplayer
	message CommonShop_Text_Welcome
	waitmessage
	pokemart 0x081F50B0
	loadword 0x00, CommonShop_Text_ComeAgain
	callstd 0x04
	release
	end
	.byte 0x03, 0x00, 0x16, 0x00, 0x0E, 0x00, 0x12, 0x00, 0x55, 0x00, 0x53, 0x00, 0x4F, 0x00, 0x4D, 0x00
	.byte 0x4B, 0x00, 0x4C, 0x00, 0x4A, 0x00, 0x49, 0x00, 0x00, 0x00, 0x6C, 0x02
.globl FallarborTown_Mart_EventScript_Woman
FallarborTown_Mart_EventScript_Woman: @ 0x081F50CC
	loadword 0x00, FallarborTown_Mart_Text_Woman
	callstd 0x02
	end
.globl FallarborTown_Mart_EventScript_PokefanM
FallarborTown_Mart_EventScript_PokefanM: @ 0x081F50D5
	loadword 0x00, FallarborTown_Mart_Text_PokefanM
	callstd 0x02
	end
.globl FallarborTown_Mart_EventScript_Skitty
FallarborTown_Mart_EventScript_Skitty: @ 0x081F50DE
	lock
	faceplayer
	waitse
	playmoncry 0x013B, 0x0000
	loadword 0x00, FallarborTown_Mart_Text_Skitty
	callstd 0x04
	waitmoncry
	release
	end
FallarborTown_Mart_Text_Woman: @ 0x081F50F1
	.string "あたしの　エネコにね\nつきのいしを　つかってね……\pしんか　させるか　どうか\nすっごい　まよってるのよぉ\pしんか　させると　つよくなるけど\nすがたかたち　かわっちゃうし……{EOS}"
FallarborTown_Mart_Text_Skitty: @ 0x081F5148
	.string "エネコ“みゃおう?{EOS}"
FallarborTown_Mart_Text_PokefanM: @ 0x081F5152
	.string "ひろった　きんのたま……\nやっぱり　うるしか　ないのかなあ?\lほかに　つかいみちも　ないからなあ……{EOS}"
gMapScriptDispatch_FallarborTown_BattleTentLobby_OnFrame_OnWarpIntoMap: @ 0x081F5185
	@ map script dispatch table
	.byte 0x02
	.4byte gMapScriptConditionTable_FallarborTown_BattleTentLobby_OnFrame
	.byte 0x04
	.4byte gMapScriptConditionTable_FallarborTown_BattleTentLobby_OnWarpIntoMap
	.byte 0
gMapScriptConditionTable_FallarborTown_BattleTentLobby_OnWarpIntoMap: @ 0x081F5190
	@ conditional map script table
	.2byte 0x4001, 0x0000
	.4byte FallarborTown_BattleTentLobby_EventScript_TurnPlayerNorth
	.2byte 0
FallarborTown_BattleTentLobby_EventScript_TurnPlayerNorth: @ 0x081F519A
	setvar 0x4001, 0x0001
	turnobject 0x00FF, 0x02
	end
gMapScriptConditionTable_FallarborTown_BattleTentLobby_OnFrame: @ 0x081F51A4
	@ conditional map script table
	.2byte 0x4000, 0x0000
	.4byte FallarborTown_BattleTentLobby_EventScript_GetChallengeStatus
	.2byte 0x4000, 0x0001
	.4byte FallarborTown_BattleTentLobby_EventScript_QuitWithoutSaving
	.2byte 0x4000, 0x0002
	.4byte FallarborTown_BattleTentLobby_EventScript_ResumeChallenge
	.2byte 0x4000, 0x0003
	.4byte FallarborTown_BattleTentLobby_EventScript_WonChallenge
	.2byte 0x4000, 0x0004
	.4byte FallarborTown_BattleTentLobby_EventScript_LostChallenge
	.2byte 0
FallarborTown_BattleTentLobby_EventScript_GetChallengeStatus: @ 0x081F51CE
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0000
	@ event command: special
	special CallFrontierUtilFunc
	end
FallarborTown_BattleTentLobby_EventScript_QuitWithoutSaving: @ 0x081F51D7
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	loadword 0x00, BattleFrontier_BattleArenaLobby_Text_DidntSaveBeforeShuttingDown_Copy_Battle
	callstd 0x04
	closemessage
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0000
	setvar 0x8006, 0x0000
	@ event command: special
	special CallFrontierUtilFunc
	setvar 0x4000, 0x00FF
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0001
	setvar 0x8006, 0x0000
	@ event command: special
	special CallFrontierUtilFunc
	releaseall
	end
FallarborTown_BattleTentLobby_EventScript_WonChallenge: @ 0x081F520C
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	loadword 0x00, FallarborTown_BattleTentLobby_Text_BeatThreeTrainers
	callstd 0x04
	message FallarborTown_BattleTentLobby_Text_WaitWhileSaveGame
	waitmessage
	setvar 0x8004, 0x0004
	@ event command: special
	special CallFallarborTentFunction
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0001
	setvar 0x8006, 0x0000
	@ event command: special
	special CallFrontierUtilFunc
	setvar 0x8004, 0x0003
	setvar 0x8005, 0x0000
	@ event command: special
	special CallFallarborTentFunction
	playse 0x0037
	waitse
FallarborTown_BattleTentLobby_EventScript_GivePrize: @ 0x081F5246
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, FallarborTown_BattleTentLobby_Text_PresentYouWithPrize
	callstd 0x04
	setvar 0x8004, 0x0005
	@ event command: special
	special CallFallarborTentFunction
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, FallarborTown_BattleTentLobby_EventScript_NoRoomForPrize
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0000
	setvar 0x8006, 0x0000
	@ event command: special
	special CallFrontierUtilFunc
	message BattleFrontier_BattleArenaLobby_Text_ReceivedPrize_Copy_Battle_274E74
	waitmessage
	playfanfare 0x0172
	waitfanfare
	loadword 0x00, BattleFrontier_BattleArenaLobby_Text_AwaitAnotherChallenge_Copy_Rom_274ED5
	callstd 0x04
	closemessage
	setvar 0x4000, 0x00FF
	releaseall
	end
FallarborTown_BattleTentLobby_EventScript_NoRoomForPrize: @ 0x081F5292
	loadword 0x00, BattleFrontier_BattleArenaLobby_Text_BagFullReturnForPrize_Copy_Battle
	callstd 0x04
	waitmessage
	closemessage
	setvar 0x4000, 0x00FF
	releaseall
	end
FallarborTown_BattleTentLobby_EventScript_PrizeWaiting: @ 0x081F52A3
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	loadword 0x00, FallarborTown_BattleTentLobby_Text_BeatThreeTrainers
	callstd 0x04
	goto FallarborTown_BattleTentLobby_EventScript_GivePrize
	.byte 0x02
FallarborTown_BattleTentLobby_EventScript_LostChallenge: @ 0x081F52B2
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	message FallarborTown_BattleTentLobby_Text_ThankYouWaitWhileSaving
	waitmessage
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0001
	setvar 0x8006, 0x0000
	@ event command: special
	special CallFrontierUtilFunc
	setvar 0x8004, 0x0003
	setvar 0x8005, 0x0000
	@ event command: special
	special CallFallarborTentFunction
	playse 0x0037
	waitse
	loadword 0x00, BattleFrontier_BattleArenaLobby_Text_AwaitAnotherChallenge_Copy_Rom_274ED5
	callstd 0x04
	closemessage
	setvar 0x4000, 0x00FF
	releaseall
	end
FallarborTown_BattleTentLobby_EventScript_ResumeChallenge: @ 0x081F52EC
	lockall
	message FallarborTown_BattleTentLobby_Text_LookingForwardToArrival
	waitmessage
	setvar 0x8004, 0x0003
	setvar 0x8005, 0x0001
	@ event command: special
	special CallFallarborTentFunction
	playse 0x0037
	waitse
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0003
	setvar 0x8006, 0x0000
	@ event command: special
	special CallFrontierUtilFunc
	setvar 0x4000, 0x00FF
	goto FallarborTown_BattleTentLobby_EventScript_EnterChallenge
.globl FallarborTown_BattleTentLobby_EventScript_Attendant
FallarborTown_BattleTentLobby_EventScript_Attendant: @ 0x081F5320
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lock
	faceplayer
	setvar 0x8004, 0x0001
	@ event command: special
	special CallFallarborTentFunction
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x05, FallarborTown_BattleTentLobby_EventScript_PrizeWaiting
	@ event command: special
	special SavePlayerParty
	loadword 0x00, FallarborTown_BattleTentLobby_Text_WelcomeToBattleTent
	callstd 0x04
FallarborTown_BattleTentLobby_EventScript_AskEnterChallenge: @ 0x081F5340
	message FallarborTown_BattleTentLobby_Text_TakeChallenge
	waitmessage
	multichoice 0x11, 0x06, 0x17, 0x00
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, FallarborTown_BattleTentLobby_EventScript_TryEnterChallenge
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, FallarborTown_BattleTentLobby_EventScript_ExplainChallenge
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, FallarborTown_BattleTentLobby_EventScript_CancelChallenge
	compare_var_to_value 0x8000, 0x007F
	goto_if 0x01, FallarborTown_BattleTentLobby_EventScript_CancelChallenge
FallarborTown_BattleTentLobby_EventScript_TryEnterChallenge: @ 0x081F537C
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x40CF, 0x0003
	setvar 0x40CE, 0x0000
	setvar 0x800D, 0x0002
	setvar 0x8004, 0x000F
	@ event command: special
	special CallFrontierUtilFunc
	compare_var_to_value 0x8004, 0x0001
	goto_if 0x01, FallarborTown_BattleTentLobby_EventScript_NotEnoughValidMons
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0001
	setvar 0x8006, 0x0002
	@ event command: special
	special CallFrontierUtilFunc
	loadword 0x00, FallarborTown_BattleTentLobby_Text_SelectThreeMons
	callstd 0x04
	fadescreen 0x01
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0003
	@ event command: special
	special ChoosePartyForBattleFrontier
	waitstate
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, FallarborTown_BattleTentLobby_EventScript_LoadPartyCancelChallenge
	loadword 0x00, FallarborTown_BattleTentLobby_Text_SaveBeforeChallenge
	callstd 0x05
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, FallarborTown_BattleTentLobby_EventScript_LoadPartyCancelChallenge
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, FallarborTown_BattleTentLobby_EventScript_SaveBeforeChallenge
	compare_var_to_value 0x8000, 0x007F
	goto_if 0x01, FallarborTown_BattleTentLobby_EventScript_LoadPartyCancelChallenge
FallarborTown_BattleTentLobby_EventScript_SaveBeforeChallenge: @ 0x081F5401
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x4000, 0x0000
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0004
	@ event command: special
	special CallFrontierUtilFunc
	setvar 0x8004, 0x0000
	@ event command: special
	special CallFallarborTentFunction
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0000
	setvar 0x8006, 0x0001
	@ event command: special
	special CallFrontierUtilFunc
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0003
	setvar 0x8006, 0x0000
	@ event command: special
	special CallFrontierUtilFunc
	@ event command: special
	special LoadPlayerParty
	closemessage
	delay 0x0002
	call 0x082423E9
	setvar 0x4000, 0x00FF
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, FallarborTown_BattleTentLobby_EventScript_CancelChallengeSaveFailed
FallarborTown_BattleTentLobby_EventScript_EnterChallenge: @ 0x081F545B
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special SavePlayerParty
	setvar 0x8004, 0x0003
	setvar 0x8005, 0x0003
	@ event command: special
	special CallFrontierUtilFunc
	loadword 0x00, FallarborTown_BattleTentLobby_Text_GuideYouToBattleTent
	callstd 0x04
	closemessage
	call FallarborTown_BattleTentLobby_EventScript_WalkToDoor
	@ event command: warp
	warp MAP_ID_FALLARBOR_TOWN_BATTLE_TENT_CORRIDOR, 0xFF, 0x0002, 0x0007
	.byte 0x16, 0x00, 0x40, 0x00, 0x00, 0x27, 0x02
FallarborTown_BattleTentLobby_EventScript_ExplainChallenge: @ 0x081F5488
	loadword 0x00, FallarborTown_BattleTentLobby_Text_ExplainFallarborTent
	callstd 0x04
	goto FallarborTown_BattleTentLobby_EventScript_AskEnterChallenge
FallarborTown_BattleTentLobby_EventScript_NotEnoughValidMons: @ 0x081F5495
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, FallarborTown_BattleTentLobby_EventScript_NotEnoughValidMonsLv50
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, FallarborTown_BattleTentLobby_EventScript_NotEnoughValidMonsLvOpen
FallarborTown_BattleTentLobby_EventScript_NotEnoughValidMonsLv50: @ 0x081F54B0
	loadword 0x00, FallarborTown_BattleTentLobby_Text_NotEnoughValidMonsLv50
	callstd 0x04
	goto FallarborTown_BattleTentLobby_EventScript_EndCancelChallenge
FallarborTown_BattleTentLobby_EventScript_NotEnoughValidMonsLvOpen: @ 0x081F54BD
	loadword 0x00, FallarborTown_BattleTentLobby_Text_NotEnoughValidMonsLvOpen
	callstd 0x04
	goto FallarborTown_BattleTentLobby_EventScript_EndCancelChallenge
FallarborTown_BattleTentLobby_EventScript_CancelChallengeSaveFailed: @ 0x081F54CA
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0000
	setvar 0x8006, 0x0000
	@ event command: special
	special CallFrontierUtilFunc
	goto FallarborTown_BattleTentLobby_EventScript_CancelChallenge
FallarborTown_BattleTentLobby_EventScript_LoadPartyCancelChallenge: @ 0x081F54E1
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special LoadPlayerParty
FallarborTown_BattleTentLobby_EventScript_CancelChallenge: @ 0x081F54E4
	loadword 0x00, BattleFrontier_BattleArenaLobby_Text_AwaitAnotherChallenge_Copy_Rom_274A8B
	callstd 0x04
FallarborTown_BattleTentLobby_EventScript_EndCancelChallenge: @ 0x081F54EC
	release
	end
FallarborTown_BattleTentLobby_EventScript_WalkToDoor: @ 0x081F54EE
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0001, FallarborTown_BattleTentLobby_Movement_AttendantWalkToDoor
	@ event command: applymovement
	applymovement 0x00FF, FallarborTown_BattleTentLobby_Movement_PlayerWalkToDoor
	@ event command: waitmovement
	waitmovement 0x0000
	opendoor 0x0006, 0x0001
	waitdooranim
	@ event command: applymovement
	applymovement 0x0001, FallarborTown_BattleTentLobby_Movement_AttendantEnterDoor
	@ event command: applymovement
	applymovement 0x00FF, FallarborTown_BattleTentLobby_Movement_PlayerEnterDoor
	@ event command: waitmovement
	waitmovement 0x0000
	closedoor 0x0006, 0x0001
	waitdooranim
	return
FallarborTown_BattleTentLobby_Movement_AttendantWalkToDoor: @ 0x081F551D
	@ object movement sequence
	walk_up
	walk_up
	walk_up
	step_end
FallarborTown_BattleTentLobby_Movement_AttendantEnterDoor: @ 0x081F5521
	@ object movement sequence
	walk_up
	set_invisible
	step_end
FallarborTown_BattleTentLobby_Movement_PlayerWalkToDoor: @ 0x081F5524
	@ object movement sequence
	walk_up
	walk_up
	walk_up
	step_end
FallarborTown_BattleTentLobby_Movement_PlayerEnterDoor: @ 0x081F5528
	@ object movement sequence
	walk_up
	walk_up
	set_invisible
	step_end
.globl FallarborTown_BattleTentLobby_EventScript_Hiker
FallarborTown_BattleTentLobby_EventScript_Hiker: @ 0x081F552C
	loadword 0x00, FallarborTown_BattleTentLobby_Text_Hiker
	callstd 0x02
	end
.globl FallarborTown_BattleTentLobby_EventScript_LittleBoy
FallarborTown_BattleTentLobby_EventScript_LittleBoy: @ 0x081F5535
	loadword 0x00, FallarborTown_BattleTentLobby_Text_LittleBoy
	callstd 0x02
	end
.globl FallarborTown_BattleTentLobby_EventScript_Lass
FallarborTown_BattleTentLobby_EventScript_Lass: @ 0x081F553E
	loadword 0x00, FallarborTown_BattleTentLobby_Text_Lass
	callstd 0x02
	end
.globl FallarborTown_BattleTentLobby_EventScript_Scott
FallarborTown_BattleTentLobby_EventScript_Scott: @ 0x081F5547
	lock
	faceplayer
	checkflag 0x01CD
	goto_if 0x01, FallarborTown_BattleTentLobby_EventScript_ScottAlreadySpokenTo
	loadword 0x00, FallarborTown_BattleTentLobby_Text_Scott
	callstd 0x04
	addvar 0x40D1, 0x0001
	setflag 0x01CD
	release
	end
FallarborTown_BattleTentLobby_EventScript_ScottAlreadySpokenTo: @ 0x081F5564
	loadword 0x00, FallarborTown_BattleTentLobby_Text_ScottAlreadySpokenTo
	callstd 0x04
	release
	end
.globl FallarborTown_BattleTentLobby_EventScript_RulesBoard
FallarborTown_BattleTentLobby_EventScript_RulesBoard: @ 0x081F556E
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	loadword 0x00, BattleFrontier_BattleArenaLobby_Text_RulesAreListed
	callstd 0x04
	goto FallarborTown_BattleTentLobby_EventScript_ReadRulesBoard
	.byte 0x02
FallarborTown_BattleTentLobby_EventScript_ReadRulesBoard: @ 0x081F557D
	message BattleFrontier_BattleArenaLobby_Text_ReadWhichHeading
	waitmessage
	multichoice 0x11, 0x00, 0x70, 0x00
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, FallarborTown_BattleTentLobby_EventScript_RulesLevel
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, FallarborTown_BattleTentLobby_EventScript_RulesBattle
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, FallarborTown_BattleTentLobby_EventScript_RulesMind
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, FallarborTown_BattleTentLobby_EventScript_RulesSkill
	compare_var_to_value 0x8000, 0x0004
	goto_if 0x01, FallarborTown_BattleTentLobby_EventScript_RulesBody
	compare_var_to_value 0x8000, 0x0005
	goto_if 0x01, FallarborTown_BattleTentLobby_EventScript_ExitRules
	compare_var_to_value 0x8000, 0x007F
	goto_if 0x01, FallarborTown_BattleTentLobby_EventScript_ExitRules
	end
FallarborTown_BattleTentLobby_EventScript_RulesLevel: @ 0x081F55DB
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BattleTentLobby_Text_ExplainLevelRules
	callstd 0x04
	goto FallarborTown_BattleTentLobby_EventScript_ReadRulesBoard
	.byte 0x02
FallarborTown_BattleTentLobby_EventScript_RulesBattle: @ 0x081F55E9
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BattleFrontier_BattleArenaLobby_Text_ExplainBattleRules
	callstd 0x04
	goto FallarborTown_BattleTentLobby_EventScript_ReadRulesBoard
	.byte 0x02
FallarborTown_BattleTentLobby_EventScript_RulesMind: @ 0x081F55F7
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BattleFrontier_BattleArenaLobby_Text_ExplainMindRules
	callstd 0x04
	goto FallarborTown_BattleTentLobby_EventScript_ReadRulesBoard
	.byte 0x02
FallarborTown_BattleTentLobby_EventScript_RulesSkill: @ 0x081F5605
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BattleFrontier_BattleArenaLobby_Text_ExplainSkillRules
	callstd 0x04
	goto FallarborTown_BattleTentLobby_EventScript_ReadRulesBoard
	.byte 0x02
FallarborTown_BattleTentLobby_EventScript_RulesBody: @ 0x081F5613
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BattleFrontier_BattleArenaLobby_Text_ExplainBodyRules
	callstd 0x04
	goto FallarborTown_BattleTentLobby_EventScript_ReadRulesBoard
	.byte 0x02
FallarborTown_BattleTentLobby_EventScript_ExitRules: @ 0x081F5621
	releaseall
	end
FallarborTown_BattleTentLobby_Text_LittleBoy: @ 0x081F5623
	.string "ふふふふふふ\pほんの　こどもだと　おもわせて\nみんなを　ゆだん　させて\lボクは　ゆうしょう　するのだ!{EOS}"
FallarborTown_BattleTentLobby_Text_Lass: @ 0x081F5657
	.string "バトルテントって　まちに　よって\nちょうせん　できる　ことが　ちがうでしょ?\lあたしは　だんぜん　ハジツゲの\lバトルテントが　すきなのよね!\pしんじてる　ポケモンたちと　かちぬくって\nすごく　かっこいいじゃない?{EOS}"
FallarborTown_BattleTentLobby_Text_Hiker: @ 0x081F56C2
	.string "テントというから　キャンプ　しにきたら…\pさいきんの　テント　というのは\nごうかな　もん　だなあ\lよし　ついでに　ちょうせん　してみるか?{EOS}"
FallarborTown_BattleTentLobby_Text_Scott: @ 0x081F5708
	.string "エニシダ“やあ　{PLAYER}{KUN}\nきたんだね　バトルテントに!\pどうも　この　ちほうは\nノンビリ　した　ひとが　おおくてね\lもっと　こう……\lかちたい　パワーの　ありまくりな\lひとを　わたしは　もとめて　いるんだよ!\lそういう　トレーナーが　いれば　すぐにでも\p……って　いや　なんでもないよ\nじゃ　がんばってね!{EOS}"
FallarborTown_BattleTentLobby_Text_ScottAlreadySpokenTo: @ 0x081F57A2
	.string "エニシダ“わたし　なんかに\nいつまでも　かまって　いないで\lさっそく　チャレンジ\lして　みたら　どうだい?{EOS}"
gMapScriptDispatch_FallarborTown_BattleTentCorridor_OnFrame: @ 0x081F57D8
	@ map script dispatch table
	.byte 0x02
	.4byte gMapScriptConditionTable_FallarborTown_BattleTentCorridor_OnFrame
	.byte 0
gMapScriptConditionTable_FallarborTown_BattleTentCorridor_OnFrame: @ 0x081F57DE
	@ conditional map script table
	.2byte 0x4000, 0x0000
	.4byte FallarborTown_BattleTentCorridor_EventScript_EnterCorridor
	.2byte 0
FallarborTown_BattleTentCorridor_EventScript_EnterCorridor: @ 0x081F57E8
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	setvar 0x4000, 0x0001
	@ event command: applymovement
	applymovement 0x0001, FallarborTown_BattleTentCorridor_Movement_WalkToDoor
	@ event command: applymovement
	applymovement 0x00FF, FallarborTown_BattleTentCorridor_Movement_WalkToDoor
	@ event command: waitmovement
	waitmovement 0x0000
	opendoor 0x0002, 0x0001
	waitdooranim
	@ event command: applymovement
	applymovement 0x0001, FallarborTown_BattleTentCorridor_Movement_PlayerEnterDoor + 0x1
	@ event command: applymovement
	applymovement 0x00FF, FallarborTown_BattleTentCorridor_Movement_PlayerEnterDoor
	@ event command: waitmovement
	waitmovement 0x0000
	closedoor 0x0002, 0x0001
	waitdooranim
	setvar 0x8006, 0x0000
	@ event command: warp
	warp MAP_ID_FALLARBOR_TOWN_BATTLE_TENT_BATTLE_ROOM, 0xFF, 0x0004, 0x0004
	.byte 0x27, 0x6B, 0x02
FallarborTown_BattleTentCorridor_Movement_WalkToDoor: @ 0x081F582C
	@ object movement sequence
	walk_up
	walk_up
	walk_up
	walk_up
	step_end
FallarborTown_BattleTentCorridor_Movement_PlayerEnterDoor: @ 0x081F5831
	@ object movement sequence
	walk_up
	walk_up
	set_invisible
	step_end
ContestHall_Text_NeedAppealAdvice: @ 0x081F5835
	.string "1じ　しんさでは　いいセン　いくけど\nなぜか　アピールで　かてないんだ……\pじぶんの　ポケモンばっかり　みてると\nかてないって　ことかなあ{EOS}"
ContestHall_Text_RibbonCollector: @ 0x081F587B
	.string "みて!　わたしの　ポケモン\nこんなに　リボンが　いっぱい!\pあなたの　ポケモンは　リボン　もらった?\nもらって　いれば　ポケナビで　みられるわよ!{EOS}"
ContestHall_Text_CantWinGymOrContest: @ 0x081F58C5
	.string "ジムリーダーにも　かてない……\pコンテストでも　かてない……\pあっちのまち　こっちのまちを\nいったり　きたり　だよ……{EOS}"
ContestHall_Text_SuperRankStageSign: @ 0x081F5901
	.string "ポケモン　コンテスト\nスーパーランク　ステージ!{EOS}"
gMapScriptDispatch_FallarborTown_BattleTentBattleRoom_OnTransition_OnFrame_OnWarpIntoMap: @ 0x081F591A
	@ map script dispatch table
	.byte 0x03
	.4byte FallarborTown_BattleTentBattleRoom_OnTransition
	.byte 0x02
	.4byte gMapScriptConditionTable_FallarborTown_BattleTentBattleRoom_OnFrame
	.byte 0x04
	.4byte gMapScriptConditionTable_FallarborTown_BattleTentBattleRoom_OnWarpIntoMap
	.byte 0
FallarborTown_BattleTentBattleRoom_OnTransition: @ 0x081F592A
	call FallarborTown_BattleTentBattleRoom_EventScript_SetPlayerGfx
	end
FallarborTown_BattleTentBattleRoom_EventScript_SetPlayerGfx: @ 0x081F5930
	checkplayergender
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, FallarborTown_BattleTentBattleRoom_EventScript_SetPlayerGfxMale
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, FallarborTown_BattleTentBattleRoom_EventScript_SetPlayerGfxFemale
	return
FallarborTown_BattleTentBattleRoom_EventScript_SetPlayerGfxMale: @ 0x081F5948
	setvar 0x4011, 0x0064
	setvar 0x4010, 0x0064
	return
FallarborTown_BattleTentBattleRoom_EventScript_SetPlayerGfxFemale: @ 0x081F5953
	setvar 0x4011, 0x0069
	setvar 0x4010, 0x0069
	return
gMapScriptConditionTable_FallarborTown_BattleTentBattleRoom_OnFrame: @ 0x081F595E
	@ conditional map script table
	.2byte 0x4000, 0x0000
	.4byte FallarborTown_BattleTentBattleRoom_EventScript_EnterRoom
	.2byte 0
FallarborTown_BattleTentBattleRoom_EventScript_EnterRoom: @ 0x081F5968
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	@ event command: showobjectat
	showobjectat 0x0001, MAP_ID_FALLARBOR_TOWN_BATTLE_TENT_BATTLE_ROOM
	@ event command: applymovement
	applymovement 0x0001, FallarborTown_BattleTentBattleRoom_Movement_PlayerEnter
	@ event command: waitmovement
	waitmovement 0x0000
	setvar 0x8004, 0x0001
	setvar 0x8005, 0x0002
	@ event command: special
	special CallFrontierUtilFunc
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x05, FallarborTown_BattleTentBattleRoom_EventScript_ResumeChallenge
FallarborTown_BattleTentBattleRoom_EventScript_NextOpponentEnter: @ 0x081F5990
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0003
	@ event command: special
	special CallBattleTowerFunc
	@ event command: addobject
	addobject 0x0003
	@ event command: applymovement
	applymovement 0x0003, FallarborTown_BattleTentBattleRoom_Movement_OpponentEnter
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x0002, FallarborTown_BattleTentBattleRoom_Movement_AttendantJump
	playse 0x00B9
	waitse
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, BattleFrontier_BattleArenaBattleRoom_Text_SetKOTourneyBegin
	callstd 0x04
	setvar 0x8004, 0x0004
	@ event command: special
	special CallVerdanturfTentFunction
	loadword 0x00, gStringVar4
	callstd 0x04
	waitmessage
	call 0x0823081C
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, FallarborTown_BattleTentBattleRoom_EventScript_DefeatedOpponent
	@ event command: applymovement
	applymovement 0x0002, FallarborTown_BattleTentBattleRoom_Movement_AttendantJump
	playse 0x00C5
	waitse
	@ event command: waitmovement
	waitmovement 0x0000
	setvar 0x8004, 0x0006
	@ event command: special
	special CallFallarborTentFunction
	loadword 0x00, BattleFrontier_BattleArenaBattleRoom_Text_WinnerIsOpponent
	callstd 0x04
FallarborTown_BattleTentBattleRoom_EventScript_WarpToLobbyLost: @ 0x081F59FF
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0000
	setvar 0x8006, 0x0004
	@ event command: special
	special CallFrontierUtilFunc
	@ event command: special
	special LoadPlayerParty
	@ event command: warp
	warp MAP_ID_FALLARBOR_TOWN_BATTLE_TENT_LOBBY, 0xFF, 0x0006, 0x0006
	.byte 0x27
FallarborTown_BattleTentBattleRoom_EventScript_DefeatedOpponent: @ 0x081F5A1D
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0002, FallarborTown_BattleTentBattleRoom_Movement_AttendantJump
	playse 0x0014
	waitse
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, BattleFrontier_BattleArenaBattleRoom_Text_WinnerIsPlayer
	callstd 0x04
	closemessage
	setvar 0x8004, 0x0001
	setvar 0x8005, 0x0002
	@ event command: special
	special CallFrontierUtilFunc
	addvar 0x800D, 0x0001
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0002
	copyvar 0x8006, 0x800D
	@ event command: special
	special CallFrontierUtilFunc
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, FallarborTown_BattleTentBattleRoom_EventScript_WarpToLobbyWon
	@ event command: applymovement
	applymovement 0x0003, FallarborTown_BattleTentBattleRoom_Movement_OpponentExit
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: removeobject
	removeobject 0x0003
	@ event command: applymovement
	applymovement 0x0002, FallarborTown_BattleTentBattleRoom_Movement_AttendantApproachPlayer
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x0001, FallarborTown_BattleTentBattleRoom_Movement_PlayerFaceAttendant
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, BattleFrontier_BattleArenaBattleRoom_Text_MonsWillBeRestored
	callstd 0x04
	@ event command: special
	special LoadPlayerParty
	@ event command: special
	special SavePlayerParty
	setvar 0x8004, 0x0003
	setvar 0x8005, 0x0003
	@ event command: special
	special CallFrontierUtilFunc
	playfanfare 0x0170
	waitfanfare
	@ event command: special
	special HealPlayerParty
FallarborTown_BattleTentBattleRoom_EventScript_AskContinueChallenge: @ 0x081F5AAB
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0001
	setvar 0x8005, 0x0002
	@ event command: special
	special CallFrontierUtilFunc
	compare_var_to_value 0x800D, 0x0001
	call_if 0x01, FallarborTown_BattleTentBattleRoom_EventScript_ReadyFor2ndOpponent
	compare_var_to_value 0x800D, 0x0002
	call_if 0x01, FallarborTown_BattleTentBattleRoom_EventScript_ReadyFor3rdOpponent
	multichoice 0x14, 0x06, 0x68, 0x01
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, FallarborTown_BattleTentBattleRoom_EventScript_ContinueChallenge
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, FallarborTown_BattleTentBattleRoom_EventScript_AskPauseChallenge
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, FallarborTown_BattleTentBattleRoom_EventScript_AskRetireChallenge
FallarborTown_BattleTentBattleRoom_EventScript_AskPauseChallenge: @ 0x081F5AF9
	loadword 0x00, BattleFrontier_BattleArenaBattleRoom_Text_SaveAndShutDown
	callstd 0x05
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, FallarborTown_BattleTentBattleRoom_EventScript_AskContinueChallenge
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, FallarborTown_BattleTentBattleRoom_EventScript_PauseChallenge
	compare_var_to_value 0x8000, 0x007F
	goto_if 0x01, FallarborTown_BattleTentBattleRoom_EventScript_AskContinueChallenge
FallarborTown_BattleTentBattleRoom_EventScript_AskRetireChallenge: @ 0x081F5B27
	message BattleFrontier_BattleArenaBattleRoom_Text_RetireFromChallenge
	waitmessage
	multichoicedefault 0x14, 0x08, 0x5E, 0x01, 0x00
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, FallarborTown_BattleTentBattleRoom_EventScript_AskContinueChallenge
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, FallarborTown_BattleTentBattleRoom_EventScript_WarpToLobbyLost
	compare_var_to_value 0x8000, 0x007F
	goto_if 0x01, FallarborTown_BattleTentBattleRoom_EventScript_AskContinueChallenge
FallarborTown_BattleTentBattleRoom_EventScript_ContinueChallenge: @ 0x081F5B59
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	closemessage
	@ event command: applymovement
	applymovement 0x0002, FallarborTown_BattleTentBattleRoom_Movement_AttendantReturnToPos
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x0001, FallarborTown_BattleTentBattleRoom_Movement_PlayerFaceBattle
	@ event command: waitmovement
	waitmovement 0x0000
	goto FallarborTown_BattleTentBattleRoom_EventScript_NextOpponentEnter
	.byte 0x27
FallarborTown_BattleTentBattleRoom_EventScript_WarpToLobbyWon: @ 0x081F5B74
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	delay 0x003C
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0000
	setvar 0x8006, 0x0003
	@ event command: special
	special CallFrontierUtilFunc
	@ event command: special
	special LoadPlayerParty
	@ event command: warp
	warp MAP_ID_FALLARBOR_TOWN_BATTLE_TENT_LOBBY, 0xFF, 0x0006, 0x0006
	.byte 0x27, 0x16, 0x04, 0x80, 0x01, 0x00, 0x16, 0x05, 0x80, 0x01, 0x00, 0x25, 0xED, 0x00, 0x21, 0x0D
	.byte 0x80, 0x0F, 0x27, 0x06, 0x01, 0x34, 0x5A, 0x1F, 0x08, 0x17, 0x0D, 0x80, 0x01, 0x00, 0x16, 0x04
	.byte 0x80, 0x02, 0x00, 0x16, 0x05, 0x80, 0x01, 0x00, 0x19, 0x06, 0x80, 0x0D, 0x80, 0x25, 0xED, 0x00
FallarborTown_BattleTentBattleRoom_EventScript_ReadyFor2ndOpponent: @ 0x081F5BC4
	message BattleFrontier_BattleArenaBattleRoom_Text_ReadyFor2ndOpponent
	waitmessage
	return
FallarborTown_BattleTentBattleRoom_EventScript_ReadyFor3rdOpponent: @ 0x081F5BCB
	message BattleFrontier_BattleArenaBattleRoom_Text_ReadyFor3rdOpponent
	waitmessage
	return
FallarborTown_BattleTentBattleRoom_EventScript_PauseChallenge: @ 0x081F5BD2
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	message BattleFrontier_BattleArenaBattleRoom_Text_SavingPleaseWait
	waitmessage
	setvar 0x8004, 0x0003
	setvar 0x8005, 0x0002
	@ event command: special
	special CallFallarborTentFunction
	playse 0x0037
	waitse
	fadescreen 0x01
	setvar 0x8004, 0x0004
	@ event command: special
	special CallFrontierUtilFunc
	end
FallarborTown_BattleTentBattleRoom_EventScript_ResumeChallenge: @ 0x081F5BF4
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0002, FallarborTown_BattleTentBattleRoom_Movement_AttendantApproachPlayer
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x0001, FallarborTown_BattleTentBattleRoom_Movement_PlayerFaceAttendant
	@ event command: waitmovement
	waitmovement 0x0000
	goto FallarborTown_BattleTentBattleRoom_EventScript_AskContinueChallenge
	.byte 0x02
FallarborTown_BattleTentBattleRoom_Movement_PlayerEnter: @ 0x081F5C0E
	@ object movement sequence
	walk_up
	walk_up
	walk_up
	walk_in_place_fastest_right
	step_end
FallarborTown_BattleTentBattleRoom_Movement_PlayerFaceBattle: @ 0x081F5C13
	@ object movement sequence
	walk_in_place_fastest_right
	step_end
FallarborTown_BattleTentBattleRoom_Movement_PlayerFaceAttendant: @ 0x081F5C15
	@ object movement sequence
	walk_in_place_fastest_left
	step_end
FallarborTown_BattleTentBattleRoom_Movement_OpponentEnter: @ 0x081F5C17
	@ ANALYSIS: SEMANTIC_NUMERIC_MOVEMENT
	@ Object-movement command bytecode/sequence; numeric bytes are movement commands and terminators.
	@ object movement sequence
	walk_down
	walk_down
	walk_down
	walk_down
	walk_in_place_fastest_left
	step_end
	.globl FallarborTown_BattleTentBattleRoom_Movement_OpponentStepForward
FallarborTown_BattleTentBattleRoom_Movement_OpponentStepForward: @ 0x081F5C1D
	.byte 0x0A, 0xFE
FallarborTown_BattleTentBattleRoom_Movement_OpponentExit: @ 0x081F5C1F
	@ object movement sequence
	walk_up
	walk_up
	walk_up
	walk_up
	step_end
FallarborTown_BattleTentBattleRoom_Movement_AttendantJump: @ 0x081F5C24
	@ object movement sequence
	disable_jump_landing_ground_effect
	jump_in_place_down
	step_end
FallarborTown_BattleTentBattleRoom_Movement_AttendantApproachPlayer: @ 0x081F5C27
	@ object movement sequence
	walk_down
	walk_down
	walk_down
	walk_in_place_fastest_right
	step_end
FallarborTown_BattleTentBattleRoom_Movement_AttendantReturnToPos: @ 0x081F5C2C
	@ object movement sequence
	walk_up
	walk_up
	walk_up
	walk_in_place_fastest_down
	step_end
gMapScriptConditionTable_FallarborTown_BattleTentBattleRoom_OnWarpIntoMap: @ 0x081F5C31
	@ conditional map script table
	.2byte 0x4001, 0x0000
	.4byte FallarborTown_BattleTentBattleRoom_EventScript_SetUpObjects
	.2byte 0
FallarborTown_BattleTentBattleRoom_EventScript_SetUpObjects: @ 0x081F5C3B
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: hideobjectat
	hideobjectat 0x00FF, MAP_ID_FALLARBOR_TOWN_BATTLE_TENT_BATTLE_ROOM
	@ event command: hideobjectat
	hideobjectat 0x0001, MAP_ID_FALLARBOR_TOWN_BATTLE_TENT_BATTLE_ROOM
	@ event command: removeobject
	removeobject 0x0003
	setvar 0x4001, 0x0001
	end
gMapScriptDispatch_FallarborTown_PokemonCenter_1F_OnTransition_OnResume: @ 0x081F5C4E
	@ map script dispatch table
	.byte 0x03
	.4byte FallarborTown_PokemonCenter_1F_OnTransition
	.byte 0x05
	.4byte CableClub_MapScript_InitUnionRoom
	.byte 0
FallarborTown_PokemonCenter_1F_OnTransition: @ 0x081F5C59
	setrespawn 0x0011
	call 0x08242978
	end
.globl FallarborTown_PokemonCenter_1F_EventScript_Nurse
FallarborTown_PokemonCenter_1F_EventScript_Nurse: @ 0x081F5C62
	setvar 0x800B, 0x0001
	call 0x082429B8
	waitmessage
	waitbuttonpress
	release
	end
.globl FallarborTown_PokemonCenter_1F_EventScript_Girl
FallarborTown_PokemonCenter_1F_EventScript_Girl: @ 0x081F5C70
	loadword 0x00, FallarborTown_PokemonCenter_1F_Text_Girl
	callstd 0x02
	end
.globl FallarborTown_PokemonCenter_1F_EventScript_ExpertM
FallarborTown_PokemonCenter_1F_EventScript_ExpertM: @ 0x081F5C79
	loadword 0x00, FallarborTown_PokemonCenter_1F_Text_ExpertM
	callstd 0x02
	end
.globl FallarborTown_PokemonCenter_1F_EventScript_Lanette
FallarborTown_PokemonCenter_1F_EventScript_Lanette: @ 0x081F5C82
	lock
	faceplayer
	loadword 0x00, FallarborTown_PokemonCenter_1F_Text_Lanette
	callstd 0x04
	closemessage
	copyvar 0x8000, 0x800C
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, FallarborTown_PokemonCenter_1F_EventScript_LanetteExitNorth
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, FallarborTown_PokemonCenter_1F_EventScript_LanetteExitWest
	end
FallarborTown_PokemonCenter_1F_EventScript_LanetteExitNorth: @ 0x081F5CA9
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0004, FallarborTown_PokemonCenter_1F_Movement_LanetteExitNorth
	@ event command: waitmovement
	waitmovement 0x0000
	goto FallarborTown_PokemonCenter_1F_EventScript_LanetteExited
	.byte 0x02
FallarborTown_PokemonCenter_1F_EventScript_LanetteExitWest: @ 0x081F5CB9
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0004, FallarborTown_PokemonCenter_1F_Movement_LanetteExitWest
	@ event command: waitmovement
	waitmovement 0x0000
	goto FallarborTown_PokemonCenter_1F_EventScript_LanetteExited
	.byte 0x02
FallarborTown_PokemonCenter_1F_EventScript_LanetteExited: @ 0x081F5CC9
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	playse 0x0012
	@ event command: removeobject
	removeobject 0x0004
	clearflag 0x0366
	release
	end
FallarborTown_PokemonCenter_1F_Movement_LanetteExitNorth: @ 0x081F5CD4
	@ object movement sequence
	walk_right
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	delay_8
	step_end
FallarborTown_PokemonCenter_1F_Movement_LanetteExitWest: @ 0x081F5CE1
	@ object movement sequence
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	delay_8
	step_end
FallarborTown_PokemonCenter_1F_Text_Lanette: @ 0x081F5CEC
	.string "あなたは……?\p{PLAYER}{KUN}　というのですか\nあなた　トレーナー　なんですね\pということは　あたしの　つくった\nあずかりシステム　つかってますね?\pだって　つかいたいから\nパソコンの　まえに　いる　あたしに\lはなしかけてきた　という　わけですよね\lかんたんな　すいり　です\pあっ　あたし　マユミ　といいます\pあずかりシステムを　つかっている\nトレーナーに　あえて　すごく　うれしいです\pよかったら　あたしの　いえにも\nあそびに　きてください\l114ばんどうろに　ありますから{EOS}"
FallarborTown_PokemonCenter_1F_Text_Girl: @ 0x081F5DD8
	.string "おおむかしの　ポケモンって\nどんな　すがた　だったのかしら?\pこの　まちの　はずれにいる\nかせきマニアなら　おしえてくれるかも{EOS}"
FallarborTown_PokemonCenter_1F_Text_ExpertM: @ 0x081F5E18
	.string "この　ハジツゲの　はたけ　ではな\nかざんばいの　なかでも　そだつような\lじょうぶな　きの　なえを　うえてるんじゃ{EOS}"
	.byte 0x02, 0x39, 0x69, 0x24, 0x08, 0x04, 0x6A, 0x68, 0x24, 0x08, 0x01, 0xBC, 0x68, 0x24, 0x08, 0x03
	.byte 0xCD, 0x67, 0x24, 0x08, 0x00, 0x04, 0xB2, 0x6B, 0x24, 0x08, 0x02, 0x04, 0xAD, 0x6D, 0x24, 0x08
	.byte 0x02, 0x04, 0xD6, 0x6E, 0x24, 0x08, 0x02, 0x00
.globl FallarborTown_CozmosHouse_EventScript_ProfCozmo
FallarborTown_CozmosHouse_EventScript_ProfCozmo: @ 0x081F5E79
	lock
	faceplayer
	checkflag 0x00E5
	goto_if 0x01, FallarborTown_CozmosHouse_EventScript_GaveMeteorite
	checkitem 0x0118, 0x0001
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, FallarborTown_CozmosHouse_EventScript_PlayerHasMeteorite
	loadword 0x00, FallarborTown_CozmosHouse_Text_ProfCozmo
	callstd 0x04
	release
	end
FallarborTown_CozmosHouse_EventScript_PlayerHasMeteorite: @ 0x081F5E9E
	checkflag 0x0002
	call_if 0x00, FallarborTown_CozmosHouse_EventScript_NoticeMeteorite
	checkflag 0x0002
	call_if 0x01, FallarborTown_CozmosHouse_EventScript_AskForMeteorite
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, FallarborTown_CozmosHouse_EventScript_DeclineGiveMeteorite
	loadword 0x00, FallarborTown_CozmosHouse_Text_CozmoGiveTMReward
	callstd 0x04
	setorcopyvar 0x8000, 0x013B
	setorcopyvar 0x8001, 0x0001
	callstd 0x00
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, 0x082430E0
	setvar 0x8004, 0x0118
	call 0x08243467
	setflag 0x00E5
	loadword 0x00, FallarborTown_CozmosHouse_Text_GaveMeteorite
	callstd 0x04
	release
	end
FallarborTown_CozmosHouse_EventScript_NoticeMeteorite: @ 0x081F5EF1
	loadword 0x00, FallarborTown_CozmosHouse_Text_ProfCozmo
	callstd 0x04
	loadword 0x00, FallarborTown_CozmosHouse_Text_NoticeMeteorite
	callstd 0x05
	return
FallarborTown_CozmosHouse_EventScript_AskForMeteorite: @ 0x081F5F02
	loadword 0x00, FallarborTown_CozmosHouse_Text_AskForMeteorite
	callstd 0x05
	return
FallarborTown_CozmosHouse_EventScript_DeclineGiveMeteorite: @ 0x081F5F0B
	setflag 0x0002
	loadword 0x00, FallarborTown_CozmosHouse_Text_DeclineGiveMeteorite
	callstd 0x04
	release
	end
FallarborTown_CozmosHouse_EventScript_GaveMeteorite: @ 0x081F5F18
	loadword 0x00, FallarborTown_CozmosHouse_Text_GaveMeteorite
	callstd 0x04
	release
	end
.globl FallarborTown_CozmosHouse_EventScript_CozmosWife
FallarborTown_CozmosHouse_EventScript_CozmosWife: @ 0x081F5F22
	lock
	faceplayer
	checkflag 0x00E5
	goto_if 0x01, FallarborTown_CozmosHouse_EventScript_CozmoIsHappy
	checkflag 0x008B
	goto_if 0x01, FallarborTown_CozmosHouse_EventScript_CozmoIsSad
	loadword 0x00, FallarborTown_CozmosHouse_Text_CozmosWife
	callstd 0x04
	release
	end
FallarborTown_CozmosHouse_EventScript_CozmoIsSad: @ 0x081F5F40
	loadword 0x00, FallarborTown_CozmosHouse_Text_CozmoIsSad
	callstd 0x04
	release
	end
FallarborTown_CozmosHouse_EventScript_CozmoIsHappy: @ 0x081F5F4A
	loadword 0x00, FallarborTown_CozmosHouse_Text_CozmoIsHappy
	callstd 0x04
	release
	end
FallarborTown_CozmosHouse_Text_ProfCozmo: @ 0x081F5F54
	.string "ソライシ“ああ……\nマグマだんに　だまされたからと　いって\lいんせきが　てに　はいる　ばしょを\lおしえてしまったら　だめ　だなあ……\pりゅうせいのたき　の　いんせき\nもう　ぼくの　モノには　ならないよな……{EOS}"
FallarborTown_CozmosHouse_Text_NoticeMeteorite: @ 0x081F5FBC
	.string "おお!　ええ?\pそれは……\pもしかして　もしかすると……\pマグマだんが　りゅうせいのたき　から\nもっていった　いんせき　ですか……!?\pよかったら　ぼくに　ください!\pただで　とは　いいません\nかわりに　この　わざマシンを\lあげますから……{EOS}"
FallarborTown_CozmosHouse_Text_CozmoGiveTMReward: @ 0x081F6035
	.string "ソライシ“この　わざマシンは\nぼくの　きもちです\lぜひ　つかってください!{EOS}"
FallarborTown_CozmosHouse_Text_GaveMeteorite: @ 0x081F605B
	.string "ソライシ“いやー　すごく　うれしいな\nこれで　ぼくの　けんきゅうも　はかどります!{EOS}"
FallarborTown_CozmosHouse_Text_DeclineGiveMeteorite: @ 0x081F6085
	.string "ソライシ“そんな……\nものすごく　がっかりだよ……{EOS}"
FallarborTown_CozmosHouse_Text_AskForMeteorite: @ 0x081F609F
	.string "ソライシ“その　いんせき……\nよかったら　ぼくに　ください!\pただで　とは　いいません\nかわりに　この　わざマシンを\lあげますから……{EOS}"
FallarborTown_CozmosHouse_Text_CozmosWife: @ 0x081F60E3
	.string "ソライシはかせは\nマグマだんの　ひとと　いっしょに\l114ばん　どうろに　ある\lりゅうせいのたきに　いきましたよ{EOS}"
FallarborTown_CozmosHouse_Text_CozmoIsSad: @ 0x081F611C
	.string "ソライシはかせ……\nあんなに　おちこんで　かわいそう!{EOS}"
FallarborTown_CozmosHouse_Text_CozmoIsHappy: @ 0x081F6138
	.string "ソライシはかせ　ったら\nあんなに　よろこんで　かわいい!{EOS}"
	.byte 0x00
.globl FallarborTown_MoveRelearnersHouse_EventScript_MoveRelearner
FallarborTown_MoveRelearnersHouse_EventScript_MoveRelearner: @ 0x081F6156
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	@ event command: applymovement
	applymovement 0x0001, PetalburgCity_Ext_FacePlayer
	@ event command: waitmovement
	waitmovement 0x0000
	checkflag 0x0001
	goto_if 0x01, FallarborTown_MoveRelearnersHouse_EventScript_AskTeachMove
	loadword 0x00, FallarborTown_MoveRelearnersHouse_Text_MoveRelearner
	callstd 0x04
	setflag 0x0001
	goto FallarborTown_MoveRelearnersHouse_EventScript_AskTeachMove
	.byte 0x02
FallarborTown_MoveRelearnersHouse_EventScript_AskTeachMove: @ 0x081F617B
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	checkitem 0x006F, 0x0001
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, FallarborTown_MoveRelearnersHouse_EventScript_ComeBackWithHeartScale
	loadword 0x00, FallarborTown_MoveRelearnersHouse_Text_AskTeachMove
	callstd 0x05
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, FallarborTown_MoveRelearnersHouse_EventScript_ComeBackWithHeartScale
	goto FallarborTown_MoveRelearnersHouse_EventScript_ChooseMon
	.byte 0x02
FallarborTown_MoveRelearnersHouse_EventScript_ChooseMon: @ 0x081F61A9
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, FallarborTown_MoveRelearnersHouse_Text_ChooseMon
	callstd 0x04
	@ event command: special
	special ChooseMonForMoveRelearner
	waitstate
	compare_var_to_value 0x8004, 0x00FF
	goto_if 0x01, FallarborTown_MoveRelearnersHouse_EventScript_ComeBackWithHeartScale
	@ event command: special
	special IsSelectedMonEgg
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, FallarborTown_MoveRelearnersHouse_EventScript_CantTeachEgg
	compare_var_to_value 0x8005, 0x0000
	goto_if 0x01, FallarborTown_MoveRelearnersHouse_EventScript_NoMoveToTeachMon
	goto FallarborTown_MoveRelearnersHouse_EventScript_ChooseMove
	.byte 0x02
FallarborTown_MoveRelearnersHouse_EventScript_ChooseMove: @ 0x081F61DF
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, FallarborTown_MoveReminder_Text_ChooseMove
	callstd 0x04
	@ event command: special
	special TeachMoveRelearnerMove
	waitstate
	compare_var_to_value 0x8004, 0x0000
	goto_if 0x01, FallarborTown_MoveRelearnersHouse_EventScript_ChooseMon
	loadword 0x00, FallarborTown_MoveReminder_Text_GaveHeartScale
	callstd 0x04
	takeitem 0x006F, 0x0001
	goto FallarborTown_MoveRelearnersHouse_EventScript_ComeBackWithHeartScale
	.byte 0x02
FallarborTown_MoveRelearnersHouse_EventScript_NoMoveToTeachMon: @ 0x081F6209
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, FallarborTown_MoveRelearnersHouse_Text_NoMoveToTeachMon
	callstd 0x04
	goto FallarborTown_MoveRelearnersHouse_EventScript_ChooseMon
	.byte 0x02
FallarborTown_MoveRelearnersHouse_EventScript_CantTeachEgg: @ 0x081F6217
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, FallarborTown_MoveRelearnersHouse_Text_CantTeachEgg
	callstd 0x04
	goto FallarborTown_MoveRelearnersHouse_EventScript_ChooseMon
	.byte 0x02
FallarborTown_MoveRelearnersHouse_EventScript_ComeBackWithHeartScale: @ 0x081F6225
	loadword 0x00, FallarborTown_MoveRelearnersHouse_Text_ComeBackWithHeartScale
	callstd 0x04
	releaseall
	end
FallarborTown_MoveRelearnersHouse_Text_MoveRelearner: @ 0x081F622F
	.string "ぼく　ポケモン　わざマニア\pポケモンが　せいちょうして　おぼえていく\nわざを　すべて　しっていて\lポケモンに　おしえることが　できるんだ!\pぼくが　いま　あつめている\nハートのウロコを　くれたら\lしってる　わざを　おしえてあげるよ!{EOS}"
FallarborTown_MoveRelearnersHouse_Text_AskTeachMove: @ 0x081F62A4
	.string "おおっ!\nそれは　まさしく　ハートのウロコ!\pわざを　おぼえさせたいんだね?{EOS}"
FallarborTown_MoveRelearnersHouse_Text_ChooseMon: @ 0x081F62CB
	.string "どの　ポケモンに　するんだい?{EOS}"
FallarborTown_MoveReminder_Text_ChooseMove: @ 0x081F62DB
	.string "どの　わざに　するんだい?{EOS}"
FallarborTown_MoveRelearnersHouse_Text_NoMoveToTeachMon: @ 0x081F62E9
	.string "ごめんね……\pぼくが　その　ポケモンに\nおしえられる　わざは　ないみたいだよ{EOS}"
FallarborTown_MoveReminder_Text_GaveHeartScale: @ 0x081F6310
	.string "{PLAYER}は　おれいに\nハートのウロコを　1まい　あげた!{EOS}"
FallarborTown_MoveRelearnersHouse_Text_ComeBackWithHeartScale: @ 0x081F632B
	.string "おぼえさせたい　わざが　あったら\nハートのウロコを　もってきてね!{EOS}"
FallarborTown_MoveRelearnersHouse_Text_CantTeachEgg: @ 0x081F634D
	.string "えっ?\nタマゴに　おしえられる　わざは　ないよ{EOS}"
gMapScriptDispatch_VerdanturfTown_BattleTentLobby_OnFrame_OnWarpIntoMap: @ 0x081F6365
	@ map script dispatch table
	.byte 0x02
	.4byte gMapScriptConditionTable_VerdanturfTown_BattleTentLobby_OnFrame
	.byte 0x04
	.4byte gMapScriptConditionTable_VerdanturfTown_BattleTentLobby_OnWarpIntoMap
	.byte 0
gMapScriptConditionTable_VerdanturfTown_BattleTentLobby_OnWarpIntoMap: @ 0x081F6370
	@ conditional map script table
	.2byte 0x4001, 0x0000
	.4byte VerdanturfTown_BattleTentLobby_EventScript_TurnPlayerNorth
	.2byte 0
VerdanturfTown_BattleTentLobby_EventScript_TurnPlayerNorth: @ 0x081F637A
	setvar 0x4001, 0x0001
	turnobject 0x00FF, 0x02
	end
gMapScriptConditionTable_VerdanturfTown_BattleTentLobby_OnFrame: @ 0x081F6384
	@ conditional map script table
	.2byte 0x4000, 0x0000
	.4byte VerdanturfTown_BattleTentLobby_EventScript_GetChallengeStatus
	.2byte 0x4000, 0x0001
	.4byte VerdanturfTown_BattleTentLobby_EventScript_QuitWithoutSaving
	.2byte 0x4000, 0x0002
	.4byte VerdanturfTown_BattleTentLobby_EventScript_ResumeChallenge
	.2byte 0x4000, 0x0003
	.4byte VerdanturfTown_BattleTentLobby_EventScript_WonChallenge
	.2byte 0x4000, 0x0004
	.4byte VerdanturfTown_BattleTentLobby_EventScript_LostChallenge
	.2byte 0
VerdanturfTown_BattleTentLobby_EventScript_GetChallengeStatus: @ 0x081F63AE
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0000
	@ event command: special
	special CallFrontierUtilFunc
	end
VerdanturfTown_BattleTentLobby_EventScript_QuitWithoutSaving: @ 0x081F63B7
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	loadword 0x00, BattleFrontier_BattlePalaceLobby_Text_FailedToSaveBeforeEndingChallenge
	callstd 0x04
	closemessage
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0000
	setvar 0x8006, 0x0000
	@ event command: special
	special CallFrontierUtilFunc
	setvar 0x4000, 0x00FF
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0001
	setvar 0x8006, 0x0000
	@ event command: special
	special CallFrontierUtilFunc
	releaseall
	end
VerdanturfTown_BattleTentLobby_EventScript_WonChallenge: @ 0x081F63EC
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	loadword 0x00, VerdanturfTown_BattleTentLobby_Text_AchievedThreeWinStreak
	callstd 0x04
	message VerdanturfTown_BattleTentLobby_Text_FeatWillBeRecorded
	waitmessage
	setvar 0x8004, 0x0006
	@ event command: special
	special CallVerdanturfTentFunction
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0001
	setvar 0x8006, 0x0000
	@ event command: special
	special CallFrontierUtilFunc
	setvar 0x8004, 0x0005
	setvar 0x8005, 0x0000
	@ event command: special
	special CallVerdanturfTentFunction
	playse 0x0037
	waitse
VerdanturfTown_BattleTentLobby_EventScript_GivePrize: @ 0x081F6426
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, VerdanturfTown_BattleTentLobby_Text_PresentYouWithPrize
	callstd 0x04
	setvar 0x8004, 0x0007
	@ event command: special
	special CallVerdanturfTentFunction
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, VerdanturfTown_BattleTentLobby_EventScript_NoRoomForPrize
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0000
	setvar 0x8006, 0x0000
	@ event command: special
	special CallFrontierUtilFunc
	message BattleFrontier_BattleArenaLobby_Text_ReceivedPrize_Copy_Data
	waitmessage
	playfanfare 0x0172
	waitfanfare
	loadword 0x00, VerdanturfTown_BattleTentLobby_Text_ReturnFortified_Copy_Rom_2750A3
	callstd 0x04
	closemessage
	setvar 0x4000, 0x00FF
	releaseall
	end
VerdanturfTown_BattleTentLobby_EventScript_NoRoomForPrize: @ 0x081F6472
	loadword 0x00, BattleFrontier_BattlePalaceLobby_Text_NoSpaceForPrize
	callstd 0x04
	waitmessage
	closemessage
	setvar 0x4000, 0x00FF
	releaseall
	end
VerdanturfTown_BattleTentLobby_EventScript_PrizeWaiting: @ 0x081F6483
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	loadword 0x00, VerdanturfTown_BattleTentLobby_Text_AchievedThreeWinStreak
	callstd 0x04
	goto VerdanturfTown_BattleTentLobby_EventScript_GivePrize
	.byte 0x02
VerdanturfTown_BattleTentLobby_EventScript_LostChallenge: @ 0x081F6492
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	message VerdanturfTown_BattleTentLobby_Text_ResultsWillBeRecorded
	waitmessage
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0001
	setvar 0x8006, 0x0000
	@ event command: special
	special CallFrontierUtilFunc
	setvar 0x8004, 0x0005
	setvar 0x8005, 0x0000
	@ event command: special
	special CallVerdanturfTentFunction
	playse 0x0037
	waitse
	loadword 0x00, VerdanturfTown_BattleTentLobby_Text_ReturnFortified_Copy_Rom_2750A3
	callstd 0x04
	closemessage
	setvar 0x4000, 0x00FF
	releaseall
	end
VerdanturfTown_BattleTentLobby_EventScript_ResumeChallenge: @ 0x081F64CC
	lockall
	loadword 0x00, BattleFrontier_BattlePalaceLobby_Text_WeHaveBeenWaiting
	callstd 0x04
	message BattleFrontier_BattlePalaceLobby_Text_MustSaveBeforeChallenge
	waitmessage
	setvar 0x8004, 0x0005
	setvar 0x8005, 0x0001
	@ event command: special
	special CallVerdanturfTentFunction
	playse 0x0037
	waitse
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0003
	setvar 0x8006, 0x0000
	@ event command: special
	special CallFrontierUtilFunc
	setvar 0x4000, 0x00FF
	goto VerdanturfTown_BattleTentLobby_EventScript_EnterChallenge
.globl VerdanturfTown_BattleTentLobby_EventScript_Attendant
VerdanturfTown_BattleTentLobby_EventScript_Attendant: @ 0x081F6508
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lock
	faceplayer
	setvar 0x8004, 0x0001
	@ event command: special
	special CallVerdanturfTentFunction
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x05, VerdanturfTown_BattleTentLobby_EventScript_PrizeWaiting
	@ event command: special
	special SavePlayerParty
	loadword 0x00, VerdanturfTown_BattleTentLobby_Text_WelcomeToBattleTent
	callstd 0x04
VerdanturfTown_BattleTentLobby_EventScript_AskEnterChallenge: @ 0x081F6528
	message VerdanturfTown_BattleTentLobby_Text_TakeChallenge
	waitmessage
	multichoice 0x11, 0x06, 0x17, 0x00
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, VerdanturfTown_BattleTentLobby_EventScript_TryEnterChallenge
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, VerdanturfTown_BattleTentLobby_EventScript_ExplainChallenge
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, VerdanturfTown_BattleTentLobby_EventScript_CancelChallenge
	compare_var_to_value 0x8000, 0x007F
	goto_if 0x01, VerdanturfTown_BattleTentLobby_EventScript_CancelChallenge
VerdanturfTown_BattleTentLobby_EventScript_TryEnterChallenge: @ 0x081F6564
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x40CF, 0x0002
	setvar 0x40CE, 0x0000
	setvar 0x800D, 0x0002
	setvar 0x8004, 0x000F
	@ event command: special
	special CallFrontierUtilFunc
	compare_var_to_value 0x8004, 0x0001
	goto_if 0x01, VerdanturfTown_BattleTentLobby_EventScript_NotEnoughValidMons
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0001
	setvar 0x8006, 0x0002
	@ event command: special
	special CallFrontierUtilFunc
	loadword 0x00, VerdanturfTown_BattleTentLobby_Text_SelectThreeMons_Copy_Rom_27522E
	callstd 0x04
	fadescreen 0x01
	setvar 0x8004, 0x0001
	setvar 0x8005, 0x0003
	@ event command: special
	special ChoosePartyForBattleFrontier
	waitstate
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, VerdanturfTown_BattleTentLobby_EventScript_LoadPartyCancelChallenge
	loadword 0x00, VerdanturfTown_BattleTentLobby_Text_SaveBeforeChallenge
	callstd 0x05
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, VerdanturfTown_BattleTentLobby_EventScript_LoadPartyCancelChallenge
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, VerdanturfTown_BattleTentLobby_EventScript_SaveBeforeChallenge
	compare_var_to_value 0x8000, 0x007F
	goto_if 0x01, VerdanturfTown_BattleTentLobby_EventScript_LoadPartyCancelChallenge
VerdanturfTown_BattleTentLobby_EventScript_SaveBeforeChallenge: @ 0x081F65E9
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x4000, 0x0000
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0004
	@ event command: special
	special CallFrontierUtilFunc
	setvar 0x8004, 0x0000
	@ event command: special
	special CallVerdanturfTentFunction
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0000
	setvar 0x8006, 0x0001
	@ event command: special
	special CallFrontierUtilFunc
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0003
	setvar 0x8006, 0x0000
	@ event command: special
	special CallFrontierUtilFunc
	@ event command: special
	special LoadPlayerParty
	closemessage
	delay 0x0002
	call 0x082423E9
	setvar 0x4000, 0x00FF
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, VerdanturfTown_BattleTentLobby_EventScript_CancelChallengeSaveFailed
VerdanturfTown_BattleTentLobby_EventScript_EnterChallenge: @ 0x081F6643
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special SavePlayerParty
	setvar 0x8004, 0x0003
	setvar 0x8005, 0x0003
	@ event command: special
	special CallFrontierUtilFunc
	loadword 0x00, VerdanturfTown_BattleTentLobby_Text_NowFollowMe_Copy_Rom_27526A
	callstd 0x04
	closemessage
	call VerdanturfTown_BattleTentLobby_EventScript_WalkToDoor
	@ event command: warp
	warp MAP_ID_VERDANTURF_TOWN_BATTLE_TENT_CORRIDOR, 0xFF, 0x0002, 0x0007
	.byte 0x16, 0x00, 0x40, 0x00, 0x00, 0x27, 0x02
VerdanturfTown_BattleTentLobby_EventScript_ExplainChallenge: @ 0x081F6670
	loadword 0x00, VerdanturfTown_BattleTentLobby_Text_ExplainVerdanturfTent
	callstd 0x04
	goto VerdanturfTown_BattleTentLobby_EventScript_AskEnterChallenge
VerdanturfTown_BattleTentLobby_EventScript_NotEnoughValidMons: @ 0x081F667D
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, VerdanturfTown_BattleTentLobby_EventScript_NotEnoughValidMonsLv50
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, VerdanturfTown_BattleTentLobby_EventScript_NotEnoughValidMonsLvOpen
VerdanturfTown_BattleTentLobby_EventScript_NotEnoughValidMonsLv50: @ 0x081F6698
	loadword 0x00, VerdanturfTown_BattleTentLobby_Text_NotEnoughValidMonsLv50
	callstd 0x04
	goto VerdanturfTown_BattleTentLobby_EventScript_EndCancelChallenge
VerdanturfTown_BattleTentLobby_EventScript_NotEnoughValidMonsLvOpen: @ 0x081F66A5
	loadword 0x00, VerdanturfTown_BattleTentLobby_Text_NotEnoughValidMonsLvOpen
	callstd 0x04
	goto VerdanturfTown_BattleTentLobby_EventScript_EndCancelChallenge
VerdanturfTown_BattleTentLobby_EventScript_CancelChallengeSaveFailed: @ 0x081F66B2
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0000
	setvar 0x8006, 0x0000
	@ event command: special
	special CallFrontierUtilFunc
	goto VerdanturfTown_BattleTentLobby_EventScript_CancelChallenge
VerdanturfTown_BattleTentLobby_EventScript_LoadPartyCancelChallenge: @ 0x081F66C9
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special LoadPlayerParty
VerdanturfTown_BattleTentLobby_EventScript_CancelChallenge: @ 0x081F66CC
	loadword 0x00, VerdanturfTown_BattleTentLobby_Text_ReturnFortified_Copy_Rom_2750A3
	callstd 0x04
VerdanturfTown_BattleTentLobby_EventScript_EndCancelChallenge: @ 0x081F66D4
	release
	end
VerdanturfTown_BattleTentLobby_EventScript_WalkToDoor: @ 0x081F66D6
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0001, VerdanturfTown_BattleTentLobby_Movement_WalkToDoor
	@ event command: applymovement
	applymovement 0x00FF, VerdanturfTown_BattleTentLobby_Movement_WalkToDoor
	@ event command: waitmovement
	waitmovement 0x0000
	opendoor 0x0006, 0x0001
	waitdooranim
	@ event command: applymovement
	applymovement 0x0001, VerdanturfTown_BattleTentLobby_Movement_AttendantEnterDoor
	@ event command: applymovement
	applymovement 0x00FF, VerdanturfTown_BattleTentLobby_Movement_PlayerEnterDoor
	@ event command: waitmovement
	waitmovement 0x0000
	closedoor 0x0006, 0x0001
	waitdooranim
	return
VerdanturfTown_BattleTentLobby_Movement_WalkToDoor: @ 0x081F6705
	@ object movement sequence
	walk_up
	walk_up
	walk_up
	step_end
VerdanturfTown_BattleTentLobby_Movement_AttendantEnterDoor: @ 0x081F6709
	@ object movement sequence
	walk_up
	set_invisible
	step_end
VerdanturfTown_BattleTentLobby_Movement_PlayerEnterDoor: @ 0x081F670C
	@ object movement sequence
	walk_up
	walk_up
	set_invisible
	step_end
.globl VerdanturfTown_BattleTentLobby_EventScript_AttractGiver
VerdanturfTown_BattleTentLobby_EventScript_AttractGiver: @ 0x081F6710
	lock
	faceplayer
	checkflag 0x00EB
	goto_if 0x01, VerdanturfTown_BattleTentLobby_EventScript_ReceivedAttract
	loadword 0x00, VerdanturfTown_BattleTentLobby_Text_GiveAttractTM
	callstd 0x04
	setorcopyvar 0x8000, 0x014D
	setorcopyvar 0x8001, 0x0001
	callstd 0x00
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, 0x082430E0
	setflag 0x00EB
	loadword 0x00, VerdanturfTown_BattleTentLobby_Text_ReceivedAttract
	callstd 0x04
	release
	end
VerdanturfTown_BattleTentLobby_EventScript_ReceivedAttract: @ 0x081F6747
	loadword 0x00, VerdanturfTown_BattleTentLobby_Text_ReceivedAttract
	callstd 0x04
	release
	end
.globl VerdanturfTown_BattleTentLobby_EventScript_Boy1
VerdanturfTown_BattleTentLobby_EventScript_Boy1: @ 0x081F6751
	loadword 0x00, VerdanturfTown_BattleTentLobby_Text_Boy1
	callstd 0x02
	end
.globl VerdanturfTown_BattleTentLobby_EventScript_Boy2
VerdanturfTown_BattleTentLobby_EventScript_Boy2: @ 0x081F675A
	lock
	loadword 0x00, VerdanturfTown_BattleTentLobby_Text_Boy2
	callstd 0x04
	release
	end
.globl VerdanturfTown_BattleTentLobby_EventScript_Scott
VerdanturfTown_BattleTentLobby_EventScript_Scott: @ 0x081F6765
	lock
	faceplayer
	checkflag 0x01CC
	goto_if 0x01, VerdanturfTown_BattleTentLobby_EventScript_ScottAlreadySpokenTo
	loadword 0x00, VerdanturfTown_BattleTentLobby_Text_Scott
	callstd 0x04
	addvar 0x40D1, 0x0001
	setflag 0x01CC
	release
	end
VerdanturfTown_BattleTentLobby_EventScript_ScottAlreadySpokenTo: @ 0x081F6782
	loadword 0x00, VerdanturfTown_BattleTentLobby_Text_ScottAlreadySpokenTo
	callstd 0x04
	release
	end
.globl VerdanturfTown_BattleTentLobby_EventScript_LittleBoy
VerdanturfTown_BattleTentLobby_EventScript_LittleBoy: @ 0x081F678C
	lock
	loadword 0x00, VerdanturfTown_BattleTentLobby_Text_LittleBoy
	callstd 0x04
	release
	end
.globl VerdanturfTown_BattleTentLobby_EventScript_RulesBoard
VerdanturfTown_BattleTentLobby_EventScript_RulesBoard: @ 0x081F6797
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	loadword 0x00, VerdanturfTown_BattleTentLobby_Text_RulesAreListed2
	callstd 0x04
	goto VerdanturfTown_BattleTentLobby_EventScript_ReadRulesBoard
	.byte 0x02
VerdanturfTown_BattleTentLobby_EventScript_ReadRulesBoard: @ 0x081F67A6
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	message BattleFrontier_BattleArenaLobby_Text_ReadWhichHeading_Copy_Battle_22AC54
	waitmessage
	setvar 0x8004, 0x000C
	@ event command: special
	special ShowScrollableMultichoice
	waitstate
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, VerdanturfTown_BattleTentLobby_EventScript_RulesLevel
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, VerdanturfTown_BattleTentLobby_EventScript_RulesBasics
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, VerdanturfTown_BattleTentLobby_EventScript_RulesNature
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, VerdanturfTown_BattleTentLobby_EventScript_RulesMoves
	compare_var_to_value 0x8000, 0x0004
	goto_if 0x01, VerdanturfTown_BattleTentLobby_EventScript_RulesUnderpowered
	compare_var_to_value 0x8000, 0x0005
	goto_if 0x01, VerdanturfTown_BattleTentLobby_EventScript_RulesWhenInDanger
	compare_var_to_value 0x8000, 0x0006
	goto_if 0x01, VerdanturfTown_BattleTentLobby_EventScript_ExitRules
	compare_var_to_value 0x8000, 0x007F
	goto_if 0x01, VerdanturfTown_BattleTentLobby_EventScript_ExitRules
	end
VerdanturfTown_BattleTentLobby_EventScript_RulesLevel: @ 0x081F6813
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BattleTentLobby_Text_ExplainLevelRules
	callstd 0x04
	goto VerdanturfTown_BattleTentLobby_EventScript_ReadRulesBoard
	.byte 0x02
VerdanturfTown_BattleTentLobby_EventScript_RulesBasics: @ 0x081F6821
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BattleFrontier_BattlePalaceLobby_Text_ExplainRulesBasics
	callstd 0x04
	goto VerdanturfTown_BattleTentLobby_EventScript_ReadRulesBoard
	.byte 0x02
VerdanturfTown_BattleTentLobby_EventScript_RulesNature: @ 0x081F682F
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BattleFrontier_BattlePalaceLobby_Text_ExplainRulesNature
	callstd 0x04
	goto VerdanturfTown_BattleTentLobby_EventScript_ReadRulesBoard
	.byte 0x02
VerdanturfTown_BattleTentLobby_EventScript_RulesMoves: @ 0x081F683D
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BattleFrontier_BattlePalaceLobby_Text_ExplainRulesMoves
	callstd 0x04
	goto VerdanturfTown_BattleTentLobby_EventScript_ReadRulesBoard
	.byte 0x02
VerdanturfTown_BattleTentLobby_EventScript_RulesUnderpowered: @ 0x081F684B
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, VerdanturfTown_BattleTentLobby_Text_ExplainUnderpoweredRules_Copy_Rom_22AE0B
	callstd 0x04
	goto VerdanturfTown_BattleTentLobby_EventScript_ReadRulesBoard
	.byte 0x02
VerdanturfTown_BattleTentLobby_EventScript_RulesWhenInDanger: @ 0x081F6859
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, VerdanturfTown_BattleTentLobby_Text_ExplainWhenInDangerRules_Copy_Rom_22AEA7
	callstd 0x04
	goto VerdanturfTown_BattleTentLobby_EventScript_ReadRulesBoard
	.byte 0x02
VerdanturfTown_BattleTentLobby_EventScript_ExitRules: @ 0x081F6867
	releaseall
	end
VerdanturfTown_BattleTentLobby_Text_Boy2: @ 0x081F6869
	.string "どんなに　つよい　ポケモンも\nきらいな　わざは　できるだけ\lつかいたく　ない　みたい\pたとえば　おとなしい　せいかくの\nポケモンは　あいてを　いため　つけたり\lするのは　すきじゃ　ない　だろうね\pきっと　じぶんの　ちからを　はっき　できない\nとき　って　きらいな　わざを　むりに\lだそう　として　しっぱい　してるんだよ{EOS}"
VerdanturfTown_BattleTentLobby_Text_LittleBoy: @ 0x081F6909
	.string "でもでも　ぼくの　おねえちゃん　って\nふだんは　とっても　おとなしい　けど\lおこると　すっごーーーく　こわーーーいよ!\pだから　おとなしい　ポケモン　だって\nおこったら　きっと　こわーーーいよ!!{EOS}"
VerdanturfTown_BattleTentLobby_Text_GiveAttractTM: @ 0x081F696C
	.string "あたしの　ポケモンへの　きもち……\nそれは　まさに　メロメロなのよ……\pあら　へんなところ　みられちゃった\pまあ　いいわ\nあなたの　ポケモンに\lこの　わざマシンは　いかが?{EOS}"
VerdanturfTown_BattleTentLobby_Text_ReceivedAttract: @ 0x081F69C3
	.string "ポケモンの　あたしへの　きもちも……\nやっぱり　メロメロに　ちがいないわ!\pだって　あたしの　おもう　とおりに\nたたかって　くれるもの!{EOS}"
VerdanturfTown_BattleTentLobby_Text_Boy1: @ 0x081F6A08
	.string "きみの　ポケモンには\nどんなわざを　もたせて　いるんだい?\pやっぱり　じぶんを　かいふくしたり\nぼうぎょを　あげたり　するわざが　あると\lゆうり　だと　おもうんだよ{EOS}"
VerdanturfTown_BattleTentLobby_Text_Scott: @ 0x081F6A5B
	.string "エニシダ“これは　これは\n{PLAYER}{KUN}　あえると　おもってたよ!\pバトルテント　って　いうのはさ!\nどんな　ルール　だって\lどんな　たたかいかた　だって\lかんけいなく　つよい　トレーナーと\lであえる　ばしょだと　おもうよ!\p{PLAYER}{KUN}も　めいっぱい\nがんばってよ!{EOS}"
VerdanturfTown_BattleTentLobby_Text_ScottAlreadySpokenTo: @ 0x081F6ADD
	.string "エニシダ“どんな　ときにも　つよい\nトレーナーに　あいたくって\lわたしは　ここに　かよって　いるんだよね{EOS}"
gMapScriptDispatch_VerdanturfTown_BattleTentCorridor_OnFrame: @ 0x081F6B12
	@ map script dispatch table
	.byte 0x02
	.4byte gMapScriptConditionTable_VerdanturfTown_BattleTentCorridor_OnFrame
	.byte 0
gMapScriptConditionTable_VerdanturfTown_BattleTentCorridor_OnFrame: @ 0x081F6B18
	@ conditional map script table
	.2byte 0x4000, 0x0000
	.4byte VerdanturfTown_BattleTentCorridor_EventScript_EnterCorridor
	.2byte 0
VerdanturfTown_BattleTentCorridor_EventScript_EnterCorridor: @ 0x081F6B22
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	setvar 0x4000, 0x0001
	@ event command: applymovement
	applymovement 0x0001, VerdanturfTown_BattleTentCorridor_Movement_WalkToDoor
	@ event command: applymovement
	applymovement 0x00FF, VerdanturfTown_BattleTentCorridor_Movement_WalkToDoor
	@ event command: waitmovement
	waitmovement 0x0000
	opendoor 0x0002, 0x0001
	waitdooranim
	@ event command: applymovement
	applymovement 0x0001, VerdanturfTown_BattleTentCorridor_Movement_PlayerEnterDoor + 0x1
	@ event command: applymovement
	applymovement 0x00FF, VerdanturfTown_BattleTentCorridor_Movement_PlayerEnterDoor
	@ event command: waitmovement
	waitmovement 0x0000
	closedoor 0x0002, 0x0001
	waitdooranim
	setvar 0x8006, 0x0000
	@ event command: warp
	warp MAP_ID_VERDANTURF_TOWN_BATTLE_TENT_BATTLE_ROOM, 0xFF, 0x0006, 0x0005
	.byte 0x27, 0x6B, 0x02
VerdanturfTown_BattleTentCorridor_Movement_WalkToDoor: @ 0x081F6B66
	@ object movement sequence
	walk_up
	walk_up
	walk_up
	walk_up
	step_end
VerdanturfTown_BattleTentCorridor_Movement_PlayerEnterDoor: @ 0x081F6B6B
	@ object movement sequence
	walk_up
	walk_up
	set_invisible
	step_end
VerdanturfTown_ContestHall_Text_ContestAdvice: @ 0x081F6B6F
	.string "きみ　なにコンテストに　でるの?\nひとつ　アドバイス　してあげるよ!\pたとえば　かわいさコンテスト　でも\n1じしんさで　かわいさ　だけが\lみられてる　わけじゃ　ないみたいなんだ\pそだてかたを　くふう　したほうが　いいよ!{EOS}"
VerdanturfTown_ContestHall_Text_RaisedCutePokemon: @ 0x081F6BDE
	.string "ポケモンが　かわいく　なるように\nそだてて　いたんだけど\pコンテストって　かわいらしさも\nきそう　ことが　できるのね!\pだいじに　そだてて　よかった……{EOS}"
VerdanturfTown_ContestHall_Text_AimForAllContestWins: @ 0x081F6C2B
	.string "おれの　ポケモン……\pそりゃあ　もう　かっこよくて\nたくましくて　うつくしくて\lかわいくて　かしこいんだけど　さ\pこうなったら　ぜんぶの　コンテストで\nかたっぱし　から　ゆうしょう　ねらうか!{EOS}"
VerdanturfTown_ContestHall_Text_NormalRankStageSign: @ 0x081F6C8C
	.string "ポケモン　コンテスト\nノーマルランク　ステージ!{EOS}"
gMapScriptDispatch_VerdanturfTown_BattleTentBattleRoom_OnTransition_OnFrame_OnWarpIntoMap: @ 0x081F6CA5
	@ map script dispatch table
	.byte 0x03
	.4byte VerdanturfTown_BattleTentBattleRoom_OnTransition
	.byte 0x02
	.4byte gMapScriptConditionTable_VerdanturfTown_BattleTentBattleRoom_OnFrame
	.byte 0x04
	.4byte gMapScriptConditionTable_VerdanturfTown_BattleTentBattleRoom_OnWarpIntoMap
	.byte 0
VerdanturfTown_BattleTentBattleRoom_OnTransition: @ 0x081F6CB5
	call VerdanturfTown_BattleTentBattleRoom_EventScript_SetPlayerGfx
	end
VerdanturfTown_BattleTentBattleRoom_EventScript_SetPlayerGfx: @ 0x081F6CBB
	checkplayergender
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, VerdanturfTown_BattleTentBattleRoom_EventScript_SetPlayerGfxMale
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, VerdanturfTown_BattleTentBattleRoom_EventScript_SetPlayerGfxFemale
	return
VerdanturfTown_BattleTentBattleRoom_EventScript_SetPlayerGfxMale: @ 0x081F6CD3
	setvar 0x4011, 0x0064
	return
VerdanturfTown_BattleTentBattleRoom_EventScript_SetPlayerGfxFemale: @ 0x081F6CD9
	setvar 0x4011, 0x0069
	return
gMapScriptConditionTable_VerdanturfTown_BattleTentBattleRoom_OnFrame: @ 0x081F6CDF
	@ conditional map script table
	.2byte 0x4000, 0x0000
	.4byte VerdanturfTown_BattleTentBattleRoom_EventScript_EnterRoom
	.2byte 0
VerdanturfTown_BattleTentBattleRoom_EventScript_EnterRoom: @ 0x081F6CE9
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: showobjectat
	showobjectat 0x0001, MAP_ID_VERDANTURF_TOWN_BATTLE_TENT_BATTLE_ROOM
	@ event command: applymovement
	applymovement 0x0001, VerdanturfTown_BattleTentBattleRoom_Movement_PlayerEnter
	@ event command: waitmovement
	waitmovement 0x0000
	setvar 0x8004, 0x0001
	setvar 0x8005, 0x0002
	@ event command: special
	special CallFrontierUtilFunc
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x05, VerdanturfTown_BattleTentBattleRoom_EventScript_AskContinueChallenge
VerdanturfTown_BattleTentBattleRoom_EventScript_NextOpponentEnter: @ 0x081F6D10
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0003
	@ event command: special
	special CallBattleTowerFunc
	@ event command: addobject
	addobject 0x0002
	@ event command: applymovement
	applymovement 0x0002, VerdanturfTown_BattleTentBattleRoom_Movement_OpponentEnter
	@ event command: waitmovement
	waitmovement 0x0000
	setvar 0x8004, 0x0004
	@ event command: special
	special CallVerdanturfTentFunction
	loadword 0x00, gStringVar4
	callstd 0x04
	waitmessage
	call BattleFrontier_BattlePalaceBattleRoom_EventScript_DoPalaceBattle
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, VerdanturfTown_BattleTentBattleRoom_EventScript_DefeatedOpponent
VerdanturfTown_BattleTentBattleRoom_EventScript_WarpToLobbyLost: @ 0x081F6D4B
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0000
	setvar 0x8006, 0x0004
	@ event command: special
	special CallFrontierUtilFunc
	@ event command: special
	special LoadPlayerParty
	@ event command: warp
	warp MAP_ID_VERDANTURF_TOWN_BATTLE_TENT_LOBBY, 0xFF, 0x0006, 0x0006
	.byte 0x27
VerdanturfTown_BattleTentBattleRoom_EventScript_DefeatedOpponent: @ 0x081F6D69
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0001
	setvar 0x8005, 0x0002
	@ event command: special
	special CallFrontierUtilFunc
	addvar 0x800D, 0x0001
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0002
	copyvar 0x8006, 0x800D
	@ event command: special
	special CallFrontierUtilFunc
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, VerdanturfTown_BattleTentBattleRoom_EventScript_WarpToLobbyWon
	@ event command: applymovement
	applymovement 0x0002, VerdanturfTown_BattleTentBattleRoom_Movement_OpponentExit
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: removeobject
	removeobject 0x0002
	@ event command: applymovement
	applymovement 0x0003, PetalburgCity_Ext_WalkInPlaceFasterDown
	@ event command: applymovement
	applymovement 0x0001, PetalburgCity_Ext_WalkInPlaceFasterUp
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, BattleFrontier_BattlePalaceBattleRoom_Text_LetMeRestoreYourMons
	callstd 0x04
	@ event command: special
	special LoadPlayerParty
	@ event command: special
	special SavePlayerParty
	setvar 0x8004, 0x0003
	setvar 0x8005, 0x0003
	@ event command: special
	special CallFrontierUtilFunc
	playfanfare 0x0170
	waitfanfare
	@ event command: special
	special HealPlayerParty
VerdanturfTown_BattleTentBattleRoom_EventScript_AskContinueChallenge: @ 0x081F6DDD
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0001
	setvar 0x8005, 0x0002
	@ event command: special
	special CallFrontierUtilFunc
	compare_var_to_value 0x800D, 0x0001
	call_if 0x01, VerdanturfTown_BattleTentBattleRoom_EventScript_ReadyFor2ndOpponent
	compare_var_to_value 0x800D, 0x0002
	call_if 0x01, VerdanturfTown_BattleTentBattleRoom_EventScript_ReadyFor3rdOpponent
	multichoice 0x14, 0x06, 0x68, 0x01
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, VerdanturfTown_BattleTentBattleRoom_EventScript_ContinueChallenge
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, VerdanturfTown_BattleTentBattleRoom_EventScript_AskPauseChallenge
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, VerdanturfTown_BattleTentBattleRoom_EventScript_AskRetireChallenge
VerdanturfTown_BattleTentBattleRoom_EventScript_AskPauseChallenge: @ 0x081F6E2B
	loadword 0x00, BattleFrontier_BattlePalaceBattleRoom_Text_SaveAndQuitGame
	callstd 0x05
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, VerdanturfTown_BattleTentBattleRoom_EventScript_AskContinueChallenge
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, VerdanturfTown_BattleTentBattleRoom_EventScript_PauseChallenge
	compare_var_to_value 0x8000, 0x007F
	goto_if 0x01, VerdanturfTown_BattleTentBattleRoom_EventScript_AskContinueChallenge
VerdanturfTown_BattleTentBattleRoom_EventScript_AskRetireChallenge: @ 0x081F6E59
	message BattleFrontier_BattlePalaceBattleRoom_Text_WishToQuitChallenge
	waitmessage
	multichoicedefault 0x14, 0x08, 0x5E, 0x01, 0x00
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, VerdanturfTown_BattleTentBattleRoom_EventScript_AskContinueChallenge
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, VerdanturfTown_BattleTentBattleRoom_EventScript_WarpToLobbyLost
	compare_var_to_value 0x8000, 0x007F
	goto_if 0x01, VerdanturfTown_BattleTentBattleRoom_EventScript_AskContinueChallenge
VerdanturfTown_BattleTentBattleRoom_EventScript_ContinueChallenge: @ 0x081F6E8B
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0003, PetalburgCity_Ext_WalkInPlaceFasterRight
	@ event command: applymovement
	applymovement 0x0001, PetalburgCity_Ext_WalkInPlaceFasterRight
	@ event command: waitmovement
	waitmovement 0x0000
	closemessage
	goto VerdanturfTown_BattleTentBattleRoom_EventScript_NextOpponentEnter
VerdanturfTown_BattleTentBattleRoom_EventScript_WarpToLobbyWon: @ 0x081F6EA2
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0000
	setvar 0x8006, 0x0003
	@ event command: special
	special CallFrontierUtilFunc
	@ event command: special
	special LoadPlayerParty
	@ event command: warp
	warp MAP_ID_VERDANTURF_TOWN_BATTLE_TENT_LOBBY, 0xFF, 0x0006, 0x0006
	.byte 0x27
VerdanturfTown_BattleTentBattleRoom_EventScript_PauseChallenge: @ 0x081F6EC0
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	message BattleFrontier_BattlePalaceBattleRoom_Text_SavingData
	waitmessage
	setvar 0x8004, 0x0005
	setvar 0x8005, 0x0002
	@ event command: special
	special CallVerdanturfTentFunction
	playse 0x0037
	waitse
	fadescreen 0x01
	setvar 0x8004, 0x0004
	@ event command: special
	special CallFrontierUtilFunc
	end
gMapScriptConditionTable_VerdanturfTown_BattleTentBattleRoom_OnWarpIntoMap: @ 0x081F6EE2
	@ conditional map script table
	.2byte 0x4001, 0x0000
	.4byte VerdanturfTown_BattleTentBattleRoom_EventScript_SetUpObjects
	.2byte 0
VerdanturfTown_BattleTentBattleRoom_EventScript_SetUpObjects: @ 0x081F6EEC
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: hideobjectat
	hideobjectat 0x0001, MAP_ID_VERDANTURF_TOWN_BATTLE_TENT_BATTLE_ROOM
	call VerdanturfTown_BattleTentBattleRoom_EventScript_SetPlayerGfx
	setvar 0x4001, 0x0001
	@ event command: applymovement
	applymovement 0x00FF, VerdanturfTown_BattleTentBattleRoom_Movement_SetInvisible
	@ event command: removeobject
	removeobject 0x0002
	end
VerdanturfTown_BattleTentBattleRoom_EventScript_ReadyFor2ndOpponent: @ 0x081F6F06
	message BattleFrontier_BattlePalaceBattleRoom_Text_PreparedFor2ndOpponent
	waitmessage
	return
VerdanturfTown_BattleTentBattleRoom_EventScript_ReadyFor3rdOpponent: @ 0x081F6F0D
	message BattleFrontier_BattlePalaceBattleRoom_Text_PreparedFor3rdOpponent
	waitmessage
	return
VerdanturfTown_BattleTentBattleRoom_Movement_SetInvisible: @ 0x081F6F14
	@ object movement sequence
	set_invisible
	step_end
VerdanturfTown_BattleTentBattleRoom_Movement_PlayerEnter: @ 0x081F6F16
	@ object movement sequence
	set_visible
	walk_up
	walk_up
	walk_up
	face_right
	step_end
VerdanturfTown_BattleTentBattleRoom_Movement_OpponentEnter: @ 0x081F6F1C
	@ object movement sequence
	walk_down
	walk_down
	walk_down
	walk_down
	face_left
	step_end
VerdanturfTown_BattleTentBattleRoom_Movement_OpponentExit: @ 0x081F6F22
	@ object movement sequence
	walk_up
	walk_up
	walk_up
	walk_up
	step_end
	.byte 0x00
.globl VerdanturfTown_Mart_EventScript_Clerk
VerdanturfTown_Mart_EventScript_Clerk: @ 0x081F6F28
	lock
	faceplayer
	message CommonShop_Text_Welcome
	waitmessage
	pokemart 0x081F6F40
	loadword 0x00, CommonShop_Text_ComeAgain
	callstd 0x04
	release
	end
	.byte 0x00, 0x03, 0x00, 0x08, 0x00, 0x16, 0x00, 0x0E, 0x00, 0x12, 0x00, 0x11, 0x00, 0x0F, 0x00, 0x10
	.byte 0x00, 0x56, 0x00, 0x4F, 0x00, 0x51, 0x00, 0x00, 0x00, 0x6C, 0x02
.globl VerdanturfTown_Mart_EventScript_Boy
VerdanturfTown_Mart_EventScript_Boy: @ 0x081F6F5A
	loadword 0x00, VerdanturfTown_Mart_Text_Boy
	callstd 0x02
	end
.globl VerdanturfTown_Mart_EventScript_ExpertF
VerdanturfTown_Mart_EventScript_ExpertF: @ 0x081F6F63
	loadword 0x00, VerdanturfTown_Mart_Text_ExpertF
	callstd 0x02
	end
.globl VerdanturfTown_Mart_EventScript_Lass
VerdanturfTown_Mart_EventScript_Lass: @ 0x081F6F6C
	loadword 0x00, VerdanturfTown_Mart_Text_Lass
	callstd 0x02
	end
VerdanturfTown_Mart_Text_Boy: @ 0x081F6F75
	.string "ポケモン　しょうぶに\nスペシャルアップは　かかせない!\pたたかいの　ときだけ　とはいえ\nわざの　いりょくが　あがるんだからな!{EOS}"
VerdanturfTown_Mart_Text_ExpertF: @ 0x081F6FB5
	.string "バトルテント　ひっしょう\nこうりゃくぼん　というのは\lうってない　ですねえ……\pやはり　じぶんで\nがんばらないと　ダメなんですねえ{EOS}"
VerdanturfTown_Mart_Text_Lass: @ 0x081F6FF7
	.string "シダケでしか　かえない　ネストボール\nよわい　ポケモンほど　つかまえ　やすくなるの{EOS}"
gMapScriptDispatch_VerdanturfTown_PokemonCenter_1F_OnTransition_OnResume: @ 0x081F7021
	@ map script dispatch table
	.byte 0x03
	.4byte VerdanturfTown_PokemonCenter_1F_OnTransition
	.byte 0x05
	.4byte CableClub_MapScript_InitUnionRoom
	.byte 0
VerdanturfTown_PokemonCenter_1F_OnTransition: @ 0x081F702C
	setrespawn 0x0012
	call 0x08242978
	end
.globl VerdanturfTown_PokemonCenter_1F_EventScript_Nurse
VerdanturfTown_PokemonCenter_1F_EventScript_Nurse: @ 0x081F7035
	setvar 0x800B, 0x0001
	call 0x082429B8
	waitmessage
	waitbuttonpress
	release
	end
.globl VerdanturfTown_PokemonCenter_1F_EventScript_Gentleman
VerdanturfTown_PokemonCenter_1F_EventScript_Gentleman: @ 0x081F7043
	loadword 0x00, VerdanturfTown_PokemonCenter_1F_Text_Gentleman
	callstd 0x02
	end
.globl VerdanturfTown_PokemonCenter_1F_EventScript_ExpertM
VerdanturfTown_PokemonCenter_1F_EventScript_ExpertM: @ 0x081F704C
	loadword 0x00, VerdanturfTown_PokemonCenter_1F_Text_ExpertM
	callstd 0x02
	end
VerdanturfTown_PokemonCenter_1F_Text_Gentleman: @ 0x081F7055
	.string "ポケモンを　しんじられない　ようでは\nいちにんまえ　とは　いえないね\pたたかう　ポケモンたちを\nさいごまで　しんじる　ものだけが\lかちぬく　ことが　できるんだ{EOS}"
VerdanturfTown_PokemonCenter_1F_Text_ExpertM: @ 0x081F70A5
	.string "シダケにくる　りゆうと　いえば\nずばり　バトルテントじゃろ?\pそれとも　だれか　あいたい　ひとでも\nいるのかね?{EOS}"
	.byte 0x02, 0x39, 0x69, 0x24, 0x08, 0x04, 0x6A, 0x68, 0x24, 0x08, 0x01, 0xBC, 0x68, 0x24, 0x08, 0x03
	.byte 0xCD, 0x67, 0x24, 0x08, 0x00, 0x04, 0xB2, 0x6B, 0x24, 0x08, 0x02, 0x04, 0xAD, 0x6D, 0x24, 0x08
	.byte 0x02, 0x04, 0xD6, 0x6E, 0x24, 0x08, 0x02, 0x00
.globl VerdanturfTown_WandasHouse_EventScript_Wally
VerdanturfTown_WandasHouse_EventScript_Wally: @ 0x081F7106
	lock
	faceplayer
	checkflag 0x00C1
	goto_if 0x01, VerdanturfTown_WandasHouse_EventScript_WallyShortSpeech
	loadword 0x00, VerdanturfTown_WandasHouse_Text_Wally
	callstd 0x04
	setflag 0x00C1
	release
	end
VerdanturfTown_WandasHouse_EventScript_WallyShortSpeech: @ 0x081F711E
	loadword 0x00, VerdanturfTown_WandasHouse_Text_WallyShortSpeech
	callstd 0x04
	release
	end
.globl VerdanturfTown_WandasHouse_EventScript_WallysUncle
VerdanturfTown_WandasHouse_EventScript_WallysUncle: @ 0x081F7128
	lock
	faceplayer
	checkflag 0x007E
	goto_if 0x01, VerdanturfTown_WandasHouse_EventScript_WallysUncleEverGrande
	checkflag 0x04F3
	goto_if 0x01, VerdanturfTown_WandasHouse_EventScript_WallysUncleSlippedOff
	loadword 0x00, VerdanturfTown_WandasHouse_Text_WallysUncle
	callstd 0x04
	release
	end
VerdanturfTown_WandasHouse_EventScript_WallysUncleSlippedOff: @ 0x081F7146
	loadword 0x00, VerdanturfTown_WandasHouse_Text_WallysUncleSlippedOff
	callstd 0x04
	release
	end
VerdanturfTown_WandasHouse_EventScript_WallysUncleEverGrande: @ 0x081F7150
	loadword 0x00, VerdanturfTown_WandasHouse_Text_WallysUncleEverGrande
	callstd 0x04
	release
	end
.globl VerdanturfTown_WandasHouse_EventScript_WandasBoyfriend
VerdanturfTown_WandasHouse_EventScript_WandasBoyfriend: @ 0x081F715A
	loadword 0x00, VerdanturfTown_WandasHouse_Text_WandasBoyfriend
	callstd 0x02
	end
.globl VerdanturfTown_WandasHouse_EventScript_Wanda
VerdanturfTown_WandasHouse_EventScript_Wanda: @ 0x081F7163
	lock
	faceplayer
	checkflag 0x04F3
	goto_if 0x01, VerdanturfTown_WandasHouse_EventScript_WandaDontWorry
	checkflag 0x00BE
	goto_if 0x01, VerdanturfTown_WandasHouse_EventScript_MeetWanda
	loadword 0x00, VerdanturfTown_WandasHouse_Text_WallyIsFine
	callstd 0x04
	release
	end
VerdanturfTown_WandasHouse_EventScript_MeetWanda: @ 0x081F7181
	loadword 0x00, VerdanturfTown_WandasHouse_Text_MeetWanda
	callstd 0x04
	release
	end
VerdanturfTown_WandasHouse_EventScript_WandaDontWorry: @ 0x081F718B
	loadword 0x00, VerdanturfTown_WandasHouse_Text_WallyIsFine
	callstd 0x04
	release
	end
.globl VerdanturfTown_WandasHouse_EventScript_WallysAunt
VerdanturfTown_WandasHouse_EventScript_WallysAunt: @ 0x081F7195
	lock
	faceplayer
	checkflag 0x007E
	goto_if 0x01, VerdanturfTown_WandasHouse_EventScript_WallysAuntEverGrande
	checkflag 0x04F3
	goto_if 0x01, VerdanturfTown_WandasHouse_EventScript_WallysAuntAnythingHappened
	checkflag 0x00C7
	goto_if 0x01, VerdanturfTown_WandasHouse_EventScript_WallysAuntTunnelOpen
	loadword 0x00, VerdanturfTown_WandasHouse_Text_WallysAunt
	callstd 0x04
	release
	end
VerdanturfTown_WandasHouse_EventScript_WallysAuntTunnelOpen: @ 0x081F71BC
	loadword 0x00, VerdanturfTown_WandasHouse_Text_WallysAuntTunnelOpen
	callstd 0x04
	release
	end
VerdanturfTown_WandasHouse_EventScript_WallysAuntAnythingHappened: @ 0x081F71C6
	loadword 0x00, VerdanturfTown_WandasHouse_Text_WallysAuntAnythingHappened
	callstd 0x04
	release
	end
VerdanturfTown_WandasHouse_EventScript_WallysAuntEverGrande: @ 0x081F71D0
	loadword 0x00, VerdanturfTown_WandasHouse_Text_WallysAuntEverGrande
	callstd 0x04
	release
	end
VerdanturfTown_WandasHouse_Text_Wally: @ 0x081F71DA
	.string "ミツル“{PLAYER}さんに　まけたけど\nもう　おちこんでないよ\pだって　ラルトスと　いっしょに\nあちこちの　ジムで　うでだめし　して\lすごい　トレーナーに　なるって\lもくひょうが　できたから!\pいつか　{PLAYER}さん　よりも\nつよくなって　もういちど\lポケモンしょうぶを　おねがい　するからね!{EOS}"
VerdanturfTown_WandasHouse_Text_WallyShortSpeech: @ 0x081F7267
	.string "ミツル“いつか　{PLAYER}さん　よりも\nつよくなって　もういちど\lポケモンしょうぶを　おねがい　するからね!{EOS}"
VerdanturfTown_WandasHouse_Text_WallysUncle: @ 0x081F729B
	.string "おじさん“おお!　{PLAYER}{KUN}\nミツルくんは　となりに　いるよ!\pしかし　たいした　もんだね!\pしぜんに　かこまれた　かんきょうが\nミツルくんを　げんきに　させている!\p……いや　もしかすると\nあのこに　きぼうを　あたえて　いるのは\pポケモンなのかも　しれないな……{EOS}"
VerdanturfTown_WandasHouse_Text_WallysUncleSlippedOff: @ 0x081F731F
	.string "ミツルくん……\nいつのまにか　いなくなっちゃった……{EOS}"
VerdanturfTown_WandasHouse_Text_WallysUncleEverGrande: @ 0x081F733A
	.string "おじさん“そうですか……\nあの　ミツルくんが\lひとりで　そんな　とおくまで……\pさすがは　わたしの　おとうとの　むすこだ!{EOS}"
VerdanturfTown_WandasHouse_Text_MeetWanda: @ 0x081F7378
	.string "ミチル“あなたは……?\n……あ　そうか!\pミツルくんが　いってた\n{PLAYER}さんって　あなたの　ことね!\pわたしは　ミツルくんの　いとこ　なの!\pどう?　あのこ　こっちに　きてから\nずいぶん　げんきに　なったでしょう?{EOS}"
VerdanturfTown_WandasHouse_Text_WallyIsFine: @ 0x081F73E3
	.string "ミチル“ミツルくんの　ことなら\nだいじょうぶ!　しんぱい　ないわよ!\pだって　わたしの　いとこ　だし\nなにより　ポケモンが　いっしょ　ですもの!{EOS}"
VerdanturfTown_WandasHouse_Text_WandasBoyfriend: @ 0x081F742C
	.string "きみの　おかげで\nまいにち　かのじょに　あえて\lおれは　ハッピーだよ!{EOS}"
VerdanturfTown_WandasHouse_Text_WallysAunt: @ 0x081F7450
	.string "うちの　むすめの　こいびとは\nずいぶん　じょうねつてきな　ひとでね\pむすめに　あうため　だけに\nひたすら　トンネルを　ほってるってよ!\pむすめも　しんぱい　なのか\nいつも　トンネルに　あしを　はこんでるよ{EOS}"
VerdanturfTown_WandasHouse_Text_WallysAuntTunnelOpen: @ 0x081F74B7
	.string "なんと!　むすめの　こいびと　ときたら\nすでで　トンネルを　ほっていたって!\pそりゃあ　たまげた　もんだ!{EOS}"
VerdanturfTown_WandasHouse_Text_WallysAuntAnythingHappened: @ 0x081F74ED
	.string "ミツルくんに　もしものことが　あったら\nあたしゃ　トウカにいる　ごりょうしんに\lあわせる　かおが　ないよ……{EOS}"
VerdanturfTown_WandasHouse_Text_WallysAuntEverGrande: @ 0x081F7524
	.string "ミツルくんが　サイユウに　いたって!?\pそりゃ　トウカの　ごりょうしんも\nびっくり　するだろうねぇ{EOS}"
	.byte 0x00
.globl VerdanturfTown_FriendshipRatersHouse_EventScript_FriendshipRater
VerdanturfTown_FriendshipRatersHouse_EventScript_FriendshipRater: @ 0x081F7557
	lock
	faceplayer
	loadword 0x00, VerdanturfTown_FriendshipRatersHouse_Text_FriendshipRater
	callstd 0x04
	specialvar 0x800D, GetLeadMonFriendshipScore
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, VerdanturfTown_FriendshipRatersHouse_EventScript_DetestsYou
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, VerdanturfTown_FriendshipRatersHouse_EventScript_VeryWary
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, VerdanturfTown_FriendshipRatersHouse_EventScript_NotUsedToYou
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, VerdanturfTown_FriendshipRatersHouse_EventScript_GettingUsedToYou
	compare_var_to_value 0x8000, 0x0004
	goto_if 0x01, VerdanturfTown_FriendshipRatersHouse_EventScript_LikesYouQuiteALot
	compare_var_to_value 0x8000, 0x0005
	goto_if 0x01, VerdanturfTown_FriendshipRatersHouse_EventScript_VeryHappy
	compare_var_to_value 0x8000, 0x0006
	goto_if 0x01, VerdanturfTown_FriendshipRatersHouse_EventScript_AdoresYou
	release
	end
VerdanturfTown_FriendshipRatersHouse_EventScript_DetestsYou: @ 0x081F75BA
	loadword 0x00, VerdanturfTown_FriendshipRatersHouse_Text_DetestsYou
	callstd 0x04
	release
	end
VerdanturfTown_FriendshipRatersHouse_EventScript_VeryWary: @ 0x081F75C4
	loadword 0x00, VerdanturfTown_FriendshipRatersHouse_Text_VeryWary
	callstd 0x04
	release
	end
VerdanturfTown_FriendshipRatersHouse_EventScript_NotUsedToYou: @ 0x081F75CE
	loadword 0x00, VerdanturfTown_FriendshipRatersHouse_Text_NotUsedToYou
	callstd 0x04
	release
	end
VerdanturfTown_FriendshipRatersHouse_EventScript_GettingUsedToYou: @ 0x081F75D8
	loadword 0x00, VerdanturfTown_FriendshipRatersHouse_Text_GettingUsedToYou
	callstd 0x04
	release
	end
VerdanturfTown_FriendshipRatersHouse_EventScript_LikesYouQuiteALot: @ 0x081F75E2
	loadword 0x00, VerdanturfTown_FriendshipRatersHouse_Text_LikesYouQuiteALot
	callstd 0x04
	release
	end
VerdanturfTown_FriendshipRatersHouse_EventScript_VeryHappy: @ 0x081F75EC
	loadword 0x00, VerdanturfTown_FriendshipRatersHouse_Text_VeryHappy
	callstd 0x04
	release
	end
VerdanturfTown_FriendshipRatersHouse_EventScript_AdoresYou: @ 0x081F75F6
	loadword 0x00, VerdanturfTown_FriendshipRatersHouse_Text_AdoresYou
	callstd 0x04
	release
	end
.globl VerdanturfTown_FriendshipRatersHouse_EventScript_Pikachu
VerdanturfTown_FriendshipRatersHouse_EventScript_Pikachu: @ 0x081F7600
	lock
	faceplayer
	waitse
	playmoncry 0x0019, 0x0000
	loadword 0x00, VerdanturfTown_FriendshipRatersHouse_Text_Pikachu
	callstd 0x04
	waitmoncry
	release
	end
VerdanturfTown_FriendshipRatersHouse_Text_FriendshipRater: @ 0x081F7613
	.string "あなたの　ポケモンが\nどれくらい　なついているか　みてあげる\pあら……\nあなたの　ポケモン{EOS}"
VerdanturfTown_FriendshipRatersHouse_Text_AdoresYou: @ 0x081F7641
	.string "これいじょうは　ない　ってぐらい\nあなたに　なついているわね\lみている　こっちも　しあわせに　なるわ!{EOS}"
VerdanturfTown_FriendshipRatersHouse_Text_VeryHappy: @ 0x081F7675
	.string "なんだか　しあわせそう\nすごく　あなたに　なついているわね{EOS}"
VerdanturfTown_FriendshipRatersHouse_Text_LikesYouQuiteALot: @ 0x081F7693
	.string "かなり　なついているわね\nあなたに　あまえたそうに　しているわよ{EOS}"
VerdanturfTown_FriendshipRatersHouse_Text_GettingUsedToYou: @ 0x081F76B4
	.string "ちょっと　なついてきた　って　かんじ　かな\nあなたのこと　しんじている　みたい{EOS}"
VerdanturfTown_FriendshipRatersHouse_Text_NotUsedToYou: @ 0x081F76DC
	.string "まだ　あなたに　なれていない　ようね\nふつうの　かんけい　って　かんじが　するわ{EOS}"
VerdanturfTown_FriendshipRatersHouse_Text_VeryWary: @ 0x081F7705
	.string "……　なんだか　けいかい　しているみたい\nめつきも　ちょっと　こわいし\lぜんぜん　あなたに　なついていないわ{EOS}"
VerdanturfTown_FriendshipRatersHouse_Text_DetestsYou: @ 0x081F773C
	.string "……　ちょっと　いいづらいんだけど\pあなた　じぶんの　ポケモンに\nそんなに　きらわれていて　だいじょうぶ?{EOS}"
VerdanturfTown_FriendshipRatersHouse_Text_Pikachu: @ 0x081F7772
	.string "ピカチュウ“ピカピカッ!{EOS}"
	.byte 0x00
.globl VerdanturfTown_House_EventScript_Woman1
VerdanturfTown_House_EventScript_Woman1: @ 0x081F7780
	loadword 0x00, VerdanturfTown_House_Text_Woman1
	callstd 0x02
	end
.globl VerdanturfTown_House_EventScript_Woman2
VerdanturfTown_House_EventScript_Woman2: @ 0x081F7789
	loadword 0x00, VerdanturfTown_House_Text_Woman2
	callstd 0x02
	end
VerdanturfTown_House_Text_Woman1: @ 0x081F7792
	.string "とおく　はなれた\nサイユウの　おくちに　ある　という\lポケモン　リーグ\pそこに　あつまるのは\nすごうでの　トレーナー　ばかり　ですって!{EOS}"
VerdanturfTown_House_Text_Woman2: @ 0x081F77D7
	.string "ポケモン　リーグは\nしてんのう　4にん　つづけて\lしょうぶする　という　ルールらしいの!\pとちゅうで　まけたら　ひとりめ　から\nやりなおし　だなんて　きびしいのね!{EOS}"
gMapScriptDispatch_PacifidlogTown_PokemonCenter_1F_OnTransition_OnResume: @ 0x081F782A
	@ map script dispatch table
	.byte 0x03
	.4byte PacifidlogTown_PokemonCenter_1F_OnTransition
	.byte 0x05
	.4byte CableClub_MapScript_InitUnionRoom
	.byte 0
PacifidlogTown_PokemonCenter_1F_OnTransition: @ 0x081F7835
	setrespawn 0x0013
	end
.globl PacifidlogTown_PokemonCenter_1F_EventScript_Nurse
PacifidlogTown_PokemonCenter_1F_EventScript_Nurse: @ 0x081F7839
	setvar 0x800B, 0x0001
	call 0x082429B8
	waitmessage
	waitbuttonpress
	release
	end
.globl PacifidlogTown_PokemonCenter_1F_EventScript_Girl
PacifidlogTown_PokemonCenter_1F_EventScript_Girl: @ 0x081F7847
	loadword 0x00, PacifidlogTown_PokemonCenter_1F_Text_Girl
	callstd 0x02
	end
.globl PacifidlogTown_PokemonCenter_1F_EventScript_Woman
PacifidlogTown_PokemonCenter_1F_EventScript_Woman: @ 0x081F7850
	loadword 0x00, PacifidlogTown_PokemonCenter_1F_Text_Woman
	callstd 0x02
	end
.globl PacifidlogTown_PokemonCenter_1F_EventScript_OldMan
PacifidlogTown_PokemonCenter_1F_EventScript_OldMan: @ 0x081F7859
	loadword 0x00, PacifidlogTown_PokemonCenter_1F_Text_OldMan
	callstd 0x02
	end
PacifidlogTown_PokemonCenter_1F_Text_Girl: @ 0x081F7862
	.string "きみの　トレーナーカードは　なにいろ?\nあたしのは　カッパー　なんだよ!{EOS}"
PacifidlogTown_PokemonCenter_1F_Text_Woman: @ 0x081F7887
	.string "キナギタウンって　サニーゴたちの\nあつまりの　うえに　うかんでいるの\p……なんて　いったら\nあなたは　しんじるかしら?{EOS}"
PacifidlogTown_PokemonCenter_1F_Text_OldMan: @ 0x081F78C3
	.string "キナギで　くらす　ひとびとの　せんぞは\nふねの　うえで　うまれて\lそして　ふねの　うえで　しんだ　という\pなにかを　さがすために\nそんな　いきかたを　していたそうじゃ{EOS}"
	.byte 0x02, 0x39, 0x69, 0x24, 0x08, 0x04, 0x6A, 0x68, 0x24, 0x08, 0x01, 0xBC, 0x68, 0x24, 0x08, 0x03
	.byte 0xCD, 0x67, 0x24, 0x08, 0x00, 0x04, 0xB2, 0x6B, 0x24, 0x08, 0x02, 0x04, 0xAD, 0x6D, 0x24, 0x08
	.byte 0x02, 0x04, 0xD6, 0x6E, 0x24, 0x08, 0x02, 0x00
.globl PacifidlogTown_House1_EventScript_Man
PacifidlogTown_House1_EventScript_Man: @ 0x081F793F
	loadword 0x00, PacifidlogTown_House1_Text_Man
	callstd 0x02
	end
.globl PacifidlogTown_House1_EventScript_Woman
PacifidlogTown_House1_EventScript_Woman: @ 0x081F7948
	loadword 0x00, PacifidlogTown_House1_Text_Woman
	callstd 0x02
	end
PacifidlogTown_House1_Text_Man: @ 0x081F7951
	.string "ホウエンちほう　には\nいわ……　こおり……　はがね……\pそれぞれの　ちからを　つかさどる\n3びきの　ポケモンが\lそれぞれ　どこかの　どうくつに　いる……\pおれ　ちいさな　ころに\nそんな　はなしを　きいたことが　あるよ{EOS}"
PacifidlogTown_House1_Text_Woman: @ 0x081F79BE
	.string "‘むっつの　てんが\n　みっつの　とびらを　あける’\pおじいちゃんが　よく　いっていたけど\nいまだに　なんのことだか　わからないわ{EOS}"
	.byte 0x00
.globl PacifidlogTown_House2_EventScript_FanClubYoungerBrother
PacifidlogTown_House2_EventScript_FanClubYoungerBrother: @ 0x081F7A00
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lock
	faceplayer
	dotimebasedevents
	call PacifidlogTown_House2_EventScript_UpdateFanClubTMFlag
	checkflag 0x012B
	goto_if 0x01, PacifidlogTown_House2_EventScript_ComeBackInXDays
	checkflag 0x012C
	call_if 0x01, PacifidlogTown_House2_EventScript_MonAssessment
	checkflag 0x012C
	call_if 0x00, PacifidlogTown_House2_EventScript_FirstMonAssessment
	setflag 0x012C
	specialvar 0x800D, GetLeadMonFriendshipScore
	compare_var_to_value 0x800D, 0x0004
	goto_if 0x04, PacifidlogTown_House2_EventScript_GiveReturn
	specialvar 0x800D, GetLeadMonFriendshipScore
	compare_var_to_value 0x800D, 0x0002
	goto_if 0x04, PacifidlogTown_House2_EventScript_PutInEffort
	goto PacifidlogTown_House2_EventScript_GiveFrustration
	.byte 0x02
PacifidlogTown_House2_EventScript_UpdateFanClubTMFlag: @ 0x081F7A4C
	checkflag 0x012B
	goto_if 0x00, 0x08244178
	specialvar 0x800D, GetDaysUntilPacifidlogTMAvailable
	compare_var_to_value 0x800D, 0x0000
	call_if 0x01, PacifidlogTown_House2_EventScript_ClearReceivedFanClubTM
	return
PacifidlogTown_House2_EventScript_MonAssessment: @ 0x081F7A66
	loadword 0x00, PacifidlogTown_House2_Text_MonAssessment
	callstd 0x04
	return
PacifidlogTown_House2_EventScript_FirstMonAssessment: @ 0x081F7A6F
	loadword 0x00, SlateportCity_PokemonFanClub_Text_ChairmansBrotherIntro
	callstd 0x04
	loadword 0x00, PacifidlogTown_House2_Text_MonAssessment
	callstd 0x04
	return
PacifidlogTown_House2_EventScript_ClearReceivedFanClubTM: @ 0x081F7A80
	clearflag 0x012B
	return
PacifidlogTown_House2_EventScript_GiveReturn: @ 0x081F7A84
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, SlateportCity_PokemonFanClub_Text_GiveReturnTM
	callstd 0x04
	setorcopyvar 0x8000, 0x013B
	setorcopyvar 0x8001, 0x0001
	callstd 0x00
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, 0x082430E0
	setflag 0x012B
	@ event command: special
	special SetPacifidlogTMReceivedDay
	loadword 0x00, SlateportCity_PokemonFanClub_Text_ExplainFriendshipMoves
	callstd 0x04
	release
	end
PacifidlogTown_House2_EventScript_PutInEffort: @ 0x081F7AB3
	loadword 0x00, PacifidlogTown_House2_Text_PutInEffort
	callstd 0x04
	release
	end
PacifidlogTown_House2_EventScript_GiveFrustration: @ 0x081F7ABD
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, SlateportCity_PokemonFanClub_Text_GiveFrustrationTM
	callstd 0x04
	setorcopyvar 0x8000, 0x0135
	setorcopyvar 0x8001, 0x0001
	callstd 0x00
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, 0x082430E0
	setflag 0x012B
	@ event command: special
	special SetPacifidlogTMReceivedDay
	loadword 0x00, SlateportCity_PokemonFanClub_Text_ExplainFriendshipMoves
	callstd 0x04
	release
	end
PacifidlogTown_House2_EventScript_ComeBackInXDays: @ 0x081F7AEC
	specialvar 0x800D, GetDaysUntilPacifidlogTMAvailable
	buffernumberstring 0x00, 0x800D
	loadword 0x00, PacifidlogTown_House2_Text_ComeBackInXDays
	callstd 0x04
	release
	end
.globl PacifidlogTown_House2_EventScript_HappyAzurill
PacifidlogTown_House2_EventScript_HappyAzurill: @ 0x081F7AFF
	lock
	faceplayer
	waitse
	playmoncry 0x015E, 0x0000
	loadword 0x00, SlateportCity_PokemonFanClub_Text_AzurillHappyCry
	callstd 0x04
	waitmoncry
	loadword 0x00, SlateportCity_PokemonFanClub_Text_AzurillSeemsFriendly
	callstd 0x04
	release
	end
.globl PacifidlogTown_House2_EventScript_UnhappyAzurill
PacifidlogTown_House2_EventScript_UnhappyAzurill: @ 0x081F7B1A
	lock
	faceplayer
	waitse
	playmoncry 0x015E, 0x0002
	loadword 0x00, SlateportCity_PokemonFanClub_Text_AzurillAngryCry
	callstd 0x04
	waitmoncry
	loadword 0x00, SlateportCity_PokemonFanClub_Text_AzurillSeemsUnfriendly
	callstd 0x04
	release
	end
SlateportCity_PokemonFanClub_Text_ChairmansBrotherIntro: @ 0x081F7B35
	.string "ウォッホン!!\pわしが　ポケモン　だいすきクラブで\nいちばーん　えらい　かいちょうの……\pおとうと　ですぞ!\pまあ　ここで　ポケモンと　いっしょに\nバカンスを　たのしんで　おるのですな!{EOS}"
PacifidlogTown_House2_Text_MonAssessment: @ 0x081F7B93
	.string "ほう!\nきみの　ポケモン……{EOS}"
SlateportCity_PokemonFanClub_Text_GiveReturnTM: @ 0x081F7BA2
	.string "とっても　なついて　いますなあ\pそんな　かわいらしい　ポケモンには\nこの　わざマシン　どうですかな?{EOS}"
PacifidlogTown_House2_Text_PutInEffort: @ 0x081F7BD5
	.string "ふむう……\nわるくは　ないんだが　よくもない……\pおやの　トレーナーである　きみの\nどりょくが　ひつよう　ですな!{EOS}"
SlateportCity_PokemonFanClub_Text_GiveFrustrationTM: @ 0x081F7C0F
	.string "なんだか　めつきが　わるいですのう\pそんな　こわそうな　ポケモンには\nこの　わざマシン　どうですかな?{EOS}"
SlateportCity_PokemonFanClub_Text_ExplainFriendshipMoves: @ 0x081F7C43
	.string "ポケモンの　なつきぐあいが　たかいと\nおんがえしの　いりょくも　たかくなる\pなつきぐあいが　ひくいと\nやつあたりの　いりょくが　つよまるんだよ!{EOS}"
PacifidlogTown_House2_Text_ComeBackInXDays: @ 0x081F7C8C
	.string "そうそう　あと{STR_VAR_1}にち　たてば\nいい　わざマシンが　てに　はいるんだよ!\pそのとき　また　あそびに　きたまえ!\nきみの　ポケモンに　あった\lすてきな　わざマシンを　あげるから{EOS}"
SlateportCity_PokemonFanClub_Text_AzurillHappyCry: @ 0x081F7CE4
	.string "ルリリ“るりー{EOS}"
SlateportCity_PokemonFanClub_Text_AzurillSeemsFriendly: @ 0x081F7CEC
	.string "とっても　なついて　いるようだ{EOS}"
SlateportCity_PokemonFanClub_Text_AzurillAngryCry: @ 0x081F7CFC
	.string "ルリリ“ルルリッ!!{EOS}"
SlateportCity_PokemonFanClub_Text_AzurillSeemsUnfriendly: @ 0x081F7D07
	.string "あんまり　なついて　いないようだ……{EOS}"
	.byte 0x00
.globl PacifidlogTown_House3_EventScript_Trader
PacifidlogTown_House3_EventScript_Trader: @ 0x081F7D1B
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lock
	faceplayer
	checkflag 0x009A
	goto_if 0x01, PacifidlogTown_House3_EventScript_TradeCompleted
	setvar 0x8008, 0x0002
	copyvar 0x8004, 0x8008
	specialvar 0x800D, GetInGameTradeSpeciesInfo
	copyvar 0x8009, 0x800D
	loadword 0x00, RustboroCity_House_Text_InGameTradeRequest
	callstd 0x05
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, PacifidlogTown_House3_EventScript_DeclineTrade
	@ event command: special
	special ChoosePartyMon
	waitstate
	copyvar 0x800A, 0x8004
	compare_var_to_value 0x8004, 0x00FF
	goto_if 0x01, PacifidlogTown_House3_EventScript_DeclineTrade
	copyvar 0x8005, 0x800A
	specialvar 0x800D, GetTradeSpecies
	copyvar 0x800B, 0x800D
	compare_var_to_var 0x800D, 0x8009
	goto_if 0x05, PacifidlogTown_House3_EventScript_NotRequestedMon
	copyvar 0x8004, 0x8008
	copyvar 0x8005, 0x800A
	@ event command: special
	special CreateInGameTradePokemon
	@ event command: special
	special DoInGameTradeScene
	waitstate
	bufferspeciesname 0x00, 0x8009
	loadword 0x00, RustboroCity_House_Text_InGameTradeThanks
	callstd 0x04
	setflag 0x009A
	release
	end
PacifidlogTown_House3_EventScript_DeclineTrade: @ 0x081F7D9D
	loadword 0x00, PacifidlogTown_House3_Text_DeclineTrade
	callstd 0x04
	release
	end
PacifidlogTown_House3_EventScript_NotRequestedMon: @ 0x081F7DA7
	bufferspeciesname 0x00, 0x8009
	loadword 0x00, PacifidlogTown_House3_Text_NotRequestedMon
	callstd 0x04
	release
	end
PacifidlogTown_House3_EventScript_TradeCompleted: @ 0x081F7DB5
	loadword 0x00, PacifidlogTown_House3_Text_TradeCompleted
	callstd 0x04
	release
	end
.globl PacifidlogTown_House3_EventScript_Girl
PacifidlogTown_House3_EventScript_Girl: @ 0x081F7DBF
	loadword 0x00, PacifidlogTown_House3_Text_Girl
	callstd 0x02
	end
RustboroCity_House_Text_InGameTradeRequest: @ 0x081F7DC8
	.string "みてくれよ　この　{STR_VAR_2}!\nおれが　きのう　じぶんの　たんじょうびに\lきねんに　つかまえた　{STR_VAR_2}だ!\pお!　ほしい　って　かおを　したな?\nまっ　きちょうな　{STR_VAR_2}だからな!\pよし!　{STR_VAR_1}と　だったら\nこうかん　して　やっても　いいぞ!{EOS}"
RustboroCity_House_Text_InGameTradeThanks: @ 0x081F7E3D
	.string "おっ　これが　{STR_VAR_1}　かあー!\nやっぱ　{STR_VAR_2}　とは\lいろいろ　にている　ようで\lびみょうに　ちがうなあ!\pサンキュ!{EOS}"
PacifidlogTown_House3_Text_NotRequestedMon: @ 0x081F7E77
	.string "だめだめ!　{STR_VAR_1}　じゃないと　\nひきうけられないね!{EOS}"
PacifidlogTown_House3_Text_DeclineTrade: @ 0x081F7E92
	.string "ふーん　やめるのか……\pまっ　おれのほうも\nどうしても　って　わけじゃ　ないしね{EOS}"
PacifidlogTown_House3_Text_TradeCompleted: @ 0x081F7EBB
	.string "じぶんで　さがしても　いいんだけど……\pほかの　トレーナーが　つかまえた\nタツベイ　って　いうのが\lどうしても　ほしかったんだよね{EOS}"
PacifidlogTown_House3_Text_Girl: @ 0x081F7EFD
	.string "それって　ポケモンずかん?\pそれって　あなた　たくさんの\nポケモンと　であった　ってこと?\pそれって　すっごい　うらやましい!{EOS}"
	.byte 0x00
.globl PacifidlogTown_House4_EventScript_LittleGirl
PacifidlogTown_House4_EventScript_LittleGirl: @ 0x081F7F3E
	loadword 0x00, PacifidlogTown_House4_Text_LittleGirl
	callstd 0x02
	end
.globl PacifidlogTown_House4_EventScript_Woman
PacifidlogTown_House4_EventScript_Woman: @ 0x081F7F47
	loadword 0x00, PacifidlogTown_House4_Text_Woman
	callstd 0x02
	end
.globl PacifidlogTown_House4_EventScript_Boy
PacifidlogTown_House4_EventScript_Boy: @ 0x081F7F50
	lock
	faceplayer
	loadword 0x00, PacifidlogTown_House4_Text_Boy
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, PacifidlogTown_House4_EventScript_Yes
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, PacifidlogTown_House4_EventScript_No
	end
PacifidlogTown_House4_EventScript_Yes: @ 0x081F7F71
	loadword 0x00, PacifidlogTown_House4_Text_Yes
	callstd 0x04
	release
	end
PacifidlogTown_House4_EventScript_No: @ 0x081F7F7B
	loadword 0x00, PacifidlogTown_House4_Text_No
	callstd 0x04
	release
	end
PacifidlogTown_House4_Text_Woman: @ 0x081F7F85
	.string "ホウエンの　そらたかくを　とんでいく\nポケモンを　みた!　って　ひとが　いるけど\pずっと　とびまわって　いるのかしら?\nどこかで　やすんだり　しそうだけど{EOS}"
PacifidlogTown_House4_Text_LittleGirl: @ 0x081F7FD3
	.string "おそらの　ポケモン!\nおそらの　ポケモン!{EOS}"
PacifidlogTown_House4_Text_Boy: @ 0x081F7FE9
	.string "きみ　どこから　きたの?{EOS}"
PacifidlogTown_House4_Text_Yes: @ 0x081F7FF6
	.string "はい……?\nハイ…　タウン……?\pしらないなぁ　そんな　まち{EOS}"
PacifidlogTown_House4_Text_No: @ 0x081F8015
	.string "いいえ　って　そんな……\nどこからも　きてない　はずが　ないでしょ\pま　まさか　きみ……\nうみの　そこで　うまれた　とか……?{EOS}"
	.byte 0x00
.globl PacifidlogTown_House5_EventScript_MirageIslandWatcher
PacifidlogTown_House5_EventScript_MirageIslandWatcher: @ 0x081F8056
	lock
	faceplayer
	specialvar 0x800D, IsMirageIslandPresent
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, PacifidlogTown_House5_EventScript_MirageIslandPresent
	loadword 0x00, PacifidlogTown_House5_Text_MirageIslandWatcher
	callstd 0x04
	release
	end
PacifidlogTown_House5_EventScript_MirageIslandPresent: @ 0x081F8072
	loadword 0x00, PacifidlogTown_House5_Text_MirageIslandPresent
	callstd 0x04
	release
	end
.globl PacifidlogTown_House5_EventScript_Gentleman
PacifidlogTown_House5_EventScript_Gentleman: @ 0x081F807C
	loadword 0x00, PacifidlogTown_House5_Text_Gentleman
	callstd 0x02
	end
PacifidlogTown_House5_Text_MirageIslandWatcher: @ 0x081F8085
	.string "きょうは　マボロシじま　みえんのう……{EOS}"
PacifidlogTown_House5_Text_MirageIslandPresent: @ 0x081F8099
	.string "なっ　なんと!\nきょうは　マボロシじま　みえるのじゃ!{EOS}"
PacifidlogTown_House5_Text_Gentleman: @ 0x081F80B5
	.string "マボロシじま……\nおそらく　しんきろうの　かんけいで\lみえたり　みえなかったり　するんだろう\pいや　ひょっとしたら　ほんとうに\nあらわれたり　きえたり　しているのか……?{EOS}"
gMapScriptDispatch_PetalburgCity_WallysHouse_OnFrame_OnWarpIntoMap: @ 0x081F810B
	@ map script dispatch table
	.byte 0x02
	.4byte gMapScriptConditionTable_PetalburgCity_WallysHouse_OnFrame
	.byte 0x04
	.4byte gMapScriptConditionTable_PetalburgCity_WallysHouse_OnWarpIntoMap
	.byte 0
gMapScriptConditionTable_PetalburgCity_WallysHouse_OnWarpIntoMap: @ 0x081F8116
	@ conditional map script table
	.2byte 0x4057, 0x0004
	.4byte PetalburgCity_WallysHouse_EventScript_PlayerWallysDadFaceEachOther
	.2byte 0
PetalburgCity_WallysHouse_EventScript_PlayerWallysDadFaceEachOther: @ 0x081F8120
	turnobject 0x00FF, 0x04
	turnobject 0x0001, 0x03
	end
gMapScriptConditionTable_PetalburgCity_WallysHouse_OnFrame: @ 0x081F8129
	@ conditional map script table
	.2byte 0x4057, 0x0004
	.4byte PetalburgCity_WallysHouse_EventScript_GiveHMSurf
	.2byte 0
PetalburgCity_WallysHouse_EventScript_GiveHMSurf: @ 0x081F8133
	lockall
	loadword 0x00, PetalburgCity_WallysHouse_Text_WallyRecoveredThanks
	callstd 0x04
	setorcopyvar 0x8000, 0x0155
	setorcopyvar 0x8001, 0x0001
	callstd 0x00
	setflag 0x007A
	loadword 0x00, PetalburgCity_WallysHouse_Text_SurfOpensTravel
	callstd 0x04
	setvar 0x4057, 0x0005
	releaseall
	end
.globl PetalburgCity_WallysHouse_EventScript_WallysDad
PetalburgCity_WallysHouse_EventScript_WallysDad: @ 0x081F815A
	lock
	faceplayer
	checkflag 0x007E
	goto_if 0x01, PetalburgCity_WallysHouse_EventScript_DefeatedWallyInVictoryRoad
	checkflag 0x007A
	goto_if 0x01, PetalburgCity_WallysHouse_EventScript_ReceievedHMSurf
	checkflag 0x0087
	goto_if 0x01, PetalburgCity_WallysHouse_EventScript_PlayedWithWally
	loadword 0x00, PetalburgCity_WallysHouse_Text_WallysDad
	callstd 0x04
	setflag 0x0087
	release
	end
PetalburgCity_WallysHouse_EventScript_ReceievedHMSurf: @ 0x081F8184
	loadword 0x00, PetalburgCity_WallysHouse_Text_ReceievedHMSurf
	callstd 0x04
	release
	end
PetalburgCity_WallysHouse_EventScript_DefeatedWallyInVictoryRoad: @ 0x081F818E
	loadword 0x00, PetalburgCity_WallysHouse_Text_DefeatedWallyInVictoryRoad
	callstd 0x04
	release
	end
PetalburgCity_WallysHouse_EventScript_PlayedWithWally: @ 0x081F8198
	loadword 0x00, PetalburgCity_WallysHouse_Text_PlayedWithWally
	callstd 0x04
	release
	end
.globl PetalburgCity_WallysHouse_EventScript_WallysMom
PetalburgCity_WallysHouse_EventScript_WallysMom: @ 0x081F81A2
	lock
	faceplayer
	checkflag 0x007A
	goto_if 0x01, PetalburgCity_WallysHouse_EventScript_ReceivedHMSurf
	loadword 0x00, PetalburgCity_WallysHouse_Text_WallysMom
	callstd 0x04
	release
	end
PetalburgCity_WallysHouse_EventScript_ReceivedHMSurf: @ 0x081F81B7
	loadword 0x00, PetalburgCity_WallysHouse_Text_ReceivedHMSurf
	callstd 0x04
	release
	end
PetalburgCity_WallysHouse_Text_WallysDad: @ 0x081F81C1
	.string "きみは……\nそうか　{PLAYER}{KUN}　だね?\pさっきは　ミツルの　あいてを　してくれて\nありがとう……\pあのこは　うまれた　ときから\nからだが　じょうぶでは　なくてね\pそれで　すこしの　あいだ　シダケタウンの\nわたしの　しんせきの　うちで\lあずかってもらう　ことに　したんだよ\pあそこは　ここよりも　ずっと\nくうきが　きれいな　ところ　だからね!\p……で　ミツルかい?　ミツルなら\nもう　しゅっぱつ　していったよ\pいまごろは　どの　あたりかなあ……{EOS}"
PetalburgCity_WallysHouse_Text_PlayedWithWally: @ 0x081F829E
	.string "ミツルは　どうしてるかなあ……{EOS}"
PetalburgCity_WallysHouse_Text_WallyRecoveredThanks: @ 0x081F82AE
	.string "{PLAYER}{KUN}!\nむりに　よびだして　すまなかったね!\pミツルは　シダケタウンに　いってから\nすっかり　げんきを　とりもどしたよ!\pそれも　みんな　きみの　おかげさ!\pなにしろ　このまちを　でるときに\nミツルが　ポケモンを　つかまえるのを\lてつだって　くれただろう?\pあのときの　ことが　ミツルは　とっても\nうれしかった　らしいんだ!\pいや　ミツル　だけじゃない\nちちおやの　わたしも　うれしいよ!\pあのこに　きみの　ような\nやさしい　ともだちが　できたことが　ね!\pそのおれい　という　わけでは　ないけど\nこれを　うけとって　くれないか!{EOS}"
PetalburgCity_WallysHouse_Text_SurfOpensTravel: @ 0x081F83BA
	.string "なみのりを　つかえるように　なれば\nいろんな　ばしょに　いけるように　なるよ!{EOS}"
PetalburgCity_WallysHouse_Text_ReceievedHMSurf: @ 0x081F83E2
	.string "もうすぐ　ミツルが　かえってくるぞ!\nたのしみだなあ……!{EOS}"
PetalburgCity_WallysHouse_Text_DefeatedWallyInVictoryRoad: @ 0x081F8400
	.string "ええっ!?　サイユウシティで\nミツルと　であった　だって……?\pんもう　{PLAYER}{KUN}ってばー\pいくら　あのこが　げんきに　なったからって\nそんな　とおくの　まち　まで\lひとりで　いけるわけ　ないよねえ……{EOS}"
PetalburgCity_WallysHouse_Text_WallysMom: @ 0x081F8465
	.string "ミツルが　ポケモンを　つかまえた　って\nすごく　うれしそうに　はなしていたの\pあのこの　あんな　えがお　ひさしぶり{EOS}"
PetalburgCity_WallysHouse_Text_ReceivedHMSurf: @ 0x081F849F
	.string "うちの　しゅじんには　ないしょ　だけど\pじつは　ミツルったら　シダケタウンを\nかってに　でて　いっちゃった　らしいの……\pあのこ　からだは　よわかったけど\nあんがい　しっかりした　せいかく　だから\lかならず　ぶじで　かえってくると\lわたしは　しんじてるわ!{EOS}"
gMapScriptDispatch_PetalburgCity_Gym_OnLoad_OnTransition_OnWarpIntoMap_OnFrame: @ 0x081F8520
	@ map script dispatch table
	.byte 0x01
	.4byte PetalburgCity_Gym_OnLoad
	.byte 0x03
	.4byte PetalburgCity_Gym_OnTransition
	.byte 0x04
	.4byte gMapScriptConditionTable_PetalburgCity_Gym_OnWarpIntoMap
	.byte 0x02
	.4byte gMapScriptConditionTable_PetalburgCity_Gym_OnFrame
	.byte 0
PetalburgCity_Gym_OnLoad: @ 0x081F8535
	compare_var_to_value 0x4085, 0x0006
	goto_if 0x01, PetalburgCity_Gym_EventScript_OpenUnlockedDoors
	compare_var_to_value 0x4085, 0x0007
	call_if 0x04, PetalburgCity_Gym_EventScript_UnlockAllDoors
	end
PetalburgCity_Gym_EventScript_OpenUnlockedDoors: @ 0x081F854C
	setvar 0x8005, 0x0001
	call PetalburgCity_Gym_EventScript_OpenGymEntranceDoors
	checktrainerflag 0x0047
	call_if 0x01, PetalburgCity_Gym_EventScript_OpenSpeedRoomDoors
	checktrainerflag 0x0059
	call_if 0x01, PetalburgCity_Gym_EventScript_OpenAccuracyRoomDoors
	checktrainerflag 0x0048
	call_if 0x01, PetalburgCity_Gym_EventScript_OpenConfusionRoomDoors
	checktrainerflag 0x005A
	call_if 0x01, PetalburgCity_Gym_EventScript_OpenDefenseRoomDoors
	checktrainerflag 0x0049
	call_if 0x01, PetalburgCity_Gym_EventScript_OpenRecoveryRoomDoors
	checktrainerflag 0x005B
	call_if 0x01, PetalburgCity_Gym_EventScript_OpenStrengthRoomDoors
	checktrainerflag 0x004A
	call_if 0x01, PetalburgCity_Gym_EventScript_OpenOHKORoomDoors
	end
PetalburgCity_Gym_EventScript_UnlockAllDoors: @ 0x081F8596
	setvar 0x8005, 0x0001
	call PetalburgCity_Gym_EventScript_OpenGymEntranceDoors
	call PetalburgCity_Gym_EventScript_OpenSpeedRoomDoors
	call PetalburgCity_Gym_EventScript_OpenAccuracyRoomDoors
	call PetalburgCity_Gym_EventScript_OpenConfusionRoomDoors
	call PetalburgCity_Gym_EventScript_OpenDefenseRoomDoors
	call PetalburgCity_Gym_EventScript_OpenRecoveryRoomDoors
	call PetalburgCity_Gym_EventScript_OpenStrengthRoomDoors
	call PetalburgCity_Gym_EventScript_OpenOHKORoomDoors
	return
PetalburgCity_Gym_OnTransition: @ 0x081F85C4
	compare_var_to_value 0x4085, 0x0001
	call_if 0x01, PetalburgCity_Gym_EventScript_MoveWallyToEntrance
	compare_var_to_value 0x4085, 0x0006
	call_if 0x00, PetalburgCity_Gym_EventScript_MoveNormanToEntrance
	checkflag 0x0864
	call_if 0x01, PetalburgCity_Gym_EventScript_CheckNormanForRematch
	end
PetalburgCity_Gym_EventScript_MoveWallyToEntrance: @ 0x081F85E4
	setobjectxyperm 0x000A, 0x0005, 0x006C
	return
PetalburgCity_Gym_EventScript_MoveNormanToEntrance: @ 0x081F85EC
	setobjectxyperm 0x0001, 0x0004, 0x006B
	return
PetalburgCity_Gym_EventScript_CheckNormanForRematch: @ 0x081F85F4
	setorcopyvar 0x8015, 0x010D
	specialvar 0x800D, IsTrainerReadyForRematch
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, PetalburgCity_Gym_EventScript_DontMoveNormanToFront
	compare_var_to_value 0x4085, 0x0008
	goto_if 0x01, PetalburgCity_Gym_EventScript_DontMoveNormanToFront
	setobjectxyperm 0x0001, 0x0004, 0x006B
	return
PetalburgCity_Gym_EventScript_DontMoveNormanToFront: @ 0x081F861C
	setvar 0x4085, 0x0008
	end
gMapScriptConditionTable_PetalburgCity_Gym_OnWarpIntoMap: @ 0x081F8622
	@ conditional map script table
	.2byte 0x4085, 0x0001
	.4byte PetalburgCity_Gym_EventScript_TurnPlayerNorth
	.2byte 0
PetalburgCity_Gym_EventScript_TurnPlayerNorth: @ 0x081F862C
	turnobject 0x00FF, 0x02
	end
gMapScriptConditionTable_PetalburgCity_Gym_OnFrame: @ 0x081F8631
	@ conditional map script table
	.2byte 0x4085, 0x0001
	.4byte PetalburgCity_Gym_EventScript_ReturnFromWallyTutorial
	.2byte 0
PetalburgCity_Gym_EventScript_ReturnFromWallyTutorial: @ 0x081F863B
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	loadword 0x00, PetalburgCity_Gym_Text_NormanAskIfCaptureSucceeded
	callstd 0x04
	loadword 0x00, PetalburgCity_Gym_Text_WallyReturnsPokemon
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Ext_WalkInPlaceFasterDown
	@ event command: applymovement
	applymovement 0x000A, PetalburgCity_Gym_Movement_WallyExitGym
	@ event command: waitmovement
	waitmovement 0x0000
	playse 0x0009
	@ event command: removeobject
	removeobject 0x000A
	setflag 0x02D6
	delay 0x001E
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Ext_WalkInPlaceFasterUp
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, PetalburgCity_Gym_Text_NormanAdviseChallengeRoxanne
	callstd 0x04
	setvar 0x4085, 0x0002
	releaseall
	end
PetalburgCity_Gym_Movement_WallyExitGym: @ 0x081F8683
	@ object movement sequence
	walk_down
	walk_down
	walk_down
	delay_16
	step_end
.globl PetalburgCity_Gym_EventScript_Norman
PetalburgCity_Gym_EventScript_Norman: @ 0x081F8688
	lock
	faceplayer
	copyvar 0x8000, 0x4085
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, PetalburgCity_Gym_EventScript_NormanNoBadges
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, PetalburgCity_Gym_EventScript_NormanOneBadge
	compare_var_to_value 0x8000, 0x0004
	goto_if 0x01, PetalburgCity_Gym_EventScript_NormanTwoBadges
	compare_var_to_value 0x8000, 0x0005
	goto_if 0x01, PetalburgCity_Gym_EventScript_NormanThreeBadges
	compare_var_to_value 0x8000, 0x0006
	goto_if 0x01, PetalburgCity_Gym_EventScript_NormanBattle
	compare_var_to_value 0x8000, 0x0007
	goto_if 0x01, PetalburgCity_Gym_EventScript_NormanPostBattle
	compare_var_to_value 0x8000, 0x0008
	goto_if 0x01, PetalburgCity_Gym_EventScript_NormanRematch
	loadword 0x00, PetalburgCity_Gym_Text_Norman
	callstd 0x04
	closemessage
	copyvar 0x8000, 0x800C
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, PetalburgCity_Gym_EventScript_BeginWallyTutorialSouth
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, PetalburgCity_Gym_EventScript_BeginWallyTutorialNorth
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, PetalburgCity_Gym_EventScript_BeginWallyTutorialWest
	compare_var_to_value 0x8000, 0x0004
	goto_if 0x01, PetalburgCity_Gym_EventScript_BeginWallyTutorialEast
	end
PetalburgCity_Gym_EventScript_BeginWallyTutorialSouth: @ 0x081F8717
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8008, 0x0000
	goto PetalburgCity_Gym_EventScript_BeginWallyTutorial
	.byte 0x02
PetalburgCity_Gym_EventScript_BeginWallyTutorialNorth: @ 0x081F8722
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8008, 0x0001
	goto PetalburgCity_Gym_EventScript_BeginWallyTutorial
	.byte 0x02
PetalburgCity_Gym_EventScript_BeginWallyTutorialWest: @ 0x081F872D
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8008, 0x0002
	goto PetalburgCity_Gym_EventScript_BeginWallyTutorial
	.byte 0x02
PetalburgCity_Gym_EventScript_BeginWallyTutorialEast: @ 0x081F8738
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8008, 0x0003
	goto PetalburgCity_Gym_EventScript_BeginWallyTutorial
	.byte 0x02
PetalburgCity_Gym_EventScript_BeginWallyTutorial: @ 0x081F8743
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: addobject
	addobject 0x000A
	playse 0x0008
	compare_var_to_value 0x8008, 0x0000
	call_if 0x01, PetalburgCity_Gym_EventScript_WallyArriveSouth
	compare_var_to_value 0x8008, 0x0001
	call_if 0x01, PetalburgCity_Gym_EventScript_WallyArriveNorth
	compare_var_to_value 0x8008, 0x0002
	call_if 0x01, PetalburgCity_Gym_EventScript_WallyArriveWestEast
	compare_var_to_value 0x8008, 0x0003
	call_if 0x01, PetalburgCity_Gym_EventScript_WallyArriveWestEast
	loadword 0x00, PetalburgCity_Gym_Text_WallyAsksForPokemon
	callstd 0x04
	loadword 0x00, PetalburgCity_Gym_Text_NormanRecognizesWally
	callstd 0x04
	loadword 0x00, PetalburgCity_Gym_Text_WallyExplainsMoveToVerdanturf
	callstd 0x04
	loadword 0x00, PetalburgCity_Gym_Text_NormanUnderstandsWally
	callstd 0x04
	compare_var_to_value 0x8008, 0x0000
	call_if 0x01, PetalburgCity_Gym_EventScript_NormanAddressPlayerSouth
	compare_var_to_value 0x8008, 0x0001
	call_if 0x01, PetalburgCity_Gym_EventScript_NormanAddressPlayerNorth
	compare_var_to_value 0x8008, 0x0002
	call_if 0x01, PetalburgCity_Gym_EventScript_NormanAddressPlayerWest
	compare_var_to_value 0x8008, 0x0003
	call_if 0x01, PetalburgCity_Gym_EventScript_NormanAddressPlayerEast
	loadword 0x00, PetalburgCity_Gym_Text_NormanAskPlayerToWatchWally
	callstd 0x04
	compare_var_to_value 0x8008, 0x0000
	call_if 0x01, PetalburgCity_Gym_EventScript_NormanAddressWallySouth
	compare_var_to_value 0x8008, 0x0001
	call_if 0x01, PetalburgCity_Gym_EventScript_NormanAddressWallyNorth
	compare_var_to_value 0x8008, 0x0002
	call_if 0x01, PetalburgCity_Gym_EventScript_NormanAddressWallyWest
	compare_var_to_value 0x8008, 0x0003
	call_if 0x01, PetalburgCity_Gym_EventScript_NormanAddressWallyEast
	loadword 0x00, PetalburgCity_Gym_Text_NormanLendsZigzagoon
	callstd 0x04
	loadword 0x00, PetalburgCity_Gym_Text_WallyReceivesZigzagoonAndBall
	callstd 0x04
	loadword 0x00, PetalburgCity_Gym_Text_WallyThanksNorman
	callstd 0x04
	compare_var_to_value 0x8008, 0x0000
	call_if 0x01, PetalburgCity_Gym_EventScript_NormanFaceDoorSouth
	compare_var_to_value 0x8008, 0x0001
	call_if 0x01, PetalburgCity_Gym_EventScript_NormanFaceDoorNorth
	compare_var_to_value 0x8008, 0x0002
	call_if 0x01, PetalburgCity_Gym_EventScript_NormanFaceDoorWest
	compare_var_to_value 0x8008, 0x0003
	call_if 0x01, PetalburgCity_Gym_EventScript_NormanFaceDoorEast
	compare_var_to_value 0x8008, 0x0000
	call_if 0x01, PetalburgCity_Gym_EventScript_WallyFacePlayer
	compare_var_to_value 0x8008, 0x0001
	call_if 0x01, PetalburgCity_Gym_EventScript_WallyFaceDown
	compare_var_to_value 0x8008, 0x0002
	call_if 0x01, PetalburgCity_Gym_EventScript_WallyFacePlayer
	compare_var_to_value 0x8008, 0x0003
	call_if 0x01, PetalburgCity_Gym_EventScript_WallyFacePlayer
	loadword 0x00, PetalburgCity_Gym_Text_WallyAskPlayerToComeAlong
	callstd 0x04
	closemessage
	setflag 0x4001
	playbgm 0x01A4, 0x00
	compare_var_to_value 0x8008, 0x0000
	call_if 0x01, PetalburgCity_Gym_EventScript_ExitGymWithWallySouth
	compare_var_to_value 0x8008, 0x0001
	call_if 0x01, PetalburgCity_Gym_EventScript_ExitGymWithWallyNorth
	compare_var_to_value 0x8008, 0x0002
	call_if 0x01, PetalburgCity_Gym_EventScript_ExitGymWithWallyWest
	compare_var_to_value 0x8008, 0x0003
	call_if 0x01, PetalburgCity_Gym_EventScript_ExitGymWithWallyEast
	@ event command: removeobject
	removeobject 0x000A
	setflag 0x02D8
	setvar 0x4085, 0x0001
	setvar 0x4057, 0x0002
	clearflag 0x02D6
	clearflag 0x0362
	setflag 0x0379
	@ event command: special
	special InitBirchState
	@ event command: warp
	warp MAP_ID_PETALBURG_CITY, 0xFF, 0x000F, 0x0008
	.byte 0x27, 0x6C, 0x02
PetalburgCity_Gym_EventScript_WallyArriveSouth: @ 0x081F88C8
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0001, PetalburgCity_Ext_WalkInPlaceFasterDown
	@ event command: applymovement
	applymovement 0x000A, PetalburgCity_Gym_Movement_WallyArrive
	@ event command: waitmovement
	waitmovement 0x0000
	return
PetalburgCity_Gym_EventScript_WallyArriveNorth: @ 0x081F88DA
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x000A, PetalburgCity_Gym_Movement_WallyArriveNorth
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x0001, PetalburgCity_Ext_WalkInPlaceFasterRight
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Ext_WalkInPlaceFasterRight
	@ event command: waitmovement
	waitmovement 0x0000
	return
PetalburgCity_Gym_EventScript_WallyArriveWestEast: @ 0x081F88F6
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0001, PetalburgCity_Ext_WalkInPlaceFasterDown
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Ext_WalkInPlaceFasterDown
	@ event command: applymovement
	applymovement 0x000A, PetalburgCity_Gym_Movement_WallyArrive
	@ event command: waitmovement
	waitmovement 0x0000
	return
PetalburgCity_Gym_EventScript_ExitGymWithWallySouth: @ 0x081F890F
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0001, PetalburgCity_Ext_WalkInPlaceFasterDown
	@ event command: applymovement
	applymovement 0x000A, PetalburgCity_Gym_Movement_WallyExitSouthWest
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Gym_Movement_PlayerExitWithWallySouth
	@ event command: waitmovement
	waitmovement 0x0000
	return
PetalburgCity_Gym_EventScript_ExitGymWithWallyNorth: @ 0x081F8928
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x000A, PetalburgCity_Gym_Movement_WallyExitNorth
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Gym_Movement_PlayerExitWithWallyNorth
	@ event command: waitmovement
	waitmovement 0x0000
	return
PetalburgCity_Gym_EventScript_ExitGymWithWallyWest: @ 0x081F893A
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x000A, PetalburgCity_Gym_Movement_WallyExitSouthWest
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Gym_Movement_PlayerExitWithWallyWest
	@ event command: waitmovement
	waitmovement 0x0000
	return
PetalburgCity_Gym_EventScript_ExitGymWithWallyEast: @ 0x081F894C
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x000A, PetalburgCity_Gym_Movement_WallyExitEast
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Gym_Movement_PlayerExitWithWallyEast
	@ event command: waitmovement
	waitmovement 0x0000
	return
PetalburgCity_Gym_EventScript_NormanAddressPlayerSouth: @ 0x081F895E
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0001, PetalburgCity_Ext_WalkInPlaceFasterUp
	@ event command: waitmovement
	waitmovement 0x0000
	return
PetalburgCity_Gym_EventScript_NormanAddressPlayerNorth: @ 0x081F8969
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0001, PetalburgCity_Ext_WalkInPlaceFasterDown
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Ext_WalkInPlaceFasterUp
	@ event command: waitmovement
	waitmovement 0x0000
	return
PetalburgCity_Gym_EventScript_NormanAddressPlayerWest: @ 0x081F897B
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0001, PetalburgCity_Ext_WalkInPlaceFasterRight
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Ext_WallyFaceLeft
	@ event command: waitmovement
	waitmovement 0x0000
	return
PetalburgCity_Gym_EventScript_NormanAddressPlayerEast: @ 0x081F898D
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0001, PetalburgCity_Ext_WallyFaceLeft
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Ext_WalkInPlaceFasterRight
	@ event command: waitmovement
	waitmovement 0x0000
	return
PetalburgCity_Gym_EventScript_NormanAddressWallySouth: @ 0x081F899F
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0001, PetalburgCity_Ext_WalkInPlaceFasterDown
	@ event command: waitmovement
	waitmovement 0x0000
	return
PetalburgCity_Gym_EventScript_NormanAddressWallyNorth: @ 0x081F89AA
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0001, PetalburgCity_Ext_WalkInPlaceFasterRight
	@ event command: waitmovement
	waitmovement 0x0000
	return
PetalburgCity_Gym_EventScript_NormanAddressWallyWest: @ 0x081F89B5
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0001, PetalburgCity_Ext_WalkInPlaceFasterDown
	@ event command: waitmovement
	waitmovement 0x0000
	return
PetalburgCity_Gym_EventScript_NormanAddressWallyEast: @ 0x081F89C0
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0001, PetalburgCity_Ext_WalkInPlaceFasterDown
	@ event command: waitmovement
	waitmovement 0x0000
	return
PetalburgCity_Gym_EventScript_WallyFacePlayer: @ 0x081F89CB
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x000A, PetalburgCity_Ext_FacePlayer
	@ event command: waitmovement
	waitmovement 0x0000
	return
PetalburgCity_Gym_EventScript_WallyFaceDown: @ 0x081F89D6
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x000A, PetalburgCity_Ext_WalkInPlaceFasterDown
	@ event command: waitmovement
	waitmovement 0x0000
	return
PetalburgCity_Gym_EventScript_NormanNoBadges: @ 0x081F89E1
	loadword 0x00, PetalburgCity_Gym_Text_NormanNoBadges
	callstd 0x04
	release
	end
PetalburgCity_Gym_EventScript_NormanOneBadge: @ 0x081F89EB
	loadword 0x00, PetalburgCity_Gym_Text_NormanOneBadge
	callstd 0x04
	release
	end
PetalburgCity_Gym_EventScript_NormanTwoBadges: @ 0x081F89F5
	loadword 0x00, PetalburgCity_Gym_Text_NormanNoticesBadgeCount
	callstd 0x04
	release
	end
PetalburgCity_Gym_EventScript_NormanThreeBadges: @ 0x081F89FF
	loadword 0x00, PetalburgCity_Gym_Text_NormanNoticesBadgeCount
	callstd 0x04
	release
	end
PetalburgCity_Gym_EventScript_NormanFaceDoorSouth: @ 0x081F8A09
	return
PetalburgCity_Gym_EventScript_NormanFaceDoorNorth: @ 0x081F8A0A
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0001, PetalburgCity_Ext_WalkInPlaceFasterDown
	@ event command: waitmovement
	waitmovement 0x0000
	return
PetalburgCity_Gym_EventScript_NormanFaceDoorWest: @ 0x081F8A15
	return
PetalburgCity_Gym_EventScript_NormanFaceDoorEast: @ 0x081F8A16
	return
PetalburgCity_Gym_EventScript_NormanPostBattle: @ 0x081F8A17
	call PetalburgCity_Gym_EventScript_ShouldGiveEnigmaBerry
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, PetalburgCity_Gym_EventScript_GiveEnigmaBerry
	checkflag 0x00A9
	goto_if 0x00, PetalburgCity_Gym_EventScript_GiveFacade2
	checkflag 0x0864
	goto_if 0x01, PetalburgCity_Gym_EventScript_NoAmountOfTrainingIsEnough
	loadword 0x00, PetalburgCity_Gym_Text_NormanPostBattle
	callstd 0x04
	release
	end
PetalburgCity_Gym_EventScript_GiveFacade2: @ 0x081F8A43
	call PetalburgCity_Gym_EventScript_GiveFacade
	release
	end
PetalburgCity_Gym_EventScript_NormanRematch: @ 0x081F8A4A
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_REMATCH_DOUBLE, 0x010D, 0x0000, PetalburgCity_Gym_Text_NormanRematchIntro, PetalburgCity_Gym_Text_NormanRematchDefeat, PetalburgCity_Gym_Text_NormanRematchNoDoubleBattle
	loadword 0x00, PetalburgCity_Gym_Text_NormanRematchPostBattle
	callstd 0x06
	end
PetalburgCity_Gym_EventScript_ShouldGiveEnigmaBerry: @ 0x081F8A65
	specialvar 0x800D, IsEnigmaBerryValid
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, PetalburgCity_Gym_EventScript_DontGiveEnigmaBerry
	checkitem 0x00AF, 0x0001
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, PetalburgCity_Gym_EventScript_DontGiveEnigmaBerry
	checkpcitem 0x00AF, 0x0001
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, PetalburgCity_Gym_EventScript_DontGiveEnigmaBerry
	compare_var_to_value 0x402D, 0x0000
	goto_if 0x01, PetalburgCity_Gym_EventScript_DontGiveEnigmaBerry
	loadword 0x00, PetalburgCity_Gym_Text_GiveEnigmaBerry
	callstd 0x04
	setvar 0x800D, 0x0001
	return
PetalburgCity_Gym_EventScript_DontGiveEnigmaBerry: @ 0x081F8AAE
	setvar 0x800D, 0x0000
	return
PetalburgCity_Gym_EventScript_GiveEnigmaBerry: @ 0x081F8AB4
	setorcopyvar 0x8000, 0x00AF
	setorcopyvar 0x8001, 0x0001
	callstd 0x00
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, 0x082430E0
	setvar 0x402D, 0x0000
	release
	end
PetalburgCity_Gym_EventScript_NormanBattle: @ 0x081F8AD2
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, PetalburgCity_Gym_Text_NormanChallengeIntro
	callstd 0x04
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, 0x010D, 0x0000, PetalburgCity_Gym_Text_NormanDefeat
	message PetalburgCity_Gym_Text_ReceivedBalanceBadge
	waitmessage
	call 0x0824310A
	loadword 0x00, PetalburgCity_Gym_Text_NormanExplainBalanceBadge
	callstd 0x04
	setflag 0x04F4
	setvar 0x4085, 0x0007
	setflag 0x086B
	@ event command: special
	special ResetHealLocationFromDewford
	call 0x0824327B
	setflag 0x0391
	clearflag 0x0390
	setvar 0x8008, 0x0005
	call 0x08242FCF
	clearflag 0x03AC
	call PetalburgCity_Gym_EventScript_UnlockAllDoors
	@ event command: special
	special DrawWholeMapView
	call PetalburgCity_Gym_EventScript_GiveFacade
	delay 0x001E
	loadword 0x00, PetalburgCity_Gym_Text_NormanPostBattleFeelings
	callstd 0x04
	closemessage
	delay 0x0028
	playse 0x0008
	delay 0x000A
	@ event command: addobject
	addobject 0x000B
	copyvar 0x8000, 0x800C
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, PetalburgCity_Gym_EventScript_WallysDadArrivesNorth
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, PetalburgCity_Gym_EventScript_WallysDadArrivesWest
	compare_var_to_value 0x8000, 0x0004
	goto_if 0x01, PetalburgCity_Gym_EventScript_WallysDadArrivesEast
	end
PetalburgCity_Gym_EventScript_GiveFacade: @ 0x081F8B69
	setorcopyvar 0x8000, 0x014A
	setorcopyvar 0x8001, 0x0001
	callstd 0x00
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, 0x082430EA
	setflag 0x00A9
	loadword 0x00, PetalburgCity_Gym_Text_GiveFacade
	callstd 0x04
	return
PetalburgCity_Gym_EventScript_WallysDadArrivesNorth: @ 0x081F8B8C
	setvar 0x8008, 0x0001
	goto PetalburgCity_Gym_EventScript_WallysDadArrives
PetalburgCity_Gym_EventScript_WallysDadArrivesEast: @ 0x081F8B96
	setvar 0x8008, 0x0002
	goto PetalburgCity_Gym_EventScript_WallysDadArrives
PetalburgCity_Gym_EventScript_WallysDadArrivesWest: @ 0x081F8BA0
	setvar 0x8008, 0x0003
	goto PetalburgCity_Gym_EventScript_WallysDadArrives
PetalburgCity_Gym_EventScript_WallysDadArrives: @ 0x081F8BAA
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x000B, PetalburgCity_Gym_Movement_WallysDadEnterGym
	@ event command: waitmovement
	waitmovement 0x0000
	playse 0x0015
	@ event command: applymovement
	applymovement 0x000B, PetalburgCity_Ext_ExclamationMark
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x000B, PetalburgCity_Ext_Delay48
	@ event command: waitmovement
	waitmovement 0x0000
	delay 0x000A
	compare_var_to_value 0x8008, 0x0001
	call_if 0x01, PetalburgCity_Gym_EventScript_WallysDadApproachPlayerNorth
	compare_var_to_value 0x8008, 0x0002
	call_if 0x01, PetalburgCity_Gym_EventScript_WallysDadApproachPlayerEast
	compare_var_to_value 0x8008, 0x0003
	call_if 0x01, PetalburgCity_Gym_EventScript_WallysDadApproachPlayerWest
	loadword 0x00, PetalburgCity_Gym_Text_WallyDadCallsPlayer
	callstd 0x04
	closemessage
	delay 0x0014
	compare_var_to_value 0x8008, 0x0001
	call_if 0x01, PetalburgCity_Gym_EventScript_WallysDadFaceNormanNorth
	compare_var_to_value 0x8008, 0x0002
	call_if 0x01, PetalburgCity_Gym_EventScript_WallysDadFaceNormanEast
	compare_var_to_value 0x8008, 0x0003
	call_if 0x01, PetalburgCity_Gym_EventScript_WallysDadFaceNormanWest
	loadword 0x00, PetalburgCity_Gym_Text_WallyDadBorrowsPlayer
	callstd 0x04
	closemessage
	setflag 0x4001
	playbgm 0x01A4, 0x00
	compare_var_to_value 0x8008, 0x0001
	call_if 0x01, PetalburgCity_Gym_EventScript_ExitGymWithWallysDadNorth
	compare_var_to_value 0x8008, 0x0002
	call_if 0x01, PetalburgCity_Gym_EventScript_ExitGymWithWallysDadEast
	compare_var_to_value 0x8008, 0x0003
	call_if 0x01, PetalburgCity_Gym_EventScript_ExitGymWithWallysDadWest
	@ event command: removeobject
	removeobject 0x000B
	setvar 0x4057, 0x0004
	clearflag 0x033E
	@ event command: warp
	warp MAP_ID_PETALBURG_CITY, 0xFF, 0x000F, 0x0008
	.byte 0x27, 0x6C, 0x02
PetalburgCity_Gym_EventScript_WallysDadFaceNormanNorth: @ 0x081F8C63
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x000B, PetalburgCity_Ext_WalkInPlaceFasterUp
	@ event command: waitmovement
	waitmovement 0x0000
	return
PetalburgCity_Gym_EventScript_WallysDadFaceNormanEast: @ 0x081F8C6E
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x000B, PetalburgCity_Ext_WalkInPlaceFasterRight
	@ event command: waitmovement
	waitmovement 0x0000
	return
PetalburgCity_Gym_EventScript_WallysDadFaceNormanWest: @ 0x081F8C79
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x000B, PetalburgCity_Ext_WallyFaceLeft
	@ event command: waitmovement
	waitmovement 0x0000
	return
PetalburgCity_Gym_EventScript_WallysDadApproachPlayerNorth: @ 0x081F8C84
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x000B, PetalburgCity_Gym_Movement_WallysDadApproachPlayerNorth
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Ext_WallyFaceLeft
	@ event command: applymovement
	applymovement 0x0001, PetalburgCity_Ext_WallyFaceLeft
	@ event command: waitmovement
	waitmovement 0x0000
	return
PetalburgCity_Gym_EventScript_WallysDadApproachPlayerEast: @ 0x081F8CA0
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x000B, PetalburgCity_Gym_Movement_WallysDadApproachPlayerEast
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Ext_WalkInPlaceFasterDown
	@ event command: applymovement
	applymovement 0x0001, PetalburgCity_Ext_WalkInPlaceFasterDown
	@ event command: waitmovement
	waitmovement 0x0000
	return
PetalburgCity_Gym_EventScript_WallysDadApproachPlayerWest: @ 0x081F8CBC
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x000B, PetalburgCity_Gym_Movement_WallysDadApproachPlayerWest
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Ext_WalkInPlaceFasterDown
	@ event command: applymovement
	applymovement 0x0001, PetalburgCity_Ext_WalkInPlaceFasterDown
	@ event command: waitmovement
	waitmovement 0x0000
	return
PetalburgCity_Gym_EventScript_ExitGymWithWallysDadNorth: @ 0x081F8CD8
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x000B, PetalburgCity_Gym_Movement_WallysDadExitNorth
	@ event command: applymovement
	applymovement 0x0001, PetalburgCity_Ext_WalkInPlaceFasterDown
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Gym_Movement_PlayerExitWithWallysDadNorth
	@ event command: waitmovement
	waitmovement 0x0000
	return
PetalburgCity_Gym_EventScript_ExitGymWithWallysDadEast: @ 0x081F8CF1
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x000B, PetalburgCity_Gym_Movement_WallysDadExitEast
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Gym_Movement_PlayerExitWithWallysDadEast
	@ event command: waitmovement
	waitmovement 0x0000
	return
PetalburgCity_Gym_EventScript_ExitGymWithWallysDadWest: @ 0x081F8D03
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x000B, PetalburgCity_Gym_Movement_WallysDadExitWest
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Gym_Movement_PlayerExitWithWallysDadWest
	@ event command: waitmovement
	waitmovement 0x0000
	return
PetalburgCity_Gym_Movement_WallysDadExitNorth: @ 0x081F8D15
	@ object movement sequence
	walk_down
	walk_down
	walk_left
	walk_left
	walk_down
	walk_down
	walk_in_place_fastest_up
	delay_8
	walk_in_place_down
	set_invisible
	step_end
PetalburgCity_Gym_Movement_WallysDadExitEast: @ 0x081F8D20
	@ object movement sequence
	walk_down
	walk_down
	walk_left
	walk_left
	walk_down
	walk_down
	walk_in_place_fastest_up
	delay_8
	walk_in_place_down
	set_invisible
	step_end
PetalburgCity_Gym_Movement_WallysDadExitWest: @ 0x081F8D2B
	@ object movement sequence
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	walk_in_place_fastest_up
	delay_8
	walk_in_place_down
	set_invisible
	step_end
PetalburgCity_Gym_Movement_PlayerExitWithWallysDadNorth: @ 0x081F8D38
	@ object movement sequence
	delay_16
	walk_down
	walk_down
	walk_left
	walk_left
	walk_down
	walk_down
	step_end
PetalburgCity_Gym_Movement_PlayerExitWithWallysDadEast: @ 0x081F8D40
	@ object movement sequence
	delay_16
	walk_down
	walk_down
	walk_left
	walk_down
	walk_down
	walk_down
	step_end
PetalburgCity_Gym_Movement_PlayerExitWithWallysDadWest: @ 0x081F8D48
	@ object movement sequence
	delay_16
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	step_end
PetalburgCity_Gym_Movement_WallysDadEnterGym: @ 0x081F8D52
	@ object movement sequence
	walk_up
	delay_8
	walk_in_place_fastest_right
	delay_8
	walk_in_place_fastest_left
	delay_16
	walk_in_place_fastest_up
	step_end
PetalburgCity_Gym_Movement_WallysDadApproachPlayerNorth: @ 0x081F8D5A
	@ object movement sequence
	walk_right
	walk_right
	walk_up
	walk_up
	walk_up
	walk_in_place_fastest_right
	step_end
PetalburgCity_Gym_Movement_WallysDadApproachPlayerEast: @ 0x081F8D61
	@ object movement sequence
	walk_right
	walk_right
	walk_up
	walk_up
	walk_up
	step_end
PetalburgCity_Gym_Movement_WallysDadApproachPlayerWest: @ 0x081F8D67
	@ ANALYSIS: SEMANTIC_NUMERIC_MOVEMENT
	@ Object-movement command bytecode/sequence; numeric bytes are movement commands and terminators.
	@ object movement sequence
	walk_right
	walk_right
	walk_up
	walk_up
	walk_right
	walk_right
	walk_up
	step_end
	.globl PetalburgCity_Gym_Movement_Unused
PetalburgCity_Gym_Movement_Unused: @ 0x081F8D6F
	.byte 0x26, 0x14, 0x14, 0x14, 0x14, 0x14, 0x13, 0x25, 0xFE
PetalburgCity_Gym_Movement_WallyArriveNorth: @ 0x081F8D78
	@ object movement sequence
	delay_16
	walk_up
	delay_16
	delay_8
	walk_up
	walk_right
	walk_up
	walk_up
	walk_in_place_fastest_left
	step_end
PetalburgCity_Gym_Movement_WallyArrive: @ 0x081F8D82
	@ object movement sequence
	delay_16
	walk_up
	delay_16
	delay_8
	walk_up
	walk_up
	step_end
PetalburgCity_Gym_Movement_WallyExitNorth: @ 0x081F8D89
	@ object movement sequence
	walk_down
	walk_down
	walk_down
	walk_down
	walk_in_place_fastest_up
	delay_16
	walk_in_place_down
	step_end
PetalburgCity_Gym_Movement_WallyExitEast: @ 0x081F8D91
	@ object movement sequence
	walk_down
	walk_down
	walk_right
	walk_down
	walk_in_place_fastest_up
	delay_16
	walk_in_place_down
	step_end
PetalburgCity_Gym_Movement_WallyExitSouthWest: @ 0x081F8D99
	@ object movement sequence
	walk_down
	walk_down
	walk_down
	walk_in_place_fastest_up
	delay_16
	walk_in_place_down
	step_end
PetalburgCity_Gym_Movement_PlayerExitWithWallyNorth: @ 0x081F8DA0
	@ object movement sequence
	delay_16
	delay_16
	delay_16
	walk_down
	walk_down
	walk_down
	delay_8
	step_end
PetalburgCity_Gym_Movement_PlayerExitWithWallySouth: @ 0x081F8DA8
	@ object movement sequence
	delay_16
	delay_16
	walk_right
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	delay_8
	step_end
PetalburgCity_Gym_Movement_PlayerExitWithWallyWest: @ 0x081F8DB2
	@ object movement sequence
	delay_16
	delay_16
	walk_down
	walk_down
	walk_down
	walk_down
	delay_8
	step_end
PetalburgCity_Gym_Movement_PlayerExitWithWallyEast: @ 0x081F8DBA
	@ object movement sequence
	walk_in_place_fastest_down
	delay_16
	delay_16
	walk_down
	walk_down
	walk_down
	walk_right
	walk_down
	delay_8
	step_end
PetalburgCity_Gym_EventScript_NoAmountOfTrainingIsEnough: @ 0x081F8DC4
	loadword 0x00, PetalburgCity_Gym_Text_NoAmountOfTrainingIsEnough
	callstd 0x04
	release
	end
.globl PetalburgCity_Gym_EventScript_SpeedRoomDoor
PetalburgCity_Gym_EventScript_SpeedRoomDoor: @ 0x081F8DCE
	lockall
	compare_var_to_value 0x4085, 0x0006
	goto_if 0x00, PetalburgCity_Gym_EventScript_DoorLocked
	setvar 0x8008, 0x0007
	setvar 0x8009, 0x0055
	loadword 0x00, PetalburgCity_Gym_Text_SpeedRoomDoor
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, PetalburgCity_Gym_EventScript_EnterRoom
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, PetalburgCity_Gym_EventScript_DontEnterRoom
	end
PetalburgCity_Gym_EventScript_EnterRoom: @ 0x081F8E03
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	closemessage
	delay 0x001E
	@ event command: warpdoor
	warpdoor MAP_ID_PETALBURG_CITY_GYM, 0xFF, 0x8008, 0x8009
	.byte 0x27, 0x6B, 0x02
PetalburgCity_Gym_EventScript_DontEnterRoom: @ 0x081F8E12
	releaseall
	end
PetalburgCity_Gym_EventScript_DoorLocked: @ 0x081F8E14
	loadword 0x00, PetalburgCity_Gym_Text_DoorLocked
	callstd 0x04
	releaseall
	end
.globl PetalburgCity_Gym_EventScript_AccuracyRoomDoor
PetalburgCity_Gym_EventScript_AccuracyRoomDoor: @ 0x081F8E1E
	lockall
	compare_var_to_value 0x4085, 0x0006
	goto_if 0x00, PetalburgCity_Gym_EventScript_DoorLocked
	setvar 0x8008, 0x0001
	setvar 0x8009, 0x0062
	loadword 0x00, PetalburgCity_Gym_Text_AccuracyRoomDoor
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, PetalburgCity_Gym_EventScript_EnterRoom
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, PetalburgCity_Gym_EventScript_DontEnterRoom
	end
.globl PetalburgCity_Gym_EventScript_ConfusionRoomDoor
PetalburgCity_Gym_EventScript_ConfusionRoomDoor: @ 0x081F8E53
	lockall
	checktrainerflag 0x0047
	goto_if 0x00, PetalburgCity_Gym_EventScript_DoorLocked
	setvar 0x8008, 0x0007
	setvar 0x8009, 0x002E
	loadword 0x00, PetalburgCity_Gym_Text_ConfusionRoomDoor
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, PetalburgCity_Gym_EventScript_EnterRoom
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, PetalburgCity_Gym_EventScript_DontEnterRoom
	end
.globl PetalburgCity_Gym_EventScript_LeftDefenseRoomDoor
PetalburgCity_Gym_EventScript_LeftDefenseRoomDoor: @ 0x081F8E86
	lockall
	checktrainerflag 0x0047
	goto_if 0x00, PetalburgCity_Gym_EventScript_DoorLocked
	setvar 0x8008, 0x0001
	setvar 0x8009, 0x003B
	loadword 0x00, PetalburgCity_Gym_Text_DefenseRoomSign
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, PetalburgCity_Gym_EventScript_EnterRoom
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, PetalburgCity_Gym_EventScript_DontEnterRoom
	end
.globl PetalburgCity_Gym_EventScript_RightDefenseRoomDoor
PetalburgCity_Gym_EventScript_RightDefenseRoomDoor: @ 0x081F8EB9
	lockall
	checktrainerflag 0x0059
	goto_if 0x00, PetalburgCity_Gym_EventScript_DoorLocked
	setvar 0x8008, 0x0007
	setvar 0x8009, 0x003B
	loadword 0x00, PetalburgCity_Gym_Text_DefenseRoomSign
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, PetalburgCity_Gym_EventScript_EnterRoom
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, PetalburgCity_Gym_EventScript_DontEnterRoom
	end
.globl PetalburgCity_Gym_EventScript_RecoveryRoomDoor
PetalburgCity_Gym_EventScript_RecoveryRoomDoor: @ 0x081F8EEC
	lockall
	checktrainerflag 0x0059
	goto_if 0x00, PetalburgCity_Gym_EventScript_DoorLocked
	setvar 0x8008, 0x0001
	setvar 0x8009, 0x0048
	loadword 0x00, PetalburgCity_Gym_Text_RecoveryRoomDoor
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, PetalburgCity_Gym_EventScript_EnterRoom
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, PetalburgCity_Gym_EventScript_DontEnterRoom
	end
.globl PetalburgCity_Gym_EventScript_LeftStrengthRoomDoor
PetalburgCity_Gym_EventScript_LeftStrengthRoomDoor: @ 0x081F8F1F
	lockall
	checktrainerflag 0x0048
	goto_if 0x00, PetalburgCity_Gym_EventScript_DoorLocked
	setvar 0x8008, 0x0001
	setvar 0x8009, 0x0014
	loadword 0x00, PetalburgCity_Gym_Text_StrengthRoomSign
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, PetalburgCity_Gym_EventScript_EnterRoom
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, PetalburgCity_Gym_EventScript_DontEnterRoom
	end
.globl PetalburgCity_Gym_EventScript_RightStrengthRoomDoor
PetalburgCity_Gym_EventScript_RightStrengthRoomDoor: @ 0x081F8F52
	lockall
	checktrainerflag 0x005A
	goto_if 0x00, PetalburgCity_Gym_EventScript_DoorLocked
	setvar 0x8008, 0x0007
	setvar 0x8009, 0x0014
	loadword 0x00, PetalburgCity_Gym_Text_StrengthRoomSign
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, PetalburgCity_Gym_EventScript_EnterRoom
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, PetalburgCity_Gym_EventScript_DontEnterRoom
	end
.globl PetalburgCity_Gym_EventScript_LeftOHKORoomDoor
PetalburgCity_Gym_EventScript_LeftOHKORoomDoor: @ 0x081F8F85
	lockall
	checktrainerflag 0x005A
	goto_if 0x00, PetalburgCity_Gym_EventScript_DoorLocked
	setvar 0x8008, 0x0001
	setvar 0x8009, 0x0021
	loadword 0x00, PetalburgCity_Gym_Text_OneHitKORoomSign
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, PetalburgCity_Gym_EventScript_EnterRoom
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, PetalburgCity_Gym_EventScript_DontEnterRoom
	end
.globl PetalburgCity_Gym_EventScript_RightOHKORoomDoor
PetalburgCity_Gym_EventScript_RightOHKORoomDoor: @ 0x081F8FB8
	lockall
	checktrainerflag 0x0049
	goto_if 0x00, PetalburgCity_Gym_EventScript_DoorLocked
	setvar 0x8008, 0x0007
	setvar 0x8009, 0x0021
	loadword 0x00, PetalburgCity_Gym_Text_OneHitKORoomSign
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, PetalburgCity_Gym_EventScript_EnterRoom
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, PetalburgCity_Gym_EventScript_DontEnterRoom
	end
.globl PetalburgCity_Gym_EventScript_LeftGymLeadersRoomDoor
PetalburgCity_Gym_EventScript_LeftGymLeadersRoomDoor: @ 0x081F8FEB
	lockall
	checktrainerflag 0x005B
	goto_if 0x00, PetalburgCity_Gym_EventScript_DoorLocked
	setvar 0x8008, 0x0001
	setvar 0x8009, 0x0007
	loadword 0x00, PetalburgCity_Gym_Text_GymLeaderRoomSign
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, PetalburgCity_Gym_EventScript_EnterRoom
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, PetalburgCity_Gym_EventScript_DontEnterRoom
	end
.globl PetalburgCity_Gym_EventScript_RightGymLeadersRoomDoor
PetalburgCity_Gym_EventScript_RightGymLeadersRoomDoor: @ 0x081F901E
	lockall
	checktrainerflag 0x004A
	goto_if 0x00, PetalburgCity_Gym_EventScript_DoorLocked
	setvar 0x8008, 0x0007
	setvar 0x8009, 0x0007
	loadword 0x00, PetalburgCity_Gym_Text_GymLeaderRoomSign
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, PetalburgCity_Gym_EventScript_EnterRoom
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, PetalburgCity_Gym_EventScript_DontEnterRoom
	end
.globl PetalburgCity_Gym_EventScript_Randall
PetalburgCity_Gym_EventScript_Randall: @ 0x081F9051
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_CONTINUE_SCRIPT, 0x0047, 0x0000, PetalburgCity_Gym_Text_RandallIntro, PetalburgCity_Gym_Text_RandallDefeat, PetalburgCity_Gym_EventScript_SlideOpenSpeedRoomDoors
	checkflag 0x04F4
	goto_if 0x01, PetalburgCity_Gym_EventScript_RandallPostBadge
	loadword 0x00, PetalburgCity_Gym_Text_RandallPostBattle
	callstd 0x06
	end
PetalburgCity_Gym_EventScript_SlideOpenSpeedRoomDoors: @ 0x081F9075
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8005, 0x0000
	call PetalburgCity_Gym_EventScript_OpenSpeedRoomDoors
	@ event command: special
	special DrawWholeMapView
	release
	end
PetalburgCity_Gym_EventScript_RandallPostBadge: @ 0x081F9084
	loadword 0x00, PetalburgCity_Gym_Text_RandallPostBadge
	callstd 0x02
	end
.globl PetalburgCity_Gym_EventScript_Parker
PetalburgCity_Gym_EventScript_Parker: @ 0x081F908D
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_CONTINUE_SCRIPT, 0x0048, 0x0000, PetalburgCity_Gym_Text_ParkerIntro, PetalburgCity_Gym_Text_ParkerDefeat, PetalburgCity_Gym_EventScript_SlideOpenConfusionRoomDoors
	checkflag 0x04F4
	goto_if 0x01, PetalburgCity_Gym_EventScript_ParkerPostBadge
	loadword 0x00, PetalburgCity_Gym_Text_ParkerPostBattle
	callstd 0x06
	end
PetalburgCity_Gym_EventScript_SlideOpenConfusionRoomDoors: @ 0x081F90B1
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8005, 0x0000
	call PetalburgCity_Gym_EventScript_OpenConfusionRoomDoors
	@ event command: special
	special DrawWholeMapView
	release
	end
PetalburgCity_Gym_EventScript_ParkerPostBadge: @ 0x081F90C0
	loadword 0x00, PetalburgCity_Gym_Text_ParkerPostBadge
	callstd 0x02
	end
.globl PetalburgCity_Gym_EventScript_George
PetalburgCity_Gym_EventScript_George: @ 0x081F90C9
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_CONTINUE_SCRIPT, 0x0049, 0x0000, PetalburgCity_Gym_Text_GeorgeIntro, PetalburgCity_Gym_Text_GeorgeDefeat, PetalburgCity_Gym_EventScript_SlideOpenRecoveryRoomDoors
	checkflag 0x04F4
	goto_if 0x01, PetalburgCity_Gym_EventScript_GeorgePostBadge
	loadword 0x00, PetalburgCity_Gym_Text_GeorgePostBattle
	callstd 0x06
	end
PetalburgCity_Gym_EventScript_SlideOpenRecoveryRoomDoors: @ 0x081F90ED
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8005, 0x0000
	call PetalburgCity_Gym_EventScript_OpenRecoveryRoomDoors
	@ event command: special
	special DrawWholeMapView
	release
	end
PetalburgCity_Gym_EventScript_GeorgePostBadge: @ 0x081F90FC
	loadword 0x00, PetalburgCity_Gym_Text_GeorgePostBadge
	callstd 0x02
	end
.globl PetalburgCity_Gym_EventScript_Berke
PetalburgCity_Gym_EventScript_Berke: @ 0x081F9105
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_CONTINUE_SCRIPT, 0x004A, 0x0000, PetalburgCity_Gym_Text_BerkeIntro, PetalburgCity_Gym_Text_BerkeDefeat, PetalburgCity_Gym_EventScript_SlideOpenOHKORoomDoors
	checkflag 0x04F4
	goto_if 0x01, PetalburgCity_Gym_EventScript_BerkePostBadge
	loadword 0x00, PetalburgCity_Gym_Text_BerkePostBattle
	callstd 0x06
	end
PetalburgCity_Gym_EventScript_SlideOpenOHKORoomDoors: @ 0x081F9129
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8005, 0x0000
	call PetalburgCity_Gym_EventScript_OpenOHKORoomDoors
	@ event command: special
	special DrawWholeMapView
	release
	end
PetalburgCity_Gym_EventScript_BerkePostBadge: @ 0x081F9138
	loadword 0x00, PetalburgCity_Gym_Text_BerkePostBadge
	callstd 0x02
	end
.globl PetalburgCity_Gym_EventScript_Mary
PetalburgCity_Gym_EventScript_Mary: @ 0x081F9141
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_CONTINUE_SCRIPT, 0x0059, 0x0000, PetalburgCity_Gym_Text_MaryIntro, PetalburgCity_Gym_Text_MaryDefeat, PetalburgCity_Gym_EventScript_SlideOpenAccuracyRoomDoors
	checkflag 0x04F4
	goto_if 0x01, PetalburgCity_Gym_EventScript_MaryPostBadge
	loadword 0x00, PetalburgCity_Gym_Text_MaryPostBattle
	callstd 0x06
	end
PetalburgCity_Gym_EventScript_SlideOpenAccuracyRoomDoors: @ 0x081F9165
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8005, 0x0000
	call PetalburgCity_Gym_EventScript_OpenAccuracyRoomDoors
	@ event command: special
	special DrawWholeMapView
	release
	end
PetalburgCity_Gym_EventScript_MaryPostBadge: @ 0x081F9174
	loadword 0x00, PetalburgCity_Gym_Text_MaryPostBadge
	callstd 0x02
	end
.globl PetalburgCity_Gym_EventScript_Alexia
PetalburgCity_Gym_EventScript_Alexia: @ 0x081F917D
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_CONTINUE_SCRIPT, 0x005A, 0x0000, PetalburgCity_Gym_Text_AlexiaIntro, PetalburgCity_Gym_Text_AlexiaDefeat, PetalburgCity_Gym_EventScript_SlideOpenDefenseRoomDoors
	checkflag 0x04F4
	goto_if 0x01, PetalburgCity_Gym_EventScript_AlexiaPostBadge
	loadword 0x00, PetalburgCity_Gym_Text_AlexiaPostBattle
	callstd 0x06
	end
PetalburgCity_Gym_EventScript_SlideOpenDefenseRoomDoors: @ 0x081F91A1
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8005, 0x0000
	call PetalburgCity_Gym_EventScript_OpenDefenseRoomDoors
	@ event command: special
	special DrawWholeMapView
	release
	end
PetalburgCity_Gym_EventScript_AlexiaPostBadge: @ 0x081F91B0
	loadword 0x00, PetalburgCity_Gym_Text_AlexiaPostBadge
	callstd 0x02
	end
.globl PetalburgCity_Gym_EventScript_Jody
PetalburgCity_Gym_EventScript_Jody: @ 0x081F91B9
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_CONTINUE_SCRIPT, 0x005B, 0x0000, PetalburgCity_Gym_Text_JodyIntro, PetalburgCity_Gym_Text_JodyDefeat, PetalburgCity_Gym_EventScript_SlideOpenStrengthRoomDoors
	checkflag 0x04F4
	goto_if 0x01, PetalburgCity_Gym_EventScript_JodyPostBadge
	loadword 0x00, PetalburgCity_Gym_Text_JodyPostBattle
	callstd 0x06
	end
PetalburgCity_Gym_EventScript_SlideOpenStrengthRoomDoors: @ 0x081F91DD
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8005, 0x0000
	call PetalburgCity_Gym_EventScript_OpenStrengthRoomDoors
	@ event command: special
	special DrawWholeMapView
	release
	end
PetalburgCity_Gym_EventScript_JodyPostBadge: @ 0x081F91EC
	loadword 0x00, PetalburgCity_Gym_Text_JodyPostBadge
	callstd 0x02
	end
PetalburgCity_Gym_EventScript_OpenGymEntranceDoors: @ 0x081F91F5
	setvar 0x8004, 0x0001
	compare_var_to_value 0x8005, 0x0000
	call_if 0x01, PetalburgCity_Gym_EventScript_SlideOpenRoomDoors
	compare_var_to_value 0x8005, 0x0001
	call_if 0x01, PetalburgCity_Gym_EventScript_UnlockRoomDoors
	call PetalburgCity_Gym_EventScript_SetEntranceRoomDoorMetatiles
	return
PetalburgCity_Gym_EventScript_OpenSpeedRoomDoors: @ 0x081F9216
	setvar 0x8004, 0x0002
	compare_var_to_value 0x8005, 0x0000
	call_if 0x01, PetalburgCity_Gym_EventScript_SlideOpenRoomDoors
	compare_var_to_value 0x8005, 0x0001
	call_if 0x01, PetalburgCity_Gym_EventScript_UnlockRoomDoors
	call PetalburgCity_Gym_EventScript_SetSpeedRoomDoorMetatiles
	return
PetalburgCity_Gym_EventScript_OpenAccuracyRoomDoors: @ 0x081F9237
	setvar 0x8004, 0x0003
	compare_var_to_value 0x8005, 0x0000
	call_if 0x01, PetalburgCity_Gym_EventScript_SlideOpenRoomDoors
	compare_var_to_value 0x8005, 0x0001
	call_if 0x01, PetalburgCity_Gym_EventScript_UnlockRoomDoors
	call PetalburgCity_Gym_EventScript_SetAccuracyRoomDoorMetatiles
	return
PetalburgCity_Gym_EventScript_OpenConfusionRoomDoors: @ 0x081F9258
	setvar 0x8004, 0x0004
	compare_var_to_value 0x8005, 0x0000
	call_if 0x01, PetalburgCity_Gym_EventScript_SlideOpenRoomDoors
	compare_var_to_value 0x8005, 0x0001
	call_if 0x01, PetalburgCity_Gym_EventScript_UnlockRoomDoors
	call PetalburgCity_Gym_EventScript_SetConfusionRoomDoorMetatiles
	return
PetalburgCity_Gym_EventScript_OpenDefenseRoomDoors: @ 0x081F9279
	setvar 0x8004, 0x0005
	compare_var_to_value 0x8005, 0x0000
	call_if 0x01, PetalburgCity_Gym_EventScript_SlideOpenRoomDoors
	compare_var_to_value 0x8005, 0x0001
	call_if 0x01, PetalburgCity_Gym_EventScript_UnlockRoomDoors
	call PetalburgCity_Gym_EventScript_SetDefenseRoomDoorMetatiles
	return
PetalburgCity_Gym_EventScript_OpenRecoveryRoomDoors: @ 0x081F929A
	setvar 0x8004, 0x0006
	compare_var_to_value 0x8005, 0x0000
	call_if 0x01, PetalburgCity_Gym_EventScript_SlideOpenRoomDoors
	compare_var_to_value 0x8005, 0x0001
	call_if 0x01, PetalburgCity_Gym_EventScript_UnlockRoomDoors
	call PetalburgCity_Gym_EventScript_SetRecoveryRoomDoorMetatiles
	return
PetalburgCity_Gym_EventScript_OpenStrengthRoomDoors: @ 0x081F92BB
	setvar 0x8004, 0x0007
	compare_var_to_value 0x8005, 0x0000
	call_if 0x01, PetalburgCity_Gym_EventScript_SlideOpenRoomDoors
	compare_var_to_value 0x8005, 0x0001
	call_if 0x01, PetalburgCity_Gym_EventScript_UnlockRoomDoors
	call PetalburgCity_Gym_EventScript_SetStrengthRoomDoorMetatiles
	return
PetalburgCity_Gym_EventScript_OpenOHKORoomDoors: @ 0x081F92DC
	setvar 0x8004, 0x0008
	compare_var_to_value 0x8005, 0x0000
	call_if 0x01, PetalburgCity_Gym_EventScript_SlideOpenRoomDoors
	compare_var_to_value 0x8005, 0x0001
	call_if 0x01, PetalburgCity_Gym_EventScript_UnlockRoomDoors
	call PetalburgCity_Gym_EventScript_SetOHKORoomDoorMetatiles
	return
PetalburgCity_Gym_EventScript_SetEntranceRoomDoorMetatiles: @ 0x081F92FD
	setmetatile 0x0006, 0x0055, 0x0210, 0x0000
	setmetatile 0x0007, 0x0055, 0x0211, 0x0000
	setmetatile 0x0001, 0x0062, 0x0210, 0x0000
	setmetatile 0x0002, 0x0062, 0x0211, 0x0000
	return
PetalburgCity_Gym_EventScript_SetSpeedRoomDoorMetatiles: @ 0x081F9322
	setmetatile 0x0006, 0x002E, 0x0210, 0x0000
	setmetatile 0x0007, 0x002E, 0x0211, 0x0000
	setmetatile 0x0001, 0x003B, 0x0210, 0x0000
	setmetatile 0x0002, 0x003B, 0x0211, 0x0000
	return
PetalburgCity_Gym_EventScript_SetAccuracyRoomDoorMetatiles: @ 0x081F9347
	setmetatile 0x0006, 0x003B, 0x0210, 0x0000
	setmetatile 0x0007, 0x003B, 0x0211, 0x0000
	setmetatile 0x0001, 0x0048, 0x0210, 0x0000
	setmetatile 0x0002, 0x0048, 0x0211, 0x0000
	return
PetalburgCity_Gym_EventScript_SetConfusionRoomDoorMetatiles: @ 0x081F936C
	setmetatile 0x0001, 0x0014, 0x0210, 0x0000
	setmetatile 0x0002, 0x0014, 0x0211, 0x0000
	return
PetalburgCity_Gym_EventScript_SetDefenseRoomDoorMetatiles: @ 0x081F937F
	setmetatile 0x0006, 0x0014, 0x0210, 0x0000
	setmetatile 0x0007, 0x0014, 0x0211, 0x0000
	setmetatile 0x0001, 0x0021, 0x0210, 0x0000
	setmetatile 0x0002, 0x0021, 0x0211, 0x0000
	return
PetalburgCity_Gym_EventScript_SetRecoveryRoomDoorMetatiles: @ 0x081F93A4
	setmetatile 0x0006, 0x0021, 0x0210, 0x0000
	setmetatile 0x0007, 0x0021, 0x0211, 0x0000
	return
PetalburgCity_Gym_EventScript_SetStrengthRoomDoorMetatiles: @ 0x081F93B7
	setmetatile 0x0001, 0x0007, 0x0210, 0x0000
	setmetatile 0x0002, 0x0007, 0x0211, 0x0000
	return
PetalburgCity_Gym_EventScript_SetOHKORoomDoorMetatiles: @ 0x081F93CA
	setmetatile 0x0006, 0x0007, 0x0210, 0x0000
	setmetatile 0x0007, 0x0007, 0x0211, 0x0000
	return
PetalburgCity_Gym_EventScript_SlideOpenRoomDoors: @ 0x081F93DD
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special PetalburgGymSpecial1
	waitstate
	return
PetalburgCity_Gym_EventScript_UnlockRoomDoors: @ 0x081F93E2
	@ event command: special
	special PetalburgGymSpecial2
	return
.globl PetalburgCity_Gym_EventScript_GymGuide
PetalburgCity_Gym_EventScript_GymGuide: @ 0x081F93E6
	lock
	faceplayer
	checkflag 0x04F4
	goto_if 0x01, PetalburgCity_Gym_EventScript_GymGuidePostVictory
	loadword 0x00, PetalburgCity_Gym_Text_GymGuide
	callstd 0x04
	release
	end
PetalburgCity_Gym_EventScript_GymGuidePostVictory: @ 0x081F93FB
	loadword 0x00, PetalburgCity_Gym_Text_GymGuidePostVictory
	callstd 0x04
	release
	end
.globl PetalburgCity_Gym_EventScript_LeftGymStatue
PetalburgCity_Gym_EventScript_LeftGymStatue: @ 0x081F9405
	lockall
	checkflag 0x086B
	goto_if 0x01, PetalburgCity_Gym_EventScript_GymStatueCertified
	goto PetalburgCity_Gym_EventScript_GymStatue
	.byte 0x02
.globl PetalburgCity_Gym_EventScript_RightGymStatue
PetalburgCity_Gym_EventScript_RightGymStatue: @ 0x081F9415
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	checkflag 0x086B
	goto_if 0x01, PetalburgCity_Gym_EventScript_GymStatueCertified
	goto PetalburgCity_Gym_EventScript_GymStatue
	.byte 0x02
PetalburgCity_Gym_EventScript_GymStatueCertified: @ 0x081F9425
	loadword 0x00, PetalburgCity_Gym_Text_GymStatueCertified
	callstd 0x04
	releaseall
	end
PetalburgCity_Gym_EventScript_GymStatue: @ 0x081F942F
	loadword 0x00, PetalburgCity_Gym_Text_GymStatue
	callstd 0x04
	releaseall
	end
PetalburgCity_Gym_Text_Norman: @ 0x081F9439
	.string "パパ“ん?\p{PLAYER}じゃ　ないか!\nそうか　ひっこしが　おわったんだね\pそれにしても\nよく　ここまで　ひとりで　これたな\pなるほど……\nポケモンと　いっしょ　なのか\pふむ……　じゃあ　{PLAYER}も\nわたしの　ように\lポケモントレーナーに　なるのか\pそれは　たのしみ　だな!{EOS}"
PetalburgCity_Gym_Text_WallyAsksForPokemon: @ 0x081F94BD
	.string "あの……　ぼく……\nポケモンが　ほしいん　ですけど……{EOS}"
PetalburgCity_Gym_Text_NormanRecognizesWally: @ 0x081F94D9
	.string "パパ“ん?　きみは……　たしか\nミツルくんと　いったよね{EOS}"
PetalburgCity_Gym_Text_WallyExplainsMoveToVerdanturf: @ 0x081F94F6
	.string "ミツル“ぼく　きょうから　シダケタウンの\nしんせきの　うちに　いくんですけど\pひとりじゃ　さみしいから　ポケモンを\nつれて　いこうかと　おもって……\pでも　いままで　じぶんで　ポケモンを\nつかまえた　ことが　ないから\lどう　やったら　いいのか……{EOS}"
PetalburgCity_Gym_Text_NormanUnderstandsWally: @ 0x081F9572
	.string "パパ“……ふむ　なるほど{EOS}"
PetalburgCity_Gym_Text_NormanAskPlayerToWatchWally: @ 0x081F957F
	.string "パパ“{PLAYER}!　はなしは　きいたね\pミツルくんが　ぶじに\nポケモンを　つかまえられるか\lみまもって　あげるんだ{EOS}"
PetalburgCity_Gym_Text_NormanLendsZigzagoon: @ 0x081F95B6
	.string "ミツルくん\nわたしの　ポケモンを　かして　あげよう!\pミツルは\nジグザグマを　あずかった!{EOS}"
PetalburgCity_Gym_Text_WallyReceivesZigzagoonAndBall: @ 0x081F95E4
	.string "ミツル“わあ……\nポケモンだぁ……!\pパパ“うむ……\nモンスターボールは　あげるから\lがんばって　みなさい!\pミツルは\nモンスターボールを　もらった!{EOS}"
PetalburgCity_Gym_Text_WallyThanksNorman: @ 0x081F9630
	.string "ミツル“おじさん　ありがとう!{EOS}"
PetalburgCity_Gym_Text_WallyAskPlayerToComeAlong: @ 0x081F9640
	.string "{PLAYER}さん……\nぼくと　いっしょに　きてくれますよね{EOS}"
PetalburgCity_Gym_Text_NormanAskIfCaptureSucceeded: @ 0x081F965A
	.string "パパ“うまく　いったかい?{EOS}"
PetalburgCity_Gym_Text_WallyReturnsPokemon: @ 0x081F9668
	.string "ミツル“おじさん\nおかりした　ポケモン　おかえし　します\p{PLAYER}さん　いっしょに　きてくれて\nどうも　ありがとう……\pポケモンを　つかまえることが　できたのは\nふたりの　おかげです!\lつかまえた　ポケモン　たいせつに　しますね\p……あ!　おかあさんが　まってるから\nぼくは　もう　いかなきゃ!\pじゃあね　{PLAYER}さん!{EOS}"
PetalburgCity_Gym_Text_NormanAdviseChallengeRoxanne: @ 0x081F9705
	.string "パパ“さて……\p{PLAYER}!　ポケモントレーナー　として\nつよく　なりたいのなら\lわたしの　アドバイスを　ききなさい\pまずは　この　さきにある\nカナズミシティに　いくんだ\pそこで　ツツジ　という　ジムリーダーと\nたたかうと　いい!\pそうやって　かくちの　ポケモンジムで\nジムリーダーを　たおして\lジムバッジを　あつめて　いくんだ\pもちろん　わたしも　ジムリーダーだ\nいずれ　{PLAYER}と　しょうぶ　するだろう\pだが　それは　{PLAYER}が\nつよくなってからの　はなし　だよ{EOS}"
PetalburgCity_Gym_Text_NormanNoBadges: @ 0x081F97E8
	.string "パパ“ん?　カナズミの\nポケモンジムには　いかないのか?\pまだまだ　かけだしの　トレーナーと\nたたかっても　おもしろく　ないからな\p{PLAYER}には　もっと　つよくなって\nわたしの　まえに　あらわれて　ほしいんだ\pそうだな　ジムバッジを\n4つ　あつめられたら　そのときは\l{PLAYER}と　しょうぶ　しよう!{EOS}"
PetalburgCity_Gym_Text_NormanOneBadge: @ 0x081F987A
	.string "パパ“なるほど……\nカナズミの　ジムリーダーに　かったのか\pだが　まだまだ　{PLAYER}より\nつよい　トレーナーは　いっぱい　いる\pうみの　むこう　ムロタウンには\nトウキ　という　ジムリーダーが　いる\lかれとも　しょうぶ　してみると　いい{EOS}"
PetalburgCity_Gym_Text_NormanNoticesBadgeCount: @ 0x081F98EE
	.string "パパ“ふむ……\n{PLAYER}は　つよくなって　いるな\pその　バッジの　かずを　みれば　わかるよ{EOS}"
PetalburgCity_Gym_Text_NormanChallengeIntro: @ 0x081F991A
	.string "パパ“そうか……\nジムバッジを　4つ　あつめたのか\pでは　やくそく　どおり\nポケモンしょうぶ　だな……\p{PLAYER}……\pわたしは　いま　こうして\nじぶんの　こどもと\lしんけん　しょうぶ　できることが\lうれしくて　たまらない!\pだが　しょうぶは　しょうぶ!\pわたしは　ジムリーダーとして\nぜんりょくを　つくす!\l{PLAYER}も　ほんきで　かかってくるんだ!{EOS}"
PetalburgCity_Gym_Text_NormanDefeat: @ 0x081F99C5
	.string "……!\pまさか……\pまさか　{PLAYER}に……\p{PLAYER}に　まける　とは……\p……わかった!　きまりは　きまりだ!\nこれを　わたそう{EOS}"
PetalburgCity_Gym_Text_ReceivedBalanceBadge: @ 0x081F9A02
	.string "{PLAYER}は　パパから\nバランスバッジを　もらった!{EOS}"
PetalburgCity_Gym_Text_NormanExplainBalanceBadge: @ 0x081F9A1A
	.string "パパ“その　バランスバッジで\n{PLAYER}の　ポケモンの\lぼうぎょりょくが　たかくなる\pひでんわざの　なみのり　を\nおぼえた　ポケモンが　いるなら\lみずのうえを　すすめるように　なる\pこれは　わたしからの　おくりもの\n{PLAYER}なら　つかいこなせるだろう!{EOS}"
PetalburgCity_Gym_Text_GiveFacade: @ 0x081F9A94
	.string "パパ“わざマシン42は　からげんき\pどくや　まひ　やけどに　なると\nわざの　いりょくが　ばいに　なる!\pピンチを　チャンスに\nかえることが　できるかも　しれないな{EOS}"
PetalburgCity_Gym_Text_NormanPostBattleFeelings: @ 0x081F9AE6
	.string "パパ“ジムリーダーとして\nいいようが　ないくらい　くやしい……\pだが　おや　としては\nうれしいような　さびしいような\lふしぎな　きもち　だ……{EOS}"
PetalburgCity_Gym_Text_WallyDadCallsPlayer: @ 0x081F9B2E
	.string "おお　いたいた　{PLAYER}{KUN}!\pちょっと　きてくれないか\nきみに　わたしたい　ものが　あるんだ!{EOS}"
PetalburgCity_Gym_Text_WallyDadBorrowsPlayer: @ 0x081F9B5D
	.string "なあ　センリさん　いいだろう?\pおたくの　{PLAYER}{KUN}を\nちょっと　おかりして　いくよ!{EOS}"
PetalburgCity_Gym_Text_NormanPostBattle: @ 0x081F9B88
	.string "パパ“{PLAYER}!　たまには　ママにも\nあいに　いって　あげるんだぞ!\pわたしは　ここで\nじぶんを　きたえなおす!\p{PLAYER}に　まけた　ままでは\nトレーナーとして　くやしすぎる　からな{EOS}"
PetalburgCity_Gym_Text_NoAmountOfTrainingIsEnough: @ 0x081F9BE0
	.string "パパ“{PLAYER}!\nちょうしは　どうだ?\pポケモンは　おくが　ふかい!\nわたしは　いくら　しゅぎょう　しても\lたりなく　おもっている　ところだよ{EOS}"
PetalburgCity_Gym_Text_GymGuide: @ 0x081F9C26
	.string "げんき　しとぉや!!\nチャンピオンを　めざす　{PLAYER}!!\pこの　ジムは　へやにいる　トレーナーを\nたおせば　おくの　とびらが　ひらくッ!\p……おっと!　この　へやは　すでに\nとびらが　ひらく　ように　なってるから\lぼくを　たおしたり　しないで　くれよ!\pこの　トウカジムの　トレーナーたちは\nいろんな　わざを　つかってくるぞ!\pちなみに　ここから　いけるのは\nひだり……　すばやさの　へや\lみぎ……　めいちゅうの　へや　だ!\pとびらにも　かいてあるから　それを\nよんでから　すすむんだ\pさあ!　すきな　ほうを　えらんだら\nきばってこォー!!{EOS}"
PetalburgCity_Gym_Text_GymGuidePostVictory: @ 0x081F9D34
	.string "{PLAYER}は　じぶんの　パパさえも\nのりこえて　しまったのか!?\pこらァ　びっくり　たまげたッ!!{EOS}"
PetalburgCity_Gym_Text_RandallIntro: @ 0x081F9D63
	.string "あいてよりも　さきに　こうげき　できる……\pそれだけで　しょうぶは\nかなり　ゆうりに　なるだろう?{EOS}"
PetalburgCity_Gym_Text_RandallDefeat: @ 0x081F9D95
	.string "すばらしい　しょうぶ　だった……!{EOS}"
PetalburgCity_Gym_Text_RandallPostBattle: @ 0x081F9DA7
	.string "おくの　へやに　すすみたまえ!\nさらなる　しれんが　きみを　まっている\pひだりは　こんらんの　へや!\nみぎは　まもりの　へや　だ!{EOS}"
PetalburgCity_Gym_Text_RandallPostBadge: @ 0x081F9DE9
	.string "だれに　かとうとも\nだれに　まけようとも\lおのれと　ポケモンを　きたえつづける……\pそれが　ジムリーダー　なのさ{EOS}"
PetalburgCity_Gym_Text_ParkerIntro: @ 0x081F9E22
	.string "ここは　こんらんの　へや!\pきみと　ポケモンの　きずな\nみせて　もらうよ!{EOS}"
PetalburgCity_Gym_Text_ParkerDefeat: @ 0x081F9E48
	.string "こんらん　させきれなかった\nふかい　きずなを　もっているね……{EOS}"
PetalburgCity_Gym_Text_ParkerPostBattle: @ 0x081F9E68
	.string "つぎは　ちからの　へや!\nその　こうげきりょくに　たえられるかい?{EOS}"
PetalburgCity_Gym_Text_ParkerPostBadge: @ 0x081F9E8A
	.string "ジムリーダーが　きみに　まけてから\nくんれんが　さらに　きびしく　なったよ!{EOS}"
PetalburgCity_Gym_Text_GeorgeIntro: @ 0x081F9EB1
	.string "あとすこしで　たおせると　おもったとき\nあいての　たいりょくが　かいふく　する\lそれが　どんなに　つらい　ことか……\pその　つらさ　あじわってもらうよ!{EOS}"
PetalburgCity_Gym_Text_GeorgeDefeat: @ 0x081F9EFE
	.string "かいふく　しきれなかった……\nすごい　こうげきりょく　だ……{EOS}"
PetalburgCity_Gym_Text_GeorgePostBattle: @ 0x081F9F1D
	.string "さすがは　ジムリーダーの　こども……\pいや!　トレーナーの　さいのうは\nどりょくで　つちかわれる　もの……\pきみに　まけたのは　ぼくの　どりょくが\nたりなかった　から　なんだ……!\pさあ　つぎは　いちげきの　へや　だ!{EOS}"
PetalburgCity_Gym_Text_GeorgePostBadge: @ 0x081F9F8B
	.string "ポケモンジムで　しゅぎょうを　かさね\nいつかは　ジムリーダーに　なってみせるよ{EOS}"
PetalburgCity_Gym_Text_BerkeIntro: @ 0x081F9FB3
	.string "ジムリーダーの　こども　だからって\nてかげんは　しない!\pきゅうしょに　あたる　こわさ\nとくと　あじわって　もらうよ!{EOS}"
PetalburgCity_Gym_Text_BerkeDefeat: @ 0x081F9FEF
	.string "きみの　つよさは　ほんものだ……!{EOS}"
PetalburgCity_Gym_Text_BerkePostBattle: @ 0x081FA001
	.string "きみの　パパは　ほんとうに　つよい\nそんけいに　あたいする　トレーナーだ!\pそして　きみにも\nきみの　パパと　おなじ\lかがやきを　かんじる……\pおやこ　ふたりが　のうりょくを　きそう\nさいこうの　めいしょうぶを　みせてくれ!{EOS}"
PetalburgCity_Gym_Text_BerkePostBadge: @ 0x081FA072
	.string "きみの　パパが　ジムリーダーに　なってから\nトウカの　トレーナーたちも　つよくなった{EOS}"
PetalburgCity_Gym_Text_MaryIntro: @ 0x081FA09D
	.string "ふふふ……\nここは　めいちゅうの　へや!\pすべての　こうげきが　あたるのって\nけっこう　いやな　ものよ{EOS}"
PetalburgCity_Gym_Text_MaryDefeat: @ 0x081FA0D1
	.string "あなたの　ほうが　いちまい　うわてね……{EOS}"
PetalburgCity_Gym_Text_MaryPostBattle: @ 0x081FA0E6
	.string "おくで　さらに　てごわい　トレーナーが\nあなたを　まっている\pひだりは　まもりの　へや\nみぎは　かいふくの　へや　よ\pあなたの　ポケモンの\nこうげきりょくが　とわれるわ{EOS}"
PetalburgCity_Gym_Text_MaryPostBadge: @ 0x081FA13B
	.string "あなたは　わたしたち　トレーナーが\nなにを　めざしているか　しってる?\p……それはね　ポケモンと\nこころを　ひとつに　する　ことよ!{EOS}"
PetalburgCity_Gym_Text_AlexiaIntro: @ 0x081FA17E
	.string "まもりが　かたければ　かたいほど\nおもいきった　こうげきが　できるのよ{EOS}"
PetalburgCity_Gym_Text_AlexiaDefeat: @ 0x081FA1A2
	.string "まもりきれなかった……{EOS}"
PetalburgCity_Gym_Text_AlexiaPostBattle: @ 0x081FA1AE
	.string "あなたには　たいせつな　ことを\nおしえて　もらった　きが　するわ……\pさあ　すすみなさい!\nひだりは　ちからの　へや\lみぎは　いちげきの　へや\pともに　こうげきを　とくいと　しているわ!{EOS}"
PetalburgCity_Gym_Text_AlexiaPostBadge: @ 0x081FA20C
	.string "どう?　なみのりは　つかってる?{EOS}"
PetalburgCity_Gym_Text_JodyIntro: @ 0x081FA21D
	.string "ぜんりょくで　あなたを　たおせと\nジムリーダーから　いわれている……\pたとえ　その　あいてが\nリーダーの　こども　だとしても!{EOS}"
PetalburgCity_Gym_Text_JodyDefeat: @ 0x081FA25D
	.string "ぜんりょくを　だしたのに……!{EOS}"
PetalburgCity_Gym_Text_JodyPostBattle: @ 0x081FA26D
	.string "あなたの　ポケモンの　つかいかた……\nどことなく　おとうさんに　にているわ\pさあ!　この　おくには　ジムリーダー\nあなたの　おとうさんが　まっているわ!{EOS}"
PetalburgCity_Gym_Text_JodyPostBadge: @ 0x081FA2BA
	.string "ポケモンを　つよく　するのも　いいけど\pしょうぶの　ゆくえを　きめるのは\nそのひと　じしんの　ポケモンに　たいする\lきもち　なのよね……!{EOS}"
PetalburgCity_Gym_Text_DoorLocked: @ 0x081FA300
	.string "いまは　まだ　この　とびらは\nとざされて　いる　ようだ……{EOS}"
PetalburgCity_Gym_Text_SpeedRoomDoor: @ 0x081FA31E
	.string "このさき　すばやさの　へや\p……と　かいてある\nおくに　すすみますか?{EOS}"
PetalburgCity_Gym_Text_RoomDoorClosed: @ 0x081FA342
	.string "いまは　まだ　この　とびらは\nとざされて　いる　ようだ……{EOS}"
PetalburgCity_Gym_Text_AccuracyRoomDoor: @ 0x081FA360
	.string "このさき　めいちゅうの　へや\p……と　かいてある\nおくに　すすみますか?{EOS}"
PetalburgCity_Gym_Text_ConfusionRoomDoor: @ 0x081FA385
	.string "このさき　こんらんの　へや\p……と　かいてある\nおくに　すすみますか?{EOS}"
PetalburgCity_Gym_Text_DefenseRoomSign: @ 0x081FA3A9
	.string "このさき　まもりの　へや\p……と　かいてある\nおくに　すすみますか?{EOS}"
PetalburgCity_Gym_Text_RecoveryRoomDoor: @ 0x081FA3CC
	.string "このさき　かいふくの　へや\p……と　かいてある\nおくに　すすみますか?{EOS}"
PetalburgCity_Gym_Text_StrengthRoomSign: @ 0x081FA3F0
	.string "このさき　ちからの　へや\p……と　かいてある\nおくに　すすみますか?{EOS}"
PetalburgCity_Gym_Text_OneHitKORoomSign: @ 0x081FA413
	.string "このさき　いちげきの　へや\p……と　かいてある\nおくに　すすみますか?{EOS}"
PetalburgCity_Gym_Text_GymLeaderRoomSign: @ 0x081FA437
	.string "このさき　ジムリーダー\pどんな　ポケモンが　まっているか　は\nじぶんの　めで　たしかめよ!\p……と　かいてある\nおくに　すすみますか?{EOS}"
PetalburgCity_Gym_Text_GymStatue: @ 0x081FA47B
	.string "トウカシティ　ポケモンジム{EOS}"
PetalburgCity_Gym_Text_GymStatueCertified: @ 0x081FA489
	.string "トウカシティ　ポケモンジム\pセンリ　にんてい　トレーナー!\n{PLAYER}{EOS}"
PetalburgCity_Gym_Text_NormanRematchIntro: @ 0x081FA4AA
	.string "パパ“{PLAYER}……\nやはり　あらわれたな……\pおまえに　しょうぶを　いどまれて\nこの　わたしが　ことわる　はずがない\pわかっているな?\pジムの　なかでは　おたがいに\nおやこで　あることなど　かんけいない\p……いや　おやこ　だからこそ\nぜんりょくで　ぶつかるんだ\lそうだろ?　{PLAYER}!{EOS}"
PetalburgCity_Gym_Text_NormanRematchDefeat: @ 0x081FA535
	.string "はは　はは……\nぜんりょくを　だしすぎた……　かな?{EOS}"
PetalburgCity_Gym_Text_NormanRematchPostBattle: @ 0x081FA550
	.string "パパ“{PLAYER}……\nおまえの　ゆめは　なんだ?\pわたしの　ゆめは……\nははは……\lじつは　もう　かなったんだよ{EOS}"
PetalburgCity_Gym_Text_NormanRematchNoDoubleBattle: @ 0x081FA586
	.string "パパ“{PLAYER}……\nやはり　あらわれたな……\pおまえに　しょうぶを　いどまれて\nこの　わたしが　ことわる　はずがない\pわかっているな?\pジムの　なかでは　おたがいに\nおやこで　あることなど　かんけいない……\p……うん?　なんだ　{PLAYER}\nおまえは　たたかえる　ポケモンを\l1ひきしか　もっていないのか\pわるいけれど　2ひき　いじょうの\nポケモンを　もって　また　きておくれ{EOS}"
	.byte 0x00
.globl PetalburgCity_House1_EventScript_Man
PetalburgCity_House1_EventScript_Man: @ 0x081FA63E
	loadword 0x00, PetalburgCity_House1_Text_Man
	callstd 0x02
	end
.globl PetalburgCity_House1_EventScript_Woman
PetalburgCity_House1_EventScript_Woman: @ 0x081FA647
	loadword 0x00, PetalburgCity_House1_Text_Woman
	callstd 0x02
	end
PetalburgCity_House1_Text_Man: @ 0x081FA650
	.string "たびは　いいぞ!\pわしも　わかいときは　あちこちの\nうみや　やまを　わたりあるいた　ものだ!{EOS}"
PetalburgCity_House1_Text_Woman: @ 0x081FA67F
	.string "あぁ……\pわたしも　ポケモンと　いっしょに\nぼうけんの　たびに　でかけて　みたい……\pしめった　くさむらに　もぐったり\nごつごつの　いわやまを　のぼったり\lうみの　あらなみを　わたったり\lまっくらな　どうくつを　さまよったり……\pそれでいて　ときには　じぶんの　おうちが\nこいしく　なったりして……\pたびって　いいよね!{EOS}"
	.byte 0x00
.globl PetalburgCity_House2_EventScript_Woman
PetalburgCity_House2_EventScript_Woman: @ 0x081FA721
	loadword 0x00, PetalburgCity_House2_Text_Woman
	callstd 0x02
	end
.globl PetalburgCity_House2_EventScript_SchoolKid
PetalburgCity_House2_EventScript_SchoolKid: @ 0x081FA72A
	loadword 0x00, PetalburgCity_House2_Text_SchoolKid
	callstd 0x02
	end
PetalburgCity_House2_Text_Woman: @ 0x081FA733
	.string "この　まちの　あたらしい\nジムリーダーに　なった　センリさん\pとおくに　すんでいた　ごかぞくを\nこっちに　よびよせた　らしいのよね{EOS}"
PetalburgCity_House2_Text_SchoolKid: @ 0x081FA775
	.string "まえに　いちど　しょうぶ　してみたけど\nさすがに　センリさんは　つよいね!\pなんというか　こう……\p‘ポケモン　ひとすじに　いきる!’\nっていうのを　ヒシヒシと　かんじたよ!{EOS}"
gMapScriptDispatch_PetalburgCity_PokemonCenter_1F_OnTransition_OnResume: @ 0x081FA7CD
	@ map script dispatch table
	.byte 0x03
	.4byte PetalburgCity_PokemonCenter_1F_OnTransition
	.byte 0x05
	.4byte CableClub_MapScript_InitUnionRoom
	.byte 0
PetalburgCity_PokemonCenter_1F_OnTransition: @ 0x081FA7D8
	setrespawn 0x0003
	call 0x08242978
	end
.globl PetalburgCity_PokemonCenter_1F_EventScript_Nurse
PetalburgCity_PokemonCenter_1F_EventScript_Nurse: @ 0x081FA7E1
	setvar 0x800B, 0x0001
	call 0x082429B8
	waitmessage
	waitbuttonpress
	release
	end
.globl PetalburgCity_PokemonCenter_1F_EventScript_FatMan
PetalburgCity_PokemonCenter_1F_EventScript_FatMan: @ 0x081FA7EF
	loadword 0x00, PetalburgCity_PokemonCenter_1F_Text_FatMan
	callstd 0x02
	end
.globl PetalburgCity_PokemonCenter_1F_EventScript_Youngster
PetalburgCity_PokemonCenter_1F_EventScript_Youngster: @ 0x081FA7F8
	loadword 0x00, PetalburgCity_PokemonCenter_1F_Text_Youngster
	callstd 0x02
	end
.globl PetalburgCity_PokemonCenter_1F_EventScript_Woman
PetalburgCity_PokemonCenter_1F_EventScript_Woman: @ 0x081FA801
	lock
	faceplayer
	loadword 0x00, PetalburgCity_PokemonCenter_1F_Text_Woman
	callstd 0x04
	specialvar 0x800D, IsStarterInParty
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, PetalburgCity_PokemonCenter_1F_EventScript_SayStarterTypeInfo
	release
	end
PetalburgCity_PokemonCenter_1F_EventScript_SayStarterTypeInfo: @ 0x081FA81D
	compare_var_to_value 0x4023, 0x0000
	call_if 0x01, PetalburgCity_PokemonCenter_1F_EventScript_SayTreeckoType
	compare_var_to_value 0x4023, 0x0001
	call_if 0x01, PetalburgCity_PokemonCenter_1F_EventScript_SayTorchicType
	compare_var_to_value 0x4023, 0x0002
	call_if 0x01, PetalburgCity_PokemonCenter_1F_EventScript_SayMudkipType
	release
	end
PetalburgCity_PokemonCenter_1F_EventScript_SayTreeckoType: @ 0x081FA840
	loadword 0x00, PetalburgCity_PokemonCenter_1F_Text_SayTreeckoType
	callstd 0x04
	return
PetalburgCity_PokemonCenter_1F_EventScript_SayTorchicType: @ 0x081FA849
	loadword 0x00, PetalburgCity_PokemonCenter_1F_Text_SayTorchicType
	callstd 0x04
	return
PetalburgCity_PokemonCenter_1F_EventScript_SayMudkipType: @ 0x081FA852
	loadword 0x00, PetalburgCity_PokemonCenter_1F_Text_SayMudkipType
	callstd 0x04
	return
PetalburgCity_PokemonCenter_1F_Text_FatMan: @ 0x081FA85B
	.string "パソコンで　つかえる\nポケモン　あずかり　システム……\pつくった　やつは\nすげー　かがくに　くわしいんだろうな!{EOS}"
PetalburgCity_PokemonCenter_1F_Text_Youngster: @ 0x081FA894
	.string "ポケモンに　オレンのみ　を　たべさせたら\nたいりょくが　かいふく　したんだぜ!{EOS}"
PetalburgCity_PokemonCenter_1F_Text_Woman: @ 0x081FA8BC
	.string "ポケモンには\nいろいろ　タイプが　あるの!\pで　タイプには　あいしょうが　あるから\nポケモンしょうぶの　とき\lゆうり　だったり　ふり　だったりするの{EOS}"
PetalburgCity_PokemonCenter_1F_Text_SayTreeckoType: @ 0x081FA907
	.string "たとえば　あなたの　キモリは\nくさタイプ　でしょ\pみずタイプや　じめんタイプに　つよくて\nほのおタイプが　にがて　なのよね!{EOS}"
PetalburgCity_PokemonCenter_1F_Text_SayTorchicType: @ 0x081FA946
	.string "たとえば　あなたの\nアチャモは　ほのおタイプ　でしょ\pくさタイプや　むしタイプに　つよくて\nみずタイプが　にがて　なんだ!{EOS}"
PetalburgCity_PokemonCenter_1F_Text_SayMudkipType: @ 0x081FA984
	.string "たとえば　あなたの\nミズゴロウは　みずタイプ　だよね\pほのおタイプに　つよくて\nくさタイプや　でんきタイプが　にがて　ね!{EOS}"
	.byte 0x02, 0x39, 0x69, 0x24, 0x08, 0x04, 0x6A, 0x68, 0x24, 0x08, 0x01, 0xBC, 0x68, 0x24, 0x08, 0x03
	.byte 0xCD, 0x67, 0x24, 0x08, 0x00, 0x04, 0xB2, 0x6B, 0x24, 0x08, 0x02, 0x04, 0xAD, 0x6D, 0x24, 0x08
	.byte 0x02, 0x04, 0xD6, 0x6E, 0x24, 0x08, 0x02, 0x00
.globl PetalburgCity_Mart_EventScript_Clerk
PetalburgCity_Mart_EventScript_Clerk: @ 0x081FA9EA
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lock
	faceplayer
	message CommonShop_Text_Welcome
	waitmessage
	checkflag 0x0128
	goto_if 0x01, PetalburgCity_Mart_EventScript_ExpandedItems
	pokemart 0x081FAA0C
	loadword 0x00, CommonShop_Text_ComeAgain
	callstd 0x04
	release
	end
	.byte 0x00, 0x00, 0x04, 0x00, 0x0D, 0x00, 0x0E, 0x00, 0x12, 0x00, 0x11, 0x00, 0x55, 0x00, 0x56, 0x00
	.byte 0x4D, 0x00, 0x4B, 0x00, 0x4C, 0x00, 0x79, 0x00, 0x00, 0x00, 0x6C, 0x02
PetalburgCity_Mart_EventScript_ExpandedItems: @ 0x081FAA26
	pokemart 0x081FAA38
	loadword 0x00, CommonShop_Text_ComeAgain
	callstd 0x04
	release
	end
	.byte 0x00, 0x00, 0x00, 0x04, 0x00, 0x03, 0x00, 0x0D, 0x00, 0x16, 0x00, 0x0E, 0x00, 0x12, 0x00, 0x11
	.byte 0x00, 0x55, 0x00, 0x56, 0x00, 0x4D, 0x00, 0x4B, 0x00, 0x4C, 0x00, 0x79, 0x00, 0x00, 0x00, 0x6C
	.byte 0x02
.globl PetalburgCity_Mart_EventScript_Woman
PetalburgCity_Mart_EventScript_Woman: @ 0x081FAA56
	loadword 0x00, PetalburgCity_Mart_Text_Woman
	callstd 0x02
	end
.globl PetalburgCity_Mart_EventScript_Boy
PetalburgCity_Mart_EventScript_Boy: @ 0x081FAA5F
	loadword 0x00, PetalburgCity_Mart_Text_Boy
	callstd 0x02
	end
.globl PetalburgCity_Mart_EventScript_Man
PetalburgCity_Mart_EventScript_Man: @ 0x081FAA68
	loadword 0x00, PetalburgCity_Mart_Text_Man
	callstd 0x02
	end
PetalburgCity_Mart_Text_Woman: @ 0x081FAA71
	.string "いまは　よわい　ポケモンでも\nそだててあげれば　きっと　つよくなる!\pだいじ　なのは\nポケモンへの　あいじょうよ!{EOS}"
PetalburgCity_Mart_Text_Boy: @ 0x081FAAAB
	.string "むしよけスプレー　つかってる?\nつかうと　ポケモンが　よってこないから\lいそぐとき　べんり　なんだぜ!{EOS}"
PetalburgCity_Mart_Text_Man: @ 0x081FAADF
	.string "きみ　どくけし　もってるかい?\pポケモン　どくを　くらったまま\nあるいていると　たいりょく　なくなって\lたおれちゃうから　もっておくと　いいよ!{EOS}"
	.byte 0x00
.globl SlateportCity_SternsShipyard_1F_EventScript_Dock
SlateportCity_SternsShipyard_1F_EventScript_Dock: @ 0x081FAB29
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	checkflag 0x0864
	goto_if 0x01, SlateportCity_SternsShipyard_1F_EventScript_FerryReady
	checkflag 0x086D
	goto_if 0x01, SlateportCity_SternsShipyard_1F_EventScript_BrineyJoined
	checkflag 0x0095
	goto_if 0x01, SlateportCity_SternsShipyard_1F_EventScript_NeedVeteran
	checkflag 0x0094
	goto_if 0x01, SlateportCity_SternsShipyard_1F_EventScript_GoFindStern
	loadword 0x00, SlateportCity_SternsShipyard_Text_DesignerConfused
	callstd 0x04
	@ event command: applymovement
	applymovement 0x0001, PetalburgCity_Ext_FacePlayer
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, SlateportCity_SternsShipyard_Text_DockAskDeliverDevonGoods
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x0001, PetalburgCity_Ext_FaceOriginalDirection
	@ event command: waitmovement
	waitmovement 0x0000
	setflag 0x0094
	setflag 0x0372
	releaseall
	end
SlateportCity_SternsShipyard_1F_EventScript_FerryReady: @ 0x081FAB7B
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0001, PetalburgCity_Ext_FacePlayer
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, SlateportCity_SternsShipyard_1F_Text_FerryReady
	callstd 0x04
	releaseall
	end
SlateportCity_SternsShipyard_1F_EventScript_BrineyJoined: @ 0x081FAB8F
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0001, PetalburgCity_Ext_FacePlayer
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, SlateportCity_SternsShipyard_1F_Text_BrineyJoined
	callstd 0x04
	releaseall
	end
SlateportCity_SternsShipyard_1F_EventScript_GoFindStern: @ 0x081FABA3
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0001, PetalburgCity_Ext_FacePlayer
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, SlateportCity_SternsShipyard_1F_Text_GoFindStern
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x0001, PetalburgCity_Ext_FaceOriginalDirection
	@ event command: waitmovement
	waitmovement 0x0000
	releaseall
	end
SlateportCity_SternsShipyard_1F_EventScript_NeedVeteran: @ 0x081FABC2
	@ event command: applymovement
	applymovement 0x0001, PetalburgCity_Ext_FacePlayer
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, SlateportCity_SternsShipyard_1F_Text_NeedVeteran
	callstd 0x04
	releaseall
	end
.globl SlateportCity_SternsShipyard_1F_EventScript_Scientist1
SlateportCity_SternsShipyard_1F_EventScript_Scientist1: @ 0x081FABD6
	loadword 0x00, SlateportCity_SternsShipyard_1F_Text_Scientist1
	callstd 0x02
	end
.globl SlateportCity_SternsShipyard_1F_EventScript_Scientist2
SlateportCity_SternsShipyard_1F_EventScript_Scientist2: @ 0x081FABDF
	loadword 0x00, SlateportCity_SternsShipyard_1F_Text_Scientist2
	callstd 0x02
	end
.globl SlateportCity_SternsShipyard_1F_EventScript_Briney
SlateportCity_SternsShipyard_1F_EventScript_Briney: @ 0x081FABE8
	loadword 0x00, SlateportCity_SternsShipyard_1F_Text_Briney
	callstd 0x02
	end
SlateportCity_SternsShipyard_Text_DesignerConfused: @ 0x081FABF1
	.string "えーと……　これが　こーなって\nそいでもって　あれが　あーなって\lと　いうことは　それと　これは　どれ?\pああ　もう　わけが　わからん!{EOS}"
SlateportCity_SternsShipyard_Text_DockAskDeliverDevonGoods: @ 0x081FAC36
	.string "……ん?\pぼくは　クスノキかんちょう　から\nれんらくせんの　せっけいを　まかされた\lツガという　ものだけど……\pあっ!?\nそれは　デボンのにもつ!\pうーん……\nこまったな……\pクスノキかんちょう\nほかにも　しごとが　あるからって\lどこかに　いっちゃったんだ\pわるいけど　きみ　クスノキかんちょう\nさがして　にもつを　わたしてあげてよ!{EOS}"
SlateportCity_SternsShipyard_1F_Text_GoFindStern: @ 0x081FACDE
	.string "ツガ“クスノキかんちょう\nどこに　いっちゃったのかな?\pわるいけど　きみ　クスノキかんちょう\nさがして　にもつを　わたしてあげてよ!{EOS}"
SlateportCity_SternsShipyard_1F_Text_NeedVeteran: @ 0x081FAD21
	.string "ツガ“ふねをつくる　っていうのは\nつくえの　うえでの　けいさん　だけでは\lわからないことも　おおくてね\pやっぱり　うみのことを　しりつくした\nベテランの　ちえが　ほしいところだよ……{EOS}"
SlateportCity_SternsShipyard_1F_Text_BrineyJoined: @ 0x081FAD7D
	.string "ツガ“やあ!　ハギろうじんが　ここで\nてつだって　くれるように　なったよ!\pでんせつの　ふなのりに　てつだってもらえて\nれんらくせんは　ちゃくちゃくと\lかんせいに　むかっているよ!{EOS}"
SlateportCity_SternsShipyard_1F_Text_FerryReady: @ 0x081FADD8
	.string "ツガ“ついに　ふねは　かんせいしたよ!\pできた　れんらくせん　タイドリップごうは\nまさに　さいこう　けっさく!\pだけど　もっと　いいものが　できそうな……\nそんな　きも　するんだよ\pそう……\nものづくりに　おわりは　ないのさ!{EOS}"
SlateportCity_SternsShipyard_1F_Text_Briney: @ 0x081FAE4A
	.string "ハギ“おお!　{PLAYER}{KUN}!\nひさしぶり　じゃのう!\pいやあ　きみと　であってから\nふなのりの　ちが　さわいでな……\pツガくんに　きょうりょく　して\nれんらくせんを　つくりたく　なったんじゃ!\pれんらくせんが　できると　おおくの\nひとを　はこべるように　なるからのう\pしかし……　ふむう……\nツガくんは　すごいのう……\pかれの　ぎじゅつと　わしの　けいけんを\nがったい　させれば　かならずや\lすごい　ふねが　できるに　ちがいない!{EOS}"
SlateportCity_SternsShipyard_1F_Text_Scientist1: @ 0x081FAF20
	.string "きせつや　てんきや　つきのいち　など\nさまざまな　じょうけん　によって\lうみは　つねに　すがたを　かえていきます\pそう!　うみ　というのは\nいきもの　のような　もの　なんですよ!{EOS}"
SlateportCity_SternsShipyard_1F_Text_Scientist2: @ 0x081FAF7A
	.string "ぼくは　すぐに　ふなよい　するのよね\nだから　ここで　おてつだい　してるのよね{EOS}"
	.byte 0x00
.globl SlateportCity_SternsShipyard_2F_EventScript_Scientist1
SlateportCity_SternsShipyard_2F_EventScript_Scientist1: @ 0x081FAFA3
	loadword 0x00, SlateportCity_SternsShipyard_2F_Text_Scientist1
	callstd 0x02
	end
.globl SlateportCity_SternsShipyard_2F_EventScript_Scientist2
SlateportCity_SternsShipyard_2F_EventScript_Scientist2: @ 0x081FAFAC
	loadword 0x00, SlateportCity_SternsShipyard_2F_Text_Scientist2
	callstd 0x02
	end
SlateportCity_SternsShipyard_2F_Text_Scientist1: @ 0x081FAFB5
	.string "おおきな　ふねを　つくる　というのは\nのりものを　つくる　というよりも\lたてものを　つくるのに　にているんだよ{EOS}"
SlateportCity_SternsShipyard_2F_Text_Scientist2: @ 0x081FAFED
	.string "おもたい　てつで　できている　ふねが\nうみに　うくなんて　ふしぎ　だろう?\pあれは　‘ふりょく’　という　げんりを\nおうよう　しているんだ{EOS}"
gMapScriptDispatch_SlateportCity_BattleTentLobby_OnFrame_OnWarpIntoMap: @ 0x081FB033
	@ map script dispatch table
	.byte 0x02
	.4byte gMapScriptConditionTable_SlateportCity_BattleTentLobby_OnFrame
	.byte 0x04
	.4byte gMapScriptConditionTable_SlateportCity_BattleTentLobby_OnWarpIntoMap
	.byte 0
gMapScriptConditionTable_SlateportCity_BattleTentLobby_OnWarpIntoMap: @ 0x081FB03E
	@ conditional map script table
	.2byte 0x4001, 0x0000
	.4byte SlateportCity_BattleTentLobby_EventScript_TurnPlayerNorth
	.2byte 0
SlateportCity_BattleTentLobby_EventScript_TurnPlayerNorth: @ 0x081FB048
	setvar 0x4001, 0x0001
	turnobject 0x00FF, 0x02
	end
gMapScriptConditionTable_SlateportCity_BattleTentLobby_OnFrame: @ 0x081FB052
	@ conditional map script table
	.2byte 0x4000, 0x0000
	.4byte SlateportCity_BattleTentLobby_EventScript_GetChallengeStatus
	.2byte 0x4000, 0x0001
	.4byte SlateportCity_BattleTentLobby_EventScript_QuitWithoutSaving
	.2byte 0x4000, 0x0002
	.4byte SlateportCity_BattleTentLobby_EventScript_ResumeChallenge
	.2byte 0x4000, 0x0003
	.4byte SlateportCity_BattleTentLobby_EventScript_WonChallenge
	.2byte 0x4000, 0x0004
	.4byte SlateportCity_BattleTentLobby_EventScript_LostChallenge
	.2byte 0
SlateportCity_BattleTentLobby_EventScript_GetChallengeStatus: @ 0x081FB07C
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0000
	@ event command: special
	special CallFrontierUtilFunc
	end
SlateportCity_BattleTentLobby_EventScript_QuitWithoutSaving: @ 0x081FB085
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	loadword 0x00, SlateportCity_BattleTentLobby_Text_DidntSaveBeforeQuitting
	callstd 0x04
	closemessage
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0000
	setvar 0x8006, 0x0000
	@ event command: special
	special CallFrontierUtilFunc
	setvar 0x4000, 0x00FF
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0001
	setvar 0x8006, 0x0000
	@ event command: special
	special CallFrontierUtilFunc
	releaseall
	end
SlateportCity_BattleTentLobby_EventScript_WonChallenge: @ 0x081FB0BA
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	message SlateportCity_BattleTentLobby_Text_WonThreeMatchesReturnMons
	waitmessage
	setvar 0x8004, 0x0004
	@ event command: special
	special CallSlateportTentFunction
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0001
	setvar 0x8006, 0x0000
	@ event command: special
	special CallFrontierUtilFunc
	setvar 0x8004, 0x0003
	setvar 0x8005, 0x0000
	@ event command: special
	special CallSlateportTentFunction
	playse 0x0037
	waitse
SlateportCity_BattleTentLobby_EventScript_GivePrize: @ 0x081FB0EC
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, SlateportCity_BattleTentLobby_Text_AwardYouThisPrize
	callstd 0x04
	setvar 0x8004, 0x0005
	@ event command: special
	special CallSlateportTentFunction
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, SlateportCity_BattleTentLobby_EventScript_NoRoomForPrize
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0000
	setvar 0x8006, 0x0000
	@ event command: special
	special CallFrontierUtilFunc
	message BattleFrontier_BattleArenaLobby_Text_ReceivedPrize_Copy_BattleFrontier_BattleTowerLobby
	waitmessage
	playfanfare 0x0172
	waitfanfare
	goto SlateportCity_BattleTentLobby_EventScript_EndGivePrize
SlateportCity_BattleTentLobby_EventScript_NoRoomForPrize: @ 0x081FB12D
	loadword 0x00, SlateportCity_BattleTentLobby_Text_NoRoomInBagMakeRoom
	callstd 0x04
	goto SlateportCity_BattleTentLobby_EventScript_EndGivePrize
SlateportCity_BattleTentLobby_EventScript_LostChallenge: @ 0x081FB13A
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	message SlateportCity_BattleTentLobby_Text_ReturnRentalMonsSaveResults
	waitmessage
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0001
	setvar 0x8006, 0x0000
	@ event command: special
	special CallFrontierUtilFunc
	setvar 0x8004, 0x0003
	setvar 0x8005, 0x0000
	@ event command: special
	special CallSlateportTentFunction
	playse 0x0037
	waitse
SlateportCity_BattleTentLobby_EventScript_EndGivePrize: @ 0x081FB164
	loadword 0x00, BattleFrontier_BattleFactoryLobby_Text_LookForwardToNextVisit_Copy_Battle
	callstd 0x04
	closemessage
	setvar 0x4000, 0x00FF
	releaseall
	end
SlateportCity_BattleTentLobby_EventScript_ResumeChallenge: @ 0x081FB174
	lockall
	message SlateportCity_BattleTentLobby_Text_BeenWaitingForYou
	waitmessage
	setvar 0x8004, 0x0003
	setvar 0x8005, 0x0001
	@ event command: special
	special CallSlateportTentFunction
	playse 0x0037
	waitse
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0003
	setvar 0x8006, 0x0000
	@ event command: special
	special CallFrontierUtilFunc
	setvar 0x4000, 0x00FF
	setvar 0x8006, 0x0002
	goto SlateportCity_BattleTentLobby_EventScript_EnterChallenge
.globl SlateportCity_BattleTentLobby_EventScript_Attendant
SlateportCity_BattleTentLobby_EventScript_Attendant: @ 0x081FB1AD
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lock
	faceplayer
	setvar 0x8004, 0x0001
	@ event command: special
	special CallSlateportTentFunction
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x05, SlateportCity_BattleTentLobby_EventScript_GivePrize
	@ event command: special
	special SavePlayerParty
	loadword 0x00, SlateportCity_BattleTentLobby_Text_WelcomeToBattleTent
	callstd 0x04
SlateportCity_BattleTentLobby_EventScript_AskEnterChallenge: @ 0x081FB1CD
	message SlateportCity_BattleTentLobby_Text_TakeChallenge
	waitmessage
	multichoice 0x11, 0x06, 0x17, 0x00
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, SlateportCity_BattleTentLobby_EventScript_TryEnterChallenge
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, SlateportCity_BattleTentLobby_EventScript_ExplainChallenge
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, SlateportCity_BattleTentLobby_EventScript_CancelChallenge
	compare_var_to_value 0x8000, 0x007F
	goto_if 0x01, SlateportCity_BattleTentLobby_EventScript_CancelChallenge
SlateportCity_BattleTentLobby_EventScript_TryEnterChallenge: @ 0x081FB209
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x40CF, 0x0004
	setvar 0x40CE, 0x0000
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0001
	setvar 0x8006, 0x0002
	@ event command: special
	special CallFrontierUtilFunc
	loadword 0x00, BattleFrontier_BattleFactoryLobby_Text_OkayToSaveBeforeChallenge_Copy_Battle
	callstd 0x05
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, SlateportCity_BattleTentLobby_EventScript_LoadPartyCancelChallenge
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, SlateportCity_BattleTentLobby_EventScript_SaveBeforeChallenge
	compare_var_to_value 0x8000, 0x007F
	goto_if 0x01, SlateportCity_BattleTentLobby_EventScript_LoadPartyCancelChallenge
SlateportCity_BattleTentLobby_EventScript_SaveBeforeChallenge: @ 0x081FB253
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x4000, 0x0000
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0004
	@ event command: special
	special CallFrontierUtilFunc
	setvar 0x8004, 0x0000
	@ event command: special
	special CallSlateportTentFunction
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0000
	setvar 0x8006, 0x0001
	@ event command: special
	special CallFrontierUtilFunc
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0003
	setvar 0x8006, 0x0000
	@ event command: special
	special CallFrontierUtilFunc
	closemessage
	delay 0x0002
	call 0x082423E9
	setvar 0x4000, 0x00FF
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, SlateportCity_BattleTentLobby_EventScript_CancelChallengeSaveFailed
	setvar 0x8006, 0x0000
SlateportCity_BattleTentLobby_EventScript_EnterChallenge: @ 0x081FB2AF
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BattleFrontier_BattleFactoryLobby_Text_StepThisWay_Copy_Battle
	callstd 0x04
	closemessage
	call SlateportCity_BattleTentLobby_EventScript_WalkToDoor
	@ event command: warp
	warp MAP_ID_SLATEPORT_CITY_BATTLE_TENT_CORRIDOR, 0xFF, 0x0002, 0x0007
	.byte 0x16, 0x00, 0x40, 0x00, 0x00, 0x27, 0x02
SlateportCity_BattleTentLobby_EventScript_WalkToDoor: @ 0x081FB2CC
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0001, SlateportCity_BattleTentLobby_Movement_AttendantWalkToDoor
	@ event command: applymovement
	applymovement 0x00FF, SlateportCity_BattleTentLobby_Movement_PlayerWalkToDoor
	@ event command: waitmovement
	waitmovement 0x0000
	opendoor 0x0006, 0x0001
	waitdooranim
	@ event command: applymovement
	applymovement 0x0001, SlateportCity_BattleTentLobby_Movement_AttendantEnterDoor
	@ event command: applymovement
	applymovement 0x00FF, SlateportCity_BattleTentLobby_Movement_PlayerEnterDoor
	@ event command: waitmovement
	waitmovement 0x0000
	closedoor 0x0006, 0x0001
	waitdooranim
	return
SlateportCity_BattleTentLobby_Movement_AttendantWalkToDoor: @ 0x081FB2FB
	@ object movement sequence
	walk_up
	walk_up
	walk_up
	step_end
SlateportCity_BattleTentLobby_Movement_AttendantEnterDoor: @ 0x081FB2FF
	@ object movement sequence
	walk_up
	set_invisible
	step_end
SlateportCity_BattleTentLobby_Movement_PlayerWalkToDoor: @ 0x081FB302
	@ object movement sequence
	walk_up
	walk_up
	walk_up
	step_end
SlateportCity_BattleTentLobby_Movement_PlayerEnterDoor: @ 0x081FB306
	@ object movement sequence
	walk_up
	walk_up
	set_invisible
	step_end
SlateportCity_BattleTentLobby_EventScript_ExplainChallenge: @ 0x081FB30A
	loadword 0x00, SlateportCity_BattleTentLobby_Text_ExplainSlateportTent
	callstd 0x04
	goto SlateportCity_BattleTentLobby_EventScript_AskEnterChallenge
SlateportCity_BattleTentLobby_EventScript_CancelChallengeSaveFailed: @ 0x081FB317
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0000
	setvar 0x8006, 0x0000
	@ event command: special
	special CallFrontierUtilFunc
	goto SlateportCity_BattleTentLobby_EventScript_CancelChallenge
SlateportCity_BattleTentLobby_EventScript_LoadPartyCancelChallenge: @ 0x081FB32E
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special LoadPlayerParty
SlateportCity_BattleTentLobby_EventScript_CancelChallenge: @ 0x081FB331
	loadword 0x00, BattleFrontier_BattleFactoryLobby_Text_LookForwardToNextVisit_Copy_Battle
	callstd 0x04
	release
	end
	.byte 0x09, 0x09, 0x09, 0x54, 0xFE
.globl SlateportCity_BattleTentLobby_EventScript_TormentGiver
SlateportCity_BattleTentLobby_EventScript_TormentGiver: @ 0x081FB340
	lock
	faceplayer
	checkflag 0x0109
	goto_if 0x01, SlateportCity_BattleTentLobby_EventScript_ReceivedTorment
	loadword 0x00, SlateportCity_BattleTentLobby_Text_FrustratedRentalTrainerGiveTM
	callstd 0x04
	setorcopyvar 0x8000, 0x0149
	setorcopyvar 0x8001, 0x0001
	callstd 0x00
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, 0x082430E0
	setflag 0x0109
	loadword 0x00, SlateportCity_BattleTentLobby_Text_ReceivedTorment
	callstd 0x04
	release
	end
SlateportCity_BattleTentLobby_EventScript_ReceivedTorment: @ 0x081FB377
	loadword 0x00, SlateportCity_BattleTentLobby_Text_ReceivedTorment
	callstd 0x04
	release
	end
.globl SlateportCity_BattleTentLobby_EventScript_Man
SlateportCity_BattleTentLobby_EventScript_Man: @ 0x081FB381
	loadword 0x00, SlateportCity_BattleTentLobby_Text_Man
	callstd 0x02
	end
.globl SlateportCity_BattleTentLobby_EventScript_Girl
SlateportCity_BattleTentLobby_EventScript_Girl: @ 0x081FB38A
	loadword 0x00, SlateportCity_BattleTentLobby_Text_Girl
	callstd 0x02
	end
.globl SlateportCity_BattleTentLobby_EventScript_Woman
SlateportCity_BattleTentLobby_EventScript_Woman: @ 0x081FB393
	loadword 0x00, SlateportCity_BattleTentLobby_Text_Woman
	callstd 0x02
	end
.globl SlateportCity_BattleTentLobby_EventScript_RulesBoard
SlateportCity_BattleTentLobby_EventScript_RulesBoard: @ 0x081FB39C
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	loadword 0x00, BattleFrontier_BattleFactoryLobby_Text_RulesAreListed
	callstd 0x04
	goto SlateportCity_BattleTentLobby_EventScript_ReadRulesBoard
	.byte 0x02
SlateportCity_BattleTentLobby_EventScript_ReadRulesBoard: @ 0x081FB3AB
	message BattleFrontier_BattleArenaLobby_Text_ReadWhichHeading_Copy_BattleFrontier_BattleFactoryLobby
	waitmessage
	multichoice 0x11, 0x00, 0x6F, 0x00
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, SlateportCity_BattleTentLobby_EventScript_RulesBasics
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, SlateportCity_BattleTentLobby_EventScript_RulesSwapPartner
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, SlateportCity_BattleTentLobby_EventScript_RulesSwapNumber
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, SlateportCity_BattleTentLobby_EventScript_RulesSwapNotes
	compare_var_to_value 0x8000, 0x0004
	goto_if 0x01, SlateportCity_BattleTentLobby_EventScript_RulesMons
	compare_var_to_value 0x8000, 0x0005
	goto_if 0x01, SlateportCity_BattleTentLobby_EventScript_ExitRules
	compare_var_to_value 0x8000, 0x007F
	goto_if 0x01, SlateportCity_BattleTentLobby_EventScript_ExitRules
	end
SlateportCity_BattleTentLobby_EventScript_RulesBasics: @ 0x081FB409
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, SlateportCity_BattleTentLobby_Text_ExplainBasicRules
	callstd 0x04
	goto SlateportCity_BattleTentLobby_EventScript_ReadRulesBoard
	.byte 0x02
SlateportCity_BattleTentLobby_EventScript_RulesSwapPartner: @ 0x081FB417
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BattleFrontier_BattleFactoryLobby_Text_ExplainSwapPartnerRules_Copy_Battle
	callstd 0x04
	goto SlateportCity_BattleTentLobby_EventScript_ReadRulesBoard
	.byte 0x02
SlateportCity_BattleTentLobby_EventScript_RulesSwapNumber: @ 0x081FB425
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, SlateportCity_BattleTentLobby_Text_ExplainSwapNumberRules
	callstd 0x04
	goto SlateportCity_BattleTentLobby_EventScript_ReadRulesBoard
	.byte 0x02
SlateportCity_BattleTentLobby_EventScript_RulesSwapNotes: @ 0x081FB433
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BattleFrontier_BattleFactoryLobby_Text_ExplainSwapNotesRules_Copy_Battle
	callstd 0x04
	goto SlateportCity_BattleTentLobby_EventScript_ReadRulesBoard
	.byte 0x02
SlateportCity_BattleTentLobby_EventScript_RulesMons: @ 0x081FB441
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, SlateportCity_BattleTentLobby_Text_ExplainMonRules
	callstd 0x04
	goto SlateportCity_BattleTentLobby_EventScript_ReadRulesBoard
	.byte 0x02
SlateportCity_BattleTentLobby_EventScript_ExitRules: @ 0x081FB44F
	releaseall
	end
SlateportCity_BattleTentLobby_Text_FrustratedRentalTrainerGiveTM: @ 0x081FB451
	.string "なかなか　かりたい　ポケモンが\nみつからねぇ　からよぉ\lそこの　にーさんに　もんく　いったけどよぉ\pちぃっとも　あいて　してくれねぇのさ\nくやしいったら　ありゃ　しねぇぜ!\pおい　おまえ!\nだまって　これを　うけとれよぉ!{EOS}"
SlateportCity_BattleTentLobby_Text_ReceivedTorment: @ 0x081FB4C1
	.string "わざマシン41は　いちゃもん!\pあいてによぉ　おなじ　わざを　つづけて\nださせねえように　する　わざ　なんだよぉ!\pいっとくけどなぁ\nおれは　いちゃもん　つけてねぇぞ!{EOS}"
SlateportCity_BattleTentLobby_Text_Man: @ 0x081FB516
	.string "たまには　にがてな\nむしタイプの　ポケモンでも\lつかって　みようかな?\lスキに　なるかも　しれないし!{EOS}"
SlateportCity_BattleTentLobby_Text_Girl: @ 0x081FB54A
	.string "つよい　ポケモン　もってなくても\nここでなら　いっぱい　しょうぶできるね!{EOS}"
SlateportCity_BattleTentLobby_Text_Woman: @ 0x081FB570
	.string "ステキな　トレーナーの　おにいさんも\nかしだして　くれれば　いいのにぃ{EOS}"
gMapScriptDispatch_SlateportCity_BattleTentCorridor_OnFrame_OnWarpIntoMap: @ 0x081FB594
	@ map script dispatch table
	.byte 0x02
	.4byte gMapScriptConditionTable_SlateportCity_BattleTentCorridor_OnFrame
	.byte 0x04
	.4byte gMapScriptConditionTable_SlateportCity_BattleTentCorridor_OnWarpIntoMap
	.byte 0
gMapScriptConditionTable_SlateportCity_BattleTentCorridor_OnWarpIntoMap: @ 0x081FB59F
	@ conditional map script table
	.2byte 0x4001, 0x0000
	.4byte SlateportCity_BattleTentCorridor_EventScript_SetUpObjects
	.2byte 0
SlateportCity_BattleTentCorridor_EventScript_SetUpObjects: @ 0x081FB5A9
	setvar 0x4001, 0x0001
	compare_var_to_value 0x8006, 0x0001
	goto_if 0x05, SlateportCity_BattleTentCorridor_EventScript_TurnPlayerNorth
	setobjectxy 0x0001, 0x0002, 0x0002
	turnobject 0x0001, 0x01
SlateportCity_BattleTentCorridor_EventScript_TurnPlayerNorth: @ 0x081FB5C4
	turnobject 0x00FF, 0x02
	end
gMapScriptConditionTable_SlateportCity_BattleTentCorridor_OnFrame: @ 0x081FB5C9
	@ conditional map script table
	.2byte 0x4000, 0x0000
	.4byte SlateportCity_BattleTentCorridor_EventScript_EnterCorridor
	.2byte 0
SlateportCity_BattleTentCorridor_EventScript_EnterCorridor: @ 0x081FB5D3
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	compare_var_to_value 0x8006, 0x0001
	goto_if 0x01, SlateportCity_BattleTentCorridor_EventScript_ReturnToRoomFromBattle
	setvar 0x4000, 0x0001
	@ event command: applymovement
	applymovement 0x0001, SlateportCity_BattleTentCorridor_Movement_AttendantEnter
	@ event command: applymovement
	applymovement 0x00FF, SlateportCity_BattleTentCorridor_Movement_PlayerEnter
	@ event command: waitmovement
	waitmovement 0x0000
	compare_var_to_value 0x8006, 0x0002
	goto_if 0x01, SlateportCity_BattleTentCorridor_EventScript_ResumeChallenge
	setvar 0x8004, 0x0009
	@ event command: special
	special CallSlateportTentFunction
	setvar 0x8004, 0x0008
	@ event command: special
	special CallSlateportTentFunction
	loadword 0x00, BattleFrontier_BattleFactoryPreBattleRoom_Text_HoldMonsChooseFromSelection
	callstd 0x04
	fadescreen 0x01
	setvar 0x8004, 0x0006
	@ event command: special
	special CallSlateportTentFunction
	waitstate
SlateportCity_BattleTentCorridor_EventScript_EnterBattleRoom: @ 0x081FB622
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BattleFrontier_BattleFactoryPreBattleRoom_Text_RightThisWay
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x0001, PetalburgCity_Ext_WalkInPlaceFasterUp
	@ event command: waitmovement
	waitmovement 0x0000
	opendoor 0x0002, 0x0001
	waitdooranim
	@ event command: applymovement
	applymovement 0x0001, SlateportCity_BattleTentCorridor_Movement_AttendantExit
	@ event command: applymovement
	applymovement 0x00FF, SlateportCity_BattleTentCorridor_Movement_PlayerExit
	@ event command: waitmovement
	waitmovement 0x0000
	closedoor 0x0002, 0x0001
	waitdooranim
	@ event command: warp
	warp MAP_ID_SLATEPORT_CITY_BATTLE_TENT_BATTLE_ROOM, 0xFF, 0x0004, 0x0004
	.byte 0x27, 0x02
SlateportCity_BattleTentCorridor_EventScript_ReturnToRoomFromBattle: @ 0x081FB65C
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0009
	@ event command: special
	special CallBattleFactoryFunction
	setvar 0x8004, 0x0010
	@ event command: special
	special CallBattleFactoryFunction
	loadword 0x00, BattleFrontier_BattleFactoryPreBattleRoom_Text_LetUsRestoreMons
	callstd 0x04
	playfanfare 0x0170
	waitfanfare
	@ event command: special
	special HealPlayerParty
SlateportCity_BattleTentCorridor_EventScript_AskReadyForOpponent: @ 0x081FB67B
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0001
	setvar 0x8005, 0x0002
	@ event command: special
	special CallFrontierUtilFunc
	compare_var_to_value 0x800D, 0x0001
	call_if 0x01, SlateportCity_BattleTentCorridor_EventScript_ReadyFor2ndOpponent
	compare_var_to_value 0x800D, 0x0002
	call_if 0x01, SlateportCity_BattleTentCorridor_EventScript_ReadyFor3rdOpponent
	multichoice 0x14, 0x06, 0x68, 0x01
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, SlateportCity_BattleTentCorridor_EventScript_AskSwapMon
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, SlateportCity_BattleTentCorridor_EventScript_AskPauseChallenge
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, SlateportCity_BattleTentCorridor_EventScript_AskRetireChallenge
SlateportCity_BattleTentCorridor_EventScript_AskPauseChallenge: @ 0x081FB6C9
	loadword 0x00, BattleFrontier_BattleFactoryPreBattleRoom_Text_SaveAndQuitGame
	callstd 0x05
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, SlateportCity_BattleTentCorridor_EventScript_AskReadyForOpponent
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, SlateportCity_BattleTentCorridor_EventScript_PauseChallenge
	compare_var_to_value 0x8000, 0x007F
	goto_if 0x01, SlateportCity_BattleTentCorridor_EventScript_AskReadyForOpponent
SlateportCity_BattleTentCorridor_EventScript_AskRetireChallenge: @ 0x081FB6F7
	message BattleFrontier_BattleFactoryPreBattleRoom_Text_RetireFromChallenge
	waitmessage
	multichoicedefault 0x14, 0x08, 0x5E, 0x01, 0x00
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, SlateportCity_BattleTentCorridor_EventScript_AskReadyForOpponent
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, SlateportCity_BattleTent_EventScript_WarpToLobbyLost
	compare_var_to_value 0x8000, 0x007F
	goto_if 0x01, SlateportCity_BattleTentCorridor_EventScript_AskReadyForOpponent
SlateportCity_BattleTentCorridor_EventScript_AskSwapMon: @ 0x081FB729
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0008
	@ event command: special
	special CallSlateportTentFunction
	loadword 0x00, BattleFrontier_BattleFactoryPreBattleRoom_Text_LikeToSwapMon
	callstd 0x05
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, SlateportCity_BattleTentCorridor_EventScript_EnterBattleRoom
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, SlateportCity_BattleTentCorridor_EventScript_SwapMons
	compare_var_to_value 0x8000, 0x007F
	goto_if 0x01, SlateportCity_BattleTentCorridor_EventScript_EnterBattleRoom
SlateportCity_BattleTentCorridor_EventScript_SwapMons: @ 0x081FB75F
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	fadescreen 0x01
	setvar 0x8004, 0x0007
	@ event command: special
	special CallSlateportTentFunction
	waitstate
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, SlateportCity_BattleTentCorridor_EventScript_EnterBattleRoom
	loadword 0x00, BattleFrontier_BattleFactoryPreBattleRoom_Text_YourSwapIsComplete
	callstd 0x04
	goto SlateportCity_BattleTentCorridor_EventScript_EnterBattleRoom
SlateportCity_BattleTentCorridor_EventScript_ReadyFor2ndOpponent: @ 0x081FB782
	message BattleFrontier_BattleFactoryPreBattleRoom_Text_ReadyFor2ndOpponent
	waitmessage
	return
SlateportCity_BattleTentCorridor_EventScript_ReadyFor3rdOpponent: @ 0x081FB789
	message BattleFrontier_BattleFactoryPreBattleRoom_Text_ReadyFor3rdOpponent
	waitmessage
	return
SlateportCity_BattleTentCorridor_EventScript_PauseChallenge: @ 0x081FB790
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	message BattleFrontier_BattleFactoryPreBattleRoom_Text_SavingDataPleaseWait
	waitmessage
	setvar 0x8004, 0x0003
	setvar 0x8005, 0x0002
	@ event command: special
	special CallSlateportTentFunction
	playse 0x0037
	waitse
	fadescreen 0x01
	setvar 0x8004, 0x0004
	@ event command: special
	special CallFrontierUtilFunc
	end
SlateportCity_BattleTentCorridor_EventScript_ResumeChallenge: @ 0x081FB7B2
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special SavePlayerParty
	setvar 0x8004, 0x000A
	setvar 0x8005, 0x0000
	@ event command: special
	special CallBattleFactoryFunction
	goto SlateportCity_BattleTentCorridor_EventScript_AskReadyForOpponent
SlateportCity_BattleTentCorridor_Movement_PlayerEnter: @ 0x081FB7C7
	@ object movement sequence
	walk_up
	walk_up
	walk_up
	walk_up
	step_end
SlateportCity_BattleTentCorridor_Movement_PlayerExit: @ 0x081FB7CC
	@ object movement sequence
	walk_up
	walk_up
	set_invisible
	step_end
SlateportCity_BattleTentCorridor_Movement_AttendantEnter: @ 0x081FB7D0
	@ object movement sequence
	walk_up
	walk_up
	walk_up
	walk_up
	walk_in_place_fastest_down
	step_end
SlateportCity_BattleTentCorridor_Movement_AttendantExit: @ 0x081FB7D6
	@ object movement sequence
	walk_up
	set_invisible
	step_end
SlateportCity_ContestHall_Text_ComboMoveAdvice: @ 0x081FB7D9
	.string "コンテストの　ナイスな　じょうほう\nおしえて　やるよ!\pある　わざの　つぎに\nとくていの　わざで　アピールすると\lすごく　めだつ　ときが　あるんだ!\pうまくやれば　かなり\nゆうりな　アピールが　できるよ!\pただ　じゃまされちゃう　ときも　あるけどね{EOS}"
SlateportCity_ContestHall_Text_ChildWantsJudgeOrLeader: @ 0x081FB856
	.string "ぼくの　おとうさん　コンテストの\nしんさいんを　やって　いるんだ!\pぼくは　おおきく　なったら\nコンテストの　しんさいん　と\lジムリーダーと　どっちに　なろうかな?{EOS}"
SlateportCity_ContestHall_Text_ComplainingContestLoserGiveTM: @ 0x081FB8A9
	.string "どうして　おれの　ポケモンが\nゆうしょう　できなかったのか\lちぃっとも　わからねえ　からよぉ\lしんさいんに　もんく　いったけどよぉ\pちぃっとも　あいて　してくれねぇのさ\nくやしいったら　ありゃ　しねぇぜ!\pおい　おまえ!\nだまって　これを　うけとれよぉ!{EOS}"
SlateportCity_ContestHall_Text_ExplainTormentTM: @ 0x081FB929
	.string "わざマシン41は　いちゃもん!\pあいてによぉ　おなじ　わざを　つづけて\nださせねえように　する　わざ　なんだよぉ!\pいっとくけどなぁ\nおれは　いちゃもん　つけてねぇぞ!{EOS}"
SlateportCity_ContestHall_Text_ReceptionistInviteContest: @ 0x081FB97E
	.string "しかい“あら!　なかなか　すてきな\nポケモンを　つれて　いますね!\pぜひ!　コンテストに\nでて　みて　くださーい!\pきっと　いいセン　いきますよ!\nわたしの　みる　めは　たしかですよ!{EOS}"
SlateportCity_ContestHall_Text_JudgeInviteContest: @ 0x081FB9DB
	.string "しんさいん“やあ　こんにちは!\nきみも　トレーナーの　ようだね!\pだったら　ポケモンコンテストに\nでない　ては　ないよ!\pコンテストパスを　シダケタウンで　もらって\nいますぐ　エントリーだ!{EOS}"
SlateportCity_ContestHall_Text_AppealTimeExcited: @ 0x081FBA3B
	.string "これから　いよいよ　アピールタイム!\nどの　わざから　みせようかな?{EOS}"
SlateportCity_ContestHall_Text_JudgeHasNoEye: @ 0x081FBA5E
	.string "オレの　ポケモンの　アピール\nあんまり　みて　もらえなかった……\pフッ……　あの　しんさいん\nみる　めが　ないな!{EOS}"
	.byte 0x05, 0x50, 0xAB, 0x00, 0x0A, 0x2E, 0x15, 0x00, 0x14, 0x0A, 0x2B, 0x1F, 0x44, 0x00, 0x01, 0x37
	.byte 0x50, 0x13, 0x07, 0x13, 0xFE, 0x57, 0x70, 0x00, 0x09, 0x2E, 0x07, 0x35, 0x03, 0x00, 0x18, 0x50
	.byte 0x0C, 0x2E, 0x41, 0x18, 0xAB, 0xFA, 0x3D, 0x34, 0x01, 0x00, 0x02, 0x02, 0x0A, 0x14, 0x00, 0x05
	.byte 0x0C, 0x04, 0x13, 0x00, 0x01, 0x3A, 0x29, 0x26, 0xFB, 0x41, 0x0C, 0x10, 0x00, 0x2C, 0x3C, 0x37
	.byte 0x00, 0x1F, 0x2C, 0x28, 0x16, 0x00, 0x03, 0x09, 0x29, 0x14, 0xFE, 0x06, 0x02, 0x3D, 0x36, 0x03
	.byte 0x37, 0x00, 0x54, 0x57, 0x5B, 0x52, 0x64, 0x00, 0x0C, 0x13, 0x08, 0x29, 0xAB, 0xFB, 0x02, 0x11
	.byte 0x46, 0x2E, 0x00, 0x54, 0x57, 0x5B, 0x52, 0x64, 0x00, 0x0C, 0x10, 0x14, 0x07, 0xFE, 0x51, 0x9C
	.byte 0xAE, 0x79, 0x0C, 0x13, 0x10, 0x00, 0x9F, 0x59, 0x73, 0x7E, 0x16, 0x1A, 0xB0, 0xB0, 0xFB, 0x02
	.byte 0x02, 0x0A, 0x14, 0x37, 0x00, 0x01, 0x29, 0x06, 0x23, 0x15, 0xAB, 0xFF
SlateportCity_ContestHall_Text_NervousContestant: @ 0x081FBB24
	.string "だ　だめだぁ!　ポケモンより\nじぶんの　ほうが　きんちょう　してる!\lブルブル……　ドキドキ…{EOS}"
SlateportCity_ContestHall_Text_ContestsLikeBattles: @ 0x081FBB54
	.string "ポケモンしょうぶも　コンテストも\nちがう　ようで　にて　いるよね!\pだいじに　そだてた　ポケモンを\nしんらいして　がんばる　ところがさ!{EOS}"
SlateportCity_ContestHall_Text_ConditionHelpsAppeal: @ 0x081FBB99
	.string "あの　ポケモン　ちょうし　よさそうだろ!\p2じしんさで　ちょうしが　よくなった\nポケモンは　あまり　きんちょうしないで\lアピール　できる　ように　なるみたいだな{EOS}"
SlateportCity_ContestHall_Text_MyPokemonIsBetter: @ 0x081FBBEA
	.string "なんだあー　このぐらい　なら\nおれの　ポケモンの　ほうが\lだんぜん　うえ　だね!{EOS}"
SlateportCity_ContestHall_Text_EnergeticAppealsMoveYou: @ 0x081FBC13
	.string "げんきな　アピールを　みていると\nいっしょに　からだを\lうごかしたく　なって　こないか?{EOS}"
SlateportCity_ContestHall_Text_HyperRankStageSign: @ 0x081FBC40
	.string "ポケモン　コンテスト\nハイパーランク　ステージ!{EOS}"
gMapScriptDispatch_SlateportCity_BattleTentBattleRoom_OnTransition_OnWarpIntoMap_OnFrame: @ 0x081FBC59
	@ map script dispatch table
	.byte 0x03
	.4byte SlateportCity_BattleTentBattleRoom_OnTransition
	.byte 0x04
	.4byte gMapScriptConditionTable_SlateportCity_BattleTentBattleRoom_OnWarpIntoMap
	.byte 0x02
	.4byte gMapScriptConditionTable_SlateportCity_BattleTentBattleRoom_OnFrame
	.byte 0
SlateportCity_BattleTentBattleRoom_OnTransition: @ 0x081FBC69
	call SlateportCity_BattleTentBattleRoom_EventScript_SetPlayerGfx
	end
SlateportCity_BattleTentBattleRoom_EventScript_SetPlayerGfx: @ 0x081FBC6F
	checkplayergender
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, SlateportCity_BattleTentBattleRoom_EventScript_SetPlayerGfxMale
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, SlateportCity_BattleTentBattleRoom_EventScript_SetPlayerGfxFemale
	return
SlateportCity_BattleTentBattleRoom_EventScript_SetPlayerGfxMale: @ 0x081FBC87
	setvar 0x4011, 0x0064
	return
SlateportCity_BattleTentBattleRoom_EventScript_SetPlayerGfxFemale: @ 0x081FBC8D
	setvar 0x4011, 0x0069
	return
gMapScriptConditionTable_SlateportCity_BattleTentBattleRoom_OnWarpIntoMap: @ 0x081FBC93
	@ conditional map script table
	.2byte 0x4001, 0x0000
	.4byte SlateportCity_BattleTentBattleRoom_EventScript_SetUpObjects
	.2byte 0
SlateportCity_BattleTentBattleRoom_EventScript_SetUpObjects: @ 0x081FBC9D
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x4001, 0x0001
	@ event command: hideobjectat
	hideobjectat 0x00FF, MAP_ID_FALLARBOR_TOWN_BATTLE_TENT_BATTLE_ROOM
	@ event command: hideobjectat
	hideobjectat 0x0002, MAP_ID_SLATEPORT_CITY_BATTLE_TENT_BATTLE_ROOM
	end
gMapScriptConditionTable_SlateportCity_BattleTentBattleRoom_OnFrame: @ 0x081FBCAD
	@ conditional map script table
	.2byte 0x4000, 0x0000
	.4byte SlateportCity_BattleTentBattleRoom_EventScript_EnterRoom
	.2byte 0
SlateportCity_BattleTentBattleRoom_EventScript_EnterRoom: @ 0x081FBCB7
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0003, SlateportCity_BattleTentBattleRoom_Movement_PlayerEnter
	@ event command: waitmovement
	waitmovement 0x0000
	setvar 0x8004, 0x000B
	@ event command: special
	special CallBattleFactoryFunction
	setobjectxyperm 0x0002, 0x0005, 0x0001
	@ event command: removeobject
	removeobject 0x0002
	@ event command: addobject
	addobject 0x0002
	@ event command: applymovement
	applymovement 0x0002, SlateportCity_BattleTentBattleRoom_Movement_OpponentEnter
	@ event command: waitmovement
	waitmovement 0x0000
	setvar 0x8004, 0x0004
	@ event command: special
	special CallVerdanturfTentFunction
	lockall
	loadword 0x00, gStringVar4
	callstd 0x04
	waitmessage
	closemessage
	@ event command: special
	special HealPlayerParty
	setvar 0x8004, 0x0006
	setvar 0x8005, 0x0000
	@ event command: special
	special DoSpecialTrainerBattle
	waitstate
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, SlateportCity_BattleTentBattleRoom_EventScript_DefeatedOpponent
SlateportCity_BattleTent_EventScript_WarpToLobbyLost: @ 0x081FBD14
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0000
	setvar 0x8006, 0x0004
	@ event command: special
	special CallFrontierUtilFunc
	@ event command: special
	special LoadPlayerParty
	@ event command: warp
	warp MAP_ID_SLATEPORT_CITY_BATTLE_TENT_LOBBY, 0xFF, 0x0006, 0x0006
	.byte 0x27
SlateportCity_BattleTentBattleRoom_EventScript_DefeatedOpponent: @ 0x081FBD32
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0001
	setvar 0x8005, 0x0002
	@ event command: special
	special CallFrontierUtilFunc
	addvar 0x800D, 0x0001
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0002
	copyvar 0x8006, 0x800D
	@ event command: special
	special CallFrontierUtilFunc
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, SlateportCity_BattleTentBattleRoom_EventScript_WarpToLobbyWon
	setvar 0x8006, 0x0001
	@ event command: warp
	warp MAP_ID_SLATEPORT_CITY_BATTLE_TENT_CORRIDOR, 0xFF, 0x0002, 0x0003
	.byte 0x27
SlateportCity_BattleTentBattleRoom_EventScript_WarpToLobbyWon: @ 0x081FBD74
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0000
	setvar 0x8006, 0x0003
	@ event command: special
	special CallFrontierUtilFunc
	@ event command: special
	special LoadPlayerParty
	@ event command: warp
	warp MAP_ID_SLATEPORT_CITY_BATTLE_TENT_LOBBY, 0xFF, 0x0006, 0x0006
	.byte 0x27
SlateportCity_BattleTentBattleRoom_Movement_PlayerEnter: @ 0x081FBD92
	@ object movement sequence
	walk_up
	walk_up
	walk_up
	walk_in_place_fastest_right
	step_end
SlateportCity_BattleTentBattleRoom_Movement_OpponentEnter: @ 0x081FBD97
	@ object movement sequence
	walk_down
	walk_down
	walk_down
	walk_down
	walk_in_place_fastest_left
	step_end
	.byte 0x00
.globl SlateportCity_NameRatersHouse_EventScript_NameRater
SlateportCity_NameRatersHouse_EventScript_NameRater: @ 0x081FBD9E
	lock
	faceplayer
	loadword 0x00, SlateportCity_NameRatersHouse_Text_NameRater
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, SlateportCity_NameRatersHouse_EventScript_ChooseMonToRate
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, SlateportCity_NameRatersHouse_EventScript_DeclineNameRate
	end
SlateportCity_NameRatersHouse_EventScript_ChooseMonToRate: @ 0x081FBDBF
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, SlateportCity_NameRatersHouse_Text_ChooseMonToRate
	callstd 0x04
	@ event command: special
	special ChoosePartyMon
	waitstate
	compare_var_to_value 0x8004, 0x00FF
	goto_if 0x05, SlateportCity_NameRatersHouse_EventScript_RateMonNickname
	compare_var_to_value 0x8004, 0x00FF
	goto_if 0x01, SlateportCity_NameRatersHouse_EventScript_DeclineNameRate
	end
SlateportCity_NameRatersHouse_EventScript_DeclineNameRate: @ 0x081FBDE2
	loadword 0x00, SlateportCity_NameRatersHouse_Text_DeclineNameRate
	callstd 0x04
	release
	end
SlateportCity_NameRatersHouse_EventScript_RateMonNickname: @ 0x081FBDEC
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	specialvar 0x800D, ScriptGetPartyMonSpecies
	compare_var_to_value 0x800D, 0x019C
	goto_if 0x01, SlateportCity_NameRatersHouse_EventScript_CantRateEgg
	@ event command: special
	special TV_CopyNicknameToStringVar1AndEnsureTerminated
	@ event command: special
	special TV_CheckMonOTIDEqualsPlayerID
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, SlateportCity_NameRatersHouse_EventScript_PlayerNotMonsOT
	specialvar 0x800D, MonOTNameMatchesPlayer
	@ event command: special
	special TV_CopyNicknameToStringVar1AndEnsureTerminated
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, SlateportCity_NameRatersHouse_EventScript_PlayerNotMonsOT
	loadword 0x00, SlateportCity_NameRatersHouse_Text_RateMonNickname
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, SlateportCity_NameRatersHouse_EventScript_ChangeNickname
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, SlateportCity_NameRatersHouse_EventScript_DeclineNameRate
	end
SlateportCity_NameRatersHouse_EventScript_CantRateEgg: @ 0x081FBE3F
	loadword 0x00, SlateportCity_NameRatersHouse_Text_CantRateEgg
	callstd 0x04
	release
	end
SlateportCity_NameRatersHouse_EventScript_PlayerNotMonsOT: @ 0x081FBE49
	loadword 0x00, SlateportCity_NameRatersHouse_Text_PlayerNotMonsOT
	callstd 0x04
	release
	end
SlateportCity_NameRatersHouse_EventScript_ChangeNickname: @ 0x081FBE53
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, SlateportCity_NameRater_Text_ChooseNickname
	callstd 0x04
	call 0x08243460
	specialvar 0x800D, TV_PutNameRaterShowOnTheAirIfNicknameChanged
	@ event command: special
	special TV_CopyNicknameToStringVar1AndEnsureTerminated
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, SlateportCity_NameRatersHouse_EventScript_NewNameDifferent
	loadword 0x00, SlateportCity_NameRater_Text_NicknameIsBetter
	callstd 0x04
	release
	end
SlateportCity_NameRatersHouse_EventScript_NewNameDifferent: @ 0x081FBE7D
	loadword 0x00, SlateportCity_NameRatersHouse_Text_NewNameDifferent
	callstd 0x04
	release
	end
SlateportCity_NameRatersHouse_Text_NameRater: @ 0x081FBE87
	.string "はい　はい!\nわたしは　せいめい　はんだんし\lいうなれば　なまえの　うらないです\pはい　あなたの　ポケモンの\nニックネームを　うらなって　あげるよ{EOS}"
SlateportCity_NameRatersHouse_Text_ChooseMonToRate: @ 0x081FBED1
	.string "どの　ポケモンの\nニックネームを　うらなうかね?{EOS}"
SlateportCity_NameRatersHouse_Text_RateMonNickname: @ 0x081FBEEA
	.string "うーむ　{STR_VAR_1}か……\nなかなか　いい　ニックネームを　つけたね\pでもねー\nもう　すこしだけ　いい　なまえを\lわたしが　つけて　あげようか?　どうかな?{EOS}"
SlateportCity_NameRater_Text_ChooseNickname: @ 0x081FBF35
	.string "そうか　では\nどんな　ニックネームに　しようかな{EOS}"
SlateportCity_NameRatersHouse_Text_NewNameDifferent: @ 0x081FBF4E
	.string "よし　これから\nこの　ポケモンは　{STR_VAR_1}だ!\pまえより　いい　なまえ　じゃないか\nよかったな!{EOS}"
SlateportCity_NameRatersHouse_Text_DeclineNameRate: @ 0x081FBF7D
	.string "そうか\nわかった　また　きなさいよ{EOS}"
SlateportCity_NameRater_Text_NicknameIsBetter: @ 0x081FBF8F
	.string "よし　これから\nこの　ポケモンは　{STR_VAR_1}だ!\pまえと　おなじように　みえるが\nこっちの　ほうが　だんぜん　いいぞ!\lよかったな!{EOS}"
SlateportCity_NameRatersHouse_Text_PlayerNotMonsOT: @ 0x081FBFCF
	.string "うーむ　{STR_VAR_1}か!\nこれは　すばらしい　ニックネームだ!\lけちの　つけようもない!\pこれからも　{STR_VAR_1}を\nかわいがって　あげなさいよ!{EOS}"
SlateportCity_NameRatersHouse_Text_CantRateEgg: @ 0x081FC011
	.string "おいおい……\nそれは　タマゴ　じゃないか!{EOS}"
	.byte 0x00
.globl SlateportCity_PokemonFanClub_EventScript_Chairman
SlateportCity_PokemonFanClub_EventScript_Chairman: @ 0x081FC028
	lock
	faceplayer
	checkflag 0x0155
	goto_if 0x00, SlateportCity_PokemonFanClub_EventScript_ChairmanNotEnteredContest
	checkflag 0x0156
	call_if 0x00, SlateportCity_PokemonFanClub_EventScript_MeetChairman
	copyvar 0x8000, 0x40B7
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, SlateportCity_PokemonFanClub_EventScript_ChairmanFirstAssessment
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, SlateportCity_PokemonFanClub_EventScript_ChairmanTryAssessPokemon
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, SlateportCity_PokemonFanClub_EventScript_NoMoreScarves
	release
	end
SlateportCity_PokemonFanClub_EventScript_ChairmanFirstAssessment: @ 0x081FC064
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x40B7, 0x0001
	loadword 0x00, SlateportCity_PokemonFanClub_Text_ChairmanFirstAssessment
	callstd 0x04
	goto SlateportCity_PokemonFanClub_EventScript_ChairmanAssessLeadMon
	.byte 0x02
SlateportCity_PokemonFanClub_EventScript_ChairmanTryAssessPokemon: @ 0x081FC077
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x4002, 0x0000
	checkflag 0x00CC
	call_if 0x01, SlateportCity_PokemonFanClub_EventScript_CountReceivedScarf
	checkflag 0x00CB
	call_if 0x01, SlateportCity_PokemonFanClub_EventScript_CountReceivedScarf
	checkflag 0x00CA
	call_if 0x01, SlateportCity_PokemonFanClub_EventScript_CountReceivedScarf
	checkflag 0x00C9
	call_if 0x01, SlateportCity_PokemonFanClub_EventScript_CountReceivedScarf
	checkflag 0x00C8
	call_if 0x01, SlateportCity_PokemonFanClub_EventScript_CountReceivedScarf
	compare_var_to_value 0x4002, 0x0005
	call_if 0x01, SlateportCity_PokemonFanClub_EventScript_ReceivedAllScarves
	compare_var_to_value 0x40B7, 0x0002
	goto_if 0x01, SlateportCity_PokemonFanClub_EventScript_NoMoreScarves
	loadword 0x00, SlateportCity_PokemonFanClub_Text_ChairmanTryAssessPokemon
	callstd 0x04
	goto SlateportCity_PokemonFanClub_EventScript_ChairmanAssessLeadMon
	.byte 0x02
SlateportCity_PokemonFanClub_EventScript_NoMoreScarves: @ 0x081FC0CD
	loadword 0x00, SlateportCity_PokemonFanClub_Text_NoMoreScarves
	callstd 0x04
	release
	end
SlateportCity_PokemonFanClub_EventScript_ChairmanAssessLeadMon: @ 0x081FC0D7
	loadword 0x00, SlateportCity_PokemonFanClub_Text_ChairmanAssessLeadMon
	callstd 0x04
	setvar 0x4001, 0x0000
	checkflag 0x00CC
	call_if 0x00, SlateportCity_PokemonFanClub_EventScript_CheckMonTough
	checkflag 0x00CB
	call_if 0x00, SlateportCity_PokemonFanClub_EventScript_CheckMonSmart
	checkflag 0x00CA
	call_if 0x00, SlateportCity_PokemonFanClub_EventScript_CheckMonCute
	checkflag 0x00C9
	call_if 0x00, SlateportCity_PokemonFanClub_EventScript_CheckMonBeauty
	checkflag 0x00C8
	call_if 0x00, SlateportCity_PokemonFanClub_EventScript_CheckMonCool
	bufferleadmonspeciesname 0x00
	copyvar 0x8000, 0x4001
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, SlateportCity_PokemonFanClub_EventScript_NoHighConditions
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, SlateportCity_PokemonFanClub_EventScript_GiveRedScarf
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, SlateportCity_PokemonFanClub_EventScript_GiveBlueScarf
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, SlateportCity_PokemonFanClub_EventScript_GivePinkScarf
	compare_var_to_value 0x8000, 0x0004
	goto_if 0x01, SlateportCity_PokemonFanClub_EventScript_GiveGreenScarf
	compare_var_to_value 0x8000, 0x0005
	goto_if 0x01, SlateportCity_PokemonFanClub_EventScript_GiveYellowScarf
	release
	end
SlateportCity_PokemonFanClub_EventScript_ReceivedAllScarves: @ 0x081FC15C
	setvar 0x40B7, 0x0002
	return
SlateportCity_PokemonFanClub_EventScript_CountReceivedScarf: @ 0x081FC162
	addvar 0x4002, 0x0001
	return
SlateportCity_PokemonFanClub_EventScript_NoHighConditions: @ 0x081FC168
	loadword 0x00, SlateportCity_PokemonFanClub_Text_NoHighConditions
	callstd 0x04
	release
	end
SlateportCity_PokemonFanClub_EventScript_GiveRedScarf: @ 0x081FC172
	checkitemspace 0x00FE, 0x0001
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, SlateportCity_PokemonFanClub_EventScript_NoRoomForScarf
	loadword 0x00, SlateportCity_PokemonFanClub_Text_GiveContestScarf
	callstd 0x04
	setflag 0x00C8
	setorcopyvar 0x8000, 0x00FE
	setorcopyvar 0x8001, 0x0001
	callstd 0x00
	loadword 0x00, SlateportCity_PokemonFanClub_Text_ExplainRedScarf
	callstd 0x04
	release
	end
SlateportCity_PokemonFanClub_EventScript_GiveBlueScarf: @ 0x081FC1A3
	checkitemspace 0x00FF, 0x0001
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, SlateportCity_PokemonFanClub_EventScript_NoRoomForScarf
	loadword 0x00, SlateportCity_PokemonFanClub_Text_GiveContestScarf
	callstd 0x04
	setflag 0x00C9
	setorcopyvar 0x8000, 0x00FF
	setorcopyvar 0x8001, 0x0001
	callstd 0x00
	loadword 0x00, SlateportCity_PokemonFanClub_Text_ExplainBlueScarf
	callstd 0x04
	release
	end
SlateportCity_PokemonFanClub_EventScript_GivePinkScarf: @ 0x081FC1D4
	checkitemspace 0x0100, 0x0001
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, SlateportCity_PokemonFanClub_EventScript_NoRoomForScarf
	loadword 0x00, SlateportCity_PokemonFanClub_Text_GiveContestScarf
	callstd 0x04
	setflag 0x00CA
	setorcopyvar 0x8000, 0x0100
	setorcopyvar 0x8001, 0x0001
	callstd 0x00
	loadword 0x00, SlateportCity_PokemonFanClub_Text_ExplainPinkScarf
	callstd 0x04
	release
	end
SlateportCity_PokemonFanClub_EventScript_GiveGreenScarf: @ 0x081FC205
	checkitemspace 0x0101, 0x0001
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, SlateportCity_PokemonFanClub_EventScript_NoRoomForScarf
	loadword 0x00, SlateportCity_PokemonFanClub_Text_GiveContestScarf
	callstd 0x04
	setflag 0x00CB
	setorcopyvar 0x8000, 0x0101
	setorcopyvar 0x8001, 0x0001
	callstd 0x00
	loadword 0x00, SlateportCity_PokemonFanClub_Text_ExplainGreenScarf
	callstd 0x04
	release
	end
SlateportCity_PokemonFanClub_EventScript_GiveYellowScarf: @ 0x081FC236
	checkitemspace 0x0102, 0x0001
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, SlateportCity_PokemonFanClub_EventScript_NoRoomForScarf
	loadword 0x00, SlateportCity_PokemonFanClub_Text_GiveContestScarf
	callstd 0x04
	setflag 0x00CC
	setorcopyvar 0x8000, 0x0102
	setorcopyvar 0x8001, 0x0001
	callstd 0x00
	loadword 0x00, SlateportCity_PokemonFanClub_Text_ExplainYellowScarf
	callstd 0x04
	release
	end
SlateportCity_PokemonFanClub_EventScript_NoRoomForScarf: @ 0x081FC267
	loadword 0x00, SlateportCity_PokemonFanClub_Text_NoRoomForScarf
	callstd 0x04
	release
	end
SlateportCity_PokemonFanClub_EventScript_CheckMonCool: @ 0x081FC271
	specialvar 0x800D, CheckLeadMonCool
	compare_var_to_value 0x800D, 0x0001
	call_if 0x01, SlateportCity_PokemonFanClub_EventScript_SetMonCool
	return
SlateportCity_PokemonFanClub_EventScript_SetMonCool: @ 0x081FC282
	setvar 0x4001, 0x0001
	return
SlateportCity_PokemonFanClub_EventScript_CheckMonBeauty: @ 0x081FC288
	specialvar 0x800D, CheckLeadMonBeauty
	compare_var_to_value 0x800D, 0x0001
	call_if 0x01, SlateportCity_PokemonFanClub_EventScript_SetMonBeauty
	return
SlateportCity_PokemonFanClub_EventScript_SetMonBeauty: @ 0x081FC299
	setvar 0x4001, 0x0002
	return
SlateportCity_PokemonFanClub_EventScript_CheckMonCute: @ 0x081FC29F
	specialvar 0x800D, CheckLeadMonCute
	compare_var_to_value 0x800D, 0x0001
	call_if 0x01, SlateportCity_PokemonFanClub_EventScript_SetMonCute
	return
SlateportCity_PokemonFanClub_EventScript_SetMonCute: @ 0x081FC2B0
	setvar 0x4001, 0x0003
	return
SlateportCity_PokemonFanClub_EventScript_CheckMonSmart: @ 0x081FC2B6
	specialvar 0x800D, CheckLeadMonSmart
	compare_var_to_value 0x800D, 0x0001
	call_if 0x01, SlateportCity_PokemonFanClub_EventScript_SetMonSmart
	return
SlateportCity_PokemonFanClub_EventScript_SetMonSmart: @ 0x081FC2C7
	setvar 0x4001, 0x0004
	return
SlateportCity_PokemonFanClub_EventScript_CheckMonTough: @ 0x081FC2CD
	specialvar 0x800D, CheckLeadMonTough
	compare_var_to_value 0x800D, 0x0001
	call_if 0x01, SlateportCity_PokemonFanClub_EventScript_SetMonTough
	return
SlateportCity_PokemonFanClub_EventScript_SetMonTough: @ 0x081FC2DE
	setvar 0x4001, 0x0005
	return
SlateportCity_PokemonFanClub_EventScript_ChairmanNotEnteredContest: @ 0x081FC2E4
	checkflag 0x0156
	goto_if 0x01, SlateportCity_PokemonFanClub_EventScript_ChairmanEnterContest
	loadword 0x00, SlateportCity_PokemonFanClub_Text_ChairmanIntro
	callstd 0x04
	setflag 0x0156
	release
	end
SlateportCity_PokemonFanClub_EventScript_ChairmanEnterContest: @ 0x081FC2FA
	loadword 0x00, SlateportCity_PokemonFanClub_Text_ChairmanEnterContest
	callstd 0x04
	release
	end
SlateportCity_PokemonFanClub_EventScript_MeetChairman: @ 0x081FC304
	loadword 0x00, SlateportCity_PokemonFanClub_Text_ChairmanIntro
	callstd 0x04
	setflag 0x0156
	return
.globl SlateportCity_PokemonFanClub_EventScript_SootheBellWoman
SlateportCity_PokemonFanClub_EventScript_SootheBellWoman: @ 0x081FC310
	lock
	faceplayer
	checkflag 0x0116
	goto_if 0x01, SlateportCity_PokemonFanClub_EventScript_ReceivedSootheBell
	loadword 0x00, SlateportCity_PokemonFanClub_Text_SootheBellWoman
	callstd 0x04
	specialvar 0x800D, GetLeadMonFriendshipScore
	compare_var_to_value 0x800D, 0x0004
	goto_if 0x04, SlateportCity_PokemonFanClub_EventScript_GiveSootheBell
	release
	end
SlateportCity_PokemonFanClub_EventScript_GiveSootheBell: @ 0x081FC335
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	playse 0x0015
	@ event command: applymovement
	applymovement 0x800F, PetalburgCity_Ext_ExclamationMark
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x800F, PetalburgCity_Ext_Delay48
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, SlateportCity_PokemonFanClub_Text_GiveSootheBell
	callstd 0x04
	setorcopyvar 0x8000, 0x00B8
	setorcopyvar 0x8001, 0x0001
	callstd 0x00
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, 0x082430E0
	setflag 0x0116
	release
	end
SlateportCity_PokemonFanClub_EventScript_ReceivedSootheBell: @ 0x081FC370
	loadword 0x00, SlateportCity_PokemonFanClub_Text_ReceivedSootheBell
	callstd 0x04
	release
	end
.globl SlateportCity_PokemonFanClub_EventScript_Man
SlateportCity_PokemonFanClub_EventScript_Man: @ 0x081FC37A
	loadword 0x00, SlateportCity_PokemonFanClub_Text_Man
	callstd 0x02
	end
.globl SlateportCity_PokemonFanClub_EventScript_Twin
SlateportCity_PokemonFanClub_EventScript_Twin: @ 0x081FC383
	loadword 0x00, SlateportCity_PokemonFanClub_Text_Twin
	callstd 0x02
	end
.globl SlateportCity_PokemonFanClub_EventScript_Skitty
SlateportCity_PokemonFanClub_EventScript_Skitty: @ 0x081FC38C
	lock
	faceplayer
	waitse
	playmoncry 0x013B, 0x0000
	loadword 0x00, SlateportCity_PokemonFanClub_Text_Skitty
	callstd 0x04
	waitmoncry
	release
	end
.globl SlateportCity_PokemonFanClub_EventScript_Zigzagoon
SlateportCity_PokemonFanClub_EventScript_Zigzagoon: @ 0x081FC39F
	lock
	faceplayer
	waitse
	playmoncry 0x0120, 0x0000
	loadword 0x00, SlateportCity_PokemonFanClub_Text_Zigzagoon
	callstd 0x04
	waitmoncry
	release
	end
.globl SlateportCity_PokemonFanClub_EventScript_Azumarill
SlateportCity_PokemonFanClub_EventScript_Azumarill: @ 0x081FC3B2
	lock
	faceplayer
	waitse
	playmoncry 0x00B8, 0x0000
	loadword 0x00, SlateportCity_PokemonFanClub_Text_Azumarill
	callstd 0x04
	waitmoncry
	release
	end
SlateportCity_PokemonFanClub_Text_ChairmanIntro: @ 0x081FC3C5
	.string "ウォッホン!!\pわしが　ポケモン　だいすきクラブで\nいちばーん　えらい　かいちょう　ですぞ!\pなんたって　かいちょう　ですからな\nポケモンを　そだてさせたら\lみぎに　でるもの　なし!\pそんな　ポケモンを　じまんできる\nポケモンコンテストという\lもよおしが　あるの　ですが…\pなにしろ　とおくの　まちで　やっているので\nあまり　さんか　できんのですよ\pですから　いまは　ここで\nじぶんの　ポケモンを　じまんしたり\lみなさんの　ポケモンを\lみせて　いただくだけに　しておるのです{EOS}"
SlateportCity_PokemonFanClub_Text_ChairmanEnterContest: @ 0x081FC4B3
	.string "ポケモンコンテストに　でた　ことが\nある　トレーナーの　ポケモン…\lぜひとも　みて　みたい　ものですな{EOS}"
SlateportCity_PokemonFanClub_Text_ChairmanFirstAssessment: @ 0x081FC4E7
	.string "ウォッホン!!\nおっ　コンテストに　でられましたな!\pどれ　あなたは　ポケモンを\nどんな　ふうに　そだてられて　いるのかな?\pいやー　ひとの　そだてた　ポケモンを\nはいけん　するのは　たのしい　ですぞ!\pきちんと　そだてられた　ポケモンの\nしあわせそうな　かお……\pそれを　みつめる　トレーナーの\nやさしげな　ひとみ……\pいやー　しあわせで\nむねが　いっぱいに　なりますな……\pおっと　しつれい!　ついつい\nはなしが　ながくなって　しまいましたな\pでは　さっそく　きみの　ポケモンが\nどれほど　そだっているのか\lはいけん　させて　もらいますかな!{EOS}"
SlateportCity_PokemonFanClub_Text_ChairmanTryAssessPokemon: @ 0x081FC5F9
	.string "きみの　ポケモン　そだって　ますかな?\nちょっと　はいけん　させて　もらいますぞ!{EOS}"
SlateportCity_PokemonFanClub_Text_ChairmanAssessLeadMon: @ 0x081FC623
	.string "ふむふむ……\nなるほど……{EOS}"
SlateportCity_PokemonFanClub_Text_NoHighConditions: @ 0x081FC631
	.string "ふむう……\nわるくは　ないんだが　よくもない……\pおやの　トレーナーである　きみの\nどりょくが　ひつよう　ですな!\pたとえば　もっと　たくさん\nポロックを　あげるのは　どうですかな?{EOS}"
SlateportCity_PokemonFanClub_Text_NoRoomForScarf: @ 0x081FC68D
	.string "あらら……\pけっこう　ポケモンが　そだっているので\nいいものを　あげようと　おもったのですが\lもちものが　いっぱい　ですな{EOS}"
SlateportCity_PokemonFanClub_Text_GiveContestScarf: @ 0x081FC6CB
	.string "きみの　{STR_VAR_1}　ですが\nなかなか　みごとに　そだって　おりますな!\lいやー　たいした　ものです!\pだが　この　どうぐを　つかって　あげたなら\nもっと　そだつこと　まちがいなし!　ですぞ!{EOS}"
SlateportCity_PokemonFanClub_Text_ExplainRedScarf: @ 0x081FC728
	.string "その　あかいバンダナを　もたせると\nポケモンの　かっこよさを\lみんなに　みとめさせることが　できますぞ!{EOS}"
SlateportCity_PokemonFanClub_Text_ExplainBlueScarf: @ 0x081FC75D
	.string "その　あおいバンダナを　もたせると\nポケモンの　うつくしさを\lいまより　きわだたせることが　できますぞ!{EOS}"
SlateportCity_PokemonFanClub_Text_ExplainPinkScarf: @ 0x081FC792
	.string "その　ピンクのバンダナを　もたせると\nポケモンの　かわいさを\lもっと　ひきだすことが　できますぞ!{EOS}"
SlateportCity_PokemonFanClub_Text_ExplainGreenScarf: @ 0x081FC7C4
	.string "その　みどりのバンダナを　もたせると\nポケモンの　かしこさを\lさらに　みがくことが　できますぞ!{EOS}"
SlateportCity_PokemonFanClub_Text_ExplainYellowScarf: @ 0x081FC7F5
	.string "その　きいろのバンダナを　もたせると\nポケモンの　たくましさを\lいっそう　アピール　できますぞ!{EOS}"
SlateportCity_PokemonFanClub_Text_NoMoreScarves: @ 0x081FC826
	.string "きみに　あげる　どうぐは\nもう　なにも　ないですぞ!\pなにしろ　どうぐに　たよらんでも\nきみの　ポケモンを　そだてる\lさいのうは　バツグン　ですからな!{EOS}"
SlateportCity_PokemonFanClub_Text_SootheBellWoman: @ 0x081FC873
	.string "わたし　ポケモンが　なついている\nすがたを　みるのが　すき\pポケモンって　いっしょに　いる\nひとの　きもちに　すごく　びんかん!\pあなたが　ポケモンを　だいじに　すれば\nポケモンも　あなたに　なついてくれるわ!\pあなたの　ポケモンが　あなたに　なついたら\nわたしにも　みせてね{EOS}"
SlateportCity_PokemonFanClub_Text_GiveSootheBell: @ 0x081FC8FE
	.string "あなたの　ポケモン\nあなたに　なついているのね\pポケモンに　やさしい　トレーナーさんに\nだいすきクラブからの　おくりもの　よ{EOS}"
SlateportCity_PokemonFanClub_Text_ReceivedSootheBell: @ 0x081FC93D
	.string "ポケモンって　いっしょに　いる\nひとの　きもちに　すごく　びんかん!\pあなたが　ポケモンを　だいじに　すれば\nポケモンも　あなたに　なついてくれるわ!{EOS}"
SlateportCity_PokemonFanClub_Text_Man: @ 0x081FC989
	.string "ポケモンしょうぶに　まけて\nひんしに　させて　ばかりだと\lポケモンが　どんどん　すさんで\lトレーナーのこと　うたがう　ようになる\pつまり　なついて　くれなくなるよ{EOS}"
SlateportCity_PokemonFanClub_Text_Twin: @ 0x081FC9DB
	.string "ポケモンって　どうぐ\nつかってもらうのが　すきなのかな?\pだって　タウリンとか　あげると\nすごく　うれしそうに　するのよ!{EOS}"
SlateportCity_PokemonFanClub_Text_Skitty: @ 0x081FCA19
	.string "エネコ“ふにゃあーあ{EOS}"
SlateportCity_PokemonFanClub_Text_Zigzagoon: @ 0x081FCA24
	.string "ジグザグマ“キュウウ……{EOS}"
SlateportCity_PokemonFanClub_Text_Azumarill: @ 0x081FCA31
	.string "マリルリ“マリ　マリ!?{EOS}"
	.byte 0x00
.globl SlateportCity_OceanicMuseum_1F_EventScript_EntranceAttendant
SlateportCity_OceanicMuseum_1F_EventScript_EntranceAttendant: @ 0x081FCA3F
	loadword 0x00, SlateportCity_Museum_1F_Text_TakeYourTime
	callstd 0x02
	end
.globl SlateportCity_OceanicMuseum_1F_EventScript_PayEntranceFeeLeft
SlateportCity_OceanicMuseum_1F_EventScript_PayEntranceFeeLeft: @ 0x081FCA48
	lockall
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Ext_WallyFaceLeft
	@ event command: waitmovement
	waitmovement 0x0000
	goto SlateportCity_OceanicMuseum_1F_EventScript_PayEntranceFee
	.byte 0x02
.globl SlateportCity_OceanicMuseum_1F_EventScript_PayEntranceFeeRight
SlateportCity_OceanicMuseum_1F_EventScript_PayEntranceFeeRight: @ 0x081FCA59
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Ext_WalkInPlaceFasterRight
	@ event command: waitmovement
	waitmovement 0x0000
	goto SlateportCity_OceanicMuseum_1F_EventScript_PayEntranceFee
	.byte 0x02
SlateportCity_OceanicMuseum_1F_EventScript_PayEntranceFee: @ 0x081FCA6A
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	showmoneybox 0x00, 0x00, 0x00
	loadword 0x00, SlateportCity_OceanicMuseum_1F_Text_PayEntranceFee
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, SlateportCity_OceanicMuseum_1F_EventScript_CheckMoneyForFee
	closemessage
	hidemoneybox
	nop
	nop
	@ event command: applymovement
	applymovement 0x00FF, SlateportCity_OceanicMuseum_1F_Movement_PushPlayerBackFromCounter
	@ event command: waitmovement
	waitmovement 0x0000
	releaseall
	end
SlateportCity_OceanicMuseum_1F_EventScript_CheckMoneyForFee: @ 0x081FCA91
	checkmoney 0x00000032, 0x00
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, SlateportCity_OceanicMuseum_1F_EventScript_NotEnoughMoney
	playse 0x005F
	takemoney 0x00000032, 0x00
	updatemoneybox 0x00, 0x00
	nop
	loadword 0x00, SlateportCity_Museum_1F_Text_TakeYourTime
	callstd 0x04
	setvar 0x40AA, 0x0001
	hidemoneybox
	nop
	nop
	releaseall
	end
SlateportCity_OceanicMuseum_1F_EventScript_NotEnoughMoney: @ 0x081FCAC1
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	checkflag 0x0095
	goto_if 0x00, SlateportCity_OceanicMuseum_1F_EventScript_AllowEntranceAnyway
	loadword 0x00, SlateportCity_OceanicMuseum_1F_Text_NotEnoughMoney
	callstd 0x04
	closemessage
	hidemoneybox
	nop
	nop
	@ event command: applymovement
	applymovement 0x00FF, SlateportCity_OceanicMuseum_1F_Movement_PushPlayerBackFromCounter
	@ event command: waitmovement
	waitmovement 0x0000
	releaseall
	end
SlateportCity_OceanicMuseum_1F_EventScript_AllowEntranceAnyway: @ 0x081FCAE2
	loadword 0x00, SlateportCity_OceanicMuseum_1F_Text_AllowEntranceAnyway
	callstd 0x04
	setvar 0x40AA, 0x0001
	hidemoneybox
	nop
	nop
	releaseall
	end
SlateportCity_OceanicMuseum_1F_Movement_PushPlayerBackFromCounter: @ 0x081FCAF4
	@ object movement sequence
	walk_down
	step_end
.globl SlateportCity_OceanicMuseum_1F_EventScript_MuseumGrunt1
SlateportCity_OceanicMuseum_1F_EventScript_MuseumGrunt1: @ 0x081FCAF6
	loadword 0x00, SlateportCity_OceanicMuseum_1F_Text_MuseumGrunt1
	callstd 0x02
	end
.globl SlateportCity_OceanicMuseum_1F_EventScript_MuseumGrunt2
SlateportCity_OceanicMuseum_1F_EventScript_MuseumGrunt2: @ 0x081FCAFF
	loadword 0x00, SlateportCity_OceanicMuseum_1F_Text_MuseumGrunt2
	callstd 0x02
	end
.globl SlateportCity_OceanicMuseum_1F_EventScript_MuseumGrunt3
SlateportCity_OceanicMuseum_1F_EventScript_MuseumGrunt3: @ 0x081FCB08
	loadword 0x00, SlateportCity_OceanicMuseum_1F_Text_MuseumGrunt3
	callstd 0x02
	end
.globl SlateportCity_OceanicMuseum_1F_EventScript_MuseumGrunt4
SlateportCity_OceanicMuseum_1F_EventScript_MuseumGrunt4: @ 0x081FCB11
	loadword 0x00, SlateportCity_OceanicMuseum_1F_Text_MuseumGrunt4
	callstd 0x03
	end
.globl SlateportCity_OceanicMuseum_1F_EventScript_MuseumGrunt5
SlateportCity_OceanicMuseum_1F_EventScript_MuseumGrunt5: @ 0x081FCB1A
	loadword 0x00, SlateportCity_OceanicMuseum_1F_Text_MuseumGrunt5
	callstd 0x02
	end
.globl SlateportCity_OceanicMuseum_1F_EventScript_MuseumGrunt6
SlateportCity_OceanicMuseum_1F_EventScript_MuseumGrunt6: @ 0x081FCB23
	loadword 0x00, SlateportCity_OceanicMuseum_1F_Text_MuseumGrunt6
	callstd 0x02
	end
.globl SlateportCity_OceanicMuseum_1F_EventScript_WhirlpoolExperiment
SlateportCity_OceanicMuseum_1F_EventScript_WhirlpoolExperiment: @ 0x081FCB2C
	loadword 0x00, SlateportCity_OceanicMuseum_1F_Text_WhirlpoolExperiment
	callstd 0x03
	end
.globl SlateportCity_OceanicMuseum_1F_EventScript_WaterfallExperiment
SlateportCity_OceanicMuseum_1F_EventScript_WaterfallExperiment: @ 0x081FCB35
	loadword 0x00, SlateportCity_OceanicMuseum_1F_Text_WaterfallExperiment
	callstd 0x03
	end
.globl SlateportCity_OceanicMuseum_1F_EventScript_OceanSoilDisplay
SlateportCity_OceanicMuseum_1F_EventScript_OceanSoilDisplay: @ 0x081FCB3E
	loadword 0x00, SlateportCity_OceanicMuseum_1F_Text_OceanSoilDisplay
	callstd 0x03
	end
.globl SlateportCity_OceanicMuseum_1F_EventScript_BeachSandDisplay
SlateportCity_OceanicMuseum_1F_EventScript_BeachSandDisplay: @ 0x081FCB47
	loadword 0x00, SlateportCity_OceanicMuseum_1F_Text_BeachSandDisplay
	callstd 0x03
	end
.globl SlateportCity_OceanicMuseum_1F_EventScript_OceanicMinifact1
SlateportCity_OceanicMuseum_1F_EventScript_OceanicMinifact1: @ 0x081FCB50
	loadword 0x00, SlateportCity_OceanicMuseum_1F_Text_OceanicMinifact1
	callstd 0x03
	end
.globl SlateportCity_OceanicMuseum_1F_EventScript_OceanicMinifact2
SlateportCity_OceanicMuseum_1F_EventScript_OceanicMinifact2: @ 0x081FCB59
	loadword 0x00, SlateportCity_OceanicMuseum_1F_Text_OceanicMinifact2
	callstd 0x03
	end
.globl SlateportCity_OceanicMuseum_1F_EventScript_OceanicMinifact3
SlateportCity_OceanicMuseum_1F_EventScript_OceanicMinifact3: @ 0x081FCB62
	loadword 0x00, SlateportCity_OceanicMuseum_1F_Text_OceanicMinifact3
	callstd 0x03
	end
.globl SlateportCity_OceanicMuseum_1F_EventScript_FossilDisplay
SlateportCity_OceanicMuseum_1F_EventScript_FossilDisplay: @ 0x081FCB6B
	loadword 0x00, SlateportCity_OceanicMuseum_1F_Text_FossilDisplay
	callstd 0x03
	end
.globl SlateportCity_OceanicMuseum_1F_EventScript_DepthMeasuringMachine
SlateportCity_OceanicMuseum_1F_EventScript_DepthMeasuringMachine: @ 0x081FCB74
	loadword 0x00, SlateportCity_OceanicMuseum_1F_Text_DepthMeasuringMachine
	callstd 0x03
	end
.globl SlateportCity_OceanicMuseum_1F_EventScript_MuseumPatron1
SlateportCity_OceanicMuseum_1F_EventScript_MuseumPatron1: @ 0x081FCB7D
	loadword 0x00, SlateportCity_OceanicMuseum_1F_Text_MuseumPatron1
	callstd 0x02
	end
.globl SlateportCity_OceanicMuseum_1F_EventScript_MuseumPatron2
SlateportCity_OceanicMuseum_1F_EventScript_MuseumPatron2: @ 0x081FCB86
	loadword 0x00, SlateportCity_OceanicMuseum_1F_Text_MuseumPatron2
	callstd 0x02
	end
.globl SlateportCity_OceanicMuseum_1F_EventScript_MuseumPatron3
SlateportCity_OceanicMuseum_1F_EventScript_MuseumPatron3: @ 0x081FCB8F
	loadword 0x00, SlateportCity_OceanicMuseum_1F_Text_MuseumPatron3
	callstd 0x02
	end
.globl SlateportCity_OceanicMuseum_1F_EventScript_MuseumPatron4
SlateportCity_OceanicMuseum_1F_EventScript_MuseumPatron4: @ 0x081FCB98
	loadword 0x00, SlateportCity_OceanicMuseum_1F_Text_MuseumPatron4
	callstd 0x02
	end
.globl SlateportCity_OceanicMuseum_1F_EventScript_FamiliarGrunt
SlateportCity_OceanicMuseum_1F_EventScript_FamiliarGrunt: @ 0x081FCBA1
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lock
	faceplayer
	delay 0x0008
	playse 0x0015
	@ event command: applymovement
	applymovement 0x000D, PetalburgCity_Ext_ExclamationMark
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x000D, PetalburgCity_Ext_Delay48
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, SlateportCity_Museum_1F_Text_AquaGruntGiveThiefTM
	callstd 0x04
	setorcopyvar 0x8000, 0x014E
	setorcopyvar 0x8001, 0x0001
	callstd 0x00
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, SlateportCity_OceanicMuseum_1F_EventScript_NoRoomForThief
	setflag 0x010D
	loadword 0x00, SlateportCity_Museum_1F_Text_AquaGruntExplainThiefTM
	callstd 0x04
	closemessage
	compare_var_to_value 0x800C, 0x0002
	goto_if 0x01, SlateportCity_OceanicMuseum_1F_EventScript_FamiliarGruntExitNorth
	compare_var_to_value 0x800C, 0x0001
	goto_if 0x01, SlateportCity_OceanicMuseum_1F_EventScript_FamiliarGruntExitSouth
	compare_var_to_value 0x800C, 0x0003
	goto_if 0x01, SlateportCity_OceanicMuseum_1F_EventScript_FamiliarGruntExitWestEast
	compare_var_to_value 0x800C, 0x0004
	goto_if 0x01, SlateportCity_OceanicMuseum_1F_EventScript_FamiliarGruntExitWestEast
	end
SlateportCity_OceanicMuseum_1F_EventScript_FamiliarGruntExitNorth: @ 0x081FCC15
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x00FF, SlateportCity_OceanicMuseum_1F_Movement_PlayerWatchGruntExitNorth
	@ event command: applymovement
	applymovement 0x000D, SlateportCity_OceanicMuseum_1F_Movement_FamiliarGruntExitNorth
	@ event command: waitmovement
	waitmovement 0x0000
	goto SlateportCity_OceanicMuseum_1F_EventScript_FamiliarGruntExited
	.byte 0x02
SlateportCity_OceanicMuseum_1F_EventScript_FamiliarGruntExitSouth: @ 0x081FCC2C
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x000D, SlateportCity_OceanicMuseum_1F_Movement_FamiliarGruntExit
	@ event command: waitmovement
	waitmovement 0x0000
	goto SlateportCity_OceanicMuseum_1F_EventScript_FamiliarGruntExited
	.byte 0x02
SlateportCity_OceanicMuseum_1F_EventScript_FamiliarGruntExitWestEast: @ 0x081FCC3C
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x00FF, SlateportCity_OceanicMuseum_1F_Movement_PlayerWatchGruntExitWestEast
	@ event command: applymovement
	applymovement 0x000D, SlateportCity_OceanicMuseum_1F_Movement_FamiliarGruntExit
	@ event command: waitmovement
	waitmovement 0x0000
	goto SlateportCity_OceanicMuseum_1F_EventScript_FamiliarGruntExited
	.byte 0x02
SlateportCity_OceanicMuseum_1F_EventScript_FamiliarGruntExited: @ 0x081FCC53
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setflag 0x03C5
	playse 0x0009
	@ event command: removeobject
	removeobject 0x000D
	release
	end
SlateportCity_OceanicMuseum_1F_EventScript_NoRoomForThief: @ 0x081FCC5E
	loadword 0x00, SlateportCity_OceanicMuseum_1F_Text_NoRoomForThief
	callstd 0x04
	release
	end
SlateportCity_OceanicMuseum_1F_Movement_PlayerWatchGruntExitNorth: @ 0x081FCC68
	@ object movement sequence
	delay_16
	delay_8
	delay_4
	walk_in_place_fastest_down
	step_end
SlateportCity_OceanicMuseum_1F_Movement_PlayerWatchGruntExitWestEast: @ 0x081FCC6D
	@ object movement sequence
	delay_16
	walk_in_place_fastest_down
	step_end
SlateportCity_OceanicMuseum_1F_Movement_FamiliarGruntExit: @ 0x081FCC70
	@ object movement sequence
	face_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	delay_8
	step_end
SlateportCity_OceanicMuseum_1F_Movement_FamiliarGruntExitNorth: @ 0x081FCC77
	@ object movement sequence
	walk_fast_right
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	delay_8
	step_end
SlateportCity_OceanicMuseum_1F_Text_PayEntranceFee: @ 0x081FCC7E
	.string "うみの　かがく　はくぶつかんへ\nようこそ　いらっしゃいませ!\pにゅうじょうりょう　50えんに　なります\nけんがく　して　いきますか?{EOS}"
SlateportCity_Museum_1F_Text_TakeYourTime: @ 0x081FCCC1
	.string "ごゆっくり　どうぞ!{EOS}"
SlateportCity_OceanicMuseum_1F_Text_NotEnoughMoney: @ 0x081FCCCC
	.string "……あら　おかねが　たりませんわ{EOS}"
SlateportCity_OceanicMuseum_1F_Text_AllowEntranceAnyway: @ 0x081FCCDD
	.string "……あら　さっきの　だんたいさん?\nあなただけ　おくれちゃって　しかたないわね\lはやく　とおっちゃって!{EOS}"
SlateportCity_OceanicMuseum_1F_Text_MuseumGrunt1: @ 0x081FCD12
	.string "みんなの　ために\nわれわれ　アクアだんは　いるのよ!{EOS}"
SlateportCity_OceanicMuseum_1F_Text_MuseumGrunt2: @ 0x081FCD2D
	.string "げんちしゅうごう　で\nここに　あつまったのは　いいけど……\pかんじんの　リーダーが　まだ　こないんだ{EOS}"
SlateportCity_OceanicMuseum_1F_Text_MuseumGrunt3: @ 0x081FCD60
	.string "ここに　おいてある　もの\nかっぱらうと　もうかるかな?{EOS}"
SlateportCity_OceanicMuseum_1F_Text_MuseumGrunt4: @ 0x081FCD7C
	.string "この　ちしきを　いかして\nわるいこと　してやるか……{EOS}"
SlateportCity_OceanicMuseum_1F_Text_MuseumGrunt5: @ 0x081FCD97
	.string "なかまが　カナズミで　ドジらなければ\nここに　こなくて　すんだのによ!{EOS}"
SlateportCity_OceanicMuseum_1F_Text_MuseumGrunt6: @ 0x081FCDBB
	.string "さっき　50えんが　なくて\nうけつけで　すごい　じかん　かかったよ……{EOS}"
SlateportCity_OceanicMuseum_1F_Text_MuseumPatron1: @ 0x081FCDDF
	.string "うみのこと　べんきょう　して\nポケモンしょうぶに　やくだてたいの{EOS}"
SlateportCity_OceanicMuseum_1F_Text_MuseumPatron2: @ 0x081FCE00
	.string "わたくしッ\nうみを　みると　こうふん　するのですッ!\pそんな　わたくしに　とって\nクスノキかんちょうは\lあこがれの　ひと　ナンバー1　なのですッ!{EOS}"
SlateportCity_OceanicMuseum_1F_Text_MuseumPatron3: @ 0x081FCE4A
	.string "うみは　はてしなく　ひろく\nどこまでも　ふかい……\pきっと　われわれが　しらない　ポケモンも\nいっぱい　いるのだろうね{EOS}"
SlateportCity_OceanicMuseum_1F_Text_MuseumPatron4: @ 0x081FCE86
	.string "あたし　うみの　ポケモンが　ほしいの\pだって　ひんやりと　してて\nだきしめたら　きもちよさそう　だもの{EOS}"
SlateportCity_Museum_1F_Text_AquaGruntGiveThiefTM: @ 0x081FCEBA
	.string "ひえー!!\nなんで　おまえ　ここに　いるんだよ!?\pおれ?　おれは　カナシダ　トンネルで\nおまえに　コテンパンに　された\lアクアだん　だよ\pこれを　やるから　ゆるしてくれよ!{EOS}"
SlateportCity_Museum_1F_Text_AquaGruntExplainThiefTM: @ 0x081FCF12
	.string "その　わざマシン\nおれより　おまえのほうが　にあうぜ!\pじゃあな　わはははー!{EOS}"
SlateportCity_OceanicMuseum_1F_Text_NoRoomForThief: @ 0x081FCF3A
	.string "たのむから\nなんとかして　うけとってくれよ!{EOS}"
SlateportCity_OceanicMuseum_1F_Text_WhirlpoolExperiment: @ 0x081FCF51
	.string "ガラスの　なかで　あおい　みずが\nくるくると　まわって　いる!\p‘これは　かぜの　ちからで　じんこうてきに\n　うずしおを　おこす　じっけん　です’{EOS}"
SlateportCity_OceanicMuseum_1F_Text_WaterfallExperiment: @ 0x081FCF9B
	.string "ガラスの　なかで　あかい　ボールが\nうかんだり　しずんだり　している!\p‘これは　ボールの　ふりょくを　りようした\n　たきのぼりの　げんりの　じっけん　です’{EOS}"
SlateportCity_OceanicMuseum_1F_Text_OceanSoilDisplay: @ 0x081FCFEB
	.string "うみの　そこの　つちの　みほんだ!\p‘かいていには　ながい　ねんげつを　かけて\n　せいぶつの　しがいが　ふりつもり\l　ちそうが　かたち　づくられて　いきます’\p‘これらを　ぶんせき　することで\n　とおい　むかしの　ことが　わかるのです’{EOS}"
SlateportCity_OceanicMuseum_1F_Text_BeachSandDisplay: @ 0x081FD062
	.string "うみべの　すなの　みほんだ!\p‘やまから　かわを　つたって　きた　いしは\n　みずの　なかで　ころがる　うちに\l　くだかれたり　けずれたり　していきます’\p‘それらが　ちいさな　つぶに　なって\n　うみべの　すなが　できて　いくのです’{EOS}"
SlateportCity_OceanicMuseum_1F_Text_OceanicMinifact1: @ 0x081FD0D7
	.string "‘うみの　まめちしき　その1\n　なぜ　うみの　みずは　あおいの?’\p‘ひかりには　いくつもの　いろが　あって\n　ほとんどの　ひかりは　みずに　はいると\l　その　いろが　なくなって　いきます’\p‘けれど　あおい　ひかり　だけは\n　そのままの　いろで　のこる　ため\l　うみは　あおく　みえるのです’{EOS}"
SlateportCity_OceanicMuseum_1F_Text_OceanicMinifact2: @ 0x081FD16B
	.string "‘うみの　まめちしき　その2\n　なぜ　うみの　みずは　しょっぱいの?’\p‘かいすい　には　いわから　にじみでた\p　しおの　もとに　なる\n　ナトリウムイオン　と　えんそイオン\l　という　ぶっしつが　おおく　ふくまれ\l　だから　なめると　しょっぱいのです’{EOS}"
SlateportCity_OceanicMuseum_1F_Text_OceanicMinifact3: @ 0x081FD1EA
	.string "‘うみの　まめちしき　その3\n　うみと　りくは　どちらが　ひろいの?’\p‘だいたい　うみが　70パーセントで\n　りくが　30パーセント　くらいです\p　りくちに　くらべて　うみは\n　その　2ばい　いじょうも　あるのです’{EOS}"
SlateportCity_OceanicMuseum_1F_Text_FossilDisplay: @ 0x081FD258
	.string "デコボコに　なみうった　かせきが　ある!\p‘うみの　そこに　たまった　つちには\n　かいすいが　ながれる　えいきょうで\l　なみの　ような　もようが　できます’\p‘それが　そのまま　かせきに　なったものを\n　リップルマークと　よんでいます’{EOS}"
SlateportCity_OceanicMuseum_1F_Text_DepthMeasuringMachine: @ 0x081FD2CF
	.string "まるい　ドームの　なかで　なんだか\nよく　わからない　きかいが　まわってる!\pなにかの　ふかさを　しらべるのかな?{EOS}"
	.byte 0x00
.globl SlateportCity_OceanicMuseum_2F_EventScript_CaptStern
SlateportCity_OceanicMuseum_2F_EventScript_CaptStern: @ 0x081FD30A
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lock
	faceplayer
	loadword 0x00, SlateportCity_Museum_2F_Text_CaptainSternReceiveParts
	callstd 0x04
	closemessage
	playbgm 0x01A3, 0x01
	@ event command: addobject
	addobject 0x0003
	@ event command: applymovement
	applymovement 0x0003, SlateportCity_OceanicMuseum_2F_Movement_FirstGruntEnter
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: addobject
	addobject 0x0004
	@ event command: applymovement
	applymovement 0x0004, SlateportCity_OceanicMuseum_2F_Movement_SecondGruntEnter
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x0003, SlateportCity_OceanicMuseum_2F_Movement_FirstGruntApproach
	@ event command: applymovement
	applymovement 0x0004, SlateportCity_OceanicMuseum_2F_Movement_SecondGruntApproach
	@ event command: waitmovement
	waitmovement 0x0000
	compare_var_to_value 0x800C, 0x0001
	call_if 0x01, SlateportCity_OceanicMuseum_2F_EventScript_PlayerFaceGrunts
	compare_var_to_value 0x800C, 0x0004
	call_if 0x01, SlateportCity_OceanicMuseum_2F_EventScript_PlayerFaceGrunts
	loadword 0x00, SlateportCity_Museum_2F_Text_AquaGruntDemandParts
	callstd 0x04
	compare_var_to_value 0x800C, 0x0004
	call_if 0x05, SlateportCity_OceanicMuseum_2F_EventScript_SternFaceGrunts
	loadword 0x00, SlateportCity_Museum_2F_Text_CaptainSternWhoAreYou
	callstd 0x04
	loadword 0x00, SlateportCity_Museum_2F_Text_AquaGruntOrderGiveParts
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x0004, SlateportCity_OceanicMuseum_2F_Movement_GruntApproachToBattle
	@ event command: waitmovement
	waitmovement 0x0000
	compare_var_to_value 0x800C, 0x0001
	call_if 0x01, SlateportCity_OceanicMuseum_2F_EventScript_PlayerApproachGruntSouth
	compare_var_to_value 0x800C, 0x0003
	call_if 0x01, SlateportCity_OceanicMuseum_2F_EventScript_PlayerApproachGruntWest
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, 0x0014, 0x0000, SlateportCity_Museum_2F_Text_AquaGrunt1Defeat
	loadword 0x00, SlateportCity_Museum_2F_Text_AquaGrunt1AfterDefeat
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x0004, SlateportCity_OceanicMuseum_2F_Movement_GruntDefeated
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x0003, SlateportCity_OceanicMuseum_2F_Movement_GruntApproachToBattle
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, SlateportCity_Museum_2F_Text_AquaGrunt2TakesOver
	callstd 0x04
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, 0x0015, 0x0000, SlateportCity_Museum_2F_Text_AquaGrunt2Defeat
	@ event command: applymovement
	applymovement 0x0003, SlateportCity_OceanicMuseum_2F_Movement_GruntDefeated
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x0003, PetalburgCity_Ext_WalkInPlaceFasterDown
	@ event command: applymovement
	applymovement 0x0004, PetalburgCity_Ext_WalkInPlaceFasterUp
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, SlateportCity_Museum_2F_Text_AquaGruntsFailToStealParts
	callstd 0x04
	closemessage
	delay 0x0023
	@ event command: addobject
	addobject 0x0002
	@ event command: applymovement
	applymovement 0x0002, SlateportCity_OceanicMuseum_2F_Movement_ArchieEnter
	@ event command: applymovement
	applymovement 0x0004, SlateportCity_OceanicMuseum_2F_Movement_GruntMoveForArchie
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, SlateportCity_Museum_2F_Text_ArchieArrives
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x0002, SlateportCity_OceanicMuseum_2F_Movement_ArchieApproachPlayer
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, SlateportCity_Museum_2F_Text_ArchieIntroducesAqua
	callstd 0x04
	closemessage
	savebgm 0x0000
	fadedefaultbgm
	fadescreen 0x01
	@ event command: removeobject
	removeobject 0x0002
	@ event command: removeobject
	removeobject 0x0003
	@ event command: removeobject
	removeobject 0x0004
	fadescreen 0x00
	delay 0x001E
	setflag 0x0373
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Ext_WalkInPlaceFasterRight
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, SlateportCity_Museum_2F_Text_CaptainSternThanksPlayer
	callstd 0x04
	setvar 0x8004, 0x010D
	call 0x08243467
	loadword 0x00, SlateportCity_Museum_2F_Text_CaptainSternLeavesForExpedition
	callstd 0x04
	closemessage
	fadescreen 0x01
	playfanfare 0x0170
	waitfanfare
	@ event command: special
	special HealPlayerParty
	@ event command: removeobject
	removeobject 0x0001
	setflag 0x0384
	compare_var_to_value 0x40DA, 0x0000
	call_if 0x01, SlateportCity_OceanicMuseum_2F_EventScript_ReadyRegisterBirch
	setflag 0x0095
	clearflag 0x03B3
	setflag 0x03B5
	setvar 0x40D2, 0x0001
	fadescreen 0x00
	release
	end
SlateportCity_OceanicMuseum_2F_EventScript_ReadyRegisterBirch: @ 0x081FD496
	setvar 0x40DA, 0x0001
	return
SlateportCity_OceanicMuseum_2F_EventScript_PlayerFaceGrunts: @ 0x081FD49C
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Ext_WallyFaceLeft
	@ event command: waitmovement
	waitmovement 0x0000
	return
SlateportCity_OceanicMuseum_2F_EventScript_SternFaceGrunts: @ 0x081FD4A7
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0001, PetalburgCity_Ext_WallyFaceLeft
	@ event command: waitmovement
	waitmovement 0x0000
	return
SlateportCity_OceanicMuseum_2F_EventScript_PlayerApproachGruntSouth: @ 0x081FD4B2
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x00FF, SlateportCity_OceanicMuseum_2F_Movement_PlayerApproachGruntSouth
	@ event command: waitmovement
	waitmovement 0x0000
	return
SlateportCity_OceanicMuseum_2F_EventScript_PlayerApproachGruntWest: @ 0x081FD4BD
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x00FF, SlateportCity_OceanicMuseum_2F_Movement_PlayerApproachGruntWest
	@ event command: waitmovement
	waitmovement 0x0000
	return
SlateportCity_OceanicMuseum_2F_Movement_PlayerApproachGruntSouth: @ 0x081FD4C8
	@ object movement sequence
	walk_left
	walk_down
	walk_in_place_fastest_left
	step_end
SlateportCity_OceanicMuseum_2F_Movement_PlayerApproachGruntWest: @ 0x081FD4CC
	@ ANALYSIS: SEMANTIC_NUMERIC_MOVEMENT
	@ Object-movement command bytecode/sequence; numeric bytes are movement commands and terminators.
	@ object movement sequence
	walk_up
	walk_left
	walk_left
	walk_down
	walk_in_place_fastest_left
	step_end
	.globl SlateportCity_OceanicMuseum_2F_Movement_Unused
SlateportCity_OceanicMuseum_2F_Movement_Unused: @ 0x081FD4D2
	.byte 0x09, 0x0A, 0x0A, 0x0A, 0x0A, 0x0A, 0x09, 0x09, 0x0A, 0x0A, 0x09, 0x09, 0x13, 0xFE
SlateportCity_OceanicMuseum_2F_Movement_ArchieApproachPlayer: @ 0x081FD4E0
	@ object movement sequence
	walk_right
	step_end
SlateportCity_OceanicMuseum_2F_Movement_ArchieEnter: @ 0x081FD4E2
	@ object movement sequence
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	step_end
SlateportCity_OceanicMuseum_2F_Movement_GruntApproachToBattle: @ 0x081FD4EC
	@ object movement sequence
	walk_right
	step_end
SlateportCity_OceanicMuseum_2F_Movement_FirstGruntEnter: @ 0x081FD4EE
	@ object movement sequence
	walk_down
	walk_right
	walk_in_place_fastest_down
	step_end
SlateportCity_OceanicMuseum_2F_Movement_FirstGruntApproach: @ 0x081FD4F2
	@ object movement sequence
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	step_end
SlateportCity_OceanicMuseum_2F_Movement_GruntDefeated: @ 0x081FD4F9
	@ object movement sequence
	lock_facing_direction
	walk_left
	unlock_facing_direction
	step_end
SlateportCity_OceanicMuseum_2F_Movement_SecondGruntEnter: @ 0x081FD4FD
	@ object movement sequence
	walk_down
	step_end
SlateportCity_OceanicMuseum_2F_Movement_SecondGruntApproach: @ 0x081FD4FF
	@ object movement sequence
	walk_down
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	step_end
SlateportCity_OceanicMuseum_2F_Movement_GruntMoveForArchie: @ 0x081FD508
	@ object movement sequence
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_8
	walk_fast_down
	walk_in_place_fastest_up
	step_end
.globl SlateportCity_OceanicMuseum_2F_EventScript_WaterQualitySample1
SlateportCity_OceanicMuseum_2F_EventScript_WaterQualitySample1: @ 0x081FD514
	loadword 0x00, SlateportCity_OceanicMuseum_2F_Text_WaterQualitySample1
	callstd 0x03
	end
.globl SlateportCity_OceanicMuseum_2F_EventScript_WaterQualitySample2
SlateportCity_OceanicMuseum_2F_EventScript_WaterQualitySample2: @ 0x081FD51D
	loadword 0x00, SlateportCity_OceanicMuseum_2F_Text_WaterQualitySample2
	callstd 0x03
	end
.globl SlateportCity_OceanicMuseum_2F_EventScript_PressureExperiment
SlateportCity_OceanicMuseum_2F_EventScript_PressureExperiment: @ 0x081FD526
	loadword 0x00, SlateportCity_OceanicMuseum_2F_Text_PressureExperiment
	callstd 0x03
	end
.globl SlateportCity_OceanicMuseum_2F_EventScript_HoennModel
SlateportCity_OceanicMuseum_2F_EventScript_HoennModel: @ 0x081FD52F
	loadword 0x00, SlateportCity_OceanicMuseum_2F_Text_HoennModel
	callstd 0x03
	end
.globl SlateportCity_OceanicMuseum_2F_EventScript_DeepSeawaterDisplay
SlateportCity_OceanicMuseum_2F_EventScript_DeepSeawaterDisplay: @ 0x081FD538
	loadword 0x00, SlateportCity_OceanicMuseum_2F_Text_DeepSeawaterDisplay
	callstd 0x03
	end
.globl SlateportCity_OceanicMuseum_2F_EventScript_SurfaceSeawaterDisplay
SlateportCity_OceanicMuseum_2F_EventScript_SurfaceSeawaterDisplay: @ 0x081FD541
	loadword 0x00, SlateportCity_OceanicMuseum_2F_Text_SurfaceSeawaterDisplay
	callstd 0x03
	end
.globl SlateportCity_OceanicMuseum_2F_EventScript_SSTidalReplica
SlateportCity_OceanicMuseum_2F_EventScript_SSTidalReplica: @ 0x081FD54A
	loadword 0x00, SlateportCity_OceanicMuseum_2F_Text_SSTidalReplica
	callstd 0x03
	end
.globl SlateportCity_OceanicMuseum_2F_EventScript_SubmarineReplica
SlateportCity_OceanicMuseum_2F_EventScript_SubmarineReplica: @ 0x081FD553
	loadword 0x00, SlateportCity_OceanicMuseum_2F_Text_SubmarineReplica
	callstd 0x03
	end
.globl SlateportCity_OceanicMuseum_2F_EventScript_SubmersibleReplica
SlateportCity_OceanicMuseum_2F_EventScript_SubmersibleReplica: @ 0x081FD55C
	loadword 0x00, SlateportCity_OceanicMuseum_2F_Text_SubmersibleReplica
	callstd 0x03
	end
.globl SlateportCity_OceanicMuseum_2F_EventScript_SSAnneReplica
SlateportCity_OceanicMuseum_2F_EventScript_SSAnneReplica: @ 0x081FD565
	loadword 0x00, SlateportCity_OceanicMuseum_2F_Text_SSAnneReplica
	callstd 0x03
	end
.globl SlateportCity_OceanicMuseum_2F_EventScript_MuseumPatron1
SlateportCity_OceanicMuseum_2F_EventScript_MuseumPatron1: @ 0x081FD56E
	loadword 0x00, SlateportCity_OceanicMuseum_2F_Text_MuseumPatron1
	callstd 0x02
	end
.globl SlateportCity_OceanicMuseum_2F_EventScript_MuseumPatron2
SlateportCity_OceanicMuseum_2F_EventScript_MuseumPatron2: @ 0x081FD577
	loadword 0x00, SlateportCity_OceanicMuseum_2F_Text_MuseumPatron2
	callstd 0x02
	end
.globl SlateportCity_OceanicMuseum_2F_EventScript_MuseumPatron3
SlateportCity_OceanicMuseum_2F_EventScript_MuseumPatron3: @ 0x081FD580
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lock
	faceplayer
	loadword 0x00, SlateportCity_OceanicMuseum_2F_Text_MuseumPatron3
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x800F, PetalburgCity_Ext_FaceOriginalDirection
	@ event command: waitmovement
	waitmovement 0x0000
	release
	end
SlateportCity_Museum_2F_Text_CaptainSternReceiveParts: @ 0x081FD597
	.string "はい?　クスノキは　わたし　だが……?\pおお!　それは　デボンの　ツワブキさんに\nたのんで　おいた　パーツだね!\pいやー　どうも　ごくろうさま!\nおかげで　しゅっぱつ　できそうだ……{EOS}"
SlateportCity_Museum_2F_Text_AquaGruntDemandParts: @ 0x081FD5F3
	.string "へへへ　その　パーツ\nおれたちが　いただくぜ!{EOS}"
SlateportCity_Museum_2F_Text_CaptainSternWhoAreYou: @ 0x081FD60B
	.string "クスノキ“だ　だれだ　きみたちは!{EOS}"
SlateportCity_Museum_2F_Text_AquaGruntOrderGiveParts: @ 0x081FD61D
	.string "おれたち　アクアだん!\pリーダーが　そのパーツを　ほしがってるんだ!\nなにも　いわずに　よこせ!{EOS}"
SlateportCity_Museum_2F_Text_AquaGrunt1Defeat: @ 0x081FD64E
	.string "うわー!\nこどもに　やられちまった!{EOS}"
SlateportCity_Museum_2F_Text_AquaGrunt1AfterDefeat: @ 0x081FD661
	.string "やばい……\nリーダーに　おこられちまうぞ……{EOS}"
SlateportCity_Museum_2F_Text_AquaGrunt2TakesOver: @ 0x081FD678
	.string "ふん!　だらしない　やつめ!\nここは　おれに　まかせてもらうぜ!{EOS}"
SlateportCity_Museum_2F_Text_AquaGrunt2Defeat: @ 0x081FD699
	.string "なんだと!\nおれも　まけてしまった!{EOS}"
SlateportCity_Museum_2F_Text_AquaGruntsFailToStealParts: @ 0x081FD6AC
	.string "ど　どうしよう……\nパーツを　うばえないと　まずくないか?\pうむ……\nまさか　こどもに　じゃま　されるなんて\lこれっぽっちも　おもってなかったぜ{EOS}"
SlateportCity_Museum_2F_Text_ArchieArrives: @ 0x081FD6F5
	.string "パーツを　うばうのに\nいつまで　かかっているのかと　おもえば\lこんな　こどもに　じゃま　されていたのか?{EOS}"
SlateportCity_Museum_2F_Text_ArchieIntroducesAqua: @ 0x081FD72A
	.string "われわれは\nうみを　あいする　アクアだん!\pそして　おれは\nアクアだんの　リーダー　アオギリだ\pわれわれの　じゃまをする　おまえは……\nま　まさか!\lマグマだんの　なかま　なのか!?\pいや　それにしては\nみにつけている　ふくが　ちがうな\p……　……　……\n……　……　……\pポケモンも　ひとも　すべての　いのちは\nうみから　うまれた……\pだから　アクアだんは\nうみを　ふやそうと　しているのだよ\pどうだい?\nとても　すばらしい　ことだろう?\pまあ　いい……\nまだ　わかい　おまえに\lわれわれの　りそうなど　わかるまい……\pだが　このさきも　われわれの\nかつどうを　じゃまする　つもりなら\lただでは　すまさない　からな!\pそれだけは　おぼえて　おくのだ!{EOS}"
SlateportCity_Museum_2F_Text_CaptainSternThanksPlayer: @ 0x081FD871
	.string "クスノキ“きみは……\nそうか　{PLAYER}{KUN}　というのか……\pいやあ　あぶない　ところ　だった!\nたすけてくれて　ありがとうよ!\pおっと　そうだった!\nデボンに　たのんでおいた　パーツを\lもってきて　くれたの　わすれていたよ!{EOS}"
SlateportCity_Museum_2F_Text_CaptainSternLeavesForExpedition: @ 0x081FD8E0
	.string "クスノキ“おっと!\nこうしちゃ　いられない!\pそろそろ　かいてい　ちょうさに\nしゅっぱつ　する　じかんだ!\pわたしは　これで　しつれい　するけど\nきみは　ゆっくり　かんないを\lけんぶつ　していって　くれたまえ!{EOS}"
SlateportCity_OceanicMuseum_2F_Text_MuseumPatron1: @ 0x081FD94A
	.string "ふねの　もけいを　みておると\nムロの　ちかくに　ある\lすてられぶねを　おもいだすのう……{EOS}"
SlateportCity_OceanicMuseum_2F_Text_MuseumPatron2: @ 0x081FD977
	.string "はくぶつかんの　なかを\nはしり　まわるんじゃ　ありませんよッ!{EOS}"
SlateportCity_OceanicMuseum_2F_Text_MuseumPatron3: @ 0x081FD997
	.string "せんすいてい　かっこいー!\nおれも　のりてーよ!{EOS}"
SlateportCity_OceanicMuseum_2F_Text_WaterQualitySample1: @ 0x081FD9B0
	.string "‘すいしつ　サンプル　1’\nと　かかれた　ラベルが　はってある!\pうみは　みんな　つながって　いるのに\nちいきに　よって　すこし　ちがうらしい{EOS}"
SlateportCity_OceanicMuseum_2F_Text_WaterQualitySample2: @ 0x081FD9F8
	.string "‘すいしつ　サンプル　2’\nと　かかれた　ラベルが　はってある!\pちいきが　ちがえば　うみの　みずの\nしょっぱさも　ちがったり　するのかな?{EOS}"
SlateportCity_OceanicMuseum_2F_Text_PressureExperiment: @ 0x081FDA3F
	.string "ゴムで　できた　ボールが\nふくらんだり　しぼんだり　している!\p‘うみの　そこには　すいあつ　といって\n　みずじたいの　おもさが　かかります’\p‘あさい　ところでは　すいあつも　かるく\n　ふかい　ところでは　なんまんトン　もの\l　すいあつが　かかるのです’{EOS}"
SlateportCity_OceanicMuseum_2F_Text_HoennModel: @ 0x081FDAC0
	.string "‘ホウエン　ちほうの　もけい’\pホウエンちほう　ぜんたいの　ミニチュアだ!\nミシロタウンは　どのへん　だろう?{EOS}"
SlateportCity_OceanicMuseum_2F_Text_DeepSeawaterDisplay: @ 0x081FDAF8
	.string "かいすいの　ながれに　ついての　てんじだ!\p‘うみの　そこに　ちかい　ところ　では\n　みずの　おんどや　えんぶんの　ちがいで\l　うみの　みずが　ながれて　いきます’{EOS}"
SlateportCity_OceanicMuseum_2F_Text_SurfaceSeawaterDisplay: @ 0x081FDB4B
	.string "かいすいの　ながれに　ついての　てんじだ!\p‘うみの　ひょうめん　あたり　では\n　かぜの　ちからに　よって\l　うみの　みずが　ながれて　いきます’{EOS}"
SlateportCity_OceanicMuseum_2F_Text_SSTidalReplica: @ 0x081FDB95
	.string "‘れんらくせん　タイドリップごう’\pこれは　げんざい　クスノキ　ぞうせんじょで\nつくられている　ふねの　もけい　です!{EOS}"
SlateportCity_OceanicMuseum_2F_Text_SubmarineReplica: @ 0x081FDBD1
	.string "‘せんすいてい　かいえん　1ごう’\pうみの　そこを　ちょうさ　するための\nこうせいのう　せんすいていの　もけい　です!{EOS}"
SlateportCity_OceanicMuseum_2F_Text_SubmersibleReplica: @ 0x081FDC0D
	.string "‘せんすい　ポッド’\pかいていで　さぎょうを　するための\nむじん　こがたポッドの　もけい　です!{EOS}"
SlateportCity_OceanicMuseum_2F_Text_SSAnneReplica: @ 0x081FDC3E
	.string "‘サント·アンヌ　ごう’\pせかいを　いっしゅう　している\nごうか　きゃくせんの　もけい　です!{EOS}"
gMapScriptDispatch_SlateportCity_Harbor_OnTransition: @ 0x081FDC6E
	@ map script dispatch table
	.byte 0x03
	.4byte SlateportCity_Harbor_OnTransition
	.byte 0
SlateportCity_Harbor_OnTransition: @ 0x081FDC74
	@ event command: setescapewarp
	setescapewarp MAP_ID_SLATEPORT_CITY, 0xFF, 0x001C, 0x000D
	.byte 0x16, 0x01, 0x40, 0x00, 0x00, 0x21, 0xA0, 0x40, 0x01, 0x00, 0x07, 0x01, 0x9A, 0xDC, 0x1F, 0x08
	.byte 0x2B, 0x64, 0x08, 0x07, 0x01, 0x96, 0xDC, 0x1F, 0x08, 0x02, 0x2A, 0x5C, 0x03, 0x03, 0x34, 0xA3
	.byte 0x01, 0x63, 0x04, 0x00, 0x0C, 0x00, 0x0D, 0x00, 0x65, 0x04, 0x00, 0x09, 0x29, 0x89, 0x03, 0x03
.globl SlateportCity_Harbor_EventScript_AquaEscapeTrigger0
SlateportCity_Harbor_EventScript_AquaEscapeTrigger0: @ 0x081FDCAC
	lockall
	setvar 0x8008, 0x0000
	goto SlateportCity_Harbor_EventScript_AquaEscapeScene
	.byte 0x02
.globl SlateportCity_Harbor_EventScript_AquaEscapeTrigger1
SlateportCity_Harbor_EventScript_AquaEscapeTrigger1: @ 0x081FDCB8
	lockall
	setvar 0x8008, 0x0001
	goto SlateportCity_Harbor_EventScript_AquaEscapeScene
	.byte 0x02
.globl SlateportCity_Harbor_EventScript_AquaEscapeTrigger2
SlateportCity_Harbor_EventScript_AquaEscapeTrigger2: @ 0x081FDCC4
	lockall
	setvar 0x8008, 0x0002
	goto SlateportCity_Harbor_EventScript_AquaEscapeScene
	.byte 0x02
.globl SlateportCity_Harbor_EventScript_AquaEscapeTrigger3
SlateportCity_Harbor_EventScript_AquaEscapeTrigger3: @ 0x081FDCD0
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	setvar 0x8008, 0x0003
	@ event command: applymovement
	applymovement 0x00FF, SlateportCity_Harbor_Movement_PlayerWalkUp
	@ event command: waitmovement
	waitmovement 0x0000
	goto SlateportCity_Harbor_EventScript_AquaEscapeScene
	.byte 0x02
SlateportCity_Harbor_EventScript_AquaEscapeScene: @ 0x081FDCE6
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0007, PetalburgCity_Ext_WalkInPlaceFasterDown
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x0006, PetalburgCity_Ext_WalkInPlaceFasterDown
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Ext_WalkInPlaceFasterUp
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, SlateportCity_Harbor_Text_ArchieTauntsAtSubmarine
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x0006, SlateportCity_Harbor_Movement_AquaBoardSub
	@ event command: applymovement
	applymovement 0x0007, SlateportCity_Harbor_Movement_AquaBoardSub
	@ event command: applymovement
	applymovement 0x0008, SlateportCity_Harbor_Movement_SubmarineExit
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: removeobject
	removeobject 0x0006
	@ event command: removeobject
	removeobject 0x0007
	@ event command: removeobject
	removeobject 0x0008
	setvar 0x40A0, 0x0002
	setflag 0x0061
	setflag 0x0313
	compare_var_to_value 0x8008, 0x0000
	call_if 0x01, SlateportCity_Harbor_EventScript_SternApproachPlayer0
	compare_var_to_value 0x8008, 0x0001
	call_if 0x01, SlateportCity_Harbor_EventScript_SternApproachPlayer1
	compare_var_to_value 0x8008, 0x0002
	call_if 0x01, SlateportCity_Harbor_EventScript_SternApproachPlayer
	compare_var_to_value 0x8008, 0x0003
	call_if 0x01, SlateportCity_Harbor_EventScript_SternApproachPlayer
	loadword 0x00, SlateportCity_Harbor_Text_WhyStealSubmarine
	callstd 0x04
	closemessage
	setflag 0x0335
	setflag 0x0336
	moveobjectoffscreen 0x0004
	setobjectmovementtype 0x0004, 0x0A
	releaseall
	end
SlateportCity_Harbor_EventScript_SternApproachPlayer0: @ 0x081FDD7A
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0004, SlateportCity_Harbor_Movement_SternApproachPlayer0
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Ext_WalkInPlaceFasterDown
	@ event command: waitmovement
	waitmovement 0x0000
	return
SlateportCity_Harbor_EventScript_SternApproachPlayer1: @ 0x081FDD8F
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0004, SlateportCity_Harbor_Movement_SternApproachPlayer1
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Ext_WalkInPlaceFasterRight
	@ event command: waitmovement
	waitmovement 0x0000
	return
SlateportCity_Harbor_EventScript_SternApproachPlayer: @ 0x081FDDA4
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0004, SlateportCity_Harbor_Movement_SternApproachPlayer
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Ext_WalkInPlaceFasterRight
	@ event command: waitmovement
	waitmovement 0x0000
	return
SlateportCity_Harbor_Movement_AquaBoardSub: @ 0x081FDDB9
	@ ANALYSIS: SEMANTIC_NUMERIC_MOVEMENT
	@ Object-movement command bytecode/sequence; numeric bytes are movement commands and terminators.
	@ object movement sequence
	delay_16
	delay_16
	jump_up
	set_invisible
	step_end
	.globl SlateportCity_Harbor_Movement_ArchieBoardSub
SlateportCity_Harbor_Movement_ArchieBoardSub: @ 0x081FDDBE
	.byte 0x14, 0x14, 0x43, 0x54, 0xFE
SlateportCity_Harbor_Movement_SubmarineExit: @ 0x081FDDC3
	@ object movement sequence
	delay_16
	delay_16
	delay_16
	delay_16
	walk_right
	walk_right
	walk_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	step_end
SlateportCity_Harbor_Movement_SternApproachPlayer0: @ 0x081FDDD1
	@ object movement sequence
	walk_left
	walk_left
	walk_left
	walk_left
	walk_up
	step_end
SlateportCity_Harbor_Movement_SternApproachPlayer1: @ 0x081FDDD7
	@ object movement sequence
	walk_left
	walk_left
	walk_up
	walk_left
	step_end
SlateportCity_Harbor_Movement_SternApproachPlayer: @ 0x081FDDDC
	@ object movement sequence
	walk_left
	walk_left
	walk_left
	step_end
SlateportCity_Harbor_Movement_PlayerWalkUp: @ 0x081FDDE0
	@ object movement sequence
	walk_up
	step_end
.globl SlateportCity_Harbor_EventScript_FerryAttendant
SlateportCity_Harbor_EventScript_FerryAttendant: @ 0x081FDDE2
	lock
	faceplayer
	checkflag 0x0864
	goto_if 0x01, SlateportCity_Harbor_EventScript_AskForTicket
	loadword 0x00, SlateportCity_Harbor_Text_FerryAttendant
	callstd 0x04
	release
	end
SlateportCity_Harbor_EventScript_AskForTicket: @ 0x081FDDF7
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, SlateportCity_Harbor_Text_AttendantAskForTicket
	callstd 0x04
	message SlateportCity_Harbor_Text_PlayerShowsTicket
	waitmessage
	goto SlateportCity_Harbor_EventScript_ChooseDestination
	.byte 0x02
SlateportCity_Harbor_EventScript_ChooseDestination: @ 0x081FDE0B
	checkflag 0x01D0
	goto_if 0x01, SlateportCity_Harbor_EventScript_ChooseDestinationWithBattleFrontier
	multichoicedefault 0x12, 0x08, 0x38, 0x02, 0x00
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, SlateportCity_Harbor_EventScript_Lilycove
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, SlateportCity_Harbor_EventScript_CancelDestinationSelect
	compare_var_to_value 0x8000, 0x007F
	goto_if 0x01, SlateportCity_Harbor_EventScript_CancelDestinationSelect
	end
SlateportCity_Harbor_EventScript_ChooseDestinationWithBattleFrontier: @ 0x081FDE41
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	multichoicedefault 0x11, 0x06, 0x34, 0x02, 0x00
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, SlateportCity_Harbor_EventScript_Lilycove
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, SlateportCity_Harbor_EventScript_BattleFrontier
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, SlateportCity_Harbor_EventScript_CancelDestinationSelect
	compare_var_to_value 0x8000, 0x007F
	goto_if 0x01, SlateportCity_Harbor_EventScript_CancelDestinationSelect
	end
	.byte 0x0F, 0x00, 0x62, 0xE1, 0x1F, 0x08, 0x09, 0x04, 0x6C, 0x02
SlateportCity_Harbor_EventScript_Lilycove: @ 0x081FDE83
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, SlateportCity_Harbor_Text_Lilycove
	callstd 0x05
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, SlateportCity_Harbor_EventScript_ChooseNewDestination
	setvar 0x40B4, 0x0001
	call SlateportCity_Harbor_EventScript_BoardFerry
	@ event command: warp
	warp MAP_ID_SS_TIDAL_CORRIDOR, 0xFF, 0x0001, 0x000A
	.byte 0x27, 0x6C, 0x02
SlateportCity_Harbor_EventScript_BattleFrontier: @ 0x081FDEAB
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, SlateportCity_Harbor_Text_BattleFrontier
	callstd 0x05
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, SlateportCity_Harbor_EventScript_ChooseNewDestination
	call SlateportCity_Harbor_EventScript_BoardFerry
	@ event command: warp
	warp MAP_ID_BATTLE_FRONTIER_OUTSIDE_WEST, 0xFF, 0x0013, 0x0043
	.byte 0x27, 0x6C, 0x02
SlateportCity_Harbor_EventScript_ChooseNewDestination: @ 0x081FDECE
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	message SlateportCity_Harbor_Text_ChooseNewDestination
	waitmessage
	goto SlateportCity_Harbor_EventScript_ChooseDestination
	.byte 0x02
SlateportCity_Harbor_EventScript_BoardFerry: @ 0x081FDEDA
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, SlateportCity_Harbor_Text_BoardFerry
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x800F, PetalburgCity_Ext_WalkInPlaceFasterUp
	@ event command: waitmovement
	waitmovement 0x0000
	delay 0x001E
	@ event command: hideobjectat
	hideobjectat 0x800F, MAP_ID_SLATEPORT_CITY_HARBOR
	compare_var_to_value 0x800C, 0x0002
	call_if 0x01, SlateportCity_Harbor_EventScript_BoardFerryNorth
	compare_var_to_value 0x800C, 0x0004
	call_if 0x01, SlateportCity_Harbor_EventScript_BoardFerryEast
	delay 0x001E
	@ event command: hideobjectat
	hideobjectat 0x00FF, MAP_ID_PETALBURG_CITY
	setvar 0x8004, 0x0005
	call 0x08243265
	return
SlateportCity_Harbor_EventScript_CancelDestinationSelect: @ 0x081FDF1E
	loadword 0x00, SlateportCity_Harbor_Text_CancelDestinationSelect
	callstd 0x04
	release
	end
SlateportCity_Harbor_EventScript_BoardFerryEast: @ 0x081FDF28
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x00FF, SlateportCity_Harbor_Movement_BoardFerryEast
	@ event command: waitmovement
	waitmovement 0x0000
	return
SlateportCity_Harbor_EventScript_BoardFerryNorth: @ 0x081FDF33
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x00FF, SlateportCity_Harbor_Movement_BoardFerryNorth
	@ event command: waitmovement
	waitmovement 0x0000
	return
SlateportCity_Harbor_Movement_BoardFerryEast: @ 0x081FDF3E
	@ object movement sequence
	walk_right
	walk_in_place_fastest_up
	step_end
SlateportCity_Harbor_Movement_BoardFerryNorth: @ 0x081FDF41
	@ object movement sequence
	walk_up
	step_end
.globl SlateportCity_Harbor_EventScript_Sailor
SlateportCity_Harbor_EventScript_Sailor: @ 0x081FDF43
	lock
	faceplayer
	checkflag 0x0864
	goto_if 0x00, SlateportCity_Harbor_EventScript_SailorNoAbnormalWeather
	setvar 0x8004, 0x0000
	checkflag 0x01BE
	call_if 0x01, SlateportCity_Harbor_EventScript_CountDefeatedLegendary
	checkflag 0x01BF
	call_if 0x01, SlateportCity_Harbor_EventScript_CountDefeatedLegendary
	compare_var_to_value 0x8004, 0x0002
	goto_if 0x01, SlateportCity_Harbor_EventScript_SailorNoAbnormalWeather
	loadword 0x00, SlateportCity_Harbor_Text_Sailor
	callstd 0x04
	release
	end
SlateportCity_Harbor_EventScript_SailorNoAbnormalWeather: @ 0x081FDF7A
	loadword 0x00, SlateportCity_Harbor_Text_SailorNoAbnormalWeather
	callstd 0x04
	release
	end
SlateportCity_Harbor_EventScript_CountDefeatedLegendary: @ 0x081FDF84
	addvar 0x8004, 0x0001
	return
.globl SlateportCity_Harbor_EventScript_FatMan
SlateportCity_Harbor_EventScript_FatMan: @ 0x081FDF8A
	loadword 0x00, SlateportCity_Harbor_Text_FatMan
	callstd 0x02
	end
.globl SlateportCity_Harbor_EventScript_CaptStern
SlateportCity_Harbor_EventScript_CaptStern: @ 0x081FDF93
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lock
	faceplayer
	checkflag 0x086D
	goto_if 0x01, SlateportCity_Harbor_EventScript_CaptSternFerryOrScannerComment
	checkflag 0x010F
	goto_if 0x01, SlateportCity_Harbor_EventScript_NeedDive
	checkflag 0x0070
	goto_if 0x01, SlateportCity_Harbor_EventScript_TeamAquaLeftNeedDive
	compare_var_to_value 0x40A0, 0x0002
	goto_if 0x01, SlateportCity_Harbor_EventScript_WhyStealSubmarine
	loadword 0x00, SlateportCity_Harbor_Text_CaptStern
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x800F, PetalburgCity_Ext_FaceOriginalDirection
	@ event command: waitmovement
	waitmovement 0x0000
	release
	end
SlateportCity_Harbor_EventScript_WhyStealSubmarine: @ 0x081FDFD0
	loadword 0x00, SlateportCity_Harbor_Text_WhyStealSubmarine
	callstd 0x04
	release
	end
SlateportCity_Harbor_EventScript_TeamAquaLeftNeedDive: @ 0x081FDFDA
	setflag 0x010F
	loadword 0x00, SlateportCity_Harbor_Text_TeamAquaLeftNeedDive
	callstd 0x04
	release
	end
SlateportCity_Harbor_EventScript_NeedDive: @ 0x081FDFE7
	loadword 0x00, SlateportCity_Harbor_Text_NeedDive
	callstd 0x04
	release
	end
SlateportCity_Harbor_EventScript_CaptSternFerryOrScannerComment: @ 0x081FDFF1
	compare_var_to_value 0x4001, 0x0001
	goto_if 0x01, SlateportCity_Harbor_EventScript_TradedScanner
	checkitem 0x0116, 0x0001
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, SlateportCity_Harbor_EventScript_AskToTradeScanner
	checkflag 0x0864
	goto_if 0x01, SlateportCity_Harbor_EventScript_FerryFinished
	loadword 0x00, SlateportCity_Harbor_Text_CaptSternFerryOrScannerComment
	callstd 0x04
	release
	end
SlateportCity_Harbor_EventScript_FerryFinished: @ 0x081FE01F
	loadword 0x00, SlateportCity_Harbor_Text_FerryFinished
	callstd 0x04
	release
	end
SlateportCity_Harbor_EventScript_AskToTradeScanner: @ 0x081FE029
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	message SlateportCity_Harbor_Text_AskToTradeScanner
	waitmessage
	goto SlateportCity_Harbor_EventScript_ChooseScannerTrade
	.byte 0x02
SlateportCity_Harbor_EventScript_ChooseScannerTrade: @ 0x081FE035
	multichoice 0x00, 0x00, 0x2E, 0x00
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, SlateportCity_Harbor_EventScript_DeepSeaTooth
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, SlateportCity_Harbor_EventScript_DeepSeaScale
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, SlateportCity_Harbor_EventScript_DeclineTrade
	compare_var_to_value 0x8000, 0x007F
	goto_if 0x01, SlateportCity_Harbor_EventScript_DeclineTrade
	end
SlateportCity_Harbor_EventScript_DeepSeaTooth: @ 0x081FE06C
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, SlateportCity_Harbor_Text_CaptainSternChooseDeepSeaTooth
	callstd 0x05
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, SlateportCity_Harbor_EventScript_ChooseDifferentTrade
	setorcopyvar 0x8000, 0x00C0
	setorcopyvar 0x8001, 0x0001
	callstd 0x00
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, 0x082430E0
	takeitem 0x0116, 0x0001
	loadword 0x00, SlateportCity_Harbor_Text_GaveScannerToStern
	callstd 0x04
	setflag 0x0126
	goto SlateportCity_Harbor_EventScript_TradedScanner
	.byte 0x02
SlateportCity_Harbor_EventScript_DeepSeaScale: @ 0x081FE0AC
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, SlateportCity_Harbor_Text_CaptainSternChooseDeepSeaScale
	callstd 0x05
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, SlateportCity_Harbor_EventScript_ChooseDifferentTrade
	setorcopyvar 0x8000, 0x00C1
	setorcopyvar 0x8001, 0x0001
	callstd 0x00
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, 0x082430E0
	takeitem 0x0116, 0x0001
	loadword 0x00, SlateportCity_Harbor_Text_GaveScannerToStern
	callstd 0x04
	setflag 0x0126
	goto SlateportCity_Harbor_EventScript_TradedScanner
	.byte 0x02
SlateportCity_Harbor_EventScript_DeclineTrade: @ 0x081FE0EC
	loadword 0x00, SlateportCity_Harbor_Text_DeclineTrade
	callstd 0x04
	release
	end
SlateportCity_Harbor_EventScript_ChooseDifferentTrade: @ 0x081FE0F6
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	message SlateportCity_Harbor_Text_ChooseDifferentTrade
	waitmessage
	goto SlateportCity_Harbor_EventScript_ChooseScannerTrade
	.byte 0x02
SlateportCity_Harbor_EventScript_TradedScanner: @ 0x081FE102
	setvar 0x4001, 0x0001
	loadword 0x00, SlateportCity_Harbor_Text_TradedScanner
	callstd 0x04
	release
	end
SlateportCity_Harbor_Text_FerryAttendant: @ 0x081FE111
	.string "えっ?　ふね　ですか?\pもうしわけ　ございません　げんざい\nれんらくせんは　ないんです……{EOS}"
SlateportCity_Harbor_Text_AttendantAskForTicket: @ 0x081FE13F
	.string "れんらくせんを　ごりよう　ですね!\nチケットは　おもち　でしょうか?{EOS}"
SlateportCity_Harbor_Text_PlayerHasNoTicket: @ 0x081FE162
	.string "{PLAYER}は\nチケットを　もっていない!\p……もうしわけ　ありません!\pふねに　のれるのは\nチケットの　ある　かた　だけです{EOS}"
SlateportCity_Harbor_Text_PlayerShowsTicket: @ 0x081FE19E
	.string "{PLAYER}は\nふねのチケットを　みせた!\pはい!　けっこう　です!\pいきさきは　どちら　でしょう?{EOS}"
SlateportCity_Harbor_Text_CancelDestinationSelect: @ 0x081FE1CD
	.string "また　ごりよう　ください!{EOS}"
SlateportCity_Harbor_Text_Lilycove: @ 0x081FE1DB
	.string "ミナモシティ　ですね!{EOS}"
SlateportCity_Harbor_Text_BattleFrontier: @ 0x081FE1E7
	.string "バトルフロンティア　ですね!{EOS}"
SlateportCity_Harbor_Text_BoardFerry: @ 0x081FE1F6
	.string "れんらくせんに　のって　おまちください{EOS}"
SlateportCity_Harbor_Text_ChooseNewDestination: @ 0x081FE20A
	.string "いきさきは　どちら　でしょう?{EOS}"
SlateportCity_Harbor_Text_SailorNoAbnormalWeather: @ 0x081FE21A
	.string "うみの　そこ　かあ……\nいったい　どんなふう　なのかな?\pおれも　いつか　もぐってみたいぜ!{EOS}"
SlateportCity_Harbor_Text_Sailor: @ 0x081FE249
	.string "ふねを　あんぜんに　すすめる　ためには\nてんきを　りかいする　ひつようが　ある!\pそういえば　てんきけんきゅうじょの\nひとが　いってたけど\pさいきん　かくちで　いじょうきしょうが\nかんそく　されている　らしいな!\pきみも　けんきゅうじょに　いって\nはなしを　きいてみると　いいぞ!{EOS}"
SlateportCity_Harbor_Text_FatMan: @ 0x081FE2D6
	.string "ぼくも　クスノキ　かんちょうと　いっしょに\nかいてい　ちょうさに　いきたかった!\pでも　せんすいていの　なかは　せまいから\nぼくが　のったら　かんちょうが\lのれなく　なっちゃうんだよね……{EOS}"
SlateportCity_Harbor_Text_CaptStern: @ 0x081FE335
	.string "クスノキ“あいつらは……\pいぜん　はくぶつかんで\nデボンのにもつを　うばおうと　していた……{EOS}"
SlateportCity_Harbor_Text_ArchieTauntsAtSubmarine: @ 0x081FE364
	.string "アオギリ“おや?　また　きみか……\pわざわざ　ここまで　おいかけて　くるとは\nごくろうな　ことだな……\pだが　もう　だれにも\nわれわれを　とめられない\pとめられると　おもうなら\nミナモの　アジトまで　くるかね?\lフフフ……{EOS}"
SlateportCity_Harbor_Text_WhyStealSubmarine: @ 0x081FE3D4
	.string "クスノキ“なぜ……\pアクアだんの　れんちゅうが\nわたしの　せんすいてい\l‘かいえん　1ごう’を　うばうのだろう?\pまさか　かれらも\nかいていに　ねむる　ポケモンを……\pだが　わたしが　おいかけても\nあんな　れんちゅうに　かてる　わけない……{EOS}"
SlateportCity_Harbor_Text_TeamAquaLeftNeedDive: @ 0x081FE44D
	.string "クスノキ“ああ　{PLAYER}{KUN}……\pそうか……　アクアだんは\nしゅっぱつ　して　しまったか……\pいや　きにしなくて　いいよ\nきみの　せきにん　では　ないからね\pせんすいていを　おいかけるのは\nふつうの　ひとには　むりな　はなし　だよ\pポケモンに　ダイビング　といって\nうみに　もぐれる　わざを　おしえないと……\pトクサネに　いけば\nダイビングを　する　ひとが　おおいから\lおしえて　もらえるかも　しれないけどね{EOS}"
SlateportCity_Harbor_Text_NeedDive: @ 0x081FE518
	.string "クスノキ“せんすいていを　おいかけるのは\nふつうの　ひとには　むりな　はなし　だよ\pポケモンに　ダイビング　といって\nうみに　もぐれる　わざを　おしえないと……\pトクサネに　いけば\nダイビングを　する　ひとが　おおいから\lおしえて　もらえるかも　しれないけどね{EOS}"
SlateportCity_Harbor_Text_CaptSternFerryOrScannerComment: @ 0x081FE59B
	.string "クスノキ“そうだ!　ハギろうじんが\nぞうせんじょに　きてくれたんだ!\pよーし!　これで　れんらくせんが\nかんせい　するのも　もうすぐ　だぞ!{EOS}"
SlateportCity_Harbor_Text_FerryFinished: @ 0x081FE5E2
	.string "クスノキ“{PLAYER}{KUN}!\pれんらくせん　タイドリップごうが\nついに　かんせい　したんだ!\pきみの　しりあいの　ハギろうじんが\nてつだって　くれたからだよ\pぜひ　のってみてよ!{EOS}"
SlateportCity_Harbor_Text_AskToTradeScanner: @ 0x081FE638
	.string "クスノキ“おや?\n{PLAYER}{KUN}が　もってる　それは……\pたんちき　だね!\nそれがあると　ちょうさが　はかどりそうだ\p{PLAYER}{KUN}!　ぼくの　もってる\nしんかいのキバか　しんかいのウロコと\lたんちきを　こうかん　してくれないかな?{EOS}"
SlateportCity_Harbor_Text_DeclineTrade: @ 0x081FE6A7
	.string "クスノキ“そうかい?\n{PLAYER}{KUN}が　もっていても\lつかいみちが　ないと　おもうけどな……\pまあ　いいや\nたんちきを　こうかん　したくなったら\lまた　はなしかけてよ!{EOS}"
SlateportCity_Harbor_Text_CaptainSternChooseDeepSeaTooth: @ 0x081FE6F9
	.string "クスノキ“しんかいのキバが　いいんだね?{EOS}"
SlateportCity_Harbor_Text_CaptainSternChooseDeepSeaScale: @ 0x081FE70E
	.string "クスノキ“しんかいのウロコに　するんだね?{EOS}"
SlateportCity_Harbor_Text_ChooseDifferentTrade: @ 0x081FE724
	.string "クスノキ“どっちに　するんだい?{EOS}"
SlateportCity_Harbor_Text_GaveScannerToStern: @ 0x081FE735
	.string "{PLAYER}は　クスノキかんちょうに\nたんちきを　わたした!{EOS}"
SlateportCity_Harbor_Text_TradedScanner: @ 0x081FE750
	.string "クスノキ“{PLAYER}{KUN}　ありがとう!\nこれで　けんきゅうが　はかどるよ{EOS}"
	.byte 0x00
.globl SlateportCity_House_EventScript_PokefanM
SlateportCity_House_EventScript_PokefanM: @ 0x081FE773
	loadword 0x00, SlateportCity_House_Text_PokefanM
	callstd 0x02
	end
.globl SlateportCity_House_EventScript_Girl
SlateportCity_House_EventScript_Girl: @ 0x081FE77C
	loadword 0x00, SlateportCity_House_Text_Girl
	callstd 0x02
	end
SlateportCity_House_Text_PokefanM: @ 0x081FE785
	.string "わたしの　ポケモン　せっかちでね\nほかの　ポケモンと　くらべると\lすばやさが　たかいんだわ\pせいかくで　そだちやすい　のうりょくに\nちがいが　あるのかもな?{EOS}"
SlateportCity_House_Text_Girl: @ 0x081FE7D4
	.string "あなた　ポケモントレーナーね\nカイナシティに　きた　っていうことは\lとうぜん　バトルテントに　いくのね!{EOS}"
gMapScriptDispatch_SlateportCity_PokemonCenter_1F_OnTransition_OnResume: @ 0x081FE809
	@ map script dispatch table
	.byte 0x03
	.4byte SlateportCity_PokemonCenter_1F_OnTransition
	.byte 0x05
	.4byte CableClub_MapScript_InitUnionRoom
	.byte 0
SlateportCity_PokemonCenter_1F_OnTransition: @ 0x081FE814
	setrespawn 0x0004
	call 0x08242978
	end
.globl SlateportCity_PokemonCenter_1F_EventScript_Nurse
SlateportCity_PokemonCenter_1F_EventScript_Nurse: @ 0x081FE81D
	setvar 0x800B, 0x0001
	call 0x082429B8
	waitmessage
	waitbuttonpress
	release
	end
.globl SlateportCity_PokemonCenter_1F_EventScript_Sailor
SlateportCity_PokemonCenter_1F_EventScript_Sailor: @ 0x081FE82B
	loadword 0x00, SlateportCity_PokemonCenter_1F_Text_Sailor
	callstd 0x02
	end
.globl SlateportCity_PokemonCenter_1F_EventScript_Woman
SlateportCity_PokemonCenter_1F_EventScript_Woman: @ 0x081FE834
	loadword 0x00, SlateportCity_PokemonCenter_1F_Text_Woman
	callstd 0x02
	end
SlateportCity_PokemonCenter_1F_Text_Sailor: @ 0x081FE83D
	.string "しょうぶの　コツ……\pいろんな　ポケモンを\nバランスよく　そだてることじゃ　ないか?\pいっぴきだけ　つよくても\nにがてな　ポケモンに　であってしまうと\lても　あしも　でなくなりそうだぜ{EOS}"
SlateportCity_PokemonCenter_1F_Text_Woman: @ 0x081FE89A
	.string "ともだちと　ポケモンこうかん　するでしょ\pポケモンが　どうぐを　もっていると\n2ばい　うれしく　なるよねー!!{EOS}"
	.byte 0x02, 0x39, 0x69, 0x24, 0x08, 0x04, 0x6A, 0x68, 0x24, 0x08, 0x01, 0xBC, 0x68, 0x24, 0x08, 0x03
	.byte 0xCD, 0x67, 0x24, 0x08, 0x00, 0x04, 0xB2, 0x6B, 0x24, 0x08, 0x02, 0x04, 0xAD, 0x6D, 0x24, 0x08
	.byte 0x02, 0x04, 0xD6, 0x6E, 0x24, 0x08, 0x02, 0x00
.globl SlateportCity_Mart_EventScript_Clerk
SlateportCity_Mart_EventScript_Clerk: @ 0x081FE8FA
	lock
	faceplayer
	message CommonShop_Text_Welcome
	waitmessage
	pokemart 0x081FE914
	loadword 0x00, CommonShop_Text_ComeAgain
	callstd 0x04
	release
	end
	.byte 0x00, 0x00, 0x00, 0x04, 0x00, 0x03, 0x00, 0x0D, 0x00, 0x16, 0x00, 0x0E, 0x00, 0x12, 0x00, 0x55
	.byte 0x00, 0x56, 0x00, 0x7A, 0x00, 0x00, 0x00, 0x6C, 0x02
.globl SlateportCity_Mart_EventScript_BlackBelt
SlateportCity_Mart_EventScript_BlackBelt: @ 0x081FE92A
	loadword 0x00, SlateportCity_Mart_Text_BlackBelt
	callstd 0x02
	end
.globl SlateportCity_Mart_EventScript_Man
SlateportCity_Mart_EventScript_Man: @ 0x081FE933
	loadword 0x00, SlateportCity_Mart_Text_Man
	callstd 0x02
	end
SlateportCity_Mart_Text_BlackBelt: @ 0x081FE93C
	.string "たしかに　いちば　には\nいろんな　ほりだしものが　ある\pだが　フレンドリィショップ　じゃないと\nかえない　ものも　あるからな{EOS}"
SlateportCity_Mart_Text_Man: @ 0x081FE97B
	.string "スーパーボールは　モンスターボールよりも\nポケモンを　つかまえやすい!\pこれなら　あの　てごわい　ポケモンも……{EOS}"
gMapScriptDispatch_MauvilleCity_Gym_OnLoad: @ 0x081FE9B4
	@ map script dispatch table
	.byte 0x01
	.4byte MauvilleCity_Gym_OnLoad
	.byte 0
MauvilleCity_Gym_OnLoad: @ 0x081FE9BA
	checkflag 0x04F2
	goto_if 0x01, MauvilleCity_Gym_EventScript_DeactivatePuzzle
	copyvar 0x8000, 0x4093
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, MauvilleCity_Gym_EventScript_UpdateBarriers
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, MauvilleCity_Gym_EventScript_Switch1Pressed
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, MauvilleCity_Gym_EventScript_Switch2Pressed
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, MauvilleCity_Gym_EventScript_Switch3Pressed
	compare_var_to_value 0x8000, 0x0004
	goto_if 0x01, MauvilleCity_Gym_EventScript_Switch4Pressed
	end
MauvilleCity_Gym_EventScript_UpdateBarriers: @ 0x081FEA00
	checkflag 0x0063
	goto_if 0x01, MauvilleCity_Gym_EventScript_SetAltBarriers
	end
MauvilleCity_Gym_EventScript_SetAltBarriers: @ 0x081FEA0A
	setmetatile 0x0003, 0x000B, 0x0241, 0x0001
	setmetatile 0x0003, 0x000C, 0x0249, 0x0001
	setmetatile 0x0003, 0x000D, 0x0250, 0x0001
	setmetatile 0x0004, 0x000A, 0x0222, 0x0000
	setmetatile 0x0005, 0x000A, 0x0223, 0x0000
	setmetatile 0x0004, 0x000B, 0x022A, 0x0001
	setmetatile 0x0005, 0x000B, 0x022B, 0x0001
	setmetatile 0x0007, 0x000A, 0x0222, 0x0000
	setmetatile 0x0008, 0x000A, 0x0223, 0x0000
	setmetatile 0x0007, 0x000B, 0x022A, 0x0001
	setmetatile 0x0008, 0x000B, 0x022B, 0x0001
	setmetatile 0x0004, 0x000D, 0x0230, 0x0000
	setmetatile 0x0005, 0x000D, 0x0231, 0x0000
	setmetatile 0x0004, 0x000E, 0x0238, 0x0000
	setmetatile 0x0005, 0x000E, 0x0239, 0x0000
	setmetatile 0x0001, 0x000A, 0x0230, 0x0000
	setmetatile 0x0002, 0x000A, 0x0231, 0x0000
	setmetatile 0x0001, 0x000B, 0x0238, 0x0000
	setmetatile 0x0002, 0x000B, 0x0239, 0x0000
	setmetatile 0x0006, 0x0008, 0x0242, 0x0001
	setmetatile 0x0006, 0x0009, 0x021A, 0x0000
	setmetatile 0x0006, 0x000A, 0x0251, 0x0000
	setmetatile 0x0004, 0x0006, 0x0230, 0x0000
	setmetatile 0x0005, 0x0006, 0x0231, 0x0000
	setmetatile 0x0004, 0x0007, 0x0238, 0x0000
	setmetatile 0x0005, 0x0007, 0x0239, 0x0000
	end
MauvilleCity_Gym_EventScript_Switch1Pressed: @ 0x081FEAF5
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0000
	@ event command: special
	special MauvilleGymSpecial1
	goto MauvilleCity_Gym_EventScript_UpdateBarriers
	.byte 0x02
MauvilleCity_Gym_EventScript_Switch2Pressed: @ 0x081FEB03
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0001
	@ event command: special
	special MauvilleGymSpecial1
	goto MauvilleCity_Gym_EventScript_UpdateBarriers
	.byte 0x02
MauvilleCity_Gym_EventScript_Switch3Pressed: @ 0x081FEB11
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0002
	@ event command: special
	special MauvilleGymSpecial1
	goto MauvilleCity_Gym_EventScript_UpdateBarriers
	.byte 0x02
MauvilleCity_Gym_EventScript_Switch4Pressed: @ 0x081FEB1F
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0003
	@ event command: special
	special MauvilleGymSpecial1
	goto MauvilleCity_Gym_EventScript_UpdateBarriers
	.byte 0x02
MauvilleCity_Gym_EventScript_DeactivatePuzzle: @ 0x081FEB2D
	@ event command: special
	special MauvilleGymSpecial3
	end
.globl MauvilleCity_Gym_EventScript_Wattson
MauvilleCity_Gym_EventScript_Wattson: @ 0x081FEB31
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_CONTINUE_SCRIPT_NO_MUSIC, 0x010B, 0x0000, MauvilleCity_Gym_Text_WattsonIntro, MauvilleCity_Gym_Text_WattsonDefeat, MauvilleCity_Gym_EventScript_WattsonDefeated
	specialvar 0x800D, ShouldTryRematchBattle
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, MauvilleCity_Gym_EventScript_WattsonRematch
	checkflag 0x00A7
	goto_if 0x00, MauvilleCity_Gym_EventScript_GiveShockWave2
	compare_var_to_value 0x40BA, 0x0002
	goto_if 0x01, MauvilleCity_Gym_EventScript_CompletedNewMauville
	loadword 0x00, MauvilleCity_Gym_Text_WattsonPostBattle
	callstd 0x04
	release
	end
MauvilleCity_Gym_EventScript_WattsonDefeated: @ 0x081FEB71
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	message MauvilleCity_Gym_Text_ReceivedDynamoBadge
	waitmessage
	call 0x0824310A
	loadword 0x00, MauvilleCity_Gym_Text_WattsonExplainDynamoBadge
	callstd 0x04
	setvar 0x40D2, 0x0003
	clearflag 0x02FE
	setflag 0x04F2
	setflag 0x0869
	addvar 0x4085, 0x0001
	compare_var_to_value 0x4085, 0x0006
	call_if 0x01, 0x08242F10
	setvar 0x8008, 0x0003
	call 0x08242FCF
	@ event command: special
	special MauvilleGymSpecial3
	@ event command: special
	special DrawWholeMapView
	playse 0x002C
	call MauvilleCity_Gym_EventScript_GiveShockWave
	closemessage
	delay 0x001E
	playfanfare 0x01CC
	loadword 0x00, MauvilleCity_Gym_Text_RegisteredWattson
	callstd 0x04
	waitfanfare
	closemessage
	delay 0x001E
	setflag 0x01D5
	release
	end
MauvilleCity_Gym_EventScript_GiveShockWave2: @ 0x081FEBD3
	setorcopyvar 0x8000, 0x0142
	setorcopyvar 0x8001, 0x0001
	callstd 0x00
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, 0x082430E0
	loadword 0x00, MauvilleCity_Gym_Text_WattsonExplainShockWave
	callstd 0x04
	setflag 0x00A7
	release
	end
MauvilleCity_Gym_EventScript_GiveShockWave: @ 0x081FEBF7
	setorcopyvar 0x8000, 0x0142
	setorcopyvar 0x8001, 0x0001
	callstd 0x00
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, 0x082430EA
	loadword 0x00, MauvilleCity_Gym_Text_WattsonExplainShockWave
	callstd 0x04
	setflag 0x00A7
	return
MauvilleCity_Gym_EventScript_CompletedNewMauville: @ 0x081FEC1A
	loadword 0x00, MauvilleCity_Gym_Text_CompletedNewMauville
	callstd 0x04
	release
	end
MauvilleCity_Gym_EventScript_WattsonRematch: @ 0x081FEC24
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_REMATCH_DOUBLE, 0x010B, 0x0000, MauvilleCity_Gym_Text_WattsonRematchIntro, MauvilleCity_Gym_Text_WattsonRematchDefeat, MauvilleCity_Gym_Text_WattsonRematchNoDoubleBattle
	loadword 0x00, MauvilleCity_Gym_Text_WattsonRematchPostBattle
	callstd 0x06
	end
.globl MauvilleCity_Gym_EventScript_Switch1
MauvilleCity_Gym_EventScript_Switch1: @ 0x081FEC3F
	lockall
	checkflag 0x04F2
	goto_if 0x01, MauvilleCity_Gym_EventScript_SwitchDoNothing
	compare_var_to_value 0x4093, 0x0001
	goto_if 0x01, MauvilleCity_Gym_EventScript_SwitchDoNothing
	setvar 0x4093, 0x0001
	setvar 0x8004, 0x0000
	goto MauvilleCity_Gym_EventScript_PressFloorSwitch
	.byte 0x02
.globl MauvilleCity_Gym_EventScript_Switch2
MauvilleCity_Gym_EventScript_Switch2: @ 0x081FEC64
	lockall
	checkflag 0x04F2
	goto_if 0x01, MauvilleCity_Gym_EventScript_SwitchDoNothing
	compare_var_to_value 0x4093, 0x0002
	goto_if 0x01, MauvilleCity_Gym_EventScript_SwitchDoNothing
	setvar 0x4093, 0x0002
	setvar 0x8004, 0x0001
	goto MauvilleCity_Gym_EventScript_PressFloorSwitch
	.byte 0x02
.globl MauvilleCity_Gym_EventScript_Switch3
MauvilleCity_Gym_EventScript_Switch3: @ 0x081FEC89
	lockall
	checkflag 0x04F2
	goto_if 0x01, MauvilleCity_Gym_EventScript_SwitchDoNothing
	compare_var_to_value 0x4093, 0x0003
	goto_if 0x01, MauvilleCity_Gym_EventScript_SwitchDoNothing
	setvar 0x4093, 0x0003
	setvar 0x8004, 0x0002
	goto MauvilleCity_Gym_EventScript_PressFloorSwitch
	.byte 0x02
.globl MauvilleCity_Gym_EventScript_Switch4
MauvilleCity_Gym_EventScript_Switch4: @ 0x081FECAE
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	checkflag 0x04F2
	goto_if 0x01, MauvilleCity_Gym_EventScript_SwitchDoNothing
	compare_var_to_value 0x4093, 0x0004
	goto_if 0x01, MauvilleCity_Gym_EventScript_SwitchDoNothing
	setvar 0x4093, 0x0004
	setvar 0x8004, 0x0003
	goto MauvilleCity_Gym_EventScript_PressFloorSwitch
	.byte 0x02
MauvilleCity_Gym_EventScript_PressFloorSwitch: @ 0x081FECD3
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special MauvilleGymSpecial2
	@ event command: special
	special MauvilleGymSpecial1
	@ event command: special
	special DrawWholeMapView
	playse 0x002C
	checkflag 0x0063
	goto_if 0x01, MauvilleCity_Gym_EventScript_ClearBarriersAltState
	checkflag 0x0063
	goto_if 0x00, MauvilleCity_Gym_EventScript_SetBarriersAltState
	releaseall
	end
MauvilleCity_Gym_EventScript_SwitchDoNothing: @ 0x081FECF3
	releaseall
	end
MauvilleCity_Gym_EventScript_SetBarriersAltState: @ 0x081FECF5
	setflag 0x0063
	releaseall
	end
MauvilleCity_Gym_EventScript_ClearBarriersAltState: @ 0x081FECFA
	clearflag 0x0063
	releaseall
	end
.globl MauvilleCity_Gym_EventScript_Kirk
MauvilleCity_Gym_EventScript_Kirk: @ 0x081FECFF
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_SINGLE, 0x00BF, 0x0000, MauvilleCity_Gym_Text_KirkIntro, MauvilleCity_Gym_Text_KirkDefeat
	loadword 0x00, MauvilleCity_Gym_Text_KirkPostBattle
	callstd 0x06
	end
.globl MauvilleCity_Gym_EventScript_Shawn
MauvilleCity_Gym_EventScript_Shawn: @ 0x081FED16
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_SINGLE, 0x00C2, 0x0000, MauvilleCity_Gym_Text_ShawnIntro, MauvilleCity_Gym_Text_ShawnDefeat
	loadword 0x00, MauvilleCity_Gym_Text_ShawnPostBattle
	callstd 0x06
	end
.globl MauvilleCity_Gym_EventScript_Ben
MauvilleCity_Gym_EventScript_Ben: @ 0x081FED2D
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_SINGLE, 0x0143, 0x0000, MauvilleCity_Gym_Text_BenIntro, MauvilleCity_Gym_Text_BenDefeat
	loadword 0x00, MauvilleCity_Gym_Text_BenPostBattle
	callstd 0x06
	end
.globl MauvilleCity_Gym_EventScript_Vivian
MauvilleCity_Gym_EventScript_Vivian: @ 0x081FED44
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_SINGLE, 0x0289, 0x0000, MauvilleCity_Gym_Text_VivianIntro, MauvilleCity_Gym_Text_VivianDefeat
	loadword 0x00, MauvilleCity_Gym_Text_VivianPostBattle
	callstd 0x06
	end
.globl MauvilleCity_Gym_EventScript_Angelo
MauvilleCity_Gym_EventScript_Angelo: @ 0x081FED5B
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_SINGLE, 0x0322, 0x0000, MauvilleCity_Gym_Text_AngeloIntro, MauvilleCity_Gym_Text_AngeloDefeat
	loadword 0x00, MauvilleCity_Gym_Text_AngeloPostBattle
	callstd 0x06
	end
.globl MauvilleCity_Gym_EventScript_GymGuide
MauvilleCity_Gym_EventScript_GymGuide: @ 0x081FED72
	lock
	faceplayer
	checkflag 0x04F2
	goto_if 0x01, MauvilleCity_Gym_EventScript_GymGuidePostVictory
	loadword 0x00, MauvilleCity_Gym_Text_GymGuide
	callstd 0x04
	release
	end
MauvilleCity_Gym_EventScript_GymGuidePostVictory: @ 0x081FED87
	loadword 0x00, MauvilleCity_Gym_Text_GymGuidePostVictory
	callstd 0x04
	release
	end
.globl MauvilleCity_Gym_EventScript_LeftGymStatue
MauvilleCity_Gym_EventScript_LeftGymStatue: @ 0x081FED91
	lockall
	checkflag 0x0869
	goto_if 0x01, MauvilleCity_Gym_EventScript_GymStatueCertified
	goto MauvilleCity_Gym_EventScript_GymStatue
	.byte 0x02
.globl MauvilleCity_Gym_EventScript_RightGymStatue
MauvilleCity_Gym_EventScript_RightGymStatue: @ 0x081FEDA1
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	checkflag 0x0869
	goto_if 0x01, MauvilleCity_Gym_EventScript_GymStatueCertified
	goto MauvilleCity_Gym_EventScript_GymStatue
	.byte 0x02
MauvilleCity_Gym_EventScript_GymStatueCertified: @ 0x081FEDB1
	loadword 0x00, MauvilleCity_Gym_Text_GymStatueCertified
	callstd 0x04
	releaseall
	end
MauvilleCity_Gym_EventScript_GymStatue: @ 0x081FEDBB
	loadword 0x00, MauvilleCity_Gym_Text_GymStatue
	callstd 0x04
	releaseall
	end
MauvilleCity_Gym_Text_GymGuide: @ 0x081FEDC5
	.string "げんき　しとぉや!!\nチャンピオンを　めざす　{PLAYER}!!\pキンセツシティの　ジムリーダー　テッセンは\nでんきタイプ　ポケモンの　つかいてだ!\pみずタイプの　ポケモンで　むかうと\nビリビリ　しびれさせられるぞ!\pしかも　スイッチで　あけたり　する\nけったいな　とびらを\lジムに　つくって　しまったんだ!\pきばってこー　な!{EOS}"
MauvilleCity_Gym_Text_GymGuidePostVictory: @ 0x081FEE65
	.string "こりゃ　びっくり　たまげたッ!\nきみの　おかげで　とびらは　ひらかれた!{EOS}"
MauvilleCity_Gym_Text_KirkIntro: @ 0x081FEE8A
	.string "しびれる　オレの　ハートが\nきみの　やぼうを　ふんさい　するっ!{EOS}"
MauvilleCity_Gym_Text_KirkDefeat: @ 0x081FEEAB
	.string "しびれる　たたかい　だったぜ……{EOS}"
MauvilleCity_Gym_Text_KirkPostBattle: @ 0x081FEEBC
	.string "ポケモンも　ロックも　ハートが　すべて\nいぇーい!{EOS}"
MauvilleCity_Gym_Text_ShawnIntro: @ 0x081FEED6
	.string "テッセンさんに　きたえられた　この　オレが\nそう　かんたんに　まける　はずがねえ!{EOS}"
MauvilleCity_Gym_Text_ShawnDefeat: @ 0x081FEF00
	.string "キュ　キュイィィィン……{EOS}"
MauvilleCity_Gym_Text_ShawnPostBattle: @ 0x081FEF0D
	.string "このジムの　リーダー　テッセンさんは\nきみの　おやじが　うまれる　まえから\lポケモンと　たたかってきた　つわものさ!{EOS}"
MauvilleCity_Gym_Text_BenIntro: @ 0x081FEF48
	.string "この　ポケモンジムは\nしかけが　あって　たのしいな!{EOS}"
MauvilleCity_Gym_Text_BenDefeat: @ 0x081FEF63
	.string "まけると　たのしくないよ{EOS}"
MauvilleCity_Gym_Text_BenPostBattle: @ 0x081FEF70
	.string "テッセンさんは　スイッチを　つかった\nしかけを　つくるのが　しゅみ　なんだって!{EOS}"
MauvilleCity_Gym_Text_VivianIntro: @ 0x081FEF99
	.string "あたしの　みりょくと\nポケモンの　わざで　しびれさせちゃう!{EOS}"
MauvilleCity_Gym_Text_VivianDefeat: @ 0x081FEFB8
	.string "あなたの　つよさに　しびれたわ!{EOS}"
MauvilleCity_Gym_Text_VivianPostBattle: @ 0x081FEFC9
	.string "この　キンセツシティは\nテッセンさんが　つくったって　はなし\pあなたや　わたしが\nうまれる　まえからの　トレーナーだもの\lきっと　いろんな　ことを　しってるわ{EOS}"
MauvilleCity_Gym_Text_AngeloIntro: @ 0x081FF019
	.string "ぼく　ひかるもの　だーいすき　なんだ!{EOS}"
MauvilleCity_Gym_Text_AngeloDefeat: @ 0x081FF02D
	.string "ああ…\nめのまえが　チカ　チカ{EOS}"
MauvilleCity_Gym_Text_AngeloPostBattle: @ 0x081FF03D
	.string "キンセツジムも　テッセンさんの　おデコも\nピカピカ　ひかってて　うれしいな!{EOS}"
MauvilleCity_Gym_Text_WattsonIntro: @ 0x081FF064
	.string "まちを　かいぞうする　けいかくは\nあきらめた　わし　じゃが\pいまは　このジムの　とびらの　しかけを\nつくることに　うちこんで　おるのじゃ!\p……あれ?　おまえさん\nなんで　わしの　まえに　いるんじゃ?\pなにー!　とびらの　しかけを\nくぐりぬけて　きたと　いうのかっ!\pわっはははは!　こりゃ　おもしろい!\pならば　この　キンセツ　ポケモン　ジムの\nリーダー　テッセンが\lポケモンで　しびれさせて　やるぞい!{EOS}"
MauvilleCity_Gym_Text_WattsonDefeat: @ 0x081FF130
	.string "わっはははは!　わしの　まけじゃ!\nおまえさんには　しびれた　わい\lこの　バッジ　もっていくが　いいぞ!{EOS}"
MauvilleCity_Gym_Text_ReceivedDynamoBadge: @ 0x081FF165
	.string "{PLAYER}は　テッセンから\nダイナモバッジを　もらった!{EOS}"
MauvilleCity_Gym_Text_WattsonExplainDynamoBadge: @ 0x081FF17F
	.string "ダイナモバッジを　もっておると\nひでんの　いわくだきが\lつかえるように　なるんじゃ!\pそれに　おまえさんの　ポケモン\nいっそう　すばやく　なるぞい!\pうむ……\nこれも　もっていくが　いいぞ!{EOS}"
MauvilleCity_Gym_Text_WattsonExplainShockWave: @ 0x081FF1DF
	.string "その　わざマシン34　には\nでんげきは　が　はいっておる!\pかならず　めいちゅう　する\nたのもしい　わざ　なんじゃよ!\p……　……　……{EOS}"
MauvilleCity_Gym_Text_RegisteredWattson: @ 0x081FF224
	.string "ジムリーダー　テッセンを\nポケナビに　とうろく　した!{EOS}"
MauvilleCity_Gym_Text_WattsonPostBattle: @ 0x081FF240
	.string "みどころの　ある　わかものの　しゅつげん\nじつに　たのもしい　ことじゃ!{EOS}"
MauvilleCity_Gym_Text_CompletedNewMauville: @ 0x081FF265
	.string "わっはははは!\nわかものよ　もっともっと　がんばるんじゃ!{EOS}"
MauvilleCity_Gym_Text_GymStatue: @ 0x081FF283
	.string "キンセツシティ　ポケモンジム{EOS}"
MauvilleCity_Gym_Text_GymStatueCertified: @ 0x081FF292
	.string "キンセツシティ　ポケモンジム\pテッセン　にんてい　トレーナー!\n{PLAYER}{EOS}"
MauvilleCity_Gym_Text_WattsonRematchIntro: @ 0x081FF2B5
	.string "テッセン“おーっと　あらわれたな!\nわかっとる!　わしと　ポケモンの\lしょうぶを　したいんじゃろう!?\pわっはははは!\pひばな　バチバチ　いわせて　やるから\nかくご　するんじゃぞ!{EOS}"
MauvilleCity_Gym_Text_WattsonRematchDefeat: @ 0x081FF310
	.string "ふぅ　バッテリーぎれ　じゃ……{EOS}"
MauvilleCity_Gym_Text_WattsonRematchPostBattle: @ 0x081FF320
	.string "テッセン“わしゃ　じゅうでんの　しなおしだ\pたいせいを　たてなおしたら\nまた　きみの　ちょうせんを　うけるから\lしばらく　してから　きておくれ……{EOS}"
MauvilleCity_Gym_Text_WattsonRematchNoDoubleBattle: @ 0x081FF36A
	.string "テッセン“おーっと　あらわれたな!\nわかっとる!　わしと　ポケモンの\lしょうぶを　したいんじゃろう!?\pわっはははは!\p……ありゃ?　たたかえる　ポケモンを\n1ひきしか　もっておらん　ようだな\pすまんが　2ひき　いじょうの\nポケモンを　もって　きておくれ!{EOS}"
	.byte 0x00
.globl MauvilleCity_BikeShop_EventScript_Rydel
MauvilleCity_BikeShop_EventScript_Rydel: @ 0x081FF3EC
	lock
	faceplayer
	checkflag 0x005A
	goto_if 0x01, MauvilleCity_BikeShop_EventScript_AskSwitchBikes
	checkflag 0x0059
	goto_if 0x01, MauvilleCity_BikeShop_EventScript_SkipGreeting
	loadword 0x00, MauvilleCity_BikeShop_Text_RydelIntro
	callstd 0x04
	loadword 0x00, MauvilleCity_BikeShop_Text_SkipGreeting
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, MauvilleCity_BikeShop_EventScript_YesFar
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, MauvilleCity_BikeShop_EventScript_NotFar
	end
MauvilleCity_BikeShop_EventScript_SkipGreeting: @ 0x081FF427
	loadword 0x00, MauvilleCity_BikeShop_Text_SkipGreeting
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, MauvilleCity_BikeShop_EventScript_YesFar
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, MauvilleCity_BikeShop_EventScript_NotFar
	end
MauvilleCity_BikeShop_EventScript_ChooseBike: @ 0x081FF446
	message MauvilleCity_BikeShop_Text_ChooseBike
	waitmessage
	multichoice 0x15, 0x08, 0x0C, 0x01
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, MauvilleCity_BikeShop_EventScript_GetMachBike
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, MauvilleCity_BikeShop_EventScript_GetAcroBike
	end
MauvilleCity_BikeShop_EventScript_NotFar: @ 0x081FF46D
	setflag 0x0059
	loadword 0x00, MauvilleCity_BikeShop_Text_NotFar
	callstd 0x04
	release
	end
MauvilleCity_BikeShop_EventScript_YesFar: @ 0x081FF47A
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setflag 0x005A
	goto MauvilleCity_BikeShop_EventScript_ChooseBike
	.byte 0x02
MauvilleCity_BikeShop_EventScript_GetMachBike: @ 0x081FF483
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, MauvilleCity_BikeShop_Text_GetMachBike
	callstd 0x04
	setorcopyvar 0x8000, 0x0103
	setorcopyvar 0x8001, 0x0001
	callstd 0x00
	goto MauvilleCity_BikeShop_EventScript_ComeBackToSwitchBikes
	.byte 0x02
MauvilleCity_BikeShop_EventScript_GetAcroBike: @ 0x081FF49D
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, MauvilleCity_BikeShop_Text_GetAcroBike
	callstd 0x04
	setorcopyvar 0x8000, 0x0110
	setorcopyvar 0x8001, 0x0001
	callstd 0x00
	goto MauvilleCity_BikeShop_EventScript_ComeBackToSwitchBikes
	.byte 0x02
MauvilleCity_BikeShop_EventScript_ComeBackToSwitchBikes: @ 0x081FF4B7
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, MauvilleCity_BikeShop_Text_ComeBackToSwitchBikes
	callstd 0x04
	@ event command: special
	special SwapRegisteredBike
	release
	end
MauvilleCity_BikeShop_EventScript_AskSwitchBikes: @ 0x081FF4C4
	loadword 0x00, MauvilleCity_BikeShop_Text_AskSwitchBikes
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, MauvilleCity_BikeShop_EventScript_SwitchBikes
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, MauvilleCity_BikeShop_EventScript_KeepBike
	end
MauvilleCity_BikeShop_EventScript_SwitchBikes: @ 0x081FF4E3
	loadword 0x00, MauvilleCity_BikeShop_Text_RydelSwapBike
	callstd 0x04
	checkitem 0x0110, 0x0001
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, MauvilleCity_BikeShop_EventScript_SwitchAcroForMach
	checkitem 0x0103, 0x0001
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, MauvilleCity_BikeShop_EventScript_SwitchMachForAcro
	loadword 0x00, MauvilleCity_BikeShop_Text_BikeInPC
	callstd 0x04
	release
	end
MauvilleCity_BikeShop_EventScript_KeepBike: @ 0x081FF515
	loadword 0x00, MauvilleCity_BikeShop_Text_KeepBike
	callstd 0x04
	release
	end
MauvilleCity_BikeShop_EventScript_SwitchAcroForMach: @ 0x081FF51F
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	incrementgamestat 0x04
	loadword 0x00, MauvilleCity_BikeShop_Text_SwitchAcroForMach
	callstd 0x04
	takeitem 0x0110, 0x0001
	setorcopyvar 0x8000, 0x0103
	setorcopyvar 0x8001, 0x0001
	callstd 0x00
	goto MauvilleCity_BikeShop_EventScript_ComeBackToSwitchBikes
	.byte 0x02
MauvilleCity_BikeShop_EventScript_SwitchMachForAcro: @ 0x081FF540
	incrementgamestat 0x04
	loadword 0x00, MauvilleCity_BikeShop_Text_SwitchMachForAcro
	callstd 0x04
	takeitem 0x0103, 0x0001
	setorcopyvar 0x8000, 0x0110
	setorcopyvar 0x8001, 0x0001
	callstd 0x00
	goto MauvilleCity_BikeShop_EventScript_ComeBackToSwitchBikes
	.byte 0x02
.globl MauvilleCity_BikeShop_EventScript_Assistant
MauvilleCity_BikeShop_EventScript_Assistant: @ 0x081FF561
	loadword 0x00, MauvilleCity_BikeShop_Text_Assistant
	callstd 0x02
	end
.globl MauvilleCity_BikeShop_EventScript_MachBikeHandbook
MauvilleCity_BikeShop_EventScript_MachBikeHandbook: @ 0x081FF56A
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	message MauvilleCity_BikeShop_Text_MachBikeHandbook
	waitmessage
	goto MauvilleCity_BikeShop_EventScript_ChooseMachHandbookPage
	.byte 0x02
MauvilleCity_BikeShop_EventScript_ChooseMachHandbookPage: @ 0x081FF576
	multichoice 0x00, 0x00, 0x2B, 0x00
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, MauvilleCity_BikeShop_EventScript_HowToRide
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, MauvilleCity_BikeShop_EventScript_HowToTurn
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, MauvilleCity_BikeShop_EventScript_SandySlopes
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, MauvilleCity_BikeShop_EventScript_ExitMachHandbook
	compare_var_to_value 0x8000, 0x007F
	goto_if 0x01, MauvilleCity_BikeShop_EventScript_ExitMachHandbook
	end
MauvilleCity_BikeShop_EventScript_HowToRide: @ 0x081FF5B8
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	message MauvilleCity_BikeShop_Text_HowToRide
	waitmessage
	goto MauvilleCity_BikeShop_EventScript_ChooseMachHandbookPage
	.byte 0x02
MauvilleCity_BikeShop_EventScript_HowToTurn: @ 0x081FF5C4
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	message MauvilleCity_BikeShop_Text_HowToTurn
	waitmessage
	goto MauvilleCity_BikeShop_EventScript_ChooseMachHandbookPage
	.byte 0x02
MauvilleCity_BikeShop_EventScript_SandySlopes: @ 0x081FF5D0
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	message MauvilleCity_BikeShop_Text_SandySlopes
	waitmessage
	goto MauvilleCity_BikeShop_EventScript_ChooseMachHandbookPage
	.byte 0x02
MauvilleCity_BikeShop_EventScript_ExitMachHandbook: @ 0x081FF5DC
	release
	end
.globl MauvilleCity_BikeShop_EventScript_AcroBikeHandbook
MauvilleCity_BikeShop_EventScript_AcroBikeHandbook: @ 0x081FF5DE
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	message MauvilleCity_BikeShop_Text_AcroBikeHandbook
	waitmessage
	goto MauvilleCity_BikeShop_EventScript_ChooseAcroHandbookPage
	.byte 0x02
MauvilleCity_BikeShop_EventScript_ChooseAcroHandbookPage: @ 0x081FF5EA
	multichoice 0x00, 0x00, 0x2C, 0x00
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, MauvilleCity_BikeShop_EventScript_Wheelies
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, MauvilleCity_BikeShop_EventScript_BunnyHops
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, MauvilleCity_BikeShop_EventScript_Jumps
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, MauvilleCity_BikeShop_EventScript_ExitAcroHandbook
	compare_var_to_value 0x8000, 0x007F
	goto_if 0x01, MauvilleCity_BikeShop_EventScript_ExitAcroHandbook
	end
MauvilleCity_BikeShop_EventScript_Wheelies: @ 0x081FF62C
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	message MauvilleCity_BikeShop_Text_Wheelies
	waitmessage
	goto MauvilleCity_BikeShop_EventScript_ChooseAcroHandbookPage
	.byte 0x02
MauvilleCity_BikeShop_EventScript_BunnyHops: @ 0x081FF638
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	message MauvilleCity_BikeShop_Text_BunnyHops
	waitmessage
	goto MauvilleCity_BikeShop_EventScript_ChooseAcroHandbookPage
	.byte 0x02
MauvilleCity_BikeShop_EventScript_Jumps: @ 0x081FF644
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	message MauvilleCity_BikeShop_Text_Jumps
	waitmessage
	goto MauvilleCity_BikeShop_EventScript_ChooseAcroHandbookPage
	.byte 0x02
MauvilleCity_BikeShop_EventScript_ExitAcroHandbook: @ 0x081FF650
	release
	end
MauvilleCity_BikeShop_Text_RydelIntro: @ 0x081FF652
	.string "……おや?　こりゃまた　ずいぶん\nげんきそうな　おきゃくさんが　きたのう!\pわたしは　ひとよんで　ミスターカゼノ\nこの　サイクルショップの　オーナーさ!{EOS}"
MauvilleCity_BikeShop_Text_SkipGreeting: @ 0x081FF69F
	.string "カゼノ“きみの　ランニングシューズ\nものすごく　よごれて　いるけど\lどこか　とおくから　やってきたのかい?{EOS}"
MauvilleCity_BikeShop_Text_NotFar: @ 0x081FF6D5
	.string "カゼノ“そうかい?\nじゃあ　わたしの　じてんしゃは\lひつよう　なさそうだね{EOS}"
MauvilleCity_BikeShop_Text_ChooseBike: @ 0x081FF6FB
	.string "カゼノ“フムフム……\pなんと　ミシロタウンから　はるばると!?\nすごい　とおく　じゃないか?\pわたしの　じてんしゃが　あれば\nここちよい　かぜを　かんじながら\lらくに　いろんな　ところへ　いけるのに!\pよーし!\nきみに　じてんしゃを　あげよう!\pいや　ちょっと　まて!\pじてんしゃ　には　2しゅるいの\nタイプが　あるのを　わすれとった!\pそれはな……\nマッハじてんしゃと　ダートじてんしゃだ!\pマッハじてんしゃは\nぜんしんで　かぜを　かんじたい　ひとに!\pダートじてんしゃは\nテクニックを　たのしみたい　ひとに!\pおじさん　しんせつ　だから\nきみの　すきな　ほうを　あげちゃうよ!\pさあ!　どちらを　えらぶ?{EOS}"
MauvilleCity_BikeShop_Text_GetMachBike: @ 0x081FF82C
	.string "{PLAYER}は\nマッハじてんしゃを　えらんだ!{EOS}"
MauvilleCity_BikeShop_Text_GetAcroBike: @ 0x081FF840
	.string "{PLAYER}は\nダートじてんしゃを　えらんだ!{EOS}"
MauvilleCity_BikeShop_Text_ComeBackToSwitchBikes: @ 0x081FF854
	.string "カゼノ“もしも　べつの　タイプと\nこうかん　したくなった　ときには\lいつでも　わたしに　こえを　かけてくれ!{EOS}"
MauvilleCity_BikeShop_Text_AskSwitchBikes: @ 0x081FF88B
	.string "カゼノ“おや?　ちがう　タイプの\nじてんしゃに　のりかえたく　なったのかな?{EOS}"
MauvilleCity_BikeShop_Text_RydelSwapBike: @ 0x081FF8B2
	.string "カゼノ“じゃあ　きみが　いま　もっている\nじてんしゃを　こうかん　してあげよう!{EOS}"
MauvilleCity_BikeShop_Text_SwitchMachForAcro: @ 0x081FF8DB
	.string "{PLAYER}は　マッハじてんしゃを\nダートじてんしゃに　かえてもらった!{EOS}"
MauvilleCity_BikeShop_Text_SwitchAcroForMach: @ 0x081FF8FC
	.string "{PLAYER}は　ダートじてんしゃを\nマッハじてんしゃに　かえてもらった!{EOS}"
MauvilleCity_BikeShop_Text_KeepBike: @ 0x081FF91D
	.string "カゼノ“そうか　そうか!\nきにいってくれて　うれしいぞ!{EOS}"
MauvilleCity_BikeShop_Text_BikeInPC: @ 0x081FF93A
	.string "……おや?\nきみに　あげた　じてんしゃ　どうした?\pそうか　パソコンに　あずけてあるのか\pパソコンから　とりだして　もってきたら\nこうかんして　あげる　からな!\pきみの　ぼうけんに……\nおいかぜが　ふくことを　いのってるよ!{EOS}"
MauvilleCity_BikeShop_Text_Assistant: @ 0x081FF9AB
	.string "ぼくは　ここで　はたらき　ながら\nじてんしゃの　べんきょうを　してるんだ\pじてんしゃの　のりかたで\nなにか　わからないことが　あったら\pおくのへやに　かいせつしょが　あるから\nそれを　よんでみると　いいよ!{EOS}"
MauvilleCity_BikeShop_Text_MachBikeHandbook: @ 0x081FFA13
	.string "マッハじてんしゃの\nかいせつしょが　おいてある!\pどの　ページを　よもうかな?{EOS}"
MauvilleCity_BikeShop_Text_HowToRide: @ 0x081FFA3B
	.string "じてんしゃに　のって　じゅうじボタンを\nおしたほうに　じてんしゃは　はしります!\pすこし　はしっていく　うちに\nスピードが　あがっていく　でしょう!\pとまりたいときは　じゅうじボタンから\nてを　はなせば　スピードが　おちて\lしぜんに　とまって　くれるはずです!\p……べつの　ページを　よみますか?{EOS}"
MauvilleCity_BikeShop_Text_HowToTurn: @ 0x081FFAD0
	.string "マッハじてんしゃは　スピードが　はやくて\nきゅうに　とまることは　できません\pだから　かどを　まがるときには\nちょっとした　コツが　ひつようです!\pまがりたい　かどの　すこし　てまえで\nじゅうじボタンから　てを　はなして\lスピードを　おとして　まがりましょう!\p……べつの　ページを　よみますか?{EOS}"
MauvilleCity_BikeShop_Text_SandySlopes: @ 0x081FFB65
	.string "ホウエンちほうには　ところどころに\nちいさな　すなのさかが　あります!\pそこは　すなが　くずれやすい　ために\nふつうは　のぼることが　できませんが\pマッハじてんしゃに　のっていれば\nのぼることが　できるのです!\p……べつの　ページを　よみますか?{EOS}"
MauvilleCity_BikeShop_Text_AcroBikeHandbook: @ 0x081FFBE1
	.string "ダートじてんしゃの\nかいせつしょが　おいてある!\pどの　ページを　よもうかな?{EOS}"
MauvilleCity_BikeShop_Text_Wheelies: @ 0x081FFC09
	.string "じてんしゃに　のって　Bボタンを　おすと\nそのばで　ぜんりんが　もちあがります!\pそのままで　じゅうじボタンを　おせば\nぜんりんを　あげた　じょうたいで\lはしることが　できるのです!\pそれが　ウイリーという　テクニック!\p……べつの　ページを　よみますか?{EOS}"
MauvilleCity_BikeShop_Text_BunnyHops: @ 0x081FFC8A
	.string "Bボタンを　おしたままに　していると\nウイリーしながら　そのばで　ピョンピョン\lとびはねることが　できます!\pそれが　ダニエルという　テクニック!\pダニエルのまま　はしることも　できます!\p……べつの　ページを　よみますか?{EOS}"
MauvilleCity_BikeShop_Text_Jumps: @ 0x081FFCFB
	.string "ダートじてんしゃに　のっているとき\nじゅうじボタンと　Bボタンを\lどうじに　おすと　ジャンプします!\pよこへ　おせば　よこに　ジャンプ!\pうしろへ　おせば　ジャンプしながら\nほうこうを　かえることが　できます!\p……べつの　ページを　よみますか?{EOS}"
	.byte 0x00
.globl MauvilleCity_House1_EventScript_RockSmashDude
MauvilleCity_House1_EventScript_RockSmashDude: @ 0x081FFD78
	lock
	faceplayer
	checkflag 0x006B
	goto_if 0x01, MauvilleCity_House1_EventScript_ReceivedRockSmash
	loadword 0x00, MauvilleCity_House_Text_RockSmashGuyGiveHM
	callstd 0x04
	setorcopyvar 0x8000, 0x0158
	setorcopyvar 0x8001, 0x0001
	callstd 0x00
	setflag 0x006B
	setflag 0x034B
	loadword 0x00, MauvilleCity_House_Text_RockSmashGuyExplainHM
	callstd 0x04
	release
	end
MauvilleCity_House1_EventScript_ReceivedRockSmash: @ 0x081FFDA7
	loadword 0x00, MauvilleCity_House1_Text_ReceivedRockSmash
	callstd 0x04
	release
	end
MauvilleCity_House_Text_RockSmashGuyGiveHM: @ 0x081FFDB1
	.string "ほっほう!\pぼくのことを　いわくだきオヤジ\nなんて　よぶひとが　いるらしいけど\lしつれい　しちゃうね!\pぼくは　まだ　オヤジ　じゃないよ\nせめて　いわくだきにいさん　と\lよんでほしい　ものだね!\pほっほう!\pそれはそれとして　きみの　ポケモン\nなかなか　つよそうだな!\pよし　きにいった!\nこの　ひでんマシンを　あげよう!{EOS}"
MauvilleCity_House_Text_RockSmashGuyExplainHM: @ 0x081FFE53
	.string "それは　ひでんマシン‘いわくだき’!\pきみの　いくてを　ふさぐ\nじゃまな　おおいわが　あっても\pその　ひでんを　つかうことで\nくだいて　しまえるのだ!\pがんばって　いわを　くだきたまえ!\nほっほう!{EOS}"
MauvilleCity_House1_Text_ReceivedRockSmash: @ 0x081FFEB7
	.string "そうそう\nいわを　くだくと　かくれていた\lポケモンが　とびでることも　あるからね!\pほっほう!{EOS}"
	.byte 0x00
.globl MauvilleCity_GameCorner_EventScript_CoinsClerk
MauvilleCity_GameCorner_EventScript_CoinsClerk: @ 0x081FFEE8
	lock
	faceplayer
	loadword 0x00, MauvilleCity_GameCorner_Text_Welcome
	callstd 0x04
	checkitem 0x0104, 0x0001
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_NeedCoinCase
	message MauvilleCity_GameCorner_Text_BuyCoinsPrompt
	waitmessage
	showmoneybox 0x00, 0x00, 0x00
	showcoinsbox 0x01, 0x06
	goto MauvilleCity_GameCorner_EventScript_ChooseCoinsDefault50
MauvilleCity_GameCorner_EventScript_ChooseCoinsDefault50: @ 0x081FFF14
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	multichoicedefault 0x0F, 0x00, 0x31, 0x00, 0x00
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_Buy50Coins
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_Buy500Coins
	goto MauvilleCity_GameCorner_EventScript_CancelBuyCoins
	.byte 0x02, 0x70, 0x0F, 0x00, 0x31, 0x01, 0x00, 0x19, 0x00, 0x80, 0x0D, 0x80, 0x21, 0x00, 0x80, 0x00
	.byte 0x00, 0x06, 0x01, 0x62, 0xFF, 0x1F, 0x08, 0x21, 0x00, 0x80, 0x01, 0x00, 0x06, 0x01, 0xA4, 0xFF
	.byte 0x1F, 0x08, 0x05, 0x00, 0x00, 0x20, 0x08, 0x02
MauvilleCity_GameCorner_EventScript_Buy50Coins: @ 0x081FFF62
	checkcoins 0x4001
	compare_var_to_value 0x4001, 0x26DE
	goto_if 0x04, MauvilleCity_GameCorner_EventScript_NoRoomForCoins
	checkmoney 0x000003E8, 0x00
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_NotEnoughMoney
	givecoins 0x0032
	takemoney 0x000003E8, 0x00
	updatemoneybox 0x00, 0x00
	nop
	updatecoinsbox 0x01, 0x06
	playse 0x005F
	loadword 0x00, MauvilleCity_GameCorner_Text_ReceiveCoins
	callstd 0x04
	hidemoneybox
	nop
	nop
	hidecoinsbox 0x00, 0x05
	release
	end
MauvilleCity_GameCorner_EventScript_Buy500Coins: @ 0x081FFFA4
	checkcoins 0x4001
	compare_var_to_value 0x4001, 0x251C
	goto_if 0x04, MauvilleCity_GameCorner_EventScript_NoRoomForCoins
	checkmoney 0x00002710, 0x00
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_NotEnoughMoney
	givecoins 0x01F4
	takemoney 0x00002710, 0x00
	updatemoneybox 0x00, 0x00
	nop
	updatecoinsbox 0x01, 0x06
	playse 0x005F
	loadword 0x00, MauvilleCity_GameCorner_Text_ReceiveCoins
	callstd 0x04
	hidemoneybox
	nop
	nop
	hidecoinsbox 0x00, 0x05
	release
	end
MauvilleCity_GameCorner_EventScript_NeedCoinCase: @ 0x081FFFE6
	loadword 0x00, MauvilleCity_GameCorner_Text_NeedCoinCase
	callstd 0x04
	release
	end
MauvilleCity_GameCorner_EventScript_NotEnoughMoney: @ 0x081FFFF0
	loadword 0x00, MauvilleCity_GameCorner_Text_NotEnoughMoney
	callstd 0x04
	hidemoneybox
	nop
	nop
	hidecoinsbox 0x00, 0x05
	release
	end
MauvilleCity_GameCorner_EventScript_CancelBuyCoins: @ 0x08200000
	loadword 0x00, MauvilleCity_GameCorner_Text_CancelBuyCoins
	callstd 0x04
	hidemoneybox
	nop
	nop
	hidecoinsbox 0x00, 0x05
	release
	end
MauvilleCity_GameCorner_EventScript_NoRoomForCoins: @ 0x08200010
	loadword 0x00, MauvilleCity_GameCorner_Text_NoRoomForCoins
	callstd 0x04
	hidemoneybox
	nop
	nop
	hidecoinsbox 0x00, 0x05
	release
	end
.globl MauvilleCity_GameCorner_EventScript_PrizeCornerDolls
MauvilleCity_GameCorner_EventScript_PrizeCornerDolls: @ 0x08200020
	lock
	faceplayer
	loadword 0x00, MauvilleCity_GameCorner_Text_PrizeExchangeWelcome
	callstd 0x04
	checkitem 0x0104, 0x0001
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_ChooseDollPrizeMessage
	release
	end
MauvilleCity_GameCorner_EventScript_ChooseDollPrizeMessage: @ 0x0820003C
	message MauvilleCity_GameCorner_Text_ChoosePrize
	waitmessage
	setvar 0x4001, 0x0000
	showcoinsbox 0x01, 0x01
	goto MauvilleCity_GameCorner_EventScript_ChooseDollPrize
MauvilleCity_GameCorner_EventScript_ReturnToChooseDollPrize: @ 0x0820004F
	message MauvilleCity_GameCorner_Text_ChoosePrize
	waitmessage
	goto MauvilleCity_GameCorner_EventScript_ChooseDollPrize
MauvilleCity_GameCorner_EventScript_ChooseDollPrize: @ 0x0820005A
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	multichoice 0x0C, 0x00, 0x30, 0x00
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_TreeckoDoll
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_TorchicDoll
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_MudkipDoll
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_CancelDollSelect
	goto MauvilleCity_GameCorner_EventScript_CancelDollSelect
	.byte 0x02
MauvilleCity_GameCorner_EventScript_TreeckoDoll: @ 0x08200096
	setvar 0x4001, 0x0001
	bufferdecorationname 0x00, 0x0058
	goto MauvilleCity_GameCorner_EventScript_ConfirmDollPrize
MauvilleCity_GameCorner_EventScript_TorchicDoll: @ 0x082000A4
	setvar 0x4001, 0x0002
	bufferdecorationname 0x00, 0x0059
	goto MauvilleCity_GameCorner_EventScript_ConfirmDollPrize
MauvilleCity_GameCorner_EventScript_MudkipDoll: @ 0x082000B2
	setvar 0x4001, 0x0003
	bufferdecorationname 0x00, 0x005A
	goto MauvilleCity_GameCorner_EventScript_ConfirmDollPrize
MauvilleCity_GameCorner_EventScript_ConfirmDollPrize: @ 0x082000C0
	loadword 0x00, MauvilleCity_GameCorner_Text_ConfirmDollPrize
	callstd 0x05
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_CancelDollSelect
	copyvar 0x8000, 0x4001
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_BuyTreeckoDoll
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_BuyTorchicDoll
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_BuyMudkipDoll
	end
MauvilleCity_GameCorner_EventScript_BuyTreeckoDoll: @ 0x082000FA
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	checkcoins 0x4002
	compare_var_to_value 0x4002, 0x03E8
	goto_if 0x00, MauvilleCity_GameCorner_EventScript_NotEnoughCoinsForDoll
	bufferdecorationname 0x01, 0x0058
	checkdecorspace 0x0058
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_NoRoomForDoll
	takecoins 0x03E8
	givedecoration 0x0058
	updatecoinsbox 0x01, 0x01
	playse 0x005F
	loadword 0x00, MauvilleCity_GameCorner_Text_SentPrizeToPC
	callstd 0x04
	goto MauvilleCity_GameCorner_EventScript_ReturnToChooseDollPrize
	.byte 0x02
MauvilleCity_GameCorner_EventScript_BuyTorchicDoll: @ 0x08200134
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	checkcoins 0x4002
	compare_var_to_value 0x4002, 0x03E8
	goto_if 0x00, MauvilleCity_GameCorner_EventScript_NotEnoughCoinsForDoll
	bufferdecorationname 0x01, 0x0059
	checkdecorspace 0x0059
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_NoRoomForDoll
	takecoins 0x03E8
	givedecoration 0x0059
	updatecoinsbox 0x01, 0x01
	playse 0x005F
	loadword 0x00, MauvilleCity_GameCorner_Text_SentPrizeToPC
	callstd 0x04
	goto MauvilleCity_GameCorner_EventScript_ReturnToChooseDollPrize
	.byte 0x02
MauvilleCity_GameCorner_EventScript_BuyMudkipDoll: @ 0x0820016E
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	checkcoins 0x4002
	compare_var_to_value 0x4002, 0x03E8
	goto_if 0x00, MauvilleCity_GameCorner_EventScript_NotEnoughCoinsForDoll
	bufferdecorationname 0x01, 0x005A
	checkdecorspace 0x005A
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_NoRoomForDoll
	takecoins 0x03E8
	givedecoration 0x005A
	updatecoinsbox 0x01, 0x01
	playse 0x005F
	loadword 0x00, MauvilleCity_GameCorner_Text_SentPrizeToPC
	callstd 0x04
	goto MauvilleCity_GameCorner_EventScript_ReturnToChooseDollPrize
	.byte 0x02
MauvilleCity_GameCorner_EventScript_NotEnoughCoinsForDoll: @ 0x082001A8
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, MauvilleCity_GameCorner_Text_NotEnoughCoins
	callstd 0x04
	goto MauvilleCity_GameCorner_EventScript_ReturnToChooseDollPrize
	.byte 0x02
MauvilleCity_GameCorner_EventScript_NoRoomForDoll: @ 0x082001B6
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	call 0x082430FD
	goto MauvilleCity_GameCorner_EventScript_ReturnToChooseDollPrize
	.byte 0x02
MauvilleCity_GameCorner_EventScript_CancelDollSelect: @ 0x082001C1
	loadword 0x00, MauvilleCity_GameCorner_Text_ComeBackWithCoins
	callstd 0x04
	hidecoinsbox 0x00, 0x00
	release
	end
.globl MauvilleCity_GameCorner_EventScript_PrizeCornerTMs
MauvilleCity_GameCorner_EventScript_PrizeCornerTMs: @ 0x082001CE
	lock
	faceplayer
	loadword 0x00, MauvilleCity_GameCorner_Text_PrizeExchangeWelcome
	callstd 0x04
	checkitem 0x0104, 0x0001
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_ChooseTMPrizeMessage
	release
	end
MauvilleCity_GameCorner_EventScript_ChooseTMPrizeMessage: @ 0x082001EA
	message MauvilleCity_GameCorner_Text_ChoosePrize
	waitmessage
	setvar 0x4001, 0x0000
	showcoinsbox 0x01, 0x01
	goto MauvilleCity_GameCorner_EventScript_ChooseTMPrize
MauvilleCity_GameCorner_EventScript_ReturnToChooseTMPrize: @ 0x082001FD
	message MauvilleCity_GameCorner_Text_ChoosePrize
	waitmessage
	goto MauvilleCity_GameCorner_EventScript_ChooseTMPrize
MauvilleCity_GameCorner_EventScript_ChooseTMPrize: @ 0x08200208
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	multichoice 0x0C, 0x00, 0x37, 0x00
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_TMDoubleTeam
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_TMPsychic
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_TMFlamethrower
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_TMThunderbolt
	compare_var_to_value 0x8000, 0x0004
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_TMIceBeam
	compare_var_to_value 0x8000, 0x0005
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_CancelTMSelect
	goto MauvilleCity_GameCorner_EventScript_CancelTMSelect
	.byte 0x02
MauvilleCity_GameCorner_EventScript_TMDoubleTeam: @ 0x0820025A
	setvar 0x4001, 0x0001
	bufferitemname 0x00, 0x0140
	setvar 0x8004, 0x0140
	goto MauvilleCity_GameCorner_EventScript_ConfirmTMPrize
MauvilleCity_GameCorner_EventScript_TMPsychic: @ 0x0820026D
	setvar 0x4001, 0x0002
	bufferitemname 0x00, 0x013D
	setvar 0x8004, 0x013D
	goto MauvilleCity_GameCorner_EventScript_ConfirmTMPrize
MauvilleCity_GameCorner_EventScript_TMFlamethrower: @ 0x08200280
	setvar 0x4001, 0x0003
	bufferitemname 0x00, 0x0143
	setvar 0x8004, 0x0143
	goto MauvilleCity_GameCorner_EventScript_ConfirmTMPrize
MauvilleCity_GameCorner_EventScript_TMThunderbolt: @ 0x08200293
	setvar 0x4001, 0x0004
	bufferitemname 0x00, 0x0138
	setvar 0x8004, 0x0138
	goto MauvilleCity_GameCorner_EventScript_ConfirmTMPrize
MauvilleCity_GameCorner_EventScript_TMIceBeam: @ 0x082002A6
	setvar 0x4001, 0x0005
	bufferitemname 0x00, 0x012D
	setvar 0x8004, 0x012D
	goto MauvilleCity_GameCorner_EventScript_ConfirmTMPrize
MauvilleCity_GameCorner_EventScript_ConfirmTMPrize: @ 0x082002B9
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special BufferTMHMMoveName
	loadword 0x00, MauvilleCity_GameCorner_Text_ConfirmTMPrize
	callstd 0x05
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_CancelTMSelect
	copyvar 0x8000, 0x4001
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_BuyTMDoubleTeam
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_BuyTMPsychic
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_BuyTMFlamethrower
	compare_var_to_value 0x8000, 0x0004
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_BuyTMThunderbolt
	compare_var_to_value 0x8000, 0x0005
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_BuyTMIceBeam
	end
MauvilleCity_GameCorner_EventScript_BuyTMDoubleTeam: @ 0x0820030C
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	checkcoins 0x4002
	compare_var_to_value 0x4002, 0x05DC
	goto_if 0x00, MauvilleCity_GameCorner_EventScript_NotEnoughCoinsForTM
	checkitemspace 0x0140, 0x0001
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_NoRoomForTM
	takecoins 0x05DC
	giveitem 0x0140, 0x0001
	updatecoinsbox 0x01, 0x01
	playse 0x005F
	loadword 0x00, MauvilleCity_GameCorner_Text_HereYouGo
	callstd 0x04
	goto MauvilleCity_GameCorner_EventScript_ReturnToChooseTMPrize
	.byte 0x02
MauvilleCity_GameCorner_EventScript_BuyTMPsychic: @ 0x08200346
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	checkcoins 0x4002
	compare_var_to_value 0x4002, 0x0DAC
	goto_if 0x00, MauvilleCity_GameCorner_EventScript_NotEnoughCoinsForTM
	checkitemspace 0x013D, 0x0001
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_NoRoomForTM
	takecoins 0x0DAC
	giveitem 0x013D, 0x0001
	updatecoinsbox 0x01, 0x01
	playse 0x005F
	loadword 0x00, MauvilleCity_GameCorner_Text_HereYouGo
	callstd 0x04
	goto MauvilleCity_GameCorner_EventScript_ReturnToChooseTMPrize
	.byte 0x02
MauvilleCity_GameCorner_EventScript_BuyTMFlamethrower: @ 0x08200380
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	checkcoins 0x4002
	compare_var_to_value 0x4002, 0x0FA0
	goto_if 0x00, MauvilleCity_GameCorner_EventScript_NotEnoughCoinsForTM
	checkitemspace 0x0143, 0x0001
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_NoRoomForTM
	takecoins 0x0FA0
	giveitem 0x0143, 0x0001
	updatecoinsbox 0x01, 0x01
	playse 0x005F
	loadword 0x00, MauvilleCity_GameCorner_Text_HereYouGo
	callstd 0x04
	goto MauvilleCity_GameCorner_EventScript_ReturnToChooseTMPrize
	.byte 0x02
MauvilleCity_GameCorner_EventScript_BuyTMThunderbolt: @ 0x082003BA
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	checkcoins 0x4002
	compare_var_to_value 0x4002, 0x0FA0
	goto_if 0x00, MauvilleCity_GameCorner_EventScript_NotEnoughCoinsForTM
	checkitemspace 0x0138, 0x0001
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_NoRoomForTM
	takecoins 0x0FA0
	giveitem 0x0138, 0x0001
	updatecoinsbox 0x01, 0x01
	playse 0x005F
	loadword 0x00, MauvilleCity_GameCorner_Text_HereYouGo
	callstd 0x04
	goto MauvilleCity_GameCorner_EventScript_ReturnToChooseTMPrize
	.byte 0x02
MauvilleCity_GameCorner_EventScript_BuyTMIceBeam: @ 0x082003F4
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	checkcoins 0x4002
	compare_var_to_value 0x4002, 0x0FA0
	goto_if 0x00, MauvilleCity_GameCorner_EventScript_NotEnoughCoinsForTM
	checkitemspace 0x012D, 0x0001
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_NoRoomForTM
	takecoins 0x0FA0
	giveitem 0x012D, 0x0001
	updatecoinsbox 0x01, 0x01
	playse 0x005F
	loadword 0x00, MauvilleCity_GameCorner_Text_HereYouGo
	callstd 0x04
	goto MauvilleCity_GameCorner_EventScript_ReturnToChooseTMPrize
	.byte 0x02
MauvilleCity_GameCorner_EventScript_NotEnoughCoinsForTM: @ 0x0820042E
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, MauvilleCity_GameCorner_Text_NotEnoughCoins
	callstd 0x04
	goto MauvilleCity_GameCorner_EventScript_ReturnToChooseTMPrize
	.byte 0x02
MauvilleCity_GameCorner_EventScript_NoRoomForTM: @ 0x0820043C
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	call 0x082430EA
	goto MauvilleCity_GameCorner_EventScript_ReturnToChooseTMPrize
	.byte 0x02
MauvilleCity_GameCorner_EventScript_CancelTMSelect: @ 0x08200447
	loadword 0x00, MauvilleCity_GameCorner_Text_ComeBackWithCoins
	callstd 0x04
	hidecoinsbox 0x00, 0x00
	release
	end
.globl MauvilleCity_GameCorner_EventScript_Woman2
MauvilleCity_GameCorner_EventScript_Woman2: @ 0x08200454
	loadword 0x00, MauvilleCity_GameCorner_Text_Woman2
	callstd 0x02
	end
.globl MauvilleCity_GameCorner_EventScript_Gentleman
MauvilleCity_GameCorner_EventScript_Gentleman: @ 0x0820045D
	loadword 0x00, MauvilleCity_GameCorner_Text_Gentleman
	callstd 0x02
	end
.globl MauvilleCity_GameCorner_EventScript_Girl
MauvilleCity_GameCorner_EventScript_Girl: @ 0x08200466
	lock
	faceplayer
	checkflag 0x00E2
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_ReceivedStarterDoll
	loadword 0x00, MauvilleCity_GameCorner_Text_Girl
	callstd 0x05
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_DeclineStarterDoll
	copyvar 0x8000, 0x4023
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_GiveTreeckoDoll
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_GiveTorchicDoll
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_GiveMudkipDoll
	end
MauvilleCity_GameCorner_EventScript_GiveTreeckoDoll: @ 0x082004AB
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	bufferdecorationname 0x01, 0x0058
	checkdecorspace 0x0058
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_NoRoomForStarterDoll
	loadword 0x00, MauvilleCity_GameCorner_Text_HereYouGoCopy
	callstd 0x04
	setorcopyvar 0x8000, 0x0058
	callstd 0x07
	setflag 0x00E2
	goto MauvilleCity_GameCorner_EventScript_ReceivedStarterDoll
	.byte 0x02
MauvilleCity_GameCorner_EventScript_GiveTorchicDoll: @ 0x082004D5
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	bufferdecorationname 0x01, 0x0059
	checkdecorspace 0x0059
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_NoRoomForStarterDoll
	loadword 0x00, MauvilleCity_GameCorner_Text_HereYouGoCopy
	callstd 0x04
	setorcopyvar 0x8000, 0x0059
	callstd 0x07
	setflag 0x00E2
	goto MauvilleCity_GameCorner_EventScript_ReceivedStarterDoll
	.byte 0x02
MauvilleCity_GameCorner_EventScript_GiveMudkipDoll: @ 0x082004FF
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	bufferdecorationname 0x01, 0x005A
	checkdecorspace 0x005A
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_NoRoomForStarterDoll
	loadword 0x00, MauvilleCity_GameCorner_Text_HereYouGoCopy
	callstd 0x04
	setorcopyvar 0x8000, 0x005A
	callstd 0x07
	setflag 0x00E2
	goto MauvilleCity_GameCorner_EventScript_ReceivedStarterDoll
	.byte 0x02
MauvilleCity_GameCorner_EventScript_NoRoomForStarterDoll: @ 0x08200529
	call 0x082430FD
	loadword 0x00, MauvilleCity_GameCorner_Text_NoRoomForStarterDoll
	callstd 0x04
	release
	end
MauvilleCity_GameCorner_EventScript_DeclineStarterDoll: @ 0x08200538
	loadword 0x00, MauvilleCity_GameCorner_Text_DeclineStarterDoll
	callstd 0x04
	release
	end
MauvilleCity_GameCorner_EventScript_ReceivedStarterDoll: @ 0x08200542
	loadword 0x00, MauvilleCity_GameCorner_Text_ReceivedStarterDoll
	callstd 0x04
	release
	end
.globl MauvilleCity_GameCorner_EventScript_PokefanM
MauvilleCity_GameCorner_EventScript_PokefanM: @ 0x0820054C
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lock
	faceplayer
	checkitem 0x0104, 0x0001
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_TryGive20Coins
	loadword 0x00, MauvilleCity_GameCorner_Text_PokefanM
	callstd 0x04
	goto MauvilleCity_GameCorner_EventScript_NPCReturnToSlots
	.byte 0x02
MauvilleCity_GameCorner_EventScript_TryGive20Coins: @ 0x0820056C
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	checkflag 0x00E1
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_PokefanMNormal
	checkcoins 0x4001
	compare_var_to_value 0x4001, 0x0001
	goto_if 0x04, MauvilleCity_GameCorner_EventScript_PokefanMNormal
	setflag 0x00E1
	givecoins 0x0014
	loadword 0x00, MauvilleCity_GameCorner_Text_TryGive20Coins
	callstd 0x04
	playse 0x005F
	goto MauvilleCity_GameCorner_EventScript_PokefanMNormal
	.byte 0x02
MauvilleCity_GameCorner_EventScript_PokefanMNormal: @ 0x0820059A
	loadword 0x00, MauvilleCity_GameCorner_Text_PokefanMNormal
	callstd 0x04
	goto MauvilleCity_GameCorner_EventScript_NPCReturnToSlots
	.byte 0x02
.globl MauvilleCity_GameCorner_EventScript_OldMan
MauvilleCity_GameCorner_EventScript_OldMan: @ 0x082005A8
	lock
	faceplayer
	loadword 0x00, MauvilleCity_GameCorner_Text_OldMan
	callstd 0x04
	goto MauvilleCity_GameCorner_EventScript_NPCReturnToSlots
	.byte 0x02
.globl MauvilleCity_GameCorner_EventScript_Cook
MauvilleCity_GameCorner_EventScript_Cook: @ 0x082005B8
	lock
	faceplayer
	loadword 0x00, MauvilleCity_GameCorner_Text_Cook
	callstd 0x04
	goto MauvilleCity_GameCorner_EventScript_NPCReturnToSlots
	.byte 0x02
.globl MauvilleCity_GameCorner_EventScript_Man
MauvilleCity_GameCorner_EventScript_Man: @ 0x082005C8
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lock
	faceplayer
	loadword 0x00, MauvilleCity_GameCorner_Text_Man
	callstd 0x04
	goto MauvilleCity_GameCorner_EventScript_NPCReturnToSlots
	.byte 0x02
MauvilleCity_GameCorner_EventScript_NPCReturnToSlots: @ 0x082005D8
	closemessage
	@ event command: applymovement
	applymovement 0x800F, PetalburgCity_Ext_FaceOriginalDirection
	@ event command: waitmovement
	waitmovement 0x0000
	release
	end
.globl MauvilleCity_GameCorner_EventScript_Maniac
MauvilleCity_GameCorner_EventScript_Maniac: @ 0x082005E5
	lock
	faceplayer
	loadword 0x00, MauvilleCity_GameCorner_Text_Maniac
	callstd 0x04
	goto MauvilleCity_GameCorner_EventScript_NPCReturnToSlots
	.byte 0x02
.globl MauvilleCity_GameCorner_EventScript_Woman
MauvilleCity_GameCorner_EventScript_Woman: @ 0x082005F5
	lock
	faceplayer
	loadword 0x00, MauvilleCity_GameCorner_Text_Woman
	callstd 0x04
	goto MauvilleCity_GameCorner_EventScript_NPCReturnToSlots
	.byte 0x02
.globl MauvilleCity_GameCorner_EventScript_SlotMachine0
MauvilleCity_GameCorner_EventScript_SlotMachine0: @ 0x08200605
	lockall
	checkitem 0x0104, 0x0001
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_NoCoinCase
	setvar 0x8004, 0x0000
	specialvar 0x800D, GetSlotMachineId
	playslotmachine 0x800D
	releaseall
	end
.globl MauvilleCity_GameCorner_EventScript_SlotMachine1
MauvilleCity_GameCorner_EventScript_SlotMachine1: @ 0x08200625
	lockall
	checkitem 0x0104, 0x0001
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_NoCoinCase
	setvar 0x8004, 0x0001
	specialvar 0x800D, GetSlotMachineId
	playslotmachine 0x800D
	releaseall
	end
.globl MauvilleCity_GameCorner_EventScript_SlotMachine2
MauvilleCity_GameCorner_EventScript_SlotMachine2: @ 0x08200645
	lockall
	checkitem 0x0104, 0x0001
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_NoCoinCase
	setvar 0x8004, 0x0002
	specialvar 0x800D, GetSlotMachineId
	playslotmachine 0x800D
	releaseall
	end
.globl MauvilleCity_GameCorner_EventScript_SlotMachine3
MauvilleCity_GameCorner_EventScript_SlotMachine3: @ 0x08200665
	lockall
	checkitem 0x0104, 0x0001
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_NoCoinCase
	setvar 0x8004, 0x0003
	specialvar 0x800D, GetSlotMachineId
	playslotmachine 0x800D
	releaseall
	end
.globl MauvilleCity_GameCorner_EventScript_SlotMachine4
MauvilleCity_GameCorner_EventScript_SlotMachine4: @ 0x08200685
	lockall
	checkitem 0x0104, 0x0001
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_NoCoinCase
	setvar 0x8004, 0x0004
	specialvar 0x800D, GetSlotMachineId
	playslotmachine 0x800D
	releaseall
	end
.globl MauvilleCity_GameCorner_EventScript_SlotMachine5
MauvilleCity_GameCorner_EventScript_SlotMachine5: @ 0x082006A5
	lockall
	checkitem 0x0104, 0x0001
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_NoCoinCase
	setvar 0x8004, 0x0005
	specialvar 0x800D, GetSlotMachineId
	playslotmachine 0x800D
	releaseall
	end
.globl MauvilleCity_GameCorner_EventScript_SlotMachine6
MauvilleCity_GameCorner_EventScript_SlotMachine6: @ 0x082006C5
	lockall
	checkitem 0x0104, 0x0001
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_NoCoinCase
	setvar 0x8004, 0x0006
	specialvar 0x800D, GetSlotMachineId
	playslotmachine 0x800D
	releaseall
	end
.globl MauvilleCity_GameCorner_EventScript_SlotMachine7
MauvilleCity_GameCorner_EventScript_SlotMachine7: @ 0x082006E5
	lockall
	checkitem 0x0104, 0x0001
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_NoCoinCase
	setvar 0x8004, 0x0007
	specialvar 0x800D, GetSlotMachineId
	playslotmachine 0x800D
	releaseall
	end
.globl MauvilleCity_GameCorner_EventScript_SlotMachine8
MauvilleCity_GameCorner_EventScript_SlotMachine8: @ 0x08200705
	lockall
	checkitem 0x0104, 0x0001
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_NoCoinCase
	setvar 0x8004, 0x0008
	specialvar 0x800D, GetSlotMachineId
	playslotmachine 0x800D
	releaseall
	end
.globl MauvilleCity_GameCorner_EventScript_SlotMachine9
MauvilleCity_GameCorner_EventScript_SlotMachine9: @ 0x08200725
	lockall
	checkitem 0x0104, 0x0001
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_NoCoinCase
	setvar 0x8004, 0x0009
	specialvar 0x800D, GetSlotMachineId
	playslotmachine 0x800D
	releaseall
	end
.globl MauvilleCity_GameCorner_EventScript_SlotMachine10
MauvilleCity_GameCorner_EventScript_SlotMachine10: @ 0x08200745
	lockall
	checkitem 0x0104, 0x0001
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_NoCoinCase
	setvar 0x8004, 0x000A
	specialvar 0x800D, GetSlotMachineId
	playslotmachine 0x800D
	releaseall
	end
.globl MauvilleCity_GameCorner_EventScript_SlotMachine11
MauvilleCity_GameCorner_EventScript_SlotMachine11: @ 0x08200765
	lockall
	checkitem 0x0104, 0x0001
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, MauvilleCity_GameCorner_EventScript_NoCoinCase
	setvar 0x8004, 0x000B
	specialvar 0x800D, GetSlotMachineId
	playslotmachine 0x800D
	releaseall
	end
MauvilleCity_GameCorner_EventScript_NoCoinCase: @ 0x08200785
	loadword 0x00, MauvilleCity_GameCorner_Text_NoCoinCase
	callstd 0x04
	releaseall
	end
MauvilleCity_GameCorner_Text_Welcome: @ 0x0820078F
	.string "いらっしゃいませ!\nキンセツ　ゲームコーナー　です!{EOS}"
MauvilleCity_GameCorner_Text_NeedCoinCase: @ 0x082007AA
	.string "ゲームよう　コイン　ですね?\pあら?　コインを　いれる\nコインケースが　ありませんよ{EOS}"
MauvilleCity_GameCorner_Text_BuyCoinsPrompt: @ 0x082007D5
	.string "ゲームよう　コイン　ですね?\p50まい　1000えんに　なります!\nコインを　かいますか?{EOS}"
MauvilleCity_GameCorner_Text_ReceiveCoins: @ 0x08200803
	.string "はい　ありがとう　ございます!\nコイン　です!　どうぞ!{EOS}"
MauvilleCity_GameCorner_Text_NotEnoughMoney: @ 0x08200820
	.string "あの……\nおかねが　たりないようです{EOS}"
MauvilleCity_GameCorner_Text_NoRoomForCoins: @ 0x08200833
	.string "あら?\nコインケースが　まんたん　ですね{EOS}"
MauvilleCity_GameCorner_Text_CancelBuyCoins: @ 0x08200848
	.string "……　いりませんか!\nそれでは　また　きてくださいね!{EOS}"
MauvilleCity_GameCorner_Text_PrizeExchangeWelcome: @ 0x08200864
	.string "いらっしゃいませ!\pこちらでは　ゲームで　ためた　コインを\nおすきな　けいひんと　こうかん　します!{EOS}"
MauvilleCity_GameCorner_Text_ChoosePrize: @ 0x08200897
	.string "どれが　いいですか?{EOS}"
MauvilleCity_GameCorner_Text_ConfirmTMPrize: @ 0x082008A2
	.string "{STR_VAR_1}‘{STR_VAR_2}’で\nいいですね?{EOS}"
MauvilleCity_GameCorner_Text_SentPrizeToPC: @ 0x082008B1
	.string "どうも　ありがとう!\nじたくの　パソコンに　おくって　おきますね!{EOS}"
MauvilleCity_GameCorner_Text_NotEnoughCoins: @ 0x082008D3
	.string "コインが　たりませんね{EOS}"
MauvilleCity_GameCorner_Text_NoRoomForPrize: @ 0x082008DF
	.string "{STR_VAR_1}　を\nいれる　ばしょが　いっぱいですよ{EOS}"
MauvilleCity_GameCorner_Text_ComeBackWithCoins: @ 0x082008F5
	.string "あら　そうですか\nコイン　ためて　きてくださいね!{EOS}"
MauvilleCity_GameCorner_Text_ConfirmDollPrize: @ 0x0820090F
	.string "{STR_VAR_1}で\nいいですね?{EOS}"
MauvilleCity_GameCorner_Text_HereYouGo: @ 0x0820091A
	.string "はい　どうぞ!{EOS}"
MauvilleCity_GameCorner_Text_CantCarryAnyMore: @ 0x08200922
	.string "それいじょう　もてない　ですよ{EOS}"
MauvilleCity_GameCorner_Text_Girl: @ 0x08200932
	.string "うっかり　おんなじ\nぬいぐるみを　もらっちゃった!\pひとつ　あなたに　わけてあげようか?{EOS}"
MauvilleCity_GameCorner_Text_HereYouGoCopy: @ 0x0820095F
	.string "はい　どうぞ!{EOS}"
MauvilleCity_GameCorner_Text_NoRoomForStarterDoll: @ 0x08200967
	.string "えー　ほしいけど\nいまは　ダメなのー?{EOS}"
MauvilleCity_GameCorner_Text_DeclineStarterDoll: @ 0x0820097B
	.string "そんなこと　いわずに　もらってよ!{EOS}"
MauvilleCity_GameCorner_Text_ReceivedStarterDoll: @ 0x0820098D
	.string "ほしい　けいひんが　あるから\nおおあたり　ねらってるのよ!{EOS}"
MauvilleCity_GameCorner_Text_PokefanM: @ 0x082009AB
	.string "ここで　あそぶには\nコインケースが　ひつよう　だぞ!\pほしかったら　となりの　いえの\nおねえさんに　いってみたら　どうだ?{EOS}"
MauvilleCity_GameCorner_Text_TryGive20Coins: @ 0x082009E9
	.string "きょうは　かちまくって　いるからな!\nきみにも　コインを　わけて　あげよう!{EOS}"
MauvilleCity_GameCorner_Text_PokefanMNormal: @ 0x08200A10
	.string "おじさんは　キンセツに　くると\nいつも　ゲームコーナーで　あそぶんだ\pなんだか　ほかに　くらべて\nでやすいような　きが　するんだな{EOS}"
MauvilleCity_GameCorner_Text_OldMan: @ 0x08200A52
	.string "ルーレットは　あそぶ　テーブルで\nレートが　ちがうんじゃよ\pもっている　コインの　かずで\nあそぶ　テーブルを　えらぶと　いいぞ!{EOS}"
MauvilleCity_GameCorner_Text_Cook: @ 0x08200A93
	.string "ひー　スロットを　してると\nしごとを　わすれてしまうー{EOS}"
MauvilleCity_GameCorner_Text_Woman2: @ 0x08200AAF
	.string "この　ゲームコーナーでは\nコインを　つかって　あそぶのよ{EOS}"
MauvilleCity_GameCorner_Text_Gentleman: @ 0x08200ACC
	.string "この　ルーレット　という　やつは\nおおきく　ねらおうと　すると\lなかなか　かてないくせに\lなかなか　やめられない　こまった　やつだよ{EOS}"
MauvilleCity_GameCorner_Text_Man: @ 0x08200B0F
	.string "スロットは　コイン　1まいから　あそべるけど\n3まい　かけた　ほうが　いいんじゃない?\pおおあたりの　かくりつが　アップするからね!{EOS}"
MauvilleCity_GameCorner_Text_Maniac: @ 0x08200B52
	.string "キミは　‘7’を　ねらって　とめられる?\pBDタイム　っていう　チャンスゲームのとき\n‘7’を　ねらって　ばっちり　とめられれば\lコインを　たくさん　ふやせるよ{EOS}"
MauvilleCity_GameCorner_Text_Woman: @ 0x08200BA3
	.string "スロットの　おとくな　じょうほう\nあなたに　おしえて　あげるわね!\pイナズマが　たくさん　たまっているほど\nBDタイムの　かいすうが　ふえやすいの!\pさいこう　5かいの　BDタイムの　ゲームで\nレギュラーボーナスを　4かい　あててから\pビッグボーナスを　あてることが　できれば\nコインを　660まいも　かせげるわ!{EOS}"
MauvilleCity_GameCorner_Text_NoCoinCase: @ 0x08200C41
	.string "コインケースを\nもっていないので　あそべません!{EOS}"
	.byte 0x00
.globl MauvilleCity_House2_EventScript_Woman
MauvilleCity_House2_EventScript_Woman: @ 0x08200C5B
	lock
	faceplayer
	checkflag 0x0102
	goto_if 0x01, MauvilleCity_House2_EventScript_ReceivedCoinCase
	loadword 0x00, MauvilleCity_House2_Text_Woman
	callstd 0x04
	checkitem 0x007A, 0x0001
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, MauvilleCity_House2_EventScript_AskToTradeForHarborMail
	release
	end
MauvilleCity_House2_EventScript_AskToTradeForHarborMail: @ 0x08200C80
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	playse 0x0015
	@ event command: applymovement
	applymovement 0x800F, PetalburgCity_Ext_ExclamationMark
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x800F, PetalburgCity_Ext_Delay48
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, MauvilleCity_House2_Text_AskToTradeForHarborMail
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, MauvilleCity_House2_EventScript_AcceptTrade
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, MauvilleCity_House2_EventScript_DeclineTrade
	end
MauvilleCity_House2_EventScript_AcceptTrade: @ 0x08200CB6
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, MauvilleCity_House2_Text_AcceptTrade
	callstd 0x04
	takeitem 0x007A, 0x0001
	setorcopyvar 0x8000, 0x0104
	setorcopyvar 0x8001, 0x0001
	callstd 0x00
	setflag 0x0102
	goto MauvilleCity_House2_EventScript_ReceivedCoinCase
	.byte 0x02
MauvilleCity_House2_EventScript_ReceivedCoinCase: @ 0x08200CD8
	loadword 0x00, MauvilleCity_House2_Text_ReceivedCoinCase
	callstd 0x04
	release
	end
MauvilleCity_House2_EventScript_DeclineTrade: @ 0x08200CE2
	loadword 0x00, MauvilleCity_House2_Text_DeclineTrade
	callstd 0x04
	release
	end
MauvilleCity_House2_Text_Woman: @ 0x08200CEC
	.string "あたしが　じてんしゃに　のれたら\nカイナに　いくのも　すぐなのに……\pそして　カイナの　フレンドリィショップで\nハーバーメールを　かえるのに……{EOS}"
MauvilleCity_House2_Text_AskToTradeForHarborMail: @ 0x08200D35
	.string "それ!　ハーバーメールでしょ!\nコインケースと　こうかん　してくれない?{EOS}"
MauvilleCity_House2_Text_AcceptTrade: @ 0x08200D5A
	.string "うれしい!\nじゃ　コインケースと　こうかんね!{EOS}"
MauvilleCity_House2_Text_ReceivedCoinCase: @ 0x08200D72
	.string "コインケースが　あれば　ゲームコーナーで\nルーレットや　スロットを　たのしめるわ!{EOS}"
MauvilleCity_House2_Text_DeclineTrade: @ 0x08200D9C
	.string "そう……　ざんねん　ね\pコインケースが　あれば　ゲームコーナーで\nルーレットや　スロットを　たのしめるのに……{EOS}"
gMapScriptDispatch_MauvilleCity_PokemonCenter_1F_OnTransition_OnResume: @ 0x08200DD4
	@ map script dispatch table
	.byte 0x03
	.4byte MauvilleCity_PokemonCenter_1F_OnTransition
	.byte 0x05
	.4byte CableClub_MapScript_InitUnionRoom
	.byte 0
MauvilleCity_PokemonCenter_1F_OnTransition: @ 0x08200DDF
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setrespawn 0x0005
	call 0x08242978
	goto MauvilleCity_PokemonCenter_1F_EventScript_SetMauvilleOldManGfx
	.byte 0x02
MauvilleCity_PokemonCenter_1F_EventScript_SetMauvilleOldManGfx: @ 0x08200DED
	@ event command: special
	special ScrSpecial_SetMauvilleOldManEventObjGfx
	end
.globl MauvilleCity_PokemonCenter_1F_EventScript_Nurse
MauvilleCity_PokemonCenter_1F_EventScript_Nurse: @ 0x08200DF1
	setvar 0x800B, 0x0001
	call 0x082429B8
	waitmessage
	waitbuttonpress
	release
	end
.globl MauvilleCity_PokemonCenter_1F_EventScript_Woman1
MauvilleCity_PokemonCenter_1F_EventScript_Woman1: @ 0x08200DFF
	loadword 0x00, MauvilleCity_PokemonCenter_1F_Text_Woman1
	callstd 0x02
	end
.globl MauvilleCity_PokemonCenter_1F_EventScript_Woman2
MauvilleCity_PokemonCenter_1F_EventScript_Woman2: @ 0x08200E08
	loadword 0x00, MauvilleCity_PokemonCenter_1F_Text_Woman2
	callstd 0x02
	end
.globl MauvilleCity_PokemonCenter_1F_EventScript_Youngster
MauvilleCity_PokemonCenter_1F_EventScript_Youngster: @ 0x08200E11
	loadword 0x00, MauvilleCity_PokemonCenter_1F_Text_Youngster
	callstd 0x02
	end
MauvilleCity_PokemonCenter_1F_Text_Woman1: @ 0x08200E1A
	.string "あそこに　いる　オヤジ\nへんなこと　いったり　するの!\pなんだか　おもしろくって\nわすれられない　そんざい　だわ!{EOS}"
MauvilleCity_PokemonCenter_1F_Text_Woman2: @ 0x08200E54
	.string "レコードコーナーを　つかったらね\nムロタウンで　はやっている　ものが\lともだちと　いっしょに　なったのよ!{EOS}"
MauvilleCity_PokemonCenter_1F_Text_Youngster: @ 0x08200E8A
	.string "ポケモンセンターの　2かいに\nレコードコーナーが　できたんだってさ!\pよく　わからないけど　おもしろそうだろ?\nとにかく　やってみるよ!{EOS}"
	.byte 0x02, 0x39, 0x69, 0x24, 0x08, 0x04, 0x6A, 0x68, 0x24, 0x08, 0x01, 0xBC, 0x68, 0x24, 0x08, 0x03
	.byte 0xCD, 0x67, 0x24, 0x08, 0x00, 0x04, 0xB2, 0x6B, 0x24, 0x08, 0x02, 0x04, 0xAD, 0x6D, 0x24, 0x08
	.byte 0x02, 0x04, 0xD6, 0x6E, 0x24, 0x08, 0x02
.globl MauvilleCity_PokemonCenter_2F_EventScript_Youngster
MauvilleCity_PokemonCenter_2F_EventScript_Youngster: @ 0x08200EF6
	loadword 0x00, MauvilleCity_PokemonCenter_2F_Text_Youngster
	callstd 0x02
	end
MauvilleCity_PokemonCenter_2F_Text_Youngster: @ 0x08200EFF
	.string "ここの　コロシアムで\nつうしんたいせん　できるの　しってる?\pじぶんの　せいせき　って\nかべを　みると　わかるから\lまけてばかりだと　はずかしくなっちゃう……{EOS}"
	.byte 0x00
.globl MauvilleCity_Mart_EventScript_Clerk
MauvilleCity_Mart_EventScript_Clerk: @ 0x08200F50
	lock
	faceplayer
	message CommonShop_Text_Welcome
	waitmessage
	pokemart 0x08200F68
	loadword 0x00, CommonShop_Text_ComeAgain
	callstd 0x04
	release
	end
	.byte 0x00, 0x04, 0x00, 0x03, 0x00, 0x16, 0x00, 0x0E, 0x00, 0x12, 0x00, 0x11, 0x00, 0x4D, 0x00, 0x4B
	.byte 0x00, 0x4C, 0x00, 0x49, 0x00, 0x4A, 0x00, 0x4E, 0x00, 0x00, 0x00, 0x6C, 0x02
.globl MauvilleCity_Mart_EventScript_ExpertM
MauvilleCity_Mart_EventScript_ExpertM: @ 0x08200F84
	loadword 0x00, MauvilleCity_Mart_Text_ExpertM
	callstd 0x02
	end
.globl MauvilleCity_Mart_EventScript_Man
MauvilleCity_Mart_EventScript_Man: @ 0x08200F8D
	loadword 0x00, MauvilleCity_Mart_Text_Man
	callstd 0x02
	end
MauvilleCity_Mart_Text_ExpertM: @ 0x08200F96
	.string "ポケモンが　たたかっているとき\nのうりょくを　いちじてきに\lたかめる　どうぐが　あるのじゃ\pわしが　しっているのは\nプラスパワー\lディフェンダー……\pたしか　ほかにも　あったのう……{EOS}"
MauvilleCity_Mart_Text_Man: @ 0x08200FF2
	.string "わざを　くりだすのか\nそれとも　どうぐを　つかうのか……\pトレーナーの　はんだんで\nしょうぶが　きまるのかも　しれないな!{EOS}"
gMapScriptDispatch_RustboroCity_DevonCorp_1F_OnTransition: @ 0x08201030
	@ map script dispatch table
	.byte 0x03
	.4byte RustboroCity_DevonCorp_1F_OnTransition
	.byte 0
RustboroCity_DevonCorp_1F_OnTransition: @ 0x08201036
	checkflag 0x0090
	call_if 0x00, RustboroCity_DevonCorp_1F_EventScript_BlockStairs
	end
RustboroCity_DevonCorp_1F_EventScript_BlockStairs: @ 0x08201040
	setobjectxyperm 0x0002, 0x000E, 0x0002
	setobjectmovementtype 0x0002, 0x08
	return
.globl RustboroCity_DevonCorp_1F_EventScript_Employee
RustboroCity_DevonCorp_1F_EventScript_Employee: @ 0x0820104C
	lock
	faceplayer
	checkflag 0x0090
	goto_if 0x01, RustboroCity_DevonCorp_1F_EventScript_GoodsRecovered
	checkflag 0x008E
	goto_if 0x01, RustboroCity_DevonCorp_1F_EventScript_RobberWasntBright
	loadword 0x00, RustboroCity_DevonCorp_1F_Text_Employee
	callstd 0x04
	release
	end
RustboroCity_DevonCorp_1F_EventScript_RobberWasntBright: @ 0x0820106A
	loadword 0x00, RustboroCity_DevonCorp_1F_Text_RobberWasntBright
	callstd 0x04
	release
	end
RustboroCity_DevonCorp_1F_EventScript_GoodsRecovered: @ 0x08201074
	loadword 0x00, RustboroCity_DevonCorp_1F_Text_GoodsRecovered
	callstd 0x04
	release
	end
.globl RustboroCity_DevonCorp_1F_EventScript_StairGuard
RustboroCity_DevonCorp_1F_EventScript_StairGuard: @ 0x0820107E
	lock
	faceplayer
	checkflag 0x0090
	goto_if 0x01, RustboroCity_DevonCorp_1F_EventScript_AlwaysWelcome
	checkflag 0x008F
	goto_if 0x01, RustboroCity_DevonCorp_1F_EventScript_GotRobbed
	checkflag 0x008E
	goto_if 0x01, RustboroCity_DevonCorp_1F_EventScript_GotRobbed
	loadword 0x00, RustboroCity_DevonCorp_1F_Text_StairGuard
	callstd 0x04
	release
	end
RustboroCity_DevonCorp_1F_EventScript_AlwaysWelcome: @ 0x082010A5
	loadword 0x00, RustboroCity_DevonCorp_1F_Text_AlwaysWelcome
	callstd 0x04
	release
	end
RustboroCity_DevonCorp_1F_EventScript_GotRobbed: @ 0x082010AF
	loadword 0x00, RustboroCity_DevonCorp_1F_Text_GotRobbed
	callstd 0x04
	release
	end
.globl RustboroCity_DevonCorp_1F_EventScript_Greeter
RustboroCity_DevonCorp_1F_EventScript_Greeter: @ 0x082010B9
	lock
	faceplayer
	checkflag 0x0090
	goto_if 0x01, RustboroCity_DevonCorp_1F_EventScript_WelcomeToDevonCorp
	checkflag 0x008F
	goto_if 0x01, RustboroCity_DevonCorp_1F_EventScript_StaffGotRobbed
	checkflag 0x008E
	goto_if 0x01, RustboroCity_DevonCorp_1F_EventScript_StaffGotRobbed
	loadword 0x00, RustboroCity_DevonCorp_1F_Text_Welcome
	callstd 0x04
	release
	end
RustboroCity_DevonCorp_1F_EventScript_WelcomeToDevonCorp: @ 0x082010E0
	loadword 0x00, RustboroCity_DevonCorp_1F_Text_Welcome
	callstd 0x04
	release
	end
RustboroCity_DevonCorp_1F_EventScript_StaffGotRobbed: @ 0x082010EA
	loadword 0x00, RustboroCity_DevonCorp_1F_Text_StaffGotRobbed
	callstd 0x04
	release
	end
.globl RustboroCity_DevonCorp_1F_EventScript_RocksMetalDisplay
RustboroCity_DevonCorp_1F_EventScript_RocksMetalDisplay: @ 0x082010F4
	loadword 0x00, RustboroCity_DevonCorp_1F_Text_RocksMetalDisplay
	callstd 0x03
	end
.globl RustboroCity_DevonCorp_1F_EventScript_ProductsDisplay
RustboroCity_DevonCorp_1F_EventScript_ProductsDisplay: @ 0x082010FD
	loadword 0x00, RustboroCity_DevonCorp_1F_Text_ProductsDisplay
	callstd 0x03
	end
RustboroCity_DevonCorp_1F_Text_Welcome: @ 0x08201106
	.string "いらっしゃいませ!\nデボン　コーポレーション　です!\pみなさまの　せいかつに　やくだつ\nどうぐや　くすりを　おつくりしてます!{EOS}"
RustboroCity_DevonCorp_1F_Text_StaffGotRobbed: @ 0x08201146
	.string "ドジな　けんきゅういんが\nにもつを　とられちゃって……{EOS}"
RustboroCity_DevonCorp_1F_Text_Employee: @ 0x08201162
	.string "おっ!　ランニングシューズ!\pじぶんたちの　かいしゃの　しょうひんを\nじっさいに　つかっている　ひとを　みると\lすごく　うれしくなるよね!{EOS}"
RustboroCity_DevonCorp_1F_Text_RobberWasntBright: @ 0x082011A8
	.string "たしかに　あの　にもつは\nだいじな　もの　だけど\lほかの　ひとが　ぬすんでいっても\lつかえないと　おもうんだよね\pぼくの　すいりでは　あの　どろぼう……\nたんなる　マヌケ　なんじゃないかな?{EOS}"
RustboroCity_DevonCorp_1F_Text_GoodsRecovered: @ 0x08201208
	.string "どうやら　デボンのにもつは\nもどってきた　らしいね{EOS}"
RustboroCity_DevonCorp_1F_Text_StairGuard: @ 0x08201222
	.string "おっと　かんけいしゃ　いがいの　かたは\nここから　さきには　はいれませんよ!{EOS}"
RustboroCity_DevonCorp_1F_Text_GotRobbed: @ 0x08201249
	.string "どろぼうに　にもつを　うばわれるなんて\nなんて　ドジなんだろう……{EOS}"
RustboroCity_DevonCorp_1F_Text_AlwaysWelcome: @ 0x0820126B
	.string "やあ!\nきみなら　いつでも　だいかんげい　だよ!{EOS}"
RustboroCity_DevonCorp_1F_Text_RocksMetalDisplay: @ 0x08201284
	.string "いしや　きんぞくの　サンプルが\nガラスケースの　なかに　ならんでいる!\pパネルに　せつめいが　かいてあるから\nよんでみよう……\p‘デボン　コーポレーションは　もともと\n　やまから　いしを　きりだしたり\p　さてつから　てつざいを　つくるために\n　せつりつ　された　かいしゃ　です’\p‘やがて　デボン　コーポレーションは\n　ざいりょう　だけに　とどまらず\p　さまざまな　こうぎょう　せいひんも\n　つくるように　なったのです’{EOS}"
RustboroCity_DevonCorp_1F_Text_ProductsDisplay: @ 0x08201357
	.string "いろんな　どうぐの　しさくひんが\nガラスケースの　なかに　ならんでいる!\pパネルに　せつめいが　かいてあるから\nよんでみよう……\p‘げんざい　デボン　コーポレーションでは\n　こうぎょう　せいひんの　ほかにも\l　にちようひんや　くすりなど\p　ひとびとの　くらしに　やくだつ　ものを\n　かいはつ　しています’\p‘また　げんざいでは　モンスターボールや\n　ポケナビなどの　トレーナーようひんも\l　てがけるように　なりました’{EOS}"
gMapScriptDispatch_RustboroCity_DevonCorp_2F_OnTransition: @ 0x08201429
	@ map script dispatch table
	.byte 0x03
	.4byte RustboroCity_DevonCorp_2F_OnTransition
	.byte 0
RustboroCity_DevonCorp_2F_OnTransition: @ 0x0820142F
	compare_var_to_value 0x40C4, 0x0001
	call_if 0x01, RustboroCity_DevonCorp_2F_EventScript_SetFossilReady
	end
RustboroCity_DevonCorp_2F_EventScript_SetFossilReady: @ 0x0820143B
	setvar 0x40C4, 0x0002
	return
.globl RustboroCity_DevonCorp_2F_EventScript_TalkToPokemonScientist
RustboroCity_DevonCorp_2F_EventScript_TalkToPokemonScientist: @ 0x08201441
	lock
	faceplayer
	compare_var_to_value 0x40C4, 0x0001
	call_if 0x01, RustboroCity_DevonCorp_2F_EventScript_SetFossilReady
	loadword 0x00, RustboroCity_DevonCorp_2F_Text_TalkToPokemonScientist
	callstd 0x04
	release
	end
.globl RustboroCity_DevonCorp_2F_EventScript_BallScientist
RustboroCity_DevonCorp_2F_EventScript_BallScientist: @ 0x08201458
	lock
	faceplayer
	compare_var_to_value 0x40C4, 0x0001
	call_if 0x01, RustboroCity_DevonCorp_2F_EventScript_SetFossilReady
	checkflag 0x011F
	goto_if 0x01, RustboroCity_DevonCorp_2F_EventScript_DevelopedBalls
	loadword 0x00, RustboroCity_DevonCorp_2F_Text_BallScientist
	callstd 0x04
	release
	end
RustboroCity_DevonCorp_2F_EventScript_DevelopedBalls: @ 0x08201478
	loadword 0x00, RustboroCity_DevonCorp_2F_Text_DevelopedBalls
	callstd 0x04
	release
	end
.globl RustboroCity_DevonCorp_2F_EventScript_PokenavScientist
RustboroCity_DevonCorp_2F_EventScript_PokenavScientist: @ 0x08201482
	lock
	faceplayer
	compare_var_to_value 0x40C4, 0x0001
	call_if 0x01, RustboroCity_DevonCorp_2F_EventScript_SetFossilReady
	checkflag 0x00BC
	goto_if 0x01, RustboroCity_DevonCorp_2F_EventScript_HasPokenav
	loadword 0x00, RustboroCity_DevonCorp_2F_Text_PokenavScientist
	callstd 0x04
	release
	end
RustboroCity_DevonCorp_2F_EventScript_HasPokenav: @ 0x082014A2
	loadword 0x00, RustboroCity_DevonCorp_2F_Text_HasPokenav
	callstd 0x04
	release
	end
.globl RustboroCity_DevonCorp_2F_EventScript_PokemonDreamsScientist
RustboroCity_DevonCorp_2F_EventScript_PokemonDreamsScientist: @ 0x082014AC
	lock
	faceplayer
	compare_var_to_value 0x40C4, 0x0001
	call_if 0x01, RustboroCity_DevonCorp_2F_EventScript_SetFossilReady
	loadword 0x00, RustboroCity_DevonCorp_2F_Text_PokemonDreamsScientist
	callstd 0x04
	release
	end
.globl RustboroCity_DevonCorp_2F_EventScript_FossilScientist
RustboroCity_DevonCorp_2F_EventScript_FossilScientist: @ 0x082014C3
	lock
	faceplayer
	compare_var_to_value 0x40C4, 0x0002
	goto_if 0x01, RustboroCity_DevonCorp_2F_EventScript_FossilMonReady
	compare_var_to_value 0x40C4, 0x0001
	goto_if 0x01, RustboroCity_DevonCorp_2F_EventScript_StillRegenerating
	loadword 0x00, RustboroCity_DevonCorp_2F_Text_FossilScientist
	callstd 0x04
	checkitem 0x011E, 0x0001
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, RustboroCity_DevonCorp_2F_EventScript_NoticeRootFossil
	checkitem 0x011F, 0x0001
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, RustboroCity_DevonCorp_2F_EventScript_NoticeClawFossil
	release
	end
RustboroCity_DevonCorp_2F_EventScript_NoticeRootFossil: @ 0x08201505
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	closemessage
	playse 0x0015
	@ event command: applymovement
	applymovement 0x0005, PetalburgCity_Ext_ExclamationMark
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x0005, PetalburgCity_Ext_Delay48
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, RustboroCity_DevonCorp_2F_Text_AskReviveFossil
	callstd 0x05
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, RustboroCity_DevonCorp_2F_EventScript_DeclineGiveFossil
	checkitem 0x011F, 0x0001
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, RustboroCity_DevonCorp_2F_EventScript_ChooseFossil
	goto RustboroCity_DevonCorp_2F_EventScript_GiveRootFossil
	.byte 0x02
RustboroCity_DevonCorp_2F_EventScript_GiveRootFossil: @ 0x08201546
	bufferitemname 0x00, 0x011E
	loadword 0x00, RustboroCity_DevonCorp_2F_Text_LeaveFossil
	callstd 0x04
	takeitem 0x011E, 0x0001
	setvar 0x40C4, 0x0001
	setvar 0x40C5, 0x0001
	release
	end
RustboroCity_DevonCorp_2F_EventScript_NoticeClawFossil: @ 0x08201563
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	closemessage
	playse 0x0015
	@ event command: applymovement
	applymovement 0x0005, PetalburgCity_Ext_ExclamationMark
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x0005, PetalburgCity_Ext_Delay48
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, RustboroCity_DevonCorp_2F_Text_AskReviveFossil
	callstd 0x05
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, RustboroCity_DevonCorp_2F_EventScript_DeclineGiveFossil
	checkitem 0x011E, 0x0001
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, RustboroCity_DevonCorp_2F_EventScript_ChooseFossil
	goto RustboroCity_DevonCorp_2F_EventScript_GiveClawFossil
	.byte 0x02
RustboroCity_DevonCorp_2F_EventScript_GiveClawFossil: @ 0x082015A4
	bufferitemname 0x00, 0x011F
	loadword 0x00, RustboroCity_DevonCorp_2F_Text_LeaveFossil
	callstd 0x04
	takeitem 0x011F, 0x0001
	setvar 0x40C4, 0x0001
	setvar 0x40C5, 0x0002
	release
	end
RustboroCity_DevonCorp_2F_EventScript_DeclineGiveFossil: @ 0x082015C1
	loadword 0x00, RustboroCity_DevonCorp_2F_Text_DeclineGiveFossil
	callstd 0x04
	release
	end
RustboroCity_DevonCorp_2F_EventScript_StillRegenerating: @ 0x082015CB
	loadword 0x00, RustboroCity_DevonCorp_2F_Text_StillRegenerating
	callstd 0x04
	release
	end
RustboroCity_DevonCorp_2F_EventScript_FossilMonReady: @ 0x082015D5
	compare_var_to_value 0x40C5, 0x0001
	goto_if 0x01, RustboroCity_DevonCorp_2F_EventScript_LileepReady
	compare_var_to_value 0x40C5, 0x0002
	goto_if 0x01, RustboroCity_DevonCorp_2F_EventScript_AnorithReady
	end
RustboroCity_DevonCorp_2F_EventScript_LileepReady: @ 0x082015EC
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	bufferspeciesname 0x01, 0x0184
	loadword 0x00, RustboroCity_DevonCorp_2F_Text_FossilRevived
	callstd 0x04
	goto RustboroCity_DevonCorp_2F_EventScript_ReceiveLileep
	.byte 0x02
RustboroCity_DevonCorp_2F_EventScript_AnorithReady: @ 0x082015FE
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	bufferspeciesname 0x01, 0x0186
	loadword 0x00, RustboroCity_DevonCorp_2F_Text_FossilRevived
	callstd 0x04
	goto RustboroCity_DevonCorp_2F_EventScript_ReceiveAnorith
	.byte 0x02
RustboroCity_DevonCorp_2F_EventScript_ReceiveLileep: @ 0x08201610
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x4001, 0x0184
	givemon 0x0184, 0x14, 0x0000, 0x00000000, 0x00000000, 0x00
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, RustboroCity_DevonCorp_2F_EventScript_ReceiveLileepParty
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, RustboroCity_DevonCorp_2F_EventScript_ReceiveLileepPC
	goto 0x0824423B
	.byte 0x02
RustboroCity_DevonCorp_2F_EventScript_ReceiveLileepParty: @ 0x08201640
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	call RustboroCity_DevonCorp_2F_EventScript_ReceivedLileepFanfare
	loadword 0x00, gText_NicknameThisPokemon
	callstd 0x05
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, RustboroCity_DevonCorp_2F_EventScript_FinishReceivingLileep
	call 0x082441B5
	call 0x08243460
	goto RustboroCity_DevonCorp_2F_EventScript_FinishReceivingLileep
	.byte 0x02
RustboroCity_DevonCorp_2F_EventScript_ReceiveLileepPC: @ 0x08201668
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	call RustboroCity_DevonCorp_2F_EventScript_ReceivedLileepFanfare
	loadword 0x00, gText_NicknameThisPokemon
	callstd 0x05
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, RustboroCity_DevonCorp_2F_EventScript_TransferLileepToPC
	call 0x082441C1
	goto RustboroCity_DevonCorp_2F_EventScript_TransferLileepToPC
	.byte 0x02
RustboroCity_DevonCorp_2F_EventScript_TransferLileepToPC: @ 0x0820168B
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	call 0x082441CA
	goto RustboroCity_DevonCorp_2F_EventScript_FinishReceivingLileep
	.byte 0x02
RustboroCity_DevonCorp_2F_EventScript_ReceivedLileepFanfare: @ 0x08201696
	bufferspeciesname 0x01, 0x0184
	playfanfare 0x0172
	message RustboroCity_DevonCorp_2F_Text_ReceivedRevivedPokemon
	waitmessage
	waitfanfare
	bufferspeciesname 0x00, 0x0184
	return
RustboroCity_DevonCorp_2F_EventScript_FinishReceivingLileep: @ 0x082016A9
	setvar 0x40C4, 0x0000
	setflag 0x010B
	release
	end
RustboroCity_DevonCorp_2F_EventScript_ReceiveAnorith: @ 0x082016B3
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x4001, 0x0186
	givemon 0x0186, 0x14, 0x0000, 0x00000000, 0x00000000, 0x00
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, RustboroCity_DevonCorp_2F_EventScript_ReceiveAnorithParty
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, RustboroCity_DevonCorp_2F_EventScript_ReceiveAnorithPC
	goto 0x0824423B
	.byte 0x02
RustboroCity_DevonCorp_2F_EventScript_ReceiveAnorithParty: @ 0x082016E3
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	call RustboroCity_DevonCorp_2F_EventScript_ReceivedAnorithFanfare
	loadword 0x00, gText_NicknameThisPokemon
	callstd 0x05
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, RustboroCity_DevonCorp_2F_EventScript_FinishReceivingAnorith
	call 0x082441B5
	call 0x08243460
	goto RustboroCity_DevonCorp_2F_EventScript_FinishReceivingAnorith
	.byte 0x02
RustboroCity_DevonCorp_2F_EventScript_ReceiveAnorithPC: @ 0x0820170B
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	call RustboroCity_DevonCorp_2F_EventScript_ReceivedAnorithFanfare
	loadword 0x00, gText_NicknameThisPokemon
	callstd 0x05
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, RustboroCity_DevonCorp_2F_EventScript_TransferAnorithToPC
	call 0x082441C1
	goto RustboroCity_DevonCorp_2F_EventScript_TransferAnorithToPC
	.byte 0x02
RustboroCity_DevonCorp_2F_EventScript_TransferAnorithToPC: @ 0x0820172E
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	call 0x082441CA
	goto RustboroCity_DevonCorp_2F_EventScript_FinishReceivingAnorith
	.byte 0x02
RustboroCity_DevonCorp_2F_EventScript_ReceivedAnorithFanfare: @ 0x08201739
	bufferspeciesname 0x01, 0x0186
	playfanfare 0x0172
	message RustboroCity_DevonCorp_2F_Text_ReceivedRevivedPokemon
	waitmessage
	waitfanfare
	bufferspeciesname 0x00, 0x0186
	return
RustboroCity_DevonCorp_2F_EventScript_FinishReceivingAnorith: @ 0x0820174C
	setvar 0x40C4, 0x0000
	setflag 0x010B
	release
	end
RustboroCity_DevonCorp_2F_EventScript_ChooseFossil: @ 0x08201756
	message RustboroCity_DevonCorp_2F_Text_ChooseFossil
	waitmessage
	multichoice 0x11, 0x06, 0x5D, 0x00
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, RustboroCity_DevonCorp_2F_EventScript_ChooseClawFossil
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, RustboroCity_DevonCorp_2F_EventScript_ChooseRootFossil
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, RustboroCity_DevonCorp_2F_EventScript_CancelFossilSelect
	compare_var_to_value 0x8000, 0x007F
	goto_if 0x01, RustboroCity_DevonCorp_2F_EventScript_CancelFossilSelect
	end
RustboroCity_DevonCorp_2F_EventScript_ChooseClawFossil: @ 0x08201793
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	goto RustboroCity_DevonCorp_2F_EventScript_GiveClawFossil
	.byte 0x02
RustboroCity_DevonCorp_2F_EventScript_ChooseRootFossil: @ 0x08201799
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	goto RustboroCity_DevonCorp_2F_EventScript_GiveRootFossil
	.byte 0x02
RustboroCity_DevonCorp_2F_EventScript_CancelFossilSelect: @ 0x0820179F
	release
	end
.globl RustboroCity_DevonCorp_2F_EventScript_MatchCallScientist
RustboroCity_DevonCorp_2F_EventScript_MatchCallScientist: @ 0x082017A1
	lock
	faceplayer
	compare_var_to_value 0x40C4, 0x0001
	call_if 0x01, RustboroCity_DevonCorp_2F_EventScript_SetFossilReady
	compare_var_to_value 0x405A, 0x0006
	goto_if 0x04, RustboroCity_DevonCorp_2F_EventScript_WorkOnNext
	loadword 0x00, RustboroCity_DevonCorp_2F_Text_MatchCallScientist
	callstd 0x04
	release
	end
RustboroCity_DevonCorp_2F_EventScript_WorkOnNext: @ 0x082017C3
	loadword 0x00, RustboroCity_DevonCorp_2F_Text_WorkOnNext
	callstd 0x04
	release
	end
RustboroCity_DevonCorp_2F_Text_TalkToPokemonScientist: @ 0x082017CD
	.string "いま　ポケモンと　はなせる　どうぐを\nかいはつ　しているのですが……\pなかなか　うまく　いかないね{EOS}"
RustboroCity_DevonCorp_2F_Text_BallScientist: @ 0x082017FF
	.string "いま　しんがたの　モンスターボールを\nかいはつ　しているのですが……\pなかなか　うまく　いかないね{EOS}"
RustboroCity_DevonCorp_2F_Text_DevelopedBalls: @ 0x08201831
	.string "しんがたの　モンスターボールが\nついに　かんせい　したのです!\pリピートボールを　つかうと\nいちど　つかまえた　ポケモンが\lつかまえやすく　なります!\pタイマーボールは　ポケモンとの\nたたかいが　ながびけば　ながびくほど\lつかまえやすく　なります!\pどちらも　わがしゃの　じしんさく\nぜひ　つかって　ください!{EOS}"
RustboroCity_DevonCorp_2F_Text_PokenavScientist: @ 0x082018CD
	.string "ポケナビを　つくったのは　わたし!\pいやー　あんな　すごいモノを　つくれると\nかいはつしゃ　みょうりに　つきますね!{EOS}"
RustboroCity_DevonCorp_2F_Text_HasPokenav: @ 0x08201908
	.string "おお!　それは　ポケナビ!\pポケモンの　きもちを　しりたい\nという　しゃちょうの　アイデアを\lじつげん　したのです!\pくわしい　せつめいを　しましょうか?\p……　いやいや\nそのうちに　わかるでしょう!\lどんどん　ポケナビを　つかってくださいね!{EOS}"
RustboroCity_DevonCorp_2F_Text_PokemonDreamsScientist: @ 0x08201983
	.string "いま　ポケモンが　みている\nゆめを　うつしだす　どうぐを\lかいはつ　しているのですが……\pなかなか　うまく　いかないね{EOS}"
RustboroCity_DevonCorp_2F_Text_FossilScientist: @ 0x082019BF
	.string "いま　ポケモンの　かせきを\nさいせい　する　そうちを\lかいはつ　していたのですが……\pなかなか　うまく　いきましたよ!{EOS}"
RustboroCity_DevonCorp_2F_Text_AskReviveFossil: @ 0x082019FB
	.string "きみの　もっている　それは\nポケモンの　かせき!?\pよければ　わたしが　つくった\nカセキ　さいせい　マシンで\lいきかえらせて　みましょうか?{EOS}"
RustboroCity_DevonCorp_2F_Text_DeclineGiveFossil: @ 0x08201A42
	.string "あー　そうですか\pデボンの　ぎじゅつは　すごいのにな……{EOS}"
RustboroCity_DevonCorp_2F_Text_ChooseFossil: @ 0x08201A5F
	.string "なんとまあ!\nかせきを　ふたつも　もってるんですか!\pでも　わたしの　マシンでは\nひとつづつ　しか　さいせい　できません\pどちらの　かせきを　かして　くれますか?{EOS}"
RustboroCity_DevonCorp_2F_Text_LeaveFossil: @ 0x08201AB1
	.string "わかりました!\nでは　さっそく……\p{PLAYER}は　デボンの　けんきゅういんに\n{STR_VAR_1}を　あずけた!{EOS}"
RustboroCity_DevonCorp_2F_Text_StillRegenerating: @ 0x08201ADF
	.string "わたしが　つくった\nカセキ　さいせい　マシンは　すごいのですが\lじかんが　かかるのが　けってん……\pすこし　そこらへんを\nけんがく　なされては　いかがですか?{EOS}"
RustboroCity_DevonCorp_2F_Text_FossilRevived: @ 0x08201B2F
	.string "おまたせ　しました!\nカセキが　いきかえり　ましたよ!\pカセキは　おおむかしの　ポケモン\n{STR_VAR_2}　でしたよ!{EOS}"
RustboroCity_DevonCorp_2F_Text_ReceivedRevivedPokemon: @ 0x08201B65
	.string "{PLAYER}は　デボンの　けんきゅういんから\n{STR_VAR_2}を　うけとった!{EOS}"
RustboroCity_DevonCorp_2F_Text_PartyFullForRevivedPokemon: @ 0x08201B83
	.string "あー　ポケモン　いっぱいで\nもてないですね{EOS}"
RustboroCity_DevonCorp_2F_Text_MatchCallScientist: @ 0x08201B99
	.string "いま　ポケナビに　ついかする　きのうを\nかいはつ　しているのですが……\pなかなか　うまく　いかないね{EOS}"
RustboroCity_DevonCorp_2F_Text_WorkOnNext: @ 0x08201BCC
	.string "さーて　つぎは　どんな　そうちを\nかいはつ　しようかな……\pうちの　かいしゃは　ひらめいた　アイデアを\nどんどん　じつげん　させて　くれるから\lけんきゅうしゃ　みょうりに　つきますよ!{EOS}"
gMapScriptDispatch_RustboroCity_DevonCorp_3F_OnTransition_OnWarpIntoMap_OnFrame: @ 0x08201C29
	@ map script dispatch table
	.byte 0x03
	.4byte RustboroCity_DevonCorp_3F_OnTransition
	.byte 0x04
	.4byte gMapScriptConditionTable_RustboroCity_DevonCorp_3F_OnWarpIntoMap
	.byte 0x02
	.4byte gMapScriptConditionTable_RustboroCity_DevonCorp_3F_OnFrame
	.byte 0
RustboroCity_DevonCorp_3F_OnTransition: @ 0x08201C39
	compare_var_to_value 0x408F, 0x0000
	call_if 0x01, RustboroCity_DevonCorp_3F_EventScript_SetEmployeePos
	end
RustboroCity_DevonCorp_3F_EventScript_SetEmployeePos: @ 0x08201C45
	setobjectxyperm 0x0002, 0x0003, 0x0002
	setobjectmovementtype 0x0002, 0x09
	return
gMapScriptConditionTable_RustboroCity_DevonCorp_3F_OnWarpIntoMap: @ 0x08201C51
	@ conditional map script table
	.2byte 0x408F, 0x0000
	.4byte RustboroCity_DevonCorp_3F_EventScript_PlayerFaceEast
	.2byte 0
RustboroCity_DevonCorp_3F_EventScript_PlayerFaceEast: @ 0x08201C5B
	turnobject 0x00FF, 0x04
	end
gMapScriptConditionTable_RustboroCity_DevonCorp_3F_OnFrame: @ 0x08201C60
	@ conditional map script table
	.2byte 0x408F, 0x0000
	.4byte RustboroCity_DevonCorp_3F_EventScript_MeetPresident
	.2byte 0
RustboroCity_DevonCorp_3F_EventScript_MeetPresident: @ 0x08201C6A
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	loadword 0x00, RustboroCity_DevonCorp_3F_Text_EmployeeEscortToPresident
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x0002, RustboroCity_DevonCorp_3F_Movement_EmployeeWalkOffscreen
	@ event command: waitmovement
	waitmovement 0x0000
	delay 0x0050
	@ event command: applymovement
	applymovement 0x0002, RustboroCity_DevonCorp_3F_Movement_EmployeeReturnToPlayer
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, RustboroCity_DevonCorp_3F_Text_EmployeePresidentWantsToTalk
	callstd 0x04
	closemessage
	playbgm 0x01A4, 0x00
	@ event command: applymovement
	applymovement 0x0002, RustboroCity_DevonCorp_3F_Movement_LeadPlayerToPresident
	@ event command: applymovement
	applymovement 0x00FF, RustboroCity_DevonCorp_3F_Movement_PlayerFollowToPresident
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, RustboroCity_DevonCorp_3F_Text_EmployeeThisWay
	callstd 0x04
	closemessage
	fadedefaultbgm
	@ event command: applymovement
	applymovement 0x0002, RustboroCity_DevonCorp_3F_Movement_EmployeeFaceDesk
	@ event command: applymovement
	applymovement 0x00FF, RustboroCity_DevonCorp_3F_Movement_PlayerApproachDesk
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, RustboroCity_DevonCorp_3F_Text_PresidentAskDelivery
	callstd 0x04
	setorcopyvar 0x8000, 0x0112
	setorcopyvar 0x8001, 0x0001
	callstd 0x00
	loadword 0x00, RustboroCity_DevonCorp_3F_Text_PresidentGivePokenav
	callstd 0x04
	playfanfare 0x0172
	message RustboroCity_DevonCorp_3F_Text_ReceivedPokenav
	waitfanfare
	setflag 0x0862
	setflag 0x00BC
	setflag 0x03E7
	loadword 0x00, RustboroCity_DevonCorp_3F_Text_PresidentExplainPokenav
	callstd 0x04
	closemessage
	call 0x0824310F
	loadword 0x00, RustboroCity_DevonCorp_3F_Text_PresidentSafeJourney
	callstd 0x04
	setflag 0x037E
	clearflag 0x0327
	clearflag 0x03D7
	clearflag 0x02E3
	clearflag 0x0371
	setvar 0x4096, 0x0001
	clearflag 0x032E
	setvar 0x408F, 0x0001
	setvar 0x405A, 0x0006
	releaseall
	end
	.byte 0x09, 0x09, 0x09, 0x27, 0xFE
RustboroCity_DevonCorp_3F_Movement_LeadPlayerToPresident: @ 0x08201D30
	@ object movement sequence
	walk_right
	walk_right
	walk_right
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_in_place_fastest_left
	step_end
RustboroCity_DevonCorp_3F_Movement_EmployeeFaceDesk: @ 0x08201D3F
	@ object movement sequence
	delay_16
	walk_in_place_fastest_down
	step_end
RustboroCity_DevonCorp_3F_Movement_EmployeeWalkOffscreen: @ 0x08201D42
	@ object movement sequence
	walk_right
	walk_right
	walk_right
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	step_end
RustboroCity_DevonCorp_3F_Movement_EmployeeReturnToPlayer: @ 0x08201D4B
	@ object movement sequence
	walk_left
	walk_left
	walk_left
	walk_left
	walk_up
	walk_left
	walk_left
	walk_left
	step_end
RustboroCity_DevonCorp_3F_Movement_PlayerFollowToPresident: @ 0x08201D54
	@ object movement sequence
	walk_right
	walk_right
	walk_right
	walk_right
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end
RustboroCity_DevonCorp_3F_Movement_PlayerApproachDesk: @ 0x08201D62
	@ object movement sequence
	delay_16
	delay_16
	walk_down
	walk_down
	walk_in_place_fastest_right
	step_end
.globl RustboroCity_DevonCorp_3F_EventScript_MrStone
RustboroCity_DevonCorp_3F_EventScript_MrStone: @ 0x08201D68
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lock
	faceplayer
	checkflag 0x0110
	goto_if 0x01, RustboroCity_DevonCorp_3F_EventScript_MrStoneAfterFavor
	checkflag 0x00BD
	goto_if 0x01, RustboroCity_DevonCorp_3F_EventScript_GiveExpShare
	loadword 0x00, RustboroCity_DevonCorp_3F_Text_MrStone
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x800F, PetalburgCity_Ext_FaceOriginalDirection
	@ event command: waitmovement
	waitmovement 0x0000
	release
	end
RustboroCity_DevonCorp_3F_EventScript_GiveExpShare: @ 0x08201D91
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, RustboroCity_DevonCorp_3F_Text_PresidentThanksForLetter
	callstd 0x04
	setorcopyvar 0x8000, 0x00B6
	setorcopyvar 0x8001, 0x0001
	callstd 0x00
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, 0x082430E0
	setflag 0x0110
	loadword 0x00, RustboroCity_DevonCorp_3F_Text_PresidentExplainExpShare
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x800F, PetalburgCity_Ext_FaceOriginalDirection
	@ event command: waitmovement
	waitmovement 0x0000
	release
	end
RustboroCity_DevonCorp_3F_EventScript_MrStoneAfterFavor: @ 0x08201DC8
	loadword 0x00, RustboroCity_DevonCorp_3F_Text_MrStoneAfterFavor
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x800F, PetalburgCity_Ext_FaceOriginalDirection
	@ event command: waitmovement
	waitmovement 0x0000
	release
	end
.globl RustboroCity_DevonCorp_3F_EventScript_Employee
RustboroCity_DevonCorp_3F_EventScript_Employee: @ 0x08201DDD
	lock
	faceplayer
	checkflag 0x0100
	goto_if 0x01, RustboroCity_DevonCorp_3F_EventScript_EmployeeBalls
	loadword 0x00, RustboroCity_DevonCorp_3F_Text_Employee
	callstd 0x04
	release
	end
RustboroCity_DevonCorp_3F_EventScript_EmployeeBalls: @ 0x08201DF2
	loadword 0x00, RustboroCity_DevonCorp_3F_Text_EmployeeBalls
	callstd 0x04
	release
	end
.globl RustboroCity_DevonCorp_3F_EventScript_RareRocksDisplay
RustboroCity_DevonCorp_3F_EventScript_RareRocksDisplay: @ 0x08201DFC
	loadword 0x00, RustboroCity_DevonCorp_3F_Text_RareRocksDisplay
	callstd 0x03
	end
RustboroCity_DevonCorp_3F_Text_PresidentAskDelivery: @ 0x08201E05
	.string "わしが　デボン　コーポレーション\nしゃちょうの　ツワブキ　だ!\pきみの　ことは　さっき　きいたよ!\pなんでも　うちの　けんきゅういんを\n2ども　たすけてくれた　とか\p……で　そんな　すごい　きみに\nたのみごとを　したいのだ!\pきみは　にもつを　とどけに\nカイナの　ぞうせんじょに　いくんだろう?\pその　とちゅうに\nムロタウンにも　よって　ほしいのだよ!\pいやー　ムロタウンに\nダイゴという　おとこが　いるはずでね\lちょいと　てがみを　とどけてほしいのだ!{EOS}"
RustboroCity_DevonCorp_3F_Text_PresidentGivePokenav: @ 0x08201EE9
	.string "ツワブキ“もちろん　わしは\nすごーい　しゃちょうで　あるからな!\pただで　おねがいすると　いうような\nケチな　まねは　しないのだ!\pきみに　こいつを　プレゼントしよう!{EOS}"
RustboroCity_DevonCorp_3F_Text_ReceivedPokenav: @ 0x08201F3E
	.string "{PLAYER}は\nポケナビを　てにいれた!{EOS}"
RustboroCity_DevonCorp_3F_Text_PresidentExplainPokenav: @ 0x08201F4F
	.string "ツワブキ“そいつは……\pポケモン　ナビゲーター!\nりゃくして　ポケナビ　といってな\pぼうけんを　する　トレーナーの\nひつじゅひん　なのだよ!\pそいつで　ホウエンマップを　みれば\nムロや　カイナの　ばしょ　だって\lばっちり　わかると　いうものだ!\p……さいきんは　アクアだの　マグマだの\nといった　あやしげな　れんちゅうが\lあちこちで　わるさを　してるらしい\pまずは　ひとやすみ　していきなさい!{EOS}"
RustboroCity_DevonCorp_3F_Text_PresidentSafeJourney: @ 0x08202015
	.string "ツワブキ“それでは　{PLAYER}{KUN}\nじゅうぶん　きをつけて　いくのだよ!{EOS}"
RustboroCity_DevonCorp_3F_Text_MrStone: @ 0x08202037
	.string "ツワブキ“よろしく　たのむよ!{EOS}"
RustboroCity_DevonCorp_3F_Text_PresidentThanksForLetter: @ 0x08202047
	.string "ツワブキ“てがみを　とどけて　くれたんだね\nいやいや　ありがとう!\pこいつは　おれい　だよ\nトレーナーの　きみに　やくだつ　はずだ!{EOS}"
RustboroCity_DevonCorp_3F_Text_PresidentExplainExpShare: @ 0x0820208A
	.string "ツワブキ“がくしゅうそうちを　もたせた\nポケモンは　しょうぶを　しなくても\lけいけんちを　わけて　もらえる!\pよわい　ポケモンを　そだてるのに\nなかなか　べんりな　どうぐ　なのだよ!{EOS}"
RustboroCity_DevonCorp_3F_Text_MrStoneAfterFavor: @ 0x082020E6
	.string "ツワブキ“わたしは　わかいころ　から\nしごと　ばかり　だったから\lいまいち　わからんのだが……\pわかものは　やはり　トレーナーとして\nポケモンリーグを　めざす　もの　なのかね{EOS}"
RustboroCity_DevonCorp_3F_Text_EmployeeEscortToPresident: @ 0x0820213E
	.string "ここが　デボン　コーポレーション　3かい\nしゃちょうの　おへや　なのよね!\pいやー!　きみには\nかんしゃ　かんげき　あめ　あられ　なのです\pところで……　きみが\nとりもどしてくれた　にもつ\pそいつを　カイナシティの　ぞうせんじょ\nつまり　ふねの　こうじょうへ\lとどけて　ほしいのです!\pまた　おかしな　やつらに\nうばわれては　たまりません　からね\pえへへ……\nよろしく　おねがい　しますよ\pちょっと　まっていて　くださいね{EOS}"
RustboroCity_DevonCorp_3F_Text_EmployeePresidentWantsToTalk: @ 0x08202212
	.string "しゃちょうが　ぜひ\nおはなし　したいそうです\pわたしに　ついて　きてください{EOS}"
RustboroCity_DevonCorp_3F_Text_EmployeeThisWay: @ 0x08202239
	.string "ささ　どうぞ!{EOS}"
RustboroCity_DevonCorp_3F_Text_Employee: @ 0x08202241
	.string "カイナの　ぞうせんじょ　には\nクスノキさん　という　ひとが　いるから\lかれを　たずねていくと　いいですよ!{EOS}"
RustboroCity_DevonCorp_3F_Text_EmployeeBalls: @ 0x08202277
	.string "デボンの　しんせいひん\nリピートボールと　タイマーボール\lトレーナーに　だいにんき　なのよね!{EOS}"
RustboroCity_DevonCorp_3F_Text_RareRocksDisplay: @ 0x082022A7
	.string "しゃちょうの　あつめた\nめずらしい　いしが　かざってある!{EOS}"
	.byte 0x00
.globl RustboroCity_Gym_EventScript_Roxanne
RustboroCity_Gym_EventScript_Roxanne: @ 0x082022C6
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_CONTINUE_SCRIPT_NO_MUSIC, 0x0109, 0x0000, RustboroCity_Gym_Text_RoxanneIntro, RustboroCity_Gym_Text_RoxanneDefeat, RustboroCity_Gym_EventScript_RoxanneDefeated
	specialvar 0x800D, ShouldTryRematchBattle
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, RustboroCity_Gym_EventScript_RoxanneRematch
	checkflag 0x00A5
	goto_if 0x00, RustboroCity_Gym_EventScript_GiveRockTomb
	loadword 0x00, RustboroCity_Gym_Text_RoxannePostBattle
	callstd 0x04
	release
	end
RustboroCity_Gym_EventScript_RoxanneDefeated: @ 0x082022FB
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	message RustboroCity_Gym_Text_ReceivedStoneBadge
	waitmessage
	call 0x0824310A
	loadword 0x00, RustboroCity_Gym_Text_StoneBadgeInfoTakeThis
	callstd 0x04
	setflag 0x04F0
	setflag 0x0867
	setvar 0x405A, 0x0001
	addvar 0x4085, 0x0001
	setvar 0x8008, 0x0001
	call 0x08242FCF
	compare_var_to_value 0x4085, 0x0006
	call_if 0x01, 0x08242F10
	goto RustboroCity_Gym_EventScript_GiveRockTomb
	.byte 0x02
RustboroCity_Gym_EventScript_GiveRockTomb: @ 0x08202339
	setorcopyvar 0x8000, 0x0147
	setorcopyvar 0x8001, 0x0001
	callstd 0x00
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, 0x082430E0
	setflag 0x00A5
	loadword 0x00, RustboroCity_Gym_Text_ExplainRockTomb
	callstd 0x04
	release
	end
RustboroCity_Gym_EventScript_RoxanneRematch: @ 0x0820235D
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_REMATCH_DOUBLE, 0x0109, 0x0000, RustboroCity_Gym_Text_RoxannePreRematch, RustboroCity_Gym_Text_RoxanneRematchDefeat, RustboroCity_Gym_Text_RoxanneRematchNeedTwoMons
	loadword 0x00, RustboroCity_Gym_Text_RoxannePostRematch
	callstd 0x06
	end
.globl RustboroCity_Gym_EventScript_Josh
RustboroCity_Gym_EventScript_Josh: @ 0x08202378
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_SINGLE, 0x0140, 0x0000, RustboroCity_Gym_Text_JoshIntro, RustboroCity_Gym_Text_JoshDefeat
	loadword 0x00, RustboroCity_Gym_Text_JoshPostBattle
	callstd 0x06
	end
.globl RustboroCity_Gym_EventScript_Tommy
RustboroCity_Gym_EventScript_Tommy: @ 0x0820238F
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_SINGLE, 0x0141, 0x0000, RustboroCity_Gym_Text_TommyIntro, RustboroCity_Gym_Text_TommyDefeat
	loadword 0x00, RustboroCity_Gym_Text_TommyPostBattle
	callstd 0x06
	end
.globl RustboroCity_Gym_EventScript_Marc
RustboroCity_Gym_EventScript_Marc: @ 0x082023A6
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_SINGLE, 0x023B, 0x0000, RustboroCity_Gym_Text_MarcIntro, RustboroCity_Gym_Text_MarcDefeat
	loadword 0x00, RustboroCity_Gym_Text_MarcPostBattle
	callstd 0x06
	end
.globl RustboroCity_Gym_EventScript_GymGuide
RustboroCity_Gym_EventScript_GymGuide: @ 0x082023BD
	lock
	faceplayer
	checkflag 0x04F0
	goto_if 0x01, RustboroCity_Gym_EventScript_GymGuidePostVictory
	loadword 0x00, RustboroCity_Gym_Text_GymGuideAdvice
	callstd 0x04
	release
	end
RustboroCity_Gym_EventScript_GymGuidePostVictory: @ 0x082023D2
	loadword 0x00, RustboroCity_Gym_Text_GymGuidePostVictory
	callstd 0x04
	release
	end
.globl RustboroCity_Gym_EventScript_LeftGymStatue
RustboroCity_Gym_EventScript_LeftGymStatue: @ 0x082023DC
	lockall
	checkflag 0x0867
	goto_if 0x01, RustboroCity_Gym_EventScript_GymStatueCertified
	goto RustboroCity_Gym_EventScript_GymStatue
	.byte 0x02
.globl RustboroCity_Gym_EventScript_RightGymStatue
RustboroCity_Gym_EventScript_RightGymStatue: @ 0x082023EC
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	checkflag 0x0867
	goto_if 0x01, RustboroCity_Gym_EventScript_GymStatueCertified
	goto RustboroCity_Gym_EventScript_GymStatue
	.byte 0x02
RustboroCity_Gym_EventScript_GymStatueCertified: @ 0x082023FC
	loadword 0x00, RustboroCity_Gym_Text_GymStatueCertified
	callstd 0x04
	releaseall
	end
RustboroCity_Gym_EventScript_GymStatue: @ 0x08202406
	loadword 0x00, RustboroCity_Gym_Text_GymStatue
	callstd 0x04
	releaseall
	end
