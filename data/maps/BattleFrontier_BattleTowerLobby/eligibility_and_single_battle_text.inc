	@ data/maps/BattleFrontier_BattleDomeLobby/scripts.inc:494 BattleFrontier_BattleDomeLobby_Text_NotEnoughValidMonsEnd (+1 aliases)
	.globl BattleFrontier_BattleDomeLobby_Text_NotEnoughValidMonsEnd_Copy_BattleFrontier_BattleTowerLobby
BattleFrontier_BattleDomeLobby_Text_NotEnoughValidMonsEnd_Copy_BattleFrontier_BattleTowerLobby: @ 0x08220BA0
	.string "じゅんびが できましたら\nまた おこし ください"
	.byte EOS
	.if (. - BattleFrontier_BattleDomeLobby_Text_NotEnoughValidMonsEnd_Copy_BattleFrontier_BattleTowerLobby) > 0x19
	.error "BattleFrontier_BattleDomeLobby_Text_NotEnoughValidMonsEnd_Copy_BattleFrontier_BattleTowerLobby may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_BattleDomeLobby_Text_NotEnoughValidMonsEnd_Copy_BattleFrontier_BattleTowerLobby) < 0x19
	.space 0x19 - (. - BattleFrontier_BattleDomeLobby_Text_NotEnoughValidMonsEnd_Copy_BattleFrontier_BattleTowerLobby)
	.endif
	@ field-script:0x2200B2 BattleFrontier_BattleTowerLobby_Text_NotEnoughValidMonsLv50Singles
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl BattleFrontier_BattleTowerLobby_Text_NotEnoughValidMonsLv50Singles
BattleFrontier_BattleTowerLobby_Text_NotEnoughValidMonsLv50Singles: @ 0x08220BB9
	.string "おきゃくさま！\pさんかできる　ポケモンが　3ひき　いません！\pさんかする　ためには　レベルが　50いかで\nすべて　ちがうしゅるいの　ポケモンを\l3ひき　よういして　ください\pまた　もたせる　どうぐも\nすべて　ちがう　どうぐに　してください！\pなお　タマゴ{0xFD}{0x02}さんか　させることは　できません！\pじゅんびが　できましたら\nまた　おこし　ください"
	.byte EOS
	.if (. - BattleFrontier_BattleTowerLobby_Text_NotEnoughValidMonsLv50Singles) != 0xac
	.error "BattleFrontier_BattleTowerLobby_Text_NotEnoughValidMonsLv50Singles must retain its original byte length"
	.endif
	@ field-script:0x2200F7 BattleFrontier_BattleTowerLobby_Text_NotEnoughValidMonsLvOpenSingles
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl BattleFrontier_BattleTowerLobby_Text_NotEnoughValidMonsLvOpenSingles
BattleFrontier_BattleTowerLobby_Text_NotEnoughValidMonsLvOpenSingles: @ 0x08220C65
	.string "おきゃくさま！\pさんかできる　ポケモンが　3ひき　いません！\pさんかする　ためには\nすべて　ちがうしゅるいの　ポケモンを\l3ひき　よういして　ください\pまた　もたせる　どうぐも\nすべて　ちがう　どうぐに　してください！\pなお　タマゴ{0xFD}{0x02}さんか　させることは　できません！\pじゅんびが　できましたら\nまた　おこし　ください"
	.byte EOS
	.if (. - BattleFrontier_BattleTowerLobby_Text_NotEnoughValidMonsLvOpenSingles) != 0xa1
	.error "BattleFrontier_BattleTowerLobby_Text_NotEnoughValidMonsLvOpenSingles must retain its original byte length"
	.endif
	@ field-script:0x2200C0 BattleFrontier_BattleTowerLobby_Text_NotEnoughValidMonsLv50Doubles
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl BattleFrontier_BattleTowerLobby_Text_NotEnoughValidMonsLv50Doubles
BattleFrontier_BattleTowerLobby_Text_NotEnoughValidMonsLv50Doubles: @ 0x08220D06
	.string "おきゃくさま！\pさんかできる　ポケモンが　4ひき　いません！\pさんかする　ためには　レベルが　50いかで\nすべて　ちがうしゅるいの　ポケモンを\l4ひき　よういして　ください\pまた　もたせる　どうぐも\nすべて　ちがう　どうぐに　してください！\pなお　タマゴ{0xFD}{0x02}さんか　させることは　できません！\pじゅんびが　できましたら\nまた　おこし　ください"
	.byte EOS
	.if (. - BattleFrontier_BattleTowerLobby_Text_NotEnoughValidMonsLv50Doubles) != 0xac
	.error "BattleFrontier_BattleTowerLobby_Text_NotEnoughValidMonsLv50Doubles must retain its original byte length"
	.endif
	@ field-script:0x220105 BattleFrontier_BattleTowerLobby_Text_NotEnoughValidMonsLvOpenDoubles
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl BattleFrontier_BattleTowerLobby_Text_NotEnoughValidMonsLvOpenDoubles
BattleFrontier_BattleTowerLobby_Text_NotEnoughValidMonsLvOpenDoubles: @ 0x08220DB2
	.string "おきゃくさま！\pさんかできる　ポケモンが　4ひき　いません！\pさんかする　ためには\nすべて　ちがうしゅるいの　ポケモンを\l4ひき　よういして　ください\pまた　もたせる　どうぐも\nすべて　ちがう　どうぐに　してください！\pなお　タマゴ{0xFD}{0x02}さんか　させることは　できません！\pじゅんびが　できましたら\nまた　おこし　ください"
	.byte EOS
	.if (. - BattleFrontier_BattleTowerLobby_Text_NotEnoughValidMonsLvOpenDoubles) != 0xa1
	.error "BattleFrontier_BattleTowerLobby_Text_NotEnoughValidMonsLvOpenDoubles must retain its original byte length"
	.endif
	@ field-script:0x2200A4 BattleFrontier_BattleTowerLobby_Text_NotEnoughValidMonsLv50Multis
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl BattleFrontier_BattleTowerLobby_Text_NotEnoughValidMonsLv50Multis
BattleFrontier_BattleTowerLobby_Text_NotEnoughValidMonsLv50Multis: @ 0x08220E53
	.string "おきゃくさま！\pさんかできる　ポケモンが　2ひき　いません！\pさんかする　ためには　レベルが　50いかで\nすべて　ちがうしゅるいの　ポケモンを\l2ひき　よういして　ください\pまた　もたせる　どうぐも\nすべて　ちがう　どうぐに　してください！\pなお　タマゴ{0xFD}{0x02}さんか　させることは　できません！\pじゅんびが　できましたら\nまた　おこし　ください"
	.byte EOS
	.if (. - BattleFrontier_BattleTowerLobby_Text_NotEnoughValidMonsLv50Multis) != 0xac
	.error "BattleFrontier_BattleTowerLobby_Text_NotEnoughValidMonsLv50Multis must retain its original byte length"
	.endif
	@ field-script:0x2200E9 BattleFrontier_BattleTowerLobby_Text_NotEnoughValidMonsLvOpenMultis
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl BattleFrontier_BattleTowerLobby_Text_NotEnoughValidMonsLvOpenMultis
BattleFrontier_BattleTowerLobby_Text_NotEnoughValidMonsLvOpenMultis: @ 0x08220EFF
	.string "おきゃくさま！\pさんかできる　ポケモンが　2ひき　いません！\pさんかする　ためには\nすべて　ちがうしゅるいの　ポケモンを\l2ひき　よういして　ください\pまた　もたせる　どうぐも\nすべて　ちがう　どうぐに　してください！\pなお　タマゴ{0xFD}{0x02}さんか　させることは　できません！\pじゅんびが　できましたら\nまた　おこし　ください"
	.byte EOS
	.if (. - BattleFrontier_BattleTowerLobby_Text_NotEnoughValidMonsLvOpenMultis) != 0xa1
	.error "BattleFrontier_BattleTowerLobby_Text_NotEnoughValidMonsLvOpenMultis must retain its original byte length"
	.endif
	@ data/maps/BattleFrontier_BattleTowerLobby/scripts.inc:1054 BattleFrontier_BattleTowerLobby_Text_WelcomSingleBattle
	.globl BattleFrontier_BattleTowerLobby_Text_WelcomSingleBattle
BattleFrontier_BattleTowerLobby_Text_WelcomSingleBattle: @ 0x08220FA0
	.string "トレーナーの さいのうを はかる ばしょ!\nバトルタワーへ ようこそ!\pこちらでは シングル バトルルームの\nごあんないを しております!"
	.byte EOS
	.if (. - BattleFrontier_BattleTowerLobby_Text_WelcomSingleBattle) > 0x46
	.error "BattleFrontier_BattleTowerLobby_Text_WelcomSingleBattle may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_BattleTowerLobby_Text_WelcomSingleBattle) < 0x46
	.space 0x46 - (. - BattleFrontier_BattleTowerLobby_Text_WelcomSingleBattle)
	.endif
