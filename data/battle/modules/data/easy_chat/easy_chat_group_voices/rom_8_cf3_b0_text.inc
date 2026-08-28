	@ src/data/easy_chat/easy_chat_group_voices.h:40 easy_chat_group_voices_line_40
	.globl gText_Rom_8CF3B0
gText_Rom_8CF3B0: @ 0x088CF3B0
	.string "………{EOS}"
	.if (. - gText_Rom_8CF3B0) > 0x4
	.error "gText_Rom_8CF3B0 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_8CF3B0) < 0x4
	.space 0x4 - (. - gText_Rom_8CF3B0)
	.endif
	@ analyzed canonical ROM range 0x088CF3B4-0x088F60C5
	@ pass3: M4A audio region; proven headers/tracks are labeled below
	.byte 0xB0, 0xEF, 0x3F, 0xA0, 0x3D, 0xA0, 0xCF, 0x3C, 0xAC, 0x83, 0xBE, 0x4A, 0x89, 0x47, 0x89, 0x44
	.byte 0x8C, 0x41, 0x89, 0x3A, 0x8C, 0x35, 0x8F, 0x30, 0x9C, 0x83, 0xCE, 0xBD, 0x55, 0xDB, 0x8C, 0xDB
	.byte 0x8C, 0xDB, 0x89, 0xBE, 0x35, 0x83, 0xDB, 0x8C, 0xBE, 0x3A, 0xDB, 0x8C, 0xBE, 0x3F, 0xDB, 0x8C
	.byte 0xBE, 0x44, 0xDB, 0x89, 0xBE, 0x47, 0x83, 0xDB, 0x86, 0xBE, 0x4D, 0x86, 0xDB, 0x86, 0xBE, 0x50
	.byte 0x86, 0xDB, 0x8C, 0xDB, 0x8C, 0xDB, 0x8C, 0xDB, 0x8C, 0xDB, 0x8C, 0xDB, 0x8C, 0xDB, 0x8C, 0xBD
	.byte 0x50, 0xBF, 0x40, 0xDB, 0x8C, 0xDB, 0x8C, 0xDB, 0x8C, 0xEB, 0x38, 0x9C, 0xE7, 0x37, 0x98, 0xDB
	.byte 0x30, 0x8C, 0x34, 0x8C, 0x37, 0x8C, 0xEB, 0x38, 0x9C, 0xE7, 0x3D, 0x98, 0xDB, 0x3C, 0x8C, 0xDB
	.byte 0x8C, 0xDB, 0x8C, 0xEB, 0x38, 0x9C, 0xE7, 0x37, 0x98, 0xDB, 0x30, 0x8C, 0x34, 0x8C, 0x37, 0x8C
	.byte 0xE7, 0x38, 0x98, 0xDB, 0x3A, 0x8C, 0x3D, 0x8C, 0x41, 0x8C, 0xBD, 0x53, 0xDB, 0x54, 0x28, 0x8C
	.byte 0xDB, 0x8C, 0xDB, 0x8C, 0xEB, 0x50, 0x92, 0xC4, 0x06, 0x92, 0x00, 0xE7, 0x4F, 0x98, 0xDB, 0x48
	.byte 0x8C, 0x4C, 0x8C, 0x4F, 0x8C, 0xEB, 0x50, 0x8C, 0xC4, 0x06, 0x98, 0x00, 0xE7, 0x55, 0x98, 0xDB
	.byte 0x54, 0x8C, 0xDB, 0x8C, 0xDB, 0x8C, 0xEB, 0x50, 0x92, 0xC4, 0x06, 0x92, 0x00, 0xE7, 0x4F, 0x98
	.byte 0xDB, 0x48, 0x8C, 0x4B, 0x8C, 0x4F, 0x8C, 0xE7, 0x50, 0x98, 0xDB, 0x54, 0x8C, 0x57, 0x8C, 0x5A
	.byte 0x8C, 0xBD, 0x50, 0xE7, 0x3D, 0x3C, 0x98, 0x44, 0x98, 0x45, 0x98, 0xDB, 0x44, 0x8C, 0x42, 0x8C
	.byte 0x44, 0x8C, 0x40, 0x8C, 0xE7, 0x3E, 0x98, 0x40, 0x98, 0x3E, 0x98, 0xDB, 0x3D, 0x8C, 0xDB, 0x8C
	.byte 0xE7, 0x44, 0x98, 0x45, 0x98, 0xDB, 0x44, 0x8C, 0x42, 0x8C, 0x45, 0x8C, 0x42, 0x8C, 0xE7, 0x49
	.byte 0x98, 0x4A, 0x98, 0x47, 0x98, 0x40, 0x98, 0x47, 0x98, 0x48, 0x98, 0xDB, 0x47, 0x8C, 0x45, 0x8C
	.byte 0x47, 0x8C, 0x43, 0x8C, 0xE7, 0x41, 0x98, 0x43, 0x98, 0x41, 0x98, 0xDB, 0x40, 0x8C, 0xDB, 0x8C
	.byte 0xE7, 0x47, 0x98, 0x48, 0x98, 0xDB, 0x47, 0x8C, 0x45, 0x8C, 0x48, 0x8C, 0x45, 0x8C, 0xE7, 0x4C
	.byte 0x98, 0x4D, 0x98, 0x52, 0x98, 0xBD, 0x53, 0xBF, 0x10, 0xE7, 0x51, 0x98, 0x45, 0x98, 0x39, 0x98
	.byte 0x4F, 0x98, 0x43, 0x98, 0x37, 0x98, 0x48, 0x98, 0x3C, 0x98, 0x30, 0x98, 0x4D, 0x98, 0x41, 0x98
	.byte 0x35, 0x98, 0x4A, 0x98, 0x3E, 0x98, 0x32, 0x98, 0x4C, 0x98, 0x40, 0x98, 0x34, 0x98, 0x4D, 0x98
	.byte 0x41, 0x98, 0x35, 0x98, 0x4F, 0x98, 0x43, 0x98, 0x37, 0x98, 0xBF, 0x40, 0xCF, 0x50, 0xB0, 0xB0
	.byte 0xCE, 0xCF, 0x3A, 0xB0, 0xB0, 0xCE, 0xCF, 0x37, 0xB0, 0xB0, 0xCE, 0xCF, 0x3A, 0xB0, 0xB0, 0xCE
	.byte 0xB2, 0x57, 0xF3, 0x8C, 0x08, 0xB1

	.globl SongTrack_MUS_VS_CHAMPION_05
SongTrack_MUS_VS_CHAMPION_05: @ 0x088CF53A
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x52
	m4a_lfos 0x10
	m4a_xcmd_u8 0x08, 0x0A @ XIECV
	m4a_running_xcmd_u8 0x09, 0x08 @ XIECL (running status)
	m4a_vol 0x50
	m4a_pan 0x40
	m4a_bend 0x3E
	m4a_note_key_vel 0xD5, 0x43, 0x3C @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x42 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x41 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x43 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x42 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x41 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x43 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x42 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x41 @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x40 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x3F @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x43 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x42 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x41 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x43 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x42 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x41 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x43 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x42 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x41 @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x40 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x3F @ N12
	m4a_wait 0x8C @ W12
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_pan 0x70
	m4a_note_key_vel 0xDB, 0x43, 0x34 @ N12
	m4a_wait 0x9C @ W36
	m4a_running_note_key 0x44 @ N12 (running status)
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x46 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xDB, 0x40 @ N12
	m4a_wait 0x9C @ W36
	m4a_running_note_key 0x41 @ N12 (running status)
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x43 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note 0xDB @ N12
	m4a_wait 0x9C @ W36
	m4a_running_note_key 0x44 @ N12 (running status)
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x46 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note 0xDB @ N12
	m4a_wait 0x9C @ W36
	m4a_running_note_key 0x48 @ N12 (running status)
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x47 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_mod 0x00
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
	m4a_voice 0x53
	m4a_vol 0x30
	m4a_pan 0x70
	m4a_tie_key_vel 0x40, 0x3C @ TIE
	m4a_wait 0x9B @ W32
	m4a_wait 0x81 @ W01
	m4a_vol 0x35
	m4a_wait 0x8F @ W15
	m4a_running_cmd_u8 0x3A @ VOL (running status)
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x3F @ VOL (running status)
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x44 @ VOL (running status)
	m4a_wait 0x89 @ W09
	m4a_running_cmd_u8 0x47 @ VOL (running status)
	m4a_wait 0x89 @ W09
	m4a_running_cmd_u8 0x4D @ VOL (running status)
	m4a_wait 0x86 @ W06
	m4a_wait 0x86 @ W06
	m4a_running_cmd_u8 0x50 @ VOL (running status)
	m4a_wait 0xAE @ W90
	m4a_eot
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_voice 0x54
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xDB, 0x54, 0x20 @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xEB, 0x50 @ N36
	m4a_wait 0x92 @ W18
	m4a_mod 0x06
	m4a_wait 0x92 @ W18
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xE7, 0x4F @ N24
	m4a_wait 0x92 @ W18
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x48 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4C @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xEB, 0x50 @ N36
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x98 @ W24
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xE7, 0x55 @ N24
	m4a_wait 0x92 @ W18
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x54 @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xEB, 0x50 @ N36
	m4a_wait 0x92 @ W18
	m4a_mod 0x06
	m4a_wait 0x92 @ W18
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xE7, 0x4F @ N24
	m4a_wait 0x92 @ W18
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x48 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4B @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x50 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x54 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x57 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x5A @ N06
	m4a_wait 0x86 @ W06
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
	m4a_goto 0x088CF5BE
	m4a_fine
	.globl SongTrack_MUS_VS_CHAMPION_06
SongTrack_MUS_VS_CHAMPION_06: @ 0x088CF658
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x51
	m4a_vol 0x50
	m4a_wait 0xA0 @ W48
	m4a_note_key_vel 0xD5, 0x37, 0x50 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x38 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x39 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3A @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3D @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3E @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3F @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x40 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x41 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x42 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x43 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x44 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x45 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x46 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x47 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x48 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x49 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4D @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4E @ N06 (running status)
	m4a_wait 0x86 @ W06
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
	m4a_goto 0x088CF699
	m4a_fine
	.globl SongTrack_MUS_VS_CHAMPION_07
SongTrack_MUS_VS_CHAMPION_07: @ 0x088CF6CF
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x00
	m4a_pan 0x41
	m4a_vol 0x50
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xDB, 0x26, 0x70 @ N12
	m4a_wait 0xA0 @ W48
	m4a_note 0xDB @ N12
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_patt 0x088CF6D9
	m4a_patt 0x088CF6D9
	m4a_patt 0x088CF6D9
	m4a_patt 0x088CF6D9
	m4a_patt 0x088CF6D9
	m4a_patt 0x088CF6D9
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xDB, 0x26, 0x70 @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x9C @ W36
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_patt 0x088CF6D9
	m4a_patt 0x088CF6D9
	m4a_patt 0x088CF6D9
	m4a_patt 0x088CF6D9
	m4a_patt 0x088CF6D9
	m4a_patt 0x088CF6D9
	m4a_patt 0x088CF6D9
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xDB, 0x26, 0x70 @ N12
	m4a_wait 0xA4 @ W60
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_patt 0x088CF6D9
	m4a_patt 0x088CF6D9
	m4a_patt 0x088CF6D9
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xDB, 0x26, 0x70 @ N12
	m4a_wait 0xA0 @ W48
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_patt 0x088CF6D9
	m4a_patt 0x088CF743
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xA8 @ W72
	m4a_note_key_vel 0xDB, 0x26, 0x70 @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xDB, 0x26, 0x70 @ N12
	m4a_wait 0x9C @ W36
	m4a_note 0xDB @ N12
	m4a_wait 0x98 @ W24
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_patt 0x088CF6D9
	m4a_patt 0x088CF6D9
	m4a_patt 0x088CF761
	m4a_patt 0x088CF761
	m4a_patt 0x088CF6D9
	m4a_patt 0x088CF761
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xDB, 0x26, 0x70 @ N12
	m4a_wait 0x9C @ W36
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_patt 0x088CF6D9
	m4a_patt 0x088CF743
	m4a_patt 0x088CF6D9
	m4a_patt 0x088CF743
	m4a_patt 0x088CF6D9
	m4a_patt 0x088CF743
	m4a_patt 0x088CF6D9
	m4a_patt 0x088CF743
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xDB, 0x26, 0x70 @ N12
	m4a_wait 0x98 @ W24
	m4a_note 0xDB @ N12
	m4a_wait 0xA0 @ W48
	m4a_note 0xDB @ N12
	m4a_wait 0x98 @ W24
	m4a_note 0xDB @ N12
	m4a_wait 0xA0 @ W48
	m4a_note 0xDB @ N12
	m4a_wait 0x98 @ W24
	m4a_note 0xDB @ N12
	m4a_wait 0xA0 @ W48
	m4a_note 0xDB @ N12
	m4a_wait 0x98 @ W24
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_patt 0x088CF6D9
	m4a_patt 0x088CF6D9
	m4a_patt 0x088CF743
	m4a_patt 0x088CF6D9
	m4a_patt 0x088CF6D9
	m4a_patt 0x088CF6D9
	m4a_patt 0x088CF6D9
	m4a_patt 0x088CF6D9
	m4a_patt 0x088CF6D9
	m4a_patt 0x088CF6D9
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xDB, 0x26, 0x70 @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0xA4 @ W60
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_goto 0x088CF70A
	m4a_fine
	.globl SongTrack_MUS_VS_CHAMPION_08
SongTrack_MUS_VS_CHAMPION_08: @ 0x088CF812
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_pan 0x36
	m4a_vol 0x50
	m4a_note_key_vel 0xDB, 0x37, 0x64 @ N12
	m4a_wait 0x83 @ W03
	m4a_voice 0x2F
	m4a_wait 0x89 @ W09
	m4a_note_key 0xDB, 0x34 @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x37 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x34 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x37 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x34 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x37 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x34 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x37 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x34 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x37 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xDB, 0x37, 0x64 @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x98 @ W24
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x34 @ N12 (running status)
	m4a_wait 0x9C @ W36
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_note_key_vel 0xDB, 0x37, 0x64 @ N12
	m4a_wait 0x9C @ W36
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x34 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x98 @ W24
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_note_key_vel 0xDB, 0x37, 0x64 @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x98 @ W24
	m4a_note 0xDB @ N12
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x34 @ N12 (running status)
	m4a_wait 0x98 @ W24
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_running_note_key 0x37 @ N12 (running status)
	m4a_wait 0x9C @ W36
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x34 @ N12 (running status)
	m4a_wait 0x98 @ W24
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_patt 0x088CF83E
	m4a_patt 0x088CF84B
	m4a_patt 0x088CF858
	m4a_note_key_vel 0xDB, 0x37, 0x64 @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x9C @ W36
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x34 @ N12 (running status)
	m4a_wait 0x9C @ W36
	m4a_note_key_vel 0xDB, 0x37, 0x64 @ N12
	m4a_wait 0xA0 @ W48
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x9C @ W36
	m4a_pend
	m4a_note_key_vel 0xDB, 0x37, 0x64 @ N12
	m4a_wait 0x9C @ W36
	m4a_note 0xDB @ N12
	m4a_wait 0x98 @ W24
	m4a_note 0xDB @ N12
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x34 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_patt 0x088CF888
	m4a_note_key_vel 0xDB, 0x37, 0x64 @ N12
	m4a_wait 0x9C @ W36
	m4a_note 0xDB @ N12
	m4a_wait 0x98 @ W24
	m4a_note 0xDB @ N12
	m4a_wait 0x9C @ W36
	m4a_pend
	m4a_patt 0x088CF888
	m4a_patt 0x088CF8A1
	m4a_patt 0x088CF888
	m4a_patt 0x088CF8A1
	m4a_note_key_vel 0xDB, 0x37, 0x64 @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x98 @ W24
	m4a_note 0xDB @ N12
	m4a_wait 0x98 @ W24
	m4a_note 0xDB @ N12
	m4a_wait 0x9C @ W36
	m4a_pend
	m4a_patt 0x088CF8BE
	m4a_note_key_vel 0xDB, 0x37, 0x64 @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x98 @ W24
	m4a_note 0xDB @ N12
	m4a_wait 0x98 @ W24
	m4a_note 0xDB @ N12
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x35 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_patt 0x088CF888
	m4a_patt 0x088CF888
	m4a_patt 0x088CF8A1
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_note_key_vel 0xDB, 0x37, 0x64 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x34 @ N12 (running status)
	m4a_wait 0x9C @ W36
	m4a_running_note_key 0x37 @ N12 (running status)
	m4a_wait 0x98 @ W24
	m4a_note 0xDB @ N12
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xDB, 0x37, 0x64 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x34 @ N12 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x37 @ N12 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x34 @ N12 (running status)
	m4a_wait 0x98 @ W24
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_pend
	m4a_patt 0x088CF8F7
	m4a_note_key_vel 0xDB, 0x37, 0x64 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x34 @ N12 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x37 @ N12 (running status)
	m4a_wait 0x9C @ W36
	m4a_note 0xDB @ N12
	m4a_wait 0x98 @ W24
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x34 @ N12 (running status)
	m4a_wait 0x98 @ W24
	m4a_note 0xDB @ N12
	m4a_wait 0x9C @ W36
	m4a_running_note_key 0x37 @ N12 (running status)
	m4a_wait 0x98 @ W24
	m4a_note 0xDB @ N12
	m4a_wait 0x9C @ W36
	m4a_note 0xDB @ N12
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x34 @ N12 (running status)
	m4a_wait 0x98 @ W24
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x37 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x34 @ N12 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x37 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x98 @ W24
	m4a_note 0xDB @ N12
	m4a_wait 0x98 @ W24
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x34 @ N12 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x37 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x34 @ N12 (running status)
	m4a_wait 0xA0 @ W48
	m4a_patt 0x088CF888
	m4a_patt 0x088CF888
	m4a_patt 0x088CF888
	m4a_patt 0x088CF888
	m4a_patt 0x088CF888
	m4a_patt 0x088CF888
	m4a_patt 0x088CF888
	m4a_patt 0x088CF888
	m4a_note_key_vel 0xDB, 0x37, 0x64 @ N12
	m4a_wait 0xA8 @ W72
	m4a_note 0xDB @ N12
	m4a_wait 0x98 @ W24
	m4a_wait 0xA0 @ W48
	m4a_note 0xDB @ N12
	m4a_wait 0xA0 @ W48
	m4a_wait 0x98 @ W24
	m4a_note 0xDB @ N12
	m4a_wait 0xA8 @ W72
	m4a_note_key_vel 0xDB, 0x37, 0x64 @ N12
	m4a_wait 0xA0 @ W48
	m4a_note 0xDB @ N12
	m4a_wait 0xA0 @ W48
	m4a_pend
	m4a_patt 0x088CF96B
	m4a_patt 0x088CF96B
	m4a_patt 0x088CF888
	m4a_patt 0x088CF891
	m4a_patt 0x088CF888
	m4a_patt 0x088CF8A1
	m4a_patt 0x088CF888
	m4a_patt 0x088CF891
	m4a_patt 0x088CF888
	m4a_patt 0x088CF8A1
	m4a_goto 0x088CF888
	m4a_fine
	m4a_running_note_key_vel 0x00, 0x00 @ N12 (running status)
	.globl SongHeader_MUS_VS_CHAMPION
SongHeader_MUS_VS_CHAMPION: @ 0x088CF9AC
	@ M4A song header: song 478 (MUS_VS_CHAMPION)
	m4a_song_header 8, 0, 1, 0xB2, VoiceGroup_JP_08623018
	.4byte SongTrack_MUS_VS_CHAMPION_01
	.4byte SongTrack_MUS_VS_CHAMPION_02
	.4byte SongTrack_MUS_VS_CHAMPION_03
	.4byte SongTrack_MUS_VS_CHAMPION_04
	.4byte SongTrack_MUS_VS_CHAMPION_05
	.4byte SongTrack_MUS_VS_CHAMPION_06
	.4byte SongTrack_MUS_VS_CHAMPION_07
	.4byte SongTrack_MUS_VS_CHAMPION_08

	@ Generated from audio/songs/MUS_VS_REGI/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_VS_REGI.inc"

	@ Generated from audio/songs/MUS_VS_KYOGRE_GROUDON/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_VS_KYOGRE_GROUDON.inc"

	@ Generated from audio/songs/MUS_VS_RIVAL/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_VS_RIVAL.inc"

	@ Generated from audio/songs/MUS_VS_ELITE_FOUR/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_VS_ELITE_FOUR.inc"

	.globl SongTrack_MUS_VS_AQUA_MAGMA_LEADER_01
SongTrack_MUS_VS_AQUA_MAGMA_LEADER_01: @ 0x088D22B0
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_tempo 0x65
	m4a_lfos 0x10
	m4a_vol 0x50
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
	m4a_wait 0xA0 @ W48
	m4a_pan 0x38
	m4a_note_key_vel 0xEF, 0x34, 0x6C @ N48
	m4a_wait 0x81 @ W01
	m4a_voice 0x30
	m4a_wait 0x9F @ W44
	m4a_wait 0x83 @ W03
	m4a_note_key 0xDB, 0x35 @ N12
	m4a_wait 0x9C @ W36
	m4a_note_key 0xEB, 0x30 @ N36
	m4a_wait 0x9C @ W36
	m4a_note_key 0xDB, 0x33 @ N12
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xDB, 0x35, 0x6C @ N12
	m4a_wait 0x9C @ W36
	m4a_note_key 0xEB, 0x30 @ N36
	m4a_wait 0x9C @ W36
	m4a_note_key 0xDB, 0x34 @ N12
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_note_key_vel 0xDB, 0x35, 0x6C @ N12
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x3A @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x38 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x36 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x34 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_note_key_vel 0xDB, 0x35, 0x6C @ N12
	m4a_wait 0x9C @ W36
	m4a_note_key 0xEB, 0x30 @ N36
	m4a_wait 0x9C @ W36
	m4a_note_key 0xDB, 0x36 @ N12
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_patt 0x088D22D7
	m4a_patt 0x088D22D7
	m4a_patt 0x088D22E2
	m4a_note_key_vel 0xDB, 0x35, 0x6C @ N12
	m4a_wait 0x9C @ W36
	m4a_running_note_key 0x30 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xEF, 0x35 @ N48
	m4a_wait 0xA0 @ W48
	m4a_pend
	m4a_pan 0x38
	m4a_note_key_vel 0xDB, 0x37, 0x6C @ N12
	m4a_wait 0x9C @ W36
	m4a_note_key 0xEB, 0x32 @ N36
	m4a_wait 0x9C @ W36
	m4a_note_key 0xDB, 0x35 @ N12
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xDB, 0x37, 0x6C @ N12
	m4a_wait 0x9C @ W36
	m4a_note_key 0xEB, 0x32 @ N36
	m4a_wait 0x9C @ W36
	m4a_note_key 0xDB, 0x36 @ N12
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_note_key_vel 0xDB, 0x37, 0x6C @ N12
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x3C @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x3A @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x38 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x36 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_running_note_key 0x37 @ N12 (running status)
	m4a_wait 0x9C @ W36
	m4a_note_key 0xEB, 0x32 @ N36
	m4a_wait 0x9C @ W36
	m4a_note_key 0xDB, 0x38 @ N12
	m4a_wait 0x98 @ W24
	m4a_patt 0x088D2321
	m4a_patt 0x088D2321
	m4a_patt 0x088D232C
	m4a_note_key_vel 0xDB, 0x37, 0x6C @ N12
	m4a_wait 0x9C @ W36
	m4a_running_note_key 0x32 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xEF, 0x3F @ N48
	m4a_wait 0xA0 @ W48
	m4a_pan 0x4A
	m4a_note_key_vel 0xEB, 0x40, 0x60 @ N36
	m4a_wait 0x9C @ W36
	m4a_running_note_key 0x3F @ N36 (running status)
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x3B @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xEB, 0x3E @ N36
	m4a_wait 0x9C @ W36
	m4a_running_note_key 0x3C @ N36 (running status)
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x39 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xEB, 0x3B @ N36
	m4a_wait 0x9C @ W36
	m4a_running_note_key 0x3C @ N36 (running status)
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x3B @ N24
	m4a_wait 0x98 @ W24
	m4a_tie_key 0x38 @ TIE
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_eot
	m4a_tie_key_vel 0x2C, 0x64 @ TIE
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_eot
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_note_key_vel 0xEB, 0x30, 0x6C @ N36
	m4a_wait 0x9C @ W36
	m4a_running_note_key 0x31 @ N36 (running status)
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x36 @ N24
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_note_key 0xEB, 0x35 @ N36
	m4a_wait 0x9C @ W36
	m4a_running_note_key 0x31 @ N36 (running status)
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x2F @ N24
	m4a_wait 0x98 @ W24
	m4a_patt 0x088D2385
	m4a_note_key_vel 0xEB, 0x35, 0x6C @ N36
	m4a_wait 0x9C @ W36
	m4a_running_note_key 0x36 @ N36 (running status)
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x38 @ N24
	m4a_wait 0x98 @ W24
	m4a_pan 0x22
	m4a_note_key 0xDB, 0x37 @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x38 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x37 @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x83 @ W03
	m4a_voice 0x38
	m4a_wait 0x89 @ W09
	m4a_note_key 0xE7, 0x3A @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x37 @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x3C @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x3D @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3C @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x39 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x38 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x37 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x38 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x37 @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x3A @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x37 @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x3C @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3D @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3C @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_voice 0x3C
	m4a_note_key_vel 0xDB, 0x43, 0x60 @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x44 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x43 @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x46 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x43 @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x48 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x49 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x48 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x45 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x44 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x43 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x44 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x43 @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x46 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x43 @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x48 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x49 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x48 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_note 0xFF @ N96
	m4a_wait 0xB0 @ W96
	m4a_running_note_key 0x42 @ N96 (running status)
	m4a_wait 0xB0 @ W96
	m4a_running_note_key 0x41 @ N96 (running status)
	m4a_wait 0xB0 @ W96
	m4a_running_note_key 0x3C @ N96 (running status)
	m4a_wait 0xB0 @ W96
	m4a_note 0xFF @ N96
	m4a_wait 0xB0 @ W96
	m4a_running_note_key 0x36 @ N96 (running status)
	m4a_wait 0xB0 @ W96
	m4a_running_note_key 0x35 @ N96 (running status)
	m4a_wait 0xB0 @ W96
	m4a_running_note_key 0x36 @ N96 (running status)
	m4a_wait 0xB0 @ W96
	m4a_voice 0x30
	m4a_pan 0x38
	m4a_note_key_vel 0xDB, 0x35, 0x6C @ N12
	m4a_wait 0x9C @ W36
	m4a_note_key 0xEB, 0x30 @ N36
	m4a_wait 0x9C @ W36
	m4a_note_key 0xDB, 0x33 @ N12
	m4a_wait 0x98 @ W24
	m4a_patt 0x088D22D7
	m4a_patt 0x088D22E2
	m4a_patt 0x088D22F1
	m4a_patt 0x088D22D7
	m4a_patt 0x088D22D7
	m4a_patt 0x088D22E2
	m4a_patt 0x088D230B
	m4a_goto 0x088D2315
	m4a_fine
	.globl SongTrack_MUS_VS_AQUA_MAGMA_LEADER_02
SongTrack_MUS_VS_AQUA_MAGMA_LEADER_02: @ 0x088D246C
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_lfos 0x10
	m4a_vol 0x50
	m4a_pan 0x40
	m4a_wait 0xA0 @ W48
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xAE @ W90
	m4a_voice 0x38
	m4a_note_key_vel 0xD5, 0x3E, 0x78 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xFF, 0x3F, 0x78 @ N96
	m4a_wait 0xA0 @ W48
	m4a_mod 0x06
	m4a_wait 0xA0 @ W48
	m4a_pend
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x3E @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x3F @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x42 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x40 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_patt 0x088D247E
	m4a_mod 0x00
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xDB, 0x3F, 0x78 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x42 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x40 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x44 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x40 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_patt 0x088D247E
	m4a_mod 0x00
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xDB, 0x3F, 0x78 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x42 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x40 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_tie_key 0x3F @ TIE
	m4a_wait 0xA0 @ W48
	m4a_mod 0x06
	m4a_wait 0x9B @ W32
	m4a_wait 0x81 @ W01
	m4a_vol 0x4C
	m4a_wait 0x89 @ W09
	m4a_running_cmd_u8 0x49 @ VOL (running status)
	m4a_wait 0x86 @ W06
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x44 @ VOL (running status)
	m4a_wait 0x89 @ W09
	m4a_running_cmd_u8 0x3B @ VOL (running status)
	m4a_wait 0x89 @ W09
	m4a_running_cmd_u8 0x32 @ VOL (running status)
	m4a_wait 0x89 @ W09
	m4a_running_cmd_u8 0x26 @ VOL (running status)
	m4a_wait 0x86 @ W06
	m4a_running_cmd_u8 0x19 @ VOL (running status)
	m4a_wait 0x86 @ W06
	m4a_running_cmd_u8 0x0D @ VOL (running status)
	m4a_wait 0x86 @ W06
	m4a_eot
	m4a_mod 0x00
	m4a_wait 0x9E @ W42
	m4a_vol 0x50
	m4a_note_key_vel 0xD5, 0x40, 0x7C @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xFF, 0x41, 0x7C @ N96
	m4a_wait 0xA0 @ W48
	m4a_mod 0x06
	m4a_wait 0xA0 @ W48
	m4a_pend
	m4a_mod 0x00
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x40, 0x7C @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x41 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x41 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x44 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x42 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x41 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_patt 0x088D24ED
	m4a_mod 0x00
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xDB, 0x41, 0x7C @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x41 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x44 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x42 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x46 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x42 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_patt 0x088D24ED
	m4a_mod 0x00
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xDB, 0x41, 0x7C @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x41 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x44 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x42 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x41 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_tie_key 0x41 @ TIE
	m4a_wait 0xA0 @ W48
	m4a_mod 0x06
	m4a_wait 0xA0 @ W48
	m4a_wait 0xA0 @ W48
	m4a_eot
	m4a_mod 0x00
	m4a_note_key 0xEF, 0x42 @ N48
	m4a_wait 0xA0 @ W48
	m4a_note_key_vel 0xFF, 0x43, 0x7C @ N96
	m4a_wait 0xA0 @ W48
	m4a_mod 0x06
	m4a_wait 0xA0 @ W48
	m4a_pend
	m4a_mod 0x00
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xDB, 0x43, 0x7C @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x41 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x43 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x46 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x44 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x43 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x41 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_patt 0x088D254B
	m4a_mod 0x00
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xDB, 0x43, 0x7C @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x41 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x43 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x46 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x44 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x48 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x44 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_patt 0x088D254B
	m4a_patt 0x088D2553
	m4a_note_key_vel 0xF7, 0x43, 0x7C @ N72
	m4a_wait 0x9C @ W36
	m4a_mod 0x06
	m4a_wait 0x9C @ W36
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key_vel 0xF7, 0x4A, 0x78 @ N72
	m4a_wait 0x98 @ W24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x9C @ W36
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xEF, 0x48 @ N48
	m4a_wait 0x98 @ W24
	m4a_mod 0x06
	m4a_wait 0x98 @ W24
	m4a_voice 0x30
	m4a_pan 0x36
	m4a_mod 0x00
	m4a_note_key_vel 0xEB, 0x47, 0x6C @ N36
	m4a_wait 0x9C @ W36
	m4a_running_note_key 0x46 @ N36 (running status)
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x42 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xEB, 0x45 @ N36
	m4a_wait 0x9C @ W36
	m4a_running_note_key 0x43 @ N36 (running status)
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x40 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xEB, 0x42 @ N36
	m4a_wait 0x9C @ W36
	m4a_running_note_key 0x43 @ N36 (running status)
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x42 @ N24
	m4a_wait 0x98 @ W24
	m4a_tie_key 0x3F @ TIE
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_eot
	m4a_tie_key_vel 0x33, 0x70 @ TIE
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_eot
	m4a_voice 0x3C
	m4a_note_key_vel 0xEB, 0x30, 0x74 @ N36
	m4a_wait 0x9C @ W36
	m4a_running_note_key 0x31 @ N36 (running status)
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x36 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xEB, 0x35 @ N36
	m4a_wait 0x9C @ W36
	m4a_running_note_key 0x31 @ N36 (running status)
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x2F @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xEB, 0x30 @ N36
	m4a_wait 0x9C @ W36
	m4a_running_note_key 0x31 @ N36 (running status)
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x36 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xEB, 0x35 @ N36
	m4a_wait 0x9C @ W36
	m4a_running_note_key 0x36 @ N36 (running status)
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x33 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xEB, 0x35, 0x74 @ N36
	m4a_wait 0x9C @ W36
	m4a_running_note_key 0x36 @ N36 (running status)
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x3B @ N24
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_note_key 0xEB, 0x3A @ N36
	m4a_wait 0x9C @ W36
	m4a_running_note_key 0x36 @ N36 (running status)
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x34 @ N24
	m4a_wait 0x98 @ W24
	m4a_patt 0x088D25ED
	m4a_note_key_vel 0xEB, 0x3A, 0x74 @ N36
	m4a_wait 0x9C @ W36
	m4a_running_note_key 0x3B @ N36 (running status)
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x3D @ N24
	m4a_wait 0x98 @ W24
	m4a_voice 0x38
	m4a_note_key_vel 0xDB, 0x3C, 0x78 @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x3D @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x3C @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x3F @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x3C @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x40 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x41 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x40 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3C @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x3D @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x3C @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x3F @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x3C @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x40 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x41 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x40 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_voice 0x30
	m4a_note_key_vel 0xDB, 0x48, 0x6C @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x49 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x48 @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x4B @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x48 @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x4C @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x4D @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4C @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x49 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x48 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x49 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x48 @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x4B @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x48 @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x4C @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4D @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4C @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_tie_key 0x4D @ TIE
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_eot
	m4a_tie_key_vel 0x59, 0x64 @ TIE
	m4a_wait 0x98 @ W24
	m4a_vol 0x4E
	m4a_wait 0x8F @ W15
	m4a_running_cmd_u8 0x4A @ VOL (running status)
	m4a_wait 0x8F @ W15
	m4a_running_cmd_u8 0x46 @ VOL (running status)
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x44 @ VOL (running status)
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x41 @ VOL (running status)
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x3E @ VOL (running status)
	m4a_wait 0x86 @ W06
	m4a_wait 0x89 @ W09
	m4a_running_cmd_u8 0x3B @ VOL (running status)
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x37 @ VOL (running status)
	m4a_wait 0x92 @ W18
	m4a_running_cmd_u8 0x3A @ VOL (running status)
	m4a_wait 0x8F @ W15
	m4a_running_cmd_u8 0x3D @ VOL (running status)
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x3F @ VOL (running status)
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x42 @ VOL (running status)
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x45 @ VOL (running status)
	m4a_wait 0x86 @ W06
	m4a_wait 0x86 @ W06
	m4a_running_cmd_u8 0x46 @ VOL (running status)
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x4A @ VOL (running status)
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x4D @ VOL (running status)
	m4a_wait 0x89 @ W09
	m4a_running_cmd_u8 0x50 @ VOL (running status)
	m4a_wait 0xA3 @ W56
	m4a_wait 0x81 @ W01
	m4a_wait 0x92 @ W18
	m4a_running_cmd_u8 0x4C @ VOL (running status)
	m4a_wait 0x89 @ W09
	m4a_running_cmd_u8 0x48 @ VOL (running status)
	m4a_wait 0x89 @ W09
	m4a_running_cmd_u8 0x44 @ VOL (running status)
	m4a_wait 0x89 @ W09
	m4a_running_cmd_u8 0x3E @ VOL (running status)
	m4a_wait 0x89 @ W09
	m4a_running_cmd_u8 0x38 @ VOL (running status)
	m4a_wait 0x89 @ W09
	m4a_running_cmd_u8 0x2E @ VOL (running status)
	m4a_wait 0x86 @ W06
	m4a_running_cmd_u8 0x22 @ VOL (running status)
	m4a_wait 0x86 @ W06
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x0A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x05 @ VOL (running status)
	m4a_wait 0x86 @ W06
	m4a_eot
	m4a_wait 0x83 @ W03
	m4a_voice 0x38
	m4a_vol 0x50
	m4a_note_key_vel 0xD5, 0x40, 0x7C @ N06
	m4a_wait 0x86 @ W06
	m4a_patt 0x088D24ED
	m4a_patt 0x088D24F5
	m4a_patt 0x088D24ED
	m4a_patt 0x088D2511
	m4a_patt 0x088D24ED
	m4a_patt 0x088D252A
	m4a_note_key_vel 0xF7, 0x41, 0x7C @ N72
	m4a_wait 0x9C @ W36
	m4a_mod 0x06
	m4a_wait 0x9C @ W36
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key_vel 0xEF, 0x48, 0x78 @ N48
	m4a_wait 0x98 @ W24
	m4a_mod 0x06
	m4a_wait 0x98 @ W24
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xE7, 0x41 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xEF, 0x42 @ N48
	m4a_wait 0x98 @ W24
	m4a_mod 0x06
	m4a_wait 0x95 @ W21
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_wait 0x83 @ W03
	m4a_goto 0x088D254B
	m4a_fine
	.globl SongTrack_MUS_VS_AQUA_MAGMA_LEADER_03
SongTrack_MUS_VS_AQUA_MAGMA_LEADER_03: @ 0x088D271A
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x21
	m4a_vol 0x50
	m4a_note_key_vel 0xE7, 0x1B, 0x74 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x1E @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x1C @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x1B @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x19 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x1C @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x1B @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x19 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x1B @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x1E @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x1C @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x1B @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x19 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x17 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x1B @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x22 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1B @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x22 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1B @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x22 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1B @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x22 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xDB, 0x1B, 0x74 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x22 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1B @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x22 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1E @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x20 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x22 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x23 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_note_key_vel 0xDB, 0x1B, 0x74 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x22 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1B @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x22 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1B @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1E @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x22 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x23 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_running_note_key 0x1B @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x22 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1B @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x22 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1B @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x23 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x22 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x20 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1B @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x22 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1B @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x22 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1B @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x22 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1B @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x23 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_patt 0x088D274F
	m4a_patt 0x088D2762
	m4a_note_key_vel 0xDB, 0x1B, 0x74 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x22 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1B @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x22 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1B @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x22 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x21 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x22 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xDB, 0x1D, 0x74 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_note_key_vel 0xDB, 0x1D, 0x74 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x20 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x22 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x25 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_note_key_vel 0xDB, 0x1D, 0x74 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x20 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x25 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_note_key_vel 0xDB, 0x1D, 0x74 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x25 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x22 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_note_key_vel 0xDB, 0x1D, 0x74 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x25 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_patt 0x088D27C4
	m4a_patt 0x088D27D7
	m4a_note_key_vel 0xDB, 0x1D, 0x74 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1E @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x21 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_note_key_vel 0xDB, 0x1F, 0x74 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x26 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x26 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x26 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x26 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_note_key_vel 0xDB, 0x1F, 0x74 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x26 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x26 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x22 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x26 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x27 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_note_key_vel 0xDB, 0x1F, 0x74 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x26 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x26 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x22 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x26 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x27 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_running_note_key 0x1F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x26 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x26 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x27 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x26 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x26 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x26 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x26 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x27 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_patt 0x088D2840
	m4a_patt 0x088D2853
	m4a_note_key_vel 0xDB, 0x1F, 0x74 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x26 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x26 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x20 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x21 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x23 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_patt 0x088D282D
	m4a_patt 0x088D282D
	m4a_note_key_vel 0xDB, 0x1F, 0x74 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x26 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x26 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x26 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x27 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x26 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xDB, 0x20, 0x74 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x27 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x20 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x27 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x20 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x27 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x20 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x27 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_patt 0x088D28BE
	m4a_patt 0x088D28BE
	m4a_patt 0x088D28BE
	m4a_patt 0x088D27B1
	m4a_note_key_vel 0xDB, 0x1D, 0x74 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x23 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_patt 0x088D27B1
	m4a_patt 0x088D28E5
	m4a_patt 0x088D27B1
	m4a_patt 0x088D28E5
	m4a_patt 0x088D27B1
	m4a_note_key_vel 0xDB, 0x1D, 0x74 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x29 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2A @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x29 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x27 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x25 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x27 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xDB, 0x1F, 0x74 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x27 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x25 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_patt 0x088D2923
	m4a_note_key_vel 0xDB, 0x24, 0x74 @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x25 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x22 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x25 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x25 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x22 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x27 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x25 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x27 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x28 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_patt 0x088D27B1
	m4a_patt 0x088D27B1
	m4a_patt 0x088D27B1
	m4a_patt 0x088D27B1
	m4a_patt 0x088D27B1
	m4a_patt 0x088D27B1
	m4a_patt 0x088D27B1
	m4a_note_key_vel 0xDB, 0x1D, 0x74 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x1D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x25 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x25 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_patt 0x088D27B1
	m4a_patt 0x088D27C4
	m4a_patt 0x088D27D7
	m4a_patt 0x088D27EA
	m4a_patt 0x088D27FD
	m4a_patt 0x088D27C4
	m4a_patt 0x088D27D7
	m4a_patt 0x088D281A
	m4a_goto 0x088D282D
	m4a_fine
	.globl SongTrack_MUS_VS_AQUA_MAGMA_LEADER_04
SongTrack_MUS_VS_AQUA_MAGMA_LEADER_04: @ 0x088D2A00
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_lfos 0x10
	m4a_vol 0x50
	m4a_xcmd_u8 0x08, 0x0A @ XIECV
	m4a_running_xcmd_u8 0x09, 0x08 @ XIECL (running status)
	m4a_wait 0xA0 @ W48
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_voice 0x50
	m4a_pan 0x10
	m4a_note_key_vel 0xD5, 0x4B, 0x34 @ N06
	m4a_wait 0x9C @ W36
	m4a_note 0xD5 @ N06
	m4a_wait 0x9C @ W36
	m4a_note 0xD5 @ N06
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xD5, 0x4B, 0x34 @ N06
	m4a_wait 0x9C @ W36
	m4a_note 0xD5 @ N06
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x4C @ N24
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_note_key 0xD5, 0x4B @ N06
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_patt 0x088D2A1B
	m4a_note_key_vel 0xD5, 0x4B, 0x34 @ N06
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_running_note_key 0x4D @ N06 (running status)
	m4a_wait 0x9C @ W36
	m4a_note 0xD5 @ N06
	m4a_wait 0x9C @ W36
	m4a_note 0xD5 @ N06
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xD5, 0x4D, 0x34 @ N06
	m4a_wait 0x9C @ W36
	m4a_note 0xD5 @ N06
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x4E @ N24
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_note_key 0xD5, 0x4D @ N06
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_patt 0x088D2A3A
	m4a_note_key_vel 0xD5, 0x4D, 0x34 @ N06
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_pan 0x10
	m4a_note_key_vel 0xD5, 0x4F, 0x34 @ N06
	m4a_wait 0x9C @ W36
	m4a_note 0xD5 @ N06
	m4a_wait 0x9C @ W36
	m4a_note 0xD5 @ N06
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xD5, 0x4F, 0x34 @ N06
	m4a_wait 0x9C @ W36
	m4a_note 0xD5 @ N06
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x50 @ N24
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_note_key 0xD5, 0x4F @ N06
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_patt 0x088D2A5D
	m4a_note_key_vel 0xD5, 0x4F, 0x34 @ N06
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
	m4a_pan 0x40
	m4a_wait 0x8C @ W12
	m4a_voice 0x04
	m4a_note_key_vel 0xDB, 0x3C, 0x3C @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3A @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3C @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3C @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3A @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xFF, 0x3C @ N96
	m4a_wait 0xA0 @ W48
	m4a_mod 0x06
	m4a_wait 0xA0 @ W48
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_voice 0x04
	m4a_pan 0x70
	m4a_note_key 0xDB, 0x30 @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x31 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x30 @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x33 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x30 @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x34 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x35 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x34 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x31 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x30 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x31 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x30 @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x33 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x30 @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x34 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x35 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x34 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xDB, 0x3C, 0x3C @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x3D @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x3C @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x3F @ N24
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_note_key 0xDB, 0x3C @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x40 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x41 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x40 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3C @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_patt 0x088D2ADF
	m4a_note_key_vel 0xDB, 0x3C, 0x3C @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x40 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x3C @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x40 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_voice 0x05
	m4a_note_key_vel 0xDB, 0x41, 0x48 @ N12
	m4a_wait 0x8C @ W12
	m4a_voice 0x06
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_voice 0x05
	m4a_note_key 0xDB, 0x3B @ N12
	m4a_wait 0x8C @ W12
	m4a_voice 0x06
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_voice 0x05
	m4a_note_key 0xDB, 0x3A @ N12
	m4a_wait 0x8C @ W12
	m4a_voice 0x06
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_voice 0x05
	m4a_note_key 0xDB, 0x36 @ N12
	m4a_wait 0x8C @ W12
	m4a_voice 0x06
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_voice 0x05
	m4a_note_key 0xDB, 0x35 @ N12
	m4a_wait 0x8C @ W12
	m4a_voice 0x06
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_voice 0x05
	m4a_note_key 0xDB, 0x2F @ N12
	m4a_wait 0x8C @ W12
	m4a_voice 0x06
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_voice 0x05
	m4a_note_key 0xDB, 0x2E @ N12
	m4a_wait 0x8C @ W12
	m4a_voice 0x06
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_voice 0x05
	m4a_note_key 0xDB, 0x30 @ N12
	m4a_wait 0x8C @ W12
	m4a_voice 0x06
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_voice 0x50
	m4a_pan 0x10
	m4a_note_key_vel 0xD5, 0x4D, 0x34 @ N06
	m4a_wait 0x9C @ W36
	m4a_note 0xD5 @ N06
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x4E @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD5, 0x4D @ N06
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_goto 0x088D2A53
	m4a_fine
	.globl SongTrack_MUS_VS_AQUA_MAGMA_LEADER_05
SongTrack_MUS_VS_AQUA_MAGMA_LEADER_05: @ 0x088D2BDE
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_lfos 0x10
	m4a_vol 0x50
	m4a_xcmd_u8 0x08, 0x0A @ XIECV
	m4a_running_xcmd_u8 0x09, 0x08 @ XIECL (running status)
	m4a_bend 0x40
	m4a_wait 0xA0 @ W48
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_voice 0x52
	m4a_pan 0x70
	m4a_note_key_vel 0xD5, 0x46, 0x34 @ N06
	m4a_wait 0x9C @ W36
	m4a_note 0xD5 @ N06
	m4a_wait 0x9C @ W36
	m4a_note 0xD5 @ N06
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xD5, 0x46, 0x34 @ N06
	m4a_wait 0x9C @ W36
	m4a_note 0xD5 @ N06
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x47 @ N24
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_note_key 0xD5, 0x46 @ N06
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_patt 0x088D2BFB
	m4a_note_key_vel 0xD5, 0x46, 0x34 @ N06
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_running_note_key 0x48 @ N06 (running status)
	m4a_wait 0x9C @ W36
	m4a_note 0xD5 @ N06
	m4a_wait 0x9C @ W36
	m4a_note 0xD5 @ N06
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xD5, 0x48, 0x34 @ N06
	m4a_wait 0x9C @ W36
	m4a_note 0xD5 @ N06
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x49 @ N24
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_note_key 0xD5, 0x48 @ N06
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_patt 0x088D2C1A
	m4a_note_key_vel 0xD5, 0x48, 0x34 @ N06
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_pan 0x70
	m4a_note_key_vel 0xD5, 0x4A, 0x34 @ N06
	m4a_wait 0x9C @ W36
	m4a_note 0xD5 @ N06
	m4a_wait 0x9C @ W36
	m4a_note 0xD5 @ N06
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xD5, 0x4A, 0x34 @ N06
	m4a_wait 0x9C @ W36
	m4a_note 0xD5 @ N06
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x4B @ N24
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_note_key 0xD5, 0x4A @ N06
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_patt 0x088D2C3D
	m4a_note_key_vel 0xD5, 0x4A, 0x34 @ N06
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
	m4a_pan 0x40
	m4a_bend 0x3D
	m4a_wait 0x92 @ W18
	m4a_voice 0x05
	m4a_note_key_vel 0xDB, 0x3C, 0x20 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3A @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3C @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3C @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3A @ N12 (running status)
	m4a_wait 0x86 @ W06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3C @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_voice 0x06
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x86 @ W06
	m4a_mod 0x06
	m4a_wait 0x86 @ W06
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x86 @ W06
	m4a_mod 0x00
	m4a_wait 0xB0 @ W96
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
	m4a_wait 0xB0 @ W96
	m4a_voice 0x04
	m4a_pan 0x40
	m4a_bend 0x3E
	m4a_note_key_vel 0xDB, 0x2F, 0x48 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x33 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x34 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x36 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x37 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x39 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3A @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3B @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3C @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3B @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3A @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x39 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x37 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x36 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x34 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x33 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x31 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x35 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x36 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x38 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x39 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3B @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3C @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3E @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3C @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3B @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x39 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x38 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x36 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x35 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x33 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x37 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x38 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3A @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3B @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3E @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x40 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3E @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3B @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3A @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x38 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x37 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x35 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x39 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3A @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3C @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x40 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x41 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x42 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x41 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x40 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3C @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3A @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x39 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_voice 0x52
	m4a_pan 0x70
	m4a_bend 0x40
	m4a_note_key_vel 0xD5, 0x48, 0x34 @ N06
	m4a_wait 0x9C @ W36
	m4a_note 0xD5 @ N06
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x49 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD5, 0x48 @ N06
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_goto 0x088D2C33
	m4a_fine
	.globl SongTrack_MUS_VS_AQUA_MAGMA_LEADER_06
SongTrack_MUS_VS_AQUA_MAGMA_LEADER_06: @ 0x088D2D42
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x51
	m4a_vol 0x50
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
	m4a_wait 0xA0 @ W48
	m4a_note_key_vel 0xDB, 0x3C, 0x30 @ N12
	m4a_wait 0x98 @ W24
	m4a_note 0xDB @ N12
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xDB, 0x3C, 0x30 @ N12
	m4a_wait 0x9C @ W36
	m4a_note 0xDB @ N12
	m4a_wait 0x9C @ W36
	m4a_note 0xDB @ N12
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_note_key_vel 0xDB, 0x3C, 0x30 @ N12
	m4a_wait 0x9C @ W36
	m4a_note 0xDB @ N12
	m4a_wait 0x9C @ W36
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x35 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3A @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pend
	m4a_patt 0x088D2D5A
	m4a_note_key_vel 0xDB, 0x3C, 0x30 @ N12
	m4a_wait 0x9C @ W36
	m4a_note 0xDB @ N12
	m4a_wait 0x9C @ W36
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x3D @ N06
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_pend
	m4a_patt 0x088D2D5A
	m4a_patt 0x088D2D63
	m4a_patt 0x088D2D5A
	m4a_note_key_vel 0xDB, 0x3C, 0x30 @ N12
	m4a_wait 0x9C @ W36
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3D @ N12 (running status)
	m4a_wait 0x98 @ W24
	m4a_note 0xDB @ N12
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_note_key_vel 0xDB, 0x3E, 0x30 @ N12
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x37 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3E @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x37 @ N12 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3E @ N12 (running status)
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_note_key_vel 0xDB, 0x3E, 0x30 @ N12
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x35 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3E @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x37 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3C @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3E @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x37 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pend
	m4a_patt 0x088D2D9E
	m4a_note_key_vel 0xDB, 0x3E, 0x30 @ N12
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x35 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3E @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x37 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3C @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_patt 0x088D2D9E
	m4a_patt 0x088D2DAB
	m4a_note_key_vel 0xDB, 0x3E, 0x30 @ N12
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x37 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x37 @ N12 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3E @ N12 (running status)
	m4a_wait 0x98 @ W24
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x37 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3E @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x42 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xEF, 0x43 @ N48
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
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_patt 0x088D2D5A
	m4a_patt 0x088D2D63
	m4a_patt 0x088D2D5A
	m4a_patt 0x088D2D76
	m4a_patt 0x088D2D5A
	m4a_patt 0x088D2D63
	m4a_patt 0x088D2D5A
	m4a_patt 0x088D2D93
	m4a_goto 0x088D2D9E
	m4a_fine
	.globl SongTrack_MUS_VS_AQUA_MAGMA_LEADER_07
SongTrack_MUS_VS_AQUA_MAGMA_LEADER_07: @ 0x088D2E44
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x7F
	m4a_vol 0x50
	m4a_pan 0x38
	m4a_note_key_vel 0xFF, 0x37, 0x74 @ N96
	m4a_wait 0xA0 @ W48
	m4a_wait 0xA0 @ W48
	m4a_note 0xEF @ N48
	m4a_wait 0xA0 @ W48
	m4a_voice 0x7E
	m4a_note_key 0xFF, 0x3B @ N96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xA0 @ W48
	m4a_pan 0x40
	m4a_wait 0x98 @ W24
	m4a_voice 0x00
	m4a_note_key_vel 0xDB, 0x26, 0x70 @ N12
	m4a_wait 0x98 @ W24
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xDB, 0x26, 0x70 @ N12
	m4a_wait 0xA0 @ W48
	m4a_note 0xDB @ N12
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_patt 0x088D2E6A
	m4a_patt 0x088D2E6A
	m4a_patt 0x088D2E6A
	m4a_patt 0x088D2E6A
	m4a_patt 0x088D2E6A
	m4a_patt 0x088D2E6A
	m4a_patt 0x088D2E6A
	m4a_patt 0x088D2E6A
	m4a_patt 0x088D2E6A
	m4a_patt 0x088D2E6A
	m4a_patt 0x088D2E6A
	m4a_patt 0x088D2E6A
	m4a_patt 0x088D2E6A
	m4a_patt 0x088D2E6A
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xDB, 0x26, 0x70 @ N12
	m4a_wait 0xA0 @ W48
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_patt 0x088D2E6A
	m4a_patt 0x088D2E6A
	m4a_patt 0x088D2E6A
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xDB, 0x27, 0x5C @ N12
	m4a_wait 0xA0 @ W48
	m4a_note 0xDB @ N12
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_patt 0x088D2ED1
	m4a_patt 0x088D2ED1
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xDB, 0x26, 0x70 @ N12
	m4a_wait 0x98 @ W24
	m4a_note 0xDB @ N12
	m4a_wait 0x98 @ W24
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_patt 0x088D2E6A
	m4a_patt 0x088D2E6A
	m4a_patt 0x088D2E6A
	m4a_patt 0x088D2EB8
	m4a_patt 0x088D2E6A
	m4a_patt 0x088D2E6A
	m4a_patt 0x088D2E6A
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xDB, 0x26, 0x70 @ N12
	m4a_wait 0xA8 @ W72
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_patt 0x088D2E6A
	m4a_patt 0x088D2E6A
	m4a_patt 0x088D2E6A
	m4a_patt 0x088D2E6A
	m4a_patt 0x088D2E6A
	m4a_patt 0x088D2E6A
	m4a_patt 0x088D2E6A
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xDB, 0x26, 0x70 @ N12
	m4a_wait 0x9C @ W36
	m4a_note 0xDB @ N12
	m4a_wait 0x98 @ W24
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_patt 0x088D2E6A
	m4a_patt 0x088D2E6A
	m4a_patt 0x088D2E6A
	m4a_patt 0x088D2E6A
	m4a_patt 0x088D2E6A
	m4a_patt 0x088D2E6A
	m4a_patt 0x088D2E6A
	m4a_patt 0x088D2F3B
	m4a_patt 0x088D2E6A
	m4a_patt 0x088D2E6A
	m4a_patt 0x088D2E6A
	m4a_patt 0x088D2E6A
	m4a_patt 0x088D2E6A
	m4a_patt 0x088D2E6A
	m4a_patt 0x088D2E6A
	m4a_patt 0x088D2E6A
	m4a_goto 0x088D2E95
	m4a_fine
	.globl SongTrack_MUS_VS_AQUA_MAGMA_LEADER_08
SongTrack_MUS_VS_AQUA_MAGMA_LEADER_08: @ 0x088D2F9B
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x2F
	m4a_vol 0x50
	m4a_pan 0x48
	m4a_note_key_vel 0xFF, 0x33, 0x70 @ N96
	m4a_wait 0xA0 @ W48
	m4a_wait 0xA0 @ W48
	m4a_note 0xEF @ N48
	m4a_wait 0xA0 @ W48
	m4a_note 0xFF @ N96
	m4a_wait 0xB0 @ W96
	m4a_wait 0x98 @ W24
	m4a_note_key 0xE7, 0x37 @ N24
	m4a_wait 0x98 @ W24
	m4a_note 0xE7 @ N24
	m4a_wait 0x98 @ W24
	m4a_note 0xE7 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xEB, 0x37, 0x70 @ N36
	m4a_wait 0x9C @ W36
	m4a_note 0xEB @ N36
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x30 @ N24
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_note_key_vel 0xEB, 0x37, 0x70 @ N36
	m4a_wait 0x9C @ W36
	m4a_note 0xEB @ N36
	m4a_wait 0x9C @ W36
	m4a_note_key 0xDB, 0x30 @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x35 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pend
	m4a_patt 0x088D2FB4
	m4a_patt 0x088D2FBE
	m4a_patt 0x088D2FB4
	m4a_patt 0x088D2FB4
	m4a_patt 0x088D2FB4
	m4a_note_key_vel 0xEB, 0x37, 0x70 @ N36
	m4a_wait 0x9C @ W36
	m4a_note 0xEB @ N36
	m4a_wait 0xA0 @ W48
	m4a_note_key 0xD5, 0x30 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x35 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xDB, 0x37, 0x70 @ N12
	m4a_wait 0x9C @ W36
	m4a_note 0xDB @ N12
	m4a_wait 0xA4 @ W60
	m4a_pend
	m4a_patt 0x088D2FF0
	m4a_patt 0x088D2FF0
	m4a_note_key_vel 0xDB, 0x37, 0x70 @ N12
	m4a_wait 0x9C @ W36
	m4a_note 0xDB @ N12
	m4a_wait 0xA0 @ W48
	m4a_note_key 0xD5, 0x30 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x35 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pend
	m4a_patt 0x088D2FF0
	m4a_patt 0x088D2FF0
	m4a_patt 0x088D2FF0
	m4a_patt 0x088D2FF0
	m4a_patt 0x088D2FF0
	m4a_patt 0x088D3001
	m4a_patt 0x088D2FF0
	m4a_patt 0x088D2FF0
	m4a_patt 0x088D3001
	m4a_patt 0x088D2FF0
	m4a_patt 0x088D2FF0
	m4a_patt 0x088D2FF0
	m4a_patt 0x088D2FF0
	m4a_patt 0x088D2FF0
	m4a_patt 0x088D2FF0
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_patt 0x088D2FF0
	m4a_patt 0x088D2FF0
	m4a_patt 0x088D2FF0
	m4a_patt 0x088D2FF0
	m4a_patt 0x088D2FF0
	m4a_patt 0x088D2FF0
	m4a_patt 0x088D2FF0
	m4a_note_key_vel 0xDB, 0x37, 0x70 @ N12
	m4a_wait 0x9C @ W36
	m4a_note 0xDB @ N12
	m4a_wait 0x98 @ W24
	m4a_note 0xDB @ N12
	m4a_wait 0x9C @ W36
	m4a_note_key_vel 0xDB, 0x37, 0x70 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x32 @ N12 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x37 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x32 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x35 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_patt 0x088D3087
	m4a_patt 0x088D3087
	m4a_note_key_vel 0xDB, 0x37, 0x70 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x32 @ N12 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x37 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x32 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x37 @ N12 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x32 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_patt 0x088D3087
	m4a_patt 0x088D3087
	m4a_patt 0x088D3087
	m4a_note_key_vel 0xDB, 0x37, 0x70 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x32 @ N12 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x37 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x32 @ N12 (running status)
	m4a_wait 0x98 @ W24
	m4a_note 0xDB @ N12
	m4a_wait 0x98 @ W24
	m4a_patt 0x088D2FF0
	m4a_patt 0x088D2FF0
	m4a_patt 0x088D2FF0
	m4a_patt 0x088D2FF0
	m4a_patt 0x088D2FF0
	m4a_patt 0x088D2FF0
	m4a_patt 0x088D2FF0
	m4a_patt 0x088D2FF0
	m4a_patt 0x088D2FF0
	m4a_patt 0x088D2FF0
	m4a_patt 0x088D2FF0
	m4a_patt 0x088D3001
	m4a_patt 0x088D2FF0
	m4a_patt 0x088D2FF0
	m4a_patt 0x088D2FF0
	m4a_patt 0x088D2FF0
	m4a_goto 0x088D3021
	m4a_fine
	m4a_running_note_key 0x00 @ N12 (running status)
	.globl SongHeader_MUS_VS_AQUA_MAGMA_LEADER
SongHeader_MUS_VS_AQUA_MAGMA_LEADER: @ 0x088D3120
	@ M4A song header: song 483 (MUS_VS_AQUA_MAGMA_LEADER)
	m4a_song_header 8, 0, 1, 0xB2, VoiceGroup_JP_08624614
	.4byte SongTrack_MUS_VS_AQUA_MAGMA_LEADER_01
	.4byte SongTrack_MUS_VS_AQUA_MAGMA_LEADER_02
	.4byte SongTrack_MUS_VS_AQUA_MAGMA_LEADER_03
	.4byte SongTrack_MUS_VS_AQUA_MAGMA_LEADER_04
	.4byte SongTrack_MUS_VS_AQUA_MAGMA_LEADER_05
	.4byte SongTrack_MUS_VS_AQUA_MAGMA_LEADER_06
	.4byte SongTrack_MUS_VS_AQUA_MAGMA_LEADER_07
	.4byte SongTrack_MUS_VS_AQUA_MAGMA_LEADER_08

	@ Generated from audio/songs/MUS_RG_FOLLOW_ME/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_FOLLOW_ME.inc"

	@ Generated from audio/songs/MUS_RG_GAME_CORNER/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_GAME_CORNER.inc"

	@ Generated from audio/songs/MUS_RG_ROCKET_HIDEOUT/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_ROCKET_HIDEOUT.inc"

	@ Generated from audio/songs/MUS_RG_GYM/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_GYM.inc"

	@ Generated from audio/songs/MUS_RG_JIGGLYPUFF/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_JIGGLYPUFF.inc"

	@ Generated from audio/songs/MUS_RG_INTRO_FIGHT/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_INTRO_FIGHT.inc"

	@ Generated from audio/songs/MUS_RG_TITLE/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_TITLE.inc"

	@ Generated from audio/songs/MUS_RG_CINNABAR/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_CINNABAR.inc"

	@ Generated from audio/songs/MUS_RG_LAVENDER/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_LAVENDER.inc"

	@ Generated from audio/songs/MUS_RG_HEAL/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_HEAL.inc"

	@ Generated from audio/songs/MUS_RG_CYCLING/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_CYCLING.inc"

	@ Generated from audio/songs/MUS_RG_ENCOUNTER_ROCKET/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_ENCOUNTER_ROCKET.inc"

	@ Generated from audio/songs/MUS_RG_ENCOUNTER_GIRL/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_ENCOUNTER_GIRL.inc"

	@ Generated from audio/songs/MUS_RG_ENCOUNTER_BOY/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_ENCOUNTER_BOY.inc"

	@ Generated from audio/songs/MUS_RG_HALL_OF_FAME/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_HALL_OF_FAME.inc"

	@ Generated from audio/songs/MUS_RG_VIRIDIAN_FOREST/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_VIRIDIAN_FOREST.inc"

	@ Generated from audio/songs/MUS_RG_MT_MOON/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_MT_MOON.inc"

	@ Generated from audio/songs/MUS_RG_POKE_MANSION/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_POKE_MANSION.inc"

	@ Generated from audio/songs/MUS_RG_CREDITS/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_CREDITS.inc"

	@ Generated from audio/songs/MUS_RG_ROUTE1/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_ROUTE1.inc"

	@ Generated from audio/songs/MUS_RG_ROUTE24/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_ROUTE24.inc"

	@ Generated from audio/songs/MUS_RG_ROUTE3/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_ROUTE3.inc"

	@ Generated from audio/songs/MUS_RG_ROUTE11/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_ROUTE11.inc"

	@ Generated from audio/songs/MUS_RG_VICTORY_ROAD/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_VICTORY_ROAD.inc"

	@ Generated from audio/songs/MUS_RG_VS_GYM_LEADER/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_VS_GYM_LEADER.inc"

	@ Generated from audio/songs/MUS_RG_VS_TRAINER/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_VS_TRAINER.inc"

	@ Generated from audio/songs/MUS_RG_VS_WILD/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_VS_WILD.inc"

	@ Generated from audio/songs/MUS_RG_VS_CHAMPION/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_VS_CHAMPION.inc"

	@ Generated from audio/songs/MUS_RG_PALLET/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_PALLET.inc"

	@ Generated from audio/songs/MUS_RG_OAK_LAB/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_OAK_LAB.inc"

	@ Generated from audio/songs/MUS_RG_OAK/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_OAK.inc"

	@ Generated from audio/songs/MUS_RG_POKE_CENTER/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_POKE_CENTER.inc"

	@ Generated from audio/songs/MUS_RG_SS_ANNE/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_SS_ANNE.inc"

	@ Generated from audio/songs/MUS_RG_SURF/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_SURF.inc"

	@ Generated from audio/songs/MUS_RG_POKE_TOWER/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_POKE_TOWER.inc"

	@ Generated from audio/songs/MUS_RG_SILPH/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RG_SILPH.inc"

	.globl SongTrack_MUS_RG_FUCHSIA_01
SongTrack_MUS_RG_FUCHSIA_01: @ 0x088F5E04
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_tempo 0x3C
	m4a_voice 0x11
	m4a_pan 0x40
	m4a_vol 0x5A
	m4a_note_key_vel 0xDB, 0x59, 0x54 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD2, 0x58 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x56 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD2, 0x54 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x52 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD2, 0x54 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x56 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD2, 0x58 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xEB, 0x59, 0x54 @ N36
	m4a_wait 0x89 @ W09
	m4a_mod 0x06
	m4a_wait 0x98 @ W24
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x54 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x56 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x58 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x59 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x5B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x5D @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x5E @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xEB, 0x5D @ N36
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD5, 0x5E @ N06
	m4a_wait 0x83 @ W03
	m4a_mod 0x00
	m4a_wait 0x83 @ W03
	m4a_note_key 0xD5, 0x5D @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xFB, 0x5B @ N84
	m4a_wait 0x8C @ W12
	m4a_vol 0x4F
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_vol 0x44
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x38 @ VOL (running status)
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x2D @ VOL (running status)
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x22 @ VOL (running status)
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x5A @ VOL (running status)
	m4a_mod 0x00
	m4a_note_key 0xD5, 0x59 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x54 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x56 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x58 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x59 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x5B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x5D @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x5E @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xEB, 0x5D @ N36
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD5, 0x5B @ N06
	m4a_wait 0x83 @ W03
	m4a_mod 0x00
	m4a_wait 0x83 @ W03
	m4a_note_key 0xD5, 0x5D @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xFB, 0x60 @ N84
	m4a_wait 0x8C @ W12
	m4a_mod 0x05
	m4a_wait 0x8C @ W12
	m4a_vol 0x4F
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x44 @ VOL (running status)
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x38 @ VOL (running status)
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x2D @ VOL (running status)
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x22 @ VOL (running status)
	m4a_wait 0x8C @ W12
	m4a_voice 0x18
	m4a_mod 0x00
	m4a_vol 0x40
	m4a_note_key_vel 0xD5, 0x4D, 0x7F @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x48 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x4A @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x4C @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x4D @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4F @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x51 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x52 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xEB, 0x51 @ N36
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD5, 0x52 @ N06
	m4a_wait 0x83 @ W03
	m4a_mod 0x00
	m4a_wait 0x83 @ W03
	m4a_note_key 0xD5, 0x51 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xEF, 0x4F @ N48
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x98 @ W24
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_wait 0x89 @ W09
	m4a_note_key_vel 0xD2, 0x45, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x45, 0x5C @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x45, 0x70 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x45, 0x60 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x45, 0x6C @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x4D, 0x7F @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x48 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x4A @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x4C @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x4D @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4F @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x51 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x52 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xEB, 0x51 @ N36
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD5, 0x4D @ N06
	m4a_wait 0x83 @ W03
	m4a_mod 0x00
	m4a_wait 0x83 @ W03
	m4a_note_key 0xD5, 0x51 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xEF, 0x54 @ N48
	m4a_wait 0x8C @ W12
	m4a_mod 0x07
	m4a_wait 0x9C @ W36
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xD5, 0x4A @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x48 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xE7, 0x4D @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xE7, 0x51 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xE7, 0x4D @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xD5, 0x4C @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4D @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xE7, 0x4F @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xE7, 0x54 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xE7, 0x4F @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xD5, 0x4A @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x48 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x4D @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4D @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4F @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x51 @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x52 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x51 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x52 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x54 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4F @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x48 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4F @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xEF, 0x54 @ N48
	m4a_wait 0x8C @ W12
	m4a_mod 0x07
	m4a_wait 0x9C @ W36
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xEF, 0x41 @ N48
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x9C @ W36
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xE7, 0x3C @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xE7, 0x43 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xE7, 0x45 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xE7, 0x46 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xEF, 0x48 @ N48
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x9C @ W36
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note 0xEF @ N48
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x9C @ W36
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xE7, 0x45 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xE7, 0x4C @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xE7, 0x4A @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xE7, 0x4C @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_voice 0x11
	m4a_vol 0x5A
	m4a_mod 0x00
	m4a_note_key_vel 0xD5, 0x59, 0x54 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD2, 0x58 @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key_vel 0x59, 0x44 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key 0xD5, 0x58 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x56, 0x54 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x58 @ N12
	m4a_wait 0x8C @ W12
	m4a_goto 0x088F5E27
	m4a_fine
	.globl SongTrack_MUS_RG_FUCHSIA_02
SongTrack_MUS_RG_FUCHSIA_02: @ 0x088F5FE4
	@ M4A track start proven by song header pointer
	m4a_keysh 0x00
	m4a_voice 0x15
	m4a_lfos 0x2C
	m4a_bendr 0x0C
	m4a_pan 0x60
	m4a_vol 0x2F
	m4a_wait 0xA0 @ W48
	m4a_note_key_vel 0xDB, 0x4D, 0x7F @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4C @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4A @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x49 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xDB, 0x48, 0x7F @ N12
	m4a_wait 0xB0 @ W96
	m4a_note 0xE7 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x4A @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x4C @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xE7, 0x4A @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xE7, 0x48 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xEF, 0x45 @ N48
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x9C @ W36
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xEF, 0x41 @ N48
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x9C @ W36
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xDB, 0x48 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x46, 0x78 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x45, 0x7F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x43 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x45 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x46 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x48 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4A @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xEB, 0x48, 0x78 @ N36
	m4a_wait 0x8C @ W12
	m4a_vol 0x22
	m4a_mod 0x05
	m4a_wait 0x8C @ W12
	m4a_vol 0x17
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x0B @ VOL (running status)
	m4a_mod 0x00
	m4a_wait 0x8C @ W12
	m4a_vol 0x2F
	m4a_wait 0xA0 @ W48
	m4a_note_key_vel 0xE7, 0x4A, 0x7F @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xDB, 0x48 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x4A @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xE7, 0x4A @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xE7, 0x48 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key_vel 0xD2, 0x41, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x41, 0x60 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x41, 0x6C @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x41, 0x60 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x41, 0x70 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xEF, 0x45, 0x7F @ N48
	m4a_wait 0x8C @ W12
	m4a_mod 0x07
	m4a_wait 0x9C @ W36
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xE7, 0x48 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xDB, 0x46 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x45 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x43 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x45 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x46 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x48 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x41 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x43 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x45 @ N12 (running status)
	m4a_wait 0x98 @ W24
	m4a_note_key 0xE7, 0x4D @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xE7, 0x48 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xDB, 0x43 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x45 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x46 @ N12 (running status)
	m4a_wait 0x98 @ W24
	m4a_note_key 0xE7, 0x4F @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xE7, 0x4C @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xDB, 0x41 @ N12
	m4a_wait 0x9C @ W36
	m4a_running_note_key 0x43 @ N12 (running status)
	m4a_wait 0x9C @ W36
	m4a_running_note_key 0x46 @ N12 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x48 @ N12 (running status)
