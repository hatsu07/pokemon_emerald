	@ src/data/easy_chat/easy_chat_group_voices.h:40 easy_chat_group_voices_line_40
	.globl gText_Rom_8B077F
gText_Rom_8B077F: @ 0x088B077F
	.string "………{EOS}"
	.if (. - gText_Rom_8B077F) > 0x4
	.error "gText_Rom_8B077F may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_8B077F) < 0x4
	.space 0x4 - (. - gText_Rom_8B077F)
	.endif
	@ analyzed canonical ROM range 0x088B0783-0x088BA567
	@ pass3: M4A audio region; proven headers/tracks are labeled below
	.byte 0x33, 0x98, 0xBE, 0x50, 0x85, 0x4A, 0x87, 0x47, 0x85, 0x45, 0x87, 0x42, 0x85, 0x40, 0x87, 0x3B
	.byte 0x85, 0x34, 0x87, 0x2E, 0x85, 0x28, 0x87, 0x23, 0x85, 0x1F, 0x87, 0xBD, 0x2F, 0xBE, 0x58, 0xD7
	.byte 0x8C, 0xB1

	.globl SongTrack_MUS_INTRO_BATTLE_04
SongTrack_MUS_INTRO_BATTLE_04: @ 0x088B07A5
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x2F
	m4a_lfos 0x2C
	m4a_bendr 0x0C
	m4a_vol 0x58
	m4a_pan 0x20
	m4a_wait 0xA0 @ W48
	m4a_note_key_vel 0xD5, 0x35, 0x7F @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x2E, 0x78 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD2, 0x35, 0x7F @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x35, 0x78 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2E, 0x7F @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_pan 0x59
	m4a_note_key_vel 0xD5, 0x3F, 0x7C @ N06
	m4a_wait 0x8C @ W12
	m4a_pan 0x28
	m4a_note_key_vel 0xD5, 0x33, 0x7F @ N06
	m4a_wait 0x8C @ W12
	m4a_pan 0x40
	m4a_note_key_vel 0xDB, 0x2E, 0x78 @ N12
	m4a_wait 0x98 @ W24
	m4a_pan 0x59
	m4a_note_key_vel 0xD5, 0x33, 0x7F @ N06
	m4a_wait 0x8C @ W12
	m4a_pan 0x2A
	m4a_note_key 0xD5, 0x2E @ N06
	m4a_wait 0x8C @ W12
	m4a_pan 0x40
	m4a_note_key_vel 0xDB, 0x27, 0x7C @ N12
	m4a_wait 0x98 @ W24
	m4a_pan 0x59
	m4a_note_key 0xD5, 0x3F @ N06
	m4a_wait 0x8C @ W12
	m4a_pan 0x2A
	m4a_note_key_vel 0xD5, 0x33, 0x7F @ N06
	m4a_wait 0x8C @ W12
	m4a_pan 0x3F
	m4a_note_key_vel 0xDB, 0x2E, 0x7C @ N12
	m4a_wait 0x98 @ W24
	m4a_pan 0x59
	m4a_note_key 0xD5, 0x33 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x33, 0x7F @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x2A
	m4a_note_key 0xD5, 0x2E @ N06
	m4a_wait 0x8C @ W12
	m4a_pan 0x40
	m4a_note_key_vel 0xD3, 0x33, 0x78 @ N04
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x33, 0x48 @ N04 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x33, 0x4C @ N04 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x33, 0x70 @ N04 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x5B
	m4a_note_key_vel 0xD5, 0x3F, 0x7C @ N06
	m4a_wait 0x8C @ W12
	m4a_pan 0x2A
	m4a_note_key_vel 0xD5, 0x33, 0x7F @ N06
	m4a_wait 0x8C @ W12
	m4a_pan 0x40
	m4a_note_key_vel 0xDB, 0x2E, 0x78 @ N12
	m4a_wait 0x98 @ W24
	m4a_pan 0x5F
	m4a_note_key_vel 0xD5, 0x3A, 0x7F @ N06
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_pan 0x2B
	m4a_note_key 0xD5, 0x33 @ N06
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x2E @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2E, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xDB, 0x2E, 0x7F @ N12
	m4a_wait 0x8C @ W12
	m4a_pan 0x40
	m4a_note_key 0xD5, 0x27 @ N06
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_voice 0x38
	m4a_vol 0x38
	m4a_note_key_vel 0xD3, 0x55, 0x70 @ N04
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x51 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x4D @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x51 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x4D @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x49 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x3D @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x41 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x45 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x41 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x45 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x49 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_vol 0x58
	m4a_note_key 0xD3, 0x45 @ N04
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x49 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x4F @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_voice 0x2F
	m4a_pan 0x5D
	m4a_note_key_vel 0xD2, 0x33, 0x7F @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_pan 0x1A
	m4a_note_key 0xD5, 0x2D @ N06
	m4a_wait 0x8C @ W12
	m4a_voice 0x2E
	m4a_note_key_vel 0xD3, 0x46, 0x60 @ N04
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x4A @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x4D @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x50 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x52 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x56 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x59 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x56 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x52 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x50 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x4D @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x4A @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_voice 0x2F
	m4a_vol 0x58
	m4a_pan 0x59
	m4a_note_key_vel 0xD5, 0x33, 0x7F @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD3, 0x33, 0x70 @ N04
	m4a_wait 0x86 @ W06
	m4a_pan 0x28
	m4a_note_key_vel 0xD5, 0x2E, 0x7F @ N06
	m4a_wait 0x8C @ W12
	m4a_pan 0x40
	m4a_note_key_vel 0xDB, 0x27, 0x78 @ N12
	m4a_wait 0x98 @ W24
	m4a_pan 0x59
	m4a_note_key_vel 0xD5, 0x33, 0x7C @ N06
	m4a_wait 0x8C @ W12
	m4a_pan 0x28
	m4a_note_key_vel 0xD5, 0x2E, 0x7F @ N06
	m4a_wait 0x8C @ W12
	m4a_pan 0x40
	m4a_note_key_vel 0xDB, 0x27, 0x78 @ N12
	m4a_wait 0x98 @ W24
	m4a_pan 0x59
	m4a_note_key_vel 0xD5, 0x33, 0x7C @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD3, 0x33, 0x70 @ N04
	m4a_wait 0x86 @ W06
	m4a_pan 0x28
	m4a_note_key_vel 0xD5, 0x33, 0x7F @ N06
	m4a_wait 0x8C @ W12
	m4a_pan 0x3F
	m4a_note_key_vel 0xDB, 0x2E, 0x7C @ N12
	m4a_wait 0x98 @ W24
	m4a_pan 0x59
	m4a_note_key 0xD5, 0x33 @ N06
	m4a_wait 0x8C @ W12
	m4a_pan 0x2A
	m4a_note_key_vel 0xD5, 0x33, 0x7F @ N06
	m4a_wait 0x8C @ W12
	m4a_pan 0x40
	m4a_note_key_vel 0xDB, 0x2E, 0x78 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x33, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x2E @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x1D
	m4a_note_key_vel 0xFF, 0x27, 0x7C @ N96
	m4a_wait 0x98 @ W24
	m4a_vol 0x4E
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x4D @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x4C @ VOL (running status)
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x4A @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x48 @ VOL (running status)
	m4a_wait 0x86 @ W06
	m4a_running_cmd_u8 0x48 @ VOL (running status)
	m4a_wait 0x86 @ W06
	m4a_running_cmd_u8 0x45 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x45 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x43 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x42 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x40 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x3E @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x3C @ VOL (running status)
	m4a_wait 0x86 @ W06
	m4a_running_cmd_u8 0x39 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x34 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x31 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x2F @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x26 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x14 @ VOL (running status)
	m4a_wait 0x87 @ W07
	m4a_voice 0x01
	m4a_vol 0x40
	m4a_pan 0x40
	m4a_note_key_vel 0xD7, 0x63, 0x78 @ N08
	m4a_wait 0x8C @ W12
	m4a_fine
	.globl SongTrack_MUS_INTRO_BATTLE_05
SongTrack_MUS_INTRO_BATTLE_05: @ 0x088B0927
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x38
	m4a_lfos 0x2C
	m4a_bendr 0x0C
	m4a_lfos 0x2C
	m4a_bendr 0x0C
	m4a_pan 0x48
	m4a_vol 0x02
	m4a_note_key_vel 0xEF, 0x52, 0x70 @ N48
	m4a_wait 0x82 @ W02
	m4a_vol 0x03
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x06 @ VOL (running status)
	m4a_wait 0x88 @ W08
	m4a_running_cmd_u8 0x06 @ VOL (running status)
	m4a_wait 0x88 @ W08
	m4a_running_cmd_u8 0x08 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x09 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x0B @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x0D @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x0F @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x10 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x12 @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x14 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x18 @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x1B @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1D @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_note_key 0xEB, 0x59 @ N36
	m4a_wait 0x82 @ W02
	m4a_vol 0x1A
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x1B @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x1D @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x20 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x22 @ VOL (running status)
	m4a_wait 0x88 @ W08
	m4a_running_cmd_u8 0x24 @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x24 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x26 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x28 @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x2A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x2E @ VOL (running status)
	m4a_note_key 0xD2, 0x56 @ N03
	m4a_wait 0x81 @ W01
	m4a_vol 0x31
	m4a_wait 0x82 @ W02
	m4a_note_key 0xD2, 0x52 @ N03
	m4a_wait 0x81 @ W01
	m4a_vol 0x34
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x37 @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_note_key 0xD2, 0x50 @ N03
	m4a_wait 0x82 @ W02
	m4a_vol 0x3B
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x42 @ VOL (running status)
	m4a_note_key 0xD2, 0x4D @ N03
	m4a_wait 0x83 @ W03
	m4a_pan 0x2B
	m4a_vol 0x34
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x45 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x46 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x45 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x46 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x48 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x46 @ N06
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x50 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x49 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x48 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x49 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x48 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x49 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x48 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x4D @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x48 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x47 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x48 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x47 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x46 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x51 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x46 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x45 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x46 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x45 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x46 @ N06
	m4a_wait 0x89 @ W09
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key 0xDB, 0x52 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD2, 0x46 @ N03
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x8C @ W12
	m4a_voice 0x30
	m4a_pan 0x2B
	m4a_note_key 0xD5, 0x56 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x52 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x50 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x51 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x20
	m4a_note_key 0xD5, 0x52 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x51 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x50 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4E @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x52 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x51 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x50 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4E @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x52 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x51 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x50 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4E @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x50 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4E @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4D @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4E @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4D @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4D @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x49 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x49 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x48 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_voice 0x38
	m4a_vol 0x42
	m4a_pan 0x2B
	m4a_note_key 0xD3, 0x5D @ N04
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x59 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x55 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x59 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x55 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x51 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x45 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x49 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x4D @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x49 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x4D @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x51 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x4F @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x53 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x5B @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_pan 0x3D
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD8, 0x52 @ N09
	m4a_wait 0x89 @ W09
	m4a_note_key 0xD5, 0x50 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x52 @ N06 (running status)
	m4a_wait 0x89 @ W09
	m4a_note_key 0xDB, 0x59 @ N12
	m4a_wait 0x98 @ W24
	m4a_pan 0x28
	m4a_vol 0x38
	m4a_note_key 0xD5, 0x46 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x45 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x46 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x45 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x46 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x45 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x4E @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x46 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x45 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x46 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x4F @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD2, 0x49 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x48 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x49 @ N03
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x47 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x46 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x50 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD2, 0x48 @ N03
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x46 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x51 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_voice 0x2E
	m4a_pan 0x20
	m4a_vol 0x42
	m4a_note_key 0xD5, 0x5E @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x5C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x5B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x59 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x5B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x59 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x57 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x56 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x30
	m4a_note_key 0xD5, 0x57 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x56 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x54 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x52 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x5F
	m4a_note_key_vel 0xD5, 0x54, 0x68 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x52, 0x64 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x50, 0x5C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4D, 0x4C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_vol 0x42
	m4a_pan 0x5F
	m4a_note_key_vel 0xD5, 0x4B, 0x3C @ N06
	m4a_wait 0x8C @ W12
	m4a_fine
	.globl SongTrack_MUS_INTRO_BATTLE_06
SongTrack_MUS_INTRO_BATTLE_06: @ 0x088B0AE4
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x50
	m4a_lfos 0x2C
	m4a_xcmd_u8 0x08, 0x12 @ XIECV
	m4a_running_xcmd_u8 0x08, 0x10 @ XIECV (running status)
	m4a_bendr 0x0C
	m4a_pan 0x01
	m4a_vol 0x06
	m4a_note_key_vel 0xEF, 0x3A, 0x70 @ N48
	m4a_wait 0x82 @ W02
	m4a_vol 0x09
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x0D @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x0E @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x0F @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x12 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x14 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x17 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x18 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x1C @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1F @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x24 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x26 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x2A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x2B @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x20 @ VOL (running status)
	m4a_note_key 0xEF, 0x41 @ N48
	m4a_wait 0x82 @ W02
	m4a_vol 0x23
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x24 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x26 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x28 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x2A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x2D @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x31 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x33 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x37 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x3A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x3C @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x3E @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x40 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x43 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x46 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x2C @ VOL (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x45 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x46 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x4B @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xD2, 0x46 @ N03
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x4C @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xD2, 0x46 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x45 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x46 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x4B @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xD2, 0x46 @ N03
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x4A @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xD2, 0x46 @ N03
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x4B @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xD2, 0x46 @ N03
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x53 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xEF, 0x52 @ N48
	m4a_wait 0x98 @ W24
	m4a_mod 0x06
	m4a_vol 0x29
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x24 @ VOL (running status)
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x1F @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x1C @ VOL (running status)
	m4a_wait 0x87 @ W07
	m4a_mod 0x00
	m4a_vol 0x2C
	m4a_note_key 0xEF, 0x3A @ N48
	m4a_wait 0x98 @ W24
	m4a_mod 0x06
	m4a_vol 0x2A
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x24 @ VOL (running status)
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x1E @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x19 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_mod 0x00
	m4a_vol 0x2C
	m4a_note_key 0xEF, 0x42 @ N48
	m4a_wait 0x98 @ W24
	m4a_mod 0x06
	m4a_vol 0x26
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x22 @ VOL (running status)
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x1E @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x19 @ VOL (running status)
	m4a_wait 0x87 @ W07
	m4a_mod 0x00
	m4a_vol 0x2C
	m4a_note_key 0xD3, 0x36 @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x37 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x90 @ W16
	m4a_running_note_key 0x38 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x43 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x9B @ W32
	m4a_note_key 0xD7, 0x3E @ N08
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x3C @ N08 (running status)
	m4a_wait 0x88 @ W08
	m4a_note_key 0xD3, 0x3E @ N04
	m4a_wait 0x88 @ W08
	m4a_note_key 0xDB, 0x44 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD2, 0x43 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x42 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x41 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x40 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x46 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x45 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x46 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x4B @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xD2, 0x46 @ N03
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x4C @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xD2, 0x46 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x45 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x46 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x4E @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xD2, 0x46 @ N03
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x4E @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xFF, 0x43 @ N96
	m4a_wait 0xA0 @ W48
	m4a_mod 0x07
	m4a_vol 0x29
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x25 @ VOL (running status)
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x1F @ VOL (running status)
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x1B @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x18 @ VOL (running status)
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x14 @ VOL (running status)
	m4a_wait 0x87 @ W07
	m4a_mod 0x01
	m4a_vol 0x33
	m4a_note 0xD5 @ N06
	m4a_note_key 0xD7, 0x5B @ N08
	m4a_wait 0x8C @ W12
	m4a_fine
	.globl SongTrack_MUS_INTRO_BATTLE_07
SongTrack_MUS_INTRO_BATTLE_07: @ 0x088B0C55
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x52
	m4a_lfos 0x2C
	m4a_xcmd_u8 0x08, 0x12 @ XIECV
	m4a_running_xcmd_u8 0x08, 0x10 @ XIECV (running status)
	m4a_bendr 0x0C
	m4a_pan 0x7F
	m4a_vol 0x06
	m4a_note_key_vel 0xEF, 0x4A, 0x70 @ N48
	m4a_wait 0x82 @ W02
	m4a_vol 0x09
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x0D @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x0E @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x0F @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x12 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x14 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x17 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x18 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x1C @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1F @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x24 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x26 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x2A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x2B @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x20 @ VOL (running status)
	m4a_note_key 0xEF, 0x52 @ N48
	m4a_wait 0x82 @ W02
	m4a_vol 0x23
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x24 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x26 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x28 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x2A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x2D @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x31 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x33 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x37 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x3A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x3C @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x3E @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x40 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x43 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x46 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x2C @ VOL (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x39 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x3A @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x3F @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_pan 0x7F
	m4a_mod 0x00
	m4a_note_key 0xD2, 0x3A @ N03
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x40 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xD2, 0x3A @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x39 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x3A @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x3F @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xD2, 0x3A @ N03
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x3E @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xD2, 0x3A @ N03
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x3F @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xD2, 0x3A @ N03
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x47 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xEF, 0x46 @ N48
	m4a_wait 0x98 @ W24
	m4a_mod 0x06
	m4a_vol 0x2A
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x28 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x26 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x24 @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x21 @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x1F @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1D @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x1B @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1B @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_mod 0x00
	m4a_vol 0x2C
	m4a_note 0xEF @ N48
	m4a_wait 0x98 @ W24
	m4a_mod 0x06
	m4a_vol 0x2A
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x29 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x27 @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x26 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x24 @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x22 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x20 @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x1F @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1D @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x17 @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_mod 0x00
	m4a_vol 0x2C
	m4a_note_key 0xEF, 0x47 @ N48
	m4a_wait 0x98 @ W24
	m4a_mod 0x06
	m4a_vol 0x2B
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x29 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x27 @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x26 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x24 @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x21 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x20 @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x1E @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1B @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x18 @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_mod 0x00
	m4a_vol 0x2C
	m4a_note_key 0xD3, 0x3D @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x3B @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x90 @ W16
	m4a_running_note_key 0x3C @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_bend 0x3A
	m4a_note_key 0xD3, 0x47 @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x9B @ W32
	m4a_running_note_key_vel 0x46, 0x40 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x4A @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x4D @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x50 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x52 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x56 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x59 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x56 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x52 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x50 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x4D @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x4A @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_bend 0x40
	m4a_note_key_vel 0xD2, 0x3A, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x39 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x3A @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x3F @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xD2, 0x3A @ N03
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x40 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xD2, 0x3A @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x39 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x3A @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x42 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xD2, 0x3A @ N03
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x42 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xFF, 0x52 @ N96
	m4a_wait 0xA0 @ W48
	m4a_mod 0x07
	m4a_wait 0xA0 @ W48
	m4a_running_cmd_u8 0x01 @ MOD (running status)
	m4a_vol 0x2C
	m4a_note_key 0xD5, 0x27 @ N06
	m4a_wait 0x8C @ W12
	m4a_fine
	.globl SongTrack_MUS_INTRO_BATTLE_08
SongTrack_MUS_INTRO_BATTLE_08: @ 0x088B0DEE
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x00
	m4a_pan 0x40
	m4a_vol 0x48
	m4a_note_key_vel 0xD2, 0x28, 0x44 @ N03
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
	m4a_running_note_key_vel 0x28, 0x40 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x28, 0x44 @ N03 (running status)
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
	m4a_running_note_key_vel 0x28, 0x3C @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x28, 0x40 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x28, 0x48 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x28, 0x4C @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x28, 0x58 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x28, 0x64 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x28, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD2, 0x28, 0x44 @ N03
	m4a_note_key_vel 0xEF, 0x39, 0x54 @ N48
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD2, 0x28, 0x44 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x28, 0x40 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD2, 0x28, 0x44 @ N03
	m4a_note_key_vel 0xEF, 0x39, 0x54 @ N48
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD2, 0x28, 0x44 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x28, 0x40 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_pend
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD2, 0x28, 0x44 @ N03
	m4a_note_key_vel 0xEF, 0x39, 0x54 @ N48
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD2, 0x28, 0x44 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x28, 0x40 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD2, 0x28, 0x58 @ N03
	m4a_note_key 0xEF, 0x39 @ N48
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD2, 0x28, 0x44 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x28, 0x64 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x28, 0x44 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x28, 0x64 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x28, 0x40 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x28, 0x64 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x28, 0x40 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD2, 0x28, 0x44 @ N03
	m4a_note_key_vel 0xEF, 0x39, 0x54 @ N48
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD2, 0x28, 0x44 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x28, 0x40 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD2, 0x28, 0x44 @ N03
	m4a_note_key_vel 0xE7, 0x37, 0x50 @ N24
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD2, 0x28, 0x44 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x28, 0x40 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_vol 0x3F
	m4a_note_key_vel 0xD3, 0x2A, 0x70 @ N04
	m4a_note_key_vel 0xEF, 0x39, 0x54 @ N48
	m4a_wait 0x88 @ W08
	m4a_note_key_vel 0xD3, 0x2A, 0x50 @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x2A, 0x70 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x2A, 0x50 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x2A, 0x70 @ N04 (running status)
	m4a_note_key_vel 0xEF, 0x39, 0x54 @ N48
	m4a_wait 0x88 @ W08
	m4a_note_key_vel 0xD3, 0x2A, 0x50 @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x2A, 0x70 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x2A, 0x50 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x2A, 0x70 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x2A, 0x50 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x2A, 0x70 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x2A, 0x50 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x2A, 0x70 @ N04 (running status)
	m4a_note_key 0xEF, 0x39 @ N48
	m4a_wait 0x88 @ W08
	m4a_note_key_vel 0xD3, 0x2A, 0x50 @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x2A, 0x70 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x2A, 0x50 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_vol 0x48
	m4a_note_key_vel 0xD2, 0x28, 0x70 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x28, 0x40 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x28, 0x44 @ N03 (running status)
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
	m4a_running_note_key_vel 0x28, 0x40 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x28, 0x44 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x28, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x28, 0x40 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x28, 0x44 @ N03 (running status)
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
	m4a_running_note_key_vel 0x28, 0x40 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x28, 0x48 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x28, 0x54 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x28, 0x58 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x28, 0x64 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x28, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x28, 0x78 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_wait 0xA0 @ W48
	m4a_note_key_vel 0xEF, 0x39, 0x54 @ N48
	m4a_wait 0xA0 @ W48
	m4a_patt 0x088B0E41
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD2, 0x28, 0x44 @ N03
	m4a_note_key_vel 0xEF, 0x39, 0x54 @ N48
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD2, 0x28, 0x44 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x28, 0x40 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD2, 0x28, 0x44 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x28, 0x40 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xEF, 0x39, 0x54 @ N48
	m4a_wait 0xB0 @ W96
	m4a_wait 0x8C @ W12
	m4a_fine
	.globl SongTrack_MUS_INTRO_BATTLE_09
SongTrack_MUS_INTRO_BATTLE_09: @ 0x088B0FE1
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x51
	m4a_lfos 0x2C
	m4a_xcmd_u8 0x08, 0x12 @ XIECV
	m4a_running_xcmd_u8 0x08, 0x10 @ XIECV (running status)
	m4a_bendr 0x0C
	m4a_pan 0x40
	m4a_vol 0x41
	m4a_wait 0xA0 @ W48
	m4a_note_key_vel 0xD5, 0x35, 0x5C @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x29 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD1, 0x35 @ N02
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x26 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xDD, 0x27, 0x78 @ N14
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD3, 0x26, 0x70 @ N04
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x2E @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x33 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x27 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD3, 0x26 @ N04
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x2E @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x2C @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xDB, 0x27, 0x78 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD3, 0x2A, 0x70 @ N04
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x2E @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x33 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x27 @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2E @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x2C @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x2E @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x2A @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xDB, 0x27, 0x78 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD3, 0x2A, 0x70 @ N04
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x2E @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x2D @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x27 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD3, 0x26 @ N04
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x2E @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x32 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD3, 0x27 @ N04
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x27, 0x54 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x27, 0x70 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x27, 0x54 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x27, 0x70 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x27, 0x54 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_note_key_vel 0xDF, 0x2D, 0x70 @ N16
	m4a_wait 0x90 @ W16
	m4a_note_key 0xD7, 0x2E @ N08
	m4a_wait 0x88 @ W08
	m4a_note_key_vel 0xD3, 0x27, 0x54 @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x27, 0x70 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x27, 0x54 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x27, 0x70 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x27, 0x54 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_note_key_vel 0xDF, 0x32, 0x70 @ N16
	m4a_wait 0x90 @ W16
	m4a_note_key 0xD7, 0x33 @ N08
	m4a_wait 0x88 @ W08
	m4a_note_key 0xD3, 0x2B @ N04
	m4a_wait 0x90 @ W16
	m4a_running_note_key_vel 0x2B, 0x60 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x2B, 0x70 @ N04 (running status)
	m4a_wait 0x90 @ W16
	m4a_running_note_key_vel 0x2B, 0x60 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x2B, 0x70 @ N04 (running status)
	m4a_wait 0x90 @ W16
	m4a_running_note_key_vel 0x2F, 0x60 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_note_key_vel 0xDD, 0x31, 0x70 @ N14
	m4a_wait 0x90 @ W16
	m4a_note_key 0xD5, 0x32 @ N06
	m4a_wait 0x88 @ W08
	m4a_note_key 0xD3, 0x3D @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x9B @ W32
	m4a_note_key 0xD5, 0x27 @ N06
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD2, 0x2E @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x2F @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x2E @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key 0xDE, 0x2D @ N15
	m4a_wait 0x8F @ W15
	m4a_note_key_vel 0xDB, 0x27, 0x78 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD3, 0x26, 0x70 @ N04
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x2E @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x2F @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x27 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD3, 0x2A @ N04
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x2E @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x32 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xDB, 0x27, 0x78 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD3, 0x2A, 0x70 @ N04
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x2E @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x35 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x27 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD3, 0x2E @ N04
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x32 @ N24
	m4a_wait 0x98 @ W24
	m4a_wait 0xB0 @ W96
	m4a_pan 0x40
	m4a_note_key 0xD5, 0x27 @ N06
	m4a_wait 0x8C @ W12
	m4a_fine
	m4a_running_note_key_vel_gate 0x00, 0x00, 0x00 @ N06 (running status)
	.globl SongHeader_MUS_INTRO_BATTLE
SongHeader_MUS_INTRO_BATTLE: @ 0x088B10F8
	@ M4A song header: song 442 (MUS_INTRO_BATTLE)
	m4a_song_header 9, 0, 0, 0xB2, VoiceGroup_JP_0861799C
	.4byte SongTrack_MUS_INTRO_BATTLE_01
	.4byte SongTrack_MUS_INTRO_BATTLE_02
	.4byte SongTrack_MUS_INTRO_BATTLE_03
	.4byte SongTrack_MUS_INTRO_BATTLE_04
	.4byte SongTrack_MUS_INTRO_BATTLE_05
	.4byte SongTrack_MUS_INTRO_BATTLE_06
	.4byte SongTrack_MUS_INTRO_BATTLE_07
	.4byte SongTrack_MUS_INTRO_BATTLE_08
	.4byte SongTrack_MUS_INTRO_BATTLE_09

	@ Generated from audio/songs/MUS_ABNORMAL_WEATHER/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_ABNORMAL_WEATHER.inc"

	@ Generated from audio/songs/MUS_WEATHER_GROUDON/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_WEATHER_GROUDON.inc"

	@ Generated from audio/songs/MUS_SOOTOPOLIS/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_SOOTOPOLIS.inc"

	@ Generated from audio/songs/MUS_CONTEST_RESULTS/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_CONTEST_RESULTS.inc"

	@ Generated from audio/songs/MUS_HALL_OF_FAME_ROOM/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_HALL_OF_FAME_ROOM.inc"

	@ Generated from audio/songs/MUS_TRICK_HOUSE/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_TRICK_HOUSE.inc"

	@ Generated from audio/songs/MUS_ENCOUNTER_TWINS/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_ENCOUNTER_TWINS.inc"

	@ Generated from audio/songs/MUS_ENCOUNTER_ELITE_FOUR/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_ENCOUNTER_ELITE_FOUR.inc"

	@ Generated from audio/songs/MUS_ENCOUNTER_HIKER/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_ENCOUNTER_HIKER.inc"

	@ Generated from audio/songs/MUS_CONTEST_LOBBY/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_CONTEST_LOBBY.inc"

	@ Generated from audio/songs/MUS_ENCOUNTER_INTERVIEWER/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_ENCOUNTER_INTERVIEWER.inc"

	@ Generated from audio/songs/MUS_ENCOUNTER_CHAMPION/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_ENCOUNTER_CHAMPION.inc"

	@ Generated from audio/songs/MUS_CREDITS/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_CREDITS.inc"

	.globl SongTrack_MUS_END_01
SongTrack_MUS_END_01: @ 0x088BA074
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_tempo 0x45
	m4a_voice 0x18
	m4a_pan 0x40
	m4a_vol 0x1E
	m4a_note_key_vel 0xD2, 0x48, 0x70 @ N03
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4A @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x3F, 0x40 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x43 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x46, 0x44 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x4B @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_tempo 0x45
	m4a_note_key_vel 0xD2, 0x4F, 0x70 @ N03
	m4a_wait 0x9E @ W42
	m4a_running_note_key_vel 0x46, 0x40 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4B, 0x44 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_tempo 0x42
	m4a_running_note_key_vel 0x51, 0x70 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_tempo 0x3E
	m4a_wait 0x98 @ W24
	m4a_tempo 0x46
	m4a_running_note_key 0x52 @ N03 (running status)
	m4a_wait 0x9E @ W42
	m4a_running_note_key_vel 0x4F, 0x34 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x52, 0x38 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_tempo 0x42
	m4a_running_note_key_vel 0x56, 0x44 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x59, 0x70 @ N03 (running status)
	m4a_wait 0x95 @ W21
	m4a_tempo 0x3B
	m4a_wait 0x98 @ W24
	m4a_tempo 0x45
	m4a_wait 0xB0 @ W96
	m4a_running_note_key 0x57 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x56 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_tempo 0x40
	m4a_running_note_key 0x54 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_tempo 0x3B
	m4a_wait 0x8C @ W12
	m4a_tempo 0x3A
	m4a_running_note_key 0x57 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4A, 0x40 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4D, 0x48 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_tempo 0x45
	m4a_running_note_key_vel 0x51, 0x4C @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x56, 0x70 @ N03 (running status)
	m4a_wait 0x9F @ W44
	m4a_wait 0x81 @ W01
	m4a_tempo 0x40
	m4a_note_key 0xD0, 0x4D @ N01
	m4a_wait 0x90 @ W16
	m4a_running_note_key 0x4F @ N01 (running status)
	m4a_wait 0x88 @ W08
	m4a_tempo 0x3D
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x50 @ N01 (running status)
	m4a_wait 0x84 @ W04
	m4a_tempo 0x36
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x45, 0x44 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4A, 0x4C @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_tempo 0x45
	m4a_running_note_key_vel 0x51, 0x70 @ N03 (running status)
	m4a_wait 0xA0 @ W48
	m4a_tempo 0x42
	m4a_running_note_key 0x54 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_tempo 0x3E
	m4a_wait 0x8C @ W12
	m4a_tempo 0x39
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4A, 0x44 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x4F @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_tempo 0x45
	m4a_note_key_vel 0xD0, 0x54, 0x70 @ N01
	m4a_wait 0x90 @ W16
	m4a_running_note_key 0x56 @ N01 (running status)
	m4a_wait 0x90 @ W16
	m4a_running_note_key 0x52 @ N01 (running status)
	m4a_wait 0xA5 @ W64
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x4D, 0x44 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x52, 0x4C @ N03 (running status)
	m4a_wait 0x9A @ W30
	m4a_running_note_key_vel 0x4A, 0x40 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4D, 0x44 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_tempo 0x3D
	m4a_note_key_vel 0xD0, 0x52, 0x70 @ N01
	m4a_wait 0x90 @ W16
	m4a_running_note_key 0x51 @ N01 (running status)
	m4a_wait 0x88 @ W08
	m4a_tempo 0x32
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x52 @ N01 (running status)
	m4a_wait 0x84 @ W04
	m4a_note_key_vel 0xD2, 0x3F, 0x40 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x43 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x46, 0x44 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x4B @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_tempo 0x46
	m4a_running_note_key_vel 0x4F, 0x70 @ N03 (running status)
	m4a_wait 0x9E @ W42
	m4a_running_note_key_vel 0x46, 0x40 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4B, 0x44 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x51, 0x70 @ N03 (running status)
	m4a_wait 0xA0 @ W48
	m4a_running_note_key 0x52 @ N03 (running status)
	m4a_wait 0x9E @ W42
	m4a_running_note_key_vel 0x4F, 0x34 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x52, 0x38 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_tempo 0x40
	m4a_running_note_key_vel 0x57, 0x44 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5B, 0x70 @ N03 (running status)
	m4a_wait 0x95 @ W21
	m4a_tempo 0x3D
	m4a_wait 0x8C @ W12
	m4a_tempo 0x38
	m4a_wait 0x8C @ W12
	m4a_tempo 0x45
	m4a_wait 0xB0 @ W96
	m4a_running_note_key 0x5D @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x5B @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_tempo 0x42
	m4a_running_note_key 0x59 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_tempo 0x3B
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x57 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4D, 0x40 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x51, 0x48 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_tempo 0x45
	m4a_running_note_key_vel 0x56, 0x4C @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x59, 0x70 @ N03 (running status)
	m4a_wait 0x9F @ W44
	m4a_wait 0x81 @ W01
	m4a_note_key 0xD0, 0x56 @ N01
	m4a_wait 0x90 @ W16
	m4a_running_note_key 0x57 @ N01 (running status)
	m4a_wait 0x90 @ W16
	m4a_running_note_key 0x58 @ N01 (running status)
	m4a_wait 0x90 @ W16
	m4a_note_key 0xD2, 0x59 @ N03
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD0, 0x5C @ N01
	m4a_wait 0x98 @ W24
	m4a_tempo 0x41
	m4a_wait 0x90 @ W16
	m4a_running_note_key 0x5B @ N01 (running status)
	m4a_wait 0x88 @ W08
	m4a_tempo 0x3F
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x56 @ N01 (running status)
	m4a_wait 0x84 @ W04
	m4a_tempo 0x3D
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x4F, 0x44 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x52 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_tempo 0x45
	m4a_running_note_key_vel 0x59, 0x70 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_tempo 0x3D
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x57 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_tempo 0x45
	m4a_wait 0x95 @ W21
	m4a_tempo 0x3B
	m4a_wait 0x98 @ W24
	m4a_tempo 0x45
	m4a_running_note_key 0x56 @ N03 (running status)
	m4a_wait 0xA0 @ W48
	m4a_tempo 0x41
	m4a_running_note_key 0x59 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_tempo 0x3C
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x3F, 0x40 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x43 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x46, 0x44 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x4B @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_tempo 0x45
	m4a_running_note_key_vel 0x51, 0x70 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x52 @ N03 (running status)
	m4a_wait 0x89 @ W09
	m4a_running_note_key_vel 0x4F, 0x40 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x56 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x59, 0x70 @ N03 (running status)
	m4a_wait 0xA7 @ W68
	m4a_wait 0x81 @ W01
	m4a_wait 0xA0 @ W48
	m4a_tempo 0x40
	m4a_wait 0x98 @ W24
	m4a_tempo 0x3D
	m4a_wait 0x8C @ W12
	m4a_tempo 0x36
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4C, 0x44 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x4F @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_tempo 0x45
	m4a_running_note_key_vel 0x51, 0x70 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x52 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4F, 0x40 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x58 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x5B, 0x70 @ N03 (running status)
	m4a_wait 0xA8 @ W72
	m4a_wait 0xA0 @ W48
	m4a_tempo 0x40
	m4a_note_key 0xD0, 0x5D @ N01
	m4a_wait 0x90 @ W16
	m4a_running_note_key 0x5B @ N01 (running status)
	m4a_wait 0x88 @ W08
	m4a_tempo 0x3D
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x58 @ N01 (running status)
	m4a_wait 0x8A @ W10
	m4a_note_key_vel 0xD2, 0x52, 0x3C @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x54, 0x40 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_tempo 0x45
	m4a_note_key_vel 0xD2, 0x59, 0x70 @ N03
	m4a_wait 0xB0 @ W96
	m4a_pend
	m4a_wait 0xAE @ W90
	m4a_running_note_key_vel 0x4D, 0x3C @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x52, 0x40 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x54, 0x44 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x57, 0x48 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x59, 0x70 @ N03 (running status)
	m4a_wait 0xAE @ W90
	m4a_wait 0xAC @ W84
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x46, 0x38 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4A, 0x44 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x4D @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x52, 0x70 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x56 @ N03 (running status)
	m4a_wait 0x9F @ W44
	m4a_wait 0x81 @ W01
	m4a_tempo 0x40
	m4a_running_note_key 0x57 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_tempo 0x3D
	m4a_wait 0x98 @ W24
	m4a_patt 0x088BA1FC
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xD2, 0x56, 0x70 @ N03
	m4a_wait 0x98 @ W24
	m4a_tempo 0x40
	m4a_running_note_key 0x57 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_tempo 0x3B
	m4a_running_note_key 0x59 @ N03 (running status)
	m4a_wait 0x92 @ W18
	m4a_running_note_key_vel 0x52, 0x38 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x56, 0x3C @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_tempo 0x45
	m4a_running_note_key_vel 0x5E, 0x70 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x59 @ N03 (running status)
	m4a_wait 0x92 @ W18
	m4a_running_note_key_vel 0x52, 0x3C @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x56 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_tempo 0x42
	m4a_note_key_vel 0xD0, 0x57, 0x70 @ N01
	m4a_wait 0x90 @ W16
	m4a_running_note_key 0x59 @ N01 (running status)
	m4a_wait 0x88 @ W08
	m4a_tempo 0x40
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x56 @ N01 (running status)
	m4a_wait 0x84 @ W04
	m4a_tempo 0x3D
	m4a_wait 0x8C @ W12
	m4a_tempo 0x45
	m4a_note_key_vel 0xD2, 0x54, 0x70 @ N03
	m4a_wait 0xB0 @ W96
	m4a_pend
	m4a_wait 0xA0 @ W48
	m4a_tempo 0x40
	m4a_wait 0x98 @ W24
	m4a_tempo 0x38
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_tempo 0x45
	m4a_wait 0xB0 @ W96
	m4a_wait 0xA0 @ W48
	m4a_tempo 0x40
	m4a_wait 0x98 @ W24
	m4a_tempo 0x36
	m4a_wait 0x8F @ W15
	m4a_note_key_vel 0xD2, 0x48, 0x38 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4B, 0x3C @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4D, 0x40 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_tempo 0x45
	m4a_running_note_key 0x51 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x54, 0x70 @ N03 (running status)
	m4a_wait 0x9F @ W44
	m4a_wait 0x81 @ W01
	m4a_running_note_key 0x56 @ N03 (running status)
	m4a_wait 0xA0 @ W48
	m4a_running_note_key 0x57 @ N03 (running status)
	m4a_wait 0xA4 @ W60
	m4a_tempo 0x43
	m4a_wait 0x8C @ W12
	m4a_tempo 0x40
	m4a_wait 0x8C @ W12
	m4a_tempo 0x3F
	m4a_wait 0x8C @ W12
	m4a_tempo 0x45
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xD2, 0x54, 0x70 @ N03
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x56 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x57 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_running_note_key 0x5D @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x5B @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_tempo 0x3D
	m4a_running_note_key 0x5D @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_tempo 0x3B
	m4a_wait 0x8C @ W12
	m4a_tempo 0x33
	m4a_running_note_key 0x60 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4D, 0x40 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x52, 0x48 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_tempo 0x45
	m4a_running_note_key 0x56 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x59, 0x70 @ N03 (running status)
	m4a_wait 0xAF @ W92
	m4a_wait 0x81 @ W01
	m4a_patt 0x088BA265
	m4a_tempo 0x45
	m4a_wait 0xB0 @ W96
	m4a_wait 0xA0 @ W48
	m4a_tempo 0x3D
	m4a_wait 0x98 @ W24
	m4a_tempo 0x38
	m4a_wait 0x8C @ W12
	m4a_tempo 0x33
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x4A, 0x40 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4D, 0x44 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_tempo 0x45
	m4a_running_note_key 0x52 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x56, 0x70 @ N03 (running status)
	m4a_wait 0x9F @ W44
	m4a_wait 0x81 @ W01
	m4a_running_note_key 0x57 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_tempo 0x42
	m4a_wait 0x8C @ W12
	m4a_tempo 0x3F
	m4a_wait 0x8C @ W12
	m4a_patt 0x088BA1FC
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xD2, 0x56, 0x70 @ N03
	m4a_wait 0x98 @ W24
	m4a_tempo 0x40
	m4a_running_note_key 0x57 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_tempo 0x3A
	m4a_running_note_key 0x59 @ N03 (running status)
	m4a_wait 0x92 @ W18
	m4a_running_note_key_vel 0x56, 0x40 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x59, 0x44 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_tempo 0x45
	m4a_running_note_key_vel 0x5E, 0x70 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x59 @ N03 (running status)
	m4a_wait 0x92 @ W18
	m4a_running_note_key_vel 0x51, 0x40 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x54 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_tempo 0x40
	m4a_note_key_vel 0xD0, 0x57, 0x70 @ N01
	m4a_wait 0x90 @ W16
	m4a_running_note_key 0x59 @ N01 (running status)
	m4a_wait 0x88 @ W08
	m4a_tempo 0x3B
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x56 @ N01 (running status)
	m4a_wait 0x90 @ W16
	m4a_patt 0x088BA25E
	m4a_wait 0xA0 @ W48
	m4a_tempo 0x3F
	m4a_wait 0x98 @ W24
	m4a_tempo 0x36
	m4a_wait 0x98 @ W24
	m4a_tempo 0x45
	m4a_wait 0xB0 @ W96
	m4a_wait 0xA0 @ W48
	m4a_tempo 0x3B
	m4a_wait 0x98 @ W24
	m4a_tempo 0x36
	m4a_wait 0x8F @ W15
	m4a_note_key_vel 0xD2, 0x4B, 0x40 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4F, 0x48 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x51 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_tempo 0x45
	m4a_running_note_key_vel 0x54, 0x70 @ N03 (running status)
	m4a_wait 0xA0 @ W48
	m4a_running_note_key 0x56 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_tempo 0x42
	m4a_wait 0x8C @ W12
	m4a_tempo 0x3D
	m4a_wait 0x8C @ W12
	m4a_tempo 0x45
	m4a_running_note_key 0x57 @ N03 (running status)
	m4a_wait 0xA0 @ W48
	m4a_tempo 0x43
	m4a_wait 0x98 @ W24
	m4a_tempo 0x3B
	m4a_wait 0x98 @ W24
	m4a_patt 0x088BA296
	m4a_note_key_vel 0xD2, 0x5D, 0x70 @ N03
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x5B @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_tempo 0x3D
	m4a_running_note_key 0x5D @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_tempo 0x33
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x60 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x56, 0x3C @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x59, 0x44 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_tempo 0x45
	m4a_running_note_key_vel 0x5E, 0x40 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x62, 0x70 @ N03 (running status)
	m4a_wait 0xAF @ W92
	m4a_wait 0x81 @ W01
	m4a_wait 0xA0 @ W48
	m4a_tempo 0x41
	m4a_wait 0x98 @ W24
	m4a_tempo 0x38
	m4a_wait 0x98 @ W24
	m4a_tempo 0x45
	m4a_wait 0xB0 @ W96
	m4a_wait 0x98 @ W24
	m4a_tempo 0x42
	m4a_running_note_key 0x46 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_tempo 0x3B
	m4a_running_note_key 0x48 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_tempo 0x33
	m4a_running_note_key 0x4A @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x3F, 0x40 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x43 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x46, 0x44 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x4B @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_goto 0x088BA08E
	m4a_fine
	.globl SongTrack_MUS_END_02
SongTrack_MUS_END_02: @ 0x088BA399
	@ M4A track start proven by song header pointer
	m4a_keysh 0x00
	m4a_voice 0x18
	m4a_pan 0x40
	m4a_vol 0x24
	m4a_note_key_vel 0xD2, 0x38, 0x70 @ N03
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x35 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xD2, 0x33, 0x70 @ N03
	m4a_wait 0x98 @ W24
	m4a_running_note_key_vel 0x3A, 0x44 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x43 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3A @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_note_key_vel 0xD2, 0x43, 0x44 @ N03
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3A @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x43 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3A @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_note_key_vel 0xD2, 0x33, 0x70 @ N03
	m4a_wait 0x98 @ W24
	m4a_running_note_key_vel 0x3C, 0x44 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x45 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3C @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_note_key_vel 0xD2, 0x45, 0x44 @ N03
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3C @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x45 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3C @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_note_key_vel 0xD2, 0x32, 0x70 @ N03
	m4a_wait 0x98 @ W24
	m4a_running_note_key_vel 0x39, 0x44 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x41 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x39 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_note_key_vel 0xD2, 0x41, 0x44 @ N03
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x39 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x41 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x39 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_running_note_key_vel 0x37, 0x70 @ N03 (running status)
	m4a_wait 0xA0 @ W48
	m4a_running_note_key 0x36 @ N03 (running status)
	m4a_wait 0xA0 @ W48
	m4a_running_note_key 0x35 @ N03 (running status)
	m4a_wait 0xA0 @ W48
	m4a_running_note_key 0x34 @ N03 (running status)
	m4a_wait 0xA0 @ W48
	m4a_patt 0x088BA3A7
	m4a_patt 0x088BA3B3
	m4a_patt 0x088BA3BE
	m4a_patt 0x088BA3CA
	m4a_patt 0x088BA3D5
	m4a_patt 0x088BA3E1
	m4a_note_key_vel 0xD0, 0x43, 0x70 @ N01
	m4a_wait 0x9B @ W32
	m4a_running_note_key_vel 0x3E, 0x64 @ N01 (running status)
	m4a_wait 0x90 @ W16
	m4a_running_note_key_vel 0x41, 0x70 @ N01 (running status)
	m4a_wait 0x90 @ W16
	m4a_running_note_key_vel 0x3E, 0x64 @ N01 (running status)
	m4a_wait 0x90 @ W16
	m4a_running_note_key_vel 0x3B, 0x70 @ N01 (running status)
	m4a_wait 0x90 @ W16
	m4a_running_note_key 0x3E @ N01 (running status)
	m4a_wait 0x9B @ W32
	m4a_running_note_key_vel 0x37, 0x64 @ N01 (running status)
	m4a_wait 0x90 @ W16
	m4a_running_note_key_vel 0x3B, 0x70 @ N01 (running status)
	m4a_wait 0x90 @ W16
	m4a_running_note_key_vel 0x37, 0x64 @ N01 (running status)
	m4a_wait 0x90 @ W16
	m4a_running_note_key_vel 0x35, 0x70 @ N01 (running status)
	m4a_wait 0x90 @ W16
	m4a_note_key 0xD2, 0x33 @ N03
	m4a_wait 0x98 @ W24
	m4a_running_note_key_vel 0x3A, 0x48 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key_vel 0x43, 0x44 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3A @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_patt 0x088BA3B3
	m4a_note_key_vel 0xD2, 0x34, 0x70 @ N03
	m4a_wait 0x98 @ W24
	m4a_running_note_key_vel 0x3A, 0x44 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x43 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3A @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_patt 0x088BA3B3
	m4a_note_key_vel 0xD2, 0x35, 0x70 @ N03
	m4a_wait 0x98 @ W24
	m4a_running_note_key_vel 0x3A, 0x44 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3C @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3F @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x41 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x46 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x48 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4B @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key_vel 0x48, 0x50 @ N03 (running status)
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_note_key_vel 0xD2, 0x3A, 0x70 @ N03
	m4a_wait 0x98 @ W24
	m4a_running_note_key_vel 0x41, 0x44 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3E @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x41 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_note_key_vel 0xD2, 0x3A, 0x70 @ N03
	m4a_wait 0x98 @ W24
	m4a_running_note_key_vel 0x43, 0x44 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3F @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x43 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_note_key_vel 0xD2, 0x3A, 0x70 @ N03
	m4a_wait 0x98 @ W24
	m4a_running_note_key_vel 0x45, 0x44 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x41 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x45 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_running_note_key_vel 0x3A, 0x70 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key_vel 0x46, 0x44 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x41 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3E @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xD2, 0x35, 0x70 @ N03
	m4a_wait 0x98 @ W24
	m4a_running_note_key_vel 0x3C, 0x44 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x39 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3C @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_note_key_vel 0xD2, 0x35, 0x70 @ N03
	m4a_wait 0x98 @ W24
	m4a_running_note_key_vel 0x3E, 0x44 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x39 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3E @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_note_key_vel 0xD2, 0x35, 0x70 @ N03
	m4a_wait 0x98 @ W24
	m4a_running_note_key_vel 0x3F, 0x44 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x39 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3F @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_note_key_vel 0xD2, 0x35, 0x70 @ N03
	m4a_wait 0x98 @ W24
	m4a_running_note_key_vel 0x41, 0x44 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3F @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3E @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_patt 0x088BA4AE
	m4a_note_key_vel 0xD2, 0x35, 0x70 @ N03
	m4a_wait 0x98 @ W24
	m4a_running_note_key_vel 0x41, 0x44 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3F @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3C @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_patt 0x088BA4AE
	m4a_patt 0x088BA4CB
	m4a_patt 0x088BA468
	m4a_patt 0x088BA474
	m4a_patt 0x088BA480
	m4a_note_key_vel 0xD2, 0x3A, 0x70 @ N03
	m4a_wait 0x98 @ W24
	m4a_running_note_key_vel 0x48, 0x44 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x46 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x41 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_patt 0x088BA468
	m4a_patt 0x088BA474
	m4a_patt 0x088BA480
	m4a_note_key_vel 0xD2, 0x3A, 0x70 @ N03
	m4a_wait 0x98 @ W24
	m4a_running_note_key_vel 0x46, 0x44 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x41 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x46 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_patt 0x088BA496
	m4a_patt 0x088BA4A2
	m4a_patt 0x088BA4AE
	m4a_patt 0x088BA4BA
	m4a_patt 0x088BA4AE
	m4a_patt 0x088BA4CB
	m4a_patt 0x088BA4AE
	m4a_patt 0x088BA4CB
	m4a_note_key_vel 0xD2, 0x46, 0x70 @ N03
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x41 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3E @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x41 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x45 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x41 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3E @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x41 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x44 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x41 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3E @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x41 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3E @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3A @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x38 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x35 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_goto 0x088BA3A7
	m4a_fine
	m4a_running_note_key_vel_gate 0x00, 0x00, 0x00 @ N03 (running status)
