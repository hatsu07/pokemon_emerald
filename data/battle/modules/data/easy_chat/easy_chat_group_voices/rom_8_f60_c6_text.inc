	@ src/data/easy_chat/easy_chat_group_voices.h:40 easy_chat_group_voices_line_40
	.globl gText_Rom_8F60C6
gText_Rom_8F60C6: @ 0x088F60C6
	.string "………{EOS}"
	.if (. - gText_Rom_8F60C6) > 0x4
	.error "gText_Rom_8F60C6 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_8F60C6) < 0x4
	.space 0x4 - (. - gText_Rom_8F60C6)
	.endif
	@ analyzed canonical ROM range 0x088F60CA-0x0890ED53
	@ pass3: M4A audio region; proven headers/tracks are labeled below
	.byte 0x41, 0x8C, 0xC4, 0x06, 0xAC, 0x00, 0xEF, 0x43, 0x8C, 0xC4, 0x06, 0x9C, 0x00, 0xE7, 0x45, 0x8C
	.byte 0xC4, 0x06, 0x8C, 0x00, 0xE7, 0x43, 0x8C, 0xC4, 0x06, 0x8C, 0xB2, 0xFB, 0x5F, 0x8F, 0x08, 0xC4
	.byte 0x00, 0xB1

	.globl SongTrack_MUS_RG_FUCHSIA_03
SongTrack_MUS_RG_FUCHSIA_03: @ 0x088F60EC
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x50
	m4a_lfos 0x2C
	m4a_bendr 0x0C
	m4a_pan 0x40
	m4a_vol 0x18
	m4a_wait 0xB0 @ W96
	m4a_pan 0x00
	m4a_vol 0x18
	m4a_note_key_vel 0xDB, 0x41, 0x7F @ N12
	m4a_wait 0x8C @ W12
	m4a_pan 0x7F
	m4a_note_key 0xD0, 0x45 @ N01
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x41 @ N12
	m4a_wait 0x8C @ W12
	m4a_pan 0x00
	m4a_note_key 0xD0, 0x45 @ N01
	m4a_wait 0x8C @ W12
	m4a_pan 0x00
	m4a_note_key 0xDB, 0x41 @ N12
	m4a_wait 0x8C @ W12
	m4a_pan 0x7F
	m4a_note_key 0xD0, 0x45 @ N01
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x41 @ N12
	m4a_wait 0x8C @ W12
	m4a_pan 0x00
	m4a_note_key 0xD0, 0x45 @ N01
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xDB, 0x43, 0x7F @ N12
	m4a_wait 0x8C @ W12
	m4a_pan 0x7F
	m4a_note_key 0xD2, 0x46 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x43 @ N12
	m4a_wait 0x8C @ W12
	m4a_pan 0x00
	m4a_note_key 0xD2, 0x46 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x48 @ N12
	m4a_wait 0x8C @ W12
	m4a_pan 0x7F
	m4a_note_key 0xD2, 0x46 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x45 @ N12
	m4a_wait 0x8C @ W12
	m4a_pan 0x00
	m4a_note_key 0xD2, 0x43 @ N03
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_note_key_vel 0xDB, 0x41, 0x7F @ N12
	m4a_wait 0x8C @ W12
	m4a_pan 0x7F
	m4a_note_key 0xD2, 0x45 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x41 @ N12
	m4a_wait 0x8C @ W12
	m4a_pan 0x00
	m4a_note_key 0xD2, 0x45 @ N03
	m4a_wait 0x8C @ W12
	m4a_pan 0x00
	m4a_note_key 0xDB, 0x41 @ N12
	m4a_wait 0x8C @ W12
	m4a_pan 0x7F
	m4a_note_key 0xD2, 0x45 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x41 @ N12
	m4a_wait 0x8C @ W12
	m4a_pan 0x00
	m4a_note_key 0xD2, 0x45 @ N03
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_note_key 0xDB, 0x41 @ N12
	m4a_wait 0x8C @ W12
	m4a_pan 0x7F
	m4a_note_key 0xD2, 0x45 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x43 @ N12
	m4a_wait 0x8C @ W12
	m4a_pan 0x00
	m4a_note_key 0xD2, 0x46 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x48 @ N12
	m4a_wait 0x8C @ W12
	m4a_pan 0x7F
	m4a_note_key 0xD2, 0x46 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x43 @ N12
	m4a_wait 0x8C @ W12
	m4a_pan 0x00
	m4a_note_key 0xD2, 0x40 @ N03
	m4a_wait 0x8C @ W12
	m4a_patt 0x088F6142
	m4a_patt 0x088F6120
	m4a_vol 0x16
	m4a_note_key_vel 0xDB, 0x41, 0x7F @ N12
	m4a_wait 0x8C @ W12
	m4a_pan 0x7F
	m4a_note_key 0xD2, 0x45 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x41 @ N12
	m4a_wait 0x8C @ W12
	m4a_pan 0x00
	m4a_note_key 0xD2, 0x45 @ N03
	m4a_wait 0x8C @ W12
	m4a_pan 0x00
	m4a_note_key 0xDB, 0x41 @ N12
	m4a_wait 0x8C @ W12
	m4a_pan 0x7F
	m4a_note_key 0xD2, 0x45 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x41 @ N12
	m4a_wait 0x8C @ W12
	m4a_pan 0x00
	m4a_note_key 0xD2, 0x45 @ N03
	m4a_wait 0x8C @ W12
	m4a_patt 0x088F6120
	m4a_note_key_vel 0xDB, 0x41, 0x7F @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD2, 0x45 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x41 @ N12
	m4a_wait 0x98 @ W24
	m4a_pan 0x7F
	m4a_note 0xE7 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x45 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x43 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD2, 0x46 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x43 @ N12
	m4a_wait 0x98 @ W24
	m4a_pan 0x00
	m4a_note 0xE7 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x46 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x3E @ N12
	m4a_wait 0x9C @ W36
	m4a_pan 0x7F
	m4a_note_key 0xDB, 0x41 @ N12
	m4a_wait 0x9C @ W36
	m4a_pan 0x00
	m4a_note_key 0xDB, 0x45 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x46 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x48 @ N12 (running status)
	m4a_wait 0xA4 @ W60
	m4a_pan 0x7F
	m4a_note_key 0xDB, 0x46 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x45 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x43 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_pan 0x00
	m4a_note_key 0xDB, 0x41 @ N12
	m4a_wait 0x8C @ W12
	m4a_pan 0x7F
	m4a_note_key 0xD2, 0x45 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x41 @ N12
	m4a_wait 0x8C @ W12
	m4a_pan 0x00
	m4a_note_key 0xD2, 0x45 @ N03
	m4a_wait 0x8C @ W12
	m4a_pan 0x00
	m4a_note_key 0xDB, 0x41 @ N12
	m4a_wait 0x8C @ W12
	m4a_pan 0x7F
	m4a_note_key 0xD2, 0x45 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x41 @ N12
	m4a_wait 0x8C @ W12
	m4a_pan 0x00
	m4a_note_key 0xD2, 0x45 @ N03
	m4a_wait 0x8C @ W12
	m4a_patt 0x088F6120
	m4a_patt 0x088F6142
	m4a_patt 0x088F6120
	m4a_goto 0x088F60F9
	m4a_fine
	.globl SongTrack_MUS_RG_FUCHSIA_04
SongTrack_MUS_RG_FUCHSIA_04: @ 0x088F622C
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x51
	m4a_bendr 0x0C
	m4a_lfos 0x2C
	m4a_bendr 0x0C
	m4a_lfos 0x2C
	m4a_pan 0x40
	m4a_vol 0x30
	m4a_wait 0xB0 @ W96
	m4a_voice 0x51
	m4a_note_key_vel 0xD5, 0x29, 0x78 @ N06
	m4a_wait 0x9E @ W42
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x9C @ W36
	m4a_note_key 0xDB, 0x28 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x2B @ N06
	m4a_wait 0x9E @ W42
	m4a_note_key 0xD2, 0x24 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x30 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x24 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x26 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x29 @ N06
	m4a_wait 0x9E @ W42
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x2D @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x2E @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x2B @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD2, 0x28 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x2B @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x24 @ N06
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x30 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x28 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x29 @ N06
	m4a_wait 0x9E @ W42
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x9C @ W36
	m4a_note_key 0xDB, 0x28 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x2B @ N06
	m4a_wait 0x9E @ W42
	m4a_note_key 0xD2, 0x24 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x30 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x26 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x29 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x30 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x24 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x26 @ N06
	m4a_wait 0x92 @ W18
	m4a_note_key 0xD2, 0x29 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x9C @ W36
	m4a_running_note_key 0x2E @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x2B @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x28 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x2B @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x24 @ N06
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_bend 0x40
	m4a_note 0xE7 @ N24
	m4a_wait 0x86 @ W06
	m4a_bend 0x4A
	m4a_wait 0x86 @ W06
	m4a_running_cmd_u8 0x40 @ BEND (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x35 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2D @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x29 @ N12
	m4a_wait 0x98 @ W24
	m4a_note 0xE7 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x2D @ N24 (running status)
	m4a_wait 0x86 @ W06
	m4a_bend 0x45
	m4a_wait 0x86 @ W06
	m4a_running_cmd_u8 0x40 @ BEND (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x37 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2E @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x2B @ N12
	m4a_wait 0x98 @ W24
	m4a_note 0xD2 @ N03
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x2D @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x2B @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x32 @ N06
	m4a_wait 0x9C @ W36
	m4a_running_note_key 0x2E @ N06 (running status)
	m4a_wait 0x9C @ W36
	m4a_running_note_key 0x2B @ N06 (running status)
	m4a_wait 0x98 @ W24
	m4a_note_key 0xE1, 0x24 @ N18
	m4a_wait 0x92 @ W18
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x30 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x24 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x8C @ W12
	m4a_note 0xEB @ N36
	m4a_wait 0x8C @ W12
	m4a_vol 0x22
	m4a_wait 0x86 @ W06
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x86 @ W06
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x86 @ W06
	m4a_running_cmd_u8 0x0B @ VOL (running status)
	m4a_wait 0x86 @ W06
	m4a_voice 0x52
	m4a_vol 0x30
	m4a_mod 0x00
	m4a_bend 0x41
	m4a_note_key_vel 0xEF, 0x59, 0x30 @ N48
	m4a_wait 0x8C @ W12
	m4a_vol 0x22
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_vol 0x16
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x0B @ VOL (running status)
	m4a_wait 0x86 @ W06
	m4a_running_cmd_u8 0x04 @ VOL (running status)
	m4a_wait 0x86 @ W06
	m4a_running_cmd_u8 0x30 @ VOL (running status)
	m4a_mod 0x00
	m4a_note_key 0xE7, 0x54 @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x22
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_vol 0x30
	m4a_mod 0x00
	m4a_note_key 0xE7, 0x5B @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x21
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_vol 0x30
	m4a_mod 0x00
	m4a_note_key 0xE7, 0x5D @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x21
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_vol 0x30
	m4a_mod 0x00
	m4a_note_key 0xE7, 0x5E @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x21
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_vol 0x30
	m4a_mod 0x00
	m4a_note_key 0xEF, 0x60 @ N48
	m4a_wait 0x8C @ W12
	m4a_vol 0x21
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_vol 0x16
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x0B @ VOL (running status)
	m4a_wait 0x86 @ W06
	m4a_running_cmd_u8 0x04 @ VOL (running status)
	m4a_wait 0x86 @ W06
	m4a_running_cmd_u8 0x30 @ VOL (running status)
	m4a_mod 0x00
	m4a_note 0xEF @ N48
	m4a_wait 0x8C @ W12
	m4a_vol 0x21
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_vol 0x15
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x0B @ VOL (running status)
	m4a_wait 0x86 @ W06
	m4a_running_cmd_u8 0x04 @ VOL (running status)
	m4a_wait 0x86 @ W06
	m4a_running_cmd_u8 0x30 @ VOL (running status)
	m4a_mod 0x00
	m4a_note_key 0xE7, 0x5D @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x21
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_vol 0x30
	m4a_mod 0x00
	m4a_note_key 0xE7, 0x64 @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x21
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_vol 0x30
	m4a_mod 0x00
	m4a_note_key 0xE7, 0x62 @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x21
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_vol 0x30
	m4a_mod 0x00
	m4a_note_key 0xE7, 0x64 @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x21
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_vol 0x2F
	m4a_mod 0x00
	m4a_note_key 0xD5, 0x59 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD2, 0x58 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x59 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key 0xD5, 0x58 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x56 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x58 @ N12
	m4a_wait 0x8C @ W12
	m4a_goto 0x088F623D
	m4a_bend 0x40
	m4a_fine
	.globl SongTrack_MUS_RG_FUCHSIA_05
SongTrack_MUS_RG_FUCHSIA_05: @ 0x088F63C0
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x38
	m4a_lfos 0x2C
	m4a_bendr 0x0C
	m4a_pan 0x22
	m4a_vol 0x2A
	m4a_wait 0xA8 @ W72
	m4a_note_key_vel 0xDB, 0x4A, 0x78 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD2, 0x4C @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x4D, 0x78 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x4C, 0x5C @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4A, 0x4C @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x48, 0x40 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x46, 0x34 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x45, 0x30 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x43, 0x2C @ N03 (running status)
	m4a_wait 0xA8 @ W72
	m4a_wait 0x83 @ W03
	m4a_pend
	m4a_running_note_key_vel 0x48, 0x78 @ N03 (running status)
	m4a_wait 0x92 @ W18
	m4a_running_note_key 0x4A @ N03 (running status)
	m4a_wait 0x92 @ W18
	m4a_running_note_key 0x4C @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x48 @ N03 (running status)
	m4a_wait 0x92 @ W18
	m4a_running_note_key 0x4A @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4C @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_patt 0x088F63D4
	m4a_note_key_vel 0xD2, 0x4D, 0x78 @ N03
	m4a_wait 0x92 @ W18
	m4a_note 0xD2 @ N03
	m4a_wait 0x92 @ W18
	m4a_note 0xD2 @ N03
	m4a_wait 0x92 @ W18
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4F @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x51 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4F @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_patt 0x088F63D4
	m4a_vol 0x15
	m4a_note_key_vel 0xE7, 0x4A, 0x78 @ N24
	m4a_wait 0x86 @ W06
	m4a_vol 0x1F
	m4a_wait 0x86 @ W06
	m4a_running_cmd_u8 0x26 @ VOL (running status)
	m4a_wait 0x86 @ W06
	m4a_running_cmd_u8 0x2D @ VOL (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x48 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x4A @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x4C @ N03
	m4a_wait 0x86 @ W06
	m4a_vol 0x15
	m4a_note_key 0xE7, 0x4A @ N24
	m4a_wait 0x86 @ W06
	m4a_vol 0x21
	m4a_wait 0x86 @ W06
	m4a_running_cmd_u8 0x26 @ VOL (running status)
	m4a_wait 0x86 @ W06
	m4a_running_cmd_u8 0x2D @ VOL (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xE7, 0x48 @ N24
	m4a_wait 0x86 @ W06
	m4a_vol 0x22
	m4a_wait 0x86 @ W06
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x86 @ W06
	m4a_running_cmd_u8 0x0A @ VOL (running status)
	m4a_wait 0x86 @ W06
	m4a_running_cmd_u8 0x2B @ VOL (running status)
	m4a_note_key 0xD2, 0x4D @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x4C, 0x5C @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4A, 0x4C @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x48, 0x40 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x46, 0x34 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x45, 0x30 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x43, 0x2C @ N03 (running status)
	m4a_wait 0xA0 @ W48
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4D, 0x78 @ N03 (running status)
	m4a_wait 0x92 @ W18
	m4a_running_note_key 0x4C @ N03 (running status)
	m4a_wait 0x92 @ W18
	m4a_running_note_key 0x4D @ N03 (running status)
	m4a_wait 0x92 @ W18
	m4a_running_note_key 0x4F @ N03 (running status)
	m4a_wait 0x92 @ W18
	m4a_running_note_key 0x4E @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4F @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x51 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x50, 0x5C @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4E, 0x4C @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4C, 0x40 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4A, 0x34 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x49, 0x30 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x47, 0x2C @ N03 (running status)
	m4a_wait 0xA8 @ W72
	m4a_wait 0x83 @ W03
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_goto 0x088F63D4
	m4a_fine
	.globl SongTrack_MUS_RG_FUCHSIA_06
SongTrack_MUS_RG_FUCHSIA_06: @ 0x088F6493
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x54
	m4a_lfos 0x2C
	m4a_bendr 0x0C
	m4a_vol 0x29
	m4a_pan 0x40
	m4a_wait 0xA8 @ W72
	m4a_note_key_vel 0xDB, 0x46, 0x78 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD2, 0x43 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x45, 0x78 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x43, 0x60 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x41, 0x4C @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x40, 0x40 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x3E, 0x3C @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x3C, 0x34 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x3A, 0x30 @ N03 (running status)
	m4a_wait 0xA8 @ W72
	m4a_wait 0x83 @ W03
	m4a_pend
	m4a_running_note_key_vel 0x41, 0x78 @ N03 (running status)
	m4a_wait 0x92 @ W18
	m4a_running_note_key 0x43 @ N03 (running status)
	m4a_wait 0x92 @ W18
	m4a_running_note_key 0x45 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x41 @ N03 (running status)
	m4a_wait 0x92 @ W18
	m4a_running_note_key 0x43 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x44 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_patt 0x088F64A7
	m4a_note_key_vel 0xD2, 0x48, 0x78 @ N03
	m4a_wait 0x92 @ W18
	m4a_note 0xD2 @ N03
	m4a_wait 0x92 @ W18
	m4a_note 0xD2 @ N03
	m4a_wait 0x92 @ W18
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4C @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4A @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_patt 0x088F64A7
	m4a_note_key_vel 0xE7, 0x41, 0x78 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD2, 0x40 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x41 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x43 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xE7, 0x41 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x40 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD2, 0x48 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x46, 0x60 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x44, 0x4C @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x43, 0x40 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x41, 0x3C @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x3F, 0x34 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x3D, 0x30 @ N03 (running status)
	m4a_wait 0xA0 @ W48
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x48, 0x78 @ N03 (running status)
	m4a_wait 0x92 @ W18
	m4a_running_note_key 0x47 @ N03 (running status)
	m4a_wait 0x92 @ W18
	m4a_running_note_key 0x48 @ N03 (running status)
	m4a_wait 0x92 @ W18
	m4a_running_note_key 0x4A @ N03 (running status)
	m4a_wait 0x92 @ W18
	m4a_running_note_key 0x49 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4A @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x4D @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x4C, 0x60 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x4A, 0x4C @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x48, 0x40 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x46, 0x3C @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x45, 0x34 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x43, 0x30 @ N03 (running status)
	m4a_wait 0xA8 @ W72
	m4a_wait 0x83 @ W03
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_goto 0x088F64A7
	m4a_fine
	.globl SongTrack_MUS_RG_FUCHSIA_07
SongTrack_MUS_RG_FUCHSIA_07: @ 0x088F654A
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x00
	m4a_pan 0x40
	m4a_vol 0x32
	m4a_wait 0x9E @ W42
	m4a_note_key_vel 0xD2, 0x28, 0x64 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x28, 0x58 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x78 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x32 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x28 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x29, 0x70 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x24, 0x78 @ N06
	m4a_wait 0x98 @ W24
	m4a_running_note_key_vel 0x25, 0x64 @ N06 (running status)
	m4a_wait 0x92 @ W18
	m4a_running_note_key_vel 0x24, 0x78 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x7C @ N06 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key_vel 0x25, 0x64 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x24, 0x78 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_note_key_vel 0xD5, 0x24, 0x78 @ N06
	m4a_wait 0x98 @ W24
	m4a_running_note_key_vel 0x25, 0x64 @ N06 (running status)
	m4a_wait 0x92 @ W18
	m4a_running_note_key_vel 0x24, 0x78 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x7C @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x24, 0x78 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x25, 0x64 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x24, 0x78 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_note_key_vel 0xD5, 0x24, 0x78 @ N06
	m4a_wait 0x98 @ W24
	m4a_running_note_key_vel 0x25, 0x64 @ N06 (running status)
	m4a_wait 0x92 @ W18
	m4a_running_note_key_vel 0x24, 0x78 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x7C @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x24, 0x78 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x25, 0x64 @ N06 (running status)
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_running_note_key_vel 0x24, 0x78 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x25, 0x70 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD2, 0x25, 0x64 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x25, 0x5C @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x25, 0x78 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x25, 0x64 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x24, 0x78 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x25 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x29, 0x70 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_patt 0x088F6567
	m4a_patt 0x088F657B
	m4a_note_key_vel 0xD5, 0x24, 0x78 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x25, 0x64 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x78 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x25, 0x64 @ N06 (running status)
	m4a_wait 0x92 @ W18
	m4a_running_note_key_vel 0x24, 0x78 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x7C @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x24, 0x78 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x25, 0x64 @ N06 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key_vel 0x24, 0x78 @ N06 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key_vel 0x25, 0x64 @ N06 (running status)
	m4a_wait 0x92 @ W18
	m4a_running_note_key_vel 0x24, 0x78 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x25, 0x64 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x24, 0x78 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x25, 0x64 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x25, 0x5C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x29, 0x6C @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x25, 0x78 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2D @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x29, 0x70 @ N06 (running status)
	m4a_wait 0x92 @ W18
	m4a_running_note_key_vel 0x24, 0x78 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x7C @ N06 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key_vel 0x25, 0x64 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x24, 0x78 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x28 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x25, 0x64 @ N06 (running status)
	m4a_wait 0x92 @ W18
	m4a_running_note_key_vel 0x24, 0x78 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x7C @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x24, 0x78 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x25, 0x64 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x24, 0x78 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x92 @ W18
	m4a_running_note_key_vel 0x25, 0x64 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x78 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x25, 0x64 @ N06 (running status)
	m4a_wait 0x98 @ W24
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x24, 0x78 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x25, 0x64 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x78 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x25, 0x64 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_patt 0x088F6592
	m4a_note_key_vel 0xD5, 0x40, 0x60 @ N06
	m4a_note_key_vel 0xD2, 0x50, 0x50 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x38, 0x4C @ N06
	m4a_note_key_vel 0xD2, 0x50, 0x2C @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x3E, 0x78 @ N06
	m4a_note_key_vel 0xE7, 0x51, 0x58 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xD5, 0x40, 0x60 @ N06
	m4a_note_key_vel 0xD2, 0x50, 0x50 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x38, 0x4C @ N06
	m4a_note_key_vel 0xD2, 0x50, 0x2C @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x3E, 0x78 @ N06
	m4a_note_key_vel 0xDB, 0x51, 0x58 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD2, 0x51, 0x20 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x40, 0x60 @ N06
	m4a_note_key_vel 0xD2, 0x50, 0x50 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x38, 0x4C @ N06
	m4a_note_key_vel 0xD2, 0x50, 0x2C @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x3E, 0x78 @ N06
	m4a_note_key_vel 0xE7, 0x51, 0x58 @ N24
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x38, 0x4C @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x40, 0x60 @ N06 (running status)
	m4a_note_key_vel 0xD2, 0x50, 0x50 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x38, 0x4C @ N06
	m4a_note_key_vel 0xD2, 0x50, 0x2C @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x3E, 0x78 @ N06
	m4a_note_key_vel 0xDB, 0x51, 0x58 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD2, 0x51, 0x20 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x40, 0x60 @ N06
	m4a_note_key_vel 0xD2, 0x50, 0x50 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x38, 0x4C @ N06
	m4a_note_key_vel 0xD2, 0x50, 0x2C @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x3E, 0x78 @ N06
	m4a_note_key_vel 0xDB, 0x51, 0x58 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x38, 0x4C @ N06
	m4a_note_key_vel 0xD2, 0x51, 0x20 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x40, 0x60 @ N06
	m4a_note_key_vel 0xD2, 0x50, 0x50 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x38, 0x4C @ N06
	m4a_note_key_vel 0xD2, 0x50, 0x2C @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x3E, 0x78 @ N06
	m4a_note_key_vel 0xDB, 0x51, 0x58 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD2, 0x51, 0x20 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x40, 0x60 @ N06
	m4a_note_key_vel 0xD2, 0x50, 0x50 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x38, 0x4C @ N06
	m4a_note_key_vel 0xD2, 0x50, 0x2C @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x3E, 0x78 @ N06
	m4a_note_key_vel 0xE7, 0x51, 0x58 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xD5, 0x32, 0x78 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x29, 0x70 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x28, 0x78 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x2D @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x2B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_goto 0x088F6567
	m4a_fine
	.globl SongTrack_MUS_RG_FUCHSIA_08
SongTrack_MUS_RG_FUCHSIA_08: @ 0x088F6708
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x7F
	m4a_lfos 0x2C
	m4a_xcmd_u8 0x08, 0x12 @ XIECV
	m4a_running_xcmd_u8 0x08, 0x10 @ XIECV (running status)
	m4a_bendr 0x0C
	m4a_pan 0x40
	m4a_vol 0x27
	m4a_wait 0xA0 @ W48
	m4a_note_key_vel 0xD2, 0x54, 0x5C @ N03
	m4a_wait 0x98 @ W24
	m4a_running_note_key_vel 0x54, 0x78 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x54, 0x5C @ N03 (running status)
	m4a_wait 0x92 @ W18
	m4a_note_key_vel 0xD2, 0x54, 0x5C @ N03
	m4a_wait 0x98 @ W24
	m4a_running_note_key_vel 0x54, 0x78 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x54, 0x30 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x54, 0x5C @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x54, 0x30 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x54, 0x78 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x54, 0x30 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_patt 0x088F6724
	m4a_patt 0x088F6724
	m4a_note_key_vel 0xD2, 0x54, 0x5C @ N03
	m4a_wait 0x98 @ W24
	m4a_running_note_key_vel 0x54, 0x78 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key_vel 0x54, 0x5C @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key_vel 0x54, 0x78 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x54, 0x30 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_patt 0x088F6724
	m4a_patt 0x088F6724
	m4a_patt 0x088F6724
	m4a_patt 0x088F6724
	m4a_patt 0x088F6724
	m4a_patt 0x088F6724
	m4a_patt 0x088F6724
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xD2, 0x54, 0x78 @ N03
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x54, 0x30 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x54, 0x5C @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x54, 0x30 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x54, 0x78 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x54, 0x30 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD2, 0x54, 0x30 @ N03
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x54, 0x58 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x54, 0x30 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x54, 0x58 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x54, 0x30 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x54, 0x58 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x54, 0x30 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x54, 0x58 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_patt 0x088F678C
	m4a_patt 0x088F678C
	m4a_note_key_vel 0xD2, 0x54, 0x30 @ N03
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x54, 0x58 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x54, 0x30 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x54, 0x58 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x54, 0x5C @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key_vel 0x54, 0x78 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x54, 0x30 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_goto 0x088F6724
	m4a_fine
	.globl SongTrack_MUS_RG_FUCHSIA_09
SongTrack_MUS_RG_FUCHSIA_09: @ 0x088F67CC
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x7E
	m4a_lfos 0x2C
	m4a_bendr 0x0C
	m4a_pan 0x40
	m4a_vol 0x19
	m4a_wait 0xA4 @ W60
	m4a_note_key_vel 0xDB, 0x5B, 0x78 @ N12
	m4a_wait 0x98 @ W24
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xDB, 0x5B, 0x78 @ N12
	m4a_wait 0xAC @ W84
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0xAC @ W84
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0xAC @ W84
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x98 @ W24
	m4a_note 0xDB @ N12
	m4a_wait 0x98 @ W24
	m4a_note 0xDB @ N12
	m4a_wait 0x9C @ W36
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0xAC @ W84
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0xAC @ W84
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0xAC @ W84
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0xAC @ W84
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0xAC @ W84
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0xAC @ W84
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0xAC @ W84
	m4a_note 0xE7 @ N24
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xA4 @ W60
	m4a_note 0xDB @ N12
	m4a_wait 0x9C @ W36
	m4a_goto 0x088F67DF
	m4a_fine
	.globl SongHeader_MUS_RG_FUCHSIA
SongHeader_MUS_RG_FUCHSIA: @ 0x088F6814
	@ M4A song header: song 520 (MUS_RG_FUCHSIA)
	m4a_song_header 9, 0, 0, 0xB2, VoiceGroup_JP_086349F4
	.4byte SongTrack_MUS_RG_FUCHSIA_01
	.4byte SongTrack_MUS_RG_FUCHSIA_02
	.4byte SongTrack_MUS_RG_FUCHSIA_03
	.4byte SongTrack_MUS_RG_FUCHSIA_04
	.4byte SongTrack_MUS_RG_FUCHSIA_05
	.4byte SongTrack_MUS_RG_FUCHSIA_06
	.4byte SongTrack_MUS_RG_FUCHSIA_07
	.4byte SongTrack_MUS_RG_FUCHSIA_08
	.4byte SongTrack_MUS_RG_FUCHSIA_09

	@ Generated from audio/songs/MUS_RG_CELADON/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_CELADON.inc"

	@ Generated from audio/songs/MUS_RG_VICTORY_TRAINER/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_VICTORY_TRAINER.inc"

	@ Generated from audio/songs/MUS_RG_VICTORY_WILD/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_VICTORY_WILD.inc"

	@ Generated from audio/songs/MUS_RG_VICTORY_GYM_LEADER/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_VICTORY_GYM_LEADER.inc"

	@ Generated from audio/songs/MUS_RG_VERMILLION/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_VERMILLION.inc"

	@ Generated from audio/songs/MUS_RG_PEWTER/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_PEWTER.inc"

	@ Generated from audio/songs/MUS_RG_ENCOUNTER_RIVAL/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_ENCOUNTER_RIVAL.inc"

	@ Generated from audio/songs/MUS_RG_RIVAL_EXIT/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_RIVAL_EXIT.inc"

	@ Generated from audio/songs/MUS_RG_DEX_RATING/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_DEX_RATING.inc"

	@ Generated from audio/songs/MUS_RG_OBTAIN_KEY_ITEM/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_OBTAIN_KEY_ITEM.inc"

	@ Generated from audio/songs/MUS_RG_CAUGHT_INTRO/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_CAUGHT_INTRO.inc"

	@ Generated from audio/songs/MUS_RG_PHOTO/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_PHOTO.inc"

	@ Generated from audio/songs/MUS_RG_GAME_FREAK/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_GAME_FREAK.inc"

	@ Generated from audio/songs/MUS_RG_CAUGHT/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_CAUGHT.inc"

	@ Generated from audio/songs/MUS_RG_NEW_GAME_INSTRUCT/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_NEW_GAME_INSTRUCT.inc"

	@ Generated from audio/songs/MUS_RG_NEW_GAME_INTRO/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_NEW_GAME_INTRO.inc"

	@ Generated from audio/songs/MUS_RG_NEW_GAME_EXIT/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_NEW_GAME_EXIT.inc"

	@ Generated from audio/songs/MUS_RG_POKE_JUMP/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_POKE_JUMP.inc"

	@ Generated from audio/songs/MUS_RG_UNION_ROOM/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_UNION_ROOM.inc"

	@ Generated from audio/songs/MUS_RG_NET_CENTER/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_NET_CENTER.inc"

	@ Generated from audio/songs/MUS_RG_MYSTERY_GIFT/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_MYSTERY_GIFT.inc"

	@ Generated from audio/songs/MUS_RG_BERRY_PICK/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_BERRY_PICK.inc"

	@ Generated from audio/songs/MUS_RG_SEVII_CAVE/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_SEVII_CAVE.inc"

	@ Generated from audio/songs/MUS_RG_TEACHY_TV_SHOW/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_TEACHY_TV_SHOW.inc"

	@ Generated from audio/songs/MUS_RG_SEVII_ROUTE/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_SEVII_ROUTE.inc"

	@ Generated from audio/songs/MUS_RG_SEVII_DUNGEON/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_SEVII_DUNGEON.inc"

	@ Generated from audio/songs/MUS_RG_SEVII_123/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_SEVII_123.inc"

	@ Generated from audio/songs/MUS_RG_SEVII_45/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_SEVII_45.inc"

	@ Generated from audio/songs/MUS_RG_SEVII_67/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_SEVII_67.inc"

	@ Generated from audio/songs/MUS_RG_POKE_FLUTE/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_POKE_FLUTE.inc"

	@ Generated from audio/songs/MUS_RG_VS_DEOXYS/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_VS_DEOXYS.inc"

	@ Generated from audio/songs/MUS_RG_VS_MEWTWO/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_VS_MEWTWO.inc"

	@ Generated from audio/songs/MUS_RG_VS_LEGEND/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_VS_LEGEND.inc"

	@ Generated from audio/songs/MUS_RG_ENCOUNTER_GYM_LEADER/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_ENCOUNTER_GYM_LEADER.inc"

	@ Generated from audio/songs/MUS_RG_ENCOUNTER_DEOXYS/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_ENCOUNTER_DEOXYS.inc"

	@ Generated from audio/songs/MUS_RG_TRAINER_TOWER/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_TRAINER_TOWER.inc"

	@ Generated from audio/songs/MUS_RG_SLOW_PALLET/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_SLOW_PALLET.inc"

	@ Generated from audio/songs/MUS_RG_TEACHY_TV_MENU/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_TEACHY_TV_MENU.inc"

