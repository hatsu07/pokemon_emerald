	@ src/data/easy_chat/easy_chat_group_voices.h:40 easy_chat_group_voices_line_40
	.globl gText_Rom_876047
gText_Rom_876047: @ 0x08876047
	.string "………{EOS}"
	.if (. - gText_Rom_876047) > 0x4
	.error "gText_Rom_876047 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_876047) < 0x4
	.space 0x4 - (. - gText_Rom_876047)
	.endif
	@ analyzed canonical ROM range 0x0887604B-0x088A1974
	@ pass3: M4A audio region; proven headers/tracks are labeled below
	.byte 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xEF, 0xB0, 0xEF, 0xB0, 0xB2, 0x29, 0x60, 0x87, 0x08, 0xB1

	.globl SongTrack_MUS_ROUTE120_06
SongTrack_MUS_ROUTE120_06: @ 0x0887605B
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x2E
	m4a_vol 0x50
	m4a_pan 0x40
	m4a_note_key_vel 0xD3, 0x51, 0x40 @ N04
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x51, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x53, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x53, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x55, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x55, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x56, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x56, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x55, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x55, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x53, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x53, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x51, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x51, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x53, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x53, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x55, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x55, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x56, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x56, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x55, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x55, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x53, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x53, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_note_key_vel 0xD3, 0x51, 0x40 @ N04
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x51, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x53, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x53, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x55, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x55, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x56, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x56, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x55, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x55, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x53, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x53, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x51, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x51, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x53, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x53, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x55, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x55, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x56, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x56, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x55, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x55, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x53, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x53, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_pend
	m4a_patt 0x088760AC
	m4a_patt 0x088760AC
	m4a_note_key_vel 0xD3, 0x51, 0x40 @ N04
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x51, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x53, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x53, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x54, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x54, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x56, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x56, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x54, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x54, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x53, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x53, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x51, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x51, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x53, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x53, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x54, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x54, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x56, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x56, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x54, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x54, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x53, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x53, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_pend
	m4a_patt 0x08876100
	m4a_note_key_vel 0xD3, 0x51, 0x40 @ N04
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x51, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x53, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x53, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x54, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x54, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x56, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x56, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x54, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x54, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x53, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x53, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x51, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x51, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x53, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x53, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x54, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x54, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x56, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x56, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x54, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x54, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x51, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x51, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x50, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x50, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x51, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x51, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x53, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x53, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x58, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x58, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x56, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x56, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x55, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x55, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x56, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x56, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x55, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x55, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x53, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x53, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x55, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x55, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x53, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x53, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x50, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x50, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_voice 0x38
	m4a_wait 0x98 @ W24
	m4a_pan 0x4A
	m4a_note_key_vel 0xD3, 0x4F, 0x58 @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_note_key 0xDB, 0x56 @ N12
	m4a_wait 0x90 @ W16
	m4a_running_note_key 0x55 @ N12 (running status)
	m4a_wait 0x90 @ W16
	m4a_running_note_key 0x51 @ N12 (running status)
	m4a_wait 0x90 @ W16
	m4a_note_key 0xF6, 0x53 @ N68
	m4a_wait 0x99 @ W28
	m4a_mod 0x06
	m4a_wait 0x85 @ W05
	m4a_vol 0x50
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x44 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x38 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x2C @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x20 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x13 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x06 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x00 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_mod 0x00
	m4a_wait 0x84 @ W04
	m4a_voice 0x2F
	m4a_vol 0x50
	m4a_pan 0x40
	m4a_note_key_vel 0xD7, 0x32, 0x7C @ N08
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x2F @ N08 (running status)
	m4a_wait 0x88 @ W08
	m4a_note_key 0xD3, 0x32 @ N04
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x2F @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_note_key 0xDB, 0x35 @ N12
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0x98 @ W24
	m4a_voice 0x38
	m4a_pan 0x4A
	m4a_note_key_vel 0xD3, 0x51, 0x58 @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_note_key 0xDB, 0x53 @ N12
	m4a_wait 0x90 @ W16
	m4a_running_note_key 0x51 @ N12 (running status)
	m4a_wait 0x90 @ W16
	m4a_running_note_key 0x4E @ N12 (running status)
	m4a_wait 0x90 @ W16
	m4a_note_key 0xEF, 0x50 @ N48
	m4a_wait 0x92 @ W18
	m4a_mod 0x06
	m4a_wait 0x86 @ W06
	m4a_vol 0x49
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x44 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x38 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x2C @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x20 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_voice 0x2F
	m4a_vol 0x50
	m4a_mod 0x00
	m4a_note_key_vel 0xD7, 0x2F, 0x5C @ N08
	m4a_wait 0x90 @ W16
	m4a_running_note_key_vel 0x2F, 0x64 @ N08 (running status)
	m4a_wait 0x88 @ W08
	m4a_pan 0x40
	m4a_wait 0x88 @ W08
	m4a_note_key_vel 0xD7, 0x2F, 0x70 @ N08
	m4a_wait 0x90 @ W16
	m4a_note_key_vel 0xDB, 0x34, 0x7C @ N12
	m4a_wait 0xB0 @ W96
	m4a_wait 0xA0 @ W48
	m4a_voice 0x18
	m4a_note_key_vel 0xD3, 0x44, 0x20 @ N04
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x49, 0x30 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x4C, 0x3C @ N04 (running status)
	m4a_wait 0x90 @ W16
	m4a_voice 0x2F
	m4a_note_key_vel 0xD7, 0x31, 0x74 @ N08
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x31, 0x5C @ N08 (running status)
	m4a_wait 0x88 @ W08
	m4a_note_key_vel 0xDB, 0x34, 0x7C @ N12
	m4a_wait 0xB0 @ W96
	m4a_wait 0xA0 @ W48
	m4a_voice 0x18
	m4a_note_key_vel 0xD3, 0x42, 0x24 @ N04
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x45, 0x30 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x4A, 0x3C @ N04 (running status)
	m4a_wait 0x90 @ W16
	m4a_voice 0x2F
	m4a_note_key_vel 0xD7, 0x32, 0x7C @ N08
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x32, 0x70 @ N08 (running status)
	m4a_wait 0x88 @ W08
	m4a_note_key_vel 0xDB, 0x35, 0x7C @ N12
	m4a_wait 0xB0 @ W96
	m4a_wait 0xA0 @ W48
	m4a_voice 0x18
	m4a_note_key_vel 0xD3, 0x40, 0x20 @ N04
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x45, 0x30 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x49, 0x3C @ N04 (running status)
	m4a_wait 0x90 @ W16
	m4a_voice 0x2F
	m4a_note_key_vel 0xD7, 0x31, 0x74 @ N08
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x31, 0x6C @ N08 (running status)
	m4a_wait 0x88 @ W08
	m4a_note_key_vel 0xDB, 0x36, 0x7C @ N12
	m4a_wait 0xAB @ W80
	m4a_note_key_vel 0xD7, 0x31, 0x74 @ N08
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x31, 0x6C @ N08 (running status)
	m4a_wait 0x88 @ W08
	m4a_note_key_vel 0xDB, 0x34, 0x7C @ N12
	m4a_wait 0xA0 @ W48
	m4a_note_key 0xDF, 0x32 @ N16
	m4a_wait 0x90 @ W16
	m4a_note 0xD7 @ N08
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x2F @ N08 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x32 @ N08 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x2F @ N08 (running status)
	m4a_wait 0x88 @ W08
	m4a_note_key 0xDB, 0x34 @ N12
	m4a_wait 0xA0 @ W48
	m4a_voice 0x3C
	m4a_note_key_vel 0xDB, 0x49, 0x44 @ N12
	m4a_wait 0x90 @ W16
	m4a_running_note_key 0x47 @ N12 (running status)
	m4a_wait 0x90 @ W16
	m4a_note_key 0xDF, 0x49 @ N16
	m4a_wait 0x90 @ W16
	m4a_note_key 0xDB, 0x44 @ N12
	m4a_wait 0x90 @ W16
	m4a_note_key 0xDF, 0x45 @ N16
	m4a_wait 0x90 @ W16
	m4a_running_note_key 0x47 @ N16 (running status)
	m4a_wait 0x90 @ W16
	m4a_note_key 0xE7, 0x44 @ N24
	m4a_wait 0x9B @ W32
	m4a_voice 0x2F
	m4a_note_key_vel 0xD7, 0x31, 0x7C @ N08
	m4a_wait 0x90 @ W16
	m4a_note_key 0xDB, 0x34 @ N12
	m4a_wait 0xA0 @ W48
	m4a_voice 0x3C
	m4a_note_key_vel 0xDB, 0x47, 0x44 @ N12
	m4a_wait 0x90 @ W16
	m4a_running_note_key 0x49 @ N12 (running status)
	m4a_wait 0x90 @ W16
	m4a_note_key 0xDF, 0x47 @ N16
	m4a_wait 0x90 @ W16
	m4a_note_key 0xDB, 0x4A @ N12
	m4a_wait 0x90 @ W16
	m4a_running_note_key 0x49 @ N12 (running status)
	m4a_wait 0x90 @ W16
	m4a_note_key 0xDF, 0x45 @ N16
	m4a_wait 0x90 @ W16
	m4a_note_key 0xE7, 0x3E @ N24
	m4a_wait 0x98 @ W24
	m4a_voice 0x2F
	m4a_wait 0x88 @ W08
	m4a_note_key_vel 0xD7, 0x32, 0x7C @ N08
	m4a_wait 0x88 @ W08
	m4a_note 0xD7 @ N08
	m4a_wait 0x88 @ W08
	m4a_note_key 0xDB, 0x35 @ N12
	m4a_wait 0xA0 @ W48
	m4a_voice 0x3C
	m4a_note_key_vel 0xDB, 0x41, 0x44 @ N12
	m4a_wait 0x90 @ W16
	m4a_running_note_key 0x43 @ N12 (running status)
	m4a_wait 0x90 @ W16
	m4a_note_key 0xDF, 0x41 @ N16
	m4a_wait 0x90 @ W16
	m4a_note_key 0xE8, 0x45 @ N28
	m4a_wait 0x9B @ W32
	m4a_note 0xD7 @ N08
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x44 @ N08 (running status)
	m4a_wait 0x88 @ W08
	m4a_note_key 0xEA, 0x40 @ N32
	m4a_wait 0x9B @ W32
	m4a_voice 0x2F
	m4a_note_key_vel 0xD7, 0x36, 0x7C @ N08
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x32 @ N08 (running status)
	m4a_wait 0x88 @ W08
	m4a_note_key 0xDB, 0x34 @ N12
	m4a_wait 0xA0 @ W48
	m4a_note 0xDB @ N12
	m4a_wait 0x90 @ W16
	m4a_note 0xDB @ N12
	m4a_wait 0x90 @ W16
	m4a_note_key 0xD7, 0x2F @ N08
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x84 @ W04
	m4a_note 0xD3 @ N04
	m4a_wait 0x84 @ W04
	m4a_note_key 0xDB, 0x34 @ N12
	m4a_wait 0xA3 @ W56
	m4a_note_key 0xD7, 0x2F @ N08
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x34, 0x6C @ N08 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x2F, 0x60 @ N08 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x34, 0x6C @ N08 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x2F, 0x7C @ N08 (running status)
	m4a_wait 0x88 @ W08
	m4a_goto 0x0887605D
	m4a_fine
	.globl SongTrack_MUS_ROUTE120_07
SongTrack_MUS_ROUTE120_07: @ 0x0887634D
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x2F
	m4a_vol 0x50
	m4a_pan 0x40
	m4a_note_key_vel 0xDB, 0x34, 0x7C @ N12
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_voice 0x38
	m4a_pan 0x4A
	m4a_note_key_vel 0xDB, 0x43, 0x54 @ N12
	m4a_wait 0x90 @ W16
	m4a_running_note_key 0x45 @ N12 (running status)
	m4a_wait 0x90 @ W16
	m4a_running_note_key 0x47 @ N12 (running status)
	m4a_wait 0x90 @ W16
	m4a_note_key 0xFB, 0x4A @ N84
	m4a_wait 0x98 @ W24
	m4a_vol 0x50
	m4a_mod 0x06
	m4a_wait 0x85 @ W05
	m4a_vol 0x4C
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x47 @ VOL (running status)
	m4a_wait 0x86 @ W06
	m4a_running_cmd_u8 0x3D @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x38 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x33 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x2C @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x0F @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x06 @ VOL (running status)
	m4a_wait 0x88 @ W08
	m4a_running_cmd_u8 0x00 @ VOL (running status)
	m4a_wait 0x8C @ W12
	m4a_voice 0x2F
	m4a_vol 0x50
	m4a_pan 0x41
	m4a_mod 0x00
	m4a_note_key_vel 0xDB, 0x2F, 0x78 @ N12
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xD7, 0x2F, 0x70 @ N08
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x32, 0x60 @ N08 (running status)
	m4a_wait 0x88 @ W08
	m4a_note_key_vel 0xD3, 0x2F, 0x5C @ N04
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x32, 0x60 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_note_key_vel 0xDB, 0x35, 0x7C @ N12
	m4a_wait 0xA0 @ W48
	m4a_voice 0x38
	m4a_pan 0x4A
	m4a_note_key_vel 0xDB, 0x45, 0x54 @ N12
	m4a_wait 0x90 @ W16
	m4a_running_note_key 0x47 @ N12 (running status)
	m4a_wait 0x90 @ W16
	m4a_running_note_key 0x45 @ N12 (running status)
	m4a_wait 0x90 @ W16
	m4a_note_key 0xF7, 0x48 @ N72
	m4a_wait 0x9B @ W32
	m4a_mod 0x06
	m4a_wait 0x88 @ W08
	m4a_vol 0x4A
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x3D @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x2F @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x22 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x15 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x08 @ VOL (running status)
	m4a_wait 0x93 @ W19
	m4a_voice 0x2F
	m4a_vol 0x50
	m4a_mod 0x00
	m4a_wait 0x84 @ W04
	m4a_pan 0x40
	m4a_note_key_vel 0xD3, 0x30, 0x60 @ N04
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x30, 0x5C @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_note_key_vel 0xD7, 0x34, 0x7C @ N08
	m4a_wait 0xA0 @ W48
	m4a_voice 0x38
	m4a_pan 0x4A
	m4a_note_key_vel 0xDB, 0x50, 0x54 @ N12
	m4a_wait 0x90 @ W16
	m4a_running_note_key 0x51 @ N12 (running status)
	m4a_wait 0x90 @ W16
	m4a_running_note_key 0x4E @ N12 (running status)
	m4a_wait 0x90 @ W16
	m4a_note_key 0xF7, 0x50 @ N72
	m4a_wait 0x9C @ W36
	m4a_vol 0x4D
	m4a_mod 0x06
	m4a_wait 0x85 @ W05
	m4a_vol 0x42
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x36 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x2A @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x1E @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x12 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x06 @ VOL (running status)
	m4a_wait 0x86 @ W06
	m4a_voice 0x2F
	m4a_vol 0x50
	m4a_pan 0x40
	m4a_mod 0x00
	m4a_note_key_vel 0xD7, 0x2F, 0x7C @ N08
	m4a_wait 0x88 @ W08
	m4a_note 0xD7 @ N08
	m4a_wait 0x88 @ W08
	m4a_note 0xD7 @ N08
	m4a_wait 0x88 @ W08
	m4a_note_key 0xDF, 0x34 @ N16
	m4a_wait 0xA5 @ W64
	m4a_voice 0x30
	m4a_pan 0x36
	m4a_note_key_vel 0xD7, 0x39, 0x44 @ N08
	m4a_wait 0x90 @ W16
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_vol 0x50
	m4a_note 0xFF @ N96
	m4a_wait 0x85 @ W05
	m4a_vol 0x47
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x3D @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x34 @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x33 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x34 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x36 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x38 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x3A @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x3C @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x3D @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x3F @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x41 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x43 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x45 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x46 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x48 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x4A @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x4C @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x4E @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x50 @ VOL (running status)
	m4a_note_key 0xE7, 0x37 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3E @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3D @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3B @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x37 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x39 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3B @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3E @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_note_key 0xFF, 0x3C @ N96
	m4a_wait 0x9E @ W42
	m4a_vol 0x4E
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x4B @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x47 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x44 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x40 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x3D @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x39 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x36 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x32 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x2F @ VOL (running status)
	m4a_wait 0x89 @ W09
	m4a_note_key 0xFF, 0x39 @ N96
	m4a_wait 0x8F @ W15
	m4a_vol 0x34
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x33 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x34 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x36 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x38 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x3A @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x3C @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x3D @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x3F @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x41 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x43 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x45 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x46 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x48 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x4A @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x4C @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x4E @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x50 @ VOL (running status)
	m4a_note_key 0xE7, 0x34 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x39 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3B @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x39 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xDB, 0x38, 0x58 @ N12
	m4a_wait 0x90 @ W16
	m4a_running_note_key 0x3B @ N12 (running status)
	m4a_wait 0x90 @ W16
	m4a_running_note_key 0x42 @ N12 (running status)
	m4a_wait 0x90 @ W16
	m4a_note_key 0xEF, 0x44 @ N48
	m4a_wait 0xA0 @ W48
	m4a_wait 0xA8 @ W72
	m4a_vol 0x50
	m4a_note_key_vel 0xE7, 0x45, 0x44 @ N24
	m4a_wait 0x98 @ W24
	m4a_vol 0x32
	m4a_note_key 0xEE, 0x44 @ N44
	m4a_wait 0x83 @ W03
	m4a_vol 0x34
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x36 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x37 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x3A @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x3C @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x3F @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x42 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x45 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x4D @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x50 @ VOL (running status)
	m4a_wait 0x89 @ W09
	m4a_note_key 0xDB, 0x45 @ N12
	m4a_wait 0x90 @ W16
	m4a_running_note_key 0x44 @ N12 (running status)
	m4a_wait 0x90 @ W16
	m4a_note_key 0xDF, 0x45 @ N16
	m4a_wait 0x90 @ W16
	m4a_vol 0x2A
	m4a_note_key 0xF6, 0x43 @ N68
	m4a_wait 0x85 @ W05
	m4a_vol 0x2F
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x35 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x3B @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x41 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x47 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x4D @ VOL (running status)
	m4a_wait 0x86 @ W06
	m4a_running_cmd_u8 0x50 @ VOL (running status)
	m4a_wait 0x88 @ W08
	m4a_running_cmd_u8 0x4B @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x47 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x40 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x34 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x25 @ VOL (running status)
	m4a_wait 0x89 @ W09
	m4a_running_cmd_u8 0x38 @ VOL (running status)
	m4a_note_key 0xE7, 0x40 @ N24
	m4a_wait 0x84 @ W04
	m4a_vol 0x42
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x49 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x50 @ VOL (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x45 @ N12
	m4a_wait 0x90 @ W16
	m4a_running_note_key 0x47 @ N12 (running status)
	m4a_wait 0x90 @ W16
	m4a_note_key 0xDF, 0x49 @ N16
	m4a_wait 0x90 @ W16
	m4a_note_key 0xEE, 0x45 @ N44
	m4a_wait 0x98 @ W24
	m4a_vol 0x44
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x3C @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x37 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x2C @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x1F @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x13 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_voice 0x3C
	m4a_vol 0x50
	m4a_pan 0x40
	m4a_note 0xE8 @ N28
	m4a_wait 0x9B @ W32
	m4a_note_key 0xD7, 0x41 @ N08
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x43 @ N08 (running status)
	m4a_wait 0x88 @ W08
	m4a_note_key 0xDB, 0x45 @ N12
	m4a_wait 0x90 @ W16
	m4a_running_note_key 0x47 @ N12 (running status)
	m4a_wait 0x90 @ W16
	m4a_note_key 0xDF, 0x45 @ N16
	m4a_wait 0x90 @ W16
	m4a_note_key 0xE8, 0x49 @ N28
	m4a_wait 0x9B @ W32
	m4a_note_key 0xD7, 0x47 @ N08
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x49 @ N08 (running status)
	m4a_wait 0x88 @ W08
	m4a_note_key 0xEE, 0x45 @ N44
	m4a_wait 0x92 @ W18
	m4a_vol 0x4A
	m4a_wait 0x86 @ W06
	m4a_running_cmd_u8 0x44 @ VOL (running status)
	m4a_wait 0x86 @ W06
	m4a_running_cmd_u8 0x3A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x2B @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x22 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x0D @ VOL (running status)
	m4a_wait 0x89 @ W09
	m4a_voice 0x30
	m4a_vol 0x50
	m4a_pan 0x36
	m4a_note_key_vel 0xE8, 0x3E, 0x4C @ N28
	m4a_wait 0x9B @ W32
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xDB @ N12
	m4a_wait 0x90 @ W16
	m4a_running_note_key 0x40 @ N12 (running status)
	m4a_wait 0x90 @ W16
	m4a_note_key 0xDF, 0x3E @ N16
	m4a_wait 0x90 @ W16
	m4a_note_key 0xE8, 0x40 @ N28
	m4a_wait 0x9B @ W32
	m4a_note_key 0xD3, 0x3E @ N04
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x3D @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_note_key_vel 0xD7, 0x3B, 0x40 @ N08
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x3D, 0x44 @ N08 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x3E, 0x48 @ N08 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x40, 0x50 @ N08 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x42, 0x54 @ N08 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x44, 0x5C @ N08 (running status)
	m4a_wait 0x88 @ W08
	m4a_wait 0xB0 @ W96
	m4a_wait 0x98 @ W24
	m4a_voice 0x2E
	m4a_pan 0x20
	m4a_note_key_vel 0xD3, 0x5C, 0x3C @ N04
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x5C, 0x2C @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x5D, 0x3C @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x5D, 0x2C @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x5C, 0x3C @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x5C, 0x2C @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x5A, 0x44 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x5A, 0x2C @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x55, 0x38 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x55, 0x2C @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x58, 0x44 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x58, 0x2C @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x50, 0x38 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x50, 0x2C @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x55, 0x44 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x55, 0x2C @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x4C, 0x38 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x4C, 0x2C @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_note_key_vel 0xD7, 0x58, 0x44 @ N08
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x58, 0x2C @ N08 (running status)
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xD3, 0x58, 0x38 @ N04
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x58, 0x2C @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x5A, 0x38 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x5A, 0x2C @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_note_key_vel 0xD7, 0x5B, 0x38 @ N08
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x5B, 0x2C @ N08 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x5D, 0x38 @ N08 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x5D, 0x2C @ N08 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x5B, 0x38 @ N08 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x5B, 0x2C @ N08 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x5A, 0x38 @ N08 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x5A, 0x2C @ N08 (running status)
	m4a_wait 0x90 @ W16
	m4a_note_key_vel 0xD3, 0x5A, 0x3C @ N04
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x5A, 0x2C @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x5C, 0x3C @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x5C, 0x2C @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x5A, 0x3C @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x5A, 0x2C @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x5D, 0x44 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x5D, 0x2C @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x5A, 0x38 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x5A, 0x2C @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x5C, 0x44 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x5C, 0x2C @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x5A, 0x38 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x5A, 0x2C @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x56, 0x44 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x56, 0x2C @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x51, 0x38 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x51, 0x2C @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_note_key_vel 0xD7, 0x59, 0x44 @ N08
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x59, 0x2C @ N08 (running status)
	m4a_wait 0x90 @ W16
	m4a_voice 0x30
	m4a_pan 0x60
	m4a_note_key_vel 0xD3, 0x5D, 0x24 @ N04
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x5C @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x5D @ N04 (running status)
	m4a_wait 0x90 @ W16
	m4a_running_note_key 0x59 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x5B @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x5D @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x5C @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x5D @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x5C @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x5D @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x5C @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x58 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_note_key_vel 0xD7, 0x45, 0x34 @ N08
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x4C @ N08 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x51 @ N08 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x58 @ N08 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x5D @ N08 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x61 @ N08 (running status)
	m4a_wait 0x88 @ W08
	m4a_voice 0x30
	m4a_pan 0x49
	m4a_note_key_vel 0xEA, 0x40, 0x48 @ N32
	m4a_wait 0x9B @ W32
	m4a_note_key 0xD7, 0x3E @ N08
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x40 @ N08 (running status)
	m4a_wait 0x88 @ W08
	m4a_note_key 0xDB, 0x42 @ N12
	m4a_wait 0x90 @ W16
	m4a_running_note_key 0x44 @ N12 (running status)
	m4a_wait 0x90 @ W16
	m4a_running_note_key 0x42 @ N12 (running status)
	m4a_wait 0x90 @ W16
	m4a_note_key 0xE8, 0x44 @ N28
	m4a_wait 0x9B @ W32
	m4a_note 0xD7 @ N08
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x45 @ N08 (running status)
	m4a_wait 0x88 @ W08
	m4a_note_key 0xEE, 0x47 @ N44
	m4a_wait 0xA0 @ W48
	m4a_goto 0x0887634F
	m4a_fine
	.globl SongTrack_MUS_ROUTE120_08
SongTrack_MUS_ROUTE120_08: @ 0x08876669
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x00
	m4a_vol 0x50
	m4a_note_key_vel 0xD3, 0x28, 0x60 @ N04
	m4a_wait 0x98 @ W24
	m4a_running_note_key_vel 0x28, 0x70 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x28, 0x40 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x90 @ W16
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x28, 0x70 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x28, 0x40 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x28, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_note 0xD3 @ N04
	m4a_wait 0x84 @ W04
	m4a_note_key_vel 0xD3, 0x28, 0x60 @ N04
	m4a_wait 0x98 @ W24
	m4a_running_note_key_vel 0x28, 0x70 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x28, 0x40 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x28, 0x50 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x28, 0x40 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x28, 0x70 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x28, 0x40 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x28, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_note 0xD3 @ N04
	m4a_wait 0x84 @ W04
	m4a_pend
	m4a_note_key_vel 0xD3, 0x28, 0x60 @ N04
	m4a_wait 0x98 @ W24
	m4a_running_note_key_vel 0x28, 0x70 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x28, 0x40 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x90 @ W16
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x28, 0x70 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x28, 0x40 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x28, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_note 0xD3 @ N04
	m4a_wait 0x84 @ W04
	m4a_pend
	m4a_patt 0x0887668A
	m4a_patt 0x088766AA
	m4a_patt 0x0887668A
	m4a_patt 0x088766AA
	m4a_patt 0x0887668A
	m4a_patt 0x088766AA
	m4a_patt 0x0887668A
	m4a_patt 0x088766AA
	m4a_patt 0x0887668A
	m4a_patt 0x088766AA
	m4a_patt 0x0887668A
	m4a_note_key_vel 0xD3, 0x28, 0x60 @ N04
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x28, 0x44 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x28, 0x70 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x28, 0x30 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x28, 0x40 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x28, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x28, 0x40 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x28, 0x70 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x28, 0x40 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x28, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_note 0xD3 @ N04
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x28, 0x60 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x28, 0x44 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x28, 0x70 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x28, 0x30 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x28, 0x40 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x28, 0x34 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x28, 0x40 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x28, 0x70 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x28, 0x4C @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x28, 0x70 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_note_key_vel 0xD3, 0x28, 0x44 @ N04
	m4a_wait 0x90 @ W16
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x28, 0x70 @ N04 (running status)
	m4a_wait 0x90 @ W16
	m4a_running_note_key_vel 0x28, 0x60 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x28, 0x48 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x28, 0x70 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x28, 0x48 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_pend
	m4a_patt 0x0887674C
	m4a_patt 0x0887674C
	m4a_patt 0x0887674C
	m4a_patt 0x0887674C
	m4a_patt 0x0887674C
	m4a_patt 0x0887674C
	m4a_note_key_vel 0xD3, 0x28, 0x70 @ N04
	m4a_wait 0xA0 @ W48
	m4a_running_note_key_vel 0x28, 0x64 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x28, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_note 0xD3 @ N04
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x28, 0x48 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_note 0xD3 @ N04
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x28, 0x4C @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_note 0xD3 @ N04
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x28, 0x50 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x28, 0x54 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x28, 0x58 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_note 0xD3 @ N04
	m4a_wait 0x84 @ W04
	m4a_note 0xD3 @ N04
	m4a_wait 0x84 @ W04
	m4a_note_key_vel 0xD3, 0x28, 0x44 @ N04
	m4a_wait 0x90 @ W16
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x28, 0x70 @ N04 (running status)
	m4a_wait 0x90 @ W16
	m4a_running_note_key_vel 0x28, 0x60 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x28, 0x48 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_note 0xD3 @ N04
	m4a_wait 0x84 @ W04
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x28, 0x70 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x28, 0x48 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_pend
	m4a_note_key_vel 0xD3, 0x28, 0x44 @ N04
	m4a_wait 0x84 @ W04
	m4a_note 0xD3 @ N04
	m4a_wait 0x84 @ W04
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x28, 0x70 @ N04 (running status)
	m4a_wait 0x90 @ W16
	m4a_running_note_key_vel 0x28, 0x60 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x28, 0x70 @ N04 (running status)
	m4a_wait 0x90 @ W16
	m4a_note 0xD3 @ N04
	m4a_wait 0x90 @ W16
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x28, 0x74 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_pend
	m4a_patt 0x088767A9
	m4a_patt 0x088767C7
	m4a_patt 0x088767A9
	m4a_note_key_vel 0xD3, 0x28, 0x44 @ N04
	m4a_wait 0x84 @ W04
	m4a_note 0xD3 @ N04
	m4a_wait 0x84 @ W04
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x28, 0x70 @ N04 (running status)
	m4a_wait 0x90 @ W16
	m4a_running_note_key_vel 0x28, 0x60 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x28, 0x48 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_note 0xD3 @ N04
	m4a_wait 0x84 @ W04
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x28, 0x70 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x28, 0x48 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_wait 0xA0 @ W48
	m4a_note_key_vel 0xD3, 0x28, 0x48 @ N04
	m4a_wait 0x84 @ W04
	m4a_note 0xD3 @ N04
	m4a_wait 0x84 @ W04
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x28, 0x70 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x28, 0x48 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_pend
	m4a_patt 0x08876812
	m4a_goto 0x0887666B
	m4a_fine
	m4a_running_note_key_vel_gate 0x00, 0x00, 0x00 @ N04 (running status)
	.globl SongHeader_MUS_ROUTE120
SongHeader_MUS_ROUTE120: @ 0x08876834
	@ M4A song header: song 361 (MUS_ROUTE120)
	m4a_song_header 8, 0, 0, 0xB2, VoiceGroup_JP_085FFF48
	.4byte SongTrack_MUS_ROUTE120_01
	.4byte SongTrack_MUS_ROUTE120_02
	.4byte SongTrack_MUS_ROUTE120_03
	.4byte SongTrack_MUS_ROUTE120_04
	.4byte SongTrack_MUS_ROUTE120_05
	.4byte SongTrack_MUS_ROUTE120_06
	.4byte SongTrack_MUS_ROUTE120_07
	.4byte SongTrack_MUS_ROUTE120_08

	@ Generated from audio/songs/MUS_PETALBURG/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_PETALBURG.inc"

	@ Generated from audio/songs/MUS_OLDALE/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_OLDALE.inc"

	@ Generated from audio/songs/MUS_GYM/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_GYM.inc"

	@ Generated from audio/songs/MUS_SURF/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_SURF.inc"

	.globl SongTrack_MUS_PETALBURG_WOODS_01
SongTrack_MUS_PETALBURG_WOODS_01: @ 0x088794A8
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_tempo 0x41
	m4a_voice 0x2D
	m4a_vol 0x50
	m4a_pan 0x37
	m4a_note_key_vel 0xD5, 0x4A, 0x50 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x52 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4E @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x56, 0x50 @ N06
	m4a_wait 0xA4 @ W60
	m4a_running_note_key 0x55 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_running_note_key 0x52 @ N06 (running status)
	m4a_wait 0xA8 @ W72
	m4a_note_key_vel 0xD5, 0x3E, 0x50 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x46 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4E @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x52 @ N06 (running status)
	m4a_wait 0x9C @ W36
	m4a_pend
	m4a_wait 0xA8 @ W72
	m4a_patt 0x088794C3
	m4a_wait 0xA8 @ W72
	m4a_patt 0x088794C3
	m4a_wait 0xA8 @ W72
	m4a_note_key_vel 0xD5, 0x3F, 0x50 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x43 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4B @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x53 @ N06 (running status)
	m4a_wait 0x9C @ W36
	m4a_pend
	m4a_wait 0xA8 @ W72
	m4a_patt 0x088794DB
	m4a_wait 0xA8 @ W72
	m4a_patt 0x088794DB
	m4a_wait 0xA8 @ W72
	m4a_patt 0x088794DB
	m4a_wait 0xA8 @ W72
	m4a_note_key_vel 0xD5, 0x3E, 0x50 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x42 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x52 @ N06 (running status)
	m4a_wait 0x9C @ W36
	m4a_pend
	m4a_wait 0xA8 @ W72
	m4a_patt 0x088794F9
	m4a_wait 0xA8 @ W72
	m4a_patt 0x088794F9
	m4a_wait 0xA8 @ W72
	m4a_patt 0x088794F9
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA8 @ W72
	m4a_wait 0x9C @ W36
	m4a_note_key_vel 0xD5, 0x4A, 0x50 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x52 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4E @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_patt 0x088794BA
	m4a_note_key_vel 0xD5, 0x52, 0x50 @ N06
	m4a_wait 0xA8 @ W72
	m4a_goto 0x088794C3
	m4a_fine
	.globl SongTrack_MUS_PETALBURG_WOODS_02
SongTrack_MUS_PETALBURG_WOODS_02: @ 0x08879532
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_wait 0x9C @ W36
	m4a_voice 0x01
	m4a_wait 0xA8 @ W72
	m4a_vol 0x50
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x32, 0x38 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x32, 0x40 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x32, 0x48 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x32, 0x58 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x32, 0x60 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_note_key_vel 0xEB, 0x32, 0x74 @ N36
	m4a_wait 0x9C @ W36
	m4a_note_key_vel 0xD5, 0x32, 0x70 @ N06
	m4a_wait 0x98 @ W24
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_tie_key_vel 0x26, 0x78 @ TIE
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA0 @ W48
	m4a_eot
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x26, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_tie_key_vel 0x26, 0x78 @ TIE
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA0 @ W48
	m4a_eot
	m4a_wait 0x98 @ W24
	m4a_note_key 0xEB, 0x2E @ N36
	m4a_wait 0x9C @ W36
	m4a_note 0xD5 @ N06
	m4a_wait 0x98 @ W24
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_tie_key_vel 0x27, 0x70 @ TIE
	m4a_wait 0xA8 @ W72
	m4a_wait 0x9C @ W36
	m4a_eot
	m4a_note_key_vel 0xD5, 0x33, 0x58 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3B @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x37 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key_vel_gate 0xEE, 0x3F, 0x58, 0x01 @ N44
	m4a_wait 0xA4 @ W60
	m4a_note_key 0xD5, 0x3E @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x3D @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x3C @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_tie_key 0x3B @ TIE
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA7 @ W68
	m4a_wait 0x81 @ W01
	m4a_eot
	m4a_wait 0x83 @ W03
	m4a_wait 0xA4 @ W60
	m4a_note_key_vel 0xD5, 0x33, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_tie_key_vel 0x27, 0x7C @ TIE
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA8 @ W72
	m4a_eot
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x32, 0x70 @ N06
	m4a_wait 0x98 @ W24
	m4a_note 0xD5 @ N06
	m4a_wait 0x98 @ W24
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_note 0xD5 @ N06
	m4a_wait 0xA8 @ W72
	m4a_patt 0x0887959E
	m4a_tie_key_vel 0x26, 0x7C @ TIE
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA8 @ W72
	m4a_eot
	m4a_wait 0xA4 @ W60
	m4a_note_key_vel 0xD5, 0x56, 0x40 @ N06
	m4a_wait 0x8C @ W12
	m4a_tie @ TIE
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA8 @ W72
	m4a_eot
	m4a_wait 0xA8 @ W72
	m4a_voice 0x30
	m4a_vol 0x24
	m4a_mod 0x09
	m4a_tie_key_vel 0x2A, 0x60 @ TIE
	m4a_wait 0x85 @ W05
	m4a_vol 0x28
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x2A @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x2E @ VOL (running status)
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x30 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x35 @ VOL (running status)
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x39 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x3C @ VOL (running status)
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x40 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x44 @ VOL (running status)
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x4A @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x4D @ VOL (running status)
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x4E @ VOL (running status)
	m4a_wait 0x9C @ W36
	m4a_running_cmd_u8 0x50 @ VOL (running status)
	m4a_wait 0x98 @ W24
	m4a_running_cmd_u8 0x4D @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x4C @ VOL (running status)
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x4B @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x45 @ VOL (running status)
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x42 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x3D @ VOL (running status)
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x39 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x35 @ VOL (running status)
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x2E @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x26 @ VOL (running status)
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x20 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x15 @ VOL (running status)
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x0A @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x01 @ VOL (running status)
	m4a_wait 0x87 @ W07
	m4a_eot
	m4a_voice 0x01
	m4a_mod 0x00
	m4a_wait 0xA8 @ W72
	m4a_patt 0x08879538
	m4a_goto 0x0887954C
	m4a_fine
	.globl SongTrack_MUS_PETALBURG_WOODS_03
SongTrack_MUS_PETALBURG_WOODS_03: @ 0x08879611
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x49
	m4a_vol 0x50
	m4a_pan 0x49
	m4a_note_key_vel 0xD5, 0x4A, 0x64 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x52 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4E @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key_vel_gate 0xEE, 0x56, 0x64, 0x01 @ N44
	m4a_wait 0x8F @ W15
	m4a_mod 0x08
	m4a_wait 0x83 @ W03
	m4a_vol 0x46
	m4a_wait 0x86 @ W06
	m4a_running_cmd_u8 0x36 @ VOL (running status)
	m4a_wait 0x86 @ W06
	m4a_running_cmd_u8 0x28 @ VOL (running status)
	m4a_wait 0x86 @ W06
	m4a_running_cmd_u8 0x1B @ VOL (running status)
	m4a_wait 0x89 @ W09
	m4a_mod 0x00
	m4a_wait 0x83 @ W03
	m4a_vol 0x4E
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x55 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x54 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x53 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_pend
	m4a_note_key_vel_gate 0xF6, 0x52, 0x64, 0x01 @ N68
	m4a_wait 0x98 @ W24
	m4a_vol 0x50
	m4a_mod 0x08
	m4a_wait 0x85 @ W05
	m4a_vol 0x41
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x3D @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x33 @ VOL (running status)
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x2C @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x22 @ VOL (running status)
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x17 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x03 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_mod 0x00
	m4a_wait 0x83 @ W03
	m4a_pend
	m4a_voice 0x30
	m4a_vol 0x23
	m4a_note_key_vel 0xD2, 0x62, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5E, 0x28 @ N03 (running status)
	m4a_wait 0x82 @ W02
	m4a_vol 0x29
	m4a_wait 0x81 @ W01
	m4a_note_key_vel 0xD2, 0x62, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5E, 0x28 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_vol 0x2A
	m4a_note_key_vel 0xD2, 0x62, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5E, 0x28 @ N03 (running status)
	m4a_wait 0x82 @ W02
	m4a_vol 0x2F
	m4a_wait 0x81 @ W01
	m4a_note_key_vel 0xD2, 0x62, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5E, 0x28 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_vol 0x31
	m4a_note_key_vel 0xD2, 0x62, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5E, 0x28 @ N03 (running status)
	m4a_wait 0x82 @ W02
	m4a_vol 0x37
	m4a_wait 0x81 @ W01
	m4a_note_key_vel 0xD2, 0x62, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5E, 0x28 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_vol 0x3A
	m4a_note_key_vel 0xD2, 0x62, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5E, 0x28 @ N03 (running status)
	m4a_wait 0x82 @ W02
	m4a_vol 0x3F
	m4a_wait 0x81 @ W01
	m4a_note_key_vel 0xD2, 0x62, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5E, 0x28 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_vol 0x44
	m4a_note_key_vel 0xD2, 0x62, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5E, 0x28 @ N03 (running status)
	m4a_wait 0x82 @ W02
	m4a_vol 0x4A
	m4a_wait 0x81 @ W01
	m4a_note_key_vel 0xD2, 0x62, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5E, 0x28 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_vol 0x4E
	m4a_note_key_vel 0xD2, 0x62, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5E, 0x28 @ N03 (running status)
	m4a_wait 0x82 @ W02
	m4a_vol 0x50
	m4a_wait 0x81 @ W01
	m4a_note_key_vel 0xD2, 0x62, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5E, 0x28 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_pend
	m4a_note_key_vel 0xD2, 0x62, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5E, 0x28 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x62, 0x30 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5E, 0x28 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x62, 0x30 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5E, 0x28 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x62, 0x30 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5E, 0x28 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x62, 0x30 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5E, 0x28 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_vol 0x50
	m4a_note_key_vel 0xD2, 0x62, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5E, 0x28 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_vol 0x47
	m4a_note_key_vel 0xD2, 0x62, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5E, 0x28 @ N03 (running status)
	m4a_wait 0x82 @ W02
	m4a_vol 0x45
	m4a_wait 0x81 @ W01
	m4a_note_key_vel 0xD2, 0x62, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5E, 0x28 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_vol 0x42
	m4a_note_key_vel 0xD2, 0x62, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5E, 0x28 @ N03 (running status)
	m4a_wait 0x82 @ W02
	m4a_vol 0x40
	m4a_wait 0x81 @ W01
	m4a_note_key_vel 0xD2, 0x62, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5E, 0x28 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_vol 0x3D
	m4a_note_key_vel 0xD2, 0x62, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5E, 0x28 @ N03 (running status)
	m4a_wait 0x82 @ W02
	m4a_vol 0x3B
	m4a_wait 0x81 @ W01
	m4a_note_key_vel 0xD2, 0x62, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5E, 0x28 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_pend
	m4a_vol 0x38
	m4a_note_key_vel 0xD2, 0x62, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5E, 0x28 @ N03 (running status)
	m4a_wait 0x82 @ W02
	m4a_vol 0x36
	m4a_wait 0x81 @ W01
	m4a_note_key_vel 0xD2, 0x62, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5E, 0x28 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_vol 0x30
	m4a_note_key_vel 0xD2, 0x62, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5E, 0x28 @ N03 (running status)
	m4a_wait 0x82 @ W02
	m4a_vol 0x2D
	m4a_wait 0x81 @ W01
	m4a_note_key_vel 0xD2, 0x62, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5E, 0x28 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_vol 0x28
	m4a_note_key_vel 0xD2, 0x62, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5E, 0x28 @ N03 (running status)
	m4a_wait 0x82 @ W02
	m4a_vol 0x26
	m4a_wait 0x81 @ W01
	m4a_note_key_vel 0xD2, 0x62, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5E, 0x28 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_vol 0x23
	m4a_note_key_vel 0xD2, 0x62, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5E, 0x28 @ N03 (running status)
	m4a_wait 0x82 @ W02
	m4a_vol 0x20
	m4a_wait 0x81 @ W01
	m4a_note_key_vel 0xD2, 0x62, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5E, 0x28 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_vol 0x1E
	m4a_note_key_vel 0xD2, 0x62, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5E, 0x28 @ N03 (running status)
	m4a_wait 0x82 @ W02
	m4a_vol 0x1A
	m4a_wait 0x81 @ W01
	m4a_note_key_vel 0xD2, 0x62, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5E, 0x28 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_vol 0x18
	m4a_note_key_vel 0xD2, 0x62, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5E, 0x28 @ N03 (running status)
	m4a_wait 0x82 @ W02
	m4a_vol 0x14
	m4a_wait 0x81 @ W01
	m4a_note_key_vel 0xD2, 0x62, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5E, 0x28 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_pend
	m4a_vol 0x10
	m4a_note_key_vel 0xD2, 0x62, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5E, 0x28 @ N03 (running status)
	m4a_wait 0x82 @ W02
	m4a_vol 0x0C
	m4a_wait 0x81 @ W01
	m4a_note_key_vel 0xD2, 0x62, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5E, 0x28 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_vol 0x07
	m4a_note_key_vel 0xD2, 0x62, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5E, 0x28 @ N03 (running status)
	m4a_wait 0x82 @ W02
	m4a_vol 0x03
	m4a_wait 0x81 @ W01
	m4a_note_key_vel 0xD2, 0x62, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5E, 0x28 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_vol 0x01
	m4a_wait 0xA0 @ W48
	m4a_pend
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA8 @ W72
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key_vel 0xD2, 0x63, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5B, 0x28 @ N03 (running status)
	m4a_wait 0x82 @ W02
	m4a_vol 0x29
	m4a_wait 0x81 @ W01
	m4a_note_key_vel 0xD2, 0x63, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5B, 0x28 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_vol 0x2A
	m4a_note_key_vel 0xD2, 0x63, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5B, 0x28 @ N03 (running status)
	m4a_wait 0x82 @ W02
	m4a_vol 0x2F
	m4a_wait 0x81 @ W01
	m4a_note_key_vel 0xD2, 0x63, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5B, 0x28 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_vol 0x31
	m4a_note_key_vel 0xD2, 0x63, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5B, 0x28 @ N03 (running status)
	m4a_wait 0x82 @ W02
	m4a_vol 0x37
	m4a_wait 0x81 @ W01
	m4a_note_key_vel 0xD2, 0x63, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5B, 0x28 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_vol 0x3A
	m4a_note_key_vel 0xD2, 0x63, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5B, 0x28 @ N03 (running status)
	m4a_wait 0x82 @ W02
	m4a_vol 0x3F
	m4a_wait 0x81 @ W01
	m4a_note_key_vel 0xD2, 0x63, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5B, 0x28 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_vol 0x44
	m4a_note_key_vel 0xD2, 0x63, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5B, 0x28 @ N03 (running status)
	m4a_wait 0x82 @ W02
	m4a_vol 0x4A
	m4a_wait 0x81 @ W01
	m4a_note_key_vel 0xD2, 0x63, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5B, 0x28 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_vol 0x4E
	m4a_note_key_vel 0xD2, 0x63, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5B, 0x28 @ N03 (running status)
	m4a_wait 0x82 @ W02
	m4a_vol 0x50
	m4a_wait 0x81 @ W01
	m4a_note_key_vel 0xD2, 0x63, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5B, 0x28 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x63, 0x30 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5B, 0x28 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x63, 0x30 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5B, 0x28 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x63, 0x30 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5B, 0x28 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x63, 0x30 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5B, 0x28 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x63, 0x30 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5B, 0x28 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_vol 0x50
	m4a_note_key_vel 0xD2, 0x63, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5B, 0x28 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_vol 0x47
	m4a_note_key_vel 0xD2, 0x63, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5B, 0x28 @ N03 (running status)
	m4a_wait 0x82 @ W02
	m4a_vol 0x45
	m4a_wait 0x81 @ W01
	m4a_note_key_vel 0xD2, 0x63, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5B, 0x28 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_vol 0x42
	m4a_note_key_vel 0xD2, 0x63, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5B, 0x28 @ N03 (running status)
	m4a_wait 0x82 @ W02
	m4a_vol 0x40
	m4a_wait 0x81 @ W01
	m4a_note_key_vel 0xD2, 0x63, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5B, 0x28 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_vol 0x3D
	m4a_note_key_vel 0xD2, 0x63, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5B, 0x28 @ N03 (running status)
	m4a_wait 0x82 @ W02
	m4a_vol 0x3B
	m4a_wait 0x81 @ W01
	m4a_note_key_vel 0xD2, 0x63, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5B, 0x28 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_vol 0x38
	m4a_note_key_vel 0xD2, 0x63, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5B, 0x28 @ N03 (running status)
	m4a_wait 0x82 @ W02
	m4a_vol 0x36
	m4a_wait 0x81 @ W01
	m4a_note_key_vel 0xD2, 0x63, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5B, 0x28 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_vol 0x30
	m4a_note_key_vel 0xD2, 0x63, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5B, 0x28 @ N03 (running status)
	m4a_wait 0x82 @ W02
	m4a_vol 0x2D
	m4a_wait 0x81 @ W01
	m4a_note_key_vel 0xD2, 0x63, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5B, 0x28 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_vol 0x28
	m4a_note_key_vel 0xD2, 0x63, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5B, 0x28 @ N03 (running status)
	m4a_wait 0x82 @ W02
	m4a_vol 0x26
	m4a_wait 0x81 @ W01
	m4a_note_key_vel 0xD2, 0x63, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5B, 0x28 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_vol 0x23
	m4a_note_key_vel 0xD2, 0x63, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5B, 0x28 @ N03 (running status)
	m4a_wait 0x82 @ W02
	m4a_vol 0x20
	m4a_wait 0x81 @ W01
	m4a_note_key_vel 0xD2, 0x63, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5B, 0x28 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_vol 0x1E
	m4a_note_key_vel 0xD2, 0x63, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5B, 0x28 @ N03 (running status)
	m4a_wait 0x82 @ W02
	m4a_vol 0x1A
	m4a_wait 0x81 @ W01
	m4a_note_key_vel 0xD2, 0x63, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5B, 0x28 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_vol 0x18
	m4a_note_key_vel 0xD2, 0x63, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5B, 0x28 @ N03 (running status)
	m4a_wait 0x82 @ W02
	m4a_vol 0x14
	m4a_wait 0x81 @ W01
	m4a_note_key_vel 0xD2, 0x63, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5B, 0x28 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_vol 0x10
	m4a_note_key_vel 0xD2, 0x63, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5B, 0x28 @ N03 (running status)
	m4a_wait 0x82 @ W02
	m4a_vol 0x0C
	m4a_wait 0x81 @ W01
	m4a_note_key_vel 0xD2, 0x63, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5B, 0x28 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_vol 0x07
	m4a_note_key_vel 0xD2, 0x63, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5B, 0x28 @ N03 (running status)
	m4a_wait 0x82 @ W02
	m4a_vol 0x03
	m4a_wait 0x81 @ W01
	m4a_note_key_vel 0xD2, 0x63, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5B, 0x28 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_vol 0x01
	m4a_wait 0xA0 @ W48
	m4a_voice 0x49
	m4a_vol 0x50
	m4a_note_key_vel 0xD5, 0x62, 0x38 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x63 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x62 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x63 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x62 @ N06 (running status)
	m4a_wait 0x9C @ W36
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA8 @ W72
	m4a_running_note_key 0x61 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x62 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x61 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x62 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x61 @ N06 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x62 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x63 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x5E @ N06 (running status)
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA8 @ W72
	m4a_patt 0x0887965E
	m4a_patt 0x088796D3
	m4a_patt 0x08879735
	m4a_patt 0x088797A8
	m4a_wait 0x9C @ W36
	m4a_voice 0x49
	m4a_vol 0x50
	m4a_note_key_vel 0xD5, 0x4A, 0x64 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x52 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4E @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_patt 0x08879621
	m4a_patt 0x08879641
	m4a_goto 0x0887965E
	m4a_fine
	.globl SongTrack_MUS_PETALBURG_WOODS_04
SongTrack_MUS_PETALBURG_WOODS_04: @ 0x0887999D
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_wait 0x9C @ W36
	m4a_xcmd_u8 0x08, 0x0A @ XIECV
	m4a_running_xcmd_u8 0x09, 0x08 @ XIECL (running status)
	m4a_pan 0x11
	m4a_vol 0x50
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA8 @ W72
	m4a_voice 0x50
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA8 @ W72
	m4a_running_cmd_u8 0x04 @ VOICE (running status)
	m4a_note_key_vel 0xF7, 0x4A, 0x3C @ N72
	m4a_wait 0x86 @ W06
	m4a_vol 0x41
	m4a_wait 0x86 @ W06
	m4a_running_cmd_u8 0x33 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x38 @ VOL (running status)
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x3A @ VOL (running status)
	m4a_mod 0x0C
	m4a_wait 0x85 @ W05
	m4a_vol 0x3E
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x41 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x46 @ VOL (running status)
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x4C @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x50 @ VOL (running status)
	m4a_wait 0x93 @ W19
	m4a_mod 0x00
	m4a_tie_key_vel 0x4B, 0x38 @ TIE
	m4a_wait 0x9D @ W40
	m4a_wait 0x81 @ W01
	m4a_vol 0x4C
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x4B @ VOL (running status)
	m4a_mod 0x0C
	m4a_wait 0x85 @ W05
	m4a_vol 0x46
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x45 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x42 @ VOL (running status)
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x3D @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x3A @ VOL (running status)
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x36 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x31 @ VOL (running status)
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x2F @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x2A @ VOL (running status)
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x25 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x20 @ VOL (running status)
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x08 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x01 @ VOL (running status)
	m4a_wait 0x87 @ W07
	m4a_eot
	m4a_mod 0x00
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA8 @ W72
	m4a_voice 0x50
	m4a_vol 0x50
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x53 @ N06
	m4a_wait 0x98 @ W24
	m4a_note 0xD5 @ N06
	m4a_wait 0x98 @ W24
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_wait 0xA8 @ W72
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x47 @ N06 (running status)
	m4a_wait 0x98 @ W24
	m4a_note 0xD5 @ N06
	m4a_wait 0x98 @ W24
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0xA8 @ W72
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x46, 0x38 @ N06
	m4a_wait 0x98 @ W24
	m4a_note 0xD5 @ N06
	m4a_wait 0x98 @ W24
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_note 0xD5 @ N06
	m4a_wait 0xA8 @ W72
	m4a_patt 0x08879A15
	m4a_note_key_vel 0xD5, 0x46, 0x38 @ N06
	m4a_wait 0xA8 @ W72
	m4a_wait 0x9C @ W36
	m4a_note_key_vel 0xD5, 0x3E, 0x3C @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x42 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_note_key_vel 0xD5, 0x52, 0x3C @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x4A, 0x28 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x52 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x4A, 0x14 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x52 @ N06 (running status)
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_wait 0xA8 @ W72
	m4a_patt 0x08879A2A
	m4a_patt 0x08879A34
	m4a_wait 0xA8 @ W72
	m4a_wait 0x9C @ W36
	m4a_voice 0x04
	m4a_note_key_vel 0xD5, 0x32, 0x44 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x36 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3E @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x46 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x3E, 0x30 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x46 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x3E, 0x14 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x46 @ N06 (running status)
	m4a_wait 0x98 @ W24
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA8 @ W72
	m4a_goto 0x088799AB
	m4a_fine
	.globl SongTrack_MUS_PETALBURG_WOODS_05
SongTrack_MUS_PETALBURG_WOODS_05: @ 0x08879A6E
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_wait 0x9C @ W36
	m4a_xcmd_u8 0x08, 0x0A @ XIECV
	m4a_running_xcmd_u8 0x09, 0x08 @ XIECL (running status)
	m4a_pan 0x70
	m4a_vol 0x50
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA8 @ W72
	m4a_voice 0x52
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA8 @ W72
	m4a_running_cmd_u8 0x05 @ VOICE (running status)
	m4a_note_key_vel 0xDB, 0x46, 0x3C @ N12
	m4a_wait 0x86 @ W06
	m4a_vol 0x41
	m4a_wait 0x86 @ W06
	m4a_voice 0x06
	m4a_vol 0x33
	m4a_note 0xDB @ N12
	m4a_wait 0x85 @ W05
	m4a_vol 0x38
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x3A @ VOL (running status)
	m4a_mod 0x0C
	m4a_note 0xDB @ N12
	m4a_wait 0x85 @ W05
	m4a_vol 0x3E
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x41 @ VOL (running status)
	m4a_note 0xDB @ N12
	m4a_wait 0x85 @ W05
	m4a_vol 0x46
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x4C @ VOL (running status)
	m4a_note 0xDB @ N12
	m4a_wait 0x85 @ W05
	m4a_vol 0x50
	m4a_wait 0x87 @ W07
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_voice 0x05
	m4a_mod 0x00
	m4a_note_key_vel 0xDB, 0x47, 0x38 @ N12
	m4a_wait 0x8C @ W12
	m4a_voice 0x06
	m4a_note_key_vel 0xDB, 0x47, 0x3C @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x85 @ W05
	m4a_vol 0x4C
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x4B @ VOL (running status)
	m4a_mod 0x0C
	m4a_note 0xDB @ N12
	m4a_wait 0x85 @ W05
	m4a_vol 0x46
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x45 @ VOL (running status)
	m4a_note 0xDB @ N12
	m4a_wait 0x85 @ W05
	m4a_vol 0x42
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x3D @ VOL (running status)
	m4a_note 0xDB @ N12
	m4a_wait 0x85 @ W05
	m4a_vol 0x3A
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x36 @ VOL (running status)
	m4a_note 0xDB @ N12
	m4a_wait 0x85 @ W05
	m4a_vol 0x31
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x2F @ VOL (running status)
	m4a_note 0xDB @ N12
	m4a_wait 0x85 @ W05
	m4a_vol 0x2A
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x25 @ VOL (running status)
	m4a_note 0xDB @ N12
	m4a_wait 0x85 @ W05
	m4a_vol 0x20
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_note 0xDB @ N12
	m4a_wait 0x85 @ W05
	m4a_vol 0x11
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x08 @ VOL (running status)
	m4a_note 0xDB @ N12
	m4a_wait 0x85 @ W05
	m4a_vol 0x01
	m4a_wait 0x87 @ W07
	m4a_mod 0x00
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA8 @ W72
	m4a_voice 0x52
	m4a_vol 0x50
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x4F, 0x38 @ N06
	m4a_wait 0x98 @ W24
	m4a_note 0xD5 @ N06
	m4a_wait 0x98 @ W24
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_wait 0xA8 @ W72
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x43 @ N06 (running status)
	m4a_wait 0x98 @ W24
	m4a_note 0xD5 @ N06
	m4a_wait 0x98 @ W24
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0xA8 @ W72
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x42, 0x38 @ N06
	m4a_wait 0x98 @ W24
	m4a_note 0xD5 @ N06
	m4a_wait 0x98 @ W24
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_note 0xD5 @ N06
	m4a_wait 0xA8 @ W72
	m4a_patt 0x08879B0C
	m4a_note_key_vel 0xD5, 0x42, 0x38 @ N06
	m4a_wait 0xA8 @ W72
	m4a_wait 0x9E @ W42
	m4a_note_key_vel 0xD5, 0x3E, 0x3C @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x42 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pend
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x52, 0x3C @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x4A, 0x28 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x52 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x4A, 0x14 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x52 @ N06 (running status)
	m4a_wait 0x92 @ W18
	m4a_pend
	m4a_wait 0xA8 @ W72
	m4a_patt 0x08879B21
	m4a_patt 0x08879B2B
	m4a_wait 0xA8 @ W72
	m4a_wait 0x9C @ W36
	m4a_voice 0x05
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x32, 0x44 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x36 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3E @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x46 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x3E, 0x30 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x46 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x3E, 0x14 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x46 @ N06 (running status)
	m4a_wait 0x92 @ W18
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA8 @ W72
	m4a_goto 0x08879A7C
	m4a_fine
	.globl SongTrack_MUS_PETALBURG_WOODS_06
SongTrack_MUS_PETALBURG_WOODS_06: @ 0x08879B68
	@ M4A track start proven by song header pointer

	m4a_vol 0x50
	m4a_keysh 0x00
	m4a_wait 0x9C @ W36
	m4a_voice 0x51
	m4a_pan 0x40
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x32, 0x40 @ N06
	m4a_wait 0x98 @ W24
	m4a_note 0xD5 @ N06
	m4a_wait 0x98 @ W24
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0xA8 @ W72
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x3E, 0x40 @ N06
	m4a_wait 0x98 @ W24
	m4a_note 0xD5 @ N06
	m4a_wait 0x98 @ W24
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_note 0xD5 @ N06
	m4a_wait 0xA8 @ W72
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x32, 0x40 @ N06
	m4a_wait 0x98 @ W24
	m4a_note 0xD5 @ N06
	m4a_wait 0x98 @ W24
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_note 0xD5 @ N06
	m4a_wait 0xA8 @ W72
	m4a_patt 0x08879B88
	m4a_note_key_vel 0xD5, 0x32, 0x40 @ N06
	m4a_wait 0xA8 @ W72
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x33, 0x40 @ N06
	m4a_wait 0x98 @ W24
	m4a_note 0xD5 @ N06
	m4a_wait 0x98 @ W24
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_note 0xD5 @ N06
	m4a_wait 0xA8 @ W72
	m4a_patt 0x08879B9D
	m4a_note_key_vel 0xD5, 0x33, 0x40 @ N06
	m4a_wait 0xA8 @ W72
	m4a_patt 0x08879B9D
	m4a_note_key_vel 0xD5, 0x33, 0x40 @ N06
	m4a_wait 0xA8 @ W72
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3F @ N06 (running status)
	m4a_wait 0x98 @ W24
	m4a_note 0xD5 @ N06
	m4a_wait 0x98 @ W24
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0xA8 @ W72
	m4a_patt 0x08879B7C
	m4a_note_key_vel 0xD5, 0x3E, 0x40 @ N06
	m4a_wait 0xA8 @ W72
	m4a_patt 0x08879B7C
	m4a_note_key_vel 0xD5, 0x3E, 0x40 @ N06
	m4a_wait 0xA8 @ W72
	m4a_patt 0x08879B88
	m4a_note_key_vel 0xD5, 0x32, 0x40 @ N06
	m4a_wait 0xA8 @ W72
	m4a_patt 0x08879B88
	m4a_note_key_vel 0xD5, 0x32, 0x40 @ N06
	m4a_wait 0xA8 @ W72
	m4a_patt 0x08879B88
	m4a_note_key_vel 0xD5, 0x32, 0x40 @ N06
	m4a_wait 0xA8 @ W72
	m4a_patt 0x08879B88
	m4a_note_key_vel 0xD5, 0x32, 0x40 @ N06
	m4a_wait 0xA8 @ W72
	m4a_voice 0x51
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x98 @ W24
	m4a_note 0xD5 @ N06
	m4a_wait 0x98 @ W24
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0xA8 @ W72
	m4a_goto 0x08879B7C
	m4a_fine
	.globl SongTrack_MUS_PETALBURG_WOODS_07
SongTrack_MUS_PETALBURG_WOODS_07: @ 0x08879C0B
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_wait 0x9C @ W36
	m4a_pan 0x4A
	m4a_vol 0x50
	m4a_wait 0xA8 @ W72
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x3A, 0x24 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x3A, 0x28 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x3A, 0x30 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x3A, 0x38 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x3A, 0x3C @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_note_key_vel 0xEB, 0x3A, 0x40 @ N36
	m4a_wait 0x9C @ W36
	m4a_note 0xD5 @ N06
	m4a_wait 0x98 @ W24
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xEB, 0x2E @ N36
	m4a_wait 0x9C @ W36
	m4a_voice 0x30
	m4a_pan 0x60
	m4a_note_key_vel 0xD5, 0x32, 0x58 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3A @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x36 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key_vel_gate 0xEE, 0x3E, 0x58, 0x01 @ N44
	m4a_wait 0xA4 @ W60
	m4a_note_key 0xD5, 0x3D @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x3C @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x3B @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_tie_key 0x3A @ TIE
	m4a_wait 0x9E @ W42
	m4a_vol 0x50
	m4a_wait 0x86 @ W06
	m4a_running_cmd_u8 0x4D @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x4A @ VOL (running status)
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x46 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x42 @ VOL (running status)
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x3E @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x37 @ VOL (running status)
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x32 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x2C @ VOL (running status)
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x26 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x1E @ VOL (running status)
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x17 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x0C @ VOL (running status)
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x05 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x01 @ VOL (running status)
	m4a_wait 0x90 @ W16
	m4a_eot
	m4a_wait 0x83 @ W03
	m4a_voice 0x01
	m4a_pan 0x4A
	m4a_note_key_vel 0xEB, 0x32, 0x78 @ N36
	m4a_wait 0x9C @ W36
	m4a_note 0xD5 @ N06
	m4a_wait 0x98 @ W24
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_vol 0x50
	m4a_tie_key 0x2B @ TIE
	m4a_wait 0xA8 @ W72
	m4a_wait 0x9C @ W36
	m4a_eot
	m4a_note_key_vel 0xD5, 0x2F, 0x54 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x37 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x33 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key_vel_gate 0xEE, 0x3B, 0x54, 0x01 @ N44
	m4a_wait 0xA4 @ W60
	m4a_note_key_vel 0xD5, 0x3B, 0x50 @ N06
	m4a_wait 0x8C @ W12
	m4a_tie_key_vel 0x37, 0x54 @ TIE
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA7 @ W68
	m4a_wait 0x81 @ W01
	m4a_eot
	m4a_wait 0x83 @ W03
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA8 @ W72
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x3A, 0x70 @ N06
	m4a_wait 0x98 @ W24
	m4a_note 0xD5 @ N06
	m4a_wait 0x98 @ W24
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_note 0xD5 @ N06
	m4a_wait 0xA8 @ W72
	m4a_patt 0x08879C9C
	m4a_tie_key_vel 0x2E, 0x78 @ TIE
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA8 @ W72
	m4a_eot
	m4a_wait 0xA4 @ W60
	m4a_note_key_vel 0xD5, 0x5A, 0x40 @ N06
	m4a_wait 0x8C @ W12
	m4a_tie @ TIE
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA8 @ W72
	m4a_eot
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA8 @ W72
	m4a_patt 0x08879C13
	m4a_goto 0x08879C25
	m4a_fine
	.globl SongTrack_MUS_PETALBURG_WOODS_08
SongTrack_MUS_PETALBURG_WOODS_08: @ 0x08879CCC
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_wait 0x9C @ W36
	m4a_voice 0x7F
	m4a_vol 0x4B
	m4a_pan 0x40
	m4a_note_key_vel 0xDA, 0x50, 0x28 @ N11
	m4a_wait 0xA4 @ W60
	m4a_note 0xDA @ N11
	m4a_wait 0x8C @ W12
	m4a_note 0xDA @ N11
	m4a_wait 0xA8 @ W72
	m4a_note_key_vel 0xDA, 0x50, 0x28 @ N11
	m4a_wait 0xA4 @ W60
	m4a_note 0xDA @ N11
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_note 0xDA @ N11
	m4a_wait 0xA8 @ W72
	m4a_patt 0x08879CDD
	m4a_note_key_vel 0xDA, 0x50, 0x28 @ N11
	m4a_wait 0xA8 @ W72
	m4a_patt 0x08879CDD
	m4a_note_key_vel 0xDA, 0x50, 0x28 @ N11
	m4a_wait 0xA8 @ W72
	m4a_patt 0x08879CDD
	m4a_note_key_vel 0xDA, 0x50, 0x28 @ N11
	m4a_wait 0xA8 @ W72
	m4a_patt 0x08879CDD
	m4a_note_key_vel 0xDA, 0x50, 0x28 @ N11
	m4a_wait 0xA8 @ W72
	m4a_patt 0x08879CDD
	m4a_note_key_vel 0xDA, 0x50, 0x28 @ N11
	m4a_wait 0xA8 @ W72
	m4a_patt 0x08879CDD
	m4a_note_key_vel 0xDA, 0x50, 0x28 @ N11
	m4a_wait 0xA8 @ W72
	m4a_patt 0x08879CDD
	m4a_note_key_vel 0xDA, 0x50, 0x28 @ N11
	m4a_wait 0xA8 @ W72
	m4a_patt 0x08879CDD
	m4a_note_key_vel 0xDA, 0x50, 0x28 @ N11
	m4a_wait 0xA8 @ W72
	m4a_patt 0x08879CDD
	m4a_note_key_vel 0xDA, 0x50, 0x28 @ N11
	m4a_wait 0xA8 @ W72
	m4a_patt 0x08879CDD
	m4a_note_key_vel 0xDA, 0x50, 0x28 @ N11
	m4a_wait 0xA8 @ W72
	m4a_patt 0x08879CDD
	m4a_note_key_vel 0xDA, 0x50, 0x28 @ N11
	m4a_wait 0xA8 @ W72
	m4a_patt 0x08879CDD
	m4a_note_key_vel 0xDA, 0x50, 0x28 @ N11
	m4a_wait 0xA8 @ W72
	m4a_patt 0x08879CDD
	m4a_note_key_vel 0xDA, 0x50, 0x28 @ N11
	m4a_wait 0xA8 @ W72
	m4a_goto 0x08879CDD
	m4a_fine
	.globl SongTrack_MUS_PETALBURG_WOODS_09
SongTrack_MUS_PETALBURG_WOODS_09: @ 0x08879D61
	@ M4A track start proven by song header pointer

	m4a_vol 0x50
	m4a_keysh 0x00
	m4a_wait 0x9C @ W36
	m4a_voice 0x00
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA4 @ W60
	m4a_note_key_vel 0xD5, 0x24, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA4 @ W60
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA4 @ W60
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA4 @ W60
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA4 @ W60
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA4 @ W60
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA4 @ W60
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA4 @ W60
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA8 @ W72
	m4a_goto 0x08879D6A
	m4a_fine
	m4a_running_note_key_vel 0x00, 0x00 @ N06 (running status)
	.globl SongHeader_MUS_PETALBURG_WOODS
SongHeader_MUS_PETALBURG_WOODS: @ 0x08879DA8
	@ M4A song header: song 366 (MUS_PETALBURG_WOODS)
	m4a_song_header 9, 0, 0, 0xB2, VoiceGroup_JP_08600EE4
	.4byte SongTrack_MUS_PETALBURG_WOODS_01
	.4byte SongTrack_MUS_PETALBURG_WOODS_02
	.4byte SongTrack_MUS_PETALBURG_WOODS_03
	.4byte SongTrack_MUS_PETALBURG_WOODS_04
	.4byte SongTrack_MUS_PETALBURG_WOODS_05
	.4byte SongTrack_MUS_PETALBURG_WOODS_06
	.4byte SongTrack_MUS_PETALBURG_WOODS_07
	.4byte SongTrack_MUS_PETALBURG_WOODS_08
	.4byte SongTrack_MUS_PETALBURG_WOODS_09

	@ Generated from audio/songs/MUS_LEVEL_UP/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_LEVEL_UP.inc"

	@ Generated from audio/songs/MUS_HEAL/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_HEAL.inc"

	@ Generated from audio/songs/MUS_OBTAIN_BADGE/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_OBTAIN_BADGE.inc"

	@ Generated from audio/songs/MUS_OBTAIN_ITEM/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_OBTAIN_ITEM.inc"

	@ Generated from audio/songs/MUS_EVOLVED/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_EVOLVED.inc"

	@ Generated from audio/songs/MUS_OBTAIN_TMHM/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_OBTAIN_TMHM.inc"

	@ Generated from audio/songs/MUS_LILYCOVE_MUSEUM/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_LILYCOVE_MUSEUM.inc"

	@ Generated from audio/songs/MUS_ROUTE122/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_ROUTE122.inc"

	@ Generated from audio/songs/MUS_OCEANIC_MUSEUM/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_OCEANIC_MUSEUM.inc"

	@ Generated from audio/songs/MUS_EVOLUTION_INTRO/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_EVOLUTION_INTRO.inc"

	@ Generated from audio/songs/MUS_EVOLUTION/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_EVOLUTION.inc"

	@ Generated from audio/songs/MUS_MOVE_DELETED/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_MOVE_DELETED.inc"

	@ Generated from audio/songs/MUS_ENCOUNTER_GIRL/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_ENCOUNTER_GIRL.inc"

	@ Generated from audio/songs/MUS_ENCOUNTER_MALE/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_ENCOUNTER_MALE.inc"

	@ Generated from audio/songs/MUS_ABANDONED_SHIP/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_ABANDONED_SHIP.inc"

	@ Generated from audio/songs/MUS_FORTREE/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_FORTREE.inc"

	@ Generated from audio/songs/MUS_BIRCH_LAB/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_BIRCH_LAB.inc"

	@ Generated from audio/songs/MUS_B_TOWER_RS/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_B_TOWER_RS.inc"

	@ Generated from audio/songs/MUS_ENCOUNTER_SWIMMER/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_ENCOUNTER_SWIMMER.inc"

	@ Generated from audio/songs/MUS_CAVE_OF_ORIGIN/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_CAVE_OF_ORIGIN.inc"

	@ Generated from audio/songs/MUS_OBTAIN_BERRY/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_OBTAIN_BERRY.inc"

	@ Generated from audio/songs/MUS_AWAKEN_LEGEND/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_AWAKEN_LEGEND.inc"

	@ Generated from audio/songs/MUS_SLOTS_JACKPOT/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_SLOTS_JACKPOT.inc"

	@ Generated from audio/songs/MUS_SLOTS_WIN/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_SLOTS_WIN.inc"

	@ Generated from audio/songs/MUS_TOO_BAD/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_TOO_BAD.inc"

	@ Generated from audio/songs/MUS_ROULETTE/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_ROULETTE.inc"

	.globl SongTrack_MUS_LINK_CONTEST_P1_01
SongTrack_MUS_LINK_CONTEST_P1_01: @ 0x088822B4
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_tempo 0x40
	m4a_voice 0x38
	m4a_lfos 0x2C
	m4a_bendr 0x0C
	m4a_pan 0x40
	m4a_vol 0x38
	m4a_bend 0x40
	m4a_note_key_vel 0xD5, 0x4D, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4F, 0x4C @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4D, 0x60 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4F, 0x4C @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4D, 0x60 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4F, 0x4C @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4D, 0x60 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4F, 0x48 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x4D, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x48 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x41 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x41 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x45 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x48 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x45 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x48 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xE7, 0x4D @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xD2, 0x4B, 0x60 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x4A @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x48 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x46 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x45 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x43 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x41 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x3F, 0x5C @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x3E, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_note 0xE1 @ N18
	m4a_wait 0x98 @ W24
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3F @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xE1, 0x41 @ N18
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x46 @ N18 (running status)
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD5, 0x48 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x47 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xEA, 0x48 @ N32
	m4a_wait 0x9C @ W36
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE1, 0x44 @ N18
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD5, 0x4B @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xF9, 0x4A @ N78
	m4a_wait 0xAC @ W84
	m4a_note_key 0xD3, 0x42 @ N04
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x46 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x49 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x4E @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x49 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x46 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x44 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x48 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x4B @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_note_key 0xE1, 0x50 @ N18
	m4a_wait 0x92 @ W18
	m4a_note_key_vel 0xD2, 0x4F, 0x40 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x4E @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x4D, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD2, 0x3F @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x3E @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key 0xD5, 0x3D @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3E @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3F @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xE1, 0x41 @ N18
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x46 @ N18 (running status)
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD2, 0x44 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x48 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD2, 0x47 @ N03
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x48 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xE1, 0x44 @ N18
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD5, 0x4B @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xF9, 0x4D @ N78
	m4a_wait 0xAA @ W78
	m4a_note_key 0xD2, 0x4B @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x4C @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key 0xEA, 0x4D @ N32
	m4a_wait 0x9C @ W36
	m4a_note 0xD1 @ N02
	m4a_wait 0x84 @ W04
	m4a_note 0xD1 @ N02
	m4a_wait 0x84 @ W04
	m4a_note 0xD1 @ N02
	m4a_wait 0x84 @ W04
	m4a_note 0xE7 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4B @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_voice 0x11
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xA0 @ W48
	m4a_running_cmd_u8 0x18 @ VOICE (running status)
	m4a_wait 0xA0 @ W48
	m4a_vol 0x26
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD2, 0x4A @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4A, 0x58 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x4B, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x92 @ W18
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x9A @ W30
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4A, 0x5C @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x4B, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x92 @ W18
	m4a_running_note_key 0x4D @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4B @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x46 @ N06 (running status)
	m4a_wait 0x92 @ W18
	m4a_running_note_key 0x48 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x92 @ W18
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4A, 0x60 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x4B, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x9A @ W30
	m4a_running_note_key 0x4B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x46 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x48 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x4B @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x4E @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xE1, 0x50 @ N18
	m4a_wait 0x92 @ W18
	m4a_note_key 0xD2, 0x4F @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x4E @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_goto 0x088822B6
	m4a_fine
	.globl SongTrack_MUS_LINK_CONTEST_P1_02
SongTrack_MUS_LINK_CONTEST_P1_02: @ 0x08882403
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x38
	m4a_lfos 0x2C
	m4a_bendr 0x0C
	m4a_pan 0x40
	m4a_vol 0x4F
	m4a_note_key_vel 0xD5, 0x4D, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4F, 0x4C @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4D, 0x60 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4F, 0x4C @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4D, 0x60 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4F, 0x4C @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4D, 0x60 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4F, 0x48 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x4D, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x48 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x41 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x41 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x45 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x48 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x45 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x48 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xE7, 0x4D @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xD2, 0x4B, 0x60 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x4A @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x48 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x46 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x45 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x43 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x41 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x3F, 0x5C @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x3E, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_note 0xE1 @ N18
	m4a_wait 0x98 @ W24
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3F @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xE1, 0x41 @ N18
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x46 @ N18 (running status)
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD5, 0x48 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x47 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xEA, 0x48 @ N32
	m4a_wait 0x9C @ W36
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE1, 0x44 @ N18
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD5, 0x4B @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xF9, 0x4A @ N78
	m4a_wait 0xAC @ W84
	m4a_note_key 0xD3, 0x42 @ N04
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x46 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x49 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x4E @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x49 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x46 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x44 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x48 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x4B @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_note_key 0xE1, 0x50 @ N18
	m4a_wait 0x92 @ W18
	m4a_note_key_vel 0xD2, 0x4F, 0x40 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x4E @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x4D, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD2, 0x3F @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x3E @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key 0xD5, 0x3D @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3E @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3F @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xE1, 0x41 @ N18
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x46 @ N18 (running status)
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD2, 0x44 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x48 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD2, 0x47 @ N03
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x48 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xE1, 0x44 @ N18
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD5, 0x4B @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xF9, 0x4D @ N78
	m4a_wait 0xAA @ W78
	m4a_note_key 0xD2, 0x4B @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x4C @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key 0xEA, 0x4D @ N32
	m4a_wait 0x9C @ W36
	m4a_note 0xD1 @ N02
	m4a_wait 0x84 @ W04
	m4a_note 0xD1 @ N02
	m4a_wait 0x84 @ W04
	m4a_note 0xD1 @ N02
	m4a_wait 0x84 @ W04
	m4a_note 0xE7 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4B @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_voice 0x11
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xA0 @ W48
	m4a_running_cmd_u8 0x18 @ VOICE (running status)
	m4a_wait 0xA0 @ W48
	m4a_vol 0x3F
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD2, 0x4A @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4A, 0x58 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x4B, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x92 @ W18
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x9A @ W30
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4A, 0x5C @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x4B, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x92 @ W18
	m4a_running_note_key 0x4D @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4B @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x46 @ N06 (running status)
	m4a_wait 0x92 @ W18
	m4a_running_note_key 0x48 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x92 @ W18
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4A, 0x60 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x4B, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x9A @ W30
	m4a_running_note_key 0x4B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x46 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x48 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x4B @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x4E @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xE1, 0x50 @ N18
	m4a_wait 0x92 @ W18
	m4a_note_key 0xD2, 0x4F @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x4E @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_goto 0x08882405
	m4a_fine
	.globl SongTrack_MUS_LINK_CONTEST_P1_03
SongTrack_MUS_LINK_CONTEST_P1_03: @ 0x0888254E
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x3C
	m4a_lfos 0x2C
	m4a_bendr 0x0C
	m4a_pan 0x40
	m4a_vol 0x29
	m4a_bend 0x41
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_vol 0x3F
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_voice 0x49
	m4a_vol 0x38
	m4a_note_key_vel 0xD3, 0x4A, 0x70 @ N04
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x4B @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x4C @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_note_key 0xED, 0x4D @ N42
	m4a_wait 0xA0 @ W48
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x4F @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x4D @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_note_key 0xEB, 0x48 @ N36
	m4a_wait 0x9C @ W36
	m4a_note_key 0xD5, 0x45 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x48 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x51 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4F @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x4E @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xEB, 0x4D @ N36
	m4a_wait 0x9C @ W36
	m4a_note_key 0xD5, 0x4A @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x4D @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x4B @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x4A @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x48 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x47 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x48 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x49 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x4A @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x48 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x47 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x4D @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_tie_key 0x4F @ TIE
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA0 @ W48
	m4a_eot
	m4a_note_key 0xD5, 0x4D @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x4B @ N03
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4A @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x4B @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4D @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4F @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x52 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x51 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4F @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4D @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4D @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4F @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x51 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x50 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x51 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x52 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x54 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_vol 0x2D
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD2, 0x4A @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4A, 0x58 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x4B, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x92 @ W18
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x9A @ W30
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4A, 0x5C @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x4B, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x92 @ W18
	m4a_running_note_key 0x4D @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4B @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x46 @ N06 (running status)
	m4a_wait 0x92 @ W18
	m4a_running_note_key 0x48 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x92 @ W18
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4A, 0x60 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x4B, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x9A @ W30
	m4a_running_note_key 0x4B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x46 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x48 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x4B @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x4E @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xE1, 0x50 @ N18
	m4a_wait 0x98 @ W24
	m4a_goto 0x08882550
	m4a_fine
	.globl SongTrack_MUS_LINK_CONTEST_P1_04
SongTrack_MUS_LINK_CONTEST_P1_04: @ 0x08882653
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x50
	m4a_lfos 0x2C
	m4a_xcmd_u8 0x08, 0x12 @ XIECV
	m4a_running_xcmd_u8 0x08, 0x10 @ XIECV (running status)
	m4a_bendr 0x0C
	m4a_vol 0x2D
	m4a_pan 0x40
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_note_key_vel 0xD5, 0x43, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x43, 0x60 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x3F, 0x40 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0xAA @ W78
	m4a_pend
	m4a_patt 0x0888266E
	m4a_note_key_vel 0xD5, 0x45, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x45, 0x60 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x41, 0x40 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0xAA @ W78
	m4a_pend
	m4a_note_key_vel 0xD5, 0x46, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x46, 0x60 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x41, 0x40 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0xAA @ W78
	m4a_pend
	m4a_patt 0x0888266E
	m4a_patt 0x0888266E
	m4a_patt 0x08882681
	m4a_patt 0x0888268F
	m4a_note_key_vel 0xD2, 0x4A, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x46 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x41 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3E @ N03 (running status)
	m4a_wait 0xAA @ W78
	m4a_running_note_key 0x46 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x43 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3F @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3A @ N03 (running status)
	m4a_wait 0xAA @ W78
	m4a_running_note_key 0x4A @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x46 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x41 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x3E @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x3A @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x35 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x32 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x2E @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x32 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x33 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x35 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x3A @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x3E @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x3F @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x41 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x46 @ N03 (running status)
	m4a_wait 0xA0 @ W48
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x43 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x3F @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x3A @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x37 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x33 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x2E @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x2B @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x2E @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x33 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x35 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x37 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x3A @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x3F @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x41 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x43 @ N03 (running status)
	m4a_wait 0xA0 @ W48
	m4a_wait 0x83 @ W03
	m4a_goto 0x08882655
	m4a_fine
	.globl SongTrack_MUS_LINK_CONTEST_P1_05
SongTrack_MUS_LINK_CONTEST_P1_05: @ 0x0888270B
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x51
	m4a_lfos 0x2C
	m4a_xcmd_u8 0x08, 0x12 @ XIECV
	m4a_running_xcmd_u8 0x08, 0x10 @ XIECV (running status)
	m4a_bendr 0x0C
	m4a_vol 0x2D
	m4a_pan 0x40
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_note_key_vel 0xD5, 0x4D, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x4D, 0x60 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x46, 0x40 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0xAA @ W78
	m4a_pend
	m4a_patt 0x08882726
	m4a_note_key_vel 0xD5, 0x4D, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x4D, 0x60 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x48, 0x40 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0xAA @ W78
	m4a_pend
	m4a_patt 0x08882726
	m4a_patt 0x08882726
	m4a_patt 0x08882726
	m4a_patt 0x08882739
	m4a_patt 0x08882726
	m4a_note_key_vel 0xD2, 0x52, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4D @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x46 @ N03 (running status)
	m4a_wait 0xAA @ W78
	m4a_running_note_key 0x4F @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4B @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x46 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x43 @ N03 (running status)
	m4a_wait 0xAA @ W78
	m4a_running_note_key 0x52 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x4D @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x4A @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x46 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x41 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x3E @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x3A @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x35 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x3A @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x3E @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x41 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x46 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x4A @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x4B @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x4D @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x52 @ N03 (running status)
	m4a_wait 0xA0 @ W48
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x4F @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x4B @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x46 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x43 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x3F @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x3A @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x37 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x33 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x37 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x3A @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x3F @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x41 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x43 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x46 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x4B @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x4D @ N03 (running status)
	m4a_wait 0xA0 @ W48
	m4a_wait 0x83 @ W03
	m4a_goto 0x0888270D
	m4a_fine
	.globl SongTrack_MUS_LINK_CONTEST_P1_06
SongTrack_MUS_LINK_CONTEST_P1_06: @ 0x088827BA
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x00
	m4a_pan 0x40
	m4a_vol 0x29
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_note_key_vel 0xEF, 0x39, 0x5C @ N48
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x28, 0x24 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x40 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x58 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x34 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x60 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x34 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_note_key 0xE7, 0x39 @ N24
	m4a_wait 0xA0 @ W48
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x98 @ W24
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_note_key 0xEF, 0x39 @ N48
	m4a_wait 0xA0 @ W48
	m4a_pend
	m4a_note_key 0xD5, 0x28 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x28, 0x5C @ N06 (running status)
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xD2, 0x28, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_note_key_vel 0xE7, 0x39, 0x4C @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xD5, 0x24, 0x70 @ N06
	m4a_note_key 0xEF, 0x39 @ N48
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x28 @ N06
	m4a_wait 0x98 @ W24
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x28, 0x24 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x28, 0x24 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x28, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x28, 0x24 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x28, 0x68 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x28, 0x24 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x28, 0x60 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x28, 0x24 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x28, 0x68 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x28, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x28, 0x24 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x28, 0x60 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x28, 0x24 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x28, 0x60 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x28, 0x34 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_patt 0x08882823
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x9C @ W36
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_note_key_vel 0xE7, 0x39, 0x4C @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xD5, 0x24, 0x70 @ N06
	m4a_note_key 0xEF, 0x39 @ N48
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x24 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x28 @ N06 (running status)
	m4a_wait 0x98 @ W24
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD2, 0x28, 0x68 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x28, 0x40 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x28, 0x68 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x28, 0x40 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x28, 0x60 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x28, 0x40 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x28, 0x60 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x28, 0x40 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x28 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x24, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x28 @ N06
	m4a_wait 0x92 @ W18
	m4a_note_key_vel 0xD2, 0x24, 0x64 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x24, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x28 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x24 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x28 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x28 @ N06
	m4a_wait 0x92 @ W18
	m4a_note_key_vel 0xD2, 0x24, 0x64 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x24, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x28 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x24 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x28 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x28, 0x58 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_patt 0x08882925
	m4a_note_key_vel 0xD5, 0x24, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x28 @ N06
	m4a_wait 0x92 @ W18
	m4a_note_key_vel 0xD2, 0x24, 0x64 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x70 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x5C @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_pend
	m4a_patt 0x08882925
	m4a_note_key_vel 0xD5, 0x24, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x28 @ N06
	m4a_wait 0x92 @ W18
	m4a_note_key_vel 0xD2, 0x24, 0x64 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x24, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x28 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x24 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x28 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x68 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x5C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_patt 0x08882925
	m4a_patt 0x0888296A
	m4a_note_key_vel 0xD5, 0x24, 0x70 @ N06
	m4a_wait 0x92 @ W18
	m4a_running_note_key_vel 0x24, 0x58 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x26, 0x70 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x24, 0x5C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x4C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x26, 0x68 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x60 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pend
	m4a_patt 0x088829BC
	m4a_patt 0x088829BC
	m4a_note_key_vel 0xD5, 0x26, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x26, 0x50 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x26, 0x58 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x26 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x26, 0x54 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x26, 0x70 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x24, 0x5C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x4C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x26, 0x68 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x60 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_goto 0x088827BC
	m4a_fine
	.globl SongTrack_MUS_LINK_CONTEST_P1_07
SongTrack_MUS_LINK_CONTEST_P1_07: @ 0x08882A0E
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x53
	m4a_lfos 0x2C
	m4a_xcmd_u8 0x08, 0x12 @ XIECV
	m4a_running_xcmd_u8 0x08, 0x10 @ XIECV (running status)
	m4a_bendr 0x0C
	m4a_pan 0x40
	m4a_vol 0x4F
	m4a_bend 0x40
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_vol 0x26
	m4a_bend 0x41
	m4a_note_key_vel 0xD3, 0x4A, 0x70 @ N04
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x4B @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x4C @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_note_key 0xED, 0x4D @ N42
	m4a_wait 0xA0 @ W48
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x4F @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x4D @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_note_key 0xEB, 0x48 @ N36
	m4a_wait 0x9C @ W36
	m4a_note_key 0xD5, 0x45 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x48 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x51 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4F @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x4E @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xEB, 0x4D @ N36
	m4a_wait 0x9C @ W36
	m4a_note_key 0xD5, 0x4A @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x4D @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x4B @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x4A @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x48 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x47 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x48 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x49 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x4A @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x48 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x47 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x4D @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_tie_key 0x4F @ TIE
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA0 @ W48
	m4a_eot
	m4a_note_key 0xD5, 0x4D @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x4B @ N03
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4A @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x4B @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4D @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4F @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x52 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x51 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4F @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4D @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4D @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4F @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x51 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x50 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x51 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x52 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x54 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_vol 0x2D
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD2, 0x4A @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4A, 0x58 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x4B, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x92 @ W18
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x9A @ W30
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4A, 0x5C @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x4B, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x92 @ W18
	m4a_running_note_key 0x4D @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4B @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x46 @ N06 (running status)
	m4a_wait 0x92 @ W18
	m4a_running_note_key 0x48 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x92 @ W18
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4A, 0x60 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x4B, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x9A @ W30
	m4a_running_note_key 0x4B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x46 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x48 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x4B @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x4E @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xE1, 0x50 @ N18
	m4a_wait 0x98 @ W24
	m4a_goto 0x08882A10
	m4a_fine
	m4a_running_note_key_vel 0x00, 0x00 @ N18 (running status)
	.globl SongHeader_MUS_LINK_CONTEST_P1
SongHeader_MUS_LINK_CONTEST_P1: @ 0x08882B18
	@ M4A song header: song 393 (MUS_LINK_CONTEST_P1)
	m4a_song_header 7, 0, 0, 0xB2, VoiceGroup_JP_08606638
	.4byte SongTrack_MUS_LINK_CONTEST_P1_01
	.4byte SongTrack_MUS_LINK_CONTEST_P1_02
	.4byte SongTrack_MUS_LINK_CONTEST_P1_03
	.4byte SongTrack_MUS_LINK_CONTEST_P1_04
	.4byte SongTrack_MUS_LINK_CONTEST_P1_05
	.4byte SongTrack_MUS_LINK_CONTEST_P1_06
	.4byte SongTrack_MUS_LINK_CONTEST_P1_07

	@ Generated from audio/songs/MUS_LINK_CONTEST_P2/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_LINK_CONTEST_P2.inc"

	@ Generated from audio/songs/MUS_LINK_CONTEST_P3/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_LINK_CONTEST_P3.inc"

	@ Generated from audio/songs/MUS_LINK_CONTEST_P4/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_LINK_CONTEST_P4.inc"

	@ Generated from audio/songs/MUS_ENCOUNTER_RICH/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_ENCOUNTER_RICH.inc"

	@ Generated from audio/songs/MUS_VERDANTURF/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_VERDANTURF.inc"

	@ Generated from audio/songs/MUS_RUSTBORO/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RUSTBORO.inc"

	@ Generated from audio/songs/MUS_POKE_CENTER/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_POKE_CENTER.inc"

	@ Generated from audio/songs/MUS_ROUTE104/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_ROUTE104.inc"

	@ Generated from audio/songs/MUS_ROUTE119/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_ROUTE119.inc"

	@ Generated from audio/songs/MUS_CYCLING/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_CYCLING.inc"

	@ Generated from audio/songs/MUS_POKE_MART/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_POKE_MART.inc"

	@ Generated from audio/songs/MUS_LITTLEROOT/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_LITTLEROOT.inc"

	.globl SongTrack_MUS_MT_CHIMNEY_01
SongTrack_MUS_MT_CHIMNEY_01: @ 0x0888E4A0
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_tempo 0x3E
	m4a_voice 0x7F
	m4a_pan 0x00
	m4a_vol 0x1B
	m4a_note_key_vel 0xD2, 0x48, 0x70 @ N03
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x48, 0x60 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_voice 0x7D
	m4a_note_key_vel 0xD2, 0x4F, 0x70 @ N03
	m4a_wait 0x89 @ W09
	m4a_voice 0x7F
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD2, 0x48, 0x60 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_voice 0x7D
	m4a_note_key_vel 0xD2, 0x4F, 0x70 @ N03
	m4a_wait 0x89 @ W09
	m4a_voice 0x7F
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD2, 0x48, 0x60 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_voice 0x7F
	m4a_note_key_vel 0xD2, 0x48, 0x70 @ N03
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x48, 0x60 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD1, 0x48, 0x70 @ N02
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x48, 0x58 @ N02 (running status)
	m4a_wait 0x84 @ W04
	m4a_note 0xD1 @ N02
	m4a_wait 0x84 @ W04
	m4a_note_key_vel 0xD2, 0x48, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x48, 0x60 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x48, 0x70 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x48, 0x60 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_voice 0x7E
	m4a_vol 0x03
	m4a_pan 0x3F
	m4a_note_key_vel 0xEF, 0x4D, 0x78 @ N48
	m4a_wait 0x82 @ W02
	m4a_vol 0x04
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x06 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x07 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x07 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x08 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x0B @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x0C @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x0F @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x12 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x19 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x1C @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x2A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x36 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_voice 0x7F
	m4a_pan 0x00
	m4a_vol 0x1B
	m4a_note_key_vel 0xD2, 0x48, 0x70 @ N03
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x4C, 0x40 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x48, 0x70 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x4C, 0x40 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x48, 0x70 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_note 0xD2 @ N03
	m4a_wait 0x8C @ W12
	m4a_voice 0x7D
	m4a_pan 0x40
	m4a_note_key_vel 0xD5, 0x43, 0x7C @ N06
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_voice 0x7F
	m4a_pan 0x00
	m4a_note_key_vel 0xD2, 0x48, 0x70 @ N03
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x4C, 0x40 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x48, 0x70 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x4C, 0x40 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x48, 0x70 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x48, 0x60 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_voice 0x7D
	m4a_pan 0x40
	m4a_note_key_vel 0xD5, 0x43, 0x7C @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD2, 0x43, 0x40 @ N03
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_voice 0x7F
	m4a_pan 0x00
	m4a_note_key_vel 0xD2, 0x48, 0x70 @ N03
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x4C, 0x40 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x48, 0x70 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x4C, 0x40 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x48, 0x70 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_note 0xD2 @ N03
	m4a_wait 0x8C @ W12
	m4a_voice 0x7D
	m4a_pan 0x40
	m4a_note_key_vel 0xD5, 0x43, 0x7C @ N06
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_voice 0x7F
	m4a_pan 0x00
	m4a_note_key_vel 0xD2, 0x48, 0x70 @ N03
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x4C, 0x40 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x48, 0x70 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x4C, 0x40 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x48, 0x70 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_voice 0x7E
	m4a_vol 0x03
	m4a_pan 0x3F
	m4a_note_key_vel 0xEF, 0x4D, 0x78 @ N48
	m4a_wait 0x82 @ W02
	m4a_vol 0x04
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x06 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x07 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x07 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x08 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x0B @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x0C @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_voice 0x7D
	m4a_vol 0x0F
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x12 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x19 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x1C @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x2A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x36 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_pend
	m4a_patt 0x0888E51D
	m4a_patt 0x0888E53E
	m4a_voice 0x7F
	m4a_pan 0x00
	m4a_note_key_vel 0xD2, 0x48, 0x70 @ N03
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x4C, 0x40 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x48, 0x70 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x4C, 0x40 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x48, 0x70 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_pan 0x3F
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x48, 0x60 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x43, 0x7C @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x43, 0x70 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x48 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x48, 0x60 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_voice 0x7F
	m4a_pan 0x00
	m4a_note_key_vel 0xD2, 0x48, 0x70 @ N03
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x4C, 0x40 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x48, 0x70 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x4C, 0x40 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x48, 0x70 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_voice 0x7E
	m4a_vol 0x03
	m4a_note_key_vel 0xEF, 0x4D, 0x78 @ N48
	m4a_wait 0x82 @ W02
	m4a_vol 0x04
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x06 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x07 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x07 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x08 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x0B @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x0C @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_pan 0x40
	m4a_vol 0x0F
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x12 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x19 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x1C @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x2A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x36 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_patt 0x0888E51D
	m4a_voice 0x7F
	m4a_pan 0x00
	m4a_note_key_vel 0xD2, 0x48, 0x70 @ N03
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x4C, 0x40 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x48, 0x70 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x4C, 0x40 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x48, 0x70 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x48, 0x60 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_voice 0x7D
	m4a_pan 0x40
	m4a_note_key_vel 0xD5, 0x43, 0x7C @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD2, 0x43, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x43, 0x70 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_pend
	m4a_patt 0x0888E564
	m4a_voice 0x7F
	m4a_pan 0x00
	m4a_note_key_vel 0xD2, 0x48, 0x70 @ N03
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x4C, 0x40 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x48, 0x70 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x4C, 0x40 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x48, 0x70 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_voice 0x7E
	m4a_vol 0x03
	m4a_pan 0x3F
	m4a_note_key_vel 0xEF, 0x4D, 0x78 @ N48
	m4a_wait 0x82 @ W02
	m4a_vol 0x04
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x06 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x07 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x07 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x08 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x0B @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x0C @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x0F @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x12 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x19 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x1C @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x2A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x36 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_pend
	m4a_voice 0x7F
	m4a_pan 0x00
	m4a_vol 0x18
	m4a_pan 0x00
	m4a_note_key_vel 0xD2, 0x48, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_vol 0x1B
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x4C, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x48, 0x70 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x4C, 0x40 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x48, 0x70 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_note 0xD2 @ N03
	m4a_wait 0x8C @ W12
	m4a_voice 0x7D
	m4a_pan 0x40
	m4a_note_key_vel 0xD2, 0x43, 0x7C @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x43, 0x70 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4D @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_patt 0x0888E53E
	m4a_patt 0x0888E564
	m4a_voice 0x7F
	m4a_pan 0x00
	m4a_note_key_vel 0xD2, 0x48, 0x70 @ N03
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x4C, 0x40 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x48, 0x70 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x4C, 0x40 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x48, 0x70 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD1 @ N02
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x48, 0x58 @ N02 (running status)
	m4a_wait 0x84 @ W04
	m4a_note 0xD1 @ N02
	m4a_wait 0x84 @ W04
	m4a_note_key_vel 0xD2, 0x48, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x48, 0x60 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x40
	m4a_note_key_vel 0xD2, 0x43, 0x7C @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x43, 0x70 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x48 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x48, 0x60 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_pend
	m4a_voice 0x7F
	m4a_pan 0x00
	m4a_vol 0x1D
	m4a_note_key_vel 0xD2, 0x4C, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4C, 0x3C @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4C, 0x40 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x40
	m4a_note_key_vel 0xD2, 0x4C, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4C, 0x3C @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4C, 0x40 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x7F
	m4a_note_key_vel 0xD2, 0x4C, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4C, 0x3C @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4C, 0x40 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x40
	m4a_note_key_vel 0xD2, 0x4C, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4C, 0x6C @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4C, 0x3C @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4C, 0x40 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x02
	m4a_note_key_vel 0xD2, 0x4C, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4C, 0x3C @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4C, 0x40 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x40
	m4a_note_key_vel 0xD2, 0x4C, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4C, 0x3C @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4C, 0x40 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x7F
	m4a_note_key_vel 0xD1, 0x4C, 0x70 @ N02
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x4C, 0x44 @ N02 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x4C, 0x5C @ N02 (running status)
	m4a_wait 0x84 @ W04
	m4a_note_key_vel 0xD2, 0x4C, 0x4C @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4C, 0x40 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x40
	m4a_note_key_vel 0xD2, 0x4C, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4C, 0x6C @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4C, 0x3C @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4C, 0x40 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_pend
	m4a_patt 0x0888E747
	m4a_pan 0x02
	m4a_note_key_vel 0xD2, 0x4C, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4C, 0x3C @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4C, 0x40 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x40
	m4a_note_key_vel 0xD2, 0x4C, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4C, 0x3C @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4C, 0x40 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x7F
	m4a_note_key_vel 0xD2, 0x4C, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4C, 0x3C @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4C, 0x40 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x40
	m4a_note_key_vel 0xD2, 0x4C, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4C, 0x6C @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4C, 0x3C @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4C, 0x40 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_pend
	m4a_patt 0x0888E78B
	m4a_pan 0x02
	m4a_note_key_vel 0xD2, 0x4C, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4C, 0x3C @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4C, 0x40 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x40
	m4a_note_key_vel 0xD2, 0x4C, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4C, 0x3C @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4C, 0x40 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD1, 0x4C, 0x70 @ N02
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x4C, 0x60 @ N02 (running status)
	m4a_wait 0x84 @ W04
	m4a_note 0xD1 @ N02
	m4a_wait 0x84 @ W04
	m4a_note_key_vel 0xD2, 0x4C, 0x74 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4C, 0x40 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4C, 0x70 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4C, 0x40 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4C, 0x3C @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4C, 0x40 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x02
	m4a_vol 0x27
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x48, 0x70 @ N03
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x48, 0x58 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x48, 0x70 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x43, 0x4C @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x48, 0x70 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4C, 0x5C @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_voice 0x7F
	m4a_pan 0x00
	m4a_vol 0x1B
	m4a_note_key_vel 0xD2, 0x48, 0x70 @ N03
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x4C, 0x40 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x48, 0x70 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x4C, 0x40 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x48, 0x70 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_note 0xD2 @ N03
	m4a_wait 0x8C @ W12
	m4a_voice 0x7D
	m4a_pan 0x40
	m4a_note_key_vel 0xD5, 0x43, 0x7C @ N06
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_patt 0x0888E53E
	m4a_patt 0x0888E564
	m4a_patt 0x0888E583
	m4a_patt 0x0888E81A
	m4a_patt 0x0888E53E
	m4a_voice 0x7F
	m4a_pan 0x00
	m4a_note_key_vel 0xD2, 0x48, 0x70 @ N03
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x4C, 0x40 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x48, 0x70 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x4C, 0x40 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x48, 0x70 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_pan 0x3F
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD2, 0x4A @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4A, 0x60 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x45, 0x7C @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x45, 0x70 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4A, 0x60 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x00
	m4a_note_key_vel 0xD2, 0x48, 0x70 @ N03
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x4C, 0x40 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x48, 0x70 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x4C, 0x40 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x48, 0x70 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_voice 0x7E
	m4a_vol 0x03
	m4a_note_key_vel 0xEF, 0x4D, 0x78 @ N48
	m4a_wait 0x82 @ W02
	m4a_vol 0x04
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x06 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x07 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x07 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x08 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x0B @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x0C @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_pan 0x40
	m4a_vol 0x0F
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x12 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x19 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x1C @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x2A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x36 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_patt 0x0888E51D
	m4a_patt 0x0888E638
	m4a_patt 0x0888E564
	m4a_patt 0x0888E666
	m4a_voice 0x7F
	m4a_pan 0x00
	m4a_vol 0x1B
	m4a_note_key_vel 0xD2, 0x48, 0x70 @ N03
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x4C, 0x40 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x48, 0x70 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x4C, 0x40 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x48, 0x70 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_note 0xD2 @ N03
	m4a_wait 0x8C @ W12
	m4a_voice 0x7D
	m4a_pan 0x40
	m4a_note_key_vel 0xD2, 0x43, 0x7C @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x43, 0x70 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4D @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_patt 0x0888E53E
	m4a_patt 0x0888E564
	m4a_patt 0x0888E6D9
	m4a_wait 0x98 @ W24
	m4a_voice 0x7E
	m4a_vol 0x03
	m4a_pan 0x3F
	m4a_note_key_vel 0xEF, 0x4D, 0x78 @ N48
	m4a_wait 0x82 @ W02
	m4a_vol 0x04
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x06 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x07 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x07 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x08 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x0B @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x0C @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_pan 0x40
	m4a_vol 0x0F
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x12 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x19 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x1C @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x2A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x36 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1B @ VOL (running status)
	m4a_note_key_vel 0xD2, 0x48, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x48, 0x40 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x48, 0x70 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x48, 0x40 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_wait 0x98 @ W24
	m4a_voice 0x7E
	m4a_vol 0x03
	m4a_pan 0x3F
	m4a_note_key_vel 0xEF, 0x4D, 0x78 @ N48
	m4a_wait 0x82 @ W02
	m4a_vol 0x04
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x06 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x07 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x07 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x08 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x0B @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x0C @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_pan 0x40
	m4a_vol 0x0F
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x12 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x19 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x1C @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x2A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x36 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1B @ VOL (running status)
	m4a_note_key_vel 0xD2, 0x48, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x48, 0x40 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x48, 0x70 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x48, 0x40 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_vol 0x09
	m4a_note_key_vel 0xE7, 0x4D, 0x70 @ N24
	m4a_wait 0x82 @ W02
	m4a_vol 0x0B
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x0F @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x13 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x1B @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x27 @ VOL (running status)
	m4a_wait 0x9A @ W30
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x09 @ VOL (running status)
	m4a_note 0xE7 @ N24
	m4a_wait 0x82 @ W02
	m4a_vol 0x09
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x0D @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x0F @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x13 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x1D @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x28 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x2E @ VOL (running status)
	m4a_wait 0x98 @ W24
	m4a_wait 0x83 @ W03
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_goto 0x0888E51D
	m4a_fine
	.globl SongTrack_MUS_MT_CHIMNEY_02
SongTrack_MUS_MT_CHIMNEY_02: @ 0x0888E9A8
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x2F
	m4a_lfos 0x2C
	m4a_vol 0x46
	m4a_bendr 0x0C
	m4a_pan 0x53
	m4a_bend 0x40
	m4a_note_key_vel 0xDB, 0x33, 0x6C @ N12
	m4a_wait 0xA0 @ W48
	m4a_pan 0x27
	m4a_note_key_vel 0xDF, 0x2B, 0x78 @ N16
	m4a_wait 0x9C @ W36
	m4a_note_key_vel 0xD2, 0x2E, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_pan 0x53
	m4a_note_key 0xDB, 0x33 @ N12
	m4a_wait 0x98 @ W24
	m4a_pan 0x2A
	m4a_note_key 0xDB, 0x2E @ N12
	m4a_wait 0x98 @ W24
	m4a_note_key 0xEB, 0x27 @ N36
	m4a_wait 0x9C @ W36
	m4a_pan 0x4E
	m4a_note_key 0xD2, 0x3B @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_pan 0x50
	m4a_note_key_vel 0xDB, 0x33, 0x70 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x2C @ N06
	m4a_wait 0xAC @ W84
	m4a_note_key_vel 0xD2, 0x3B, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x2C @ N06
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD2, 0x3B @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x33 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x2C @ N06
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD2, 0x3B @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_pend
	m4a_note_key_vel 0xDB, 0x33, 0x70 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x2C @ N06
	m4a_wait 0xA8 @ W72
	m4a_note_key 0xD2, 0x3B @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_pend
	m4a_note_key_vel 0xD2, 0x33, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x2C @ N06
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD2, 0x3B @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x2C @ N06
	m4a_wait 0x9C @ W36
	m4a_pend
	m4a_note_key_vel 0xDB, 0x33, 0x70 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x27 @ N06
	m4a_wait 0xA8 @ W72
	m4a_note_key 0xD2, 0x3A @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_pend
	m4a_note_key_vel 0xDB, 0x33, 0x70 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x27 @ N06
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD2, 0x3A @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x33 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x27 @ N06
	m4a_wait 0x9C @ W36
	m4a_pend
	m4a_wait 0xB0 @ W96
	m4a_voice 0x38
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x3F, 0x70 @ N03
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3D @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3F @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x40 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x3D @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3A @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x37 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3F @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x43 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x41, 0x48 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x3F, 0x44 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x3E @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x3C, 0x3C @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x3A @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_pend
	m4a_voice 0x2F
	m4a_note_key_vel 0xDB, 0x33, 0x70 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD4, 0x2C @ N05
	m4a_wait 0xAC @ W84
	m4a_pend
	m4a_patt 0x0888E9E3
	m4a_patt 0x0888E9FD
	m4a_note_key_vel 0xD2, 0x33, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x2C @ N06
	m4a_wait 0xAC @ W84
	m4a_pend
	m4a_note_key_vel 0xDB, 0x33, 0x70 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD4, 0x27 @ N05
	m4a_wait 0xA8 @ W72
	m4a_note_key 0xD2, 0x3A @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_pend
	m4a_patt 0x0888EA2D
	m4a_voice 0x38
	m4a_wait 0xB0 @ W96
	m4a_wait 0xA0 @ W48
	m4a_voice 0x3C
	m4a_note_key_vel 0xEF, 0x43, 0x70 @ N48
	m4a_wait 0x9B @ W32
	m4a_wait 0x81 @ W01
	m4a_voice 0x2F
	m4a_wait 0x8F @ W15
	m4a_pend
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xA0 @ W48
	m4a_note_key 0xDB, 0x33 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x2C @ N06
	m4a_wait 0xAC @ W84
	m4a_patt 0x0888E9E3
	m4a_patt 0x0888E9FD
	m4a_patt 0x0888EA0A
	m4a_patt 0x0888EA20
	m4a_patt 0x0888EA2D
	m4a_wait 0xB0 @ W96
	m4a_patt 0x0888EA41
	m4a_patt 0x0888EA6E
	m4a_patt 0x0888E9E3
	m4a_patt 0x0888E9FD
	m4a_patt 0x0888EA82
	m4a_patt 0x0888EA8C
	m4a_patt 0x0888EA2D
	m4a_voice 0x38
	m4a_wait 0xB0 @ W96
	m4a_patt 0x0888EAA1
	m4a_note_key_vel 0xDB, 0x38, 0x70 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2C @ N12 (running status)
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD2, 0x38 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2C @ N12 (running status)
	m4a_wait 0x9C @ W36
	m4a_pend
	m4a_patt 0x0888EAFF
	m4a_note_key_vel 0xDB, 0x38, 0x70 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2C @ N12 (running status)
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD2, 0x38 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2C @ N12 (running status)
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD2, 0x38 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2C @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x38 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2C @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x38 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2C @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x38 @ N12 (running status)
	m4a_wait 0x98 @ W24
	m4a_pan 0x58
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_pan 0x2E
	m4a_note_key_vel 0xDB, 0x2C, 0x7F @ N12
	m4a_wait 0xA4 @ W60
	m4a_pan 0x57
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD2, 0x3F, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x38 @ N06
	m4a_wait 0x8C @ W12
	m4a_pan 0x2D
	m4a_note_key_vel 0xDB, 0x2C, 0x7F @ N12
	m4a_wait 0xA4 @ W60
	m4a_pan 0x57
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD2, 0x38, 0x60 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x3F, 0x70 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_pan 0x2D
	m4a_note_key_vel 0xDB, 0x2C, 0x7F @ N12
	m4a_wait 0xA4 @ W60
	m4a_pan 0x57
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD2, 0x3F, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x38 @ N06
	m4a_wait 0x8C @ W12
	m4a_pan 0x2D
	m4a_note_key_vel 0xDB, 0x2C, 0x7F @ N12
	m4a_wait 0xAC @ W84
	m4a_goto 0x0888E9DA
	m4a_fine
	.globl SongTrack_MUS_MT_CHIMNEY_03
SongTrack_MUS_MT_CHIMNEY_03: @ 0x0888EB82
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x38
	m4a_lfos 0x2C
	m4a_vol 0x20
	m4a_pan 0x50
	m4a_bend 0x40
	m4a_note_key_vel 0xE7, 0x2B, 0x70 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_pan 0x30
	m4a_mod 0x00
	m4a_note_key 0xE7, 0x33 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_vol 0x29
	m4a_pan 0x6F
	m4a_mod 0x00
	m4a_note_key 0xE7, 0x2E @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_pan 0x12
	m4a_mod 0x00
	m4a_note_key 0xE7, 0x37 @ N24
	m4a_wait 0x83 @ W03
	m4a_mod 0x00
	m4a_wait 0x89 @ W09
	m4a_running_cmd_u8 0x06 @ MOD (running status)
	m4a_wait 0x8C @ W12
	m4a_vol 0x3A
	m4a_pan 0x49
	m4a_mod 0x00
	m4a_note_key 0xFF, 0x3A @ N96
	m4a_wait 0x8C @ W12
	m4a_vol 0x24
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x15 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x0E @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x0C @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x0C @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x0E @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x12 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x14 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x17 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x18 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_mod 0x05
	m4a_wait 0x82 @ W02
	m4a_vol 0x1D
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1F @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x26 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x29 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x2A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x2E @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_mod 0x07
	m4a_vol 0x31
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x37 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x39 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x3C @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x3E @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x40 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x44 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x48 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_voice 0x38
	m4a_vol 0x41
	m4a_mod 0x01
	m4a_pan 0x40
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x41, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x40 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key 0xD5, 0x3F @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x3F, 0x20 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x44, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x44, 0x20 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x43, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x43, 0x20 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x45, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x45, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x46, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x46, 0x20 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x46, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x46, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xDB, 0x44, 0x70 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x41 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_pan 0x10
	m4a_vol 0x4A
	m4a_note_key_vel 0xD2, 0x47, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x47, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x47, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x47, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x46, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x46, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x47, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD8, 0x47, 0x20 @ N09
	m4a_wait 0x8F @ W15
	m4a_note_key_vel 0xD2, 0x4B, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x4B, 0x20 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x4B, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x4B, 0x20 @ N06
	m4a_wait 0x89 @ W09
	m4a_running_note_key_vel 0x4A, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4A, 0x20 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x47, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x4A @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x4A, 0x20 @ N06
	m4a_wait 0x83 @ W03
	m4a_pend
	m4a_vol 0x37
	m4a_pan 0x2E
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x30 @ PAN (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x40, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key 0xD5, 0x3F @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x3F, 0x20 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_voice 0x38
	m4a_note_key_vel 0xD2, 0x44, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x44, 0x20 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x43, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x43, 0x20 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xE7, 0x46, 0x70 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x44 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x41 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_vol 0x42
	m4a_pan 0x28
	m4a_note_key 0xD5, 0x42 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x44 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x44, 0x20 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x44, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x44, 0x20 @ N06
	m4a_wait 0x8F @ W15
	m4a_note_key_vel 0xD2, 0x4B, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4B, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4B, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4B, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x4A, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x50 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x50, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x50, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x50, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x4F, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x50 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x53 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x53, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x53, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x57, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x56 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x54, 0x40 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x53 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x51 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x4F @ N03 (running status)
	m4a_wait 0xA2 @ W54
	m4a_note_key_vel 0xD5, 0x4A, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD8, 0x4B, 0x20 @ N09
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x43, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x43, 0x20 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x3F, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x3F, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x43, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x41 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x43 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x46 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x46, 0x20 @ N06 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key_vel 0x37, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x35 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x37 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3A @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pend
	m4a_note_key 0xFF, 0x3F @ N96
	m4a_wait 0x83 @ W03
	m4a_vol 0x42
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x3A @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x2B @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x24 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x1B @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x18 @ VOL (running status)
	m4a_wait 0x86 @ W06
	m4a_running_cmd_u8 0x13 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x14 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x17 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x1D @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x20 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x21 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x24 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x24 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x27 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x28 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x2A @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x2C @ VOL (running status)
	m4a_wait 0x86 @ W06
	m4a_running_cmd_u8 0x2F @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x31 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_mod 0x07
	m4a_vol 0x36
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x39 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x3C @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x3F @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x42 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x44 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x49 @ VOL (running status)
	m4a_wait 0x86 @ W06
	m4a_voice 0x38
	m4a_vol 0x41
	m4a_mod 0x01
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x4B @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x4B, 0x20 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x49, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x49, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4B, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x4C @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x49 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x49, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x46, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x46, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x43, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x43, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x46, 0x70 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x4B @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x4A, 0x48 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x48, 0x44 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x46 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x45, 0x3C @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x43 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_voice 0x38
	m4a_vol 0x41
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x46, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x45 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x44 @ N03
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x43 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x45 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x46 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x44 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x41 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_pan 0x10
	m4a_vol 0x4A
	m4a_note_key_vel 0xD2, 0x47, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x47, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x47, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x47, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x46, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x46, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x47, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x47, 0x20 @ N06
	m4a_wait 0x8F @ W15
	m4a_note_key_vel 0xD2, 0x4B, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x4A @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4A, 0x20 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x47, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x4A @ N03
	m4a_wait 0x86 @ W06
	m4a_pend
	m4a_pan 0x20
	m4a_vol 0x37
	m4a_note_key 0xD2, 0x3F @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x3F, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x3F, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x3F, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x46, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x45 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x44 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x44, 0x20 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x43, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x43, 0x20 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xE7, 0x46, 0x70 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x44 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x41 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_vol 0x42
	m4a_note_key 0xD5, 0x42 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x44 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x44, 0x20 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x44, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x44, 0x20 @ N06
	m4a_wait 0x8F @ W15
	m4a_note_key_vel 0xD2, 0x4B, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4B, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4B, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4B, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x4A, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x50 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x50, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x50, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x50, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x4F, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x50 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x53 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x53, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x53, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x57, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x56 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x54, 0x40 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x53 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x51 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x4F @ N03 (running status)
	m4a_wait 0xA2 @ W54
	m4a_note_key_vel 0xD5, 0x4A, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4B, 0x20 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_patt 0x0888ED10
	m4a_note_key_vel 0xFF, 0x3F, 0x70 @ N96
	m4a_wait 0xA0 @ W48
	m4a_vol 0x42
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x3E @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x3D @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x37 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x34 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x30 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x29 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x26 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_mod 0x07
	m4a_vol 0x22
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x1C @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x18 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x13 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x0C @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x07 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x03 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_pend
	m4a_voice 0x3C
	m4a_mod 0x01
	m4a_vol 0x44
	m4a_note_key 0xFF, 0x33 @ N96
	m4a_wait 0xA8 @ W72
	m4a_mod 0x07
	m4a_wait 0x98 @ W24
	m4a_voice 0x38
	m4a_mod 0x01
	m4a_pan 0x50
	m4a_vol 0x44
	m4a_note_key 0xD5, 0x4E @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x4D, 0x4C @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x4C @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x4B @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x49 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x47 @ N03 (running status)
	m4a_wait 0xAA @ W78
	m4a_wait 0xA0 @ W48
	m4a_running_note_key_vel 0x44, 0x70 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x49 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x49, 0x20 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x41, 0x68 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x41, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x4B, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x49, 0x4C @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x48 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x46 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x44 @ N03 (running status)
	m4a_wait 0x89 @ W09
	m4a_running_note_key_vel 0x49, 0x70 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x49, 0x20 @ N06
	m4a_wait 0xA0 @ W48
	m4a_wait 0x83 @ W03
	m4a_wait 0xA0 @ W48
	m4a_note_key_vel 0xD2, 0x44, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x48 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x48, 0x20 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x44, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x44, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x4B, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x49, 0x4C @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x48 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x46 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x44 @ N03 (running status)
	m4a_wait 0x89 @ W09
	m4a_wait 0xB0 @ W96
	m4a_vol 0x44
	m4a_wait 0xA0 @ W48
	m4a_note_key_vel 0xD2, 0x46, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x9A @ W30
	m4a_pan 0x20
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x41 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x41, 0x20 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x3E, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x3E, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x41, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x41, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x3E, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x3E, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x41, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x41, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x44, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x44, 0x20 @ N06
	m4a_wait 0x83 @ W03
	m4a_mod 0x01
	m4a_pan 0x19
	m4a_vol 0x39
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x41, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x40 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key 0xD5, 0x3F @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x3F, 0x20 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x44, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x44, 0x20 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x43, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x43, 0x20 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x45, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x45, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x46, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x46, 0x20 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x46, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x46, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xDB, 0x44, 0x70 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x41 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_patt 0x0888EC41
	m4a_pan 0x20
	m4a_vol 0x36
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x40, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key 0xD5, 0x3F @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x3F, 0x20 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_voice 0x38
	m4a_note_key_vel 0xD2, 0x44, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x44, 0x20 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x43, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x43, 0x20 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xE7, 0x46, 0x70 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x44 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x41 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_vol 0x43
	m4a_note_key 0xD5, 0x42 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x44 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x44, 0x20 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x44, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x44, 0x20 @ N06
	m4a_wait 0x8F @ W15
	m4a_note_key_vel 0xD2, 0x4B, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4B, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4B, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4B, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x4A, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x50 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x50, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x50, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x50, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x4F, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x50 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x53 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x53, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x53, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_patt 0x0888ECF5
	m4a_patt 0x0888ED10
	m4a_note_key_vel 0xFF, 0x3F, 0x70 @ N96
	m4a_wait 0x83 @ W03
	m4a_vol 0x42
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x3A @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x2B @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x24 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x1B @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x18 @ VOL (running status)
	m4a_wait 0x86 @ W06
	m4a_running_cmd_u8 0x13 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x14 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x17 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x19 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x86 @ W06
	m4a_running_cmd_u8 0x1B @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x1D @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x1E @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x26 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x29 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x2A @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x2E @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_mod 0x07
	m4a_vol 0x2E
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x31 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x34 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x3A @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x3F @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x45 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x4B @ VOL (running status)
	m4a_wait 0x86 @ W06
	m4a_voice 0x38
	m4a_vol 0x41
	m4a_mod 0x01
	m4a_vol 0x41
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x4B @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x4B, 0x20 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x49, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x49, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4B, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x4C @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x49 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x49, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x46, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x46, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x43, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x43, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x46, 0x70 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x4B @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x4A, 0x48 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x48, 0x44 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x46 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x45, 0x3C @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x43 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_voice 0x38
	m4a_vol 0x36
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x46, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x45 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x44 @ N03
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x43 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x45 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x46 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x44 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x41 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_patt 0x0888EDD6
	m4a_pan 0x20
	m4a_vol 0x36
	m4a_note_key_vel 0xD2, 0x3F, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x3F, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x3F, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x3F, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x46, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x45 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x44 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x44, 0x20 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x43, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x43, 0x20 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xE7, 0x46, 0x70 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x44 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x41 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_vol 0x42
	m4a_note_key 0xD5, 0x42 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x44 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x44, 0x20 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x44, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x44, 0x20 @ N06
	m4a_wait 0x8F @ W15
	m4a_note_key_vel 0xD2, 0x4B, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4B, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4B, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4B, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x4A, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x50 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x50, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x50, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x50, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x4F, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x50 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x53 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x53, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x53, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_patt 0x0888EE7C
	m4a_patt 0x0888ED10
	m4a_patt 0x0888EE9B
	m4a_voice 0x3C
	m4a_mod 0x01
	m4a_vol 0x47
	m4a_note_key_vel 0xFF, 0x33, 0x70 @ N96
	m4a_wait 0xA8 @ W72
	m4a_mod 0x07
	m4a_wait 0x98 @ W24
	m4a_running_cmd_u8 0x01 @ MOD (running status)
	m4a_note_key 0xD2, 0x3F @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x46 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x45 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x44 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x43 @ N06
	m4a_wait 0x8C @ W12
	m4a_voice 0x3C
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x44 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xE7, 0x43 @ N24
	m4a_wait 0x8F @ W15
	m4a_mod 0x06
	m4a_wait 0x89 @ W09
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xD2, 0x3F @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x46 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x45 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x44 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x43 @ N06
	m4a_wait 0x8C @ W12
	m4a_voice 0x38
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x44 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xE7, 0x47 @ N24
	m4a_wait 0x8F @ W15
	m4a_mod 0x06
	m4a_wait 0x89 @ W09
	m4a_voice 0x3C
	m4a_mod 0x00
	m4a_note_key 0xD2, 0x3F @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x46 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x45 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x44 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x43 @ N06
	m4a_wait 0x8C @ W12
	m4a_voice 0x38
	m4a_note_key 0xD2, 0x3F @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x46 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x45 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x44 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x43 @ N06
	m4a_wait 0x8C @ W12
	m4a_voice 0x3C
	m4a_note_key 0xD2, 0x3F @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x46 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x45 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x3F @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x46 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x45 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_voice 0x38
	m4a_note_key 0xD2, 0x3F @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x46 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x45 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x3F @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD1 @ N02
	m4a_wait 0x84 @ W04
	m4a_note 0xD1 @ N02
	m4a_wait 0x84 @ W04
	m4a_note 0xD1 @ N02
	m4a_wait 0x84 @ W04
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_goto 0x0888EC01
	m4a_fine
	.globl SongTrack_MUS_MT_CHIMNEY_04
SongTrack_MUS_MT_CHIMNEY_04: @ 0x0888F1FA
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x3C
	m4a_lfos 0x2C
	m4a_mod 0x01
	m4a_pan 0x10
	m4a_vol 0x37
	m4a_bend 0x40
	m4a_note_key_vel 0xE7, 0x33, 0x70 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x03
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_pan 0x6A
	m4a_note_key 0xE7, 0x3A @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x03
	m4a_wait 0x8C @ W12
	m4a_pan 0x21
	m4a_vol 0x41
	m4a_mod 0x00
	m4a_note_key 0xE7, 0x37 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x03
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_pan 0x57
	m4a_note_key 0xE7, 0x3D @ N24
	m4a_wait 0x83 @ W03
	m4a_mod 0x00
	m4a_wait 0x89 @ W09
	m4a_running_cmd_u8 0x03 @ MOD (running status)
	m4a_wait 0x8C @ W12
	m4a_vol 0x48
	m4a_mod 0x00
	m4a_pan 0x40
	m4a_note_key_vel 0xFF, 0x3F, 0x7C @ N96
	m4a_wait 0x89 @ W09
	m4a_vol 0x43
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x3F @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x3C @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x39 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x36 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x30 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x2E @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x2F @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x30 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x32 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x32 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x33 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x34 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x37 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_mod 0x04
	m4a_vol 0x37
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x39 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x3A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x3C @ VOL (running status)
	m4a_wait 0x86 @ W06
	m4a_running_cmd_u8 0x3E @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x3F @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x41 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_mod 0x07
	m4a_vol 0x43
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x45 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x46 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x49 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x49 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x4B @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x4C @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x4D @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_voice 0x3C
	m4a_pan 0x40
	m4a_mod 0x00
	m4a_vol 0x4A
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x46, 0x58 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x45 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x44, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x44, 0x14 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x4B, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x4B, 0x14 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x4A, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x4A, 0x14 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x4D, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4D, 0x14 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4E, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x4E, 0x14 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x4E, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4E, 0x14 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xDB, 0x4D, 0x70 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x49 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_voice 0x38
	m4a_note_key_vel 0xD2, 0x4B, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4B, 0x14 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4B, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4B, 0x14 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4A, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4A, 0x14 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4B, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD8, 0x4B, 0x14 @ N09
	m4a_wait 0x83 @ W03
	m4a_vol 0x3A
	m4a_pan 0x60
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD2, 0x47, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x47, 0x20 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x47, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x47, 0x20 @ N06
	m4a_wait 0x89 @ W09
	m4a_running_note_key_vel 0x46, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x46, 0x20 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x43, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x46 @ N03
	m4a_wait 0x86 @ W06
	m4a_pend
	m4a_voice 0x3C
	m4a_pan 0x40
	m4a_vol 0x49
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x45, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key 0xD5, 0x44 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x44, 0x14 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x4B, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x4B, 0x14 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x4A, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x4A, 0x14 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x4F, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key 0xE7, 0x4E @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x4D @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x49 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_voice 0x38
	m4a_note_key 0xD5, 0x4A @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x4B @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x4B, 0x14 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x4B, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x4B, 0x14 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD2, 0x4F, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key 0xF3, 0x50 @ N60
	m4a_wait 0x86 @ W06
	m4a_vol 0x43
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x3A @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_pan 0x30
	m4a_wait 0x83 @ W03
	m4a_vol 0x2E
	m4a_pan 0x20
	m4a_wait 0x82 @ W02
	m4a_vol 0x21
	m4a_wait 0x81 @ W01
	m4a_pan 0x10
	m4a_wait 0x83 @ W03
	m4a_vol 0x1D
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1C @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1D @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x20 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x24 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_mod 0x07
	m4a_vol 0x26
	m4a_pan 0x20
	m4a_wait 0x82 @ W02
	m4a_vol 0x2A
	m4a_wait 0x81 @ W01
	m4a_pan 0x40
	m4a_wait 0x83 @ W03
	m4a_vol 0x2F
	m4a_pan 0x50
	m4a_wait 0x82 @ W02
	m4a_vol 0x31
	m4a_wait 0x81 @ W01
	m4a_pan 0x60
	m4a_wait 0x83 @ W03
	m4a_vol 0x37
	m4a_pan 0x70
	m4a_wait 0x82 @ W02
	m4a_vol 0x3F
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x48 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x34 @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x4E @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_voice 0x3C
	m4a_mod 0x01
	m4a_vol 0x49
	m4a_pan 0x40
	m4a_note_key 0xD5, 0x4B @ N06
	m4a_wait 0x83 @ W03
	m4a_vol 0x4B
	m4a_wait 0x83 @ W03
	m4a_note_key 0xD5, 0x46 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x43 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3F @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x3F, 0x14 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x3D, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x3D, 0x14 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x3A, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x3A, 0x14 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x37, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x37, 0x14 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x33, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x33, 0x14 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x3E, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3F @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD8, 0x3F, 0x14 @ N09
	m4a_wait 0x8C @ W12
	m4a_voice 0x38
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x37, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x37, 0x14 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x33, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x33, 0x14 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x37, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x35 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x37 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3A @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x3A, 0x14 @ N06 (running status)
	m4a_wait 0x98 @ W24
	m4a_voice 0x3C
	m4a_note_key_vel 0xD5, 0x3F, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3E @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3F @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x43 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pend
	m4a_note_key 0xFF, 0x46 @ N96
	m4a_wait 0x83 @ W03
	m4a_vol 0x45
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x3A @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x2E @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x27 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x1F @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x13 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x14 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x17 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x17 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x1C @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x1E @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x21 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x26 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x28 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x2A @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x2E @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x31 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x32 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_mod 0x07
	m4a_vol 0x36
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x39 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x3F @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x44 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x49 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x4B @ VOL (running status)
	m4a_wait 0x8A @ W10
	m4a_mod 0x01
	m4a_vol 0x49
	m4a_note_key_vel 0xDB, 0x46, 0x14 @ N12
	m4a_wait 0xB0 @ W96
	m4a_pend
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x4E, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4D @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x4B @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x4B, 0x14 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x4A, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x4A, 0x14 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x4D, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4D, 0x14 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4E, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x4E, 0x14 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x4E, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4E, 0x14 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xDB, 0x4D, 0x70 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x49 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_note_key_vel 0xD2, 0x4B, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4B, 0x14 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4B, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4B, 0x14 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4A, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4A, 0x14 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4B, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x4B, 0x14 @ N06
	m4a_wait 0x83 @ W03
	m4a_voice 0x38
	m4a_pan 0x60
	m4a_vol 0x3A
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD2, 0x47, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x46 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x46, 0x20 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x43, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x46 @ N03
	m4a_wait 0x86 @ W06
	m4a_pend
	m4a_voice 0x3C
	m4a_pan 0x40
	m4a_vol 0x4A
	m4a_note_key 0xD2, 0x44 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x44, 0x14 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x44, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x44, 0x14 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x4E, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4D @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x4B @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x4B, 0x14 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x4A, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x4A, 0x14 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x4F, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key 0xE7, 0x4E @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x4D @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x49 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x4A @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x4B @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x4B, 0x14 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x4B, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x4B, 0x14 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD2, 0x4F, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key 0xF3, 0x50 @ N60
	m4a_wait 0x86 @ W06
	m4a_vol 0x43
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x3A @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_pan 0x30
	m4a_wait 0x83 @ W03
	m4a_vol 0x2E
	m4a_pan 0x20
	m4a_wait 0x82 @ W02
	m4a_vol 0x21
	m4a_wait 0x81 @ W01
	m4a_pan 0x10
	m4a_wait 0x83 @ W03
	m4a_vol 0x1D
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1C @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1D @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x20 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x24 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_mod 0x07
	m4a_vol 0x26
	m4a_pan 0x20
	m4a_wait 0x82 @ W02
	m4a_vol 0x2A
	m4a_wait 0x81 @ W01
	m4a_pan 0x40
	m4a_wait 0x83 @ W03
	m4a_vol 0x2F
	m4a_pan 0x50
	m4a_wait 0x82 @ W02
	m4a_vol 0x31
	m4a_wait 0x81 @ W01
	m4a_pan 0x60
	m4a_wait 0x83 @ W03
	m4a_vol 0x37
	m4a_pan 0x70
	m4a_wait 0x82 @ W02
	m4a_vol 0x3F
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x48 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x34 @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x4E @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_mod 0x01
	m4a_vol 0x49
	m4a_pan 0x40
	m4a_note_key 0xD5, 0x4B @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x46 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x43 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3F @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x3F, 0x14 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x3D, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x3D, 0x14 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x3A, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x3A, 0x14 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x37, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x37, 0x14 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x33, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x33, 0x14 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x3E, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3F @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x3F, 0x14 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_patt 0x0888F3CD
	m4a_pan 0x3B
	m4a_tie_key_vel 0x46, 0x68 @ TIE
	m4a_wait 0x8C @ W12
	m4a_pan 0x29
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x19 @ PAN (running status)
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x0B @ PAN (running status)
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x02 @ PAN (running status)
	m4a_vol 0x49
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x44 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x3F @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x39 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x36 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x30 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x2C @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x29 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x25 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x1F @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1B @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x18 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_pan 0x29
	m4a_vol 0x16
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x13 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x0F @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_pend
	m4a_mod 0x03
	m4a_pan 0x70
	m4a_wait 0x82 @ W02
	m4a_vol 0x16
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x17 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1C @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_pan 0x7F
	m4a_vol 0x1F
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x25 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x26 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x2D @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x31 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x38 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x3D @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x42 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x49 @ VOL (running status)
	m4a_wait 0x8C @ W12
	m4a_mod 0x07
	m4a_pan 0x7E
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x58 @ PAN (running status)
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_eot_key 0x46
	m4a_mod 0x01
	m4a_pan 0x3F
	m4a_note_key_vel 0xE7, 0x49, 0x70 @ N24
	m4a_wait 0x98 @ W24
	m4a_voice 0x3C
	m4a_vol 0x3A
	m4a_note_key 0xF3, 0x4B @ N60
	m4a_wait 0x8C @ W12
	m4a_pan 0x40
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x49 @ PAN (running status)
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x59 @ PAN (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x69 @ PAN (running status)
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x72 @ PAN (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x7F @ PAN (running status)
	m4a_wait 0x87 @ W07
	m4a_mod 0x07
	m4a_wait 0x85 @ W05
	m4a_pan 0x69
	m4a_wait 0x87 @ W07
	m4a_mod 0x01
	m4a_pan 0x58
	m4a_note_key 0xD5, 0x49 @ N06
	m4a_wait 0x85 @ W05
	m4a_pan 0x4B
	m4a_wait 0x81 @ W01
	m4a_note_key_vel 0xD5, 0x49, 0x14 @ N06
	m4a_wait 0x86 @ W06
	m4a_pan 0x42
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x44, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x44, 0x14 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x3F
	m4a_note_key_vel 0xFF, 0x46, 0x70 @ N96
	m4a_wait 0x85 @ W05
	m4a_pan 0x30
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x20 @ PAN (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x19 @ PAN (running status)
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x10 @ PAN (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x0B @ PAN (running status)
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x06 @ PAN (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x02 @ PAN (running status)
	m4a_wait 0x9A @ W30
	m4a_wait 0x81 @ W01
	m4a_mod 0x07
	m4a_pan 0x0B
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x24 @ PAN (running status)
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x40 @ PAN (running status)
	m4a_wait 0x8C @ W12
	m4a_mod 0x01
	m4a_note_key 0xF3, 0x49 @ N60
	m4a_wait 0x98 @ W24
	m4a_pan 0x42
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x4B @ PAN (running status)
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x58 @ PAN (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x50 @ PAN (running status)
	m4a_wait 0x87 @ W07
	m4a_mod 0x07
	m4a_pan 0x59
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x60 @ PAN (running status)
	m4a_wait 0x87 @ W07
	m4a_mod 0x01
	m4a_pan 0x76
	m4a_note_key_vel 0xD5, 0x49, 0x14 @ N06
	m4a_wait 0x85 @ W05
	m4a_pan 0x7F
	m4a_wait 0x87 @ W07
	m4a_note_key_vel 0xD5, 0x47, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x47, 0x14 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x49, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x47 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x62
	m4a_note_key 0xD5, 0x46 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x48 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x46 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key 0xF3, 0x44 @ N60
	m4a_wait 0x95 @ W21
	m4a_pan 0x60
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x59 @ PAN (running status)
	m4a_wait 0x86 @ W06
	m4a_running_cmd_u8 0x54 @ PAN (running status)
	m4a_wait 0x84 @ W04
	m4a_mod 0x07
	m4a_pan 0x50
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x4F @ PAN (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x49 @ PAN (running status)
	m4a_wait 0x86 @ W06
	m4a_running_cmd_u8 0x48 @ PAN (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x46 @ PAN (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x40 @ PAN (running status)
	m4a_wait 0x84 @ W04
	m4a_mod 0x01
	m4a_note_key_vel 0xD5, 0x44, 0x14 @ N06
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xEB, 0x42, 0x70 @ N36
	m4a_wait 0x98 @ W24
	m4a_mod 0x07
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x01 @ MOD (running status)
	m4a_note_key 0xD5, 0x41 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x42 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xE7, 0x44 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3F @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_note_key 0xEB, 0x44 @ N36
	m4a_wait 0x98 @ W24
	m4a_mod 0x07
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x01 @ MOD (running status)
	m4a_note_key 0xD5, 0x43 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x44 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xE7, 0x46 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xD2, 0x44, 0x5C @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x43 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x41, 0x58 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x3F, 0x50 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x3D @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x3C, 0x4C @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x3A @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_voice 0x38
	m4a_vol 0x48
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x46, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x46, 0x14 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x41, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x41, 0x14 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4A, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4A, 0x14 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x46, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x46, 0x14 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4A, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4A, 0x14 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4D, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4D, 0x14 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_voice 0x3C
	m4a_pan 0x40
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x46, 0x58 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x45 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x44, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x44, 0x14 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x4B, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x4B, 0x14 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x4A, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x4A, 0x14 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x4D, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4D, 0x14 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4E, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x4E, 0x14 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x4E, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4E, 0x14 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xDB, 0x4D, 0x70 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x49 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_patt 0x0888F2BB
	m4a_patt 0x0888F2FD
	m4a_voice 0x38
	m4a_note_key_vel 0xD5, 0x4A, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x4B @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x4B, 0x14 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x4B, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x4B, 0x14 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD2, 0x4F, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key 0xF3, 0x50 @ N60
	m4a_wait 0x89 @ W09
	m4a_pan 0x30
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x20 @ PAN (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x10 @ PAN (running status)
	m4a_wait 0x95 @ W21
	m4a_mod 0x07
	m4a_vol 0x49
	m4a_pan 0x20
	m4a_wait 0x82 @ W02
	m4a_vol 0x47
	m4a_wait 0x81 @ W01
	m4a_pan 0x40
	m4a_wait 0x82 @ W02
	m4a_vol 0x46
	m4a_wait 0x81 @ W01
	m4a_pan 0x50
	m4a_wait 0x82 @ W02
	m4a_vol 0x44
	m4a_wait 0x81 @ W01
	m4a_pan 0x60
	m4a_wait 0x83 @ W03
	m4a_vol 0x41
	m4a_pan 0x70
	m4a_wait 0x82 @ W02
	m4a_vol 0x3D
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x39 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x34 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_voice 0x3C
	m4a_mod 0x01
	m4a_vol 0x49
	m4a_pan 0x40
	m4a_note_key 0xD5, 0x4B @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x46 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x43 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3F @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x3F, 0x14 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x3D, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x3D, 0x14 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x3A, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x3A, 0x14 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x37, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x37, 0x14 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x33, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x33, 0x14 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x3E, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3F @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD8, 0x3F, 0x14 @ N09
	m4a_wait 0x8C @ W12
	m4a_patt 0x0888F3CD
	m4a_note_key_vel 0xFF, 0x46, 0x70 @ N96
	m4a_wait 0x83 @ W03
	m4a_vol 0x45
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x3A @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x2E @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x27 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x1F @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x13 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x14 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x17 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x18 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x17 @ VOL (running status)
	m4a_wait 0x86 @ W06
	m4a_running_cmd_u8 0x18 @ VOL (running status)
	m4a_wait 0x86 @ W06
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x1C @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x1D @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x21 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x26 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x28 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_mod 0x07
	m4a_vol 0x2B
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x2E @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x31 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x37 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x3D @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x42 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x47 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x49 @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x4C @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_patt 0x0888F43A
	m4a_patt 0x0888F443
	m4a_patt 0x0888F475
	m4a_voice 0x3C
	m4a_pan 0x40
	m4a_vol 0x49
	m4a_note_key_vel 0xD2, 0x44, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x44, 0x14 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x44, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x44, 0x14 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x4E, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4D @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x4B @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x4B, 0x14 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x4A, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x4A, 0x14 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x4F, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key 0xE7, 0x4E @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x4D @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x49 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x4A @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x4B @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x4B, 0x14 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x4B, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x4B, 0x14 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD2, 0x4F, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key 0xF3, 0x50 @ N60
	m4a_wait 0x89 @ W09
	m4a_pan 0x30
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x20 @ PAN (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x10 @ PAN (running status)
	m4a_wait 0x95 @ W21
	m4a_mod 0x07
	m4a_pan 0x55
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x5A @ PAN (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x64 @ PAN (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x70 @ PAN (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x70 @ PAN (running status)
	m4a_wait 0x8C @ W12
	m4a_mod 0x01
	m4a_pan 0x40
	m4a_note_key 0xD5, 0x4B @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x46 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x43 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3F @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x3F, 0x14 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x3D, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x3D, 0x14 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x3A, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x3A, 0x14 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x37, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x37, 0x14 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x33, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x33, 0x14 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x3E, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3F @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x3F, 0x14 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_patt 0x0888F3CD
	m4a_patt 0x0888F57E
	m4a_patt 0x0888F5B1
	m4a_eot_key 0x46
	m4a_mod 0x01
	m4a_pan 0x40
	m4a_note_key_vel 0xE7, 0x49, 0x70 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD2, 0x44 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x4E @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4D @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x4B @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x4A @ N06
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4B @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xE7, 0x4A @ N24
	m4a_wait 0x8F @ W15
	m4a_mod 0x06
	m4a_wait 0x89 @ W09
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xD2, 0x44 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x4E @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4D @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x4B @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x4A @ N06
	m4a_wait 0x8C @ W12
	m4a_voice 0x38
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4B @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xE7, 0x4E @ N24
	m4a_wait 0x8F @ W15
	m4a_mod 0x06
	m4a_wait 0x89 @ W09
	m4a_voice 0x3C
	m4a_mod 0x00
	m4a_note_key 0xD2, 0x44 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x4E @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4D @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x4B @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x4A @ N06
	m4a_wait 0x8C @ W12
	m4a_voice 0x38
	m4a_note_key 0xD2, 0x44 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x4E @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4D @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x4B @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x4A @ N06
	m4a_wait 0x8C @ W12
	m4a_voice 0x3C
	m4a_note_key 0xD2, 0x44 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x4E @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4D @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x44 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x4E @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4D @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_voice 0x38
	m4a_note_key 0xD2, 0x44 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x4E @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4D @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x44 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD1 @ N02
	m4a_wait 0x84 @ W04
	m4a_note 0xD1 @ N02
	m4a_wait 0x84 @ W04
	m4a_note 0xD1 @ N02
	m4a_wait 0x84 @ W04
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_goto 0x0888F27A
	m4a_fine
	.globl SongTrack_MUS_MT_CHIMNEY_05
SongTrack_MUS_MT_CHIMNEY_05: @ 0x0888F958
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x30
	m4a_pan 0x40
	m4a_vol 0x30
	m4a_lfos 0x2C
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_vol 0x30
	m4a_note_key_vel 0xD3, 0x3B, 0x70 @ N04
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x3F, 0x54 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x42 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x46 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x42 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x3F @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x3B, 0x70 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x3F, 0x54 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x42 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x46 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x42 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x3F @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x3B, 0x70 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x3F, 0x54 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x42 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x46 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x42 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x3F @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x3B, 0x70 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x3F, 0x54 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x42 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x46 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x42 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x3F @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_pan 0x30
	m4a_note_key_vel 0xD3, 0x3A, 0x70 @ N04
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x3D, 0x54 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x41 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x44 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x41 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x3D @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_pan 0x20
	m4a_note_key_vel 0xD3, 0x3A, 0x70 @ N04
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x3D, 0x54 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x41 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x44 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x41 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x3D @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_pan 0x10
	m4a_note_key_vel 0xD3, 0x3A, 0x70 @ N04
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x3D, 0x54 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x41 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x44 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x41 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x3D @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_pan 0x02
	m4a_note_key_vel 0xD3, 0x3A, 0x70 @ N04
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x3D, 0x54 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x41 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x44 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x41 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x3D @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_pan 0x40
	m4a_note_key_vel 0xD3, 0x39, 0x70 @ N04
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x3D, 0x54 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x44 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x3D @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x39, 0x70 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x3D, 0x54 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x44 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x3D @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x39, 0x70 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x3D, 0x54 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x44 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x3D @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x39, 0x70 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x3D, 0x54 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x44 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x3D @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_pan 0x50
	m4a_note_key_vel 0xD3, 0x38, 0x70 @ N04
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x3C, 0x54 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x3F @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x43 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x3F @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x3C @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_pan 0x60
	m4a_note_key_vel 0xD3, 0x38, 0x70 @ N04
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x3C, 0x54 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x3F @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x43 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x3F @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x3C @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_pan 0x70
	m4a_note_key_vel 0xD3, 0x38, 0x70 @ N04
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x3C, 0x54 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x3F @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x43 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x3F @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x3C @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_pan 0x7F
	m4a_note_key_vel 0xD3, 0x38, 0x70 @ N04
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x3C, 0x54 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x3F @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x43 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x3F @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x3C @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_pan 0x40
	m4a_note_key_vel 0xEB, 0x3A, 0x70 @ N36
	m4a_wait 0x9C @ W36
	m4a_note_key 0xD5, 0x38 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3A @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xE7, 0x3C @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD5, 0x38 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3A @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3D @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xEB, 0x40 @ N36
	m4a_wait 0x9C @ W36
	m4a_note_key 0xD5, 0x3F @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x40 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xE7, 0x41 @ N24
	m4a_wait 0xA0 @ W48
	m4a_wait 0xA0 @ W48
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_goto 0x0888F964
	m4a_fine
	.globl SongTrack_MUS_MT_CHIMNEY_06
SongTrack_MUS_MT_CHIMNEY_06: @ 0x0888FAB3
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x57
	m4a_lfos 0x2C
	m4a_xcmd_u8 0x08, 0x12 @ XIECV
	m4a_running_xcmd_u8 0x08, 0x0C @ XIECV (running status)
	m4a_pan 0x40
	m4a_bendr 0x0C
	m4a_vol 0x27
	m4a_note_key_vel 0xDB, 0x33, 0x70 @ N12
	m4a_wait 0xA0 @ W48
	m4a_running_note_key 0x2E @ N12 (running status)
	m4a_wait 0x9C @ W36
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD8, 0x33 @ N09
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x2E @ N09 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x27 @ N09 (running status)
	m4a_wait 0x9C @ W36
	m4a_note_key 0xD5, 0x2B @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x2E @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_voice 0x51
	m4a_pan 0x40
	m4a_vol 0x27
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x3A, 0x58 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x39 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x38, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD2, 0x3F @ N03
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3E @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x41 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x42 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x41 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3D @ N12 (running status)
	m4a_wait 0x89 @ W09
	m4a_note_key 0xD2, 0x41 @ N03
	m4a_wait 0x83 @ W03
	m4a_pan 0x00
	m4a_note_key_vel 0xD2, 0x42, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x41 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x42 @ N03 (running status)
	m4a_wait 0x92 @ W18
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x3B, 0x44 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x3E @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x41, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3D @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x41 @ N03
	m4a_wait 0x86 @ W06
	m4a_pend
	m4a_pan 0x40
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD2, 0x38, 0x70 @ N03
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3F @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3E @ N03 (running status)
	m4a_wait 0x89 @ W09
	m4a_running_note_key 0x43 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key 0xE7, 0x42 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x41 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_note_key 0xD5, 0x3E @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x3F @ N03
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x8F @ W15
	m4a_running_note_key 0x43 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key 0xF3, 0x44 @ N60
	m4a_wait 0x92 @ W18
	m4a_vol 0x20
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x18 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x14 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x0F @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x0E @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x13 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_mod 0x08
	m4a_vol 0x17
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x21 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x24 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x2B @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x2F @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x2F @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x37 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x39 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x3C @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_mod 0x00
	m4a_vol 0x26
	m4a_note_key 0xD5, 0x3F @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3A @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x37 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x33 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD2, 0x31 @ N03
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2E @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2B @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x27 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x32 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x33 @ N06 (running status)
	m4a_wait 0x92 @ W18
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x42, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x41 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x3F @ N03
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3E @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x41 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x42 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x41 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3D @ N12 (running status)
	m4a_wait 0x89 @ W09
	m4a_note_key 0xD2, 0x41 @ N03
	m4a_wait 0x83 @ W03
	m4a_pend
	m4a_patt 0x0888FAFE
	m4a_pan 0x40
	m4a_note_key_vel 0xD2, 0x38, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x42 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x41 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x3F @ N03
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3E @ N03 (running status)
	m4a_wait 0x89 @ W09
	m4a_running_note_key 0x43 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key 0xE7, 0x42 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x41 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_note_key_vel 0xD5, 0x3E, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x3F @ N03
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x8F @ W15
	m4a_running_note_key 0x43 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key 0xF3, 0x44 @ N60
	m4a_wait 0x9C @ W36
	m4a_mod 0x08
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_mod 0x00
	m4a_note_key_vel 0xD5, 0x3F, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3A @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x37 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x33 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD2, 0x31 @ N03
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2E @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2B @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x27 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x32 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x33 @ N06 (running status)
	m4a_wait 0x92 @ W18
	m4a_pend
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_voice 0x3C
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xEF, 0x3A, 0x70 @ N48
	m4a_wait 0xA8 @ W72
	m4a_pend
	m4a_voice 0x51
	m4a_vol 0x2B
	m4a_pan 0x01
	m4a_note_key 0xD5, 0x46 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x44, 0x4C @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x43 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x41 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x3F @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x3D @ N03 (running status)
	m4a_wait 0xAA @ W78
	m4a_wait 0xA0 @ W48
	m4a_running_note_key_vel 0x3D, 0x70 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x41 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD2, 0x3A @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x41 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x3F, 0x4C @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x3D @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x3C @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x3A @ N03 (running status)
	m4a_wait 0x89 @ W09
	m4a_running_note_key_vel 0x40, 0x70 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0xA2 @ W54
	m4a_wait 0xA0 @ W48
	m4a_running_note_key 0x3F @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x44 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD2, 0x3F @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x44 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x43, 0x4C @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x41 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x3F @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x3D @ N03 (running status)
	m4a_wait 0x89 @ W09
	m4a_wait 0xB0 @ W96
	m4a_wait 0xA0 @ W48
	m4a_running_note_key_vel 0x41, 0x70 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x9A @ W30
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3E @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3A @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3E @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x41 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x40
	m4a_vol 0x31
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x3A, 0x58 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x39 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x38, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD2, 0x3F @ N03
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3E @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x41 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x42 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x41 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3D @ N12 (running status)
	m4a_wait 0x89 @ W09
	m4a_note_key 0xD2, 0x41 @ N03
	m4a_wait 0x83 @ W03
	m4a_patt 0x0888FAFE
	m4a_patt 0x0888FB21
	m4a_patt 0x0888FBC1
	m4a_patt 0x0888FBD3
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_patt 0x0888FB84
	m4a_patt 0x0888FAFE
	m4a_patt 0x0888FBA4
	m4a_patt 0x0888FBC1
	m4a_patt 0x0888FBD3
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_patt 0x0888FBF0
	m4a_note_key_vel 0xD2, 0x38, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x42 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x41 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x3F @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x3E @ N06
	m4a_wait 0x8C @ W12
	m4a_voice 0x3C
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3F @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xE7, 0x3E @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD2, 0x38 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x42 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x41 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x3F @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x3E @ N06
	m4a_wait 0x8C @ W12
	m4a_voice 0x38
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3F @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xE7, 0x42 @ N24
	m4a_wait 0x98 @ W24
	m4a_voice 0x3C
	m4a_note_key 0xD2, 0x38 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x42 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x41 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x3F @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x3E @ N06
	m4a_wait 0x8C @ W12
	m4a_voice 0x38
	m4a_note_key 0xD2, 0x38 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x42 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x41 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x3F @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x3E @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD2, 0x38 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x42 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x41 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x38 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x42 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x41 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x38 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x42 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x41 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x38 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD1 @ N02
	m4a_wait 0x84 @ W04
	m4a_note 0xD1 @ N02
	m4a_wait 0x84 @ W04
	m4a_note 0xD1 @ N02
	m4a_wait 0x84 @ W04
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_goto 0x0888FADA
	m4a_fine
	.globl SongTrack_MUS_MT_CHIMNEY_07
SongTrack_MUS_MT_CHIMNEY_07: @ 0x0888FD46
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x50
	m4a_lfos 0x2C
	m4a_xcmd_u8 0x08, 0x12 @ XIECV
	m4a_running_xcmd_u8 0x08, 0x10 @ XIECV (running status)
	m4a_bendr 0x0C
	m4a_vol 0x31
	m4a_pan 0x40
	m4a_bend 0x41
	m4a_note_key_vel 0xE7, 0x27, 0x70 @ N24
	m4a_wait 0x83 @ W03
	m4a_bend 0x40
	m4a_wait 0x89 @ W09
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xE7, 0x2E @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xE7, 0x2B @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xE7, 0x31 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_voice 0x53
	m4a_pan 0x40
	m4a_vol 0x0E
	m4a_mod 0x00
	m4a_note_key 0xF7, 0x4B @ N72
	m4a_wait 0x82 @ W02
	m4a_vol 0x12
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x15 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x18 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x1D @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x21 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x24 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x26 @ VOL (running status)
	m4a_mod 0x04
	m4a_wait 0x82 @ W02
	m4a_vol 0x29
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x2E @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x2F @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x32 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x36 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x38 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x3D @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x41 @ VOL (running status)
	m4a_mod 0x08
	m4a_wait 0x82 @ W02
	m4a_vol 0x47
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x47 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x3D @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x4A @ VOL (running status)
	m4a_wait 0x8F @ W15
	m4a_mod 0x01
	m4a_vol 0x3F
	m4a_note_key_vel 0xD2, 0x49, 0x58 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x46 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x43, 0x54 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x3F, 0x50 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x3D, 0x48 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x3A, 0x44 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x37, 0x40 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x33, 0x3C @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_voice 0x58
	m4a_pan 0x01
	m4a_vol 0x3A
	m4a_note_key_vel 0xE1, 0x2C, 0x70 @ N18
	m4a_wait 0x92 @ W18
	m4a_note_key 0xD2, 0x33 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x33, 0x24 @ N06
	m4a_wait 0x8F @ W15
	m4a_pan 0x40
	m4a_note_key_vel 0xD2, 0x3B, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x3B, 0x24 @ N06
	m4a_wait 0x89 @ W09
	m4a_pan 0x7F
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x3B, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x3B, 0x24 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xDB, 0x2F, 0x70 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x33 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x33, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x40
	m4a_note_key_vel 0xD5, 0x31, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x31, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x01
	m4a_note_key_vel 0xE1, 0x2C, 0x70 @ N18
	m4a_wait 0x92 @ W18
	m4a_note_key 0xD2, 0x33 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x33, 0x24 @ N06
	m4a_wait 0x8F @ W15
	m4a_pan 0x40
	m4a_note_key_vel 0xD2, 0x3B, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x3B, 0x24 @ N06
	m4a_wait 0x89 @ W09
	m4a_pan 0x7F
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x3B, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x3B, 0x24 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xDB, 0x2F, 0x70 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD2, 0x33 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x33, 0x24 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x38, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x38, 0x24 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_pan 0x40
	m4a_note_key_vel 0xDB, 0x2F, 0x70 @ N12
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_pan 0x01
	m4a_note_key_vel 0xE1, 0x2C, 0x70 @ N18
	m4a_wait 0x92 @ W18
	m4a_note_key 0xD2, 0x33 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x33, 0x24 @ N06
	m4a_wait 0x8F @ W15
	m4a_pan 0x40
	m4a_note_key_vel 0xD2, 0x3B, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x3B, 0x24 @ N06
	m4a_wait 0x89 @ W09
	m4a_pan 0x7F
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x3B, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x3B, 0x24 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xDB, 0x2F, 0x70 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x33 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x33, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x40
	m4a_note_key_vel 0xD5, 0x31, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x31, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pend
	m4a_pan 0x01
	m4a_note_key_vel 0xE1, 0x2C, 0x70 @ N18
	m4a_wait 0x92 @ W18
	m4a_note_key 0xD2, 0x33 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x33, 0x24 @ N06
	m4a_wait 0x8F @ W15
	m4a_pan 0x40
	m4a_note_key_vel 0xD2, 0x3B, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x3B, 0x24 @ N06
	m4a_wait 0x89 @ W09
	m4a_pan 0x7F
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x3B, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x3B, 0x24 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xDB, 0x2F, 0x70 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD2, 0x33 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x33, 0x24 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x31, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x31, 0x24 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_pan 0x40
	m4a_note_key_vel 0xD2, 0x2E, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x2E, 0x24 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x2B, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x2B, 0x24 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_pend
	m4a_pan 0x01
	m4a_note_key_vel 0xE1, 0x27, 0x70 @ N18
	m4a_wait 0x92 @ W18
	m4a_note_key 0xD2, 0x2E @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x2E, 0x24 @ N06
	m4a_wait 0x8F @ W15
	m4a_pan 0x40
	m4a_note_key_vel 0xD2, 0x33, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x33, 0x24 @ N06
	m4a_wait 0x89 @ W09
	m4a_pan 0x7F
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x33, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x33, 0x24 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xDB, 0x27, 0x70 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x2E @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2E, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x40
	m4a_note_key_vel 0xD5, 0x2B, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2B, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pend
	m4a_pan 0x01
	m4a_note_key_vel 0xE1, 0x27, 0x70 @ N18
	m4a_wait 0x92 @ W18
	m4a_note_key 0xD2, 0x2E @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x2E, 0x24 @ N06
	m4a_wait 0x8F @ W15
	m4a_pan 0x40
	m4a_note_key_vel 0xD2, 0x33, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x33, 0x24 @ N06
	m4a_wait 0x89 @ W09
	m4a_pan 0x7F
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x33, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x33, 0x24 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xDB, 0x27, 0x70 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD2, 0x2E @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x2E, 0x24 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x33, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x33, 0x24 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_pan 0x40
	m4a_note_key_vel 0xDB, 0x2B, 0x70 @ N12
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_patt 0x0888FEB4
	m4a_pan 0x01
	m4a_note_key_vel 0xE1, 0x27, 0x70 @ N18
	m4a_wait 0x92 @ W18
	m4a_note_key 0xD2, 0x2E @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x2E, 0x24 @ N06
	m4a_wait 0x8F @ W15
	m4a_pan 0x40
	m4a_note_key_vel 0xD2, 0x33, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x33, 0x24 @ N06
	m4a_wait 0x89 @ W09
	m4a_pan 0x7F
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x33, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x33, 0x24 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xDB, 0x27, 0x70 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD2, 0x2B @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x2B, 0x24 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x31, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x31, 0x24 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_pan 0x40
	m4a_note_key_vel 0xD2, 0x33, 0x48 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x37, 0x50 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x3A, 0x60 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x3D, 0x68 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_pend
	m4a_patt 0x0888FE3E
	m4a_patt 0x0888FE06
	m4a_pan 0x01
	m4a_note_key_vel 0xE1, 0x2C, 0x70 @ N18
	m4a_wait 0x92 @ W18
	m4a_note_key 0xD2, 0x33 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x33, 0x24 @ N03 (running status)
	m4a_wait 0x8F @ W15
	m4a_pan 0x40
	m4a_note_key_vel 0xD2, 0x3B, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x3B, 0x24 @ N06
	m4a_wait 0x89 @ W09
	m4a_pan 0x7F
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x3B, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x3B, 0x24 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xDB, 0x2F, 0x70 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x33 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x33, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x40
	m4a_note_key_vel 0xD5, 0x31, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x31, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_patt 0x0888FE73
	m4a_patt 0x0888FEB4
	m4a_patt 0x0888FEE9
	m4a_patt 0x0888FEB4
	m4a_pan 0x01
	m4a_note_key_vel 0xE1, 0x27, 0x70 @ N18
	m4a_wait 0x92 @ W18
	m4a_note_key 0xD2, 0x2E @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x2E, 0x24 @ N06
	m4a_wait 0x8F @ W15
	m4a_pan 0x40
	m4a_note_key_vel 0xD2, 0x33, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x33, 0x24 @ N06
	m4a_wait 0x89 @ W09
	m4a_pan 0x7F
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x33, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x33, 0x24 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xDB, 0x27, 0x70 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD2, 0x2B @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x2B, 0x24 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x31, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x31, 0x24 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_pan 0x40
	m4a_note_key_vel 0xD2, 0x33, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x33, 0x24 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x37, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x37, 0x24 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_pend
	m4a_voice 0x50
	m4a_note_key_vel 0xD7, 0x2F, 0x70 @ N08
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x2A @ N08 (running status)
	m4a_wait 0x8A @ W10
	m4a_note_key 0xD2, 0x36 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x36, 0x24 @ N06
	m4a_wait 0x8F @ W15
	m4a_note_key_vel 0xD2, 0x3A, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x3A, 0x24 @ N06
	m4a_wait 0x8F @ W15
	m4a_note_key_vel 0xD2, 0x3A, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x3A, 0x24 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xDB, 0x33, 0x70 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x36 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x36, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x31, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x31, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD7, 0x2E, 0x70 @ N08
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x29 @ N08 (running status)
	m4a_wait 0x8A @ W10
	m4a_note_key 0xD2, 0x35 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x35, 0x24 @ N06
	m4a_wait 0x8F @ W15
	m4a_note_key_vel 0xD2, 0x38, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x38, 0x24 @ N06
	m4a_wait 0x8F @ W15
	m4a_note_key_vel 0xD2, 0x38, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x38, 0x24 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xDB, 0x31, 0x70 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD2, 0x35 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x35, 0x24 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x38, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x38, 0x24 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xDB, 0x2E, 0x70 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD7, 0x2D @ N08
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x28 @ N08 (running status)
	m4a_wait 0x8A @ W10
	m4a_note_key 0xD2, 0x34 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x34, 0x24 @ N06
	m4a_wait 0x8F @ W15
	m4a_note_key_vel 0xD2, 0x38, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x38, 0x24 @ N06
	m4a_wait 0x8F @ W15
	m4a_note_key_vel 0xD2, 0x38, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x38, 0x24 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xDB, 0x31, 0x70 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x34 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x34, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2D, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2D, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD7, 0x2C, 0x70 @ N08
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x27 @ N08 (running status)
	m4a_wait 0x8A @ W10
	m4a_note_key 0xD2, 0x33 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x33, 0x24 @ N06
	m4a_wait 0x8F @ W15
	m4a_note_key_vel 0xD2, 0x37, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x37, 0x24 @ N06
	m4a_wait 0x8F @ W15
	m4a_note_key_vel 0xD2, 0x37, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x37, 0x24 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xDB, 0x30, 0x70 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD2, 0x33 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x33, 0x24 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x37, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x37, 0x24 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xDB, 0x2C, 0x70 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE1, 0x2A @ N18
	m4a_wait 0x92 @ W18
	m4a_note_key 0xD5, 0x2E @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2E, 0x24 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x31, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x31, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x29, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x2C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x30 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x33 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x33, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x35, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x35, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x37, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xE1, 0x28 @ N18
	m4a_wait 0x92 @ W18
	m4a_note_key 0xD5, 0x2F @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2F, 0x24 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x33, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x33, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x26, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x29 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x2C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x2E @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x32 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x35 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x38 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3A @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x3A, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x32, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x32, 0x24 @ N06
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x32, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x32, 0x24 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x3A, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x3A, 0x24 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x32, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x32, 0x24 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x2D, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x2D, 0x24 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_pan 0x01
	m4a_vol 0x3A
	m4a_note_key_vel 0xE1, 0x2C, 0x70 @ N18
	m4a_wait 0x92 @ W18
	m4a_note_key 0xD2, 0x33 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x33, 0x24 @ N06
	m4a_wait 0x8F @ W15
	m4a_pan 0x40
	m4a_note_key_vel 0xD2, 0x3B, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x3B, 0x24 @ N06
	m4a_wait 0x89 @ W09
	m4a_pan 0x7F
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x3B, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x3B, 0x24 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xDB, 0x2F, 0x70 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x33 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x33, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x40
	m4a_note_key_vel 0xD5, 0x31, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x31, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_patt 0x0888FE06
	m4a_patt 0x0888FE3E
	m4a_patt 0x0888FE73
	m4a_patt 0x0888FEB4
	m4a_patt 0x0888FEE9
	m4a_patt 0x0888FEB4
	m4a_patt 0x0888FF26
	m4a_patt 0x0888FE3E
	m4a_patt 0x0888FE06
	m4a_patt 0x0888FE3E
	m4a_patt 0x0888FE73
	m4a_pan 0x01
	m4a_note_key_vel 0xE1, 0x27, 0x70 @ N18
	m4a_wait 0x92 @ W18
	m4a_note_key 0xD2, 0x2E @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x2E, 0x24 @ N06
	m4a_wait 0x8F @ W15
	m4a_pan 0x40
	m4a_note_key_vel 0xD2, 0x33, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x33, 0x24 @ N06
	m4a_wait 0x89 @ W09
	m4a_pan 0x7F
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x33, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x33, 0x24 @ N06
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xDB, 0x27, 0x70 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x2E @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2E, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x40
	m4a_note_key_vel 0xD5, 0x2B, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2B, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_patt 0x0888FEE9
	m4a_patt 0x0888FEB4
	m4a_patt 0x0888FFB8
	m4a_voice 0x58
	m4a_pan 0x40
	m4a_note_key_vel 0xDB, 0x38, 0x70 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2C @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x2C, 0x24 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD0, 0x2C, 0x30 @ N01
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2C, 0x3C @ N01 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2C, 0x48 @ N01 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2C, 0x54 @ N01 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2C, 0x60 @ N01 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2C, 0x68 @ N01 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2C, 0x70 @ N01 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD2, 0x2F, 0x60 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x31 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x32 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x33 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x34 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x35 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x37, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key 0xDB, 0x38 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2C @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x2C, 0x24 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD0, 0x2C, 0x30 @ N01
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2C, 0x3C @ N01 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2C, 0x48 @ N01 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2C, 0x54 @ N01 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2C, 0x60 @ N01 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2C, 0x68 @ N01 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2C, 0x70 @ N01 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x31, 0x60 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x32 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x33 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x34 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x35 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x37, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key 0xDB, 0x38 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2C @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x2C, 0x24 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD2, 0x2C, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x38 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2C @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x2C, 0x24 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD2, 0x2C, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x38 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x2C @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2C, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xDB, 0x38, 0x70 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x2C @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2C, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xDB, 0x38, 0x70 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x2C @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2C, 0x24 @ N06 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD2, 0x37, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key 0xDB, 0x38 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x2C @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2C, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_goto 0x0888FDCE
	m4a_fine
	.globl SongTrack_MUS_MT_CHIMNEY_08
SongTrack_MUS_MT_CHIMNEY_08: @ 0x08890282
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x00
	m4a_pan 0x40
	m4a_vol 0x3F
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_note_key 0xF7, 0x39 @ N72
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x28 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x28, 0x40 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x28, 0x14 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x54 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x54 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x28, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x28, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x58 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x50 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x28, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x28, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xEF, 0x39, 0x70 @ N48
	m4a_wait 0xA0 @ W48
	m4a_note_key 0xD2, 0x2A @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2A, 0x40 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x2A, 0x54 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x26, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xDB, 0x2E, 0x40 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x26, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x26, 0x4C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x28 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x26, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x26, 0x48 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x26, 0x70 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x28, 0x54 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x26, 0x70 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x28 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x54 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pend
	m4a_note_key_vel 0xD5, 0x24, 0x7C @ N06
	m4a_wait 0x92 @ W18
	m4a_running_note_key_vel 0x24, 0x70 @ N06 (running status)
	m4a_wait 0x92 @ W18
	m4a_note 0xD5 @ N06
	m4a_wait 0x98 @ W24
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x28 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x26 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_running_note_key 0x28 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x28 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x95 @ W21
	m4a_note_key_vel 0xD2, 0x28, 0x50 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x7F @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x26, 0x60 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xEF, 0x39, 0x70 @ N48
	m4a_wait 0xA0 @ W48
	m4a_note_key 0xD2, 0x2A @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2A, 0x48 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xDB, 0x2E, 0x40 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD2, 0x24 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_pend
	m4a_note_key_vel 0xD5, 0x24, 0x7C @ N06
	m4a_wait 0x92 @ W18
	m4a_running_note_key_vel 0x24, 0x70 @ N06 (running status)
	m4a_wait 0x92 @ W18
	m4a_note 0xD5 @ N06
	m4a_wait 0x98 @ W24
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x28 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x26, 0x60 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_note_key_vel 0xD5, 0x24, 0x7C @ N06
	m4a_wait 0x92 @ W18
	m4a_running_note_key_vel 0x24, 0x70 @ N06 (running status)
	m4a_wait 0x92 @ W18
	m4a_note 0xD5 @ N06
	m4a_wait 0x92 @ W18
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x26 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x28 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_note_key 0xEF, 0x39 @ N48
	m4a_wait 0xA0 @ W48
	m4a_note_key 0xD2, 0x2A @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2A, 0x4C @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2A, 0x44 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x24, 0x74 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x5C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x54 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xEF, 0x39, 0x70 @ N48
	m4a_wait 0xA0 @ W48
	m4a_note_key 0xD2, 0x2A @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2A, 0x40 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x2A, 0x74 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x26, 0x70 @ N06
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_patt 0x0889030C
	m4a_patt 0x0889032C
	m4a_note_key_vel 0xD5, 0x28, 0x78 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x28 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x95 @ W21
	m4a_note_key_vel 0xD2, 0x28, 0x54 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x7F @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x26, 0x60 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_patt 0x08890358
	m4a_patt 0x0889032C
	m4a_patt 0x08890384
	m4a_wait 0xA0 @ W48
	m4a_note_key_vel 0xD2, 0x2A, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2A, 0x4C @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2A, 0x44 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x24, 0x74 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x5C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x54 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_vol 0x46
	m4a_note_key 0xEF, 0x39 @ N48
	m4a_wait 0xA0 @ W48
	m4a_note_key_vel 0xD5, 0x24, 0x30 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x26, 0x28 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x40 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x28, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x50 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xDB, 0x2E, 0x40 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD3, 0x24, 0x70 @ N04
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x24, 0x44 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x24, 0x4C @ N04 (running status)
	m4a_wait 0x85 @ W05
	m4a_note_key_vel 0xD2, 0x28, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x64 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x24, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x26, 0x50 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x26, 0x50 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x28, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD2, 0x2A, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2A, 0x44 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x24, 0x68 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD2, 0x28, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x6C @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x24, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x26, 0x50 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x26, 0x50 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x4C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x28, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x26, 0x58 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x26, 0x44 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x70 @ N06 (running status)
	m4a_wait 0x88 @ W08
	m4a_note_key_vel 0xD3, 0x24, 0x44 @ N04
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x24, 0x4C @ N04 (running status)
	m4a_wait 0x82 @ W02
	m4a_note_key_vel 0xD2, 0x28, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x6C @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x24, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x26, 0x50 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x26, 0x50 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x28, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xDB, 0x2E, 0x40 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x24, 0x70 @ N06
	m4a_wait 0x92 @ W18
	m4a_note_key_vel 0xD2, 0x28, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x26, 0x50 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x26 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x28, 0x2C @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x28, 0x6C @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x24, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x28 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x28, 0x74 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x6C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x7C @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x24, 0x70 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x28 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x28, 0x44 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x58 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x60 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x68 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x74 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_vol 0x27
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x2C, 0x70 @ N03
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x2C, 0x4C @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2C, 0x70 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2C, 0x4C @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xDB, 0x2E, 0x48 @ N12
	m4a_wait 0x8C @ W12
	m4a_vol 0x46
	m4a_note_key_vel 0xEF, 0x39, 0x70 @ N48
	m4a_wait 0xA0 @ W48
	m4a_note_key 0xD2, 0x2A @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2A, 0x40 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x2A, 0x54 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x26, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xDB, 0x2E, 0x40 @ N12
	m4a_wait 0x8C @ W12
	m4a_patt 0x0889030C
	m4a_patt 0x0889032C
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x28 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x95 @ W21
	m4a_note_key_vel 0xD2, 0x28, 0x48 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x74 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x26, 0x60 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_patt 0x08890358
	m4a_patt 0x08890370
	m4a_patt 0x08890384
	m4a_note_key_vel 0xEF, 0x39, 0x70 @ N48
	m4a_wait 0xA0 @ W48
	m4a_note_key 0xD2, 0x2A @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2A, 0x4C @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2A, 0x44 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x24, 0x78 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x5C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x54 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_patt 0x088903B1
	m4a_note_key_vel 0xD5, 0x26, 0x78 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x26, 0x4C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x28 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x26, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x26, 0x48 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x26, 0x70 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x28, 0x54 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x26, 0x70 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x28 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x54 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_patt 0x0889032C
	m4a_note_key_vel 0xD5, 0x28, 0x78 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x28 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x95 @ W21
	m4a_note_key_vel 0xD2, 0x28, 0x48 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x74 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x26, 0x60 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_patt 0x08890358
	m4a_patt 0x0889032C
	m4a_patt 0x08890384
	m4a_wait 0xA0 @ W48
	m4a_note_key_vel 0xD2, 0x2A, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2A, 0x4C @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2A, 0x44 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x24, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x5C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x54 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_wait 0xA8 @ W72
	m4a_note_key 0xE7, 0x37 @ N24
	m4a_wait 0x98 @ W24
	m4a_wait 0xA8 @ W72
	m4a_running_note_key 0x39 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x37 @ N24 (running status)
	m4a_wait 0xA0 @ W48
	m4a_running_note_key 0x39 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key_vel 0x37, 0x4C @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key_vel 0x39, 0x50 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key_vel 0x37, 0x60 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x39 @ N24 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD1, 0x28, 0x70 @ N02
	m4a_wait 0x84 @ W04
	m4a_note 0xD1 @ N02
	m4a_wait 0x84 @ W04
	m4a_note 0xD1 @ N02
	m4a_wait 0x84 @ W04
	m4a_note 0xD5 @ N06
	m4a_note_key 0xF7, 0x39 @ N72
	m4a_note_key_vel 0xD5, 0x40, 0x54 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x40, 0x40 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_note_key_vel 0xD5, 0x3E, 0x40 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x28 @ N03
	m4a_note_key 0xD5, 0x3E @ N06
	m4a_wait 0x83 @ W03
	m4a_note_key 0xD2, 0x28 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_note_key_vel 0xD5, 0x3E, 0x40 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_note_key_vel 0xD5, 0x3E, 0x40 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x40 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_note_key_vel 0xD5, 0x40, 0x40 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_note_key_vel 0xD5, 0x40, 0x54 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x28 @ N06 (running status)
	m4a_note_key_vel 0xD5, 0x40, 0x40 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_note_key_vel 0xD5, 0x40, 0x40 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x54 @ N06 (running status)
	m4a_note_key_vel 0xD5, 0x40, 0x40 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x28 @ N03
	m4a_note_key 0xD5, 0x40 @ N06
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD2, 0x28, 0x20 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_note_key 0xD5, 0x3E @ N06
	m4a_wait 0x83 @ W03
	m4a_note_key 0xD2, 0x28 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_note_key_vel 0xD5, 0x40, 0x54 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_note_key_vel 0xD5, 0x40, 0x40 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_note_key_vel 0xD5, 0x40, 0x54 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_note_key_vel 0xD5, 0x3E, 0x40 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x28, 0x20 @ N03
	m4a_note_key 0xD5, 0x40 @ N06
	m4a_wait 0x83 @ W03
	m4a_note_key 0xD2, 0x28 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_note_key 0xD5, 0x40 @ N06
	m4a_wait 0x83 @ W03
	m4a_note_key 0xD2, 0x28 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_note_key_vel 0xD2, 0x3E, 0x54 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x3E, 0x30 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x58 @ N06
	m4a_note_key_vel 0xD2, 0x3E, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_note_key_vel 0xD5, 0x40, 0x54 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x50 @ N06 (running status)
	m4a_note_key_vel 0xD5, 0x3E, 0x54 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_note_key_vel 0xD5, 0x40, 0x54 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_note_key_vel 0xD5, 0x40, 0x40 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x28, 0x20 @ N03
	m4a_note_key 0xD5, 0x3E @ N06
	m4a_wait 0x83 @ W03
	m4a_note_key 0xD2, 0x28 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_note_key 0xD5, 0x40 @ N06
	m4a_wait 0x83 @ W03
	m4a_note_key 0xD2, 0x28 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_note_key_vel 0xD5, 0x40, 0x54 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_note_key_vel 0xD5, 0x3E, 0x40 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x28, 0x20 @ N03
	m4a_note_key 0xD5, 0x40 @ N06
	m4a_wait 0x83 @ W03
	m4a_note_key 0xD2, 0x28 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_note_key 0xD5, 0x40 @ N06
	m4a_wait 0x83 @ W03
	m4a_note_key 0xD2, 0x28 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_note_key_vel 0xD5, 0x40, 0x54 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x40, 0x40 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_note_key_vel 0xD5, 0x3E, 0x40 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x28, 0x20 @ N03
	m4a_note_key 0xD5, 0x3E @ N06
	m4a_wait 0x83 @ W03
	m4a_note_key 0xD2, 0x28 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_note_key_vel 0xD5, 0x3E, 0x40 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_note_key_vel 0xD5, 0x3E, 0x40 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x40 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_note_key_vel 0xD5, 0x40, 0x40 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_note_key_vel 0xD5, 0x40, 0x54 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x28 @ N06 (running status)
	m4a_note_key_vel 0xD5, 0x40, 0x40 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_note_key_vel 0xD5, 0x40, 0x40 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x54 @ N06 (running status)
	m4a_note_key_vel 0xD5, 0x40, 0x40 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x28 @ N03
	m4a_note_key 0xD5, 0x40 @ N06
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD2, 0x28, 0x20 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_note_key 0xD5, 0x3E @ N06
	m4a_wait 0x83 @ W03
	m4a_note_key 0xD2, 0x28 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_note_key_vel 0xD5, 0x40, 0x54 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_note_key_vel 0xD5, 0x40, 0x40 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_note_key_vel 0xD5, 0x40, 0x54 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_note_key_vel 0xD5, 0x3E, 0x40 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x28, 0x20 @ N03
	m4a_note_key 0xD5, 0x40 @ N06
	m4a_wait 0x83 @ W03
	m4a_note_key 0xD2, 0x28 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_note_key 0xD5, 0x40 @ N06
	m4a_wait 0x83 @ W03
	m4a_note_key 0xD2, 0x28 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_note_key_vel 0xD2, 0x3E, 0x54 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x3E, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x58 @ N06
	m4a_note_key_vel 0xD2, 0x3E, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x3E, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_note_key_vel 0xD5, 0x40, 0x54 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x50 @ N06 (running status)
	m4a_note_key_vel 0xD5, 0x3E, 0x54 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_note_key_vel 0xD5, 0x40, 0x54 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_note_key_vel 0xD5, 0x40, 0x40 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x28, 0x20 @ N03
	m4a_note_key 0xD5, 0x3E @ N06
	m4a_wait 0x83 @ W03
	m4a_note_key 0xD2, 0x28 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_note_key 0xD5, 0x40 @ N06
	m4a_wait 0x83 @ W03
	m4a_note_key 0xD2, 0x28 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_note_key_vel 0xD5, 0x40, 0x54 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_note_key_vel 0xD5, 0x3E, 0x40 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x28, 0x20 @ N03
	m4a_note_key 0xD5, 0x40 @ N06
	m4a_wait 0x83 @ W03
	m4a_note_key 0xD2, 0x28 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_note_key 0xD5, 0x40 @ N06
	m4a_wait 0x83 @ W03
	m4a_note_key 0xD2, 0x28 @ N03
	m4a_wait 0x83 @ W03
	m4a_goto 0x088902F7
	m4a_fine
	.globl SongTrack_MUS_MT_CHIMNEY_09
SongTrack_MUS_MT_CHIMNEY_09: @ 0x088907CE
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x1D
	m4a_lfos 0x2C
	m4a_xcmd_u8 0x08, 0x12 @ XIECV
	m4a_running_xcmd_u8 0x08, 0x0C @ XIECV (running status)
	m4a_bendr 0x0C
	m4a_vol 0x31
	m4a_pan 0x7F
	m4a_bend 0x40
	m4a_wait 0xB0 @ W96
	m4a_note_key_vel 0xFF, 0x33, 0x70 @ N96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xAF @ W92
	m4a_wait 0x81 @ W01
	m4a_note_key_vel 0xD2, 0x3E, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_pend
	m4a_note_key_vel 0xD2, 0x3F, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3E @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3F @ N03 (running status)
	m4a_wait 0x92 @ W18
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x37, 0x44 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x3A @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x3D, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3A @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x3D @ N03
	m4a_wait 0x86 @ W06
	m4a_pend
	m4a_wait 0xB0 @ W96
	m4a_wait 0x9C @ W36
	m4a_note_key_vel 0xD2, 0x3F, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x3E @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3F @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x44 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x43 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x44 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x47 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_pend
	m4a_note_key_vel 0xD5, 0x4B, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x4A, 0x40 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x48 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x47 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x45 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x43 @ N03 (running status)
	m4a_wait 0xAA @ W78
	m4a_pend
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x37, 0x70 @ N03
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x35 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x36, 0x54 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x37, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x34 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x33 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x31 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x37 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x3A @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x39, 0x30 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x37, 0x34 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x35 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x33 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x31 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_pend
	m4a_patt 0x088907E6
	m4a_patt 0x088907ED
	m4a_wait 0xB0 @ W96
	m4a_patt 0x0889080F
	m4a_patt 0x0889082B
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_note_key_vel 0xD5, 0x4E, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x4D, 0x4C @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x4C @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x4B @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x49 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x47 @ N03 (running status)
	m4a_wait 0xAA @ W78
	m4a_wait 0xA0 @ W48
	m4a_running_note_key_vel 0x44, 0x70 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x49 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x49, 0x20 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x41, 0x68 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x41, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x4B, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x49, 0x4C @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x48 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x46 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x44 @ N03 (running status)
	m4a_wait 0x89 @ W09
	m4a_running_note_key_vel 0x49, 0x70 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x49, 0x20 @ N06
	m4a_wait 0xA0 @ W48
	m4a_wait 0x83 @ W03
	m4a_wait 0xA0 @ W48
	m4a_note_key_vel 0xD2, 0x44, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x48 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x48, 0x20 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x44, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x44, 0x20 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x4B, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x49, 0x4C @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x48 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x46 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x44 @ N03 (running status)
	m4a_wait 0x89 @ W09
	m4a_wait 0xB0 @ W96
	m4a_wait 0xA0 @ W48
	m4a_running_note_key_vel 0x46, 0x70 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x9A @ W30
	m4a_wait 0xA0 @ W48
	m4a_pan 0x7F
	m4a_wait 0xAF @ W92
	m4a_wait 0x81 @ W01
	m4a_note_key 0xD2, 0x3E @ N03
	m4a_wait 0x83 @ W03
	m4a_patt 0x088907ED
	m4a_wait 0xB0 @ W96
	m4a_patt 0x0889080F
	m4a_patt 0x0889082B
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_patt 0x0889083E
	m4a_patt 0x088907E6
	m4a_patt 0x088907ED
	m4a_wait 0xB0 @ W96
	m4a_patt 0x0889080F
	m4a_patt 0x0889082B
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_goto 0x088907E6
	m4a_fine
	m4a_running_note_key 0x00 @ N03 (running status)
	.globl SongHeader_MUS_MT_CHIMNEY
SongHeader_MUS_MT_CHIMNEY: @ 0x08890934
	@ M4A song header: song 406 (MUS_MT_CHIMNEY)
	m4a_song_header 9, 0, 0, 0xB2, VoiceGroup_JP_0860AB68
	.4byte SongTrack_MUS_MT_CHIMNEY_01
	.4byte SongTrack_MUS_MT_CHIMNEY_02
	.4byte SongTrack_MUS_MT_CHIMNEY_03
	.4byte SongTrack_MUS_MT_CHIMNEY_04
	.4byte SongTrack_MUS_MT_CHIMNEY_05
	.4byte SongTrack_MUS_MT_CHIMNEY_06
	.4byte SongTrack_MUS_MT_CHIMNEY_07
	.4byte SongTrack_MUS_MT_CHIMNEY_08
	.4byte SongTrack_MUS_MT_CHIMNEY_09

	@ Generated from audio/songs/MUS_ENCOUNTER_FEMALE/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_ENCOUNTER_FEMALE.inc"

	@ Generated from audio/songs/MUS_LILYCOVE/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_LILYCOVE.inc"

	@ Generated from audio/songs/MUS_DESERT/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_DESERT.inc"

	@ Generated from audio/songs/MUS_HELP/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_HELP.inc"

	@ Generated from audio/songs/MUS_UNDERWATER/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_UNDERWATER.inc"

	@ Generated from audio/songs/MUS_VICTORY_TRAINER/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_VICTORY_TRAINER.inc"

	@ Generated from audio/songs/MUS_TITLE/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_TITLE.inc"

	@ Generated from audio/songs/MUS_INTRO/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_INTRO.inc"

	@ Generated from audio/songs/MUS_ENCOUNTER_MAY/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_ENCOUNTER_MAY.inc"

	@ Generated from audio/songs/MUS_ENCOUNTER_INTENSE/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_ENCOUNTER_INTENSE.inc"

	@ Generated from audio/songs/MUS_ENCOUNTER_COOL/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_ENCOUNTER_COOL.inc"

	@ Generated from audio/songs/MUS_ROUTE113/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_ROUTE113.inc"

	@ Generated from audio/songs/MUS_ENCOUNTER_AQUA/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_ENCOUNTER_AQUA.inc"

	@ Generated from audio/songs/MUS_FOLLOW_ME/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_FOLLOW_ME.inc"

	@ Generated from audio/songs/MUS_ENCOUNTER_BRENDAN/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_ENCOUNTER_BRENDAN.inc"

	@ Generated from audio/songs/MUS_EVER_GRANDE/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_EVER_GRANDE.inc"

	@ Generated from audio/songs/MUS_ENCOUNTER_SUSPICIOUS/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_ENCOUNTER_SUSPICIOUS.inc"

	@ Generated from audio/songs/MUS_VICTORY_AQUA_MAGMA/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_VICTORY_AQUA_MAGMA.inc"

	.globl SongTrack_MUS_CABLE_CAR_01
SongTrack_MUS_CABLE_CAR_01: @ 0x088A13A0
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_tempo 0x3C
	m4a_voice 0x38
	m4a_vol 0x37
	m4a_pan 0x58
	m4a_note_key_vel 0xD5, 0x45, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD3, 0x45, 0x24 @ N04
	m4a_wait 0x92 @ W18
	m4a_note_key_vel 0xD2, 0x45, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x45, 0x50 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD1, 0x48, 0x70 @ N02
	m4a_wait 0x82 @ W02
	m4a_note_key_vel 0xD3, 0x48, 0x24 @ N04
	m4a_wait 0x8A @ W10
	m4a_vol 0x19
	m4a_note_key_vel 0xE7, 0x46, 0x70 @ N24
	m4a_wait 0x82 @ W02
	m4a_vol 0x1C
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x21 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x27 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x2A @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x2E @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x37 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x3A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x31 @ VOL (running status)
	m4a_note_key 0xD5, 0x48 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD3, 0x48, 0x24 @ N04
	m4a_wait 0x86 @ W06
	m4a_vol 0x37
	m4a_note_key_vel 0xD5, 0x45, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD3, 0x45, 0x24 @ N04
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x45, 0x70 @ N03
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x45, 0x50 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD1, 0x48, 0x70 @ N02
	m4a_wait 0x82 @ W02
	m4a_note_key_vel 0xD3, 0x48, 0x24 @ N04
	m4a_wait 0x8A @ W10
	m4a_vol 0x19
	m4a_note_key_vel 0xE7, 0x46, 0x70 @ N24
	m4a_wait 0x82 @ W02
	m4a_vol 0x1C
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x21 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x27 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x2A @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x2E @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x37 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x3A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x31 @ VOL (running status)
	m4a_note_key 0xD5, 0x48 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD3, 0x48, 0x24 @ N04
	m4a_wait 0x86 @ W06
	m4a_vol 0x37
	m4a_note_key_vel 0xD5, 0x49, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD3, 0x49, 0x24 @ N04
	m4a_wait 0x92 @ W18
	m4a_note_key_vel 0xD2, 0x49, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x49, 0x50 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD1, 0x4C, 0x70 @ N02
	m4a_wait 0x82 @ W02
	m4a_note_key_vel 0xD3, 0x4C, 0x24 @ N04
	m4a_wait 0x8A @ W10
	m4a_vol 0x19
	m4a_note_key_vel 0xE7, 0x4A, 0x70 @ N24
	m4a_wait 0x82 @ W02
	m4a_vol 0x1C
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x21 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x27 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x2A @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x2E @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x37 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x3A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x31 @ VOL (running status)
	m4a_note_key 0xD5, 0x4C @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD3, 0x4C, 0x24 @ N04
	m4a_wait 0x86 @ W06
	m4a_vol 0x37
	m4a_note_key_vel 0xD5, 0x49, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD3, 0x49, 0x24 @ N04
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x49, 0x70 @ N03
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x49, 0x50 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4C, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD3, 0x4C, 0x24 @ N04
	m4a_wait 0x89 @ W09
	m4a_vol 0x19
	m4a_note_key_vel 0xE7, 0x4A, 0x70 @ N24
	m4a_wait 0x82 @ W02
	m4a_vol 0x1C
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x21 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x27 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x2A @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x2E @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x37 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x3A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x31 @ VOL (running status)
	m4a_note_key 0xD5, 0x4C @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD3, 0x4C, 0x24 @ N04
	m4a_wait 0x86 @ W06
	m4a_vol 0x37
	m4a_tie_key_vel 0x4E, 0x70 @ TIE
	m4a_wait 0xA0 @ W48
	m4a_vol 0x32
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x31 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x2F @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x2C @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x2C @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x2A @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x29 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x27 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x26 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x24 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x21 @ VOL (running status)
	m4a_wait 0x88 @ W08
	m4a_running_cmd_u8 0x1F @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x1E @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x1D @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x1C @ VOL (running status)
	m4a_wait 0x88 @ W08
	m4a_running_cmd_u8 0x1B @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x19 @ VOL (running status)
	m4a_wait 0x88 @ W08
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x88 @ W08
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x15 @ VOL (running status)
	m4a_wait 0x88 @ W08
	m4a_running_cmd_u8 0x13 @ VOL (running status)
	m4a_wait 0x88 @ W08
	m4a_running_cmd_u8 0x13 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x10 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x0E @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x0E @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x0C @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x0B @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x09 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x08 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_eot
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_fine
	.globl SongTrack_MUS_CABLE_CAR_02
SongTrack_MUS_CABLE_CAR_02: @ 0x088A14FB
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x3A
	m4a_pan 0x40
	m4a_vol 0x4C
	m4a_note_key_vel 0xD5, 0x32, 0x70 @ N06
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x2D @ N06 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x34 @ N06 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x2D @ N06 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x32 @ N06 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x2D @ N06 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x34 @ N06 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x2D @ N06 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x36 @ N06 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x31 @ N06 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x38 @ N06 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x31 @ N06 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x36 @ N06 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x31 @ N06 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x38 @ N06 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x31 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2F @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x2E @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x2C @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_tie_key_vel 0x2A, 0x7C @ TIE
	m4a_wait 0xA8 @ W72
	m4a_vol 0x3D
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x3A @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x38 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x37 @ VOL (running status)
	m4a_wait 0x88 @ W08
	m4a_running_cmd_u8 0x35 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x32 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x2F @ VOL (running status)
	m4a_wait 0x88 @ W08
	m4a_running_cmd_u8 0x2C @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x2C @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x29 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x27 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x24 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x1F @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x1C @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x1C @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x18 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x13 @ VOL (running status)
	m4a_wait 0x88 @ W08
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x0E @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x0C @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x0B @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x09 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x08 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x05 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x03 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x01 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_eot
	m4a_wait 0xB0 @ W96
	m4a_vol 0x01
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_fine
	.globl SongTrack_MUS_CABLE_CAR_03
SongTrack_MUS_CABLE_CAR_03: @ 0x088A1586
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x3C
	m4a_pan 0x28
	m4a_vol 0x31
	m4a_note_key_vel 0xD5, 0x36, 0x70 @ N06
	m4a_wait 0x98 @ W24
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x36, 0x50 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x39, 0x70 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_vol 0x19
	m4a_note_key 0xE7, 0x37 @ N24
	m4a_wait 0x82 @ W02
	m4a_vol 0x1C
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x21 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x27 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x2A @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x2E @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x37 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x3A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x31 @ VOL (running status)
	m4a_note_key 0xD5, 0x39 @ N06
	m4a_wait 0x8C @ W12
	m4a_vol 0x31
	m4a_note_key 0xD5, 0x36 @ N06
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x36, 0x50 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x39, 0x70 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_vol 0x19
	m4a_note_key 0xE7, 0x37 @ N24
	m4a_wait 0x82 @ W02
	m4a_vol 0x1C
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x21 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x27 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x2A @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x2E @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x37 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x3A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x31 @ VOL (running status)
	m4a_note_key 0xD5, 0x39 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3A @ N06 (running status)
	m4a_wait 0x98 @ W24
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x3A, 0x50 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x3D, 0x70 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_vol 0x19
	m4a_note_key 0xE7, 0x3B @ N24
	m4a_wait 0x82 @ W02
	m4a_vol 0x1C
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x21 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x27 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x2A @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x2E @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x37 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x3A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x31 @ VOL (running status)
	m4a_note_key 0xD5, 0x3D @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3A @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x3A, 0x50 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x3D, 0x70 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_vol 0x19
	m4a_note_key 0xE7, 0x3B @ N24
	m4a_wait 0x82 @ W02
	m4a_vol 0x1C
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x21 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x27 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x2A @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x2E @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x37 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x3A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x31 @ VOL (running status)
	m4a_note_key 0xD5, 0x3D @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x40 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x41 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_tie_key 0x42 @ TIE
	m4a_wait 0xA0 @ W48
	m4a_vol 0x30
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x2F @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x2F @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x2D @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x2C @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x2A @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x29 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x27 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x26 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x24 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x21 @ VOL (running status)
	m4a_wait 0x88 @ W08
	m4a_running_cmd_u8 0x1F @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x1E @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x1D @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x1C @ VOL (running status)
	m4a_wait 0x88 @ W08
	m4a_running_cmd_u8 0x1B @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x19 @ VOL (running status)
	m4a_wait 0x88 @ W08
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x88 @ W08
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x15 @ VOL (running status)
	m4a_wait 0x88 @ W08
	m4a_running_cmd_u8 0x13 @ VOL (running status)
	m4a_wait 0x88 @ W08
	m4a_running_cmd_u8 0x13 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x10 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x0E @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x0E @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x0C @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x0B @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x09 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x08 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_eot
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_fine
	.globl SongTrack_MUS_CABLE_CAR_04
SongTrack_MUS_CABLE_CAR_04: @ 0x088A1699
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x7F
	m4a_pan 0x40
	m4a_vol 0x22
	m4a_note_key_vel 0xD1, 0x4C, 0x70 @ N02
	m4a_wait 0x98 @ W24
	m4a_note 0xD1 @ N02
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4C, 0x40 @ N02 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4C, 0x70 @ N02 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4C, 0x3C @ N02 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4C, 0x70 @ N02 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD1 @ N02
	m4a_wait 0x98 @ W24
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4C, 0x34 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD1, 0x4C, 0x70 @ N02
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x4C, 0x60 @ N02 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x4C, 0x70 @ N02 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4C, 0x40 @ N02 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4C, 0x70 @ N02 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4C, 0x3C @ N02 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4C, 0x70 @ N02 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD1 @ N02
	m4a_wait 0x98 @ W24
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4C, 0x34 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_pend
	m4a_note_key_vel 0xD1, 0x4C, 0x70 @ N02
	m4a_wait 0x98 @ W24
	m4a_note 0xD1 @ N02
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4C, 0x40 @ N02 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4C, 0x70 @ N02 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4C, 0x3C @ N02 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4C, 0x70 @ N02 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD1 @ N02
	m4a_wait 0x98 @ W24
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4C, 0x34 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_patt 0x088A16BE
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_fine
	.globl SongTrack_MUS_CABLE_CAR_05
SongTrack_MUS_CABLE_CAR_05: @ 0x088A1720
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x3C
	m4a_vol 0x4D
	m4a_mod 0x02
	m4a_note_key_vel 0xD7, 0x3E, 0x70 @ N08
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x3E, 0x24 @ N08 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x42, 0x70 @ N08 (running status)
	m4a_wait 0x88 @ W08
	m4a_note_key 0xE7, 0x45 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD7, 0x40 @ N08
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x40, 0x24 @ N08 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x43, 0x70 @ N08 (running status)
	m4a_wait 0x88 @ W08
	m4a_note_key 0xDF, 0x48 @ N16
	m4a_wait 0x90 @ W16
	m4a_note_key 0xD3, 0x47 @ N04
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x46 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_note_key 0xF7, 0x45 @ N72
	m4a_wait 0xA0 @ W48
	m4a_mod 0x05
	m4a_wait 0x98 @ W24
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key_vel 0xD7, 0x45, 0x24 @ N08
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x43, 0x70 @ N08 (running status)
	m4a_wait 0x88 @ W08
	m4a_note_key 0xD3, 0x45 @ N04
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x45, 0x24 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_note_key_vel 0xD7, 0x42, 0x70 @ N08
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x42, 0x24 @ N08 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x46, 0x70 @ N08 (running status)
	m4a_wait 0x88 @ W08
	m4a_note_key 0xE7, 0x49 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x04
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xD7, 0x44 @ N08
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x44, 0x24 @ N08 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x47, 0x70 @ N08 (running status)
	m4a_wait 0x88 @ W08
	m4a_note_key 0xDF, 0x4C @ N16
	m4a_wait 0x90 @ W16
	m4a_note_key 0xD3, 0x4B @ N04
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x4A @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_note_key 0xEF, 0x49 @ N48
	m4a_wait 0x98 @ W24
	m4a_mod 0x05
	m4a_wait 0x98 @ W24
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xD3, 0x4C @ N04
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x4C, 0x24 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x4A, 0x70 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x4A, 0x24 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x4C, 0x70 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key_vel 0x4C, 0x24 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_note_key_vel 0xE7, 0x4D, 0x70 @ N24
	m4a_wait 0x98 @ W24
	m4a_tie_key 0x4E @ TIE
	m4a_wait 0xA0 @ W48
	m4a_mod 0x05
	m4a_wait 0x98 @ W24
	m4a_vol 0x3D
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x3A @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x38 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x37 @ VOL (running status)
	m4a_wait 0x88 @ W08
	m4a_running_cmd_u8 0x35 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x32 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x2F @ VOL (running status)
	m4a_wait 0x88 @ W08
	m4a_running_cmd_u8 0x2C @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x2C @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x29 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x27 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x24 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x1F @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x1C @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x1C @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x18 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x13 @ VOL (running status)
	m4a_wait 0x88 @ W08
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x0E @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x0C @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x0B @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x09 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x08 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x05 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x03 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x01 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_eot
	m4a_wait 0xB0 @ W96
	m4a_vol 0x01
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_fine
	.globl SongTrack_MUS_CABLE_CAR_06
SongTrack_MUS_CABLE_CAR_06: @ 0x088A17F5
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x50
	m4a_vol 0x24
	m4a_pan 0x02
	m4a_note_key_vel 0xD5, 0x42, 0x70 @ N06
	m4a_wait 0x98 @ W24
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x42, 0x50 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x45, 0x70 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x43 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD5, 0x45 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x42 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x42, 0x50 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x45, 0x70 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x43 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD5, 0x45 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x46 @ N06 (running status)
	m4a_wait 0x98 @ W24
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x46, 0x50 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x49, 0x70 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x47 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD5, 0x49 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x46 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x46, 0x50 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x49, 0x70 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x47 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD5, 0x44 @ N06
	m4a_wait 0x8C @ W12
	m4a_tie_key 0x46 @ TIE
	m4a_wait 0xA0 @ W48
	m4a_vol 0x21
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x1F @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x1C @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x19 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x19 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x18 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x15 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x13 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x88 @ W08
	m4a_running_cmd_u8 0x10 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x0E @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x0E @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x0C @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x0B @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x09 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x08 @ VOL (running status)
	m4a_wait 0x88 @ W08
	m4a_running_cmd_u8 0x07 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x06 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x04 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x03 @ VOL (running status)
	m4a_wait 0x88 @ W08
	m4a_running_cmd_u8 0x02 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x01 @ VOL (running status)
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x01 @ VOL (running status)
	m4a_wait 0x99 @ W28
	m4a_running_cmd_u8 0x02 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_eot
	m4a_wait 0xB0 @ W96
	m4a_vol 0x01
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_fine
	.globl SongTrack_MUS_CABLE_CAR_07
SongTrack_MUS_CABLE_CAR_07: @ 0x088A18B0
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x51
	m4a_pan 0x7F
	m4a_vol 0x22
	m4a_note_key_vel 0xD5, 0x45, 0x70 @ N06
	m4a_wait 0x98 @ W24
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x45, 0x50 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x48, 0x70 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x46 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD5, 0x48 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x45 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x45, 0x50 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x48, 0x70 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x46 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD5, 0x48 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x49 @ N06 (running status)
	m4a_wait 0x98 @ W24
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x49, 0x50 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4C, 0x70 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x4A @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD5, 0x4C @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x49 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x49, 0x50 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4C, 0x70 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x4A @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD5, 0x4C @ N06
	m4a_wait 0x8C @ W12
	m4a_tie_key 0x4E @ TIE
	m4a_wait 0xA0 @ W48
	m4a_vol 0x21
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x1F @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x1E @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x1D @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x1C @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x1C @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x1B @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x19 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x18 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x88 @ W08
	m4a_running_cmd_u8 0x13 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x13 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x10 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x0E @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x0E @ VOL (running status)
	m4a_wait 0x88 @ W08
	m4a_running_cmd_u8 0x0B @ VOL (running status)
	m4a_wait 0x88 @ W08
	m4a_running_cmd_u8 0x09 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x09 @ VOL (running status)
	m4a_wait 0x88 @ W08
	m4a_running_cmd_u8 0x08 @ VOL (running status)
	m4a_wait 0x88 @ W08
	m4a_running_cmd_u8 0x07 @ VOL (running status)
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x06 @ VOL (running status)
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x05 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x04 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x03 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x02 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_eot
	m4a_wait 0xB0 @ W96
	m4a_vol 0x01
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_fine
	.globl SongTrack_MUS_CABLE_CAR_08
SongTrack_MUS_CABLE_CAR_08: @ 0x088A196E
	@ M4A track start proven by song header pointer
	m4a_vol 0x4E
	m4a_keysh 0x00
	m4a_voice 0x00
	m4a_wait 0xB0 @ W96
