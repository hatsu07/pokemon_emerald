	@ field-script:0x248B24 LilycoveCity_ContestLobby_Text_ReceptionDontHavePokeblockCase
	.globl LilycoveCity_ContestLobby_Text_ReceptionDontHavePokeblockCase
LilycoveCity_ContestLobby_Text_ReceptionDontHavePokeblockCase: @ 0x08249BD6
	.string "こんにちは！\pこちらでは　ポケモンコンテスト\nうけつけを　おこなって……\l……あら？\pおきゃくさまは　まだ　ポロックケースを\nもっていらっしゃらない　ようですね\pでは　こちらを　さしあげましょう！{EOS}"
	.if (. - LilycoveCity_ContestLobby_Text_ReceptionDontHavePokeblockCase) > 0x63
	.error "LilycoveCity_ContestLobby_Text_ReceptionDontHavePokeblockCase may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_ContestLobby_Text_ReceptionDontHavePokeblockCase) < 0x63
	.space 0x63 - (. - LilycoveCity_ContestLobby_Text_ReceptionDontHavePokeblockCase)
	.endif
	@ field-script:0x248B3B LilycoveCity_ContestLobby_Text_NowThatWeveClearedThatUp
	.globl LilycoveCity_ContestLobby_Text_NowThatWeveClearedThatUp
LilycoveCity_ContestLobby_Text_NowThatWeveClearedThatUp: @ 0x08249C39
	.string "というわけで　あらためまして……\pこんにちは！\pこちらでは　ポケモンコンテスト\nうけつけを　おこなって　います！{EOS}"
	.if (. - LilycoveCity_ContestLobby_Text_NowThatWeveClearedThatUp) > 0x39
	.error "LilycoveCity_ContestLobby_Text_NowThatWeveClearedThatUp may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_ContestLobby_Text_NowThatWeveClearedThatUp) < 0x39
	.space 0x39 - (. - LilycoveCity_ContestLobby_Text_NowThatWeveClearedThatUp)
	.endif
	@ field-script:0x248B1B LilycoveCity_ContestLobby_Text_ContestReception
	.globl LilycoveCity_ContestLobby_Text_ContestReception
LilycoveCity_ContestLobby_Text_ContestReception: @ 0x08249C72
	.string "こんにちは！\pこちらでは　ポケモンコンテスト\nうけつけを　おこなって　います！{EOS}"
	.if (. - LilycoveCity_ContestLobby_Text_ContestReception) > 0x28
	.error "LilycoveCity_ContestLobby_Text_ContestReception may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_ContestLobby_Text_ContestReception) < 0x28
	.space 0x28 - (. - LilycoveCity_ContestLobby_Text_ContestReception)
	.endif
	@ analyzed canonical ROM range 0x08249C9A-0x08249CC3
	@ semantic recovery: script_data; byte-verified against linked ROM
LilycoveCity_ContestLobby_Text_FourPlayerContestReception: @ 0x08249C9A
	.string "こんにちは\pこちらは　ポケモンコンテストの\n4めいさま　せんようの　うけつけです!{EOS}"
