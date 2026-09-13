	@ field-script:0x20714F LilycoveCity_ContestLobby_Text_Transmitting
	.globl LilycoveCity_ContestLobby_Text_Transmitting
LilycoveCity_ContestLobby_Text_Transmitting: @ 0x0824A60C
	.string "つうしん　しています……{EOS}"
	.if (. - LilycoveCity_ContestLobby_Text_Transmitting) > 0xd
	.error "LilycoveCity_ContestLobby_Text_Transmitting may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_ContestLobby_Text_Transmitting) < 0xd
	.space 0xd - (. - LilycoveCity_ContestLobby_Text_Transmitting)
	.endif
	@ field-script:0x2071CB LilycoveCity_ContestLobby_Text_TransmissionError
	.globl LilycoveCity_ContestLobby_Text_TransmissionError
LilycoveCity_ContestLobby_Text_TransmissionError: @ 0x0824A619
	.string "つうしんに　しっぱい　しました{EOS}"
	.if (. - LilycoveCity_ContestLobby_Text_TransmissionError) > 0x10
	.error "LilycoveCity_ContestLobby_Text_TransmissionError may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_ContestLobby_Text_TransmissionError) < 0x10
	.space 0x10 - (. - LilycoveCity_ContestLobby_Text_TransmissionError)
	.endif
	@ field-script:0x207187 LilycoveCity_ContestLobby_Text_PlayersChoseDifferentContest
	.globl LilycoveCity_ContestLobby_Text_PlayersChoseDifferentContest
LilycoveCity_ContestLobby_Text_PlayersChoseDifferentContest: @ 0x0824A629
	.string "えらんだ　コンテストが\nおともだちと　ちがう　ようです！{EOS}"
	.if (. - LilycoveCity_ContestLobby_Text_PlayersChoseDifferentContest) > 0x1d
	.error "LilycoveCity_ContestLobby_Text_PlayersChoseDifferentContest may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_ContestLobby_Text_PlayersChoseDifferentContest) < 0x1d
	.space 0x1d - (. - LilycoveCity_ContestLobby_Text_PlayersChoseDifferentContest)
	.endif
	@ field-script:0x207195 LilycoveCity_ContestLobby_Text_PlayersMadeDifferentChoice
	.globl LilycoveCity_ContestLobby_Text_PlayersMadeDifferentChoice
LilycoveCity_ContestLobby_Text_PlayersMadeDifferentChoice: @ 0x0824A646
	.string "おたがいの　せんたくが　ちがっているようです{EOS}"
	.if (. - LilycoveCity_ContestLobby_Text_PlayersMadeDifferentChoice) > 0x17
	.error "LilycoveCity_ContestLobby_Text_PlayersMadeDifferentChoice may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_ContestLobby_Text_PlayersMadeDifferentChoice) < 0x17
	.space 0x17 - (. - LilycoveCity_ContestLobby_Text_PlayersMadeDifferentChoice)
	.endif
	@ data/text/cable_club.inc:29 gText_PleaseWaitForLink
	.globl gText_PleaseWaitForLink_Copy_Rom_24A65D
gText_PleaseWaitForLink_Copy_Rom_24A65D: @ 0x0824A65D
	.string "しょうしょう おまち ください\n……Bボタンで キャンセル{EOS}"
	.if (. - gText_PleaseWaitForLink_Copy_Rom_24A65D) > 0x1e
	.error "gText_PleaseWaitForLink_Copy_Rom_24A65D may not grow beyond its original slot"
	.endif
	.if (. - gText_PleaseWaitForLink_Copy_Rom_24A65D) < 0x1e
	.space 0x1e - (. - gText_PleaseWaitForLink_Copy_Rom_24A65D)
	.endif
	@ analyzed canonical ROM range 0x0824A67B-0x0824A6A9
	@ semantic recovery: script_data; byte-verified against linked ROM
LilycoveCity_ContestLobby_Text_WaitingForNextParticipation: @ 0x0824A67B
	.string "またの　さんかを　おまち　してます!{EOS}"
LilycoveCity_ContestLobby_Text_TryAgainAfterCommunicationError: @ 0x0824A68E
	.string "つうしん　エラーです\nもう1ど　やりなおして　ください{EOS}"
