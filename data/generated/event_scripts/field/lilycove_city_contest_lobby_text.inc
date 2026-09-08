	@ field-script:0x248B8A LilycoveCity_ContestLobby_Text_EnterContest1
	.globl LilycoveCity_ContestLobby_Text_EnterContest1
LilycoveCity_ContestLobby_Text_EnterContest1: @ 0x08249CC4
	.string "あなたの　ポケモンも　コンテストに\nさんか　させて　みませんか？{EOS}"
	.if (. - LilycoveCity_ContestLobby_Text_EnterContest1) > 0x21
	.error "LilycoveCity_ContestLobby_Text_EnterContest1 may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_ContestLobby_Text_EnterContest1) < 0x21
	.space 0x21 - (. - LilycoveCity_ContestLobby_Text_EnterContest1)
	.endif
	@ field-script:0x248BC7 LilycoveCity_ContestLobby_Text_WhichTopic1
	.globl LilycoveCity_ContestLobby_Text_WhichTopic1
LilycoveCity_ContestLobby_Text_WhichTopic1: @ 0x08249CE5
	.string "どの　せつめいを　ききますか？{EOS}"
	.if (. - LilycoveCity_ContestLobby_Text_WhichTopic1) > 0x10
	.error "LilycoveCity_ContestLobby_Text_WhichTopic1 may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_ContestLobby_Text_WhichTopic1) < 0x10
	.space 0x10 - (. - LilycoveCity_ContestLobby_Text_WhichTopic1)
	.endif
	@ field-script:0x248C10 LilycoveCity_ContestLobby_Text_ExplainContests
	.globl LilycoveCity_ContestLobby_Text_ExplainContests
LilycoveCity_ContestLobby_Text_ExplainContests: @ 0x08249CF5
	.string "ポケモンコンテストは　4にんの　トレーナーが\n1ぴきずつ　ポケモンを　もちよって\l4ひきで　おこなわれます！\pコンテスト　には　1じ　しんさと\n2じ　しんさが　あります！\p1じ　しんさでは　かいじょうの\nおきゃくさまが　きにいった　ポケモンを\lとうひょう　します！\p2じ　しんさでは　ポケモンが　じゅんばんに\nとくいな　わざで　アピールを　します！\lしんさいんに　ちゅうもくされたり\lおきゃくさまに　わざを　きにいられたり……\lとにかく　たくさん　めだって　ください！\p1じしんさと　2じしんさの　けっかから\nそうごうポイントを　だして\lいちばん　たかかった　ポケモンが\lゆうしょう　できます！{EOS}"
	.if (. - LilycoveCity_ContestLobby_Text_ExplainContests) > 0x12a
	.error "LilycoveCity_ContestLobby_Text_ExplainContests may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_ContestLobby_Text_ExplainContests) < 0x12a
	.space 0x12a - (. - LilycoveCity_ContestLobby_Text_ExplainContests)
	.endif
	@ field-script:0x248C1E LilycoveCity_ContestLobby_Text_ExplainContestTypes
	.globl LilycoveCity_ContestLobby_Text_ExplainContestTypes
LilycoveCity_ContestLobby_Text_ExplainContestTypes: @ 0x08249E1F
	.string "コンテストには　5しゅるい　あります！\pかっこよさ　うつくしさ　かわいさ\nかしこさ　そして　たくましさ\lいじょうの　5しゅるい　です！\pエントリー　する　ポケモンに\nピッタリの　コンテストを\lえらんで　あげて　くださいね！{EOS}"
	.if (. - LilycoveCity_ContestLobby_Text_ExplainContestTypes) > 0x70
	.error "LilycoveCity_ContestLobby_Text_ExplainContestTypes may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_ContestLobby_Text_ExplainContestTypes) < 0x70
	.space 0x70 - (. - LilycoveCity_ContestLobby_Text_ExplainContestTypes)
	.endif
	@ field-script:0x248C2C LilycoveCity_ContestLobby_Text_ExplainContestRanks
	.globl LilycoveCity_ContestLobby_Text_ExplainContestRanks
LilycoveCity_ContestLobby_Text_ExplainContestRanks: @ 0x08249E8F
	.string "ポケモンコンテスト　には\nノーマルランク　スーパーランク\lハイパーランク　そしてマスターランク\lという　4つの　ランクが　あります\pノーマルランク　には　すべての\nポケモンが　でることが　できます\pノーマルランクで　ゆうしょう　できた\nポケモンは　おなじ　しゅるいの\lスーパーランクの　コンテストに　でられます\pおなじように　スーパーで　ゆうしょう　すれば\nハイパーに　ハイパーで　ゆうしょう　すれば\lマスターランクに　でられるのです\pマスターランクで　ゆうしょう　した\nポケモンは　なんどでも　マスターランクの\lコンテストに　でる　ことが　できます{EOS}"
	.if (. - LilycoveCity_ContestLobby_Text_ExplainContestRanks) > 0x114
	.error "LilycoveCity_ContestLobby_Text_ExplainContestRanks may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_ContestLobby_Text_ExplainContestRanks) < 0x114
	.space 0x114 - (. - LilycoveCity_ContestLobby_Text_ExplainContestRanks)
	.endif
	@ field-script:0x248C92 LilycoveCity_ContestLobby_Text_EnterWhichRank
	.globl LilycoveCity_ContestLobby_Text_EnterWhichRank
LilycoveCity_ContestLobby_Text_EnterWhichRank: @ 0x08249FA3
	.string "どの　ランクに　さんか　しますか？{EOS}"
	.if (. - LilycoveCity_ContestLobby_Text_EnterWhichRank) > 0x12
	.error "LilycoveCity_ContestLobby_Text_EnterWhichRank may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_ContestLobby_Text_EnterWhichRank) < 0x12
	.space 0x12 - (. - LilycoveCity_ContestLobby_Text_EnterWhichRank)
	.endif
	@ field-script:0x248D11 LilycoveCity_ContestLobby_Text_EnterWhichContest1
	.globl LilycoveCity_ContestLobby_Text_EnterWhichContest1
LilycoveCity_ContestLobby_Text_EnterWhichContest1: @ 0x08249FB5
	.string "どの　コンテストに　さんか　しますか？{EOS}"
	.if (. - LilycoveCity_ContestLobby_Text_EnterWhichContest1) > 0x14
	.error "LilycoveCity_ContestLobby_Text_EnterWhichContest1 may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_ContestLobby_Text_EnterWhichContest1) < 0x14
	.space 0x14 - (. - LilycoveCity_ContestLobby_Text_EnterWhichContest1)
	.endif
	@ field-script:0x248C44 LilycoveCity_ContestLobby_Text_EnterWhichPokemon1
	.globl LilycoveCity_ContestLobby_Text_EnterWhichPokemon1
LilycoveCity_ContestLobby_Text_EnterWhichPokemon1: @ 0x08249FC9
	.string "どの　ポケモンを　さんか　させますか？{EOS}"
	.if (. - LilycoveCity_ContestLobby_Text_EnterWhichPokemon1) > 0x14
	.error "LilycoveCity_ContestLobby_Text_EnterWhichPokemon1 may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_ContestLobby_Text_EnterWhichPokemon1) < 0x14
	.space 0x14 - (. - LilycoveCity_ContestLobby_Text_EnterWhichPokemon1)
	.endif
	@ field-script:0x2070A2 LilycoveCity_ContestLobby_Text_MonNotQualifiedForRank
	.globl LilycoveCity_ContestLobby_Text_MonNotQualifiedForRank
LilycoveCity_ContestLobby_Text_MonNotQualifiedForRank: @ 0x08249FDD
	.string "もうしわけ　ないのですが\nおきゃくさまの　ポケモンですと\lこのランクには　まだ　しゅつじょう\lできないようです…{EOS}"
	.if (. - LilycoveCity_ContestLobby_Text_MonNotQualifiedForRank) > 0x39
	.error "LilycoveCity_ContestLobby_Text_MonNotQualifiedForRank may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_ContestLobby_Text_MonNotQualifiedForRank) < 0x39
	.space 0x39 - (. - LilycoveCity_ContestLobby_Text_MonNotQualifiedForRank)
	.endif
	@ field-script:0x248D9A LilycoveCity_ContestLobby_Text_EggCannotTakePart
	.globl LilycoveCity_ContestLobby_Text_EggCannotTakePart
LilycoveCity_ContestLobby_Text_EggCannotTakePart: @ 0x0824A016
	.string "ごめんなさい！\nタマゴは　しゅつじょう　できないんです……{EOS}"
	.if (. - LilycoveCity_ContestLobby_Text_EggCannotTakePart) > 0x1e
	.error "LilycoveCity_ContestLobby_Text_EggCannotTakePart may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_ContestLobby_Text_EggCannotTakePart) < 0x1e
	.space 0x1e - (. - LilycoveCity_ContestLobby_Text_EggCannotTakePart)
	.endif
	@ field-script:0x248DA9 LilycoveCity_ContestLobby_Text_MonInNoConditionForContest
	.globl LilycoveCity_ContestLobby_Text_MonInNoConditionForContest
LilycoveCity_ContestLobby_Text_MonInNoConditionForContest: @ 0x0824A034
	.string "そちらの　ポケモンは　げんきがない\nようなので　しゅつじょう　できないです……{EOS}"
	.if (. - LilycoveCity_ContestLobby_Text_MonInNoConditionForContest) > 0x28
	.error "LilycoveCity_ContestLobby_Text_MonInNoConditionForContest may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_ContestLobby_Text_MonInNoConditionForContest) < 0x28
	.space 0x28 - (. - LilycoveCity_ContestLobby_Text_MonInNoConditionForContest)
	.endif
	@ field-script:0x248D76 LilycoveCity_ContestLobby_Text_AlreadyWonEnterAnyway
	.globl LilycoveCity_ContestLobby_Text_AlreadyWonEnterAnyway
LilycoveCity_ContestLobby_Text_AlreadyWonEnterAnyway: @ 0x0824A05C
	.string "あら　そちらの　リボンは……\pおきゃくさまの　ポケモンは　もう\nこの　コンテストで　ゆうしょう　したことが\lあるのですね…　それでも　いいですか？{EOS}"
	.if (. - LilycoveCity_ContestLobby_Text_AlreadyWonEnterAnyway) > 0x4a
	.error "LilycoveCity_ContestLobby_Text_AlreadyWonEnterAnyway may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_ContestLobby_Text_AlreadyWonEnterAnyway) < 0x4a
	.space 0x4a - (. - LilycoveCity_ContestLobby_Text_AlreadyWonEnterAnyway)
	.endif
	@ field-script:0x248D52 LilycoveCity_ContestLobby_Text_ConfirmContestMon
	.globl LilycoveCity_ContestLobby_Text_ConfirmContestMon
LilycoveCity_ContestLobby_Text_ConfirmContestMon: @ 0x0824A0A6
	.string "そちらの　ポケモンで　よろしいですか？{EOS}"
	.if (. - LilycoveCity_ContestLobby_Text_ConfirmContestMon) > 0x14
	.error "LilycoveCity_ContestLobby_Text_ConfirmContestMon may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_ContestLobby_Text_ConfirmContestMon) < 0x14
	.space 0x14 - (. - LilycoveCity_ContestLobby_Text_ConfirmContestMon)
	.endif
	@ field-script:0x248DB8 LilycoveCity_ContestLobby_Text_YourMonIsEntryNum4
	.globl LilycoveCity_ContestLobby_Text_YourMonIsEntryNum4
LilycoveCity_ContestLobby_Text_YourMonIsEntryNum4: @ 0x0824A0BA
	.string "それでは　おきゃくさまの　ポケモンを\nエントリー　します！\lおきゃくさまの　エントリーナンバーは\l4ばん　に　なります！\lコンテストは　すぐに　はじまります！{EOS}"
	.if (. - LilycoveCity_ContestLobby_Text_YourMonIsEntryNum4) > 0x50
	.error "LilycoveCity_ContestLobby_Text_YourMonIsEntryNum4 may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_ContestLobby_Text_YourMonIsEntryNum4) < 0x50
	.space 0x50 - (. - LilycoveCity_ContestLobby_Text_YourMonIsEntryNum4)
	.endif
	@ field-script:0x206D8E LilycoveCity_ContestLobby_Text_ComeThroughHere
	.globl LilycoveCity_ContestLobby_Text_ComeThroughHere
LilycoveCity_ContestLobby_Text_ComeThroughHere: @ 0x0824A10A
	.string "それでは　こちらへ　どうぞ！\nがんばって　くださいね！{EOS}"
	.if (. - LilycoveCity_ContestLobby_Text_ComeThroughHere) > 0x1c
	.error "LilycoveCity_ContestLobby_Text_ComeThroughHere may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_ContestLobby_Text_ComeThroughHere) < 0x1c
	.space 0x1c - (. - LilycoveCity_ContestLobby_Text_ComeThroughHere)
	.endif
	@ field-script:0x248B44 LilycoveCity_ContestLobby_Text_PokemonWonWeHavePrize
	.globl LilycoveCity_ContestLobby_Text_PokemonWonWeHavePrize
LilycoveCity_ContestLobby_Text_PokemonWonWeHavePrize: @ 0x0824A126
	.string "コンテストでの　ゆうしょう\nおめでとう　ございます！\pしょうひんは　こちらで　おあずかり\nして　ありますよ！　さあ　どうぞ！{EOS}"
	.if (. - LilycoveCity_ContestLobby_Text_PokemonWonWeHavePrize) > 0x3f
	.error "LilycoveCity_ContestLobby_Text_PokemonWonWeHavePrize may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_ContestLobby_Text_PokemonWonWeHavePrize) < 0x3f
	.space 0x3f - (. - LilycoveCity_ContestLobby_Text_PokemonWonWeHavePrize)
	.endif
	@ field-script:0x248B81 LilycoveCity_ContestLobby_Text_ComeBackForPrizeLater
	.globl LilycoveCity_ContestLobby_Text_ComeBackForPrizeLater
LilycoveCity_ContestLobby_Text_ComeBackForPrizeLater: @ 0x0824A165
	.string "それでは　また　あとで\nとりに　きて　くださいね！{EOS}"
	.if (. - LilycoveCity_ContestLobby_Text_ComeBackForPrizeLater) > 0x1a
	.error "LilycoveCity_ContestLobby_Text_ComeBackForPrizeLater may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_ContestLobby_Text_ComeBackForPrizeLater) < 0x1a
	.space 0x1a - (. - LilycoveCity_ContestLobby_Text_ComeBackForPrizeLater)
	.endif
	@ field-script:0x248EEE ContestHall_Text_GettingStartedParticipantsAsFollows
	.globl ContestHall_Text_GettingStartedParticipantsAsFollows
ContestHall_Text_GettingStartedParticipantsAsFollows: @ 0x0824A17F
	.string "しかい『はい！　これより\n{0xFD}{0x04}　ランクの\lポケモン　{0xFD}{0x03}コンテストが\lはじまります！\pしゅつじょう　される　トレーナーと\nポケモンの　みなさんは　こちら！{EOS}"
	.if (. - ContestHall_Text_GettingStartedParticipantsAsFollows) > 0x4e
	.error "ContestHall_Text_GettingStartedParticipantsAsFollows may not grow beyond its original slot"
	.endif
	.if (. - ContestHall_Text_GettingStartedParticipantsAsFollows) < 0x4e
	.space 0x4e - (. - ContestHall_Text_GettingStartedParticipantsAsFollows)
	.endif
	@ field-script:0x248F07 ContestHall_Text_GettingStartedParticipantsAsFollowsLink
	.globl ContestHall_Text_GettingStartedParticipantsAsFollowsLink
ContestHall_Text_GettingStartedParticipantsAsFollowsLink: @ 0x0824A1CD
	.string "しかい『はい！　これより\nおともだち　4にん　つうしんの\lポケモン　{0xFD}{0x03}コンテストが\lはじまります！\pしゅつじょう　される　トレーナーと\nポケモンの　みなさんは　こちら！{EOS}"
	.if (. - ContestHall_Text_GettingStartedParticipantsAsFollowsLink) > 0x56
	.error "ContestHall_Text_GettingStartedParticipantsAsFollowsLink may not grow beyond its original slot"
	.endif
	.if (. - ContestHall_Text_GettingStartedParticipantsAsFollowsLink) < 0x56
	.space 0x56 - (. - ContestHall_Text_GettingStartedParticipantsAsFollowsLink)
	.endif
	@ field-script:0x249052 ContestHall_Text_EntryXTrainersMon
	.globl ContestHall_Text_EntryXTrainersMon
ContestHall_Text_EntryXTrainersMon: @ 0x0824A223
	.string "しかい『エントリーナンバー　{0xFD}{0x03}ばん！\n{0xFD}{0x02}さんの　{0xFD}{0x04}　です！{EOS}"
	.if (. - ContestHall_Text_EntryXTrainersMon) > 0x21
	.error "ContestHall_Text_EntryXTrainersMon may not grow beyond its original slot"
	.endif
	.if (. - ContestHall_Text_EntryXTrainersMon) < 0x21
	.space 0x21 - (. - ContestHall_Text_EntryXTrainersMon)
	.endif
	@ field-script:0x2490A8 ContestHall_Text_SeenContestantsAudienceWillVote
	.globl ContestHall_Text_SeenContestantsAudienceWillVote
ContestHall_Text_SeenContestantsAudienceWillVote: @ 0x0824A244
	.string "しかい『さあ\nポケモンの　しょうかいが　おわりました\l1じ　しんさに　はいりましょう！\pかいじょうの　おきゃくさまに　よる\nポケモンの　にんき　とうひょうです！\pでは　さっそく　はじめましょう！\nとうひょう　おねがいします！{EOS}"
	.if (. - ContestHall_Text_SeenContestantsAudienceWillVote) > 0x71
	.error "ContestHall_Text_SeenContestantsAudienceWillVote may not grow beyond its original slot"
	.endif
	.if (. - ContestHall_Text_SeenContestantsAudienceWillVote) < 0x71
	.space 0x71 - (. - ContestHall_Text_SeenContestantsAudienceWillVote)
	.endif
	@ field-script:0x2490F4 ContestHall_Text_VotingUnderWay
	.globl ContestHall_Text_VotingUnderWay
ContestHall_Text_VotingUnderWay: @ 0x0824A2B5
	.string "　　　　とうひょう　ちゅう…{EOS}"
	.if (. - ContestHall_Text_VotingUnderWay) > 0xf
	.error "ContestHall_Text_VotingUnderWay may not grow beyond its original slot"
	.endif
	.if (. - ContestHall_Text_VotingUnderWay) < 0xf
	.space 0xf - (. - ContestHall_Text_VotingUnderWay)
	.endif
	@ field-script:0x24968F ContestHall_Text_VotingCompleteLetsAppeal
	.globl ContestHall_Text_VotingCompleteLetsAppeal
ContestHall_Text_VotingCompleteLetsAppeal: @ 0x0824A2C4
	.string "さあ！\nいま　とうひょうが　おわりました！\lしゅうけいを　している　あいだに\l2じ　しんさに　うつりましょう！\p2じ　しんさは　いよいよ\nおまちかねの　アピールタイム！\lわざで　アピール　しまくりましょうー！\pでは　はりきって　どうぞ！\nレッツ！　アピール！{EOS}"
	.if (. - ContestHall_Text_VotingCompleteLetsAppeal) > 0x82
	.error "ContestHall_Text_VotingCompleteLetsAppeal may not grow beyond its original slot"
	.endif
	.if (. - ContestHall_Text_VotingCompleteLetsAppeal) < 0x82
	.space 0x82 - (. - ContestHall_Text_VotingCompleteLetsAppeal)
	.endif
	@ field-script:0x249737 ContestHall_Text_ThatsItForJudging
	.globl ContestHall_Text_ThatsItForJudging
ContestHall_Text_ThatsItForJudging: @ 0x0824A346
	.string "しかい『はあい　そこまでえーー！{EOS}"
	.if (. - ContestHall_Text_ThatsItForJudging) > 0x11
	.error "ContestHall_Text_ThatsItForJudging may not grow beyond its original slot"
	.endif
	.if (. - ContestHall_Text_ThatsItForJudging) < 0x11
	.space 0x11 - (. - ContestHall_Text_ThatsItForJudging)
	.endif
	@ field-script:0x24975A ContestHall_Text_ThankYouForAppeals
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl ContestHall_Text_ThankYouForAppeals
ContestHall_Text_ThankYouForAppeals: @ 0x0824A357
	.string "みなさん　すばらしい　アピールでした！\nこれで　すべて　しゅうりょう　です！\lおつかれさまでした！{EOS}"
	.if (. - ContestHall_Text_ThankYouForAppeals) != 0x32
	.error "ContestHall_Text_ThankYouForAppeals must retain its original byte length"
	.endif
	@ field-script:0x24977D ContestHall_Text_JudgeLooksReady
	.globl ContestHall_Text_JudgeLooksReady
ContestHall_Text_JudgeLooksReady: @ 0x0824A389
	.string "さて　のこるは\nドキドキの　けっかはっぴょう　ですね！\lはっぴょうは　しんさいんの　ほうから\lおこなわれます！{EOS}"
	.if (. - ContestHall_Text_JudgeLooksReady) > 0x38
	.error "ContestHall_Text_JudgeLooksReady may not grow beyond its original slot"
	.endif
	.if (. - ContestHall_Text_JudgeLooksReady) < 0x38
	.space 0x38 - (. - ContestHall_Text_JudgeLooksReady)
	.endif
	@ field-script:0x2497A0 ContestHall_Text_WeWillNowDeclareWinner
	.globl ContestHall_Text_WeWillNowDeclareWinner
ContestHall_Text_WeWillNowDeclareWinner: @ 0x0824A3C1
	.string "しんさいん『では…　はっぴょう　します！{EOS}"
	.if (. - ContestHall_Text_WeWillNowDeclareWinner) > 0x15
	.error "ContestHall_Text_WeWillNowDeclareWinner may not grow beyond its original slot"
	.endif
	.if (. - ContestHall_Text_WeWillNowDeclareWinner) < 0x15
	.space 0x15 - (. - ContestHall_Text_WeWillNowDeclareWinner)
	.endif
	@ field-script:0x24983C ContestHall_Text_CongratsTrainerXandMon
	.globl ContestHall_Text_CongratsTrainerXandMon
ContestHall_Text_CongratsTrainerXandMon: @ 0x0824A3D6
	.string "しかい『エントリーナンバー　{0xFD}{0x03}ばん\n{0xFD}{0x04}さん！　そして　{0xFD}{0x02}！\lおめでとう　ございます！{EOS}"
	.if (. - ContestHall_Text_CongratsTrainerXandMon) > 0x2e
	.error "ContestHall_Text_CongratsTrainerXandMon may not grow beyond its original slot"
	.endif
	.if (. - ContestHall_Text_CongratsTrainerXandMon) < 0x2e
	.space 0x2e - (. - ContestHall_Text_CongratsTrainerXandMon)
	.endif
	@ field-script:0x2499B4 ContestHall_Text_CongratsPleaseCompeteAgain
	.globl ContestHall_Text_CongratsPleaseCompeteAgain
ContestHall_Text_CongratsPleaseCompeteAgain: @ 0x0824A404
	.string "しかい『おめでとう　ございます！\nまた　さんか　してくださいね！{EOS}"
	.if (. - ContestHall_Text_CongratsPleaseCompeteAgain) > 0x21
	.error "ContestHall_Text_CongratsPleaseCompeteAgain may not grow beyond its original slot"
	.endif
	.if (. - ContestHall_Text_CongratsPleaseCompeteAgain) < 0x21
	.space 0x21 - (. - ContestHall_Text_CongratsPleaseCompeteAgain)
	.endif
	@ field-script:0x249981 ContestHall_Text_AcceptYourPrize
	.globl ContestHall_Text_AcceptYourPrize
ContestHall_Text_AcceptYourPrize: @ 0x0824A425
	.string "しかい『さあ！\nしょうひんを　おうけとり　ください！{EOS}"
	.if (. - ContestHall_Text_AcceptYourPrize) > 0x1b
	.error "ContestHall_Text_AcceptYourPrize may not grow beyond its original slot"
	.endif
	.if (. - ContestHall_Text_AcceptYourPrize) < 0x1b
	.space 0x1b - (. - ContestHall_Text_AcceptYourPrize)
	.endif
	@ field-script:0x249B19 ContestHall_Text_ConferRibbonAsPrize
	.globl ContestHall_Text_ConferRibbonAsPrize
ContestHall_Text_ConferRibbonAsPrize: @ 0x0824A440
	.string "しょうひんと　して\nこの　リボンを　おうけとり　ください！{EOS}"
	.if (. - ContestHall_Text_ConferRibbonAsPrize) > 0x1e
	.error "ContestHall_Text_ConferRibbonAsPrize may not grow beyond its original slot"
	.endif
	.if (. - ContestHall_Text_ConferRibbonAsPrize) < 0x1e
	.space 0x1e - (. - ContestHall_Text_ConferRibbonAsPrize)
	.endif
	@ data/maps/LilycoveCity_ContestLobby/scripts.inc:992 LilycoveCity_ContestLobby_Text_ReceivedARibbon
	.globl LilycoveCity_ContestLobby_Text_ReceivedARibbon_Copy_Data
LilycoveCity_ContestLobby_Text_ReceivedARibbon_Copy_Data: @ 0x0824A45E
	.string "{PLAYER}は リボンを もらった!{EOS}"
	.if (. - LilycoveCity_ContestLobby_Text_ReceivedARibbon_Copy_Data) > 0xf
	.error "LilycoveCity_ContestLobby_Text_ReceivedARibbon_Copy_Data may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_ContestLobby_Text_ReceivedARibbon_Copy_Data) < 0xf
	.space 0xf - (. - LilycoveCity_ContestLobby_Text_ReceivedARibbon_Copy_Data)
	.endif
	@ data/maps/LilycoveCity_ContestLobby/scripts.inc:995 LilycoveCity_ContestLobby_Text_PutTheRibbonOnMon
	.globl LilycoveCity_ContestLobby_Text_PutTheRibbonOnMon_Copy_Data
LilycoveCity_ContestLobby_Text_PutTheRibbonOnMon_Copy_Data: @ 0x0824A46D
	.string "{PLAYER}は リボンを\n{STR_VAR_1}に つけて あげた!{EOS}"
	.if (. - LilycoveCity_ContestLobby_Text_PutTheRibbonOnMon_Copy_Data) > 0x16
	.error "LilycoveCity_ContestLobby_Text_PutTheRibbonOnMon_Copy_Data may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_ContestLobby_Text_PutTheRibbonOnMon_Copy_Data) < 0x16
	.space 0x16 - (. - LilycoveCity_ContestLobby_Text_PutTheRibbonOnMon_Copy_Data)
	.endif
	@ field-script:0x249ADF ContestHall_Text_PickUpPrizeAtCounterLater
	.globl ContestHall_Text_PickUpPrizeAtCounterLater
ContestHall_Text_PickUpPrizeAtCounterLater: @ 0x0824A483
	.string "それでは　しょうひんは　あとで\nうけつけで　おうけとり　ください！\lまたの　さんかを　おまち　してます！{EOS}"
	.if (. - ContestHall_Text_PickUpPrizeAtCounterLater) > 0x35
	.error "ContestHall_Text_PickUpPrizeAtCounterLater may not grow beyond its original slot"
	.endif
	.if (. - ContestHall_Text_PickUpPrizeAtCounterLater) < 0x35
	.space 0x35 - (. - ContestHall_Text_PickUpPrizeAtCounterLater)
	.endif
	@ analyzed canonical ROM range 0x0824A4B8-0x0824A50E
	@ semantic recovery: script_data; byte-verified against linked ROM
LilycoveCity_ContestLobby_Text_FourPlayerContestReceptionPrompt: @ 0x0824A4B8
	.string "こちらは　ポケモンコンテストの\n4めいさま　せんようの　うけつけです!\pおともだちが　あと3めい　そろえば\n4にんで　おなじ　コンテストに　でられます!\lさんか　しますか?{EOS}"
