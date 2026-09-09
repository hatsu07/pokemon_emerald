	@ src/strings.c:545 gText_AndMakeAMessage (+1 aliases)
	.globl gText_Rom_5CB88E
gText_Rom_5CB88E: @ 0x085CB88E
	.string "メッセージを つくろう!{EOS}"
	.if (. - gText_Rom_5CB88E) > 0xd
	.error "gText_Rom_5CB88E may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_5CB88E) < 0xd
	.space 0xd - (. - gText_Rom_5CB88E)
	.endif
@ Proven direct Easy Chat text 0x085CB89B-0x085CB8B0.
.globl gText_AndMakeAMessage
gText_AndMakeAMessage: @ 0x085CB89B
.string "7もじの　ことばは　1ぎょうに　2つまで！{EOS}"
.if (. - gText_AndMakeAMessage) != 0x16
.error "gText_AndMakeAMessage must retain its proven 0x16-byte span"
.endif
