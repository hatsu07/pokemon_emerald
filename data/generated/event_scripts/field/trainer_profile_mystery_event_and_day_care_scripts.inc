	@ field-script:0x25729D FieldScriptText_2573DE
	.globl FieldScriptText_2573DE
FieldScriptText_2573DE: @ 0x082573DE
	.string "こんにちは\nえがおの　すてきな　トレーナーさん！\pぼくは　ポケモントレーナーさん　たちの\nプロフィールを　あつめるのが\lしゅみ　なんだけど……"
	.byte EOS
	.if (. - FieldScriptText_2573DE) > 0x48
	.error "FieldScriptText_2573DE may not grow beyond its original slot"
	.endif
	.if (. - FieldScriptText_2573DE) < 0x48
	.space 0x48 - (. - FieldScriptText_2573DE)
	.endif
	@ field-script:0x2572AB FieldScriptText_257426
	.globl FieldScriptText_257426
FieldScriptText_257426: @ 0x08257426
	.string "どうかな？　きみの　プロフィール\nぼくに　おしえて　もらえないかな？"
	.byte EOS
	.if (. - FieldScriptText_257426) > 0x23
	.error "FieldScriptText_257426 may not grow beyond its original slot"
	.endif
	.if (. - FieldScriptText_257426) < 0x23
	.space 0x23 - (. - FieldScriptText_257426)
	.endif
	@ field-script:0x2572EA FieldScriptText_257449
	.globl FieldScriptText_257449
FieldScriptText_257449: @ 0x08257449
	.string "プロフィールは　すきな　ことばを\n4つ　くみあわせて　つくるんだよ！\pこれから　ぼくが\nてきとうな　4つの　ことばで　つくった\lプロフィールを　みせるから\pきみは　その　ことばを\nすきなものに　いれかえて\lきみだけの　プロフィールに　してね！\pえらべる　ことばは\nすごく　たくさん　あるから\lグループに　わかれて　いるんだ\lポケモン　とか　せいかつ　とか　しゅみ…\lという　ぐあいにね！\pだから　まずは\nグループを　えらんで……\lそのあとに　えらんだ　グループの\lことばが　いくつも　でてくるから\lそこから　すきな　ことばを\lみつけてね！"
	.byte EOS
	.if (. - FieldScriptText_257449) > 0x10e
	.error "FieldScriptText_257449 may not grow beyond its original slot"
	.endif
	.if (. - FieldScriptText_257449) < 0x10e
	.space 0x10e - (. - FieldScriptText_257449)
	.endif
	@ field-script:0x2572F8 FieldScriptText_257557
	.globl FieldScriptText_257557
FieldScriptText_257557: @ 0x08257557
	.string "やった！　ありがとう！\nじゃ　さっそく　きかせてよ！"
	.byte EOS
	.if (. - FieldScriptText_257557) > 0x1b
	.error "FieldScriptText_257557 may not grow beyond its original slot"
	.endif
	.if (. - FieldScriptText_257557) < 0x1b
	.space 0x1b - (. - FieldScriptText_257557)
	.endif
	@ field-script:0x257344 FieldScriptText_257572
	.globl FieldScriptText_257572
FieldScriptText_257572: @ 0x08257572
	.string "そんなあ……\pきみの　プロフィールは　さぞかし\nすてきだと　おもうんだけど　なぁ……"
	.byte EOS
	.if (. - FieldScriptText_257572) > 0x2b
	.error "FieldScriptText_257572 may not grow beyond its original slot"
	.endif
	.if (. - FieldScriptText_257572) < 0x2b
	.space 0x2b - (. - FieldScriptText_257572)
	.endif
	@ field-script:0x257324 FieldScriptText_25759D
	.globl FieldScriptText_25759D
FieldScriptText_25759D: @ 0x0825759D
	.string "あれ？　いまは　きが　のらないんだね？\pだったら　いつでも　いいよ！"
	.byte EOS
	.if (. - FieldScriptText_25759D) > 0x23
	.error "FieldScriptText_25759D may not grow beyond its original slot"
	.endif
	.if (. - FieldScriptText_25759D) < 0x23
	.space 0x23 - (. - FieldScriptText_25759D)
	.endif
	@ field-script:0x25734E FieldScriptText_2575C0
	.globl FieldScriptText_2575C0
FieldScriptText_2575C0: @ 0x082575C0
	.string "こんにちは\nえがおの　すてきな　トレーナーさん！"
	.byte EOS
	.if (. - FieldScriptText_2575C0) > 0x19
	.error "FieldScriptText_2575C0 may not grow beyond its original slot"
	.endif
	.if (. - FieldScriptText_2575C0) < 0x19
	.space 0x19 - (. - FieldScriptText_2575C0)
	.endif
	@ field-script:0x25735C FieldScriptText_2575D9
	.globl FieldScriptText_2575D9
FieldScriptText_2575D9: @ 0x082575D9
	.string "きみの　あたらしい　プロフィールを\nおしえて　くれるのかな？"
	.byte EOS
	.if (. - FieldScriptText_2575D9) > 0x1f
	.error "FieldScriptText_2575D9 may not grow beyond its original slot"
	.endif
	.if (. - FieldScriptText_2575D9) < 0x1f
	.space 0x1f - (. - FieldScriptText_2575D9)
	.endif
	@ field-script:0x2573A9 FieldScriptText_2575F8
	.globl FieldScriptText_2575F8
FieldScriptText_2575F8: @ 0x082575F8
	.string "やった！　ありがとう！\pじゃあ　まえにも　まして\nすてきな　やつを　きたい　してるよ！"
	.byte EOS
	.if (. - FieldScriptText_2575F8) > 0x2c
	.error "FieldScriptText_2575F8 may not grow beyond its original slot"
	.endif
	.if (. - FieldScriptText_2575F8) < 0x2c
	.space 0x2c - (. - FieldScriptText_2575F8)
	.endif
	@ field-script:0x2573D5 FieldScriptText_257624
	.globl FieldScriptText_257624
FieldScriptText_257624: @ 0x08257624
	.string "いまの　ままが　いいんだね？\pそうだよね　とても　すてきな\nプロフィール　だもの！"
	.byte EOS
	.if (. - FieldScriptText_257624) > 0x2a
	.error "FieldScriptText_257624 may not grow beyond its original slot"
	.endif
	.if (. - FieldScriptText_257624) < 0x2a
	.space 0x2a - (. - FieldScriptText_257624)
	.endif
	@ field-script:0x25733A FieldScriptText_25764E
	.globl FieldScriptText_25764E
FieldScriptText_25764E: @ 0x0825764E
	.string "すっ　すばらしい！\pまさに　きみ　そのもの　って　かんじの\nすてきな　プロフィール！\pこれを　きいた　ひとは\nだれもが　きみの　とりこに　なるだろうね！\pどうも　ありがとう！"
	.byte EOS
	.if (. - FieldScriptText_25764E) > 0x58
	.error "FieldScriptText_25764E may not grow beyond its original slot"
	.endif
	.if (. - FieldScriptText_25764E) < 0x58
	.space 0x58 - (. - FieldScriptText_25764E)
	.endif
	@ analyzed canonical ROM range 0x082576A6-0x08257A88
	@ semantic recovery: script_data; byte-verified against linked ROM
EventScript_082576A6: @ 0x082576A6
EventText_JP_082576A6: @ 0x082576A6
	.string "ややっ!\nその　ことばを　しっている　とは……\pという　ことは　きみも\nふしぎな　できごと　クラブの　なかま　だね!{EOS}"
.globl Route117_EventScript_DaycareMan
Route117_EventScript_DaycareMan: @ 0x082576E1
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lock
	faceplayer
	@ event command: special
	special GetDaycareMonNicknames
	specialvar_ 0x800D, 0x00B6
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, Route117_EventScript_DaycareEggWaiting
	compare_var_to_value 0x800D, 0x0002
	goto_if 0x01, Route117_EventScript_CheckOnOneMon
	compare_var_to_value 0x800D, 0x0003
	goto_if 0x01, Route117_EventScript_CheckOnTwoMons
	loadword 0x00, FieldScriptText_257A98
	callstd 0x04
	release
	end
Route117_EventScript_DaycareEggWaiting: @ 0x08257716
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, FieldScriptText_257AEA
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, Route117_EventScript_DaycareAcceptEgg
	loadword 0x00, FieldScriptText_257C57
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, Route117_EventScript_DaycareAcceptEgg
	loadword 0x00, FieldScriptText_257B71
	callstd 0x04
	clearflag 0x0086
	@ event command: special
	special RejectEggFromDayCare
	release
	end
Route117_EventScript_DaycareAcceptEgg: @ 0x0825774C
	specialvar_ 0x800D, 0x0083
	compare_var_to_value 0x800D, 0x0006
	goto_if 0x05, Route117_EventScript_DaycareReceiveEgg
	loadword 0x00, FieldScriptText_257B85
	callstd 0x04
	release
	end
Route117_EventScript_DaycareReceiveEgg: @ 0x08257766
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	message FieldScriptText_257BAB
	playfanfare 0x016F
	waitfanfare
	waitbuttonpress
	loadword 0x00, FieldScriptText_257BC6
	callstd 0x04
	@ event command: special
	special GiveEggFromDaycare
	clearflag 0x0086
	release
	end
Route117_EventScript_CheckMonReceivedMail: @ 0x08257780
	specialvar_ 0x800D, 0x00C3
	compare_var_to_value 0x800D, 0x0001
	call_if 0x01, Route117_EventScript_MonReceivedMail
	return
Route117_EventScript_MonReceivedMail: @ 0x08257791
	loadword 0x00, FieldScriptText_257BD3
	callstd 0x04
	return
Route117_EventScript_CheckOnOneMon: @ 0x0825779A
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special GetDaycareMonNicknames
	loadword 0x00, FieldScriptText_257B57
	callstd 0x04
	setvar 0x8004, 0x0000
	call Route117_EventScript_CheckMonReceivedMail
	release
	end
Route117_EventScript_CheckOnTwoMons: @ 0x082577B1
	@ event command: special
	special GetDaycareMonNicknames
	loadword 0x00, FieldScriptText_257C39
	callstd 0x04
	@ event command: special
	special SetDaycareCompatibilityString
	@ event command: special
	special ShowFieldMessageStringVar4
	waitmessage
	waitbuttonpress
	setvar 0x8004, 0x0000
	call Route117_EventScript_CheckMonReceivedMail
	setvar 0x8004, 0x0001
	call Route117_EventScript_CheckMonReceivedMail
	release
	end
.globl Route117_PokemonDayCare_EventScript_DaycareWoman
Route117_PokemonDayCare_EventScript_DaycareWoman: @ 0x082577DA
	lock
	faceplayer
	specialvar_ 0x800D, 0x00B6
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, Route117_PokemonDayCare_EventScript_EggWaiting
	compare_var_to_value 0x800D, 0x0002
	goto_if 0x01, Route117_PokemonDayCare_EventScript_OneMonInDaycare
	compare_var_to_value 0x800D, 0x0003
	goto_if 0x01, Route117_PokemonDayCare_EventScript_TwoMonsInDaycare
	loadword 0x00, FieldScriptText_257C73
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, Route117_PokemonDayCare_EventScript_GiveMonToRaise
	loadword 0x00, FieldScriptText_257D22
	callstd 0x04
	release
	end
Route117_PokemonDayCare_EventScript_GiveMonToRaise: @ 0x0825781F
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	specialvar_ 0x800D, 0x0084
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, Route117_PokemonDayCare_EventScript_OnlyOneMon
	specialvar_ 0x800D, 0x0207
	compare_var_to_value 0x800D, 0x0002
	goto_if 0x01, Route117_PokemonDayCare_EventScript_OnlyTwoAliveMons
	loadword 0x00, FieldScriptText_257CB0
	callstd 0x04
	fadescreen 0x01
	@ event command: special
	special ChooseSendDaycareMon
	waitstate
	compare_var_to_value 0x8004, 0x00FF
	goto_if 0x01, Route117_PokemonDayCare_EventScript_ComeAgain
	specialvar_ 0x800D, 0x0085
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, Route117_PokemonDayCare_EventScript_OnlyOneAliveMon
	specialvar_ 0x8005, 0x00BA
	waitse
	playmoncry 0x8005, 0x0000
	loadword 0x00, FieldScriptText_257CC0
	callstd 0x04
	waitmoncry
	@ event command: special
	special StoreSelectedPokemonInDaycare
	incrementgamestat 0x2F
	specialvar_ 0x800D, 0x00B6
	compare_var_to_value 0x800D, 0x0002
	goto_if 0x01, Route117_PokemonDayCare_EventScript_CanRaiseOneMore
	release
	end
Route117_PokemonDayCare_EventScript_ComeAgain: @ 0x08257893
	loadword 0x00, FieldScriptText_257D57
	callstd 0x04
	release
	end
Route117_PokemonDayCare_EventScript_CanRaiseOneMore: @ 0x0825789D
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, FieldScriptText_257CEB
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, Route117_PokemonDayCare_EventScript_GiveMonToRaise
	goto Route117_PokemonDayCare_EventScript_ComeAgain
	.byte 0x02
Route117_PokemonDayCare_EventScript_OnlyOneMon: @ 0x082578B6
	loadword 0x00, FieldScriptText_257E2F
	callstd 0x04
	release
	end
Route117_PokemonDayCare_EventScript_OnlyOneAliveMon: @ 0x082578C0
	loadword 0x00, FieldScriptText_257E5F
	callstd 0x04
	release
	end
Route117_PokemonDayCare_EventScript_OnlyTwoAliveMons: @ 0x082578CA
	loadword 0x00, FieldScriptText_257E87
	callstd 0x04
	release
	end
Route117_PokemonDayCare_EventScript_EggWaiting: @ 0x082578D4
	loadword 0x00, FieldScriptText_257D0D
	callstd 0x04
	release
	end
Route117_PokemonDayCare_EventScript_YourMonHasGrownXLevels: @ 0x082578DE
	loadword 0x00, FieldScriptText_257D88
	callstd 0x04
	return
Route117_PokemonDayCare_EventScript_DisplayLevelsGained: @ 0x082578E7
	specialvar_ 0x800D, 0x00BE
	compare_var_to_value 0x800D, 0x0000
	call_if 0x05, Route117_PokemonDayCare_EventScript_YourMonHasGrownXLevels
	return
Route117_PokemonDayCare_EventScript_OneMonInDaycare: @ 0x082578F8
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, FieldScriptText_257D65
	callstd 0x04
	setvar 0x8004, 0x0000
	call Route117_PokemonDayCare_EventScript_DisplayLevelsGained
	loadword 0x00, FieldScriptText_257CEB
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, Route117_PokemonDayCare_EventScript_GiveMonToRaise
	loadword 0x00, FieldScriptText_257E51
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, Route117_PokemonDayCare_EventScript_TryRetrieveMon
	goto Route117_PokemonDayCare_EventScript_ComeAgain
	.byte 0x02
Route117_PokemonDayCare_EventScript_TryRetrieveMon: @ 0x08257936
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	specialvar_ 0x800D, 0x0083
	compare_var_to_value 0x800D, 0x0006
	goto_if 0x01, Route117_PokemonDayCare_EventScript_NoRoom
	specialvar_ 0x800D, 0x00B6
	setvar 0x8004, 0x0000
	compare_var_to_value 0x800D, 0x0002
	goto_if 0x01, Route117_PokemonDayCare_EventScript_CostPrompt
	@ event command: special
	special ShowDaycareLevelMenu
	waitstate
	copyvar 0x8004, 0x800D
	compare_var_to_value 0x800D, 0x0002
	goto_if 0x01, Route117_PokemonDayCare_EventScript_ComeAgain
	goto Route117_PokemonDayCare_EventScript_CostPrompt
	.byte 0x02
Route117_PokemonDayCare_EventScript_CostPrompt: @ 0x08257975
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special GetDaycareCost
	loadword 0x00, FieldScriptText_257DDD
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, Route117_PokemonDayCare_EventScript_CheckEnoughMoney
	goto Route117_PokemonDayCare_EventScript_ComeAgain
	.byte 0x02
Route117_PokemonDayCare_EventScript_CheckEnoughMoney: @ 0x08257991
	specialvar_ 0x800D, 0x00C5
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, Route117_PokemonDayCare_EventScript_RetrieveMon
	loadword 0x00, FieldScriptText_257D35
	callstd 0x04
	release
	end
Route117_PokemonDayCare_EventScript_RetrieveMon: @ 0x082579AB
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0001, Route117_PokemonDayCare_Movement_RetrieveDaycareMon
	@ event command: waitmovement
	waitmovement 0x0000
	specialvar_ 0x800D, 0x00C0
	@ event command: special
	special SubtractMoneyFromVar0x8005
	playse 0x005F
	loadword 0x00, FieldScriptText_257DF6
	callstd 0x04
	waitse
	playmoncry 0x800D, 0x0000
	loadword 0x00, FieldScriptText_257E14
	callstd 0x04
	waitmoncry
	specialvar_ 0x800D, 0x00B6
	compare_var_to_value 0x800D, 0x0002
	goto_if 0x01, Route117_PokemonDayCare_EventScript_AskRetrieveOtherMon
	goto Route117_PokemonDayCare_EventScript_ComeAgain
	.byte 0x02
Route117_PokemonDayCare_EventScript_AskRetrieveOtherMon: @ 0x082579ED
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, FieldScriptText_257D47
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, Route117_PokemonDayCare_EventScript_TryRetrieveMon
	goto Route117_PokemonDayCare_EventScript_ComeAgain
	.byte 0x02
Route117_PokemonDayCare_EventScript_NoRoom: @ 0x08257A06
	loadword 0x00, FieldScriptText_257DA4
	callstd 0x04
	release
	end
Route117_PokemonDayCare_Movement_RetrieveDaycareMon: @ 0x08257A10
	@ ANALYSIS: SEMANTIC_NUMERIC_MOVEMENT
	@ Object-movement command bytecode/sequence; numeric bytes are movement commands and terminators.
	@ object movement sequence
	delay_16
	delay_16
	face_left
	delay_16
	delay_16
	face_right
	delay_16
	delay_16
	face_up
	walk_slow_up
	set_invisible
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	face_down
	set_visible
	walk_slow_down
	step_end
.globl Route117_PokemonDayCare_EventScript_UnusedEnd
Route117_PokemonDayCare_EventScript_UnusedEnd: @ 0x08257A24
	end
Route117_PokemonDayCare_EventScript_TwoMonsInDaycare: @ 0x08257A25
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, FieldScriptText_257D65
	callstd 0x04
	setvar 0x8004, 0x0000
	call Route117_PokemonDayCare_EventScript_DisplayLevelsGained
	setvar 0x8004, 0x0001
	call Route117_PokemonDayCare_EventScript_DisplayLevelsGained
	loadword 0x00, FieldScriptText_257E51
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, Route117_PokemonDayCare_EventScript_TryRetrieveMon
	loadword 0x00, FieldScriptText_257D57
	callstd 0x04
	release
	end
	.byte 0x25, 0xBD, 0x00, 0x27, 0x21, 0x0D, 0x80, 0x02, 0x00, 0x06, 0x01, 0x93, 0x78, 0x25, 0x08, 0x19
	.byte 0x04, 0x80, 0x0D, 0x80, 0x26, 0x0D, 0x80, 0xC0, 0x00, 0x0F, 0x00, 0xF6, 0x7D, 0x25, 0x08, 0x09
	.byte 0x04, 0x0F, 0x00, 0x57, 0x7D, 0x25, 0x08, 0x09, 0x04, 0x6C, 0x02
