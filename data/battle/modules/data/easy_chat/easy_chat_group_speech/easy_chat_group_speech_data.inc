	@ src/data/easy_chat/easy_chat_group_speech.h:4 easy_chat_group_speech_line_4
	.globl gEasyChatWordJP_Speech_Index00
gEasyChatWordJP_Speech_Index00: @ 0x08575FDC
	.string "あのね{EOS}"
	.if (. - gEasyChatWordJP_Speech_Index00) > 0x4
	.error "gEasyChatWordJP_Speech_Index00 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Speech_Index00) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Speech_Index00)
	.endif

	@ src/data/easy_chat/easy_chat_group_speech.h:10 easy_chat_group_speech_line_10
	.globl gEasyChatWordJP_Speech_Index01
gEasyChatWordJP_Speech_Index01: @ 0x08575FE0
	.string "あんまり{EOS}"
	.if (. - gEasyChatWordJP_Speech_Index01) > 0x5
	.error "gEasyChatWordJP_Speech_Index01 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Speech_Index01) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Speech_Index01)
	.endif

	@ src/data/easy_chat/easy_chat_group_speech.h:16 easy_chat_group_speech_line_16
	.globl gEasyChatWordJP_Speech_Index02
gEasyChatWordJP_Speech_Index02: @ 0x08575FE5
	.string "いじわる{EOS}"
	.if (. - gEasyChatWordJP_Speech_Index02) > 0x5
	.error "gEasyChatWordJP_Speech_Index02 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Speech_Index02) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Speech_Index02)
	.endif
	@ Decoded text from ROM range: offset=0x575FEA, size=0x6
	.string "うそ{EOS}"
	.string "うむ{EOS}"

	@ src/data/easy_chat/easy_chat_group_speech.h:34 easy_chat_group_speech_line_34
	.globl gEasyChatWordJP_Speech_Index05
gEasyChatWordJP_Speech_Index05: @ 0x08575FF0
	.string "おすすめ{EOS}"
	.if (. - gEasyChatWordJP_Speech_Index05) > 0x5
	.error "gEasyChatWordJP_Speech_Index05 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Speech_Index05) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Speech_Index05)
	.endif

	@ src/data/easy_chat/easy_chat_group_speech.h:40 easy_chat_group_speech_line_40
	.globl gEasyChatWordJP_Speech_Index06
gEasyChatWordJP_Speech_Index06: @ 0x08575FF5
	.string "おばかさん{EOS}"
	.if (. - gEasyChatWordJP_Speech_Index06) > 0x6
	.error "gEasyChatWordJP_Speech_Index06 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Speech_Index06) < 0x6
	.space 0x6 - (. - gEasyChatWordJP_Speech_Index06)
	.endif

	@ src/data/easy_chat/easy_chat_group_speech.h:46 easy_chat_group_speech_line_46
	.globl gEasyChatWordJP_Speech_Index07
gEasyChatWordJP_Speech_Index07: @ 0x08575FFB
	.string "かなり{EOS}"
	.if (. - gEasyChatWordJP_Speech_Index07) > 0x4
	.error "gEasyChatWordJP_Speech_Index07 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Speech_Index07) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Speech_Index07)
	.endif
	@ Decoded text from ROM range: offset=0x575FFF, size=0x3
	.string "から{EOS}"

	@ src/data/easy_chat/easy_chat_group_speech.h:58 easy_chat_group_speech_line_58
	.globl gEasyChatWordJP_Speech_Index09
gEasyChatWordJP_Speech_Index09: @ 0x08576002
	.string "きぶん{EOS}"
	.if (. - gEasyChatWordJP_Speech_Index09) > 0x4
	.error "gEasyChatWordJP_Speech_Index09 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Speech_Index09) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Speech_Index09)
	.endif

	@ Priority C: Easy Chat / Speech words 10-14.
.Lbatch81_text_start_gText_Rom_576006:
	.globl gEasyChatWord_Speech_Kedo
gEasyChatWord_Speech_Kedo: @ 0x08576006
	.string "けど{EOS}"

	.globl gEasyChatWord_Speech_Koso
gEasyChatWord_Speech_Koso: @ 0x08576009
	.string "こそ{EOS}"

	.globl gEasyChatWord_Speech_Koto
gEasyChatWord_Speech_Koto: @ 0x0857600C
	.string "こと{EOS}"

	.globl gEasyChatWord_Speech_Za
gEasyChatWord_Speech_Za: @ 0x0857600F
	.string "ザ{EOS}"

	.globl gEasyChatWord_Speech_Saa
gEasyChatWord_Speech_Saa: @ 0x08576011
	.string "さあ{EOS}"

	.if (. - gEasyChatWord_Speech_Kedo) != 0xE
	.error "Easy Chat Speech words 10-14 must retain their original 0xE-byte range"
	.endif
	.globl gEasyChatWordJP_Speech_Index15
gEasyChatWordJP_Speech_Index15: @ 0x08576014
	.string "さっぱり{EOS}"
	.if (. - gEasyChatWordJP_Speech_Index15) > 0x5
	.error "gEasyChatWordJP_Speech_Index15 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Speech_Index15) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Speech_Index15)
	.endif

	@ src/data/easy_chat/easy_chat_group_speech.h:100 easy_chat_group_speech_line_100
	.globl gEasyChatWordJP_Speech_Index16
gEasyChatWordJP_Speech_Index16: @ 0x08576019
	.string "さて{EOS}"
	.if (. - gEasyChatWordJP_Speech_Index16) > 0x3
	.error "gEasyChatWordJP_Speech_Index16 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Speech_Index16) < 0x3
	.space 0x3 - (. - gEasyChatWordJP_Speech_Index16)
	.endif

	@ src/data/easy_chat/easy_chat_group_speech.h:106 easy_chat_group_speech_line_106
	.globl gEasyChatWordJP_Speech_Index17
gEasyChatWordJP_Speech_Index17: @ 0x0857601C
	.string "じゅうぶん{EOS}"
	.if (. - gEasyChatWordJP_Speech_Index17) > 0x6
	.error "gEasyChatWordJP_Speech_Index17 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Speech_Index17) < 0x6
	.space 0x6 - (. - gEasyChatWordJP_Speech_Index17)
	.endif

	@ src/data/easy_chat/easy_chat_group_speech.h:112 easy_chat_group_speech_line_112
	.globl gEasyChatWordJP_Speech_Index18
gEasyChatWordJP_Speech_Index18: @ 0x08576022
	.string "すごく{EOS}"
	.if (. - gEasyChatWordJP_Speech_Index18) > 0x4
	.error "gEasyChatWordJP_Speech_Index18 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Speech_Index18) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Speech_Index18)
	.endif

	@ src/data/easy_chat/easy_chat_group_speech.h:118 easy_chat_group_speech_line_118
	.globl gEasyChatWordJP_Speech_Index19
gEasyChatWordJP_Speech_Index19: @ 0x08576026
	.string "すこしは{EOS}"
	.if (. - gEasyChatWordJP_Speech_Index19) > 0x5
	.error "gEasyChatWordJP_Speech_Index19 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Speech_Index19) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Speech_Index19)
	.endif

	@ src/data/easy_chat/easy_chat_group_speech.h:124 easy_chat_group_speech_line_124
	.globl gEasyChatWordJP_Speech_Index20
gEasyChatWordJP_Speech_Index20: @ 0x0857602B
	.string "ぜったい{EOS}"
	.if (. - gEasyChatWordJP_Speech_Index20) > 0x5
	.error "gEasyChatWordJP_Speech_Index20 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Speech_Index20) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Speech_Index20)
	.endif

	@ src/data/easy_chat/easy_chat_group_speech.h:130 easy_chat_group_speech_line_130
	.globl gEasyChatWordJP_Speech_Index21
gEasyChatWordJP_Speech_Index21: @ 0x08576030
	.string "それで{EOS}"
	.if (. - gEasyChatWordJP_Speech_Index21) > 0x4
	.error "gEasyChatWordJP_Speech_Index21 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Speech_Index21) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Speech_Index21)
	.endif
	@ Decoded text from ROM range: offset=0x576034, size=0x3
	.string "だけ{EOS}"

	@ src/data/easy_chat/easy_chat_group_speech.h:142 easy_chat_group_speech_line_142
	.globl gEasyChatWordJP_Speech_Index23
gEasyChatWordJP_Speech_Index23: @ 0x08576037
	.string "だって{EOS}"
	.if (. - gEasyChatWordJP_Speech_Index23) > 0x4
	.error "gEasyChatWordJP_Speech_Index23 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Speech_Index23) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Speech_Index23)
	.endif

	@ src/data/easy_chat/easy_chat_group_speech.h:148 easy_chat_group_speech_line_148
	.globl gEasyChatWordJP_Speech_Index24
gEasyChatWordJP_Speech_Index24: @ 0x0857603B
	.string "たぶん{EOS}"
	.if (. - gEasyChatWordJP_Speech_Index24) > 0x4
	.error "gEasyChatWordJP_Speech_Index24 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Speech_Index24) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Speech_Index24)
	.endif
	@ Decoded text from ROM range: offset=0x57603F, size=0x3
	.string "たら{EOS}"

	@ src/data/easy_chat/easy_chat_group_speech.h:160 easy_chat_group_speech_line_160
	.globl gEasyChatWordJP_Speech_Index26
gEasyChatWordJP_Speech_Index26: @ 0x08576042
	.string "ちょー{EOS}"
	.if (. - gEasyChatWordJP_Speech_Index26) > 0x4
	.error "gEasyChatWordJP_Speech_Index26 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Speech_Index26) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Speech_Index26)
	.endif

	@ src/data/easy_chat/easy_chat_group_speech.h:166 easy_chat_group_speech_line_166
	.globl gEasyChatWordJP_Speech_Index27
gEasyChatWordJP_Speech_Index27: @ 0x08576046
	.string "ちょっと{EOS}"
	.if (. - gEasyChatWordJP_Speech_Index27) > 0x5
	.error "gEasyChatWordJP_Speech_Index27 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Speech_Index27) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Speech_Index27)
	.endif

	@ src/data/easy_chat/easy_chat_group_speech.h:172 easy_chat_group_speech_line_172
	.globl gEasyChatWordJP_Speech_Index28
gEasyChatWordJP_Speech_Index28: @ 0x0857604B
	.string "ったら{EOS}"
	.if (. - gEasyChatWordJP_Speech_Index28) > 0x4
	.error "gEasyChatWordJP_Speech_Index28 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Speech_Index28) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Speech_Index28)
	.endif
	@ Decoded text from ROM range: offset=0x57604F, size=0x3
	.string "って{EOS}"

	@ src/data/easy_chat/easy_chat_group_speech.h:184 easy_chat_group_speech_line_184
	.globl gEasyChatWordJP_Speech_Index30
gEasyChatWordJP_Speech_Index30: @ 0x08576052
	.string "っていうか{EOS}"
	.if (. - gEasyChatWordJP_Speech_Index30) > 0x6
	.error "gEasyChatWordJP_Speech_Index30 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Speech_Index30) < 0x6
	.space 0x6 - (. - gEasyChatWordJP_Speech_Index30)
	.endif
	@ Decoded text from ROM range: offset=0x576058, size=0x3
	.string "でも{EOS}"

	@ src/data/easy_chat/easy_chat_group_speech.h:196 easy_chat_group_speech_line_196
	.globl gEasyChatWordJP_Speech_Index32
gEasyChatWordJP_Speech_Index32: @ 0x0857605B
	.string "どうしても{EOS}"
	.if (. - gEasyChatWordJP_Speech_Index32) > 0x6
	.error "gEasyChatWordJP_Speech_Index32 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Speech_Index32) < 0x6
	.space 0x6 - (. - gEasyChatWordJP_Speech_Index32)
	.endif

	@ src/data/easy_chat/easy_chat_group_speech.h:202 easy_chat_group_speech_line_202
	.globl gEasyChatWordJP_Speech_Index33
gEasyChatWordJP_Speech_Index33: @ 0x08576061
	.string "とうぜん{EOS}"
	.if (. - gEasyChatWordJP_Speech_Index33) > 0x5
	.error "gEasyChatWordJP_Speech_Index33 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Speech_Index33) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Speech_Index33)
	.endif

	@ src/data/easy_chat/easy_chat_group_speech.h:208 easy_chat_group_speech_line_208
	.globl gEasyChatWordJP_Speech_Index34
gEasyChatWordJP_Speech_Index34: @ 0x08576066
	.string "とりあえず{EOS}"
	.if (. - gEasyChatWordJP_Speech_Index34) > 0x6
	.error "gEasyChatWordJP_Speech_Index34 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Speech_Index34) < 0x6
	.space 0x6 - (. - gEasyChatWordJP_Speech_Index34)
	.endif

	@ src/data/easy_chat/easy_chat_group_speech.h:214 easy_chat_group_speech_line_214
	.globl gEasyChatWordJP_Speech_Index35
gEasyChatWordJP_Speech_Index35: @ 0x0857606C
	.string "なるほど{EOS}"
	.if (. - gEasyChatWordJP_Speech_Index35) > 0x5
	.error "gEasyChatWordJP_Speech_Index35 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Speech_Index35) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Speech_Index35)
	.endif

	@ src/data/easy_chat/easy_chat_group_speech.h:220 easy_chat_group_speech_line_220
	.globl gEasyChatWordJP_Speech_Index36
gEasyChatWordJP_Speech_Index36: @ 0x08576071
	.string "なんて{EOS}"
	.if (. - gEasyChatWordJP_Speech_Index36) > 0x4
	.error "gEasyChatWordJP_Speech_Index36 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Speech_Index36) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Speech_Index36)
	.endif

	@ src/data/easy_chat/easy_chat_group_speech.h:226 easy_chat_group_speech_line_226
	.globl gEasyChatWordJP_Speech_Index37
gEasyChatWordJP_Speech_Index37: @ 0x08576075
	.string "なんでも{EOS}"
	.if (. - gEasyChatWordJP_Speech_Index37) > 0x5
	.error "gEasyChatWordJP_Speech_Index37 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Speech_Index37) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Speech_Index37)
	.endif

	@ src/data/easy_chat/easy_chat_group_speech.h:232 easy_chat_group_speech_line_232
	.globl gEasyChatWordJP_Speech_Index38
gEasyChatWordJP_Speech_Index38: @ 0x0857607A
	.string "なんとか{EOS}"
	.if (. - gEasyChatWordJP_Speech_Index38) > 0x5
	.error "gEasyChatWordJP_Speech_Index38 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Speech_Index38) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Speech_Index38)
	.endif

	@ src/data/easy_chat/easy_chat_group_speech.h:238 easy_chat_group_speech_line_238
	.globl gEasyChatWordJP_Speech_Index39
gEasyChatWordJP_Speech_Index39: @ 0x0857607F
	.string "なんとなく{EOS}"
	.if (. - gEasyChatWordJP_Speech_Index39) > 0x6
	.error "gEasyChatWordJP_Speech_Index39 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Speech_Index39) < 0x6
	.space 0x6 - (. - gEasyChatWordJP_Speech_Index39)
	.endif
	@ Decoded text from ROM range: offset=0x576085, size=0x6
	.string "には{EOS}"
	.string "にも{EOS}"

	@ src/data/easy_chat/easy_chat_group_speech.h:256 easy_chat_group_speech_line_256
	.globl gEasyChatWordJP_Speech_Index42
gEasyChatWordJP_Speech_Index42: @ 0x0857608B
	.string "バッチリ{EOS}"
	.if (. - gEasyChatWordJP_Speech_Index42) > 0x5
	.error "gEasyChatWordJP_Speech_Index42 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Speech_Index42) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Speech_Index42)
	.endif
	@ Decoded text from ROM range: offset=0x576090, size=0x3
	.string "ほど{EOS}"

	@ src/data/easy_chat/easy_chat_group_speech.h:268 easy_chat_group_speech_line_268
	.globl gEasyChatWordJP_Speech_Index44
gEasyChatWordJP_Speech_Index44: @ 0x08576093
	.string "ほんと{EOS}"
	.if (. - gEasyChatWordJP_Speech_Index44) > 0x4
	.error "gEasyChatWordJP_Speech_Index44 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Speech_Index44) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Speech_Index44)
	.endif

	@ src/data/easy_chat/easy_chat_group_speech.h:274 easy_chat_group_speech_line_274
	.globl gEasyChatWordJP_Speech_Index45
gEasyChatWordJP_Speech_Index45: @ 0x08576097
	.string "まさに{EOS}"
	.if (. - gEasyChatWordJP_Speech_Index45) > 0x4
	.error "gEasyChatWordJP_Speech_Index45 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Speech_Index45) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Speech_Index45)
	.endif

	@ src/data/easy_chat/easy_chat_group_speech.h:280 easy_chat_group_speech_line_280
	.globl gEasyChatWordJP_Speech_Index46
gEasyChatWordJP_Speech_Index46: @ 0x0857609B
	.string "マジ{EOS}"
	.if (. - gEasyChatWordJP_Speech_Index46) > 0x3
	.error "gEasyChatWordJP_Speech_Index46 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Speech_Index46) < 0x3
	.space 0x3 - (. - gEasyChatWordJP_Speech_Index46)
	.endif

	@ src/data/easy_chat/easy_chat_group_speech.h:286 easy_chat_group_speech_line_286
	.globl gEasyChatWordJP_Speech_Index47
gEasyChatWordJP_Speech_Index47: @ 0x0857609E
	.string "まったく{EOS}"
	.if (. - gEasyChatWordJP_Speech_Index47) > 0x5
	.error "gEasyChatWordJP_Speech_Index47 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Speech_Index47) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Speech_Index47)
	.endif
	@ Decoded text from ROM range: offset=0x5760A3, size=0x3
	.string "まで{EOS}"

	@ src/data/easy_chat/easy_chat_group_speech.h:298 easy_chat_group_speech_line_298
	.globl gEasyChatWordJP_Speech_Index49
gEasyChatWordJP_Speech_Index49: @ 0x085760A6
	.string "まるで{EOS}"
	.if (. - gEasyChatWordJP_Speech_Index49) > 0x4
	.error "gEasyChatWordJP_Speech_Index49 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Speech_Index49) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Speech_Index49)
	.endif

	@ src/data/easy_chat/easy_chat_group_speech.h:304 easy_chat_group_speech_line_304
	.globl gEasyChatWordJP_Speech_Index50
gEasyChatWordJP_Speech_Index50: @ 0x085760AA
	.string "ムード{EOS}"
	.if (. - gEasyChatWordJP_Speech_Index50) > 0x4
	.error "gEasyChatWordJP_Speech_Index50 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Speech_Index50) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Speech_Index50)
	.endif

	@ src/data/easy_chat/easy_chat_group_speech.h:310 easy_chat_group_speech_line_310
	.globl gEasyChatWordJP_Speech_Index51
gEasyChatWordJP_Speech_Index51: @ 0x085760AE
	.string "むしろ{EOS}"
	.if (. - gEasyChatWordJP_Speech_Index51) > 0x4
	.error "gEasyChatWordJP_Speech_Index51 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Speech_Index51) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Speech_Index51)
	.endif

	@ src/data/easy_chat/easy_chat_group_speech.h:316 easy_chat_group_speech_line_316
	.globl gEasyChatWordJP_Speech_Index52
gEasyChatWordJP_Speech_Index52: @ 0x085760B2
	.string "めっぽう{EOS}"
	.if (. - gEasyChatWordJP_Speech_Index52) > 0x5
	.error "gEasyChatWordJP_Speech_Index52 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Speech_Index52) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Speech_Index52)
	.endif

	@ src/data/easy_chat/easy_chat_group_speech.h:322 easy_chat_group_speech_line_322
	.globl gEasyChatWordJP_Speech_Index53
gEasyChatWordJP_Speech_Index53: @ 0x085760B7
	.string "モード{EOS}"
	.if (. - gEasyChatWordJP_Speech_Index53) > 0x4
	.error "gEasyChatWordJP_Speech_Index53 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Speech_Index53) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Speech_Index53)
	.endif

	@ src/data/easy_chat/easy_chat_group_speech.h:328 easy_chat_group_speech_line_328
	.globl gEasyChatWordJP_Speech_Index54
gEasyChatWordJP_Speech_Index54: @ 0x085760BB
	.string "もっと{EOS}"
	.if (. - gEasyChatWordJP_Speech_Index54) > 0x4
	.error "gEasyChatWordJP_Speech_Index54 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Speech_Index54) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Speech_Index54)
	.endif

	@ src/data/easy_chat/easy_chat_group_speech.h:334 easy_chat_group_speech_line_334
	.globl gEasyChatWordJP_Speech_Index55
gEasyChatWordJP_Speech_Index55: @ 0x085760BF
	.string "もはや{EOS}"
	.if (. - gEasyChatWordJP_Speech_Index55) > 0x4
	.error "gEasyChatWordJP_Speech_Index55 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Speech_Index55) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Speech_Index55)
	.endif

	@ src/data/easy_chat/easy_chat_group_speech.h:340 easy_chat_group_speech_line_340
	.globl gEasyChatWordJP_Speech_Index56
gEasyChatWordJP_Speech_Index56: @ 0x085760C3
	.string "やっと{EOS}"
	.if (. - gEasyChatWordJP_Speech_Index56) > 0x4
	.error "gEasyChatWordJP_Speech_Index56 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Speech_Index56) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Speech_Index56)
	.endif

	@ src/data/easy_chat/easy_chat_group_speech.h:346 easy_chat_group_speech_line_346
	.globl gEasyChatWordJP_Speech_Index57
gEasyChatWordJP_Speech_Index57: @ 0x085760C7
	.string "やっぱり{EOS}"
	.if (. - gEasyChatWordJP_Speech_Index57) > 0x5
	.error "gEasyChatWordJP_Speech_Index57 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Speech_Index57) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Speech_Index57)
	.endif
	@ analyzed canonical ROM range 0x085760CC-0x085763A3
	.globl gEasyChatWordJP_Speech_Index58
gEasyChatWordJP_Speech_Index58: @ 0x085760CC
	@ struct EasyChatWordInfo[]; format verified against every 12-byte record
	@ prefix before aligned word-info array: 0x8 bytes
	.byte 0x26, 0x28, 0xFF, 0x2A, 0x46, 0xFF, 0x00, 0x00
	.globl gEasyChatGroup_Speech
	.globl gEasyChatWordJP_Speech_Index03
	.set gEasyChatWordJP_Speech_Index03, 0x08575FEA @ JP Easy Chat Speech index 3; existing ROM string
	.globl gEasyChatWordJP_Speech_Index04
	.set gEasyChatWordJP_Speech_Index04, 0x08575FED @ JP Easy Chat Speech index 4; existing ROM string
	.globl gEasyChatWordJP_Speech_Index08
	.set gEasyChatWordJP_Speech_Index08, 0x08575FFF @ JP Easy Chat Speech index 8; existing ROM string
	.globl gEasyChatWordJP_Speech_Index22
	.set gEasyChatWordJP_Speech_Index22, 0x08576034 @ JP Easy Chat Speech index 22; existing ROM string
	.globl gEasyChatWordJP_Speech_Index25
	.set gEasyChatWordJP_Speech_Index25, 0x0857603F @ JP Easy Chat Speech index 25; existing ROM string
	.globl gEasyChatWordJP_Speech_Index29
	.set gEasyChatWordJP_Speech_Index29, 0x0857604F @ JP Easy Chat Speech index 29; existing ROM string
	.globl gEasyChatWordJP_Speech_Index31
	.set gEasyChatWordJP_Speech_Index31, 0x08576058 @ JP Easy Chat Speech index 31; existing ROM string
	.globl gEasyChatWordJP_Speech_Index40
	.set gEasyChatWordJP_Speech_Index40, 0x08576085 @ JP Easy Chat Speech index 40; existing ROM string
	.globl gEasyChatWordJP_Speech_Index41
	.set gEasyChatWordJP_Speech_Index41, 0x08576088 @ JP Easy Chat Speech index 41; existing ROM string
	.globl gEasyChatWordJP_Speech_Index43
	.set gEasyChatWordJP_Speech_Index43, 0x08576090 @ JP Easy Chat Speech index 43; existing ROM string
	.globl gEasyChatWordJP_Speech_Index48
	.set gEasyChatWordJP_Speech_Index48, 0x085760A3 @ JP Easy Chat Speech index 48; existing ROM string
	.globl gEasyChatWordJP_Speech_Index59
	.set gEasyChatWordJP_Speech_Index59, 0x085760CF @ JP Easy Chat Speech index 59; existing ROM string
gEasyChatGroup_Speech: @ 0x085760D4
	easy_chat_word_info gEasyChatWordJP_Speech_Index00, 0, 1 @ word 0
	easy_chat_word_info gEasyChatWordJP_Speech_Index01, 1, 1 @ word 1
	easy_chat_word_info gEasyChatWordJP_Speech_Index02, 2, 1 @ word 2
	easy_chat_word_info gEasyChatWordJP_Speech_Index03, 3, 1 @ word 3
	easy_chat_word_info gEasyChatWordJP_Speech_Index04, 4, 1 @ word 4
	easy_chat_word_info gEasyChatWordJP_Speech_Index05, 5, 1 @ word 5
	easy_chat_word_info gEasyChatWordJP_Speech_Index06, 6, 1 @ word 6
	easy_chat_word_info gEasyChatWordJP_Speech_Index07, 7, 1 @ word 7
	easy_chat_word_info gEasyChatWordJP_Speech_Index08, 8, 1 @ word 8
	easy_chat_word_info gEasyChatWordJP_Speech_Index09, 9, 1 @ word 9
	easy_chat_word_info gEasyChatWord_Speech_Kedo, 10, 1 @ word 10
	easy_chat_word_info gEasyChatWord_Speech_Koso, 11, 1 @ word 11
	easy_chat_word_info gEasyChatWord_Speech_Koto, 12, 1 @ word 12
	easy_chat_word_info gEasyChatWord_Speech_Za, 13, 1 @ word 13
	easy_chat_word_info gEasyChatWord_Speech_Saa, 14, 1 @ word 14
	easy_chat_word_info gEasyChatWordJP_Speech_Index15, 15, 1 @ word 15
	easy_chat_word_info gEasyChatWordJP_Speech_Index16, 16, 1 @ word 16
	easy_chat_word_info gEasyChatWordJP_Speech_Index17, 17, 1 @ word 17
	easy_chat_word_info gEasyChatWordJP_Speech_Index18, 18, 1 @ word 18
	easy_chat_word_info gEasyChatWordJP_Speech_Index19, 19, 1 @ word 19
	easy_chat_word_info gEasyChatWordJP_Speech_Index20, 20, 1 @ word 20
	easy_chat_word_info gEasyChatWordJP_Speech_Index21, 21, 1 @ word 21
	easy_chat_word_info gEasyChatWordJP_Speech_Index22, 22, 1 @ word 22
	easy_chat_word_info gEasyChatWordJP_Speech_Index23, 23, 1 @ word 23
	easy_chat_word_info gEasyChatWordJP_Speech_Index24, 24, 1 @ word 24
	easy_chat_word_info gEasyChatWordJP_Speech_Index25, 25, 1 @ word 25
	easy_chat_word_info gEasyChatWordJP_Speech_Index26, 26, 1 @ word 26
	easy_chat_word_info gEasyChatWordJP_Speech_Index27, 27, 1 @ word 27
	easy_chat_word_info gEasyChatWordJP_Speech_Index28, 28, 1 @ word 28
	easy_chat_word_info gEasyChatWordJP_Speech_Index29, 29, 1 @ word 29
	easy_chat_word_info gEasyChatWordJP_Speech_Index30, 30, 1 @ word 30
	easy_chat_word_info gEasyChatWordJP_Speech_Index31, 31, 1 @ word 31
	easy_chat_word_info gEasyChatWordJP_Speech_Index32, 32, 1 @ word 32
	easy_chat_word_info gEasyChatWordJP_Speech_Index33, 33, 1 @ word 33
	easy_chat_word_info gEasyChatWordJP_Speech_Index34, 34, 1 @ word 34
	easy_chat_word_info gEasyChatWordJP_Speech_Index35, 35, 1 @ word 35
	easy_chat_word_info gEasyChatWordJP_Speech_Index36, 36, 1 @ word 36
	easy_chat_word_info gEasyChatWordJP_Speech_Index37, 37, 1 @ word 37
	easy_chat_word_info gEasyChatWordJP_Speech_Index38, 38, 1 @ word 38
	easy_chat_word_info gEasyChatWordJP_Speech_Index39, 39, 1 @ word 39
	easy_chat_word_info gEasyChatWordJP_Speech_Index40, 40, 1 @ word 40
	easy_chat_word_info gEasyChatWordJP_Speech_Index41, 41, 1 @ word 41
	easy_chat_word_info gEasyChatWordJP_Speech_Index42, 42, 1 @ word 42
	easy_chat_word_info gEasyChatWordJP_Speech_Index43, 43, 1 @ word 43
	easy_chat_word_info gEasyChatWordJP_Speech_Index44, 44, 1 @ word 44
	easy_chat_word_info gEasyChatWordJP_Speech_Index45, 45, 1 @ word 45
	easy_chat_word_info gEasyChatWordJP_Speech_Index46, 46, 1 @ word 46
	easy_chat_word_info gEasyChatWordJP_Speech_Index47, 47, 1 @ word 47
	easy_chat_word_info gEasyChatWordJP_Speech_Index48, 48, 1 @ word 48
	easy_chat_word_info gEasyChatWordJP_Speech_Index49, 49, 1 @ word 49
	easy_chat_word_info gEasyChatWordJP_Speech_Index50, 50, 1 @ word 50
	easy_chat_word_info gEasyChatWordJP_Speech_Index51, 51, 1 @ word 51
	easy_chat_word_info gEasyChatWordJP_Speech_Index52, 52, 1 @ word 52
	easy_chat_word_info gEasyChatWordJP_Speech_Index53, 53, 1 @ word 53
	easy_chat_word_info gEasyChatWordJP_Speech_Index54, 54, 1 @ word 54
	easy_chat_word_info gEasyChatWordJP_Speech_Index55, 55, 1 @ word 55
	easy_chat_word_info gEasyChatWordJP_Speech_Index56, 56, 1 @ word 56
	easy_chat_word_info gEasyChatWordJP_Speech_Index57, 57, 1 @ word 57
	easy_chat_word_info gEasyChatWordJP_Speech_Index58, 58, 1 @ word 58
	easy_chat_word_info gEasyChatWordJP_Speech_Index59, 59, 1 @ word 59
