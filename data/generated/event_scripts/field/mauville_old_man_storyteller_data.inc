	@ field-script:0x2563C8 MauvilleCity_PokemonCenter_1F_Text_HearMyStory
	.globl MauvilleCity_PokemonCenter_1F_Text_HearMyStory
MauvilleCity_PokemonCenter_1F_Text_HearMyStory: @ 0x08256362
	.string "わし　メルヘンおやじ\nとても　いい　はなし　するよ\pわしの　ハナシ　ききたい？"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_HearMyStory) > 0x28
	.error "MauvilleCity_PokemonCenter_1F_Text_HearMyStory may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_HearMyStory) < 0x28
	.space 0x28 - (. - MauvilleCity_PokemonCenter_1F_Text_HearMyStory)
	.endif
	@ field-script:0x25644A MauvilleCity_PokemonCenter_1F_Text_GiddyFeelingTheBlues
	.globl MauvilleCity_PokemonCenter_1F_Text_GiddyFeelingTheBlues
MauvilleCity_PokemonCenter_1F_Text_GiddyFeelingTheBlues: @ 0x0825638A
	.string "そう…\nわし　ざんねん…"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_GiddyFeelingTheBlues) > 0xd
	.error "MauvilleCity_PokemonCenter_1F_Text_GiddyFeelingTheBlues may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_GiddyFeelingTheBlues) < 0xd
	.space 0xd - (. - MauvilleCity_PokemonCenter_1F_Text_GiddyFeelingTheBlues)
	.endif
	@ field-script:0x25641B MauvilleCity_PokemonCenter_1F_Text_AlsoIWasThinking
	.globl MauvilleCity_PokemonCenter_1F_Text_AlsoIWasThinking
MauvilleCity_PokemonCenter_1F_Text_AlsoIWasThinking: @ 0x08256397
	.string "あと　おもったんだけどさ…"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_AlsoIWasThinking) > 0xe
	.error "MauvilleCity_PokemonCenter_1F_Text_AlsoIWasThinking may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_AlsoIWasThinking) < 0xe
	.space 0xe - (. - MauvilleCity_PokemonCenter_1F_Text_AlsoIWasThinking)
	.endif
	@ field-script:0x256454 MauvilleCity_PokemonCenter_1F_Text_WeShouldChatAgain
	.globl MauvilleCity_PokemonCenter_1F_Text_WeShouldChatAgain
MauvilleCity_PokemonCenter_1F_Text_WeShouldChatAgain: @ 0x082563A5
	.string "そのぐらい　かな・・・\pまた　はなし　しようね！\nばいばい！"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_WeShouldChatAgain) > 0x1f
	.error "MauvilleCity_PokemonCenter_1F_Text_WeShouldChatAgain may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_WeShouldChatAgain) < 0x1f
	.space 0x1f - (. - MauvilleCity_PokemonCenter_1F_Text_WeShouldChatAgain)
	.endif
	@ analyzed canonical ROM range 0x082563C4-0x0825645B
	@ semantic recovery: script_data; byte-verified against linked ROM
MauvilleCity_PokemonCenter_1F_EventScript_Giddy: @ 0x082563C4
	lock
	faceplayer
	loadword 0x00, MauvilleCity_PokemonCenter_1F_Text_HearMyStory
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
	loadword 0x00, MauvilleCity_PokemonCenter_1F_Text_AlsoIWasThinking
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
MauvilleCity_PokemonCenter_1F_EventScript_DeclineGiddy: @ 0x08256448
	loadword 0x00, MauvilleCity_PokemonCenter_1F_Text_GiddyFeelingTheBlues
	callstd 0x04
	release
	end
MauvilleCity_PokemonCenter_1F_EventScript_ToldEnoughTales: @ 0x08256452
	loadword 0x00, MauvilleCity_PokemonCenter_1F_Text_WeShouldChatAgain
	callstd 0x04
	release
	end
