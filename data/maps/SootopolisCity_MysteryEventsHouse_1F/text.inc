	@ data/maps/SootopolisCity_MysteryEventsHouse_1F/scripts.inc:165 SootopolisCity_MysteryEventsHouse_1F_Text_OnlyAmusementWatchingBattles
	.globl SootopolisCity_MysteryEventsHouse_1F_Text_OnlyAmusementWatchingBattles_Copy2
SootopolisCity_MysteryEventsHouse_1F_Text_OnlyAmusementWatchingBattles_Copy2: @ 0x0820FF53
	.string "わしも わかいころは\nポケモン トレーナーとして\lせかいじゅうを たび していたのじゃ\pジジイとなった いまでは\nわかい トレーナーの しょうぶを みるのが\lゆいいつの たのしみ じゃ{EOS}"
	.if (. - SootopolisCity_MysteryEventsHouse_1F_Text_OnlyAmusementWatchingBattles_Copy2) > 0x5d
	.error "SootopolisCity_MysteryEventsHouse_1F_Text_OnlyAmusementWatchingBattles_Copy2 may not grow beyond its original slot"
	.endif
	.if (. - SootopolisCity_MysteryEventsHouse_1F_Text_OnlyAmusementWatchingBattles_Copy2) < 0x5d
	.space 0x5d - (. - SootopolisCity_MysteryEventsHouse_1F_Text_OnlyAmusementWatchingBattles_Copy2)
	.endif
	@ data/maps/SootopolisCity_MysteryEventsHouse_1F/scripts.inc:168 SootopolisCity_MysteryEventsHouse_1F_Text_DoorAppearsToBeLocked
	.globl SootopolisCity_MysteryEventsHouse_1F_Text_DoorAppearsToBeLocked_Copy2
SootopolisCity_MysteryEventsHouse_1F_Text_DoorAppearsToBeLocked_Copy2: @ 0x0820FFB0
	.string "とびらには かぎが かかって いるようだ!{EOS}"
	.if (. - SootopolisCity_MysteryEventsHouse_1F_Text_DoorAppearsToBeLocked_Copy2) > 0x16
	.error "SootopolisCity_MysteryEventsHouse_1F_Text_DoorAppearsToBeLocked_Copy2 may not grow beyond its original slot"
	.endif
	.if (. - SootopolisCity_MysteryEventsHouse_1F_Text_DoorAppearsToBeLocked_Copy2) < 0x16
	.space 0x16 - (. - SootopolisCity_MysteryEventsHouse_1F_Text_DoorAppearsToBeLocked_Copy2)
	.endif
	@ data/maps/SootopolisCity_MysteryEventsHouse_1F/scripts.inc:171 SootopolisCity_MysteryEventsHouse_1F_Text_ChallengeVisitingTrainer
	.globl SootopolisCity_MysteryEventsHouse_1F_Text_ChallengeVisitingTrainer_Copy2
SootopolisCity_MysteryEventsHouse_1F_Text_ChallengeVisitingTrainer_Copy2: @ 0x0820FFC6
	.string "いまは {STR_VAR_1} という トレーナーが\nわしの いえに きておる!\p{STR_VAR_1}と しょうぶ してみたいのじゃな?{EOS}"
	.if (. - SootopolisCity_MysteryEventsHouse_1F_Text_ChallengeVisitingTrainer_Copy2) > 0x34
	.error "SootopolisCity_MysteryEventsHouse_1F_Text_ChallengeVisitingTrainer_Copy2 may not grow beyond its original slot"
	.endif
	.if (. - SootopolisCity_MysteryEventsHouse_1F_Text_ChallengeVisitingTrainer_Copy2) < 0x34
	.space 0x34 - (. - SootopolisCity_MysteryEventsHouse_1F_Text_ChallengeVisitingTrainer_Copy2)
	.endif
	@ data/maps/SootopolisCity_MysteryEventsHouse_1F/scripts.inc:174 SootopolisCity_MysteryEventsHouse_1F_Text_YouWontBattle
	.globl SootopolisCity_MysteryEventsHouse_1F_Text_YouWontBattle_Copy2
SootopolisCity_MysteryEventsHouse_1F_Text_YouWontBattle_Copy2: @ 0x0820FFFA
	.string "しょうぶ せんのか……\nしょうぶを みられなくて ガッカリ……{EOS}"
	.if (. - SootopolisCity_MysteryEventsHouse_1F_Text_YouWontBattle_Copy2) > 0x20
	.error "SootopolisCity_MysteryEventsHouse_1F_Text_YouWontBattle_Copy2 may not grow beyond its original slot"
	.endif
	.if (. - SootopolisCity_MysteryEventsHouse_1F_Text_YouWontBattle_Copy2) < 0x20
	.space 0x20 - (. - SootopolisCity_MysteryEventsHouse_1F_Text_YouWontBattle_Copy2)
	.endif
	@ data/maps/SootopolisCity_MysteryEventsHouse_1F/scripts.inc:177 SootopolisCity_MysteryEventsHouse_1F_Text_KeepItTo3On3
	.globl SootopolisCity_MysteryEventsHouse_1F_Text_KeepItTo3On3_Copy2
SootopolisCity_MysteryEventsHouse_1F_Text_KeepItTo3On3_Copy2: @ 0x0821001A
	.string "おお そうか そうか!\pじゃが この いえは\nあんまり がんじょう じゃないから\pせめて 3たい3の\nしょうぶに して くれんかのう?{EOS}"
	.if (. - SootopolisCity_MysteryEventsHouse_1F_Text_KeepItTo3On3_Copy2) > 0x44
	.error "SootopolisCity_MysteryEventsHouse_1F_Text_KeepItTo3On3_Copy2 may not grow beyond its original slot"
	.endif
	.if (. - SootopolisCity_MysteryEventsHouse_1F_Text_KeepItTo3On3_Copy2) < 0x44
	.space 0x44 - (. - SootopolisCity_MysteryEventsHouse_1F_Text_KeepItTo3On3_Copy2)
	.endif
	@ data/maps/SootopolisCity_MysteryEventsHouse_1F/scripts.inc:180 SootopolisCity_MysteryEventsHouse_1F_Text_SaveProgressBeforeBattle
	.globl SootopolisCity_MysteryEventsHouse_1F_Text_SaveProgressBeforeBattle_Copy2
SootopolisCity_MysteryEventsHouse_1F_Text_SaveProgressBeforeBattle_Copy2: @ 0x0821005E
	.string "じゃあ しょうぶの まえに\nレポートを かいて おいたほうが よいぞ{EOS}"
	.if (. - SootopolisCity_MysteryEventsHouse_1F_Text_SaveProgressBeforeBattle_Copy2) > 0x23
	.error "SootopolisCity_MysteryEventsHouse_1F_Text_SaveProgressBeforeBattle_Copy2 may not grow beyond its original slot"
	.endif
	.if (. - SootopolisCity_MysteryEventsHouse_1F_Text_SaveProgressBeforeBattle_Copy2) < 0x23
	.space 0x23 - (. - SootopolisCity_MysteryEventsHouse_1F_Text_SaveProgressBeforeBattle_Copy2)
	.endif
	@ data/maps/SootopolisCity_MysteryEventsHouse_1F/scripts.inc:183 SootopolisCity_MysteryEventsHouse_1F_Text_HopeToSeeGoodMatch
	.globl SootopolisCity_MysteryEventsHouse_1F_Text_HopeToSeeGoodMatch_Copy2
SootopolisCity_MysteryEventsHouse_1F_Text_HopeToSeeGoodMatch_Copy2: @ 0x08210081
	.string "よい しょうぶを きたい しておるぞ!{EOS}"
	.if (. - SootopolisCity_MysteryEventsHouse_1F_Text_HopeToSeeGoodMatch_Copy2) > 0x14
	.error "SootopolisCity_MysteryEventsHouse_1F_Text_HopeToSeeGoodMatch_Copy2 may not grow beyond its original slot"
	.endif
	.if (. - SootopolisCity_MysteryEventsHouse_1F_Text_HopeToSeeGoodMatch_Copy2) < 0x14
	.space 0x14 - (. - SootopolisCity_MysteryEventsHouse_1F_Text_HopeToSeeGoodMatch_Copy2)
	.endif
	@ analyzed canonical ROM range 0x08210095-0x08210097
	@ semantic recovery: script_data; byte-verified against linked ROM
SootopolisCity_MysteryEventsHouse_1F_Text_DynamicMessage1: @ 0x08210095
	.string "{STR_VAR_1}{EOS}"
	@ data/maps/SootopolisCity_MysteryEventsHouse_1F/scripts.inc:190 SootopolisCity_MysteryEventsHouse_B1F_Text_MatchEndedUpDraw
	.globl SootopolisCity_MysteryEventsHouse_B1F_Text_MatchEndedUpDraw
SootopolisCity_MysteryEventsHouse_B1F_Text_MatchEndedUpDraw: @ 0x08210098
	.string "しょうぶは ひきわけに おわった!{EOS}"
	.if (. - SootopolisCity_MysteryEventsHouse_B1F_Text_MatchEndedUpDraw) > 0x12
	.error "SootopolisCity_MysteryEventsHouse_B1F_Text_MatchEndedUpDraw may not grow beyond its original slot"
	.endif
	.if (. - SootopolisCity_MysteryEventsHouse_B1F_Text_MatchEndedUpDraw) < 0x12
	.space 0x12 - (. - SootopolisCity_MysteryEventsHouse_B1F_Text_MatchEndedUpDraw)
	.endif
	@ data/maps/SootopolisCity_MysteryEventsHouse_1F/scripts.inc:193 SootopolisCity_MysteryEventsHouse_1F_Text_BrilliantStandoff
	.globl SootopolisCity_MysteryEventsHouse_1F_Text_BrilliantStandoff_Copy2
SootopolisCity_MysteryEventsHouse_1F_Text_BrilliantStandoff_Copy2: @ 0x082100AA
	.string "ひきわけ じゃったか!\pおたがい いっぽも ゆずらぬ\nすばらしい しょうぶ じゃったぞ!{EOS}"
	.if (. - SootopolisCity_MysteryEventsHouse_1F_Text_BrilliantStandoff_Copy2) > 0x2d
	.error "SootopolisCity_MysteryEventsHouse_1F_Text_BrilliantStandoff_Copy2 may not grow beyond its original slot"
	.endif
	.if (. - SootopolisCity_MysteryEventsHouse_1F_Text_BrilliantStandoff_Copy2) < 0x2d
	.space 0x2d - (. - SootopolisCity_MysteryEventsHouse_1F_Text_BrilliantStandoff_Copy2)
	.endif
	@ analyzed canonical ROM range 0x082100D7-0x082100D9
	@ semantic recovery: script_data; byte-verified against linked ROM
SootopolisCity_MysteryEventsHouse_1F_Text_DynamicMessage2: @ 0x082100D7
	.string "{STR_VAR_1}{EOS}"
	@ data/maps/SootopolisCity_MysteryEventsHouse_1F/scripts.inc:200 SootopolisCity_MysteryEventsHouse_1F_Text_ThatWasSuperlative
	.globl SootopolisCity_MysteryEventsHouse_1F_Text_ThatWasSuperlative_Copy2
SootopolisCity_MysteryEventsHouse_1F_Text_ThatWasSuperlative_Copy2: @ 0x082100DA
	.string "みごと じゃったぞ!\pまるで わしの わかい ころを\nみている ようじゃわい!{EOS}"
	.if (. - SootopolisCity_MysteryEventsHouse_1F_Text_ThatWasSuperlative_Copy2) > 0x28
	.error "SootopolisCity_MysteryEventsHouse_1F_Text_ThatWasSuperlative_Copy2 may not grow beyond its original slot"
	.endif
	.if (. - SootopolisCity_MysteryEventsHouse_1F_Text_ThatWasSuperlative_Copy2) < 0x28
	.space 0x28 - (. - SootopolisCity_MysteryEventsHouse_1F_Text_ThatWasSuperlative_Copy2)
	.endif
	@ analyzed canonical ROM range 0x08210102-0x08210104
	@ semantic recovery: script_data; byte-verified against linked ROM
SootopolisCity_MysteryEventsHouse_1F_Text_DynamicMessage3: @ 0x08210102
	.string "{STR_VAR_1}{EOS}"
	@ data/maps/SootopolisCity_MysteryEventsHouse_1F/scripts.inc:207 SootopolisCity_MysteryEventsHouse_1F_Text_TooBadForYou
	.globl SootopolisCity_MysteryEventsHouse_1F_Text_TooBadForYou_Copy2
SootopolisCity_MysteryEventsHouse_1F_Text_TooBadForYou_Copy2: @ 0x08210105
	.string "ざんねん じゃったのう\nじゃが よい しょうぶ じゃったぞ!\lつぎこそは かてると よいのう{EOS}"
	.if (. - SootopolisCity_MysteryEventsHouse_1F_Text_TooBadForYou_Copy2) > 0x2f
	.error "SootopolisCity_MysteryEventsHouse_1F_Text_TooBadForYou_Copy2 may not grow beyond its original slot"
	.endif
	.if (. - SootopolisCity_MysteryEventsHouse_1F_Text_TooBadForYou_Copy2) < 0x2f
	.space 0x2f - (. - SootopolisCity_MysteryEventsHouse_1F_Text_TooBadForYou_Copy2)
	.endif
