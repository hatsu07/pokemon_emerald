	@ analyzed canonical ROM range 0x08256A14-0x08256A1C
	@ semantic recovery: script_data; byte-verified against linked ROM
.globl EventScript_FailSweetScent
EventScript_FailSweetScent: @ 0x08256A14
	loadword 0x00, Text_FailSweetScent
	callstd 0x03
	end
	@ field-script:0x256A16 Text_FailSweetScent
	.globl Text_FailSweetScent
Text_FailSweetScent: @ 0x08256A1D
	.string "ここには\nなにも　いないようだ……"
	.byte EOS
	.if (. - Text_FailSweetScent) > 0x12
	.error "Text_FailSweetScent may not grow beyond its original slot"
	.endif
	.if (. - Text_FailSweetScent) < 0x12
	.space 0x12 - (. - Text_FailSweetScent)
	.endif
