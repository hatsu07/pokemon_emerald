	@ data/maps/MossdeepCity/scripts.inc:306 MossdeepCity_Text_WantKingsRockStevenGaveMe
	.globl MossdeepCity_Text_WantKingsRockStevenGaveMe
MossdeepCity_Text_WantKingsRockStevenGaveMe: @ 0x081E17BC
	.string "これ…… ダイゴさんに もらったけど\nなんだか よく わかんないや!\pおうじゃのしるし って いうらしいけど\nおまえ ほしい?{EOS}"
	.if (. - MossdeepCity_Text_WantKingsRockStevenGaveMe) > 0x40
	.error "MossdeepCity_Text_WantKingsRockStevenGaveMe may not grow beyond its original slot"
	.endif
	.if (. - MossdeepCity_Text_WantKingsRockStevenGaveMe) < 0x40
	.space 0x40 - (. - MossdeepCity_Text_WantKingsRockStevenGaveMe)
	.endif
	@ data/maps/MossdeepCity/scripts.inc:309 MossdeepCity_Text_YouCanKeepIt
	.globl MossdeepCity_Text_YouCanKeepIt
MossdeepCity_Text_YouCanKeepIt: @ 0x081E17FC
	.string "これが ほしいなんて\nおまえも かわってるよな!\pやるけど そのかわり\nダイゴさんには ないしょ だぜ!{EOS}"
	.if (. - MossdeepCity_Text_YouCanKeepIt) > 0x35
	.error "MossdeepCity_Text_YouCanKeepIt may not grow beyond its original slot"
	.endif
	.if (. - MossdeepCity_Text_YouCanKeepIt) < 0x35
	.space 0x35 - (. - MossdeepCity_Text_YouCanKeepIt)
	.endif
	@ data/maps/MossdeepCity/scripts.inc:312 MossdeepCity_Text_StevensHouseOverThere
	.globl MossdeepCity_Text_StevensHouseOverThere
MossdeepCity_Text_StevensHouseOverThere: @ 0x081E1831
	.string "ダイゴさんの いえなら すぐそこだよ!{EOS}"
	.if (. - MossdeepCity_Text_StevensHouseOverThere) > 0x14
	.error "MossdeepCity_Text_StevensHouseOverThere may not grow beyond its original slot"
	.endif
	.if (. - MossdeepCity_Text_StevensHouseOverThere) < 0x14
	.space 0x14 - (. - MossdeepCity_Text_StevensHouseOverThere)
	.endif
	@ data/maps/MossdeepCity/scripts.inc:315 MossdeepCity_Text_WhatToDoWithWeirdRock
	.globl MossdeepCity_Text_WhatToDoWithWeirdRock
MossdeepCity_Text_WhatToDoWithWeirdRock: @ 0x081E1845
	.string "そうだろ! へんてこな いしを\nもらっても こまっちゃうよな!{EOS}"
	.if (. - MossdeepCity_Text_WhatToDoWithWeirdRock) > 0x20
	.error "MossdeepCity_Text_WhatToDoWithWeirdRock may not grow beyond its original slot"
	.endif
	.if (. - MossdeepCity_Text_WhatToDoWithWeirdRock) < 0x20
	.space 0x20 - (. - MossdeepCity_Text_WhatToDoWithWeirdRock)
	.endif
	@ data/maps/MossdeepCity/scripts.inc:318 MossdeepCity_Text_WailmerWatching
	.globl MossdeepCity_Text_WailmerWatching
MossdeepCity_Text_WailmerWatching: @ 0x081E1865
	.string "この トクサネの しゅうへん では\nやせいの ホエルコが けんぶつ できるんだ\pそーいうのを えーと……\nなんて いったっけ かな……\pホエ ホエ ホエ……\pホエルコ ウオッチング だ!{EOS}"
	.if (. - MossdeepCity_Text_WailmerWatching) > 0x5e
	.error "MossdeepCity_Text_WailmerWatching may not grow beyond its original slot"
	.endif
	.if (. - MossdeepCity_Text_WailmerWatching) < 0x5e
	.space 0x5e - (. - MossdeepCity_Text_WailmerWatching)
	.endif
	@ data/maps/MossdeepCity/scripts.inc:321 MossdeepCity_Text_SpaceCenterReceivedLetter
	.globl MossdeepCity_Text_SpaceCenterReceivedLetter
MossdeepCity_Text_SpaceCenterReceivedLetter: @ 0x081E18C3
	.string "しまの うちゅうセンター では\nすんごい ロケット とばしとるけど……\pさいきん あそこに\nおかしなてがみ が とどいた とかで\lちょっとした さわぎに なっとるのよ{EOS}"
	.if (. - MossdeepCity_Text_SpaceCenterReceivedLetter) > 0x54
	.error "MossdeepCity_Text_SpaceCenterReceivedLetter may not grow beyond its original slot"
	.endif
	.if (. - MossdeepCity_Text_SpaceCenterReceivedLetter) < 0x54
	.space 0x54 - (. - MossdeepCity_Text_SpaceCenterReceivedLetter)
	.endif
	@ data/maps/MossdeepCity/scripts.inc:324 MossdeepCity_Text_SpaceCenterLaunchingRockets
	.globl MossdeepCity_Text_SpaceCenterLaunchingRockets
MossdeepCity_Text_SpaceCenterLaunchingRockets: @ 0x081E1917
	.string "しまの うちゅうセンター では\nすんごい ロケット とばしとるのよ!{EOS}"
	.if (. - MossdeepCity_Text_SpaceCenterLaunchingRockets) > 0x23
	.error "MossdeepCity_Text_SpaceCenterLaunchingRockets may not grow beyond its original slot"
	.endif
	.if (. - MossdeepCity_Text_SpaceCenterLaunchingRockets) < 0x23
	.space 0x23 - (. - MossdeepCity_Text_SpaceCenterLaunchingRockets)
	.endif
	@ data/maps/MossdeepCity/scripts.inc:327 MossdeepCity_Text_MossdeepTargetedByMagma
	.globl MossdeepCity_Text_MossdeepTargetedByMagma
MossdeepCity_Text_MossdeepTargetedByMagma: @ 0x081E193A
	.string "ふなのりの なかまから きいたんだけど\nミナモに すみついていた アクアだん\lだれかが やっつけたんだってな!\pでも こっちの トクサネは\nマグマだんに ねらわれてるんだよ……\pあいつらが なにをするき なのかは\nうちゅうセンターに いけば わかるさ{EOS}"
	.if (. - MossdeepCity_Text_MossdeepTargetedByMagma) > 0x7e
	.error "MossdeepCity_Text_MossdeepTargetedByMagma may not grow beyond its original slot"
	.endif
	.if (. - MossdeepCity_Text_MossdeepTargetedByMagma) < 0x7e
	.space 0x7e - (. - MossdeepCity_Text_MossdeepTargetedByMagma)
	.endif
	@ data/maps/MossdeepCity/scripts.inc:330 MossdeepCity_Text_FeelReliefOnLand
	.globl MossdeepCity_Text_FeelReliefOnLand
MossdeepCity_Text_FeelReliefOnLand: @ 0x081E19B8
	.string "おれは ふなのり だから\nやっぱり うみのほうが だいじさ!\pでも ひさしぶりに りくに あがると\nやっぱり ホッと するんだよな!{EOS}"
	.if (. - MossdeepCity_Text_FeelReliefOnLand) > 0x43
	.error "MossdeepCity_Text_FeelReliefOnLand may not grow beyond its original slot"
	.endif
	.if (. - MossdeepCity_Text_FeelReliefOnLand) < 0x43
	.space 0x43 - (. - MossdeepCity_Text_FeelReliefOnLand)
	.endif
	@ data/maps/MossdeepCity/scripts.inc:333 MossdeepCity_Text_NiceIfWorldCoveredByFlowers
	.globl MossdeepCity_Text_NiceIfWorldCoveredByFlowers
MossdeepCity_Text_NiceIfWorldCoveredByFlowers: @ 0x081E19FB
	.string "せかいじゅうの すべてが!\pこのしま みたいに くさばなで\nいっぱいに なれば いいのにね!{EOS}"
	.if (. - MossdeepCity_Text_NiceIfWorldCoveredByFlowers) > 0x2f
	.error "MossdeepCity_Text_NiceIfWorldCoveredByFlowers may not grow beyond its original slot"
	.endif
	.if (. - MossdeepCity_Text_NiceIfWorldCoveredByFlowers) < 0x2f
	.space 0x2f - (. - MossdeepCity_Text_NiceIfWorldCoveredByFlowers)
	.endif
	@ data/maps/MossdeepCity/scripts.inc:336 MossdeepCity_Text_LifeNeedsSeaToLive
	.globl MossdeepCity_Text_LifeNeedsSeaToLive
MossdeepCity_Text_LifeNeedsSeaToLive: @ 0x081E1A2A
	.string "いのちの みなもとは うみから うまれて\nりくに あがって きた\pやくめを おえた いのちは\nつち となって だいちに かえって いく\pそして うみと だいちは\nいつでも つながって いる……\pそう この かいがんせんの ようにな{EOS}"
	.if (. - MossdeepCity_Text_LifeNeedsSeaToLive) > 0x74
	.error "MossdeepCity_Text_LifeNeedsSeaToLive may not grow beyond its original slot"
	.endif
	.if (. - MossdeepCity_Text_LifeNeedsSeaToLive) < 0x74
	.space 0x74 - (. - MossdeepCity_Text_LifeNeedsSeaToLive)
	.endif
	@ data/maps/MossdeepCity/scripts.inc:339 MossdeepCity_Text_SurfExhilarating
	.globl MossdeepCity_Text_SurfExhilarating
MossdeepCity_Text_SurfExhilarating: @ 0x081E1A9E
	.string "ふねのたびも いいけどな\pポケモンと ともに なみのりで\nうみを わたるのは なんとも いえない\lきもちよさが あるよな……\pそう おもわないか? わかものよ{EOS}"
	.if (. - MossdeepCity_Text_SurfExhilarating) > 0x50
	.error "MossdeepCity_Text_SurfExhilarating may not grow beyond its original slot"
	.endif
	.if (. - MossdeepCity_Text_SurfExhilarating) < 0x50
	.space 0x50 - (. - MossdeepCity_Text_SurfExhilarating)
	.endif
	@ data/maps/MossdeepCity/scripts.inc:342 MossdeepCity_Text_SpecialSpaceCenterRock
	.globl MossdeepCity_Text_SpecialSpaceCenterRock
MossdeepCity_Text_SpecialSpaceCenterRock: @ 0x081E1AEE
	.string "この いわ って\nうちゅうセンターの みんなに とって\lだいじな いわ なの\pロケットが ぶじに とぶように ねがって\nここに おいたんだって!\pあなたは ねがいごとを かなえたいとき\nどうするの?\lながれぼしに ねがうの?\pあたしなら たんざくに\nおねがいごとを かくかな やっぱ!{EOS}"
	.if (. - MossdeepCity_Text_SpecialSpaceCenterRock) > 0x8f
	.error "MossdeepCity_Text_SpecialSpaceCenterRock may not grow beyond its original slot"
	.endif
	.if (. - MossdeepCity_Text_SpecialSpaceCenterRock) < 0x8f
	.space 0x8f - (. - MossdeepCity_Text_SpecialSpaceCenterRock)
	.endif
	@ data/maps/MossdeepCity/scripts.inc:345 MossdeepCity_Text_ItsAWhiteRock
	.globl MossdeepCity_Text_ItsAWhiteRock
MossdeepCity_Text_ItsAWhiteRock: @ 0x081E1B7D
	.string "しろい いわ だ!{EOS}"
	.if (. - MossdeepCity_Text_ItsAWhiteRock) > 0xa
	.error "MossdeepCity_Text_ItsAWhiteRock may not grow beyond its original slot"
	.endif
	.if (. - MossdeepCity_Text_ItsAWhiteRock) < 0xa
	.space 0xa - (. - MossdeepCity_Text_ItsAWhiteRock)
	.endif
	@ data/maps/MossdeepCity/scripts.inc:348 MossdeepCity_Text_GymSign
	.globl MossdeepCity_Text_GymSign
MossdeepCity_Text_GymSign: @ 0x081E1B87
	.string "トクサネ シティ ポケモンジム\nリーダー フウ ラン\lしんぴの コンビネーション!!{EOS}"
	.if (. - MossdeepCity_Text_GymSign) > 0x2b
	.error "MossdeepCity_Text_GymSign may not grow beyond its original slot"
	.endif
	.if (. - MossdeepCity_Text_GymSign) < 0x2b
	.space 0x2b - (. - MossdeepCity_Text_GymSign)
	.endif
	@ data/maps/MossdeepCity/scripts.inc:351 MossdeepCity_Text_CitySign
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl MossdeepCity_Text_CitySign
MossdeepCity_Text_CitySign: @ 0x081E1BB2
	.string "ここは トクサネ シティ\n「ポケモンを たいせつに!」が あいことば{EOS}"
	.if (. - MossdeepCity_Text_CitySign) != 0x23
	.error "MossdeepCity_Text_CitySign must retain its original byte length"
	.endif
	@ data/maps/MossdeepCity/scripts.inc:354 MossdeepCity_Text_SpaceCenterSign
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl MossdeepCity_Text_SpaceCenterSign
MossdeepCity_Text_SpaceCenterSign: @ 0x081E1BD5
	.string "「トクサネ うちゅうセンター」\nうちゅうに いちばん ちかい ばしょ{EOS}"
	.if (. - MossdeepCity_Text_SpaceCenterSign) != 0x23
	.error "MossdeepCity_Text_SpaceCenterSign must retain its original byte length"
	.endif
	@ data/maps/MossdeepCity/scripts.inc:357 MossdeepCity_Text_ScottSomethingWrongWithTown
	.globl MossdeepCity_Text_ScottSomethingWrongWithTown
MossdeepCity_Text_ScottSomethingWrongWithTown: @ 0x081E1BF8
	.string "エニシダ『{PLAYER}{KUN} げんき?\nわたしは げんきさ!\pトクサネシティの ジムリーダーが\nかなり つよいって きいてね\lのぞいてみようと きて みたら\lまちの ようすが なんだか ヘンなんだ\pよこくじょうが どうした とか\nうちゅうセンターが どうした とか……\pわたしには かんけい なさそうだなあ{EOS}"
	.if (. - MossdeepCity_Text_ScottSomethingWrongWithTown) > 0x95
	.error "MossdeepCity_Text_ScottSomethingWrongWithTown may not grow beyond its original slot"
	.endif
	.if (. - MossdeepCity_Text_ScottSomethingWrongWithTown) < 0x95
	.space 0x95 - (. - MossdeepCity_Text_ScottSomethingWrongWithTown)
	.endif
	@ data/maps/MossdeepCity/scripts.inc:360 MossdeepCity_Text_SootopolisNewGymLeader
	.globl MossdeepCity_Text_SootopolisNewGymLeader
MossdeepCity_Text_SootopolisNewGymLeader: @ 0x081E1C8D
	.string "あー あしもとが じゃぶじゃぶして\nきもちが いい……\pそうだ! じゃぶじゃぶ といえば\nルネシティ だけど\pあそこの ジム\nリーダーが かわった らしいね\pなんでも ミクリさんの\nおししょうさん だとか……{EOS}"
	.if (. - MossdeepCity_Text_SootopolisNewGymLeader) > 0x69
	.error "MossdeepCity_Text_SootopolisNewGymLeader may not grow beyond its original slot"
	.endif
	.if (. - MossdeepCity_Text_SootopolisNewGymLeader) < 0x69
	.space 0x69 - (. - MossdeepCity_Text_SootopolisNewGymLeader)
	.endif
	@ analyzed canonical ROM range 0x081E1CF6-0x081E2C08
	@ semantic recovery: script_data; byte-verified against linked ROM
gMapScriptDispatch_SootopolisCity_OnLoad_OnTransition_OnResume_OnFrame_OnWarpIntoMap: @ 0x081E1CF6
	@ map script dispatch table
	.byte 0x01
	.4byte SootopolisCity_OnLoad
	.byte 0x03
	.4byte SootopolisCity_OnTransition
	.byte 0x05
	.4byte SootopolisCity_OnResume
	.byte 0x02
	.4byte gMapScriptConditionTable_SootopolisCity_OnFrame
	.byte 0x04
	.4byte gMapScriptConditionTable_SootopolisCity_OnWarpIntoMap
	.byte 0
SootopolisCity_OnLoad: @ 0x081E1D10
	checkflag 0x009E
	call_if 0x00, SootopolisCity_EventScript_LockGymDoor
	checkflag 0x0081
	goto_if 0x00, SootopolisCity_EventScript_LegendariesNotArrived
	checkflag 0x009E
	call_if 0x00, SootopolisCity_EventScript_LockHouseDoors
	end
SootopolisCity_EventScript_LegendariesNotArrived: @ 0x081E1D2C
	end
SootopolisCity_EventScript_LockHouseDoors: @ 0x081E1D2D
	setmetatile 0x0009, 0x0006, 0x0248, 0x0001
	setmetatile 0x0009, 0x0011, 0x0248, 0x0001
	setmetatile 0x0009, 0x001A, 0x0248, 0x0001
	setmetatile 0x002C, 0x0011, 0x0248, 0x0001
	setmetatile 0x0008, 0x0023, 0x0248, 0x0001
	setmetatile 0x0035, 0x001C, 0x0248, 0x0001
	setmetatile 0x002D, 0x0006, 0x0248, 0x0001
	setmetatile 0x0030, 0x0019, 0x0248, 0x0001
	setmetatile 0x0033, 0x0024, 0x0248, 0x0001
	return
SootopolisCity_EventScript_LockGymDoor: @ 0x081E1D7F
	setmetatile 0x001F, 0x0020, 0x0250, 0x0001
	return
SootopolisCity_OnTransition: @ 0x081E1D89
	setflag 0x087D
	compare_var_to_value 0x405E, 0x0001
	call_if 0x01, SootopolisCity_EventScript_HideMapNamePopup
	compare_var_to_value 0x40CA, 0x0001
	call_if 0x01, SootopolisCity_EventScript_HideMapNamePopup
	call SootopolisCity_EventScript_SetWeather
	call SootopolisCity_EventScript_SetLayout
	compare_var_to_value 0x405E, 0x0001
	call_if 0x01, SootopolisCity_EventScript_SetBattleSpectators
	compare_var_to_value 0x405E, 0x0002
	call_if 0x01, SootopolisCity_EventScript_SetBattleSpectators
	compare_var_to_value 0x405E, 0x0003
	call_if 0x01, SootopolisCity_EventScript_SetBattleSpectators
	compare_var_to_value 0x405E, 0x0004
	call_if 0x01, SootopolisCity_EventScript_SetBattleSpectators
	compare_var_to_value 0x405E, 0x0005
	call_if 0x01, SootopolisCity_EventScript_SetBattleSpectators
	compare_var_to_value 0x405E, 0x0002
	call_if 0x01, SootopolisCity_EventScript_CheckSetEnterCaveOfOriginObjPos
	compare_var_to_value 0x405E, 0x0003
	call_if 0x01, SootopolisCity_EventScript_CheckSetEnterCaveOfOriginObjPos
	compare_var_to_value 0x405E, 0x0004
	call_if 0x01, SootopolisCity_EventScript_SetExitCaveOfOriginObjPos
	compare_var_to_value 0x405E, 0x0005
	call_if 0x01, SootopolisCity_EventScript_SetOutsideGymObjPos
	compare_var_to_value 0x405E, 0x0006
	call_if 0x01, SootopolisCity_EventScript_SetExpertBlockCaveEntrance
	end
SootopolisCity_EventScript_HideMapNamePopup: @ 0x081E1E1B
	setflag 0x4000
	return
SootopolisCity_EventScript_SetBattleSpectators: @ 0x081E1E1F
	setobjectxyperm 0x0003, 0x000D, 0x0030
	setobjectxyperm 0x0005, 0x002E, 0x0020
	setobjectxyperm 0x0004, 0x0030, 0x0029
	setobjectxyperm 0x0008, 0x002D, 0x002B
	setobjectmovementtype 0x0003, 0x07
	setobjectmovementtype 0x0005, 0x09
	setobjectmovementtype 0x0004, 0x09
	setobjectmovementtype 0x0008, 0x09
	return
SootopolisCity_EventScript_SetLayout: @ 0x081E1E4C
	compare_var_to_value 0x405E, 0x0000
	goto_if 0x01, SootopolisCity_EventScript_SetNormalLayout
	compare_var_to_value 0x405E, 0x0006
	goto_if 0x04, SootopolisCity_EventScript_SetNormalLayout
	compare_var_to_value 0x405E, 0x0001
	goto_if 0x01, SootopolisCity_EventScript_SetLegendariesLayout
	compare_var_to_value 0x405E, 0x0002
	goto_if 0x01, SootopolisCity_EventScript_SetLegendariesLayout
	compare_var_to_value 0x405E, 0x0003
	goto_if 0x01, SootopolisCity_EventScript_SetLegendariesLayout
	compare_var_to_value 0x405E, 0x0004
	goto_if 0x01, SootopolisCity_EventScript_SetLegendariesLayout
	compare_var_to_value 0x40CA, 0x0001
	goto_if 0x03, SootopolisCity_EventScript_SetLegendariesLayout
	return
SootopolisCity_EventScript_SetNormalLayout: @ 0x081E1E9A
	return
SootopolisCity_EventScript_SetLegendariesLayout: @ 0x081E1E9B
	setmaplayoutindex 0x0165
	return
SootopolisCity_EventScript_SetWeather: @ 0x081E1E9F
	compare_var_to_value 0x405E, 0x0000
	goto_if 0x01, SootopolisCity_EventScript_SetNormalWeather
	compare_var_to_value 0x405E, 0x0006
	goto_if 0x04, SootopolisCity_EventScript_SetNormalWeather
	compare_var_to_value 0x405E, 0x0001
	goto_if 0x01, SootopolisCity_EventScript_SetDownpour
	compare_var_to_value 0x40CA, 0x0001
	goto_if 0x01, SootopolisCity_EventScript_SetDownpour
	compare_var_to_value 0x40CA, 0x0001
	goto_if 0x03, 0x08243106
	return
SootopolisCity_EventScript_SetNormalWeather: @ 0x081E1ED7
	return
SootopolisCity_EventScript_SetDownpour: @ 0x081E1ED8
	setweather 0x000D
	return
SootopolisCity_EventScript_CheckSetEnterCaveOfOriginObjPos: @ 0x081E1EDC
	checkflag 0x0133
	goto_if 0x01, SootopolisCity_EventScript_SetEnterCaveOfOriginObjPos
	return
SootopolisCity_EventScript_SetEnterCaveOfOriginObjPos: @ 0x081E1EE6
	setobjectxyperm 0x0001, 0x001E, 0x0012
	setobjectxyperm 0x0007, 0x0020, 0x0012
	return
SootopolisCity_EventScript_SetExitCaveOfOriginObjPos: @ 0x081E1EF5
	setobjectxyperm 0x0001, 0x001E, 0x0012
	setobjectxyperm 0x0012, 0x001F, 0x0012
	setobjectxyperm 0x0007, 0x0020, 0x0012
	end
SootopolisCity_EventScript_SetOutsideGymObjPos: @ 0x081E1F0B
	setobjectxyperm 0x0001, 0x001F, 0x0012
	setobjectxyperm 0x0007, 0x001D, 0x0021
	setobjectxyperm 0x0010, 0x0021, 0x0023
	setobjectxyperm 0x0011, 0x0022, 0x0023
	compare_var_to_value 0x40D8, 0x0000
	call_if 0x01, SootopolisCity_EventScript_SetWallaceMiddle
	compare_var_to_value 0x40D8, 0x0001
	call_if 0x01, SootopolisCity_EventScript_SetWallaceRight
	compare_var_to_value 0x40D8, 0x0002
	call_if 0x01, SootopolisCity_EventScript_SetWallaceLeft
	return
SootopolisCity_EventScript_SetWallaceMiddle: @ 0x081E1F49
	setobjectxyperm 0x0012, 0x001F, 0x0021
	setobjectmovementtype 0x0012, 0x08
	return
SootopolisCity_EventScript_SetWallaceRight: @ 0x081E1F55
	setobjectxyperm 0x0012, 0x0020, 0x0021
	setobjectmovementtype 0x0012, 0x08
	return
SootopolisCity_EventScript_SetWallaceLeft: @ 0x081E1F61
	setobjectxyperm 0x0012, 0x001E, 0x0021
	setobjectmovementtype 0x0012, 0x08
	return
SootopolisCity_EventScript_SetExpertBlockCaveEntrance: @ 0x081E1F6D
	setobjectxyperm 0x0001, 0x001F, 0x0012
	return
gMapScriptConditionTable_SootopolisCity_OnWarpIntoMap: @ 0x081E1F75
	@ conditional map script table
	.2byte 0x405E, 0x0005
	.4byte SootopolisCity_EventScript_PlayerFaceLegendaries
	.2byte 0
SootopolisCity_EventScript_PlayerFaceLegendaries: @ 0x081E1F7F
	compare_var_to_value 0x40CA, 0x0001
	call_if 0x01, SootopolisCity_EventScript_PlayerFaceLegendaries1
	compare_var_to_value 0x40CA, 0x0002
	call_if 0x01, SootopolisCity_EventScript_PlayerFaceLegendaries2
	end
SootopolisCity_EventScript_PlayerFaceLegendaries1: @ 0x081E1F96
	turnobject 0x00FF, 0x02
	return
SootopolisCity_EventScript_PlayerFaceLegendaries2: @ 0x081E1F9B
	turnobject 0x00FF, 0x02
	setvar 0x40CA, 0x0003
	return
SootopolisCity_OnResume: @ 0x081E1FA5
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: setdivewarp
	setdivewarp MAP_ID_UNDERWATER_SOOTOPOLIS_CITY, 0xFF, 0x0009, 0x0006
	.byte 0x02
gMapScriptConditionTable_SootopolisCity_OnFrame: @ 0x081E1FAE
	@ conditional map script table
	.2byte 0x405E, 0x0001
	.4byte SootopolisCity_EventScript_StartLegendariesScene
	.2byte 0x40CA, 0x0001
	.4byte SootopolisCity_EventScript_StartRayquazaScene
	.2byte 0
SootopolisCity_EventScript_StartLegendariesScene: @ 0x081E1FC0
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	@ event command: special
	special StorePlayerCoordsInVars
	compare_var_to_value 0x8004, 0x002B
	goto_if 0x05, SootopolisCity_EventScript_LegendariesSceneFromDive
	compare_var_to_value 0x8005, 0x0020
	goto_if 0x05, SootopolisCity_EventScript_LegendariesSceneFromDive
	goto SootopolisCity_EventScript_LegendariesSceneFromPokeCenter
	.byte 0x02
SootopolisCity_EventScript_LegendariesSceneFromPokeCenter: @ 0x081E1FE0
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	delay 0x003C
	@ event command: special
	special SpawnCameraObject
	@ event command: applymovement
	applymovement 0x007F, SootopolisCity_Movement_PanToActionFromPokeCenter
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: special
	special RemoveCameraObject
	delay 0x003C
	fadescreenspeed 0x01, 0x08
	setweather 0x000F
	doweather
	setvar 0x8004, 0x0000
	@ event command: special
	special Script_DoRayquazaScene
	waitstate
	@ event command: applymovement
	applymovement 0x000A, PetalburgCity_Ext_WallyFaceLeft
	@ event command: applymovement
	applymovement 0x0009, PetalburgCity_Ext_WalkInPlaceFasterRight
	@ event command: waitmovement
	waitmovement 0x0000
	delay 0x003C
	waitse
	playmoncry 0x0194, 0x0002
	@ event command: applymovement
	applymovement 0x000A, SootopolisCity_Movement_KyogreAttack
	@ event command: applymovement
	applymovement 0x0009, SootopolisCity_Movement_GroudonDefend
	@ event command: waitmovement
	waitmovement 0x0000
	setvar 0x8004, 0x0001
	setvar 0x8005, 0x0001
	setvar 0x8006, 0x0008
	setvar 0x8007, 0x0005
	@ event command: special
	special ShakeCamera
	waitstate
	@ event command: applymovement
	applymovement 0x000A, SootopolisCity_Movement_KyogreMoveBack
	@ event command: applymovement
	applymovement 0x0009, SootopolisCity_Movement_GroudonMoveBack
	@ event command: waitmovement
	waitmovement 0x0000
	waitse
	playmoncry 0x0195, 0x0002
	@ event command: applymovement
	applymovement 0x000A, SootopolisCity_Movement_KyogreDefend
	@ event command: applymovement
	applymovement 0x0009, SootopolisCity_Movement_GroudonAttack
	@ event command: waitmovement
	waitmovement 0x0000
	setvar 0x8004, 0x0001
	setvar 0x8005, 0x0001
	setvar 0x8006, 0x0008
	setvar 0x8007, 0x0005
	@ event command: special
	special ShakeCamera
	waitstate
	@ event command: applymovement
	applymovement 0x000A, SootopolisCity_Movement_KyogreMoveBack
	@ event command: applymovement
	applymovement 0x0009, SootopolisCity_Movement_GroudonMoveBack
	@ event command: waitmovement
	waitmovement 0x0000
	waitse
	playmoncry 0x0194, 0x0002
	@ event command: applymovement
	applymovement 0x000A, SootopolisCity_Movement_KyogreAttack
	@ event command: applymovement
	applymovement 0x0009, SootopolisCity_Movement_GroudonDefend
	@ event command: waitmovement
	waitmovement 0x0000
	setvar 0x8004, 0x0001
	setvar 0x8005, 0x0001
	setvar 0x8006, 0x0008
	setvar 0x8007, 0x0005
	@ event command: special
	special ShakeCamera
	waitstate
	@ event command: applymovement
	applymovement 0x000A, SootopolisCity_Movement_KyogreMoveBack
	@ event command: applymovement
	applymovement 0x0009, SootopolisCity_Movement_GroudonMoveBack
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: special
	special SpawnCameraObject
	@ event command: applymovement
	applymovement 0x000A, SootopolisCity_Movement_KyogreIdle
	@ event command: applymovement
	applymovement 0x0009, SootopolisCity_Movement_GroudonIdle
	@ event command: applymovement
	applymovement 0x007F, SootopolisCity_Movement_PanBackToPokeCenter
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: special
	special RemoveCameraObject
	setvar 0x405E, 0x0002
	clearflag 0x4000
	releaseall
	end
SootopolisCity_Movement_PanToActionFromPokeCenter: @ 0x081E2102
	@ object movement sequence
	walk_slow_diag_southwest
	walk_slow_diag_southwest
	walk_slow_diag_southwest
	walk_slow_diag_southwest
	walk_slow_diag_southwest
	walk_slow_diag_southwest
	walk_slow_diag_southwest
	walk_slow_diag_southwest
	walk_slow_diag_southwest
	walk_slow_diag_southwest
	walk_slow_diag_southwest
	walk_slow_diag_southwest
	step_end
SootopolisCity_Movement_PanBackToPokeCenter: @ 0x081E210F
	@ object movement sequence
	walk_slow_diag_northeast
	walk_slow_diag_northeast
	walk_slow_diag_northeast
	walk_slow_diag_northeast
	walk_slow_diag_northeast
	walk_slow_diag_northeast
	walk_slow_diag_northeast
	walk_slow_diag_northeast
	walk_slow_diag_northeast
	walk_slow_diag_northeast
	walk_slow_diag_northeast
	walk_slow_diag_northeast
	step_end
SootopolisCity_EventScript_LegendariesSceneFromDive: @ 0x081E211C
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	delay 0x003C
	@ event command: special
	special SpawnCameraObject
	@ event command: applymovement
	applymovement 0x007F, SootopolisCity_Movement_PanToActionFromDive
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: special
	special RemoveCameraObject
	delay 0x003C
	fadescreenspeed 0x01, 0x08
	setweather 0x000F
	doweather
	setvar 0x8004, 0x0000
	@ event command: special
	special Script_DoRayquazaScene
	waitstate
	@ event command: applymovement
	applymovement 0x000A, PetalburgCity_Ext_WallyFaceLeft
	@ event command: applymovement
	applymovement 0x0009, PetalburgCity_Ext_WalkInPlaceFasterRight
	@ event command: waitmovement
	waitmovement 0x0000
	delay 0x003C
	waitse
	playmoncry 0x0194, 0x0002
	@ event command: applymovement
	applymovement 0x000A, SootopolisCity_Movement_KyogreAttack
	@ event command: applymovement
	applymovement 0x0009, SootopolisCity_Movement_GroudonDefend
	@ event command: waitmovement
	waitmovement 0x0000
	setvar 0x8004, 0x0001
	setvar 0x8005, 0x0001
	setvar 0x8006, 0x0008
	setvar 0x8007, 0x0005
	@ event command: special
	special ShakeCamera
	waitstate
	@ event command: applymovement
	applymovement 0x000A, SootopolisCity_Movement_KyogreMoveBack
	@ event command: applymovement
	applymovement 0x0009, SootopolisCity_Movement_GroudonMoveBack
	@ event command: waitmovement
	waitmovement 0x0000
	waitse
	playmoncry 0x0195, 0x0002
	@ event command: applymovement
	applymovement 0x000A, SootopolisCity_Movement_KyogreDefend
	@ event command: applymovement
	applymovement 0x0009, SootopolisCity_Movement_GroudonAttack
	@ event command: waitmovement
	waitmovement 0x0000
	setvar 0x8004, 0x0001
	setvar 0x8005, 0x0001
	setvar 0x8006, 0x0008
	setvar 0x8007, 0x0005
	@ event command: special
	special ShakeCamera
	waitstate
	@ event command: applymovement
	applymovement 0x000A, SootopolisCity_Movement_KyogreMoveBack
	@ event command: applymovement
	applymovement 0x0009, SootopolisCity_Movement_GroudonMoveBack
	@ event command: waitmovement
	waitmovement 0x0000
	waitse
	playmoncry 0x0194, 0x0002
	@ event command: applymovement
	applymovement 0x000A, SootopolisCity_Movement_KyogreAttack
	@ event command: applymovement
	applymovement 0x0009, SootopolisCity_Movement_GroudonDefend
	@ event command: waitmovement
	waitmovement 0x0000
	setvar 0x8004, 0x0001
	setvar 0x8005, 0x0001
	setvar 0x8006, 0x0008
	setvar 0x8007, 0x0005
	@ event command: special
	special ShakeCamera
	waitstate
	@ event command: applymovement
	applymovement 0x000A, SootopolisCity_Movement_KyogreMoveBack
	@ event command: applymovement
	applymovement 0x0009, SootopolisCity_Movement_GroudonMoveBack
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: special
	special SpawnCameraObject
	@ event command: applymovement
	applymovement 0x000A, SootopolisCity_Movement_KyogreIdle
	@ event command: applymovement
	applymovement 0x0009, SootopolisCity_Movement_GroudonIdle
	@ event command: applymovement
	applymovement 0x007F, SootopolisCity_Movement_PanBackToDive
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: special
	special RemoveCameraObject
	setvar 0x405E, 0x0002
	clearflag 0x4000
	releaseall
	end
SootopolisCity_Movement_PanToActionFromDive: @ 0x081E223E
	@ object movement sequence
	walk_slow_diag_northeast
	walk_slow_diag_northeast
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end
SootopolisCity_Movement_PanBackToDive: @ 0x081E2248
	@ object movement sequence
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_slow_diag_southwest
	walk_slow_diag_southwest
	step_end
SootopolisCity_Movement_KyogreAttack: @ 0x081E2252
	@ object movement sequence
	walk_in_place_slow_left
	walk_in_place_slow_left
	walk_in_place_slow_left
	delay_16
	delay_16
	delay_16
	init_affine_anim
	walk_left_affine
	clear_affine_anim
	step_end
SootopolisCity_Movement_KyogreDefend: @ 0x081E225C
	@ object movement sequence
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	init_affine_anim
	walk_left_affine
	clear_affine_anim
	step_end
SootopolisCity_Movement_KyogreMoveBack: @ 0x081E2269
	@ object movement sequence
	lock_facing_direction
	walk_right
	delay_16
	delay_16
	delay_16
	unlock_facing_direction
	step_end
SootopolisCity_Movement_KyogreIdle: @ 0x081E2270
	@ object movement sequence
	walk_in_place_slow_left
	walk_in_place_slow_left
	walk_in_place_slow_left
	walk_in_place_slow_left
	walk_in_place_slow_left
	walk_in_place_slow_left
	step_end
SootopolisCity_Movement_GroudonAttack: @ 0x081E2277
	@ object movement sequence
	walk_in_place_slow_right
	walk_in_place_slow_right
	walk_in_place_slow_right
	delay_16
	delay_16
	delay_16
	walk_fast_right
	step_end
SootopolisCity_Movement_GroudonDefend: @ 0x081E227F
	@ object movement sequence
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	walk_fast_right
	step_end
SootopolisCity_Movement_GroudonMoveBack: @ 0x081E228A
	@ object movement sequence
	lock_facing_direction
	walk_left
	delay_16
	delay_16
	delay_16
	unlock_facing_direction
	step_end
SootopolisCity_Movement_GroudonIdle: @ 0x081E2291
	@ object movement sequence
	walk_in_place_slow_right
	walk_in_place_slow_right
	walk_in_place_slow_right
	walk_in_place_slow_right
	walk_in_place_slow_right
	walk_in_place_slow_right
	step_end
SootopolisCity_EventScript_StartRayquazaScene: @ 0x081E2298
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	@ event command: special
	special StorePlayerCoordsInVars
	compare_var_to_value 0x8004, 0x002B
	goto_if 0x05, SootopolisCity_EventScript_RayquazaSceneFromDive
	compare_var_to_value 0x8005, 0x0020
	goto_if 0x05, SootopolisCity_EventScript_RayquazaSceneFromDive
	goto SootopolisCity_EventScript_RayquazaSceneFromPokeCenter
	.byte 0x02
SootopolisCity_EventScript_RayquazaSceneFromPokeCenter: @ 0x081E22B8
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	delay 0x003C
	@ event command: special
	special SpawnCameraObject
	@ event command: applymovement
	applymovement 0x007F, SootopolisCity_Movement_PanToActionFromPokeCenter
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: special
	special RemoveCameraObject
	delay 0x003C
	fadescreenspeed 0x01, 0x08
	call SootopolisCity_EventScript_SetRoughWater
	@ event command: removeobject
	removeobject 0x0009
	@ event command: removeobject
	removeobject 0x000A
	@ event command: addobject
	addobject 0x000B
	setvar 0x8004, 0x0001
	@ event command: special
	special Script_DoRayquazaScene
	waitstate
	playse 0x0057
	@ event command: special
	special SpawnCameraObject
	@ event command: applymovement
	applymovement 0x007F, SootopolisCity_Movement_PanUp
	@ event command: waitmovement
	waitmovement 0x0000
	waitse
	playmoncry 0x0196, 0x0002
	setvar 0x8004, 0x0001
	setvar 0x8005, 0x0001
	setvar 0x8006, 0x0008
	setvar 0x8007, 0x0003
	@ event command: special
	special ShakeCamera
	waitstate
	waitse
	playmoncry 0x0196, 0x0002
	setvar 0x8004, 0x0001
	setvar 0x8005, 0x0002
	setvar 0x8006, 0x0008
	setvar 0x8007, 0x0005
	@ event command: special
	special ShakeCamera
	waitstate
	waitmoncry
	setweather 0x0000
	doweather
	@ event command: applymovement
	applymovement 0x000B, SootopolisCity_Movement_RayquazaFlyOff
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: removeobject
	removeobject 0x000B
	@ event command: special
	special WaitWeather
	waitstate
	clearflag 0x088A
	setvar 0x40CA, 0x0003
	clearflag 0x0053
	fadenewbgm 0x01BD
	delay 0x0078
	clearflag 0x4000
	@ event command: warp8
	warp8 MAP_ID_SOOTOPOLIS_CITY, 0xFF, 0x002B, 0x0020
	.byte 0x27, 0x02
SootopolisCity_EventScript_RayquazaSceneFromDive: @ 0x081E2368
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	delay 0x003C
	@ event command: special
	special SpawnCameraObject
	@ event command: applymovement
	applymovement 0x007F, SootopolisCity_Movement_PanToActionFromDive
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: special
	special RemoveCameraObject
	delay 0x003C
	fadescreenspeed 0x01, 0x08
	call SootopolisCity_EventScript_SetRoughWater
	@ event command: removeobject
	removeobject 0x0009
	@ event command: removeobject
	removeobject 0x000A
	@ event command: addobject
	addobject 0x000B
	setvar 0x8004, 0x0001
	@ event command: special
	special Script_DoRayquazaScene
	waitstate
	@ event command: special
	special SpawnCameraObject
	@ event command: applymovement
	applymovement 0x007F, SootopolisCity_Movement_PanUp
	@ event command: applymovement
	applymovement 0x00FF, SootopolisCity_Movement_PlayerApproachLegendaries
	@ event command: waitmovement
	waitmovement 0x0000
	waitse
	playmoncry 0x0196, 0x0002
	setvar 0x8004, 0x0001
	setvar 0x8005, 0x0001
	setvar 0x8006, 0x0008
	setvar 0x8007, 0x0003
	@ event command: special
	special ShakeCamera
	waitstate
	waitse
	playmoncry 0x0196, 0x0002
	setvar 0x8004, 0x0001
	setvar 0x8005, 0x0002
	setvar 0x8006, 0x0008
	setvar 0x8007, 0x0005
	@ event command: special
	special ShakeCamera
	waitstate
	waitmoncry
	setweather 0x0000
	doweather
	@ event command: applymovement
	applymovement 0x000B, SootopolisCity_Movement_RayquazaFlyOff
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: removeobject
	removeobject 0x000B
	@ event command: special
	special WaitWeather
	waitstate
	clearflag 0x088A
	setvar 0x40CA, 0x0002
	clearflag 0x0053
	fadenewbgm 0x016D
	delay 0x0078
	clearflag 0x4000
	@ event command: warp8
	warp8 MAP_ID_SOOTOPOLIS_CITY, 0xFF, 0x001D, 0x0035
	.byte 0x27, 0x02
SootopolisCity_EventScript_SetRoughWater: @ 0x081E241C
	setmetatile 0x001B, 0x002B, 0x0290, 0x0000
	setmetatile 0x001C, 0x002B, 0x0290, 0x0000
	setmetatile 0x001D, 0x002B, 0x0290, 0x0000
	setmetatile 0x001E, 0x002B, 0x0290, 0x0000
	setmetatile 0x001B, 0x002C, 0x0290, 0x0000
	setmetatile 0x001C, 0x002C, 0x0290, 0x0000
	setmetatile 0x001D, 0x002C, 0x0290, 0x0000
	setmetatile 0x001E, 0x002C, 0x0290, 0x0000
	setmetatile 0x001B, 0x002D, 0x0290, 0x0000
	setmetatile 0x001C, 0x002D, 0x0290, 0x0000
	setmetatile 0x001D, 0x002D, 0x0290, 0x0000
	setmetatile 0x001E, 0x002D, 0x0290, 0x0000
	setmetatile 0x0020, 0x002B, 0x0290, 0x0000
	setmetatile 0x0021, 0x002B, 0x0290, 0x0000
	setmetatile 0x0022, 0x002B, 0x0290, 0x0000
	setmetatile 0x0023, 0x002B, 0x0290, 0x0000
	setmetatile 0x0020, 0x002C, 0x0290, 0x0000
	setmetatile 0x0021, 0x002C, 0x0290, 0x0000
	setmetatile 0x0022, 0x002C, 0x0290, 0x0000
	setmetatile 0x0023, 0x002C, 0x0290, 0x0000
	setmetatile 0x0020, 0x002D, 0x0290, 0x0000
	setmetatile 0x0021, 0x002D, 0x0290, 0x0000
	setmetatile 0x0022, 0x002D, 0x0290, 0x0000
	setmetatile 0x0023, 0x002D, 0x0290, 0x0000
	return
SootopolisCity_Movement_RayquazaFlyOff: @ 0x081E24F5
	@ object movement sequence
	walk_fast_up
	walk_fastest_up
	walk_fastest_up
	walk_fastest_up
	walk_fastest_up
	walk_fastest_up
	walk_fastest_up
	step_end
SootopolisCity_Movement_PanUp: @ 0x081E24FD
	@ object movement sequence
	walk_up
	walk_up
	walk_up
	walk_up
	step_end
SootopolisCity_Movement_PlayerApproachLegendaries: @ 0x081E2502
	@ object movement sequence
	walk_up
	walk_up
	walk_up
	walk_up
	step_end
	.globl SootopolisCity_Movement_PlayerApproachLegendariesDown
SootopolisCity_Movement_PlayerApproachLegendariesDown: @ 0x081E2507
	.byte 0x08, 0x08, 0x08, 0x08, 0xFE
	.globl SootopolisCity_Movement_UnusedPanUp
SootopolisCity_Movement_UnusedPanUp: @ 0x081E250C
	.byte 0x91, 0x91, 0x91, 0x91, 0x91, 0x91, 0x91, 0x91, 0x0B, 0x0B, 0x0B
	.byte 0x0B, 0xFE
	.globl SootopolisCity_Movement_UnusedPanBack
SootopolisCity_Movement_UnusedPanBack: @ 0x081E2519
	.byte 0x08, 0x08, 0x08, 0x08, 0x08, 0x08, 0x08, 0x08, 0x08, 0x08, 0x08, 0x92, 0x92, 0xFE
.globl SootopolisCity_EventScript_CaveOfOriginExpert
SootopolisCity_EventScript_CaveOfOriginExpert: @ 0x081E2527
	lock
	faceplayer
	compare_var_to_value 0x405E, 0x0006
	goto_if 0x04, SootopolisCity_EventScript_ExpertPostLegendaries
	compare_var_to_value 0x405E, 0x0005
	goto_if 0x01, SootopolisCity_EventScript_ExpertLegendaries
	compare_var_to_value 0x405E, 0x0002
	goto_if 0x04, SootopolisCity_EventScript_ExpertLeadToCave
	loadword 0x00, SootopolisCity_Text_CaveOfOriginPleaseLeave
	callstd 0x04
	release
	end
SootopolisCity_EventScript_ExpertLeadToCave: @ 0x081E2554
	loadword 0x00, SootopolisCity_Text_LeadSuperiorTrainerToCave
	callstd 0x04
	release
	end
SootopolisCity_EventScript_ExpertPostLegendaries: @ 0x081E255E
	loadword 0x00, SootopolisCity_Text_CaveOfOriginSleepsToo
	callstd 0x04
	release
	end
SootopolisCity_EventScript_ExpertLegendaries: @ 0x081E2568
	loadword 0x00, SootopolisCity_Text_AwakenedPokemonClash
	callstd 0x04
	release
	end
.globl SootopolisCity_EventScript_Kiri
SootopolisCity_EventScript_Kiri: @ 0x081E2572
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lock
	faceplayer
	compare_var_to_value 0x405E, 0x0001
	goto_if 0x03, SootopolisCity_EventScript_KiriGiveBerry
	compare_var_to_value 0x405E, 0x0006
	goto_if 0x04, SootopolisCity_EventScript_KiriGiveBerry
	compare_var_to_value 0x405E, 0x0005
	goto_if 0x01, SootopolisCity_EventScript_KiriRayquaza
	loadword 0x00, SootopolisCity_Text_BigPokemonFighting
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x0003, PetalburgCity_Ext_FaceOriginalDirection
	@ event command: waitmovement
	waitmovement 0x0000
	release
	end
SootopolisCity_EventScript_KiriRayquaza: @ 0x081E25AA
	loadword 0x00, SootopolisCity_Text_PrettyMonCameFromSky
	callstd 0x04
	closemessage
	release
	end
SootopolisCity_EventScript_KiriGiveBerry: @ 0x081E25B5
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	dotimebasedevents
	@ event command: special
	special GetPlayerBigGuyGirlString
	checkflag 0x0932
	goto_if 0x01, SootopolisCity_EventScript_KiriReceivedBerry
	loadword 0x00, SootopolisCity_Text_NameIsKiriHaveOneOfThese
	callstd 0x04
	random 0x000A
	addvar 0x800D, 0x0014
	addvar 0x800D, 0x0085
	setorcopyvar 0x8000, 0x800D
	setorcopyvar 0x8001, 0x0001
	callstd 0x00
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, 0x082430E0
	setflag 0x0932
	loadword 0x00, SootopolisCity_Text_KiriGiveFavoriteBerry
	callstd 0x04
	random 0x0002
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, SootopolisCity_EventScript_GiveFigyBerry
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, SootopolisCity_EventScript_GiveIapapaBerry
	end
SootopolisCity_EventScript_GiveFigyBerry: @ 0x081E2613
	setorcopyvar 0x8000, 0x008F
	setorcopyvar 0x8001, 0x0001
	callstd 0x00
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, 0x082430E0
	loadword 0x00, SootopolisCity_Text_WhatKindOfWishInYourName
	callstd 0x04
	release
	end
SootopolisCity_EventScript_GiveIapapaBerry: @ 0x081E2634
	setorcopyvar 0x8000, 0x0093
	setorcopyvar 0x8001, 0x0001
	callstd 0x00
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, 0x082430E0
	loadword 0x00, SootopolisCity_Text_WhatKindOfWishInYourName
	callstd 0x04
	release
	end
SootopolisCity_EventScript_KiriReceivedBerry: @ 0x081E2655
	loadword 0x00, SootopolisCity_Text_LikeSeasonBornIn
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, SootopolisCity_EventScript_KiriLikeSeasonBornIn
	loadword 0x00, SootopolisCity_Text_OhDoesntMatter
	callstd 0x04
	release
	end
SootopolisCity_EventScript_KiriLikeSeasonBornIn: @ 0x081E2672
	loadword 0x00, SootopolisCity_Text_ThenILoveAutumn
	callstd 0x04
	release
	end
.globl SootopolisCity_EventScript_Woman2
SootopolisCity_EventScript_Woman2: @ 0x081E267C
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	@ event command: applymovement
	applymovement 0x0002, PetalburgCity_Ext_FacePlayer
	@ event command: waitmovement
	waitmovement 0x0000
	compare_var_to_value 0x405E, 0x0005
	goto_if 0x01, SootopolisCity_EventScript_Woman2Rayquaza
	loadword 0x00, SootopolisCity_Text_WeatherWentWild
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x0002, PetalburgCity_Ext_FaceOriginalDirection
	@ event command: waitmovement
	waitmovement 0x0000
	releaseall
	end
SootopolisCity_EventScript_Woman2Rayquaza: @ 0x081E26A7
	loadword 0x00, SootopolisCity_Text_YouBroughtFlyingMon
	callstd 0x04
	releaseall
	end
.globl SootopolisCity_EventScript_Man
SootopolisCity_EventScript_Man: @ 0x081E26B1
	lock
	faceplayer
	compare_var_to_value 0x405E, 0x0006
	goto_if 0x04, SootopolisCity_EventScript_ManPostLegendaries
	loadword 0x00, SootopolisCity_Text_NoOrdinaryTourist
	callstd 0x04
	release
	end
SootopolisCity_EventScript_ManPostLegendaries: @ 0x081E26C8
	loadword 0x00, SootopolisCity_Text_CityRegainedCalm
	callstd 0x04
	release
	end
.globl SootopolisCity_EventScript_Woman1
SootopolisCity_EventScript_Woman1: @ 0x081E26D2
	lock
	faceplayer
	compare_var_to_value 0x405E, 0x0006
	goto_if 0x04, SootopolisCity_EventScript_Woman1PostLegendaries
	compare_var_to_value 0x405E, 0x0005
	goto_if 0x01, SootopolisCity_EventScript_Woman1Rayquaza
	compare_var_to_value 0x405E, 0x0002
	goto_if 0x04, SootopolisCity_EventScript_Woman1Legendaries
	loadword 0x00, SootopolisCity_Text_SootopolisSkyBeautiful
	callstd 0x04
	release
	end
SootopolisCity_EventScript_Woman1Legendaries: @ 0x081E26FF
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, SootopolisCity_Text_GiganticPokemonFight
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x0008, PetalburgCity_Ext_FaceOriginalDirection
	@ event command: waitmovement
	waitmovement 0x0000
	release
	end
SootopolisCity_EventScript_Woman1PostLegendaries: @ 0x081E2714
	loadword 0x00, SootopolisCity_Text_NightSkyFavoriteScenery
	callstd 0x04
	release
	end
SootopolisCity_EventScript_Woman1Rayquaza: @ 0x081E271E
	loadword 0x00, SootopolisCity_Text_FearedWorstWhenPokemonFlewDown
	callstd 0x04
	release
	end
.globl SootopolisCity_EventScript_NinjaBoy
SootopolisCity_EventScript_NinjaBoy: @ 0x081E2728
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	@ event command: applymovement
	applymovement 0x0004, PetalburgCity_Ext_FacePlayer
	@ event command: waitmovement
	waitmovement 0x0000
	compare_var_to_value 0x405E, 0x0005
	goto_if 0x01, SootopolisCity_EventScript_NinjaBoyRayquaza
	compare_var_to_value 0x405E, 0x0006
	goto_if 0x04, SootopolisCity_EventScript_NinjaBoyNormal
	compare_var_to_value 0x405E, 0x0001
	goto_if 0x03, SootopolisCity_EventScript_NinjaBoyNormal
	loadword 0x00, SootopolisCity_Text_ThisIsWicked
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x0004, PetalburgCity_Ext_FaceOriginalDirection
	@ event command: waitmovement
	waitmovement 0x0000
	release
	end
SootopolisCity_EventScript_NinjaBoyNormal: @ 0x081E2769
	loadword 0x00, SootopolisCity_Text_WonderWhatWorldIsLike
	callstd 0x04
	release
	end
SootopolisCity_EventScript_NinjaBoyRayquaza: @ 0x081E2773
	loadword 0x00, SootopolisCity_Text_ThatWasWicked
	callstd 0x04
	release
	end
.globl SootopolisCity_EventScript_Boy1
SootopolisCity_EventScript_Boy1: @ 0x081E277D
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	@ event command: applymovement
	applymovement 0x0005, PetalburgCity_Ext_FacePlayer
	@ event command: waitmovement
	waitmovement 0x0000
	compare_var_to_value 0x405E, 0x0005
	goto_if 0x01, SootopolisCity_EventScript_Boy1Rayquaza
	checkflag 0x0864
	goto_if 0x01, SootopolisCity_EventScript_Boy1GameClear
	compare_var_to_value 0x405E, 0x0006
	goto_if 0x04, SootopolisCity_EventScript_Boy1Normal
	compare_var_to_value 0x405E, 0x0001
	goto_if 0x03, SootopolisCity_EventScript_Boy1Normal
	loadword 0x00, SootopolisCity_Text_GiantPokemonSuddenlyAppeared
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x0005, PetalburgCity_Ext_FaceOriginalDirection
	@ event command: waitmovement
	waitmovement 0x0000
	release
	end
SootopolisCity_EventScript_Boy1Rayquaza: @ 0x081E27C7
	loadword 0x00, SootopolisCity_Text_WhatIsThatGreenPokemon
	callstd 0x04
	release
	end
SootopolisCity_EventScript_Boy1GameClear: @ 0x081E27D1
	loadword 0x00, SootopolisCity_Text_WhereDidLegendariesGo
	callstd 0x04
	release
	end
SootopolisCity_EventScript_Boy1Normal: @ 0x081E27DB
	loadword 0x00, SootopolisCity_Text_PhysicallyFitLivingHere
	callstd 0x04
	release
	end
.globl SootopolisCity_EventScript_GymSign
SootopolisCity_EventScript_GymSign: @ 0x081E27E5
	loadword 0x00, SootopolisCity_Text_GymSign
	callstd 0x03
	end
.globl SootopolisCity_EventScript_CitySign
SootopolisCity_EventScript_CitySign: @ 0x081E27EE
	loadword 0x00, SootopolisCity_Text_CitySign
	callstd 0x03
	end
.globl EventScript_ClosedSootopolisDoor
EventScript_ClosedSootopolisDoor: @ 0x081E27F7
	loadword 0x00, SkyPillar_Outside_Text_DoorIsClosed_Copy_SootopolisCity
	callstd 0x03
	end
.globl SootopolisCity_EventScript_Steven
SootopolisCity_EventScript_Steven: @ 0x081E2800
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	@ event command: applymovement
	applymovement 0x0007, PetalburgCity_Ext_FacePlayer
	@ event command: waitmovement
	waitmovement 0x0000
	checkflag 0x0133
	call_if 0x00, SootopolisCity_EventScript_StevenLeadPlayerCaveOfOrigin
	compare_var_to_value 0x405E, 0x0002
	goto_if 0x01, SootopolisCity_EventScript_StevenHelpWallace
	compare_var_to_value 0x405E, 0x0003
	goto_if 0x01, SootopolisCity_EventScript_StevenHelpedWallace
	compare_var_to_value 0x405E, 0x0004
	goto_if 0x01, SootopolisCity_EventScript_StevenHelpedWallace
	checkflag 0x009E
	goto_if 0x01, SootopolisCity_EventScript_StevenMaxieArchieLeft
	loadword 0x00, SootopolisCity_Text_SoThatsRayquaza
	callstd 0x04
	releaseall
	end
SootopolisCity_EventScript_StevenHelpWallace: @ 0x081E2848
	loadword 0x00, SootopolisCity_Text_KnowWhatsNeededToHelpHim
	callstd 0x04
	releaseall
	end
SootopolisCity_EventScript_StevenMaxieArchieLeft: @ 0x081E2852
	loadword 0x00, SootopolisCity_Text_MaxieArchieLeft
	callstd 0x04
	releaseall
	end
SootopolisCity_EventScript_StevenHelpedWallace: @ 0x081E285C
	loadword 0x00, SootopolisCity_Text_NeverBeenToSkyPillar
	callstd 0x04
	releaseall
	end
SootopolisCity_EventScript_StevenLeadPlayerCaveOfOrigin: @ 0x081E2866
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, SootopolisCity_Text_InvolvedWithCrisisComeWithMe
	callstd 0x04
	closemessage
	compare_var_to_value 0x800C, 0x0003
	call_if 0x01, SootopolisCity_EventScript_StartWalkToCaveOfOriginWest
	compare_var_to_value 0x800C, 0x0002
	call_if 0x01, SootopolisCity_EventScript_StartWalkToCaveOfOriginNorth
	loadword 0x00, SootopolisCity_Text_DoesThisMakeYourFearPokemon
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x0007, SootopolisCity_Movement_StevenWalkToCaveOfOrigin
	@ event command: applymovement
	applymovement 0x00FF, SootopolisCity_Movement_PlayerWalkToCaveOfOrigin
	@ event command: waitmovement
	waitmovement 0x0000
	delay 0x0078
	@ event command: applymovement
	applymovement 0x0001, SootopolisCity_Movement_ExpertMoveAside
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x0007, SootopolisCity_Movement_StevenArriveCaveEntrance
	@ event command: applymovement
	applymovement 0x00FF, SootopolisCity_Movement_PlayerArriveCaveEntrance
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, SootopolisCity_Text_HereWereAreHelpWallace
	callstd 0x04
	closemessage
	setflag 0x0133
	@ event command: applymovement
	applymovement 0x00FF, SootopolisCity_Movement_PlayerEnterCaveOfOrigin
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: warp
	warp MAP_ID_CAVE_OF_ORIGIN_ENTRANCE, 0xFF, 0x0009, 0x0014
	.byte 0x27, 0x02
SootopolisCity_EventScript_StartWalkToCaveOfOriginWest: @ 0x081E28DD
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0007, SootopolisCity_Movement_StevenStartWalkToCaveOfOrigin
	@ event command: applymovement
	applymovement 0x00FF, SootopolisCity_Movement_PlayerStartWalkToCaveOfOriginWest
	@ event command: waitmovement
	waitmovement 0x0000
	return
SootopolisCity_EventScript_StartWalkToCaveOfOriginNorth: @ 0x081E28EF
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0007, SootopolisCity_Movement_StevenStartWalkToCaveOfOrigin
	@ event command: applymovement
	applymovement 0x00FF, SootopolisCity_Movement_PlayerStartWalkToCaveOfOriginNorth
	@ event command: waitmovement
	waitmovement 0x0000
	return
SootopolisCity_Movement_StevenStartWalkToCaveOfOrigin: @ 0x081E2901
	@ object movement sequence
	walk_up
	walk_up
	walk_up
	walk_right
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_left
	walk_up
	walk_up
	walk_up
	walk_up
	walk_left
	walk_left
	walk_left
	walk_left
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_in_place_fastest_down
	step_end
SootopolisCity_Movement_PlayerStartWalkToCaveOfOriginWest: @ 0x081E2926
	@ object movement sequence
	walk_left
	walk_up
	walk_up
	walk_up
	walk_right
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_left
	walk_up
	walk_up
	walk_up
	walk_up
	walk_left
	walk_left
	walk_left
	walk_left
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end
SootopolisCity_Movement_PlayerStartWalkToCaveOfOriginNorth: @ 0x081E294A
	@ object movement sequence
	walk_up
	walk_up
	walk_up
	walk_up
	walk_right
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_left
	walk_up
	walk_up
	walk_up
	walk_up
	walk_left
	walk_left
	walk_left
	walk_left
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end
SootopolisCity_Movement_StevenWalkToCaveOfOrigin: @ 0x081E296E
	@ object movement sequence
	walk_up
	walk_up
	walk_right
	walk_right
	walk_right
	walk_right
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_up
	walk_right
	walk_right
	walk_right
	walk_right
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	delay_4
	walk_in_place_fastest_left
	delay_16
	delay_16
	walk_right
	walk_up
	walk_up
	step_end
SootopolisCity_Movement_PlayerWalkToCaveOfOrigin: @ 0x081E29A8
	@ object movement sequence
	walk_up
	walk_up
	walk_up
	walk_right
	walk_right
	walk_right
	walk_right
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_up
	walk_right
	walk_right
	walk_right
	walk_right
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	step_end
SootopolisCity_Movement_ExpertMoveAside: @ 0x081E29DB
	@ object movement sequence
	walk_slow_left
	walk_in_place_fastest_right
	step_end
SootopolisCity_Movement_StevenArriveCaveEntrance: @ 0x081E29DE
	@ object movement sequence
	walk_down
	walk_down
	walk_left
	delay_8
	walk_right
	walk_up
	walk_up
	walk_up
	walk_right
	walk_in_place_fastest_left
	step_end
SootopolisCity_Movement_PlayerArriveCaveEntrance: @ 0x081E29E9
	@ object movement sequence
	delay_16
	delay_16
	delay_16
	delay_8
	walk_right
	walk_right
	walk_up
	walk_up
	walk_up
	walk_in_place_fastest_right
	step_end
SootopolisCity_Movement_PlayerEnterCaveOfOrigin: @ 0x081E29F4
	@ object movement sequence
	walk_up
	walk_up
	step_end
.globl SootopolisCity_EventScript_Boy2
SootopolisCity_EventScript_Boy2: @ 0x081E29F7
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	@ event command: applymovement
	applymovement 0x000F, PetalburgCity_Ext_FacePlayer
	@ event command: waitmovement
	waitmovement 0x0000
	compare_var_to_value 0x405E, 0x0005
	goto_if 0x01, SootopolisCity_EventScript_Boy2Rayquaza
	loadword 0x00, SootopolisCity_Text_TwoPokemonArentAngry
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x000F, PetalburgCity_Ext_FaceOriginalDirection
	@ event command: waitmovement
	waitmovement 0x0000
	releaseall
	end
SootopolisCity_EventScript_Boy2Rayquaza: @ 0x081E2A22
	loadword 0x00, SootopolisCity_Text_FlyingMonStoppedRampage
	callstd 0x04
	closemessage
	releaseall
	end
.globl SootopolisCity_EventScript_BlackBelt
SootopolisCity_EventScript_BlackBelt: @ 0x081E2A2D
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	compare_var_to_value 0x405E, 0x0005
	goto_if 0x01, SootopolisCity_EventScript_BlackBeltRayquaza
	loadword 0x00, SootopolisCity_Text_GoRedAndBlueMon
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x000E, PetalburgCity_Ext_FacePlayer
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, SootopolisCity_Text_DoYouKnowMonNames
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x000E, PetalburgCity_Ext_FaceOriginalDirection
	@ event command: waitmovement
	waitmovement 0x0000
	releaseall
	end
SootopolisCity_EventScript_BlackBeltRayquaza: @ 0x081E2A61
	@ event command: applymovement
	applymovement 0x000E, PetalburgCity_Ext_FacePlayer
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, SootopolisCity_Text_GreenOneSettlesThings
	callstd 0x04
	releaseall
	end
.globl SootopolisCity_EventScript_Girl
SootopolisCity_EventScript_Girl: @ 0x081E2A75
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	@ event command: applymovement
	applymovement 0x000D, PetalburgCity_Ext_FacePlayer
	@ event command: waitmovement
	waitmovement 0x0000
	compare_var_to_value 0x405E, 0x0005
	goto_if 0x01, SootopolisCity_EventScript_GirlRayquaza
	loadword 0x00, SootopolisCity_Text_SootopolisWillBeWrecked
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x000D, PetalburgCity_Ext_FaceOriginalDirection
	@ event command: waitmovement
	waitmovement 0x0000
	releaseall
	end
SootopolisCity_EventScript_GirlRayquaza: @ 0x081E2AA0
	loadword 0x00, SootopolisCity_Text_SootopolisDidntGetWrecked
	callstd 0x04
	closemessage
	releaseall
	end
.globl SootopolisCity_EventScript_Maniac
SootopolisCity_EventScript_Maniac: @ 0x081E2AAB
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	@ event command: applymovement
	applymovement 0x000C, PetalburgCity_Ext_FacePlayer
	@ event command: waitmovement
	waitmovement 0x0000
	compare_var_to_value 0x405E, 0x0005
	goto_if 0x01, SootopolisCity_EventScript_ManiacRayquaza
	loadword 0x00, SootopolisCity_Text_SeeingLegendWithOwnEyes
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x000C, PetalburgCity_Ext_FaceOriginalDirection
	@ event command: waitmovement
	waitmovement 0x0000
	releaseall
	end
SootopolisCity_EventScript_ManiacRayquaza: @ 0x081E2AD6
	loadword 0x00, SootopolisCity_Text_SawLegendWithOwnEyes
	callstd 0x04
	releaseall
	end
.globl SootopolisCity_EventScript_Wallace
SootopolisCity_EventScript_Wallace: @ 0x081E2AE0
	lock
	faceplayer
	compare_var_to_value 0x405E, 0x0004
	goto_if 0x01, SootopolisCity_EventScript_GoToSkyPillar
	checkflag 0x0138
	goto_if 0x01, SootopolisCity_EventScript_GoToGym
	checkflag 0x009E
	goto_if 0x01, SootopolisCity_EventScript_GiveWaterfall
	loadword 0x00, SootopolisCity_Text_AquaMagmaDidntMeanHarm
	callstd 0x04
	release
	end
SootopolisCity_EventScript_GiveWaterfall: @ 0x081E2B09
	loadword 0x00, SootopolisCity_Text_ThankYouForHelpAcceptThis
	callstd 0x04
	setorcopyvar 0x8000, 0x0159
	setorcopyvar 0x8001, 0x0001
	callstd 0x00
	setflag 0x0138
	loadword 0x00, SootopolisCity_Text_ExplainWaterfallGoToGym
	callstd 0x04
	closemessage
	compare_var_to_value 0x800C, 0x0002
	call_if 0x01, SootopolisCity_EventScript_WallaceMoveFromGym
	compare_var_to_value 0x800C, 0x0004
	call_if 0x01, SootopolisCity_EventScript_WallaceMoveFromGym
	compare_var_to_value 0x800C, 0x0003
	call_if 0x01, SootopolisCity_EventScript_WallaceMoveFromGymWest
	release
	end
SootopolisCity_EventScript_WallaceMoveFromGym: @ 0x081E2B4C
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0012, SootopolisCity_Movement_WallaceMoveFromGym
	@ event command: waitmovement
	waitmovement 0x0000
	moveobjectoffscreen 0x0012
	setvar 0x40D8, 0x0001
	return
SootopolisCity_EventScript_WallaceMoveFromGymWest: @ 0x081E2B5F
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0012, SootopolisCity_Movement_WallaceMoveFromGymWest
	@ event command: waitmovement
	waitmovement 0x0000
	moveobjectoffscreen 0x0012
	setvar 0x40D8, 0x0002
	return
SootopolisCity_EventScript_GoToSkyPillar: @ 0x081E2B72
	loadword 0x00, SootopolisCity_Text_HaventYouScaledSkyPillar
	callstd 0x04
	release
	end
SootopolisCity_EventScript_GoToGym: @ 0x081E2B7C
	loadword 0x00, SootopolisCity_Text_DazzledByMentor
	callstd 0x04
	release
	end
SootopolisCity_Movement_WallaceMoveFromGym: @ 0x081E2B86
	@ object movement sequence
	walk_right
	walk_in_place_fastest_down
	step_end
SootopolisCity_Movement_WallaceMoveFromGymWest: @ 0x081E2B89
	@ object movement sequence
	walk_left
	walk_in_place_fastest_down
	step_end
.globl SootopolisCity_EventScript_Maxie
SootopolisCity_EventScript_Maxie: @ 0x081E2B8C
	lockall
	compare_var_to_value 0x405E, 0x0005
	goto_if 0x01, SootopolisCity_EventScript_MaxieRayquaza
	loadword 0x00, SootopolisCity_Text_GroudonPleaseStop
	callstd 0x04
	closemessage
	releaseall
	end
SootopolisCity_EventScript_MaxieRayquaza: @ 0x081E2BA3
	loadword 0x00, SootopolisCity_Text_AfterAllOurScheming
	callstd 0x04
	setflag 0x0135
	checkflag 0x0134
	goto_if 0x01, SootopolisCity_EventScript_MaxieArchieLeave
	releaseall
	end
.globl SootopolisCity_EventScript_Archie
SootopolisCity_EventScript_Archie: @ 0x081E2BB9
	lockall
	compare_var_to_value 0x405E, 0x0005
	goto_if 0x01, SootopolisCity_EventScript_ArchieRayquaza
	loadword 0x00, SootopolisCity_Text_KyogreCalmDown
	callstd 0x04
	closemessage
	releaseall
	end
SootopolisCity_EventScript_ArchieRayquaza: @ 0x081E2BD0
	loadword 0x00, SootopolisCity_Text_TryingMeaninglessToPokemon
	callstd 0x04
	setflag 0x0134
	checkflag 0x0135
	goto_if 0x01, SootopolisCity_EventScript_MaxieArchieLeave
	releaseall
	end
SootopolisCity_EventScript_MaxieArchieLeave: @ 0x081E2BE6
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setflag 0x033B
	setflag 0x033A
	setflag 0x009E
	clearflag 0x0358
	clearflag 0x0394
	setvar 0x40B9, 0x0002
	@ event command: warpsilent
	warpsilent MAP_ID_SOOTOPOLIS_CITY, 0xFF, 0x001F, 0x0022
	.byte 0x27, 0x6B, 0x02, 0x98, 0xFE, 0x9A, 0xFE
