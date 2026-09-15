	@ src/strings.c:545 gText_AndMakeAMessage (+1 aliases)
	@ Unreferenced interior alias removed; bytes continue gText_CombineSixWordsOrPhrases.
	.string "メッセージを つくろう!{EOS}"
@ Proven direct Easy Chat text 0x085CB89B-0x085CB8B0.
.globl gText_AndMakeAMessage
gText_AndMakeAMessage: @ 0x085CB89B
.string "7もじの　ことばは　1ぎょうに　2つまで！{EOS}"
.if (. - gText_AndMakeAMessage) != 0x16
.error "gText_AndMakeAMessage must retain its proven 0x16-byte span"
.endif
