	@ field-script:0x2563C8 FieldScriptText_256362
	.globl FieldScriptText_256362
FieldScriptText_256362: @ 0x08256362
	.string "わし　メルヘンおやじ\nとても　いい　はなし　するよ\pわしの　ハナシ　ききたい？"
	.byte EOS
	.if (. - FieldScriptText_256362) > 0x28
	.error "FieldScriptText_256362 may not grow beyond its original slot"
	.endif
	.if (. - FieldScriptText_256362) < 0x28
	.space 0x28 - (. - FieldScriptText_256362)
	.endif
	@ field-script:0x25644A FieldScriptText_25638A
	.globl FieldScriptText_25638A
FieldScriptText_25638A: @ 0x0825638A
	.string "そう…\nわし　ざんねん…"
	.byte EOS
	.if (. - FieldScriptText_25638A) > 0xd
	.error "FieldScriptText_25638A may not grow beyond its original slot"
	.endif
	.if (. - FieldScriptText_25638A) < 0xd
	.space 0xd - (. - FieldScriptText_25638A)
	.endif
	@ field-script:0x25641B FieldScriptText_256397
	.globl FieldScriptText_256397
FieldScriptText_256397: @ 0x08256397
	.string "あと　おもったんだけどさ…"
	.byte EOS
	.if (. - FieldScriptText_256397) > 0xe
	.error "FieldScriptText_256397 may not grow beyond its original slot"
	.endif
	.if (. - FieldScriptText_256397) < 0xe
	.space 0xe - (. - FieldScriptText_256397)
	.endif
	@ field-script:0x256454 FieldScriptText_2563A5
	.globl FieldScriptText_2563A5
FieldScriptText_2563A5: @ 0x082563A5
	.string "そのぐらい　かな・・・\pまた　はなし　しようね！\nばいばい！"
	.byte EOS
	.if (. - FieldScriptText_2563A5) > 0x1f
	.error "FieldScriptText_2563A5 may not grow beyond its original slot"
	.endif
	.if (. - FieldScriptText_2563A5) < 0x1f
	.space 0x1f - (. - FieldScriptText_2563A5)
	.endif
	@ analyzed canonical ROM range 0x082563C4-0x0825645B
	@ semantic recovery: script_data; byte-verified against linked ROM
EventScript_082563C4: @ 0x082563C4
MauvilleCity_PokemonCenter_1F_EventScript_Giddy: @ 0x082563C4
	lock
	faceplayer
	loadword 0x00, FieldScriptText_256362
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, MauvilleCity_PokemonCenter_1F_EventScript_TryTellTale
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, MauvilleCity_PokemonCenter_1F_EventScript_DeclineGiddy
	end
MauvilleCity_PokemonCenter_1F_EventScript_TryTellTale: @ 0x082563E5
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special ScrSpecial_GiddyShouldTellAnotherTale
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, MauvilleCity_PokemonCenter_1F_EventScript_GiddyTellTale
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, MauvilleCity_PokemonCenter_1F_EventScript_ToldEnoughTales
	end
MauvilleCity_PokemonCenter_1F_EventScript_TryTellNewTale: @ 0x082563FF
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special ScrSpecial_GiddyShouldTellAnotherTale
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, MauvilleCity_PokemonCenter_1F_EventScript_GiddyStartNewTale
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, MauvilleCity_PokemonCenter_1F_EventScript_ToldEnoughTales
	end
MauvilleCity_PokemonCenter_1F_EventScript_GiddyStartNewTale: @ 0x08256419
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, FieldScriptText_256397
	callstd 0x04
	goto MauvilleCity_PokemonCenter_1F_EventScript_GiddyTellTale
	.byte 0x02
MauvilleCity_PokemonCenter_1F_EventScript_GiddyTellTale: @ 0x08256427
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special ScrSpecial_GenerateGiddyLine
	@ event command: special
	special ShowFieldMessageStringVar4
	waitmessage
	yesnobox 0x14, 0x08
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, MauvilleCity_PokemonCenter_1F_EventScript_TryTellNewTale
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, MauvilleCity_PokemonCenter_1F_EventScript_TryTellNewTale
	end
EventScript_08256448: @ 0x08256448
MauvilleCity_PokemonCenter_1F_EventScript_DeclineGiddy: @ 0x08256448
	loadword 0x00, FieldScriptText_25638A
	callstd 0x04
	release
	end
MauvilleCity_PokemonCenter_1F_EventScript_ToldEnoughTales: @ 0x08256452
	loadword 0x00, FieldScriptText_2563A5
	callstd 0x04
	release
	end
