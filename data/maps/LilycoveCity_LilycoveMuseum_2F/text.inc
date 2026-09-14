	@ data/maps/LilycoveCity_LilycoveMuseum_2F/scripts.inc:221 LilycoveCity_LilycoveMuseum_2F_Text_ThisIsExhibitHall
	.globl LilycoveCity_LilycoveMuseum_2F_Text_ThisIsExhibitHall
LilycoveCity_LilycoveMuseum_2F_Text_ThisIsExhibitHall: @ 0x08206497
	.string "ここは とくべつ てんじしつ です{EOS}"
	.if (. - LilycoveCity_LilycoveMuseum_2F_Text_ThisIsExhibitHall) > 0x12
	.error "LilycoveCity_LilycoveMuseum_2F_Text_ThisIsExhibitHall may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_LilycoveMuseum_2F_Text_ThisIsExhibitHall) < 0x12
	.space 0x12 - (. - LilycoveCity_LilycoveMuseum_2F_Text_ThisIsExhibitHall)
	.endif
	@ data/maps/LilycoveCity_LilycoveMuseum_2F/scripts.inc:224 LilycoveCity_LilycoveMuseum_2F_Text_ExplainExhibitHall
	.globl LilycoveCity_LilycoveMuseum_2F_Text_ExplainExhibitHall
LilycoveCity_LilycoveMuseum_2F_Text_ExplainExhibitHall: @ 0x082064A9
	.string "ごらんの とおり まだ\nえが かざられて おりません\pここには 1かいに あるような\nいわゆる めいが といった ものとは\lちがう えを かざりたいの ですよ!\pふるい めいが ばかりが\nげいじゅつ なのでは ありません!\pこの てんじしつ には……\pいまにも ポケモンが とびだして きそうな\nモダンで いきいきとした さくひんを\lかざって みたいのです!{EOS}"
	.if (. - LilycoveCity_LilycoveMuseum_2F_Text_ExplainExhibitHall) > 0xb4
	.error "LilycoveCity_LilycoveMuseum_2F_Text_ExplainExhibitHall may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_LilycoveMuseum_2F_Text_ExplainExhibitHall) < 0xb4
	.space 0xb4 - (. - LilycoveCity_LilycoveMuseum_2F_Text_ExplainExhibitHall)
	.endif
	@ data/maps/LilycoveCity_LilycoveMuseum_2F/scripts.inc:227 LilycoveCity_LilycoveMuseum_2F_Text_PleaseObtainPaintingsForExhibit
	.globl LilycoveCity_LilycoveMuseum_2F_Text_PleaseObtainPaintingsForExhibit
LilycoveCity_LilycoveMuseum_2F_Text_PleaseObtainPaintingsForExhibit: @ 0x0820655D
	.string "つい ながながと しつれい しました\pあなたは まだ おわかいし\nたびを なさって いる ようだから\pいきいきとした ポケモンや\nそれを えがいた すてきな さくひんに\lであわれる かも しれません!\pもし そんな さくひんに であったら\nそのえを ここに かざれる ように\lあなたから おねがい して くださると\lたいへん うれしいです{EOS}"
	.if (. - LilycoveCity_LilycoveMuseum_2F_Text_PleaseObtainPaintingsForExhibit) > 0xaa
	.error "LilycoveCity_LilycoveMuseum_2F_Text_PleaseObtainPaintingsForExhibit may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_LilycoveMuseum_2F_Text_PleaseObtainPaintingsForExhibit) < 0xaa
	.space 0xaa - (. - LilycoveCity_LilycoveMuseum_2F_Text_PleaseObtainPaintingsForExhibit)
	.endif
	@ data/maps/LilycoveCity_LilycoveMuseum_2F/scripts.inc:230 LilycoveCity_LilycoveMuseum_2F_Text_WishToFillExhibit
	.globl LilycoveCity_LilycoveMuseum_2F_Text_WishToFillExhibit
LilycoveCity_LilycoveMuseum_2F_Text_WishToFillExhibit: @ 0x08206607
	.string "この てんじしつ には\nげんだいの いきいき とした ポケモンの\lえを かざりたい ものです{EOS}"
	.if (. - LilycoveCity_LilycoveMuseum_2F_Text_WishToFillExhibit) > 0x2f
	.error "LilycoveCity_LilycoveMuseum_2F_Text_WishToFillExhibit may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_LilycoveMuseum_2F_Text_WishToFillExhibit) < 0x2f
	.space 0x2f - (. - LilycoveCity_LilycoveMuseum_2F_Text_WishToFillExhibit)
	.endif
	@ data/maps/LilycoveCity_LilycoveMuseum_2F/scripts.inc:233 LilycoveCity_LilycoveMuseum_2F_Text_ThanksAddedNewPainting
	.globl LilycoveCity_LilycoveMuseum_2F_Text_ThanksAddedNewPainting
LilycoveCity_LilycoveMuseum_2F_Text_ThanksAddedNewPainting: @ 0x08206636
	.string "おかげさまで えを\nかざる ことが できましたよ!\pあなたの ポケモン なんですって ね!\nほんとうに すばらしい です!\pどうも ありがとう……!{EOS}"
	.if (. - LilycoveCity_LilycoveMuseum_2F_Text_ThanksAddedNewPainting) > 0x4b
	.error "LilycoveCity_LilycoveMuseum_2F_Text_ThanksAddedNewPainting may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_LilycoveMuseum_2F_Text_ThanksAddedNewPainting) < 0x4b
	.space 0x4b - (. - LilycoveCity_LilycoveMuseum_2F_Text_ThanksAddedNewPainting)
	.endif
	@ data/maps/LilycoveCity_LilycoveMuseum_2F/scripts.inc:236 LilycoveCity_LilycoveMuseum_2F_Text_ItsYouPlayer
	.globl LilycoveCity_LilycoveMuseum_2F_Text_ItsYouPlayer
LilycoveCity_LilycoveMuseum_2F_Text_ItsYouPlayer: @ 0x08206681
	.string "あ あなた! {PLAYER}さん!{EOS}"
	.if (. - LilycoveCity_LilycoveMuseum_2F_Text_ItsYouPlayer) > 0xd
	.error "LilycoveCity_LilycoveMuseum_2F_Text_ItsYouPlayer may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_LilycoveMuseum_2F_Text_ItsYouPlayer) < 0xd
	.space 0xd - (. - LilycoveCity_LilycoveMuseum_2F_Text_ItsYouPlayer)
	.endif
	@ data/maps/LilycoveCity_LilycoveMuseum_2F/scripts.inc:239 LilycoveCity_LilycoveMuseum_2F_Text_PaintingsAttractedMoreGuests
	.globl LilycoveCity_LilycoveMuseum_2F_Text_PaintingsAttractedMoreGuests
LilycoveCity_LilycoveMuseum_2F_Text_PaintingsAttractedMoreGuests: @ 0x0820668E
	.string "どうです みて ください!\nこの すばらしい さくひん たちを!\pどれも おたがいに\nひけをとらない すばらしさ!\pこの えの おかげで びじゅつかんに\nこられる かたも ふえたんです!\pほんとうに ありがとう {PLAYER}さん!\nわたしの ゆめが かないました!{EOS}"
	.if (. - LilycoveCity_LilycoveMuseum_2F_Text_PaintingsAttractedMoreGuests) > 0x81
	.error "LilycoveCity_LilycoveMuseum_2F_Text_PaintingsAttractedMoreGuests may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_LilycoveMuseum_2F_Text_PaintingsAttractedMoreGuests) < 0x81
	.space 0x81 - (. - LilycoveCity_LilycoveMuseum_2F_Text_PaintingsAttractedMoreGuests)
	.endif
	@ data/maps/LilycoveCity_LilycoveMuseum_2F/scripts.inc:242 LilycoveCity_LilycoveMuseum_2F_Text_TokenOfGratitude
	.globl LilycoveCity_LilycoveMuseum_2F_Text_TokenOfGratitude
LilycoveCity_LilycoveMuseum_2F_Text_TokenOfGratitude: @ 0x0820670F
	.string "……これは わたしからの\nおれいの きもち です!{EOS}"
	.if (. - LilycoveCity_LilycoveMuseum_2F_Text_TokenOfGratitude) > 0x1a
	.error "LilycoveCity_LilycoveMuseum_2F_Text_TokenOfGratitude may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_LilycoveMuseum_2F_Text_TokenOfGratitude) < 0x1a
	.space 0x1a - (. - LilycoveCity_LilycoveMuseum_2F_Text_TokenOfGratitude)
	.endif
	@ data/maps/LilycoveCity_LilycoveMuseum_2F/scripts.inc:245 LilycoveCity_LilycoveMuseum_2F_Text_KeepThisForYou
	.globl LilycoveCity_LilycoveMuseum_2F_Text_KeepThisForYou
LilycoveCity_LilycoveMuseum_2F_Text_KeepThisForYou: @ 0x08206729
	.string "それでは また いらした ときに\nさしあげましょう{EOS}"
	.if (. - LilycoveCity_LilycoveMuseum_2F_Text_KeepThisForYou) > 0x1a
	.error "LilycoveCity_LilycoveMuseum_2F_Text_KeepThisForYou may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_LilycoveMuseum_2F_Text_KeepThisForYou) < 0x1a
	.space 0x1a - (. - LilycoveCity_LilycoveMuseum_2F_Text_KeepThisForYou)
	.endif
	@ data/maps/LilycoveCity_LilycoveMuseum_2F/scripts.inc:248 LilycoveCity_LilycoveMuseum_2F_Text_HonorToHaveYouVisit
	.globl LilycoveCity_LilycoveMuseum_2F_Text_HonorToHaveYouVisit
LilycoveCity_LilycoveMuseum_2F_Text_HonorToHaveYouVisit: @ 0x08206743
	.string "やあ これは {PLAYER}さん!\pおいそがしい たびの あいまに\nおたちより くださって こうえいです!\pどうぞ ごゆっくり おすごしくださいね{EOS}"
	.if (. - LilycoveCity_LilycoveMuseum_2F_Text_HonorToHaveYouVisit) > 0x45
	.error "LilycoveCity_LilycoveMuseum_2F_Text_HonorToHaveYouVisit may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_LilycoveMuseum_2F_Text_HonorToHaveYouVisit) < 0x45
	.space 0x45 - (. - LilycoveCity_LilycoveMuseum_2F_Text_HonorToHaveYouVisit)
	.endif
	@ data/maps/LilycoveCity_LilycoveMuseum_2F/scripts.inc:251 LilycoveCity_LilycoveMuseum_2F_Text_ItsPinkPictureFrame
	.globl LilycoveCity_LilycoveMuseum_2F_Text_ItsPinkPictureFrame
LilycoveCity_LilycoveMuseum_2F_Text_ItsPinkPictureFrame: @ 0x08206788
	.string "ももいろの かざりが ついた がくぶちだ!{EOS}"
	.if (. - LilycoveCity_LilycoveMuseum_2F_Text_ItsPinkPictureFrame) > 0x16
	.error "LilycoveCity_LilycoveMuseum_2F_Text_ItsPinkPictureFrame may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_LilycoveMuseum_2F_Text_ItsPinkPictureFrame) < 0x16
	.space 0x16 - (. - LilycoveCity_LilycoveMuseum_2F_Text_ItsPinkPictureFrame)
	.endif
	@ data/maps/LilycoveCity_LilycoveMuseum_2F/scripts.inc:254 LilycoveCity_LilycoveMuseum_2F_Text_ItsYellowPictureFrame
	.globl LilycoveCity_LilycoveMuseum_2F_Text_ItsYellowPictureFrame
LilycoveCity_LilycoveMuseum_2F_Text_ItsYellowPictureFrame: @ 0x0820679E
	.string "きいろの かざりが ついた がくぶちだ!{EOS}"
	.if (. - LilycoveCity_LilycoveMuseum_2F_Text_ItsYellowPictureFrame) > 0x15
	.error "LilycoveCity_LilycoveMuseum_2F_Text_ItsYellowPictureFrame may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_LilycoveMuseum_2F_Text_ItsYellowPictureFrame) < 0x15
	.space 0x15 - (. - LilycoveCity_LilycoveMuseum_2F_Text_ItsYellowPictureFrame)
	.endif
	@ data/maps/LilycoveCity_LilycoveMuseum_2F/scripts.inc:257 LilycoveCity_LilycoveMuseum_2F_Text_ItsBluePictureFrame
	.globl LilycoveCity_LilycoveMuseum_2F_Text_ItsBluePictureFrame
LilycoveCity_LilycoveMuseum_2F_Text_ItsBluePictureFrame: @ 0x082067B3
	.string "あおい かざりが ついた がくぶちだ!{EOS}"
	.if (. - LilycoveCity_LilycoveMuseum_2F_Text_ItsBluePictureFrame) > 0x14
	.error "LilycoveCity_LilycoveMuseum_2F_Text_ItsBluePictureFrame may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_LilycoveMuseum_2F_Text_ItsBluePictureFrame) < 0x14
	.space 0x14 - (. - LilycoveCity_LilycoveMuseum_2F_Text_ItsBluePictureFrame)
	.endif
	@ data/maps/LilycoveCity_LilycoveMuseum_2F/scripts.inc:260 LilycoveCity_LilycoveMuseum_2F_Text_ItsRedPictureFrame
	.globl LilycoveCity_LilycoveMuseum_2F_Text_ItsRedPictureFrame
LilycoveCity_LilycoveMuseum_2F_Text_ItsRedPictureFrame: @ 0x082067C7
	.string "あかい かざりが ついた がくぶちだ!{EOS}"
	.if (. - LilycoveCity_LilycoveMuseum_2F_Text_ItsRedPictureFrame) > 0x14
	.error "LilycoveCity_LilycoveMuseum_2F_Text_ItsRedPictureFrame may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_LilycoveMuseum_2F_Text_ItsRedPictureFrame) < 0x14
	.space 0x14 - (. - LilycoveCity_LilycoveMuseum_2F_Text_ItsRedPictureFrame)
	.endif
	@ data/maps/LilycoveCity_LilycoveMuseum_2F/scripts.inc:263 LilycoveCity_LilycoveMuseum_2F_Text_ItsGreenPictureFrame
	.globl LilycoveCity_LilycoveMuseum_2F_Text_ItsGreenPictureFrame
LilycoveCity_LilycoveMuseum_2F_Text_ItsGreenPictureFrame: @ 0x082067DB
	.string "みどりいろの かざりが ついた がくぶちだ!{EOS}"
	.if (. - LilycoveCity_LilycoveMuseum_2F_Text_ItsGreenPictureFrame) > 0x17
	.error "LilycoveCity_LilycoveMuseum_2F_Text_ItsGreenPictureFrame may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_LilycoveMuseum_2F_Text_ItsGreenPictureFrame) < 0x17
	.space 0x17 - (. - LilycoveCity_LilycoveMuseum_2F_Text_ItsGreenPictureFrame)
	.endif
	@ data/maps/LilycoveCity_LilycoveMuseum_2F/scripts.inc:266 LilycoveCity_LilycoveMuseum_2F_Text_ItsPaintingOfPokemon
	.globl LilycoveCity_LilycoveMuseum_2F_Text_ItsPaintingOfPokemon
LilycoveCity_LilycoveMuseum_2F_Text_ItsPaintingOfPokemon: @ 0x082067F2
	.string "ポケモンの えが かざってある!{EOS}"
	.if (. - LilycoveCity_LilycoveMuseum_2F_Text_ItsPaintingOfPokemon) > 0x11
	.error "LilycoveCity_LilycoveMuseum_2F_Text_ItsPaintingOfPokemon may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_LilycoveMuseum_2F_Text_ItsPaintingOfPokemon) < 0x11
	.space 0x11 - (. - LilycoveCity_LilycoveMuseum_2F_Text_ItsPaintingOfPokemon)
	.endif
	@ data/maps/LilycoveCity_LilycoveMuseum_2F/scripts.inc:269 LilycoveCity_LilycoveMuseum_2F_Text_NewPaintingsSurprisedMe
	.globl LilycoveCity_LilycoveMuseum_2F_Text_NewPaintingsSurprisedMe
LilycoveCity_LilycoveMuseum_2F_Text_NewPaintingsSurprisedMe: @ 0x08206803
	.string "ひさしぶりに きて みたら 2かいにも\nえが かざって あって びっくり!\pいいなあ あたしの ポケモンも\nこんなふうに すてきに かいて ほしいな{EOS}"
	.if (. - LilycoveCity_LilycoveMuseum_2F_Text_NewPaintingsSurprisedMe) > 0x4b
	.error "LilycoveCity_LilycoveMuseum_2F_Text_NewPaintingsSurprisedMe may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_LilycoveMuseum_2F_Text_NewPaintingsSurprisedMe) < 0x4b
	.space 0x4b - (. - LilycoveCity_LilycoveMuseum_2F_Text_NewPaintingsSurprisedMe)
	.endif
	@ data/maps/LilycoveCity_LilycoveMuseum_2F/scripts.inc:272 LilycoveCity_LilycoveMuseum_2F_Text_NewPaintingsRatherAmusing
	.globl LilycoveCity_LilycoveMuseum_2F_Text_NewPaintingsRatherAmusing
LilycoveCity_LilycoveMuseum_2F_Text_NewPaintingsRatherAmusing: @ 0x0820684E
	.string "ほう…… ここが さいきん わだいの\nポケモンの えが ある ところか……\pなるほど あたらしい えが いっぱいで\nなかなか おもしろい のう……{EOS}"
	.if (. - LilycoveCity_LilycoveMuseum_2F_Text_NewPaintingsRatherAmusing) > 0x4a
	.error "LilycoveCity_LilycoveMuseum_2F_Text_NewPaintingsRatherAmusing may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_LilycoveMuseum_2F_Text_NewPaintingsRatherAmusing) < 0x4a
	.space 0x4a - (. - LilycoveCity_LilycoveMuseum_2F_Text_NewPaintingsRatherAmusing)
	.endif
	@ data/maps/LilycoveCity_LilycoveMuseum_2F/scripts.inc:275 LilycoveCity_LilycoveMuseum_2F_Text_ThesePaintingsOfYourPokemon
	.globl LilycoveCity_LilycoveMuseum_2F_Text_ThesePaintingsOfYourPokemon
LilycoveCity_LilycoveMuseum_2F_Text_ThesePaintingsOfYourPokemon: @ 0x08206898
	.string "へえー! これって\nきみの ポケモンの えなんだ!\pそれって トレーナー として\nさいこうの しあわせ だよな!{EOS}"
	.if (. - LilycoveCity_LilycoveMuseum_2F_Text_ThesePaintingsOfYourPokemon) > 0x39
	.error "LilycoveCity_LilycoveMuseum_2F_Text_ThesePaintingsOfYourPokemon may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_LilycoveMuseum_2F_Text_ThesePaintingsOfYourPokemon) < 0x39
	.space 0x39 - (. - LilycoveCity_LilycoveMuseum_2F_Text_ThesePaintingsOfYourPokemon)
	.endif
	@ analyzed canonical ROM range 0x082068D1-0x082073CF
	@ semantic recovery: script_data; byte-verified against linked ROM
gMapScriptDispatch_LilycoveCity_ContestLobby_OnTransition_OnFrame: @ 0x082068D1
	@ map script dispatch table
	.byte 0x03
	.4byte LilycoveCity_ContestLobby_OnTransition
	.byte 0x02
	.4byte gMapScriptConditionTable_LilycoveCity_ContestLobby_OnFrame
	.byte 0
LilycoveCity_ContestLobby_OnTransition: @ 0x082068DC
	call LilycoveCity_ContestLobby_EventScript_TryShowContestReporter
	call LilycoveCity_ContestLobby_EventScript_TryShowBlendMaster
	end
LilycoveCity_ContestLobby_EventScript_TryShowBlendMaster: @ 0x082068E7
	getpricereduction 0x0004
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_ShowBlendMaster
	clearflag 0x0369
	setflag 0x0340
	return
LilycoveCity_ContestLobby_EventScript_ShowBlendMaster: @ 0x082068FC
	setflag 0x0369
	clearflag 0x0340
	return
gMapScriptConditionTable_LilycoveCity_ContestLobby_OnFrame: @ 0x08206903
	@ conditional map script table
	.2byte 0x4099, 0x0001
	.4byte LilycoveCity_ContestLobby_EventScript_TryDoContestArtist
	.2byte 0x4099, 0x0002
	.4byte LilycoveCity_ContestLobby_EventScript_TryDoLinkContestArtist
	.2byte 0
LilycoveCity_ContestLobby_EventScript_TryDoContestArtist: @ 0x08206915
	checkflag 0x0307
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_ContestArtist
	setvar 0x4099, 0x0000
	end
LilycoveCity_ContestLobby_EventScript_ContestArtist: @ 0x08206924
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	@ event command: addobject
	addobject 0x0004
	@ event command: applymovement
	applymovement 0x0004, LilycoveCity_ContestLobby_Movement_ArtistApproachPlayer
	@ event command: waitmovement
	waitmovement 0x0004
	@ event command: applymovement
	applymovement 0x00FF, LilycoveCity_ContestLobby_Movement_PlayerFaceArtist
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, LilycoveCity_ContestLobby_Text_YourPokemonSpurredMeToPaint
	callstd 0x04
	lockall
	fadescreen 0x01
	drawcontestwinner 0x00
	lockall
	loadword 0x00, LilycoveCity_ContestLobby_Text_ShouldITakePaintingToMuseum
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_TakePaintingToMuseum
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_ConfirmDontTakePainting
	releaseall
	end
LilycoveCity_ContestLobby_EventScript_TakePaintingToMuseum: @ 0x0820696A
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, LilycoveCity_ContestLobby_Text_IllTakePaintingToMuseum
	callstd 0x04
	closemessage
	@ event command: special
	special SaveMuseumContestPainting
	setvar 0x4099, 0x0000
	specialvar 0x800D, GiveMonArtistRibbon
	compare_var_to_value 0x800D, 0x0001
	call_if 0x01, LilycoveCity_ContestLobby_EventScript_ReceivedArtistRibbon
	@ event command: applymovement
	applymovement 0x0004, LilycoveCity_ContestLobby_Movement_ArtistExit
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: removeobject
	removeobject 0x0004
	call LilycoveCity_ContestLobby_EventScript_UpdateMuseumPatrons
	call LilycoveCity_ContestLobby_EventScript_SetPaintingFlag
	releaseall
	end
LilycoveCity_ContestLobby_EventScript_ConfirmDontTakePainting: @ 0x082069A4
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, LilycoveCity_ContestLobby_Text_TakeHomeButIdLikeToTakeToMuseum
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_TakePaintingToMuseum
	loadword 0x00, LilycoveCity_ContestLobby_Text_FineThatsTheWayItIs
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x0004, LilycoveCity_ContestLobby_Movement_ArtistExit
	@ event command: waitmovement
	waitmovement 0x0000
	setvar 0x4099, 0x0000
	@ event command: removeobject
	removeobject 0x0004
	releaseall
	end
LilycoveCity_ContestLobby_EventScript_ReceivedArtistRibbon: @ 0x082069D4
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	incrementgamestat 0x2A
	@ event command: special
	special BufferContestWinnerMonName
	@ event command: applymovement
	applymovement 0x0004, LilycoveCity_ContestLobby_Movement_ArtistBeginToExit
	@ event command: waitmovement
	waitmovement 0x0000
	playse 0x0015
	@ event command: applymovement
	applymovement 0x0004, PetalburgCity_Ext_ExclamationMark
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x0004, LilycoveCity_ContestLobby_Movement_ArtistReturnToPlayer
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, LilycoveCity_ContestLobby_Text_TakeMementoOfPainting
	callstd 0x04
	playfanfare 0x0172
	loadword 0x00, LilycoveCity_ContestLobby_Text_ReceivedARibbon
	callstd 0x04
	waitfanfare
	loadword 0x00, LilycoveCity_ContestLobby_Text_PutTheRibbonOnMon
	callstd 0x04
	loadword 0x00, LilycoveCity_ContestLobby_Text_OkaySeeYou
	callstd 0x04
	closemessage
	return
LilycoveCity_ContestLobby_EventScript_UpdateMuseumPatrons: @ 0x08206A20
	specialvar 0x8004, CountPlayerContestPaintings
	copyvar 0x8000, 0x8004
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_ShowPatron1
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_ShowPatron2
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_ShowPatron3
	compare_var_to_value 0x8000, 0x0004
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_ShowPatron4
	compare_var_to_value 0x8000, 0x0005
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_ShowTourists
	return
LilycoveCity_ContestLobby_EventScript_ShowPatron1: @ 0x08206A62
	clearflag 0x0308
	return
LilycoveCity_ContestLobby_EventScript_ShowPatron2: @ 0x08206A66
	clearflag 0x0309
	return
LilycoveCity_ContestLobby_EventScript_ShowPatron3: @ 0x08206A6A
	clearflag 0x030A
	return
LilycoveCity_ContestLobby_EventScript_ShowPatron4: @ 0x08206A6E
	clearflag 0x030B
	return
LilycoveCity_ContestLobby_EventScript_ShowTourists: @ 0x08206A72
	clearflag 0x030C
	return
LilycoveCity_ContestLobby_EventScript_SetPaintingFlag: @ 0x08206A76
	copyvar 0x8000, 0x8011
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_MadeCoolPainting
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_MadeBeautyPainting
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_MadeCutePainting
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_MadeSmartPainting
	compare_var_to_value 0x8000, 0x0004
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_MadeToughPainting
	return
LilycoveCity_ContestLobby_EventScript_MadeCoolPainting: @ 0x08206AB3
	setflag 0x00A0
	return
LilycoveCity_ContestLobby_EventScript_MadeBeautyPainting: @ 0x08206AB7
	setflag 0x00A1
	return
LilycoveCity_ContestLobby_EventScript_MadeCutePainting: @ 0x08206ABB
	setflag 0x00A2
	return
LilycoveCity_ContestLobby_EventScript_MadeSmartPainting: @ 0x08206ABF
	setflag 0x00A3
	return
LilycoveCity_ContestLobby_EventScript_MadeToughPainting: @ 0x08206AC3
	setflag 0x00A4
	return
LilycoveCity_ContestLobby_Movement_ArtistApproachPlayer: @ 0x08206AC7
	@ object movement sequence
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	step_end
LilycoveCity_ContestLobby_Movement_ArtistExit: @ 0x08206ACF
	@ object movement sequence
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end
LilycoveCity_ContestLobby_Movement_PlayerFaceArtist: @ 0x08206AD8
	@ object movement sequence
	walk_in_place_fastest_left
	step_end
LilycoveCity_ContestLobby_Movement_ArtistBeginToExit: @ 0x08206ADA
	@ object movement sequence
	walk_down
	walk_down
	walk_down
	step_end
LilycoveCity_ContestLobby_Movement_ArtistReturnToPlayer: @ 0x08206ADE
	@ object movement sequence
	delay_16
	delay_16
	delay_16
	delay_16
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_in_place_fastest_right
	step_end
LilycoveCity_ContestLobby_EventScript_TryDoLinkContestArtist: @ 0x08206AE7
	checkflag 0x0307
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_LinkContestArtist
	setvar 0x4099, 0x0000
	end
LilycoveCity_ContestLobby_EventScript_LinkContestArtist: @ 0x08206AF6
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	@ event command: addobject
	addobject 0x000B
	@ event command: applymovement
	applymovement 0x000B, LilycoveCity_ContestLobby_Movement_LinkArtistApproachPlayer
	@ event command: waitmovement
	waitmovement 0x000B
	@ event command: applymovement
	applymovement 0x00FF, LilycoveCity_ContestLobby_Movement_PlayerFaceLinkArtist
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, LilycoveCity_ContestLobby_Text_YourPokemonSpurredMeToPaint
	callstd 0x04
	lockall
	fadescreen 0x01
	drawcontestwinner 0x00
	loadword 0x00, LilycoveCity_ContestLobby_Text_ShouldITakePaintingToMuseum
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_TakePaintingToMuseumLink
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_ConfirmDontTakePaintingLink
	end
LilycoveCity_ContestLobby_EventScript_TakePaintingToMuseumLink: @ 0x08206B3A
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, LilycoveCity_ContestLobby_Text_IllTakePaintingToMuseum
	callstd 0x04
	closemessage
	@ event command: special
	special SaveMuseumContestPainting
	setvar 0x4099, 0x0000
	specialvar 0x800D, GiveMonArtistRibbon
	compare_var_to_value 0x800D, 0x0001
	call_if 0x01, LilycoveCity_ContestLobby_EventScript_ReceivedLinkArtistRibbon
	@ event command: applymovement
	applymovement 0x000B, LilycoveCity_ContestLobby_Movement_LinkArtistExit
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: removeobject
	removeobject 0x000B
	call LilycoveCity_ContestLobby_EventScript_UpdateMuseumPatrons
	call LilycoveCity_ContestLobby_EventScript_SetPaintingFlag
	releaseall
	end
LilycoveCity_ContestLobby_EventScript_ConfirmDontTakePaintingLink: @ 0x08206B74
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, LilycoveCity_ContestLobby_Text_TakeHomeButIdLikeToTakeToMuseum
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_TakePaintingToMuseumLink
	loadword 0x00, LilycoveCity_ContestLobby_Text_FineThatsTheWayItIs
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x000B, LilycoveCity_ContestLobby_Movement_LinkArtistExit
	@ event command: waitmovement
	waitmovement 0x0000
	setvar 0x4099, 0x0000
	@ event command: removeobject
	removeobject 0x000B
	releaseall
	end
LilycoveCity_ContestLobby_EventScript_ReceivedLinkArtistRibbon: @ 0x08206BA4
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	incrementgamestat 0x2A
	setflag 0x089B
	@ event command: special
	special BufferContestWinnerMonName
	@ event command: applymovement
	applymovement 0x000B, LilycoveCity_ContestLobby_Movement_LinkArtistBeginExit
	@ event command: waitmovement
	waitmovement 0x0000
	playse 0x0015
	@ event command: applymovement
	applymovement 0x000B, PetalburgCity_Ext_ExclamationMark
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x000B, LilycoveCity_ContestLobby_Movement_LinkArtistReturnToPlayer
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, LilycoveCity_ContestLobby_Text_TakeMementoOfPainting
	callstd 0x04
	playfanfare 0x0172
	loadword 0x00, LilycoveCity_ContestLobby_Text_ReceivedARibbon
	callstd 0x04
	waitfanfare
	loadword 0x00, LilycoveCity_ContestLobby_Text_PutTheRibbonOnMon
	callstd 0x04
	loadword 0x00, LilycoveCity_ContestLobby_Text_OkaySeeYou
	callstd 0x04
	closemessage
	return
LilycoveCity_ContestLobby_Movement_LinkArtistApproachPlayer: @ 0x08206BF3
	@ object movement sequence
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end
LilycoveCity_ContestLobby_Movement_LinkArtistExit: @ 0x08206BFC
	@ object movement sequence
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end
LilycoveCity_ContestLobby_Movement_PlayerFaceLinkArtist: @ 0x08206C05
	@ object movement sequence
	walk_in_place_fastest_right
	step_end
LilycoveCity_ContestLobby_Movement_LinkArtistBeginExit: @ 0x08206C07
	@ object movement sequence
	walk_down
	walk_down
	walk_down
	step_end
LilycoveCity_ContestLobby_Movement_LinkArtistReturnToPlayer: @ 0x08206C0B
	@ object movement sequence
	delay_16
	delay_16
	delay_16
	delay_16
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_in_place_fastest_left
	step_end
.globl LilycoveCity_ContestLobby_EventScript_ContestReceptionist
LilycoveCity_ContestLobby_EventScript_ContestReceptionist: @ 0x08206C14
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special ClearLinkContestFlags
	specialvar 0x800D, IsContestDebugActive
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_SetDebug
	call LilycoveCity_ContestLobby_EventScript_SpeakToContestReceptionist
	call LilycoveCity_ContestLobby_EventScript_LeadToContestHall
	@ event command: special
	special SetContestTrainerGfxIds
	call 0x0821DD5F
	call LilycoveCity_ContestLobby_EventScript_SetContestType
	call LilycoveCity_ContestLobby_EventScript_WarpToContestHall
	waitstate
	end
LilycoveCity_ContestLobby_EventScript_SetContestType: @ 0x08206C45
	copyvar 0x8000, 0x8010
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_SetNormalContestType
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_SetSuperContestType
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_SetHyperContestType
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_SetMasterContestType
	return
LilycoveCity_ContestLobby_EventScript_SetNormalContestType: @ 0x08206C77
	setvar 0x4088, 0x0001
	return
LilycoveCity_ContestLobby_EventScript_SetSuperContestType: @ 0x08206C7D
	setvar 0x4088, 0x0002
	return
LilycoveCity_ContestLobby_EventScript_SetHyperContestType: @ 0x08206C83
	setvar 0x4088, 0x0003
	return
LilycoveCity_ContestLobby_EventScript_SetMasterContestType: @ 0x08206C89
	setvar 0x4088, 0x0004
	return
LilycoveCity_ContestLobby_EventScript_SetDebug: @ 0x08206C8F
	setflag 0x0307
	copyvar 0x4094, 0x0001
	giveitem 0x010A, 0x0001
	setvar 0x800B, 0x0008
	setvar 0x8010, 0x0003
	setvar 0x4099, 0x0001
	setflag 0x089B
	end
LilycoveCity_ContestLobby_EventScript_WarpToContestHall: @ 0x08206CAF
	setflag 0x0155
	copyvar 0x8000, 0x8011
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_WarpToCoolContestHall
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_WarpToBeautyContestHall
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_WarpToCuteContestHall
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_WarpToSmartContestHall
	compare_var_to_value 0x8000, 0x0004
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_WarpToToughContestHall
	return
LilycoveCity_ContestLobby_EventScript_WarpToCoolContestHall: @ 0x08206CEF
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: setwarp
	setwarp MAP_ID_CONTEST_HALL_COOL, 0xFF, 0x0007, 0x0005
	.byte 0x25, 0x2B, 0x01, 0x27, 0x03
LilycoveCity_ContestLobby_EventScript_WarpToBeautyContestHall: @ 0x08206CFC
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: setwarp
	setwarp MAP_ID_CONTEST_HALL_BEAUTY, 0xFF, 0x0007, 0x0005
	.byte 0x25, 0x2B, 0x01, 0x27, 0x03
LilycoveCity_ContestLobby_EventScript_WarpToCuteContestHall: @ 0x08206D09
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: setwarp
	setwarp MAP_ID_CONTEST_HALL_CUTE, 0xFF, 0x0007, 0x0005
	.byte 0x25, 0x2B, 0x01, 0x27, 0x03
LilycoveCity_ContestLobby_EventScript_WarpToSmartContestHall: @ 0x08206D16
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: setwarp
	setwarp MAP_ID_CONTEST_HALL_SMART, 0xFF, 0x0007, 0x0005
	.byte 0x25, 0x2B, 0x01, 0x27, 0x03
LilycoveCity_ContestLobby_EventScript_WarpToToughContestHall: @ 0x08206D23
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: setwarp
	setwarp MAP_ID_CONTEST_HALL_TOUGH, 0xFF, 0x0007, 0x0005
	.byte 0x25, 0x2B, 0x01, 0x27, 0x03
LilycoveCity_ContestLobby_EventScript_LeadToContestHall: @ 0x08206D30
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	@ event command: applymovement
	applymovement 0x0001, LilycoveCity_ContestLobby_Movement_ReceptionistApproachCounter
	@ event command: waitmovement
	waitmovement 0x0000
	playse 0x0047
	setmetatile 0x000C, 0x0002, 0x0221, 0x0001
	setmetatile 0x000C, 0x0003, 0x0261, 0x0001
	@ event command: special
	special DrawWholeMapView
	@ event command: applymovement
	applymovement 0x0001, LilycoveCity_ContestLobby_Movement_ReceptionistExitCounter
	@ event command: waitmovement
	waitmovement 0x0000
	playse 0x0047
	setmetatile 0x000C, 0x0002, 0x02D1, 0x0001
	setmetatile 0x000C, 0x0003, 0x02D9, 0x0001
	@ event command: special
	special DrawWholeMapView
	delay 0x0014
	@ event command: applymovement
	applymovement 0x0001, LilycoveCity_ContestLobby_Movement_ReceptionistFacePlayer
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x00FF, LilycoveCity_ContestLobby_Movement_PlayerApproachReceptionist
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, LilycoveCity_ContestLobby_Text_ComeThroughHere
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x0001, LilycoveCity_ContestLobby_Movement_ReceptionistWalkToContestHall
	@ event command: applymovement
	applymovement 0x00FF, LilycoveCity_ContestLobby_Movement_PlayerWalkToContestHall
	@ event command: waitmovement
	waitmovement 0x0000
	releaseall
	return
LilycoveCity_ContestLobby_Movement_PlayerWalkToContestHall: @ 0x08206DA8
	@ object movement sequence
	walk_left
	walk_left
	walk_left
	walk_left
	walk_up
	walk_up
	walk_up
	delay_8
	set_invisible
	step_end
LilycoveCity_ContestLobby_Movement_PlayerApproachReceptionist: @ 0x08206DB2
	@ object movement sequence
	walk_in_place_fastest_left
	walk_left
	step_end
LilycoveCity_ContestLobby_Movement_ReceptionistApproachCounter: @ 0x08206DB5
	@ object movement sequence
	walk_left
	walk_left
	walk_in_place_fastest_down
	step_end
LilycoveCity_ContestLobby_Movement_ReceptionistExitCounter: @ 0x08206DB9
	@ object movement sequence
	walk_down
	walk_down
	walk_in_place_fastest_up
	step_end
LilycoveCity_ContestLobby_Movement_ReceptionistWalkToContestHall: @ 0x08206DBD
	@ object movement sequence
	walk_left
	walk_left
	walk_left
	walk_up
	walk_up
	walk_up
	delay_8
	set_invisible
	step_end
LilycoveCity_ContestLobby_Movement_ReceptionistFacePlayer: @ 0x08206DC6
	@ object movement sequence
	walk_in_place_fastest_right
	step_end
.globl LilycoveCity_ContestLobby_EventScript_BlackBelt
LilycoveCity_ContestLobby_EventScript_BlackBelt: @ 0x08206DC8
	loadword 0x00, LilycoveCity_ContestLobby_Text_MasterRankHereICome
	callstd 0x02
	end
.globl LilycoveCity_ContestLobby_EventScript_Girl
LilycoveCity_ContestLobby_EventScript_Girl: @ 0x08206DD1
	loadword 0x00, LilycoveCity_ContestLobby_Text_WholeVarietyOfPokemonHere
	callstd 0x02
	end
.globl LilycoveCity_ContestLobby_EventScript_Artist
LilycoveCity_ContestLobby_EventScript_Artist: @ 0x08206DDA
	loadword 0x00, LilycoveCity_ContestLobby_Text_ContestFeastForEyes
	callstd 0x02
	end
.globl LilycoveCity_ContestLobby_EventScript_FatMan
LilycoveCity_ContestLobby_EventScript_FatMan: @ 0x08206DE3
	loadword 0x00, LilycoveCity_ContestLobby_Text_ToughContestIsExtreme
	callstd 0x02
	end
.globl LilycoveCity_ContestLobby_EventScript_Fisherman
LilycoveCity_ContestLobby_EventScript_Fisherman: @ 0x08206DEC
	loadword 0x00, LilycoveCity_ContestLobby_Text_LavishedCareOnMon
	callstd 0x02
	end
.globl LilycoveCity_ContestLobby_EventScript_NinjaBoy
LilycoveCity_ContestLobby_EventScript_NinjaBoy: @ 0x08206DF5
	loadword 0x00, LilycoveCity_ContestLobby_Text_MadePokeblocksWithFamily
	callstd 0x02
	end
.globl LilycoveCity_ContestLobby_EventScript_ContestWinner1
LilycoveCity_ContestLobby_EventScript_ContestWinner1: @ 0x08206DFE
	lockall
	fadescreen 0x01
	drawcontestwinner 0x01
	releaseall
	end
.globl LilycoveCity_ContestLobby_EventScript_ContestWinner2
LilycoveCity_ContestLobby_EventScript_ContestWinner2: @ 0x08206E05
	lockall
	fadescreen 0x01
	drawcontestwinner 0x02
	releaseall
	end
.globl LilycoveCity_ContestLobby_EventScript_ContestWinner3
LilycoveCity_ContestLobby_EventScript_ContestWinner3: @ 0x08206E0C
	lockall
	fadescreen 0x01
	drawcontestwinner 0x03
	releaseall
	end
.globl LilycoveCity_ContestLobby_EventScript_ContestWinner4
LilycoveCity_ContestLobby_EventScript_ContestWinner4: @ 0x08206E13
	lockall
	fadescreen 0x01
	drawcontestwinner 0x04
	releaseall
	end
.globl LilycoveCity_ContestLobby_EventScript_ContestWinner5
LilycoveCity_ContestLobby_EventScript_ContestWinner5: @ 0x08206E1A
	lockall
	fadescreen 0x01
	drawcontestwinner 0x05
	releaseall
	end
.globl LilycoveCity_ContestLobby_EventScript_ContestWinner6
LilycoveCity_ContestLobby_EventScript_ContestWinner6: @ 0x08206E21
	lockall
	fadescreen 0x01
	drawcontestwinner 0x06
	releaseall
	end
.globl LilycoveCity_ContestLobby_EventScript_Blender3Boy
LilycoveCity_ContestLobby_EventScript_Blender3Boy: @ 0x08206E28
	loadword 0x00, BerryBlender_Text_LetsGetBlendingAlready
	callstd 0x02
	end
.globl LilycoveCity_ContestLobby_EventScript_Blender3Girl
LilycoveCity_ContestLobby_EventScript_Blender3Girl: @ 0x08206E31
	loadword 0x00, BerryBlender_Text_WhatKindOfPokeblockWillIGet
	callstd 0x02
	end
.globl LilycoveCity_ContestLobby_EventScript_BerryBlenderSpeedRecords
LilycoveCity_ContestLobby_EventScript_BerryBlenderSpeedRecords: @ 0x08206E3A
	lockall
	@ event command: special
	special ShowBerryBlenderRecordWindow
	waitbuttonpress
	@ event command: special
	special RemoveRecordsWindow
	releaseall
	end
.globl LilycoveCity_ContestLobby_EventScript_LinkContestResults
LilycoveCity_ContestLobby_EventScript_LinkContestResults: @ 0x08206E44
	lockall
	setvar 0x8004, 0x0007
	setvar 0x8005, 0x0007
	@ event command: special
	special CallFrontierUtilFunc
	waitbuttonpress
	@ event command: special
	special RemoveRecordsWindow
	releaseall
	end
.globl LilycoveCity_ContestLobby_EventScript_BlendMaster
LilycoveCity_ContestLobby_EventScript_BlendMaster: @ 0x08206E58
	lock
	faceplayer
	loadword 0x00, BerryBlender_Text_BlendWithTheBlendMaster
	callstd 0x04
	goto LilycoveCity_ContestLobby_EventScript_FaceOriginalDirection
	.byte 0x02
.globl LilycoveCity_ContestLobby_EventScript_BlendMasterOnlooker1
LilycoveCity_ContestLobby_EventScript_BlendMasterOnlooker1: @ 0x08206E68
	lock
	loadword 0x00, BerryBlender_Text_WhoaAwesome
	callstd 0x04
	release
	end
.globl LilycoveCity_ContestLobby_EventScript_BlendMasterOnlooker2
LilycoveCity_ContestLobby_EventScript_BlendMasterOnlooker2: @ 0x08206E73
	lock
	loadword 0x00, BerryBlender_Text_WickedlyFast
	callstd 0x04
	release
	end
.globl LilycoveCity_ContestLobby_EventScript_BlendMasterOnlooker3
LilycoveCity_ContestLobby_EventScript_BlendMasterOnlooker3: @ 0x08206E7E
	lock
	loadword 0x00, BerryBlender_Text_WhatAnExpert
	callstd 0x04
	release
	end
.globl LilycoveCity_ContestLobby_EventScript_BlendMasterOnlooker4
LilycoveCity_ContestLobby_EventScript_BlendMasterOnlooker4: @ 0x08206E89
	lock
	faceplayer
	loadword 0x00, BerryBlender_Text_MadeAmazingPokeblocksWithMaster
	callstd 0x04
	goto LilycoveCity_ContestLobby_EventScript_FaceOriginalDirection
	.byte 0x02
.globl LilycoveCity_ContestLobby_EventScript_BlendMasterOnlooker5
LilycoveCity_ContestLobby_EventScript_BlendMasterOnlooker5: @ 0x08206E99
	lock
	faceplayer
	loadword 0x00, BerryBlender_Text_QualitiesOfBlendMaster
	callstd 0x04
	goto LilycoveCity_ContestLobby_EventScript_FaceOriginalDirection
	.byte 0x02
.globl LilycoveCity_ContestLobby_EventScript_BlendMasterOnlooker6
LilycoveCity_ContestLobby_EventScript_BlendMasterOnlooker6: @ 0x08206EA9
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lock
	faceplayer
	loadword 0x00, BerryBlender_Text_MasterWorksOnSkillsInMountains
	callstd 0x04
	goto LilycoveCity_ContestLobby_EventScript_FaceOriginalDirection
	.byte 0x02
LilycoveCity_ContestLobby_EventScript_FaceOriginalDirection: @ 0x08206EB9
	closemessage
	@ event command: applymovement
	applymovement 0x800F, PetalburgCity_Ext_FaceOriginalDirection
	@ event command: waitmovement
	waitmovement 0x0000
	release
	end
.globl LilycoveCity_ContestLobby_EventScript_LinkContestReceptionist
LilycoveCity_ContestLobby_EventScript_LinkContestReceptionist: @ 0x08206EC6
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special ClearLinkContestFlags
	lock
	faceplayer
	loadword 0x00, LilycoveCity_ContestLobby_Text_LinkContestReception
	callstd 0x04
	goto LilycoveCity_ContestLobby_EventScript_AskEnterLinkContest
	.byte 0x02
LilycoveCity_ContestLobby_EventScript_AskEnterLinkContest: @ 0x08206ED9
	message LilycoveCity_ContestLobby_Text_EnterContest3
	waitmessage
	multichoice 0x00, 0x00, 0x02, 0x00
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_TryEnterLinkContest
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_LinkContestInfo
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_CancelLinkContest
	compare_var_to_value 0x8000, 0x007F
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_CancelLinkContest
	end
LilycoveCity_ContestLobby_EventScript_TryEnterLinkContest: @ 0x08206F16
	loadword 0x00, LilycoveCity_ContestLobby_Text_ProgressWillBeSaved
	callstd 0x05
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_CancelLinkContest
	call 0x082423E9
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_CancelLinkContest
	message LilycoveCity_ContestLobby_Text_WhichContestMode
	waitmessage
	specialvar 0x400D, IsWirelessAdapterConnected
	multichoice 0x00, 0x00, 0x55, 0x00
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_EmeraldMode
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_GlobalMode
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_CancelLinkContest
	compare_var_to_value 0x8000, 0x007F
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_CancelLinkContest
	end
LilycoveCity_ContestLobby_EventScript_EmeraldMode: @ 0x08206F7B
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x400C, 0x0000
	goto LilycoveCity_ContestLobby_EventScript_ChooseLinkContestType
	.byte 0x02
LilycoveCity_ContestLobby_EventScript_GlobalMode: @ 0x08206F86
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x400C, 0x0001
	compare_var_to_value 0x400D, 0x0001
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_CancelLinkNoWirelessGMode
	goto LilycoveCity_ContestLobby_EventScript_ChooseLinkContestType
	.byte 0x02
LilycoveCity_ContestLobby_EventScript_ChooseLinkContestType: @ 0x08206F9C
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	message LilycoveCity_ContestLobby_Text_EnterWhichContest3
	waitmessage
	multichoice 0x00, 0x00, 0x04, 0x00
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0005
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_CancelLinkContest
	compare_var_to_value 0x8000, 0x007F
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_CancelLinkContest
	copyvar 0x8011, 0x800D
	goto LilycoveCity_ContestLobby_EventScript_ChooseLinkContestMon
	.byte 0x02
LilycoveCity_ContestLobby_EventScript_LinkContestInfo: @ 0x08206FCD
	message LilycoveCity_ContestLobby_Text_WhichTopic2
	waitmessage
	multichoice 0x00, 0x00, 0x54, 0x00
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_ExplainLinkContest
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_ExplainEMode
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_ExplainGMode
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_AskEnterLinkContest
	compare_var_to_value 0x8000, 0x007F
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_AskEnterLinkContest
	end
LilycoveCity_ContestLobby_EventScript_ExplainLinkContest: @ 0x08207015
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, LilycoveCity_ContestLobby_Text_ExplainLinkContest
	callstd 0x04
	goto LilycoveCity_ContestLobby_EventScript_LinkContestInfo
	.byte 0x02
LilycoveCity_ContestLobby_EventScript_ExplainEMode: @ 0x08207023
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, LilycoveCity_ContestLobby_Text_ExplainEMode
	callstd 0x04
	goto LilycoveCity_ContestLobby_EventScript_LinkContestInfo
	.byte 0x02
LilycoveCity_ContestLobby_EventScript_ExplainGMode: @ 0x08207031
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, LilycoveCity_ContestLobby_Text_ExplainGMode
	callstd 0x04
	goto LilycoveCity_ContestLobby_EventScript_LinkContestInfo
	.byte 0x02
LilycoveCity_ContestLobby_EventScript_CancelLinkContest: @ 0x0820703F
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special CloseLink
	loadword 0x00, LilycoveCity_ContestLobby_Text_ParticipateAnotherTime
	callstd 0x04
	release
	end
LilycoveCity_ContestLobby_EventScript_ChooseLinkContestMon: @ 0x0820704C
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, LilycoveCity_ContestLobby_Text_EnterWhichPokemon3
	callstd 0x04
	setvar 0x8010, 0x0000
	choosecontestmon
	compare_var_to_value 0x8004, 0x00FF
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_CancelLinkContest
	@ event command: special
	special TryEnterContestMon
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_LinkCantEnterLowRank
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_EnterMonForLinkContest
	compare_var_to_value 0x800D, 0x0002
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_EnterMonForLinkContest
	compare_var_to_value 0x800D, 0x0003
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_LinkCantEnterEgg
	compare_var_to_value 0x800D, 0x0004
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_LinkCantEnterFainted
	end
LilycoveCity_ContestLobby_EventScript_LinkCantEnterLowRank: @ 0x082070A0
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, LilycoveCity_ContestLobby_Text_MonNotQualifiedForRank
	callstd 0x04
	goto LilycoveCity_ContestLobby_EventScript_ChooseLinkContestMon
	.byte 0x02
LilycoveCity_ContestLobby_EventScript_LinkCantEnterEgg: @ 0x082070AE
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, LilycoveCity_ContestLobby_Text_EggCannotTakePart2
	callstd 0x04
	goto LilycoveCity_ContestLobby_EventScript_ChooseLinkContestMon
	.byte 0x02
LilycoveCity_ContestLobby_EventScript_LinkCantEnterFainted: @ 0x082070BC
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, LilycoveCity_ContestLobby_Text_MonInNoCondition2
	callstd 0x04
	goto LilycoveCity_ContestLobby_EventScript_ChooseLinkContestMon
	.byte 0x02
LilycoveCity_ContestLobby_EventScript_EnterMonForLinkContest: @ 0x082070CA
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	copyvar 0x8008, 0x8004
	goto LilycoveCity_ContestLobby_EventScript_TrySetUpLinkContest
	.byte 0x02
LilycoveCity_ContestLobby_EventScript_TrySetUpLinkContest: @ 0x082070D5
	compare_var_to_value 0x400D, 0x0001
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_SetLinkGroupType
	compare_var_to_value 0x400D, 0x0002
	goto_if 0x04, LilycoveCity_ContestLobby_EventScript_CancelLinkContest
	message gText_PleaseWaitForLink_Copy_Rom_24A65D
	waitmessage
	copyvar 0x8004, 0x800D
	compare_var_to_value 0x400C, 0x0000
	call_if 0x01, LilycoveCity_ContestLobby_EventScript_TryLinkEMode
	compare_var_to_value 0x400C, 0x0001
	call_if 0x01, LilycoveCity_ContestLobby_EventScript_TryLinkGMode
	compare_var_to_value 0x400C, 0x0002
	goto_if 0x04, LilycoveCity_ContestLobby_EventScript_CancelLinkContest
	compare_var_to_value 0x800D, 0x0004
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_CancelLinkDifferentChoices
	compare_var_to_value 0x800D, 0x0003
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_CancelLinkDifferentChoices
	compare_var_to_value 0x800D, 0x0005
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_CancelLinkContest
	compare_var_to_value 0x800D, 0x0006
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_CancelLinkError
	compare_var_to_value 0x800D, 0x000A
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_CancelLinkModeDifference
	message3 LilycoveCity_ContestLobby_Text_Transmitting
	contestlinktransfer
	copyvar 0x8000, 0x8004
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_StartLinkContest
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_CancelLinkDifferentContest
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_CancelLinkTransmissionError
	end
LilycoveCity_ContestLobby_EventScript_TryLinkEMode: @ 0x0820717B
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special TryContestEModeLinkup
	waitstate
	return
LilycoveCity_ContestLobby_EventScript_TryLinkGMode: @ 0x08207180
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special TryContestGModeLinkup
	waitstate
	return
LilycoveCity_ContestLobby_EventScript_CancelLinkDifferentContest: @ 0x08207185
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, LilycoveCity_ContestLobby_Text_PlayersChoseDifferentContest
	callstd 0x04
	goto LilycoveCity_ContestLobby_EventScript_CancelLinkContest
	.byte 0x02
LilycoveCity_ContestLobby_EventScript_CancelLinkDifferentChoices: @ 0x08207193
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, LilycoveCity_ContestLobby_Text_PlayersMadeDifferentChoice
	callstd 0x04
	goto LilycoveCity_ContestLobby_EventScript_CancelLinkContest
	.byte 0x02
LilycoveCity_ContestLobby_EventScript_CancelLinkModeDifference: @ 0x082071A1
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, LilycoveCity_ContestLobby_Text_PlayerAt4PCounterUseGMode
	callstd 0x04
	goto LilycoveCity_ContestLobby_EventScript_CancelLinkContest
	.byte 0x02
LilycoveCity_ContestLobby_EventScript_CancelLinkError: @ 0x082071AF
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special CloseLink
	loadword 0x00, Text_LinkErrorPleaseReset
	callstd 0x04
	release
	end
LilycoveCity_ContestLobby_EventScript_CancelLinkNoWirelessGMode: @ 0x082071BC
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special CloseLink
	loadword 0x00, LilycoveCity_ContestLobby_Text_NoWirelessAdapterInGMode
	callstd 0x04
	release
	end
LilycoveCity_ContestLobby_EventScript_CancelLinkTransmissionError: @ 0x082071C9
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, LilycoveCity_ContestLobby_Text_TransmissionError
	callstd 0x04
	goto LilycoveCity_ContestLobby_EventScript_CancelLinkContest
	.byte 0x02
LilycoveCity_ContestLobby_EventScript_StartLinkContest: @ 0x082071D7
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special GetContestPlayerId
	addvar 0x8004, 0x0001
	buffernumberstring 0x01, 0x8004
	messageautoscroll LilycoveCity_ContestLobby_Text_YourMonIsEntryNumX
	waitmessage
	subvar 0x8004, 0x0001
	call LilycoveCity_ContestLobby_EventScript_LeadToLinkContestHall
	setvar 0x4086, 0x0001
	@ event command: special
	special SetLinkContestPlayerGfx
	setvar 0x4088, 0x0005
	setvar 0x8010, 0x0003
	call LilycoveCity_ContestLobby_EventScript_WarpToContestHall
	end
LilycoveCity_ContestLobby_EventScript_SetLinkGroupType: @ 0x0820720B
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	compare_var_to_value 0x8011, 0x0000
	call_if 0x01, LilycoveCity_ContestLobby_EventScript_SetLinkGroupCoolContest
	compare_var_to_value 0x8011, 0x0001
	call_if 0x01, LilycoveCity_ContestLobby_EventScript_SetLinkGroupBeautyContest
	compare_var_to_value 0x8011, 0x0002
	call_if 0x01, LilycoveCity_ContestLobby_EventScript_SetLinkGroupCuteContest
	compare_var_to_value 0x8011, 0x0003
	call_if 0x01, LilycoveCity_ContestLobby_EventScript_SetLinkGroupSmartContest
	compare_var_to_value 0x8011, 0x0004
	call_if 0x01, LilycoveCity_ContestLobby_EventScript_SetLinkGroupToughContest
	goto LilycoveCity_ContestLobby_EventScript_DecideLinkLeader
	.byte 0x02
LilycoveCity_ContestLobby_EventScript_SetLinkGroupCoolContest: @ 0x08207248
	setvar 0x8004, 0x000F
	return
LilycoveCity_ContestLobby_EventScript_SetLinkGroupBeautyContest: @ 0x0820724E
	setvar 0x8004, 0x0010
	return
LilycoveCity_ContestLobby_EventScript_SetLinkGroupCuteContest: @ 0x08207254
	setvar 0x8004, 0x0011
	return
LilycoveCity_ContestLobby_EventScript_SetLinkGroupSmartContest: @ 0x0820725A
	setvar 0x8004, 0x0012
	return
LilycoveCity_ContestLobby_EventScript_SetLinkGroupToughContest: @ 0x08207260
	setvar 0x8004, 0x0013
	return
LilycoveCity_ContestLobby_EventScript_DecideLinkLeader: @ 0x08207266
	message CableClub_Text_ChooseGroupLeader_Copy_Rom_24A7C2
	waitmessage
	multichoice 0x10, 0x06, 0x51, 0x00
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_TryJoinGroup
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_TryLeadGroup
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_CancelLinkContest
	compare_var_to_value 0x8000, 0x007F
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_CancelLinkContest
	end
LilycoveCity_ContestLobby_EventScript_TryLeadGroup: @ 0x082072A3
	call LilycoveCity_ContestLobby_EventScript_TryBecomeLinkLeader
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_LinkLeaderDecided
	compare_var_to_value 0x800D, 0x0005
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_DecideLinkLeader
	compare_var_to_value 0x800D, 0x0008
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_TryLeadGroup
	release
	end
LilycoveCity_ContestLobby_EventScript_TryJoinGroup: @ 0x082072CB
	call LilycoveCity_ContestLobby_EventScript_TryJoinLinkGroup
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_LinkLeaderDecided
	compare_var_to_value 0x800D, 0x0005
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_DecideLinkLeader
	compare_var_to_value 0x800D, 0x0008
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_TryJoinGroup
	release
	end
LilycoveCity_ContestLobby_EventScript_TryBecomeLinkLeader: @ 0x082072F3
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special BerryBlenderLinkBecomeLeader
	waitstate
	return
LilycoveCity_ContestLobby_EventScript_TryJoinLinkGroup: @ 0x082072F8
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special BerryBlenderLinkJoinGroup
	waitstate
	return
LilycoveCity_ContestLobby_EventScript_LinkLeaderDecided: @ 0x082072FD
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	message3 LilycoveCity_ContestLobby_Text_Transmitting
	contestlinktransfer
	goto LilycoveCity_ContestLobby_EventScript_StartLinkContest
	.byte 0x02
LilycoveCity_ContestLobby_EventScript_LeadToLinkContestHall: @ 0x08207309
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	messageautoscroll LilycoveCity_ContestLobby_Text_ContestBeginShortly
	waitmessage
	delay 0x0014
	closemessage
	@ event command: applymovement
	applymovement 0x0002, LilycoveCity_ContestLobby_Movement_LinkReceptionistApproachCounter
	@ event command: waitmovement
	waitmovement 0x0000
	playse 0x0047
	setmetatile 0x0011, 0x0002, 0x0221, 0x0001
	setmetatile 0x0011, 0x0003, 0x0261, 0x0001
	@ event command: special
	special DrawWholeMapView
	@ event command: applymovement
	applymovement 0x0002, LilycoveCity_ContestLobby_Movement_LinkReceptionistExitCounter
	@ event command: waitmovement
	waitmovement 0x0000
	playse 0x0047
	setmetatile 0x0011, 0x0002, 0x02D1, 0x0001
	setmetatile 0x0011, 0x0003, 0x02D9, 0x0001
	@ event command: special
	special DrawWholeMapView
	delay 0x0014
	@ event command: applymovement
	applymovement 0x0002, LilycoveCity_ContestLobby_Movement_LinkReceptionistFacePlayer
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x00FF, LilycoveCity_ContestLobby_Movement_PlayerApproachLinkReceptionist
	@ event command: waitmovement
	waitmovement 0x0000
	messageautoscroll LilycoveCity_ContestLobby_Text_ComeThroughHere
	waitmessage
	delay 0x0014
	closemessage
	call LilycoveCity_ContestLobby_EventScript_DelayIfContestWithRSPlayer
	@ event command: applymovement
	applymovement 0x0002, LilycoveCity_ContestLobby_Movement_LinkReceptionistWalkToContestHall
	@ event command: applymovement
	applymovement 0x00FF, LilycoveCity_ContestLobby_Movement_PlayerWalkToLinkContestHall
	@ event command: waitmovement
	waitmovement 0x0000
	release
	return
LilycoveCity_ContestLobby_Movement_PlayerWalkToLinkContestHall: @ 0x08207390
	@ object movement sequence
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_up
	walk_up
	walk_up
	delay_8
	set_invisible
	step_end
LilycoveCity_ContestLobby_Movement_PlayerApproachLinkReceptionist: @ 0x0820739B
	@ object movement sequence
	walk_right
	step_end
LilycoveCity_ContestLobby_Movement_LinkReceptionistApproachCounter: @ 0x0820739D
	@ object movement sequence
	walk_right
	walk_right
	walk_in_place_fastest_down
	step_end
LilycoveCity_ContestLobby_Movement_LinkReceptionistExitCounter: @ 0x082073A1
	@ object movement sequence
	walk_down
	walk_down
	walk_in_place_fastest_up
	step_end
LilycoveCity_ContestLobby_Movement_LinkReceptionistWalkToContestHall: @ 0x082073A5
	@ object movement sequence
	walk_right
	walk_right
	walk_right
	walk_right
	walk_up
	walk_up
	walk_up
	delay_8
	set_invisible
	step_end
LilycoveCity_ContestLobby_Movement_LinkReceptionistFacePlayer: @ 0x082073AF
	@ object movement sequence
	walk_in_place_fastest_left
	step_end
.globl LilycoveCity_ContestLobby_EventScript_LittleGirl
LilycoveCity_ContestLobby_EventScript_LittleGirl: @ 0x082073B1
	lock
	faceplayer
	checkflag 0x005F
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_LittleGirlHaveCase
	loadword 0x00, LilycoveCity_ContestLobby_Text_LadyGaveMePokeblockCase
	callstd 0x04
	release
	end
LilycoveCity_ContestLobby_EventScript_LittleGirlHaveCase: @ 0x082073C6
	loadword 0x00, LilycoveCity_ContestLobby_Text_MakePokeblocksDifferentBerries
	callstd 0x04
	release
	end
