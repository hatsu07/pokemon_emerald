	@ src/data/easy_chat/easy_chat_group_feelings.h:55 gEasyChatWord_Want (+1 aliases)
	.globl gEasyChatWord_Want_Copy_EasyChat
gEasyChatWord_Want_Copy_EasyChat: @ 0x0822470A
	.string "ほしい{EOS}"
	.if (. - gEasyChatWord_Want_Copy_EasyChat) > 0x4
	.error "gEasyChatWord_Want_Copy_EasyChat may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWord_Want_Copy_EasyChat) < 0x4
	.space 0x4 - (. - gEasyChatWord_Want_Copy_EasyChat)
	.endif
	@ analyzed canonical ROM range 0x0822470E-0x08224AC1
	@ semantic recovery: script_data; byte-verified against linked ROM
	.string "ほんとうに　みとめて　くれるのかね?\nうそだったら　いやすぎる　からな\pいや　ほんとうなら　いいんだ　すまなかった\nさっそく　うけつけを　すませてくる{EOS}"
	.string "え?　なぜ　ことわるのかね?\nわるい　じょうだん　では　ないのかね?{EOS}"
	.string "わたし\nミニスカート　{STR_VAR_1}!{EOS}"
	.string "わたしはね……\n{STR_VAR_1}を　つかう　{STR_VAR_2}とね……{EOS}"
	.string "{STR_VAR_1}を　つかう　{STR_VAR_2}を\nつれて　あるいているの!\pどう?\nパートナーに　なってくれない?{EOS}"
	.string "ありがとうー!\nいまから　とうろく　してくるわね{EOS}"
	.string "わたしの　パートナーに　ならないなんて\nきっと　こうかい　するから!{EOS}"
	.string "あのね!\pぼくは\nたんパンこぞう　{STR_VAR_1}!{EOS}"
	.string "ぼくはね……\n{STR_VAR_1}を　つかう　{STR_VAR_2}と……{EOS}"
	.string "{STR_VAR_1}を　つかう　{STR_VAR_2}を\nもっているよ!\pねぇねぇ\nいっしょに　タッグを　くもうよ?{EOS}"
	.string "やったー!\nうけつけで　とうろく　してくるねー!{EOS}"
	.string "ぼくの　ポケモンと　タッグを　くめば\nきっと　つよいのにー!{EOS}"
	.string "ヤッホー!\pわし\nやまおとこ　{STR_VAR_1}!{EOS}"
	.string "わし\n{STR_VAR_1}を　もつ　{STR_VAR_2}と……{EOS}"
	.string "{STR_VAR_1}を　もつ　{STR_VAR_2}を\nつれて　あるいています!\pどうですかな?\nいっしょに　タッグを　くみませんか?{EOS}"
	.string "ヤッホー!\pいまから　うけつけで\nとうろくを　すませてきますよ{EOS}"
	.string "きみと　いっしょに\nバトルを　したかったです{EOS}"
	.string "こんにちは!\pわたし\nおとなのおねえさん　{STR_VAR_1}よ!{EOS}"
	.string "わたし\n{STR_VAR_1}を　つかう　{STR_VAR_2}と……{EOS}"
	.string "{STR_VAR_1}を　つかう　{STR_VAR_2}を\nそだてているのよ!\pどう?\nいっしょに　タッグを　くんでみない?{EOS}"
	.string "うれしい!\pすぐに　とうろくを　すませるわね{EOS}"
	.string "ざんねんね!\pあなたと　わたしが\nくんだら　さいこう　だったのに……{EOS}"
	.string "よー!\pわし\nつりびと　{STR_VAR_1}!{EOS}"
	.string "わしは\n{STR_VAR_1}を　つかう　{STR_VAR_2}と……{EOS}"
	.string "{STR_VAR_1}を　つかう　{STR_VAR_2}を\nつれているぞ\pどうだね?\nいっしょに　たたかうかね?{EOS}"
	.string "よしよし!\nまかせとけー\pいまから　とうろくを　するからな!{EOS}"
	.string "きみと　わしの　あいしょうは\nバッチリ　だったのにな……{EOS}"
	.string "わたくし\nおじょうさま　{STR_VAR_1}と\lもうします!{EOS}"
	.string "わたくし\n{STR_VAR_1}を　つかう　{STR_VAR_2}と……{EOS}"
	.string "{STR_VAR_1}を　つかう　{STR_VAR_2}を\nつれていますの\pどうですか?\pわたくしと　いっしょに\nタッグを　くんで　いただけませんか?{EOS}"
	.string "ありがとうございます！\pでは　わたくしは　\nとうろくを　すませてきますわ{EOS}"
