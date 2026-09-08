	@ field-script:0x2071E4 LilycoveCity_ContestLobby_Text_YourMonIsEntryNumX
	.globl LilycoveCity_ContestLobby_Text_YourMonIsEntryNumX
LilycoveCity_ContestLobby_Text_YourMonIsEntryNumX: @ 0x0824A6AA
	.string "それでは　おきゃくさまの　ポケモンを\nエントリー　します！\pおきゃくさまの　エントリーナンバーは\n{0xFD}{0x03}ばん　に　なります！{EOS}"
	.if (. - LilycoveCity_ContestLobby_Text_YourMonIsEntryNumX) > 0x3e
	.error "LilycoveCity_ContestLobby_Text_YourMonIsEntryNumX may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_ContestLobby_Text_YourMonIsEntryNumX) < 0x3e
	.space 0x3e - (. - LilycoveCity_ContestLobby_Text_YourMonIsEntryNumX)
	.endif
	@ field-script:0x20730A LilycoveCity_ContestLobby_Text_ContestBeginShortly
	.globl LilycoveCity_ContestLobby_Text_ContestBeginShortly
LilycoveCity_ContestLobby_Text_ContestBeginShortly: @ 0x0824A6E8
	.string "コンテストは　すぐに　はじまります！{EOS}"
	.if (. - LilycoveCity_ContestLobby_Text_ContestBeginShortly) > 0x13
	.error "LilycoveCity_ContestLobby_Text_ContestBeginShortly may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_ContestLobby_Text_ContestBeginShortly) < 0x13
	.space 0x13 - (. - LilycoveCity_ContestLobby_Text_ContestBeginShortly)
	.endif
	@ field-script:0x206ECD LilycoveCity_ContestLobby_Text_LinkContestReception
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl LilycoveCity_ContestLobby_Text_LinkContestReception
LilycoveCity_ContestLobby_Text_LinkContestReception: @ 0x0824A6FB
	.string "ポケモン　コンテスト\nつうしん　うけつけへ　ようこそ！\pこちらでは　ともだちと\nおなじ　コンテストに　でられます{EOS}"
	.if (. - LilycoveCity_ContestLobby_Text_LinkContestReception) != 0x39
	.error "LilycoveCity_ContestLobby_Text_LinkContestReception must retain its original byte length"
	.endif
	@ field-script:0x206FCE LilycoveCity_ContestLobby_Text_WhichTopic2
	.globl LilycoveCity_ContestLobby_Text_WhichTopic2
LilycoveCity_ContestLobby_Text_WhichTopic2: @ 0x0824A734
	.string "どの　せつめいを　ききますか？{EOS}"
	.if (. - LilycoveCity_ContestLobby_Text_WhichTopic2) > 0x10
	.error "LilycoveCity_ContestLobby_Text_WhichTopic2 may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_ContestLobby_Text_WhichTopic2) < 0x10
	.space 0x10 - (. - LilycoveCity_ContestLobby_Text_WhichTopic2)
	.endif
	@ field-script:0x206EDA LilycoveCity_ContestLobby_Text_EnterContest3
	.globl LilycoveCity_ContestLobby_Text_EnterContest3
LilycoveCity_ContestLobby_Text_EnterContest3: @ 0x0824A744
	.string "コンテストに\nさんか　しますか？{EOS}"
	.if (. - LilycoveCity_ContestLobby_Text_EnterContest3) > 0x11
	.error "LilycoveCity_ContestLobby_Text_EnterContest3 may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_ContestLobby_Text_EnterContest3) < 0x11
	.space 0x11 - (. - LilycoveCity_ContestLobby_Text_EnterContest3)
	.endif
	@ field-script:0x206F9D LilycoveCity_ContestLobby_Text_EnterWhichContest3
	.globl LilycoveCity_ContestLobby_Text_EnterWhichContest3
LilycoveCity_ContestLobby_Text_EnterWhichContest3: @ 0x0824A755
	.string "どの　コンテストに　さんか　しますか？{EOS}"
	.if (. - LilycoveCity_ContestLobby_Text_EnterWhichContest3) > 0x14
	.error "LilycoveCity_ContestLobby_Text_EnterWhichContest3 may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_ContestLobby_Text_EnterWhichContest3) < 0x14
	.space 0x14 - (. - LilycoveCity_ContestLobby_Text_EnterWhichContest3)
	.endif
	@ field-script:0x2070BE LilycoveCity_ContestLobby_Text_MonInNoCondition2
	.globl LilycoveCity_ContestLobby_Text_MonInNoCondition2
LilycoveCity_ContestLobby_Text_MonInNoCondition2: @ 0x0824A769
	.string "そちらの　ポケモンは　げんきがない\nようなので　しゅつじょう　できないです…{EOS}"
	.if (. - LilycoveCity_ContestLobby_Text_MonInNoCondition2) > 0x27
	.error "LilycoveCity_ContestLobby_Text_MonInNoCondition2 may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_ContestLobby_Text_MonInNoCondition2) < 0x27
	.space 0x27 - (. - LilycoveCity_ContestLobby_Text_MonInNoCondition2)
	.endif
	@ field-script:0x2070B0 LilycoveCity_ContestLobby_Text_EggCannotTakePart2
	.globl LilycoveCity_ContestLobby_Text_EggCannotTakePart2
LilycoveCity_ContestLobby_Text_EggCannotTakePart2: @ 0x0824A790
	.string "ごめんなさい！\nタマゴは　コンテストに　でられないんです…{EOS}"
	.if (. - LilycoveCity_ContestLobby_Text_EggCannotTakePart2) > 0x1e
	.error "LilycoveCity_ContestLobby_Text_EggCannotTakePart2 may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_ContestLobby_Text_EggCannotTakePart2) < 0x1e
	.space 0x1e - (. - LilycoveCity_ContestLobby_Text_EggCannotTakePart2)
	.endif
	@ field-script:0x20704E LilycoveCity_ContestLobby_Text_EnterWhichPokemon3
	.globl LilycoveCity_ContestLobby_Text_EnterWhichPokemon3
LilycoveCity_ContestLobby_Text_EnterWhichPokemon3: @ 0x0824A7AE
	.string "どの　ポケモンを　さんか　させますか？{EOS}"
	.if (. - LilycoveCity_ContestLobby_Text_EnterWhichPokemon3) > 0x14
	.error "LilycoveCity_ContestLobby_Text_EnterWhichPokemon3 may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_ContestLobby_Text_EnterWhichPokemon3) < 0x14
	.space 0x14 - (. - LilycoveCity_ContestLobby_Text_EnterWhichPokemon3)
	.endif
	@ data/text/cable_club.inc:262 CableClub_Text_ChooseGroupLeader
	.globl CableClub_Text_ChooseGroupLeader_Copy_Rom_24A7C2
CableClub_Text_ChooseGroupLeader_Copy_Rom_24A7C2: @ 0x0824A7C2
	.string "みんなで はなしあって ひとりが\nグループリーダーに なってください\pほかの ひとは グループにはいる を\nえらんでください{EOS}"
	.if (. - CableClub_Text_ChooseGroupLeader_Copy_Rom_24A7C2) > 0x3f
	.error "CableClub_Text_ChooseGroupLeader_Copy_Rom_24A7C2 may not grow beyond its original slot"
	.endif
	.if (. - CableClub_Text_ChooseGroupLeader_Copy_Rom_24A7C2) < 0x3f
	.space 0x3f - (. - CableClub_Text_ChooseGroupLeader_Copy_Rom_24A7C2)
	.endif
	@ field-script:0x2071A3 LilycoveCity_ContestLobby_Text_PlayerAt4PCounterUseGMode
	.globl LilycoveCity_ContestLobby_Text_PlayerAt4PCounterUseGMode
LilycoveCity_ContestLobby_Text_PlayerAt4PCounterUseGMode: @ 0x0824A801
	.string "ともだちの　なかに\n4にんせんようの　うけつけから\lエントリーしている　かたが　います\pつうしんケーブルを　つなげた　ともだちを\n4にん　あつめて\lグローバルモードを　えらんで\lとうろくを　やりなおして　ください{EOS}"
	.if (. - LilycoveCity_ContestLobby_Text_PlayerAt4PCounterUseGMode) > 0x6b
	.error "LilycoveCity_ContestLobby_Text_PlayerAt4PCounterUseGMode may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_ContestLobby_Text_PlayerAt4PCounterUseGMode) < 0x6b
	.space 0x6b - (. - LilycoveCity_ContestLobby_Text_PlayerAt4PCounterUseGMode)
	.endif
	@ field-script:0x207017 LilycoveCity_ContestLobby_Text_ExplainLinkContest
	.globl LilycoveCity_ContestLobby_Text_ExplainLinkContest
LilycoveCity_ContestLobby_Text_ExplainLinkContest: @ 0x0824A86C
	.string "ワイヤレスアダプタか　つうしんケーブルを\nつないだ　ともだちが　2にん　いじょう\lあつまると　おこなえます！\pさんかする　かたには\nまず　エントリーする　モードを\lえらんで　いただきます！\p2にん　から　4にん　まで　じゆうに\nとうろく　できる　エメラルドモードと\p4にんせんようの　うけつけから　さんかする\nともだちとも　いっしょに　とうろく　できる\lグローバルモードと\p2しゅるいの　モードが　ありますので\nともだちと　そうだんして\lおなじ　モードを　えらんで　くださいね！\pともだちと　おなじ　モードで\nおなじ　コンテストを　えらぶと\lエントリー　かんりょうと　なります！\pいつもの　とおりに　コンテストが\nはじまりますので　がんばって　くださいね！{EOS}"
	.if (. - LilycoveCity_ContestLobby_Text_ExplainLinkContest) > 0x149
	.error "LilycoveCity_ContestLobby_Text_ExplainLinkContest may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_ContestLobby_Text_ExplainLinkContest) < 0x149
	.space 0x149 - (. - LilycoveCity_ContestLobby_Text_ExplainLinkContest)
	.endif
	@ field-script:0x207025 LilycoveCity_ContestLobby_Text_ExplainEMode
	.globl LilycoveCity_ContestLobby_Text_ExplainEMode
LilycoveCity_ContestLobby_Text_ExplainEMode: @ 0x0824A9B5
	.string "エメラルドモードでは\nつうしんケーブルか　ワイヤレスアダプタを\lつなげた　ともだちが\l2にん　いじょう　あつまれば\lつうしんコンテストが　おこなえます！\p4にん　いない　ときは\nかいじょうに　いる　トレーナーが\lコンテストに　さんかして　くれますよ！\pただし　モードを　えらぶことが　できない\n4にんせんようの　うけつけから\lさんかする　ともだちが　いるばあいは\lこちらの　モードでは　できませんので\lごちゅうい　ください！{EOS}"
	.if (. - LilycoveCity_ContestLobby_Text_ExplainEMode) > 0xd5
	.error "LilycoveCity_ContestLobby_Text_ExplainEMode may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_ContestLobby_Text_ExplainEMode) < 0xd5
	.space 0xd5 - (. - LilycoveCity_ContestLobby_Text_ExplainEMode)
	.endif
	@ field-script:0x207033 LilycoveCity_ContestLobby_Text_ExplainGMode
	.globl LilycoveCity_ContestLobby_Text_ExplainGMode
LilycoveCity_ContestLobby_Text_ExplainGMode: @ 0x0824AA8A
	.string "グローバルモードでは\nモードを　えらぶことが　できない\l4にんせんようの　うけつけから\lさんかする　ともだち　とも\lつうしんコンテストが　おこなえます！\pこの　モードでは\nつうしんケーブルを　つないだ\lともだちが　4にん　あつまらないと\lコンテストが　おこなえません！{EOS}"
	.if (. - LilycoveCity_ContestLobby_Text_ExplainGMode) > 0x87
	.error "LilycoveCity_ContestLobby_Text_ExplainGMode may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_ContestLobby_Text_ExplainGMode) < 0x87
	.space 0x87 - (. - LilycoveCity_ContestLobby_Text_ExplainGMode)
	.endif
	@ field-script:0x2071C1 LilycoveCity_ContestLobby_Text_NoWirelessAdapterInGMode
	.globl LilycoveCity_ContestLobby_Text_NoWirelessAdapterInGMode
LilycoveCity_ContestLobby_Text_NoWirelessAdapterInGMode: @ 0x0824AB11
	.string "もうしわけ　ありません！\pワイヤレスアダプタでは\nグローバルモードは　おこなえません！\pエメラルドモードを　えらぶか\nつうしんケーブルを　つなげて\lやりなおして　ください！{EOS}"
	.if (. - LilycoveCity_ContestLobby_Text_NoWirelessAdapterInGMode) > 0x57
	.error "LilycoveCity_ContestLobby_Text_NoWirelessAdapterInGMode may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_ContestLobby_Text_NoWirelessAdapterInGMode) < 0x57
	.space 0x57 - (. - LilycoveCity_ContestLobby_Text_NoWirelessAdapterInGMode)
	.endif
	@ field-script:0x206F3A LilycoveCity_ContestLobby_Text_WhichContestMode
	.globl LilycoveCity_ContestLobby_Text_WhichContestMode
LilycoveCity_ContestLobby_Text_WhichContestMode: @ 0x0824AB68
	.string "どの　モードで\nコンテストに　さんかしますか？{EOS}"
	.if (. - LilycoveCity_ContestLobby_Text_WhichContestMode) > 0x18
	.error "LilycoveCity_ContestLobby_Text_WhichContestMode may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_ContestLobby_Text_WhichContestMode) < 0x18
	.space 0x18 - (. - LilycoveCity_ContestLobby_Text_WhichContestMode)
	.endif
	@ field-script:0x248F0E ContestHall_Text_GettingStartedWireless
	.globl ContestHall_Text_GettingStartedWireless
ContestHall_Text_GettingStartedWireless: @ 0x0824AB80
	.string "しかい『はい！　これより\nおともだち　4にん　つうしんの\lポケモン　{0xFD}{0x03}コンテストが\lはじまります！{EOS}"
	.if (. - ContestHall_Text_GettingStartedWireless) > 0x33
	.error "ContestHall_Text_GettingStartedWireless may not grow beyond its original slot"
	.endif
	.if (. - ContestHall_Text_GettingStartedWireless) < 0x33
	.space 0x33 - (. - ContestHall_Text_GettingStartedWireless)
	.endif
	@ field-script:0x248F19 ContestHall_Text_ParticipantsAsFollows
	.globl ContestHall_Text_ParticipantsAsFollows
ContestHall_Text_ParticipantsAsFollows: @ 0x0824ABB3
	.string "しゅつじょう　される　トレーナーと\nポケモンの　みなさんは　こちら！{EOS}"
	.if (. - ContestHall_Text_ParticipantsAsFollows) > 0x23
	.error "ContestHall_Text_ParticipantsAsFollows may not grow beyond its original slot"
	.endif
	.if (. - ContestHall_Text_ParticipantsAsFollows) < 0x23
	.space 0x23 - (. - ContestHall_Text_ParticipantsAsFollows)
	.endif
	@ field-script:0x2490C7 ContestHall_Text_WeveSeenContestants
	.globl ContestHall_Text_WeveSeenContestants
ContestHall_Text_WeveSeenContestants: @ 0x0824ABD6
	.string "しかい『さあ\nポケモンの　しょうかいが　おわりました\l1じ　しんさに　はいりましょう！{EOS}"
	.if (. - ContestHall_Text_WeveSeenContestants) > 0x2c
	.error "ContestHall_Text_WeveSeenContestants may not grow beyond its original slot"
	.endif
	.if (. - ContestHall_Text_WeveSeenContestants) < 0x2c
	.space 0x2c - (. - ContestHall_Text_WeveSeenContestants)
	.endif
	@ field-script:0x2490D2 ContestHall_Text_AudienceWillVote
	.globl ContestHall_Text_AudienceWillVote
ContestHall_Text_AudienceWillVote: @ 0x0824AC02
	.string "かいじょうの　おきゃくさまに　よる\nポケモンの　にんき　とうひょうです！{EOS}"
	.if (. - ContestHall_Text_AudienceWillVote) > 0x25
	.error "ContestHall_Text_AudienceWillVote may not grow beyond its original slot"
	.endif
	.if (. - ContestHall_Text_AudienceWillVote) < 0x25
	.space 0x25 - (. - ContestHall_Text_AudienceWillVote)
	.endif
	@ field-script:0x2490DD ContestHall_Text_LetVotingBegin
	.globl ContestHall_Text_LetVotingBegin
ContestHall_Text_LetVotingBegin: @ 0x0824AC27
	.string "では　さっそく　はじめましょう！\nとうひょう　おねがいします！{EOS}"
	.if (. - ContestHall_Text_LetVotingBegin) > 0x20
	.error "ContestHall_Text_LetVotingBegin may not grow beyond its original slot"
	.endif
	.if (. - ContestHall_Text_LetVotingBegin) < 0x20
	.space 0x20 - (. - ContestHall_Text_LetVotingBegin)
	.endif
	@ field-script:0x2496B3 ContestHall_Text_VotingComplete
	.globl ContestHall_Text_VotingComplete
ContestHall_Text_VotingComplete: @ 0x0824AC47
	.string "さあ！\nいま　とうひょうが　おわりました！\lしゅうけいを　している　あいだに\l2じ　しんさに　うつりましょう！{EOS}"
	.if (. - ContestHall_Text_VotingComplete) > 0x38
	.error "ContestHall_Text_VotingComplete may not grow beyond its original slot"
	.endif
	.if (. - ContestHall_Text_VotingComplete) < 0x38
	.space 0x38 - (. - ContestHall_Text_VotingComplete)
	.endif
	@ field-script:0x2496BE ContestHall_Text_SecondStageOfJudging
	.globl ContestHall_Text_SecondStageOfJudging
ContestHall_Text_SecondStageOfJudging: @ 0x0824AC7F
	.string "2じ　しんさは　いよいよ\nおまちかねの　アピールタイム！\lわざで　アピール　しまくりましょうー！{EOS}"
	.if (. - ContestHall_Text_SecondStageOfJudging) > 0x31
	.error "ContestHall_Text_SecondStageOfJudging may not grow beyond its original slot"
	.endif
	.if (. - ContestHall_Text_SecondStageOfJudging) < 0x31
	.space 0x31 - (. - ContestHall_Text_SecondStageOfJudging)
	.endif
	@ field-script:0x2496C9 ContestHall_Text_LetsAppeal
	.globl ContestHall_Text_LetsAppeal
ContestHall_Text_LetsAppeal: @ 0x0824ACB0
	.string "では　はりきって　どうぞ！\nレッツ！　アピール！{EOS}"
	.if (. - ContestHall_Text_LetsAppeal) > 0x19
	.error "ContestHall_Text_LetsAppeal may not grow beyond its original slot"
	.endif
	.if (. - ContestHall_Text_LetsAppeal) < 0x19
	.space 0x19 - (. - ContestHall_Text_LetsAppeal)
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gContestMoveEffectDescription_HighlyAppealing
gContestMoveEffectDescription_HighlyAppealing: @ 0x0824ACC9
	.string "たくさん　アピール　できる{EOS}"
	.if (. - gContestMoveEffectDescription_HighlyAppealing) != 0xe
	.error "gContestMoveEffectDescription_HighlyAppealing must retain its original byte length"
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gContestMoveEffectDescription_UserMoreEasilyStartled
gContestMoveEffectDescription_UserMoreEasilyStartled: @ 0x0824ACD7
	.string "この　アピールの　あと\nびっくり　しやすく　なってしまう{EOS}"
	.if (. - gContestMoveEffectDescription_UserMoreEasilyStartled) != 0x1d
	.error "gContestMoveEffectDescription_UserMoreEasilyStartled must retain its original byte length"
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	.globl gContestMoveEffectDescription_GreatAppealButNoMoreMoves
gContestMoveEffectDescription_GreatAppealButNoMoreMoves: @ 0x0824ACF4
	.string "すごいアピールに　なるが　このあと\nさいごまで　なにも　できなくなる{EOS}"
	.if (. - gContestMoveEffectDescription_GreatAppealButNoMoreMoves) > 0x23
	.error "gContestMoveEffectDescription_GreatAppealButNoMoreMoves may not grow beyond its original slot"
	.endif
	.if (. - gContestMoveEffectDescription_GreatAppealButNoMoreMoves) < 0x23
	.space 0x23 - (. - gContestMoveEffectDescription_GreatAppealButNoMoreMoves)
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gContestMoveEffectDescription_RepetitionNotBoring
gContestMoveEffectDescription_RepetitionNotBoring: @ 0x0824AD17
	.string "つづけて　だしても　しんさいんに\nあきられずに　アピール　できる{EOS}"
	.if (. - gContestMoveEffectDescription_RepetitionNotBoring) != 0x21
	.error "gContestMoveEffectDescription_RepetitionNotBoring must retain its original byte length"
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gContestMoveEffectDescription_AvoidStartleOnce
gContestMoveEffectDescription_AvoidStartleOnce: @ 0x0824AD38
	.string "ほかの　ポケモンに　おどかされても\n1ど　くらいは　がまんできる{EOS}"
	.if (. - gContestMoveEffectDescription_AvoidStartleOnce) != 0x21
	.error "gContestMoveEffectDescription_AvoidStartleOnce must retain its original byte length"
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gContestMoveEffectDescription_AvoidStartle
gContestMoveEffectDescription_AvoidStartle: @ 0x0824AD59
	.string "ほかの　ポケモンに　おどかされても\nがまんできる{EOS}"
	.if (. - gContestMoveEffectDescription_AvoidStartle) != 0x19
	.error "gContestMoveEffectDescription_AvoidStartle must retain its original byte length"
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gContestMoveEffectDescription_AvoidStartleSlightly
gContestMoveEffectDescription_AvoidStartleSlightly: @ 0x0824AD72
	.string "ほかの　ポケモンに　おどかされても\nすこし　くらいなら　がまんできる{EOS}"
	.if (. - gContestMoveEffectDescription_AvoidStartleSlightly) != 0x23
	.error "gContestMoveEffectDescription_AvoidStartleSlightly must retain its original byte length"
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	.globl gContestMoveEffectDescription_UserLessEasilyStartled
gContestMoveEffectDescription_UserLessEasilyStartled: @ 0x0824AD95
	.string "この　わざを　だした　あとは\nあまり　びっくり　しなくなる{EOS}"
	.if (. - gContestMoveEffectDescription_UserLessEasilyStartled) > 0x1e
	.error "gContestMoveEffectDescription_UserLessEasilyStartled may not grow beyond its original slot"
	.endif
	.if (. - gContestMoveEffectDescription_UserLessEasilyStartled) < 0x1e
	.space 0x1e - (. - gContestMoveEffectDescription_UserLessEasilyStartled)
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gContestMoveEffectDescription_StartleFrontMon
gContestMoveEffectDescription_StartleFrontMon: @ 0x0824ADB3
	.string "じぶんの　まえに　アピールした\nポケモンを　ちょっと　おどろかす{EOS}"
	.if (. - gContestMoveEffectDescription_StartleFrontMon) != 0x21
	.error "gContestMoveEffectDescription_StartleFrontMon must retain its original byte length"
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gContestMoveEffectDescription_SlightlyStartlePrevMons
gContestMoveEffectDescription_SlightlyStartlePrevMons: @ 0x0824ADD4
	.string "アピールが　おわっている　ポケモン\nみんなを　ちょっと　おどろかす{EOS}"
	.if (. - gContestMoveEffectDescription_SlightlyStartlePrevMons) != 0x22
	.error "gContestMoveEffectDescription_SlightlyStartlePrevMons must retain its original byte length"
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+2 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gContestMoveEffectDescription_StartlePrevMon
gContestMoveEffectDescription_StartlePrevMon: @ 0x0824ADF6
	.string "じぶんの　まえに　アピールした\nポケモンを　おどろかす{EOS}"
	.if (. - gContestMoveEffectDescription_StartlePrevMon) != 0x1c
	.error "gContestMoveEffectDescription_StartlePrevMon must retain its original byte length"
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+2 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gContestMoveEffectDescription_StartlePrevMons
gContestMoveEffectDescription_StartlePrevMons: @ 0x0824AE12
	.string "アピールが　おわっている　ポケモン\nみんなを　おどろかす{EOS}"
	.if (. - gContestMoveEffectDescription_StartlePrevMons) != 0x1d
	.error "gContestMoveEffectDescription_StartlePrevMons must retain its original byte length"
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gContestMoveEffectDescription_BadlyStartleFrontMon
gContestMoveEffectDescription_BadlyStartleFrontMon: @ 0x0824AE2F
	.string "じぶんの　まえに　アピールした\nポケモンを　かなり　おどろかす{EOS}"
	.if (. - gContestMoveEffectDescription_BadlyStartleFrontMon) != 0x20
	.error "gContestMoveEffectDescription_BadlyStartleFrontMon must retain its original byte length"
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gContestMoveEffectDescription_BadlyStartlePrevMons
gContestMoveEffectDescription_BadlyStartlePrevMons: @ 0x0824AE4F
	.string "アピールが　おわっている　ポケモン\nみんなを　かなり　おどろかす{EOS}"
	.if (. - gContestMoveEffectDescription_BadlyStartlePrevMons) != 0x21
	.error "gContestMoveEffectDescription_BadlyStartlePrevMons must retain its original byte length"
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+2 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gContestMoveEffectDescription_StartlePrevMon2
gContestMoveEffectDescription_StartlePrevMon2: @ 0x0824AE70
	.string "じぶんの　まえに　アピールした\nポケモンを　おどろかす{EOS}"
	.if (. - gContestMoveEffectDescription_StartlePrevMon2) != 0x1c
	.error "gContestMoveEffectDescription_StartlePrevMon2 must retain its original byte length"
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+2 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gContestMoveEffectDescription_StartlePrevMons2
gContestMoveEffectDescription_StartlePrevMons2: @ 0x0824AE8C
	.string "アピールが　おわっている　ポケモン\nみんなを　おどろかす{EOS}"
	.if (. - gContestMoveEffectDescription_StartlePrevMons2) != 0x1d
	.error "gContestMoveEffectDescription_StartlePrevMons2 must retain its original byte length"
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gContestMoveEffectDescription_ShiftJudgeAttention
gContestMoveEffectDescription_ShiftJudgeAttention: @ 0x0824AEA9
	.string "しんさいんの　ほかの　ポケモンへの\nちゅうもくを　そらすことが　できる{EOS}"
	.if (. - gContestMoveEffectDescription_ShiftJudgeAttention) != 0x24
	.error "gContestMoveEffectDescription_ShiftJudgeAttention must retain its original byte length"
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gContestMoveEffectDescription_StartleMonWithJudgesAttention
gContestMoveEffectDescription_StartleMonWithJudgesAttention: @ 0x0824AECD
	.string "しんさいんに　ちゅうもく　されている\nポケモンを　とくに　おどろかす{EOS}"
	.if (. - gContestMoveEffectDescription_StartleMonWithJudgesAttention) != 0x23
	.error "gContestMoveEffectDescription_StartleMonWithJudgesAttention must retain its original byte length"
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gContestMoveEffectDescription_JamsOthersButMissOneTurn
gContestMoveEffectDescription_JamsOthersButMissOneTurn: @ 0x0824AEF0
	.string "みんなの　じゃまを　しまくって\nつぎの　アピールは　さんか　しない{EOS}"
	.if (. - gContestMoveEffectDescription_JamsOthersButMissOneTurn) != 0x22
	.error "gContestMoveEffectDescription_JamsOthersButMissOneTurn must retain its original byte length"
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gContestMoveEffectDescription_StartleMonsSameTypeAppeal
gContestMoveEffectDescription_StartleMonsSameTypeAppeal: @ 0x0824AF12
	.string "おなじ　タイプの　アピールを　した\nポケモンを　とくに　おどろかす{EOS}"
	.if (. - gContestMoveEffectDescription_StartleMonsSameTypeAppeal) != 0x22
	.error "gContestMoveEffectDescription_StartleMonsSameTypeAppeal must retain its original byte length"
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gContestMoveEffectDescription_StartleMonsCoolAppeal
gContestMoveEffectDescription_StartleMonsCoolAppeal: @ 0x0824AF34
	.string "かっこいい　アピールを　した\nポケモンを　かなり　おどろかす{EOS}"
	.if (. - gContestMoveEffectDescription_StartleMonsCoolAppeal) != 0x1f
	.error "gContestMoveEffectDescription_StartleMonsCoolAppeal must retain its original byte length"
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gContestMoveEffectDescription_StartleMonsBeautyAppeal
gContestMoveEffectDescription_StartleMonsBeautyAppeal: @ 0x0824AF53
	.string "うつくしい　アピールを　した\nポケモンを　かなり　おどろかす{EOS}"
	.if (. - gContestMoveEffectDescription_StartleMonsBeautyAppeal) != 0x1f
	.error "gContestMoveEffectDescription_StartleMonsBeautyAppeal must retain its original byte length"
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gContestMoveEffectDescription_StartleMonsCuteAppeal
gContestMoveEffectDescription_StartleMonsCuteAppeal: @ 0x0824AF72
	.string "かわいい　アピールを　した\nポケモンを　かなり　おどろかす{EOS}"
	.if (. - gContestMoveEffectDescription_StartleMonsCuteAppeal) != 0x1e
	.error "gContestMoveEffectDescription_StartleMonsCuteAppeal must retain its original byte length"
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gContestMoveEffectDescription_StartleMonsSmartAppeal
gContestMoveEffectDescription_StartleMonsSmartAppeal: @ 0x0824AF90
	.string "かしこい　アピールを　した\nポケモンを　かなり　おどろかす{EOS}"
	.if (. - gContestMoveEffectDescription_StartleMonsSmartAppeal) != 0x1e
	.error "gContestMoveEffectDescription_StartleMonsSmartAppeal must retain its original byte length"
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gContestMoveEffectDescription_StartleMonsToughAppeal
gContestMoveEffectDescription_StartleMonsToughAppeal: @ 0x0824AFAE
	.string "たくましい　アピールを　した\nポケモンを　かなり　おどろかす{EOS}"
	.if (. - gContestMoveEffectDescription_StartleMonsToughAppeal) != 0x1f
	.error "gContestMoveEffectDescription_StartleMonsToughAppeal must retain its original byte length"
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	.globl gContestMoveEffectDescription_MakeFollowingMonNervous
gContestMoveEffectDescription_MakeFollowingMonNervous: @ 0x0824AFCD
	.string "このあと　アピールする　ポケモン\n1ひきを　きんちょう　させる{EOS}"
	.if (. - gContestMoveEffectDescription_MakeFollowingMonNervous) > 0x20
	.error "gContestMoveEffectDescription_MakeFollowingMonNervous may not grow beyond its original slot"
	.endif
	.if (. - gContestMoveEffectDescription_MakeFollowingMonNervous) < 0x20
	.space 0x20 - (. - gContestMoveEffectDescription_MakeFollowingMonNervous)
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	.globl gContestMoveEffectDescription_MakeFollowingMonsNervous
gContestMoveEffectDescription_MakeFollowingMonsNervous: @ 0x0824AFED
	.string "このあと　アピールする　ポケモン\nみんなを　きんちょう　させる{EOS}"
	.if (. - gContestMoveEffectDescription_MakeFollowingMonsNervous) > 0x20
	.error "gContestMoveEffectDescription_MakeFollowingMonsNervous may not grow beyond its original slot"
	.endif
	.if (. - gContestMoveEffectDescription_MakeFollowingMonsNervous) < 0x20
	.space 0x20 - (. - gContestMoveEffectDescription_MakeFollowingMonsNervous)
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	.globl gContestMoveEffectDescription_WorsenConditionOfPrevMons
gContestMoveEffectDescription_WorsenConditionOfPrevMons: @ 0x0824B00D
	.string "アピールが　おわった　ポケモンの\nちょうしを　さげる{EOS}"
	.if (. - gContestMoveEffectDescription_WorsenConditionOfPrevMons) > 0x1b
	.error "gContestMoveEffectDescription_WorsenConditionOfPrevMons may not grow beyond its original slot"
	.endif
	.if (. - gContestMoveEffectDescription_WorsenConditionOfPrevMons) < 0x1b
	.space 0x1b - (. - gContestMoveEffectDescription_WorsenConditionOfPrevMons)
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gContestMoveEffectDescription_BadlyStartlesMonsInGoodCondition
gContestMoveEffectDescription_BadlyStartlesMonsInGoodCondition: @ 0x0824B028
	.string "ちょうしの　いい　ポケモン\nみんなを　かなり　おどろかす{EOS}"
	.if (. - gContestMoveEffectDescription_BadlyStartlesMonsInGoodCondition) != 0x1d
	.error "gContestMoveEffectDescription_BadlyStartlesMonsInGoodCondition must retain its original byte length"
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	.globl gContestMoveEffectDescription_BetterIfFirst
gContestMoveEffectDescription_BetterIfFirst: @ 0x0824B045
	.string "1ばん　はじめに　アピールすると\nアピールが　すごく　うまくいく{EOS}"
	.if (. - gContestMoveEffectDescription_BetterIfFirst) > 0x21
	.error "gContestMoveEffectDescription_BetterIfFirst may not grow beyond its original slot"
	.endif
	.if (. - gContestMoveEffectDescription_BetterIfFirst) < 0x21
	.space 0x21 - (. - gContestMoveEffectDescription_BetterIfFirst)
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	.globl gContestMoveEffectDescription_BetterIfLast
gContestMoveEffectDescription_BetterIfLast: @ 0x0824B066
	.string "1ばん　さいごに　アピールすると\nアピールが　すごく　うまくいく{EOS}"
	.if (. - gContestMoveEffectDescription_BetterIfLast) > 0x21
	.error "gContestMoveEffectDescription_BetterIfLast may not grow beyond its original slot"
	.endif
	.if (. - gContestMoveEffectDescription_BetterIfLast) < 0x21
	.space 0x21 - (. - gContestMoveEffectDescription_BetterIfLast)
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gContestMoveEffectDescription_AppealAsGoodAsPrevOnes
gContestMoveEffectDescription_AppealAsGoodAsPrevOnes: @ 0x0824B087
	.string "それまでの　ポケモンの　アピールと\nおなじくらいの　アピールに　みせる{EOS}"
	.if (. - gContestMoveEffectDescription_AppealAsGoodAsPrevOnes) != 0x24
	.error "gContestMoveEffectDescription_AppealAsGoodAsPrevOnes must retain its original byte length"
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gContestMoveEffectDescription_AppealAsGoodAsPrevOne
gContestMoveEffectDescription_AppealAsGoodAsPrevOne: @ 0x0824B0AB
	.string "1つまえの　ポケモンの　アピールと\nおなじくらい　うまく　できる{EOS}"
	.if (. - gContestMoveEffectDescription_AppealAsGoodAsPrevOne) != 0x21
	.error "gContestMoveEffectDescription_AppealAsGoodAsPrevOne must retain its original byte length"
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gContestMoveEffectDescription_BetterWhenLater
gContestMoveEffectDescription_BetterWhenLater: @ 0x0824B0CC
	.string "みんなの　あとで　アピールするほど\nすごい　アピールに　みせられる{EOS}"
	.if (. - gContestMoveEffectDescription_BetterWhenLater) != 0x22
	.error "gContestMoveEffectDescription_BetterWhenLater must retain its original byte length"
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	.globl gContestMoveEffectDescription_QualityDependsOnTiming
gContestMoveEffectDescription_QualityDependsOnTiming: @ 0x0824B0EE
	.string "だすときに　よって　アピールの\nできぐあいが　いろいろと　かわる{EOS}"
	.if (. - gContestMoveEffectDescription_QualityDependsOnTiming) > 0x21
	.error "gContestMoveEffectDescription_QualityDependsOnTiming may not grow beyond its original slot"
	.endif
	.if (. - gContestMoveEffectDescription_QualityDependsOnTiming) < 0x21
	.space 0x21 - (. - gContestMoveEffectDescription_QualityDependsOnTiming)
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gContestMoveEffectDescription_BetterIfSameType
gContestMoveEffectDescription_BetterIfSameType: @ 0x0824B10F
	.string "1つまえの　ポケモンの　アピールと\nタイプが　おなじなら　きにいられる{EOS}"
	.if (. - gContestMoveEffectDescription_BetterIfSameType) != 0x24
	.error "gContestMoveEffectDescription_BetterIfSameType must retain its original byte length"
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gContestMoveEffectDescription_BetterIfDiffType
gContestMoveEffectDescription_BetterIfDiffType: @ 0x0824B133
	.string "1つまえの　ポケモンの　アピールと\nタイプが　ちがうなら　きにいられる{EOS}"
	.if (. - gContestMoveEffectDescription_BetterIfDiffType) != 0x24
	.error "gContestMoveEffectDescription_BetterIfDiffType must retain its original byte length"
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	.globl gContestMoveEffectDescription_AffectedByPrevAppeal
gContestMoveEffectDescription_AffectedByPrevAppeal: @ 0x0824B157
	.string "1つまえの　ポケモンの　アピールの\nうまさに　えいきょう　される{EOS}"
	.if (. - gContestMoveEffectDescription_AffectedByPrevAppeal) > 0x21
	.error "gContestMoveEffectDescription_AffectedByPrevAppeal may not grow beyond its original slot"
	.endif
	.if (. - gContestMoveEffectDescription_AffectedByPrevAppeal) < 0x21
	.space 0x21 - (. - gContestMoveEffectDescription_AffectedByPrevAppeal)
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	.globl gContestMoveEffectDescription_ImproveConditionPreventNervousness
gContestMoveEffectDescription_ImproveConditionPreventNervousness: @ 0x0824B178
	.string "アピールの　ちょうしが　あがる\nきんちょうも　しにくくなる{EOS}"
	.if (. - gContestMoveEffectDescription_ImproveConditionPreventNervousness) > 0x1e
	.error "gContestMoveEffectDescription_ImproveConditionPreventNervousness may not grow beyond its original slot"
	.endif
	.if (. - gContestMoveEffectDescription_ImproveConditionPreventNervousness) < 0x1e
	.space 0x1e - (. - gContestMoveEffectDescription_ImproveConditionPreventNervousness)
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	.globl gContestMoveEffectDescription_BetterWithGoodCondition
gContestMoveEffectDescription_BetterWithGoodCondition: @ 0x0824B196
	.string "ちょうしが　いいときに　だすと\nアピールが　とても　うまくいく{EOS}"
	.if (. - gContestMoveEffectDescription_BetterWithGoodCondition) > 0x20
	.error "gContestMoveEffectDescription_BetterWithGoodCondition may not grow beyond its original slot"
	.endif
	.if (. - gContestMoveEffectDescription_BetterWithGoodCondition) < 0x20
	.space 0x20 - (. - gContestMoveEffectDescription_BetterWithGoodCondition)
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gContestMoveEffectDescription_NextAppealEarlier
gContestMoveEffectDescription_NextAppealEarlier: @ 0x0824B1B6
	.string "このつぎの　アピールを\nはじめの　ほうに　だすことが　できる{EOS}"
	.if (. - gContestMoveEffectDescription_NextAppealEarlier) != 0x1f
	.error "gContestMoveEffectDescription_NextAppealEarlier must retain its original byte length"
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gContestMoveEffectDescription_NextAppealLater
gContestMoveEffectDescription_NextAppealLater: @ 0x0824B1D5
	.string "このつぎの　アピールを\nおわりの　ほうに　だすことが　できる{EOS}"
	.if (. - gContestMoveEffectDescription_NextAppealLater) != 0x1f
	.error "gContestMoveEffectDescription_NextAppealLater must retain its original byte length"
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	.globl gContestMoveEffectDescription_MakeScramblingTurnOrderEasier
gContestMoveEffectDescription_MakeScramblingTurnOrderEasier: @ 0x0824B1F4
	.string "このつぎの　アピールの\nじゅんばんが　かわりやすく　なる{EOS}"
	.if (. - gContestMoveEffectDescription_MakeScramblingTurnOrderEasier) > 0x1d
	.error "gContestMoveEffectDescription_MakeScramblingTurnOrderEasier may not grow beyond its original slot"
	.endif
	.if (. - gContestMoveEffectDescription_MakeScramblingTurnOrderEasier) < 0x1d
	.space 0x1d - (. - gContestMoveEffectDescription_MakeScramblingTurnOrderEasier)
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	.globl gContestMoveEffectDescription_ScrambleNextTurnOrder
gContestMoveEffectDescription_ScrambleNextTurnOrder: @ 0x0824B211
	.string "このつぎの　アピールの\nじゅんばんを　めちゃくちゃに　する{EOS}"
	.if (. - gContestMoveEffectDescription_ScrambleNextTurnOrder) > 0x1e
	.error "gContestMoveEffectDescription_ScrambleNextTurnOrder may not grow beyond its original slot"
	.endif
	.if (. - gContestMoveEffectDescription_ScrambleNextTurnOrder) < 0x1e
	.space 0x1e - (. - gContestMoveEffectDescription_ScrambleNextTurnOrder)
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gContestMoveEffectDescription_ExciteAudienceInAnyContest
gContestMoveEffectDescription_ExciteAudienceInAnyContest: @ 0x0824B22F
	.string "どの　コンテストで　みせても\nかならず　もりあがる　アピール{EOS}"
	.if (. - gContestMoveEffectDescription_ExciteAudienceInAnyContest) != 0x1f
	.error "gContestMoveEffectDescription_ExciteAudienceInAnyContest must retain its original byte length"
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gContestMoveEffectDescription_BadlyStartleMonsWithGoodAppeals
gContestMoveEffectDescription_BadlyStartleMonsWithGoodAppeals: @ 0x0824B24E
	.string "アピールが　うまくいった　ポケモン\nみんなを　かなり　おどろかす{EOS}"
	.if (. - gContestMoveEffectDescription_BadlyStartleMonsWithGoodAppeals) != 0x21
	.error "gContestMoveEffectDescription_BadlyStartleMonsWithGoodAppeals must retain its original byte length"
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gContestMoveEffectDescription_BetterWhenAudienceExcited
gContestMoveEffectDescription_BetterWhenAudienceExcited: @ 0x0824B26F
	.string "かいじょうが　もりあがっている　ほど\nアピールが　きにいられる{EOS}"
	.if (. - gContestMoveEffectDescription_BetterWhenAudienceExcited) != 0x20
	.error "gContestMoveEffectDescription_BetterWhenAudienceExcited must retain its original byte length"
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	.globl gContestMoveEffectDescription_DontExciteAudience
gContestMoveEffectDescription_DontExciteAudience: @ 0x0824B28F
	.string "このアピールのあと　かいじょうが\nしばらく　もりあがらなく　なる{EOS}"
	.if (. - gContestMoveEffectDescription_DontExciteAudience) > 0x21
	.error "gContestMoveEffectDescription_DontExciteAudience may not grow beyond its original slot"
	.endif
	.if (. - gContestMoveEffectDescription_DontExciteAudience) < 0x21
	.space 0x21 - (. - gContestMoveEffectDescription_DontExciteAudience)
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	.globl gText_Rom_24B2B0
gText_Rom_24B2B0: @ 0x0824B2B0
	.string "あまごい{EOS}"
	.if (. - gText_Rom_24B2B0) > 0x5
	.error "gText_Rom_24B2B0 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_24B2B0) < 0x5
	.space 0x5 - (. - gText_Rom_24B2B0)
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+2 aliases)
	.globl gText_Rom_24B2B5
gText_Rom_24B2B5: @ 0x0824B2B5
	.string "いかり{EOS}"
	.if (. - gText_Rom_24B2B5) > 0x4
	.error "gText_Rom_24B2B5 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_24B2B5) < 0x4
	.space 0x4 - (. - gText_Rom_24B2B5)
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+2 aliases)
	.globl gText_Rom_24B2B9
gText_Rom_24B2B9: @ 0x0824B2B9
	.string "きあいだめ{EOS}"
	.if (. - gText_Rom_24B2B9) > 0x6
	.error "gText_Rom_24B2B9 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_24B2B9) < 0x6
	.space 0x6 - (. - gText_Rom_24B2B9)
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	.globl gText_Rom_24B2BF
gText_Rom_24B2BF: @ 0x0824B2BF
	.string "さいみんじゅつ{EOS}"
	.if (. - gText_Rom_24B2BF) > 0x8
	.error "gText_Rom_24B2BF may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_24B2BF) < 0x8
	.space 0x8 - (. - gText_Rom_24B2BF)
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	.globl gText_Rom_24B2C7
gText_Rom_24B2C7: @ 0x0824B2C7
	.string "タマゴうみ{EOS}"
	.if (. - gText_Rom_24B2C7) > 0x6
	.error "gText_Rom_24B2C7 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_24B2C7) < 0x6
	.space 0x6 - (. - gText_Rom_24B2C7)
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	.globl gText_Rom_24B2CD
gText_Rom_24B2CD: @ 0x0824B2CD
	.string "つのでつく{EOS}"
	.if (. - gText_Rom_24B2CD) > 0x6
	.error "gText_Rom_24B2CD may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_24B2CD) < 0x6
	.space 0x6 - (. - gText_Rom_24B2CD)
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	.globl gText_Rom_24B2D3
gText_Rom_24B2D3: @ 0x0824B2D3
	.string "つるぎのまい{EOS}"
	.if (. - gText_Rom_24B2D3) > 0x7
	.error "gText_Rom_24B2D3 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_24B2D3) < 0x7
	.space 0x7 - (. - gText_Rom_24B2D3)
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	.globl gText_Rom_24B2DA
gText_Rom_24B2DA: @ 0x0824B2DA
	.string "テクスチャー{EOS}"
	.if (. - gText_Rom_24B2DA) > 0x7
	.error "gText_Rom_24B2DA may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_24B2DA) < 0x7
	.space 0x7 - (. - gText_Rom_24B2DA)
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	.globl gText_Rom_24B2E1
gText_Rom_24B2E1: @ 0x0824B2E1
	.string "にほんばれ{EOS}"
	.if (. - gText_Rom_24B2E1) > 0x6
	.error "gText_Rom_24B2E1 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_24B2E1) < 0x6
	.space 0x6 - (. - gText_Rom_24B2E1)
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	.globl gText_Rom_24B2E7
gText_Rom_24B2E7: @ 0x0824B2E7
	.string "ねむる{EOS}"
	.if (. - gText_Rom_24B2E7) > 0x4
	.error "gText_Rom_24B2E7 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_24B2E7) < 0x4
	.space 0x4 - (. - gText_Rom_24B2E7)
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	.globl gText_Rom_24B2EB
gText_Rom_24B2EB: @ 0x0824B2EB
	.string "はさむ{EOS}"
	.if (. - gText_Rom_24B2EB) > 0x4
	.error "gText_Rom_24B2EB may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_24B2EB) < 0x4
	.space 0x4 - (. - gText_Rom_24B2EB)
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+2 aliases)
	.globl gText_Rom_24B2EF
gText_Rom_24B2EF: @ 0x0824B2EF
	.string "まるくなる{EOS}"
	.if (. - gText_Rom_24B2EF) > 0x6
	.error "gText_Rom_24B2EF may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_24B2EF) < 0x6
	.space 0x6 - (. - gText_Rom_24B2EF)
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+2 aliases)
	.globl gText_Rom_24B2F5
gText_Rom_24B2F5: @ 0x0824B2F5
	.string "ロックオン{EOS}"
	.if (. - gText_Rom_24B2F5) > 0x6
	.error "gText_Rom_24B2F5 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_24B2F5) < 0x6
	.space 0x6 - (. - gText_Rom_24B2F5)
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	.globl gContestCategoryName_Cool
gContestCategoryName_Cool: @ 0x0824B2FB
	.string "かっこいい{EOS}"
	.if (. - gContestCategoryName_Cool) > 0x6
	.error "gContestCategoryName_Cool may not grow beyond its original slot"
	.endif
	.if (. - gContestCategoryName_Cool) < 0x6
	.space 0x6 - (. - gContestCategoryName_Cool)
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	.globl gContestCategoryName_Beauty
gContestCategoryName_Beauty: @ 0x0824B301
	.string "うつくしい{EOS}"
	.if (. - gContestCategoryName_Beauty) > 0x6
	.error "gContestCategoryName_Beauty may not grow beyond its original slot"
	.endif
	.if (. - gContestCategoryName_Beauty) < 0x6
	.space 0x6 - (. - gContestCategoryName_Beauty)
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	.globl gContestCategoryName_Cute
gContestCategoryName_Cute: @ 0x0824B307
	.string "かわいい{EOS}"
	.if (. - gContestCategoryName_Cute) > 0x5
	.error "gContestCategoryName_Cute may not grow beyond its original slot"
	.endif
	.if (. - gContestCategoryName_Cute) < 0x5
	.space 0x5 - (. - gContestCategoryName_Cute)
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	.globl gContestCategoryName_Smart
gContestCategoryName_Smart: @ 0x0824B30C
	.string "かしこい{EOS}"
	.if (. - gContestCategoryName_Smart) > 0x5
	.error "gContestCategoryName_Smart may not grow beyond its original slot"
	.endif
	.if (. - gContestCategoryName_Smart) < 0x5
	.space 0x5 - (. - gContestCategoryName_Smart)
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	.globl gContestCategoryName_Tough
gContestCategoryName_Tough: @ 0x0824B311
	.string "たくましい{EOS}"
	.if (. - gContestCategoryName_Tough) > 0x6
	.error "gContestCategoryName_Tough may not grow beyond its original slot"
	.endif
	.if (. - gContestCategoryName_Tough) < 0x6
	.space 0x6 - (. - gContestCategoryName_Tough)
	.endif
	@ asm/contest.s:1545 Task_DisplayAppealNumberText
	.globl gText_Rom_24B317
gText_Rom_24B317: @ 0x0824B317
	.string "かいめの　アピール！\nどの　わざを　だす？{EOS}"
	.if (. - gText_Rom_24B317) > 0x16
	.error "gText_Rom_24B317 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_24B317) < 0x16
	.space 0x16 - (. - gText_Rom_24B317)
	.endif
	@ asm/contest.s:1562 Task_DisplayAppealNumberText
	.globl gText_Rom_24B32D
gText_Rom_24B32D: @ 0x0824B32D
	.string "かいめの　アピール！\nしかし　さんか　できない！{EOS}"
	.if (. - gText_Rom_24B32D) > 0x19
	.error "gText_Rom_24B32D may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_24B32D) < 0x19
	.space 0x19 - (. - gText_Rom_24B32D)
	.endif
	@ asm/contest.s:2878 Task_DoAppeals
	.globl gText_Rom_24B346
gText_Rom_24B346: @ 0x0824B346
	.string "{0xFD}{0x02}は\n{0xFD}{0x03}で　アピール！{EOS}"
	.if (. - gText_Rom_24B346) > 0xe
	.error "gText_Rom_24B346 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_24B346) < 0xe
	.space 0xe - (. - gText_Rom_24B346)
	.endif
	@ asm/contest.s:4961 Task_DoAppeals
	.globl gText_Rom_24B354
gText_Rom_24B354: @ 0x0824B354
	.string "{0xFD}{0x02}は\nみんなを　みていた！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gText_Rom_24B354) > 0x1b
	.error "gText_Rom_24B354 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_24B354) < 0x1b
	.space 0x1b - (. - gText_Rom_24B354)
	.endif
	@ asm/contest.s:5766 Task_EndAppeals
	.globl gText_Rom_24B36F
gText_Rom_24B36F: @ 0x0824B36F
	.string "アピールタイム　しゅうりょう！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gText_Rom_24B36F) > 0x1c
	.error "gText_Rom_24B36F may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_24B36F) < 0x1c
	.space 0x1c - (. - gText_Rom_24B36F)
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback
	.globl gText_Rom_24B38B
gText_Rom_24B38B: @ 0x0824B38B
	.string "しかし　じゃまを　された！{EOS}"
	.if (. - gText_Rom_24B38B) > 0xe
	.error "gText_Rom_24B38B may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_24B38B) < 0xe
	.space 0xe - (. - gText_Rom_24B38B)
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback
	.globl gText_Rom_24B399
gText_Rom_24B399: @ 0x0824B399
	.string "ほかの　ポケモンに　つられた！{EOS}"
	.if (. - gText_Rom_24B399) > 0x10
	.error "gText_Rom_24B399 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_24B399) < 0x10
	.space 0x10 - (. - gText_Rom_24B399)
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback
	.globl gText_Rom_24B3A9
gText_Rom_24B3A9: @ 0x0824B3A9
	.string "しかし　しっぱいして\nしまった！{EOS}"
	.if (. - gText_Rom_24B3A9) > 0x11
	.error "gText_Rom_24B3A9 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_24B3A9) < 0x11
	.space 0x11 - (. - gText_Rom_24B3A9)
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback
	.globl gText_Rom_24B3BA
gText_Rom_24B3BA: @ 0x0824B3BA
	.string "いつもより　うまく　いった！{EOS}"
	.if (. - gText_Rom_24B3BA) > 0xf
	.error "gText_Rom_24B3BA may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_24B3BA) < 0xf
	.space 0xf - (. - gText_Rom_24B3BA)
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback
	.globl gText_Rom_24B3C9
gText_Rom_24B3C9: @ 0x0824B3C9
	.string "しんさいんが　なぜか\nめを　そらした！{EOS}"
	.if (. - gText_Rom_24B3C9) > 0x14
	.error "gText_Rom_24B3C9 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_24B3C9) < 0x14
	.space 0x14 - (. - gText_Rom_24B3C9)
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback
	.globl gText_Rom_24B3DD
gText_Rom_24B3DD: @ 0x0824B3DD
	.string "これまでの　しっぱいを\nいかして　がんばってみた！{EOS}"
	.if (. - gText_Rom_24B3DD) > 0x1a
	.error "gText_Rom_24B3DD may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_24B3DD) < 0x1a
	.space 0x1a - (. - gText_Rom_24B3DD)
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback
	.globl gText_Rom_24B3F7
gText_Rom_24B3F7: @ 0x0824B3F7
	.string "これいじょう　わざを\nだせなくなった！{EOS}"
	.if (. - gText_Rom_24B3F7) > 0x14
	.error "gText_Rom_24B3F7 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_24B3F7) < 0x14
	.space 0x14 - (. - gText_Rom_24B3F7)
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback
	.globl gText_Rom_24B40B
gText_Rom_24B40B: @ 0x0824B40B
	.string "こわいくらい　うまく　いった！{EOS}"
	.if (. - gText_Rom_24B40B) > 0x10
	.error "gText_Rom_24B40B may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_24B40B) < 0x10
	.space 0x10 - (. - gText_Rom_24B40B)
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback
	.globl gText_Rom_24B41B
gText_Rom_24B41B: @ 0x0824B41B
	.string "めだっている　ポケモンと\nおなじくらい　がんばった！{EOS}"
	.if (. - gText_Rom_24B41B) > 0x1b
	.error "gText_Rom_24B41B may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_24B41B) < 0x1b
	.space 0x1b - (. - gText_Rom_24B41B)
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback
	.globl gText_Rom_24B436
gText_Rom_24B436: @ 0x0824B436
	.string "しんさいんが　きたいを\nこめた　めで　みつめた！{EOS}"
	.if (. - gText_Rom_24B436) > 0x19
	.error "gText_Rom_24B436 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_24B436) < 0x19
	.space 0x19 - (. - gText_Rom_24B436)
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback
	.globl gText_Rom_24B44F
gText_Rom_24B44F: @ 0x0824B44F
	.string "かなり　うまく　いった！{EOS}"
	.if (. - gText_Rom_24B44F) > 0xd
	.error "gText_Rom_24B44F may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_24B44F) < 0xd
	.space 0xd - (. - gText_Rom_24B44F)
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback
	.globl gText_Rom_24B45C
gText_Rom_24B45C: @ 0x0824B45C
	.string "ふつうより　ちょっと\nうまく　いった！{EOS}"
	.if (. - gText_Rom_24B45C) > 0x14
	.error "gText_Rom_24B45C may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_24B45C) < 0x14
	.space 0x14 - (. - gText_Rom_24B45C)
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	.globl gText_Rom_24B470
gText_Rom_24B470: @ 0x0824B470
	.string "{0xFD}{0x02}は\nぜんぜん　めだたなかった…{PAUSE_UNTIL_PRESS}{EOS}"
	.if (. - gText_Rom_24B470) > 0x14
	.error "gText_Rom_24B470 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_24B470) < 0x14
	.space 0x14 - (. - gText_Rom_24B470)
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	.globl gText_Rom_24B484
gText_Rom_24B484: @ 0x0824B484
	.string "{0xFD}{0x02}は\nあんまり　めだたなかった…{PAUSE_UNTIL_PRESS}{EOS}"
	.if (. - gText_Rom_24B484) > 0x14
	.error "gText_Rom_24B484 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_24B484) < 0x14
	.space 0x14 - (. - gText_Rom_24B484)
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	.globl gText_Rom_24B498
gText_Rom_24B498: @ 0x0824B498
	.string "{0xFD}{0x02}は\nまあまあ　めだった！{PAUSE_UNTIL_PRESS}{EOS}"
	.if (. - gText_Rom_24B498) > 0x11
	.error "gText_Rom_24B498 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_24B498) < 0x11
	.space 0x11 - (. - gText_Rom_24B498)
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	.globl gText_Rom_24B4A9
gText_Rom_24B4A9: @ 0x0824B4A9
	.string "{0xFD}{0x02}は\nかなり　めだった！{PAUSE_UNTIL_PRESS}{EOS}"
	.if (. - gText_Rom_24B4A9) > 0x10
	.error "gText_Rom_24B4A9 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_24B4A9) < 0x10
	.space 0x10 - (. - gText_Rom_24B4A9)
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	.globl gText_Rom_24B4B9
gText_Rom_24B4B9: @ 0x0824B4B9
	.string "{0xFD}{0x02}は\nものすごく　めだった！{PAUSE_UNTIL_PRESS}{EOS}"
	.if (. - gText_Rom_24B4B9) > 0x12
	.error "gText_Rom_24B4B9 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_24B4B9) < 0x12
	.space 0x12 - (. - gText_Rom_24B4B9)
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	.globl gText_Rom_24B4CB
gText_Rom_24B4CB: @ 0x0824B4CB
	.string "{0xFD}{0x02}は\nアピール　していない！{PAUSE_UNTIL_PRESS}{EOS}"
	.if (. - gText_Rom_24B4CB) > 0x12
	.error "gText_Rom_24B4CB may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_24B4CB) < 0x12
	.space 0x12 - (. - gText_Rom_24B4CB)
	.endif
	@ analyzed canonical ROM range 0x0824B4DD-0x0824B4F7
	@ semantic recovery: script_data; byte-verified against linked ROM
EventText_JP_0824B4DD: @ 0x0824B4DD
	.string "つぎの　{STR_VAR_1}の　アピールに\nきたいが　たかまった!{EOS}"
.globl EventText_JP_0824B4F7
EventText_JP_0824B4F7: @ 0x0824B4F7
	.string "{EOS}"
