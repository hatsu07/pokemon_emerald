	@ field-script:0x206F18 LilycoveCity_ContestLobby_Text_ProgressWillBeSaved
	.globl LilycoveCity_ContestLobby_Text_ProgressWillBeSaved
LilycoveCity_ContestLobby_Text_ProgressWillBeSaved: @ 0x0824A50F
	.string "コンテストに　エントリーする　まえに\nレポートを　かきます{EOS}"
	.if (. - LilycoveCity_ContestLobby_Text_ProgressWillBeSaved) > 0x1e
	.error "LilycoveCity_ContestLobby_Text_ProgressWillBeSaved may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_ContestLobby_Text_ProgressWillBeSaved) < 0x1e
	.space 0x1e - (. - LilycoveCity_ContestLobby_Text_ProgressWillBeSaved)
	.endif
	@ field-script:0x207044 LilycoveCity_ContestLobby_Text_ParticipateAnotherTime
	.globl LilycoveCity_ContestLobby_Text_ParticipateAnotherTime
LilycoveCity_ContestLobby_Text_ParticipateAnotherTime: @ 0x0824A52D
	.string "またの　さんかを　おまち　してます！{EOS}"
	.if (. - LilycoveCity_ContestLobby_Text_ParticipateAnotherTime) > 0x13
	.error "LilycoveCity_ContestLobby_Text_ParticipateAnotherTime may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_ContestLobby_Text_ParticipateAnotherTime) < 0x13
	.space 0x13 - (. - LilycoveCity_ContestLobby_Text_ParticipateAnotherTime)
	.endif
	@ analyzed canonical ROM range 0x0824A540-0x0824A60B
	@ semantic recovery: script_data; byte-verified against linked ROM
Contest_Text_AskEnterContest: @ 0x0824A540
	.string "コンテストに\nさんか　しますか?{EOS}"
	.string "トレーナーの　おともだちが　4めい\nそろったら　ケーブルを　つないで\lこちらで　エントリー　して　ください！\pコンテストは　おなじ　ものを\nえらんで　くださいね！\pみなさんの　エントリーが　おわれば\nコンテストが　はじまりますので\lあとは　いつもと　おなじ　ちょうしで\lがんばって　ください！{EOS}"
Contest_Text_AskWhichContest: @ 0x0824A5E4
	.string "どの　コンテストに　さんか　しますか?{EOS}"
Contest_Text_AskWhichPokemon: @ 0x0824A5F8
	.string "どの　ポケモンを　さんか　させますか?{EOS}"
