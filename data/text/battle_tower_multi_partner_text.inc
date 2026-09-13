	@ field-script:0x223548 BattleFrontier_BattleTowerMultiPartnerRoom_Text_PleaseFindPartner
	.globl BattleFrontier_BattleTowerMultiPartnerRoom_Text_PleaseFindPartner
BattleFrontier_BattleTowerMultiPartnerRoom_Text_PleaseFindPartner: @ 0x08223739
	.string "こちらに　いる　トレーナーの　なかから\nパートナーを　おさがしください！{EOS}"
	.if (. - BattleFrontier_BattleTowerMultiPartnerRoom_Text_PleaseFindPartner) > 0x25
	.error "BattleFrontier_BattleTowerMultiPartnerRoom_Text_PleaseFindPartner may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_BattleTowerMultiPartnerRoom_Text_PleaseFindPartner) < 0x25
	.space 0x25 - (. - BattleFrontier_BattleTowerMultiPartnerRoom_Text_PleaseFindPartner)
	.endif
	@ field-script:0x223560 BattleFrontier_BattleTowerMultiPartnerRoom_Text_QuitLookingForPartner
	.globl BattleFrontier_BattleTowerMultiPartnerRoom_Text_QuitLookingForPartner
BattleFrontier_BattleTowerMultiPartnerRoom_Text_QuitLookingForPartner: @ 0x0822375E
	.string "{0xFD}{0x01}さんは\nまだ　パートナーを　みつけていません！\pパートナーを　さがすのを　やめて\nうけつけへ　もどりますか？{EOS}"
	.if (. - BattleFrontier_BattleTowerMultiPartnerRoom_Text_QuitLookingForPartner) > 0x39
	.error "BattleFrontier_BattleTowerMultiPartnerRoom_Text_QuitLookingForPartner may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_BattleTowerMultiPartnerRoom_Text_QuitLookingForPartner) < 0x39
	.space 0x39 - (. - BattleFrontier_BattleTowerMultiPartnerRoom_Text_QuitLookingForPartner)
	.endif
	@ field-script:0x223578 BattleFrontier_BattleTowerMultiPartnerRoom_Text_PleaseFindPartner2
	.globl BattleFrontier_BattleTowerMultiPartnerRoom_Text_PleaseFindPartner2
BattleFrontier_BattleTowerMultiPartnerRoom_Text_PleaseFindPartner2: @ 0x08223797
	.string "それでは\nこちらに　いる　トレーナーの　なかから\lパートナーを　おさがしください！{EOS}"
	.if (. - BattleFrontier_BattleTowerMultiPartnerRoom_Text_PleaseFindPartner2) > 0x2a
	.error "BattleFrontier_BattleTowerMultiPartnerRoom_Text_PleaseFindPartner2 may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_BattleTowerMultiPartnerRoom_Text_PleaseFindPartner2) < 0x2a
	.space 0x2a - (. - BattleFrontier_BattleTowerMultiPartnerRoom_Text_PleaseFindPartner2)
	.endif
	@ field-script:0x22359A BattleFrontier_BattleTowerMultiPartnerRoom_Text_ThankYouForChoosingPartner
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl BattleFrontier_BattleTowerMultiPartnerRoom_Text_ThankYouForChoosingPartner
BattleFrontier_BattleTowerMultiPartnerRoom_Text_ThankYouForChoosingPartner: @ 0x082237C1
	.string "パートナーさがし\nおつかれさまでした！\pそれでは　マルチ　バトルルームへ\nおつれいたします{EOS}"
	.if (. - BattleFrontier_BattleTowerMultiPartnerRoom_Text_ThankYouForChoosingPartner) != 0x2e
	.error "BattleFrontier_BattleTowerMultiPartnerRoom_Text_ThankYouForChoosingPartner must retain its original byte length"
	.endif
	@ ANALYSIS: SOURCE_RANGE offset=0x2237EF, size=0xF1B
	@ semantic recovery: script_data; byte-verified against linked ROM
BattleFrontier_BattleTowerMultiPartnerRoom_Text_MalePartner1Intro: @ 0x082237EF
	.string "ぼくは\n{STR_VAR_1}さんの　{STR_VAR_2}ばん　でし\lそのなも　{STR_VAR_3}!{EOS}"
BattleFrontier_BattleTowerMultiPartnerRoom_Text_MalePartner1Advice: @ 0x0822380A
	.string "{STR_VAR_1}から　アドバイスを　うけて\n{STR_VAR_2}を　もつ　{STR_VAR_3}と……{EOS}"
BattleFrontier_BattleTowerMultiPartnerRoom_Text_MalePartner1Request: @ 0x08223827
	.string "{STR_VAR_1}を　もつ　{STR_VAR_2}を\nつれているんです\pおねがいです!\nぼくと　タッグを　くんでください!{EOS}"
BattleFrontier_BattleTowerMultiPartnerRoom_Text_MalePartner1Accept: @ 0x08223855
	.string "ありがとうございます!\nさっそく　うけつけを　すませてきますね!{EOS}"
BattleFrontier_BattleTowerMultiPartnerRoom_Text_MalePartner1Reject: @ 0x08223876
	.string "{PLAYER}さんと\nぜひ　タッグを　くみたかったです……{EOS}"
BattleFrontier_BattleTowerMultiPartnerRoom_Text_FemalePartner1Intro: @ 0x0822388F
	.string "わたしは\n{STR_VAR_1}さんの　{STR_VAR_2}ばん　でし\l{STR_VAR_3}と　いいます{EOS}"
BattleFrontier_BattleTowerMultiPartnerRoom_Text_FemalePartner1Advice: @ 0x082238AB
	.string "{STR_VAR_1}から　アドバイスを　うけて\n{STR_VAR_2}を　もつ　{STR_VAR_3}と……{EOS}"
BattleFrontier_BattleTowerMultiPartnerRoom_Text_FemalePartner1Request: @ 0x082238C8
	.string "{STR_VAR_1}を　もつ　{STR_VAR_2}を\nつれているんです\pおねがいします!\nわたしと　タッグを　くんでください!{EOS}"
BattleFrontier_BattleTowerMultiPartnerRoom_Text_FemalePartner1Accept: @ 0x082238F8
	.string "ありがとうございます!\nさっそく　うけつけを　すませてきます!{EOS}"
BattleFrontier_BattleTowerMultiPartnerRoom_Text_FemalePartner1Reject: @ 0x08223918
	.string "{PLAYER}さんと\nぜひ　タッグを　くみたかったです……{EOS}"
	.string "ぼくは　{STR_VAR_3}　って　いって\n{STR_VAR_1}さんの　{STR_VAR_2}ばん　でしです\lグスっ……\pごめんなさい!\nきんちょう　して　なみだが……{EOS}"
	.string "ぼく　{STR_VAR_3}さんの　アドバイスで\n{STR_VAR_1}を　もつ　{STR_VAR_2}と……{EOS}"
	.string "{STR_VAR_1}を　もつ　{STR_VAR_2}を\nつれているんです\pグスン……　ぼ　ぼくと\nタッグを　くんで　ください!{EOS}"
	.string "えー　ほんとですか!\nやった!　うれしいよう!　うぉぉーん!\pあ……　ごめん　なさい\nうれしくて　なみだが……\pさっ　さっそく　うけつけに\nいってきますから　まってて　ください!{EOS}"
	.string "そ　そんな……\nう　うう　うわーん!{EOS}"
	.string "こんにちはっ　ボクは　{STR_VAR_3}!\n{STR_VAR_1}さんの　{STR_VAR_2}ばん　でしなんだ!{EOS}"
	.string "{STR_VAR_3}さんに　すすめて　もらった\n{STR_VAR_1}を　もつ　{STR_VAR_2}とね{EOS}"
	.string "{STR_VAR_1}を　もつ　{STR_VAR_2}が\nいるんだよ　いいでしょ?\lねーっ　ボクと　いっしょに\lタッグを　くもうよ!{EOS}"
	.string "わーいっ　やった!\nじゃあねー　ボクが\lうけつけに　いってくるからね!{EOS}"
	.string "えーっ　どうして?\n{PLAYER}さんと　くみたかったなー{EOS}"
	.string "ぼくは　あの　ゆうめいな\n{STR_VAR_1}さんの　{STR_VAR_2}ばんの　でし\l{STR_VAR_3}です!{EOS}"
	.string "{STR_VAR_3}さん　から\nアドバイスを　いただいて\l{STR_VAR_1}を　つかう　{STR_VAR_2}と{EOS}"
	.string "{STR_VAR_1}を　つかう　{STR_VAR_2}を\nつれているんです\pおねがいです!\nぼくと　タッグを　くんでください!{EOS}"
	.string "ありがとうございます!\nさっそく　うけつけを　すませてきますね!{EOS}"
	.string "{PLAYER}さんと\nぜひ　タッグを　くみたかったです……{EOS}"
	.string "あの……　あたし　なんかに\nこえを　かけてくれて　うれしいです\lあたしは　{STR_VAR_3}です\l{STR_VAR_1}さんの　{STR_VAR_2}ばんでしで……{EOS}"
	.string "{STR_VAR_3}さんが　あたし　なんかにも\nアドバイスを　くださったので\l{STR_VAR_1}を　もつ　{STR_VAR_2}と……{EOS}"
	.string "{STR_VAR_1}を　もつ　{STR_VAR_2}を\nつれています……　おそれ　おおいけど……\pムリ　だと　おもいます　けど……\nあたしと　タッグを　くんでいただけますか?{EOS}"
	.string "ほんとう　ですか?　しんじられない!\nあたし　なんかと　くんでもらえる　なんて!\lが……がんばります!\pあのっ　あたしで　よかったら\nいまから　うけつけに　いって　きます!{EOS}"
	.string "や　やっぱり……\nあたし　なんか　ダメですよね{EOS}"
	.string "わたしは　{STR_VAR_3}\n{STR_VAR_1}さんの　{STR_VAR_2}ばん　でしなの!{EOS}"
	.string "{STR_VAR_3}さんが　いいって　いったから\n{STR_VAR_1}　つかいの　{STR_VAR_2}と{EOS}"
	.string "{STR_VAR_1}　つかいの　{STR_VAR_2}を\nもって　いるわけ!\lわるくない　でしょ?\lあなたと　タッグを　くんで　あげようか?{EOS}"
	.string "うん　じゃあ　よろしくね\nわたしの　あしを　ひっぱらないでよね!\lさっそく　うけつけに　いってくるわ!{EOS}"
	.string "え?　なんで　ことわるの?\nみるめ　ないんじゃない?{EOS}"
	.string "オレは　トライアスリートの　{STR_VAR_3}!\nジョギング　トレーニング　ラッピングと\lまいにち　いそがしい　なか\l{STR_VAR_1}の　{STR_VAR_2}ばんでし　やってる!{EOS}"
	.string "{STR_VAR_3}の　オススメ!\n{STR_VAR_1}を　もつ　{STR_VAR_2}と{EOS}"
	.string "{STR_VAR_1}を　もつ　{STR_VAR_2}を\nいそがしい　なか　がんばって　そだてたぜ!\pオレと　タッグを　くんで　がんばろうぜ!{EOS}"
	.string "サンキュー　そう　こなくっちゃ!\nんじゃ　オレ　うけつけを　すませてくるわ!{EOS}"
	.string "おいおい　いそがしい　なか　きたのに\nそりゃ　ないぜ!{EOS}"
	.string "ハーイ!　ちょうしは　どう?\n{STR_VAR_1}さんの　{STR_VAR_2}ばんの\lでしトレーナー　{STR_VAR_3}よ　よろしくぅ!{EOS}"
	.string "きいてきいて!　{STR_VAR_3}さんが\nおすすめ　してくれた　ポケモンはね\l{STR_VAR_1}を　もつ　{STR_VAR_2}と{EOS}"
	.string "{STR_VAR_1}を　もつ　{STR_VAR_2}なの\nもちろん　バッチリ　そだてたわ!\pというわけで　わたしと　くまない?\nきっと　いいカンジよ!{EOS}"
	.string "わーい　たのしく　なりそうー!\nじゃ　わたしが　うけつけに　いってくるね!{EOS}"
	.string "もー　いじわる!\nわたし　オススメなのに!{EOS}"
	.string "{STR_VAR_3}と　もうします\nわたくし　{STR_VAR_1}さまの　{STR_VAR_2}ばんの\lでしで　ございますの……{EOS}"
	.string "{STR_VAR_3}さまに　おしえを　こい\n{STR_VAR_1}を　もつ　{STR_VAR_2}と……{EOS}"
	.string "{STR_VAR_1}を　もつ　{STR_VAR_2}を\nそだて　あげましたの!\pおねがい　わたくしと　タッグを\nくんで　くださると　おっしゃって!{EOS}"
	.string "うっ　うれしい　ですわ……\nわたくし　ぜんりょくで　つとめますわ!\pもちろん　うけつけは　わたくしが!\nすこし　おまちくださいませ{EOS}"
	.string "{PLAYER}さんと\nぜひ　タッグを　くみたかったです……{EOS}"
	.string "キャー!　はなしかけられたっ!\nかっ　かんげきっ……!\pわたし!　{STR_VAR_3}と　いいますっ!\n{STR_VAR_1}　せんせいの\l{STR_VAR_2}ばん　でし　ですっ!{EOS}"
	.string "{STR_VAR_3}　せんせいの　アドバイスで\n{STR_VAR_1}をもつ　{STR_VAR_2}ちゃんと{EOS}"
	.string "{STR_VAR_1}をもつ　{STR_VAR_2}ちゃんを\nそだてましたーっ!\pあの　おねがいが!\nわたしと　タッグをくんで　ほしいのですっ!{EOS}"
	.string "キャー!　かっ　かんげきっ……!\nおありがとう　ございますう!\lではっ　うけつけを　して　まいりますっ!{EOS}"
	.string "うっわあああ!\nちも　なみだも　ないですねっ!　でもステキ!{EOS}"
	.string "いえーい!　{STR_VAR_1}さんの\n{STR_VAR_2}ばん　でしの　おじさんは\l{STR_VAR_3}です　ハロウ　ハロウ!{EOS}"
	.string "{STR_VAR_3}　ティーチャー　おすすめの\n{STR_VAR_1}　マスター　{STR_VAR_2}と{EOS}"
	.string "{STR_VAR_1}　マスター　{STR_VAR_2}を\nトレイン　したんだよー!\lグッドタイミングだね!\lもちろん　おじさんと　タッグを　くむだろ?{EOS}"
	.string "オーケイ　エクセレント!\nじゃ　バーっと　うけつけを　すませてくるね{EOS}"
	.string "ぐわーっ!\n{PLAYER}さん　ってのは　クールだね!{EOS}"
	.string "お　おいっ　たいへんだ!\nバトルタワー　きょうで　おしまいらしいぞ!\p……　……　……\nなんてね　うっそ　うそ!\pおいらは　{STR_VAR_3}　って　いうんだ\n{STR_VAR_1}の　1000ばんめの　でしだ!\lうそ　ほんとは　{STR_VAR_2}ばん!{EOS}"
	.string "{STR_VAR_3}が　アドバイスを　くれてね\n{STR_VAR_1}を　もつ　{STR_VAR_2}とね{EOS}"
	.string "{STR_VAR_1}を　もつ　{STR_VAR_2}をね\n10ぴきずつ　もって　いまーす!\lうそ　ほんとは　1ぴきずつだよ!\pひとつ　どうだろ?　こんな　おいらと\nタッグバトルを　して　みないかな?{EOS}"
	.string "やったー!\nおれいに　ポケモン　あげちゃおう!\pなんて　じょうだん　だけど……\nとりあえず　うけつけを　すませてくるよ!{EOS}"
	.string "そんな　つめたい　こと　いうと\nバトルタワーを　こわして　しまうぞ!\pなんてね　うそ!{EOS}"
	.string "ご·き·げ·ん·よ·う!\nはーい　ごきげんよう!\pわしは　ノリノリ　ふなのり　{STR_VAR_3}!\n{STR_VAR_1}さんの　{STR_VAR_2}ばんの　でしだよ!{EOS}"
	.string "{STR_VAR_3}さん　アドバイスの　たまもの\n{STR_VAR_1}を　もつ　{STR_VAR_2}と{EOS}"
	.string "{STR_VAR_1}を　もつ　{STR_VAR_2}が\nわしの　じまんの　ポケモン!\pさあ　この　であいを　きねんして\nわしと　タッグバトルを　やってください!{EOS}"
	.string "ようよう!　ノリが　いいね\nよろしく　たのみますよ!\lじゃ　うけつけは　わしが　いってくるよ!{EOS}"
	.string "そんな　{PLAYER}さん!\nノリが　わるいじゃ　ないか!{EOS}"
	.string "イャァアッホオオォォウウ!\nあ　にげないでェ　かえらないでェ!\pオスっ　オレっ　{STR_VAR_3}!\n{STR_VAR_1}さんの　{STR_VAR_2}ばん　でしなのさ!{EOS}"
	.string "{STR_VAR_3}さんったら　オレに!\n{STR_VAR_1}を　もつ　{STR_VAR_2}と!{EOS}"
	.string "{STR_VAR_1}を　もつ　{STR_VAR_2}を!\nつかえって　いうから　そうしたぜエェ!\pって　ことで　どうする　オレ?\nさっそく　たのんでみる?\pおねがいです!\nオレと　タッグを　くんでエェ!{EOS}"
	.string "やったラッキー　うれしーよ　オレ!!\nさっそく　うけつけに　いってくる!?\lじゃ　ちょっと　まっててェ!{EOS}"
	.string "って　ことわられてる　オレっ!?\n{PLAYER}さん　つれないよォ!{EOS}"
	.string "ゴホっ!\pあっ　ゴメン　カゼ　ひいてて……\nポケモンは　げんきだから　ダイジョブだよ\pおれは　{STR_VAR_3}\n{STR_VAR_1}さんの　{STR_VAR_2}ばんでしだよ\l……ゴホっ　ゴホっ　よろしく!{EOS}"
	.string "{STR_VAR_3}さんの　アドバイスで\n{STR_VAR_1}を　もつ　{STR_VAR_2}とさ……{EOS}"
	.string "{STR_VAR_1}を　もつ　{STR_VAR_2}を\nあめのひも　かぜのひも　そだてあげたよ\l……それで　カゼを　ひいたんだ　きっと\pまあ　そういう　わけだからさ\nこんな　おれと　いっしょに　くまないかい?{EOS}"
	.string "ありがとう　わるいね\n……ゴホ　ゴホ!\lうけつけを　すませてくるから……\lゴホ　まっててね{EOS}"
	.string "えー　なんで!\n{PLAYER}さんと　オレって　いいけどなあ{EOS}"
	.string "あっ　ど　どうも!\nてれるなあ\pあの　{STR_VAR_3}です!　{STR_VAR_1}さんの\n{STR_VAR_2}ばんの　でし　やってます……!{EOS}"
	.string "{STR_VAR_3}さんが　よいと　いったので\n{STR_VAR_1}を　もつ　{STR_VAR_2}と……{EOS}"
	.string "{STR_VAR_1}を　もつ　{STR_VAR_2}を\nそだててるんだ……　はずかしながら\pその　はずかしい　けど　ワシと……\nタッグを　くんで　もらえる　かな……?{EOS}"
	.string "あ　ありがとう!\nはずかしい　けど　がんばって　みるよ\pじゃ……　う　うけつけ　してくるね{EOS}"
	.string "こ　ことわらないでくれ!\nワシに　はじを　かかせないで　くれ!{EOS}"
	.string "わたしは　{STR_VAR_3}だ\nうそじゃない!\l{STR_VAR_1}さんの　{STR_VAR_2}ばんの　でしだ{EOS}"
	.string "{STR_VAR_3}さんから　すすめられて\nどうやら　ほんき　みたい　だったから\l{STR_VAR_1}を　もつ　{STR_VAR_2}と{EOS}"
	.byte 0xFD, 0x02, 0x2D, 0x00, 0x23, 0x12, 0x00, 0xFD, 0x03, 0x2D, 0xFE, 0x12, 0x2A, 0x13, 0x02, 0x29
	.byte 0x2E, 0x41, 0x00, 0x1E, 0x2E, 0x14, 0x03, 0x41, 0x26, 0xAB, 0xFB, 0x14, 0x0A, 0x2B, 0x44, 0x00
	.byte 0x23, 0x0C, 0x00, 0x26, 0x06, 0x50, 0x10, 0x27, 0x00, 0x2C, 0x10, 0x0C, 0x2D, 0xFE, 0x57, 0x70
	.byte 0x19, 0x00, 0x9B, 0xAE, 0x64, 0x65, 0xAE, 0x16, 0x00, 0x20, 0x14, 0x22, 0x13, 0x00
