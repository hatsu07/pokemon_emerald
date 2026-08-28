	@ src/data/easy_chat/easy_chat_group_voices.h:40 easy_chat_group_voices_line_40
	.globl gText_Rom_8A1975
gText_Rom_8A1975: @ 0x088A1975
	.string "………{EOS}"
	.if (. - gText_Rom_8A1975) > 0x4
	.error "gText_Rom_8A1975 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_8A1975) < 0x4
	.space 0x4 - (. - gText_Rom_8A1975)
	.endif
	@ analyzed canonical ROM range 0x088A1979-0x088B077E
	@ pass3: M4A audio region; proven headers/tracks are labeled below
	.byte 0x3B, 0x70, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0
	.byte 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB1

	.globl SongTrack_MUS_CABLE_CAR_09
SongTrack_MUS_CABLE_CAR_09: @ 0x088A1999
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x53
	m4a_pan 0x40
	m4a_vol 0x2F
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
	.globl SongHeader_MUS_CABLE_CAR
SongHeader_MUS_CABLE_CAR: @ 0x088A19E8
	@ M4A song header: song 425 (MUS_CABLE_CAR)
	m4a_song_header 9, 0, 0, 0xB2, VoiceGroup_JP_08611B94
	.4byte SongTrack_MUS_CABLE_CAR_01
	.4byte SongTrack_MUS_CABLE_CAR_02
	.4byte SongTrack_MUS_CABLE_CAR_03
	.4byte SongTrack_MUS_CABLE_CAR_04
	.4byte SongTrack_MUS_CABLE_CAR_05
	.4byte SongTrack_MUS_CABLE_CAR_06
	.4byte SongTrack_MUS_CABLE_CAR_07
	.4byte SongTrack_MUS_CABLE_CAR_08
	.4byte SongTrack_MUS_CABLE_CAR_09

	@ Generated from audio/songs/MUS_GAME_CORNER/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_GAME_CORNER.inc"

	@ Generated from audio/songs/MUS_DEWFORD/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_DEWFORD.inc"

	@ Generated from audio/songs/MUS_SAFARI_ZONE/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_SAFARI_ZONE.inc"

	@ Generated from audio/songs/MUS_VICTORY_ROAD/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_VICTORY_ROAD.inc"

	@ Generated from audio/songs/MUS_AQUA_MAGMA_HIDEOUT/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_AQUA_MAGMA_HIDEOUT.inc"

	@ Generated from audio/songs/MUS_SAILING/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_SAILING.inc"

	@ Generated from audio/songs/MUS_MT_PYRE/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_MT_PYRE.inc"

	.globl SongTrack_MUS_SLATEPORT_01
SongTrack_MUS_SLATEPORT_01: @ 0x088A7E7C
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_tempo 0x3E
	m4a_voice 0x7F
	m4a_lfos 0x2C
	m4a_bendr 0x0C
	m4a_pan 0x7F
	m4a_vol 0x29
	m4a_wait 0xA0 @ W48
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD2, 0x5B, 0x40 @ N03
	m4a_wait 0x98 @ W24
	m4a_note 0xD2 @ N03
	m4a_wait 0x98 @ W24
	m4a_note 0xD2 @ N03
	m4a_wait 0x98 @ W24
	m4a_note 0xD2 @ N03
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_patt 0x088A7E8B
	m4a_patt 0x088A7E8B
	m4a_patt 0x088A7E8B
	m4a_note_key_vel 0xD2, 0x5B, 0x70 @ N03
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x5B, 0x4C @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x5B, 0x74 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x5B, 0x70 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x5B, 0x50 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x5B, 0x70 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x5B, 0x4C @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x5B, 0x48 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x5B, 0x70 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x5B, 0x50 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_pend
	m4a_patt 0x088A7EA6
	m4a_note_key_vel 0xD2, 0x5B, 0x70 @ N03
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x5B, 0x4C @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x5B, 0x74 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x5B, 0x70 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x5B, 0x50 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x5B, 0x70 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x5B, 0x4C @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x5B, 0x48 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x5B, 0x50 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_pend
	m4a_note_key_vel 0xD2, 0x5B, 0x70 @ N03
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x5B, 0x4C @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x5B, 0x74 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x5B, 0x70 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x5B, 0x50 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x5B, 0x70 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x5B, 0x4C @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x5B, 0x48 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_patt 0x088A7EA6
	m4a_patt 0x088A7EA6
	m4a_patt 0x088A7EA6
	m4a_note_key_vel 0xD2, 0x5B, 0x70 @ N03
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x5B, 0x4C @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x5B, 0x74 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x5B, 0x70 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x5B, 0x50 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x5B, 0x70 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key_vel 0x5B, 0x48 @ N03 (running status)
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_patt 0x088A7EA6
	m4a_note_key_vel 0xD2, 0x5B, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x5B, 0x5C @ N03 (running status)
	m4a_wait 0x92 @ W18
	m4a_running_note_key_vel 0x5B, 0x74 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x5B, 0x70 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x5B, 0x50 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x5B, 0x70 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x5B, 0x4C @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x5B, 0x48 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x5B, 0x70 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x5B, 0x50 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x5B, 0x70 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x5B, 0x4C @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x5B, 0x74 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x5B, 0x70 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x5B, 0x50 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x5B, 0x70 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x5B, 0x58 @ N03 (running status)
	m4a_wait 0x92 @ W18
	m4a_running_note_key_vel 0x5B, 0x48 @ N03 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x5B, 0x70 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x5B, 0x50 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_patt 0x088A7F13
	m4a_patt 0x088A7E8B
	m4a_patt 0x088A7E8B
	m4a_patt 0x088A7E8B
	m4a_patt 0x088A7E8B
	m4a_patt 0x088A7E8B
	m4a_patt 0x088A7E8B
	m4a_patt 0x088A7E8B
	m4a_patt 0x088A7E8B
	m4a_patt 0x088A7E8B
	m4a_patt 0x088A7E8B
	m4a_patt 0x088A7E8B
	m4a_patt 0x088A7E8B
	m4a_patt 0x088A7E8B
	m4a_patt 0x088A7E8B
	m4a_patt 0x088A7EA6
	m4a_patt 0x088A7EA6
	m4a_patt 0x088A7ECB
	m4a_patt 0x088A7EEA
	m4a_patt 0x088A7EA6
	m4a_patt 0x088A7EA6
	m4a_patt 0x088A7E8B
	m4a_patt 0x088A7E8B
	m4a_patt 0x088A7E8B
	m4a_patt 0x088A7E8B
	m4a_patt 0x088A7E8B
	m4a_patt 0x088A7E8B
	m4a_goto 0x088A7E8B
	m4a_fine
	.globl SongTrack_MUS_SLATEPORT_02
SongTrack_MUS_SLATEPORT_02: @ 0x088A7FF9
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x0E
	m4a_lfos 0x2C
	m4a_bendr 0x0C
	m4a_vol 0x44
	m4a_pan 0x40
	m4a_wait 0xA0 @ W48
	m4a_voice 0x0E
	m4a_vol 0x44
	m4a_note_key_vel 0xEB, 0x4E, 0x70 @ N36
	m4a_wait 0x98 @ W24
	m4a_note_key 0xE7, 0x4A @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4C @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x45 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xE7, 0x4E, 0x70 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4A @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4C @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x51 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_note_key_vel 0xE7, 0x53, 0x70 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4F @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x51 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4E @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_voice 0x30
	m4a_pan 0x40
	m4a_vol 0x34
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x4F @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x4E @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4A @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4C @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_voice 0x11
	m4a_pan 0x40
	m4a_vol 0x33
	m4a_wait 0x9C @ W36
	m4a_note_key 0xD2, 0x56 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x55 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x56 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x58 @ N24
	m4a_wait 0x8C @ W12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x5A @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x58 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x55 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x53 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x55 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x51 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x04
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xD5, 0x4E @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4F @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xEB, 0x51 @ N36
	m4a_wait 0x8C @ W12
	m4a_mod 0x04
	m4a_wait 0x98 @ W24
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xD5, 0x4E @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4F @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x51 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x53 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x54 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x53 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x05
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xD5, 0x54 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x53 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x51 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x4F @ N06
	m4a_wait 0x98 @ W24
	m4a_note_key 0xE7, 0x4E @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x05
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xD5, 0x4F @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x4C @ N24
	m4a_wait 0x9C @ W36
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4F @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x58 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x56 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x55 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x53 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x55 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xEB, 0x51 @ N36
	m4a_wait 0x8C @ W12
	m4a_mod 0x05
	m4a_wait 0x98 @ W24
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x4D @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4F @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xE9, 0x51 @ N30
	m4a_wait 0x8C @ W12
	m4a_mod 0x04
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x4F @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD5, 0x4C @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4F @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xFF, 0x51 @ N96
	m4a_wait 0x98 @ W24
	m4a_mod 0x05
	m4a_wait 0xA8 @ W72
	m4a_voice 0x49
	m4a_mod 0x00
	m4a_wait 0xA0 @ W48
	m4a_vol 0x2E
	m4a_note_key 0xDB, 0x5B @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x5A @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x58 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x5A @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x03
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xD5, 0x5B @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x5A @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xE7, 0x58 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x04
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xE7, 0x55 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD5, 0x58 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xED, 0x5A @ N42
	m4a_wait 0x8C @ W12
	m4a_mod 0x05
	m4a_vol 0x2E
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x2C @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x29 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x27 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x27 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x24 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x22 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x1F @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_mod 0x00
	m4a_vol 0x2E
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x5B @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x5D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x5B @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x05
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xD5, 0x5D @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x5B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xE7, 0x5A @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x58 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x5A @ N24 (running status)
	m4a_wait 0x8C @ W12
	m4a_mod 0x05
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xDB, 0x5B @ N12
	m4a_wait 0x92 @ W18
	m4a_note_key 0xD5, 0x5A @ N06
	m4a_wait 0x92 @ W18
	m4a_note_key 0xEF, 0x58 @ N48
	m4a_wait 0x98 @ W24
	m4a_mod 0x04
	m4a_vol 0x2E
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x2B @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x29 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x27 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x25 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x24 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x22 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1F @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_mod 0x00
	m4a_vol 0x1E
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x1C @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1C @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x2E @ VOL (running status)
	m4a_note_key 0xDB, 0x5B @ N12
	m4a_wait 0x92 @ W18
	m4a_note_key 0xD5, 0x5A @ N06
	m4a_wait 0x92 @ W18
	m4a_note_key 0xEF, 0x58 @ N48
	m4a_wait 0x8C @ W12
	m4a_mod 0x04
	m4a_vol 0x2E
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x2C @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x29 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x27 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x25 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1F @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1E @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x1C @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x18 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x17 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_mod 0x00
	m4a_vol 0x2E
	m4a_note_key 0xD5, 0x57 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xF9, 0x58 @ N78
	m4a_wait 0x86 @ W06
	m4a_wait 0x98 @ W24
	m4a_mod 0x06
	m4a_vol 0x2E
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x2D @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x2C @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x2B @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x29 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x29 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x27 @ VOL (running status)
	m4a_wait 0x86 @ W06
	m4a_running_cmd_u8 0x24 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x24 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x22 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x22 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x21 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1F @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1C @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x1C @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x86 @ W06
	m4a_running_cmd_u8 0x17 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x14 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x13 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x13 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_voice 0x0E
	m4a_mod 0x00
	m4a_vol 0x3F
	m4a_pan 0x4B
	m4a_note_key 0xE7, 0x51 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4F @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4E @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4F @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_voice 0x0E
	m4a_vol 0x46
	m4a_note_key 0xE7, 0x4E @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4A @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4C @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x45 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_patt 0x088A8015
	m4a_patt 0x088A8020
	m4a_voice 0x30
	m4a_vol 0x2E
	m4a_note_key_vel 0xE7, 0x43, 0x70 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x42 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3E @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x40 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_voice 0x18
	m4a_vol 0x37
	m4a_note_key 0xE7, 0x4E @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4A @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4C @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x45 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_patt 0x088A8015
	m4a_patt 0x088A8020
	m4a_voice 0x30
	m4a_vol 0x30
	m4a_note_key_vel 0xE7, 0x4F, 0x70 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4E @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4A @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4C @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_voice 0x18
	m4a_vol 0x39
	m4a_note_key 0xE7, 0x4F @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4E @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4A @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4C @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_voice 0x30
	m4a_pan 0x50
	m4a_vol 0x30
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x43 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x42 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3E @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x40 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_voice 0x18
	m4a_pan 0x40
	m4a_vol 0x30
	m4a_wait 0xA0 @ W48
	m4a_note_key 0xDB, 0x4D @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x4C @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x4D @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x4F @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x56 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x04
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xD5, 0x54 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x52 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x04
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xD5, 0x54 @ N06
	m4a_wait 0x9C @ W36
	m4a_note_key 0xEB, 0x52 @ N36
	m4a_wait 0x8C @ W12
	m4a_mod 0x04
	m4a_wait 0x98 @ W24
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xE7, 0x50 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD5, 0x4F @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x50 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x54 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xF7, 0x53 @ N72
	m4a_wait 0x98 @ W24
	m4a_mod 0x06
	m4a_wait 0xA0 @ W48
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_wait 0x98 @ W24
	m4a_wait 0xA0 @ W48
	m4a_note_key 0xDB, 0x54 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x53 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x54 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x56 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x58 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x04
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xD5, 0x56 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x54 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD5, 0x4F @ N06
	m4a_wait 0x9C @ W36
	m4a_note_key 0xDB, 0x54 @ N12
	m4a_wait 0x8C @ W12
	m4a_mod 0x04
	m4a_note_key 0xD5, 0x53 @ N06
	m4a_wait 0x8C @ W12
	m4a_mod 0x00
	m4a_note_key 0xD5, 0x51 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x53 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD5, 0x54 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x4F @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x4E @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x4D @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x4E @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x4F @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x50 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x51 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x52 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x4A @ N06
	m4a_wait 0x8C @ W12
	m4a_vol 0x34
	m4a_note_key 0xE7, 0x50 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4C @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4E @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x47 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x50 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4C @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4E @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x53 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x55 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x51 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x53 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x50 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_voice 0x30
	m4a_vol 0x2E
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x45 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x44 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3E @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x40 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_goto 0x088A8006
	m4a_vol 0x2A
	m4a_pan 0x40
	m4a_fine
	.globl SongTrack_MUS_SLATEPORT_03
SongTrack_MUS_SLATEPORT_03: @ 0x088A82FE
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x18
	m4a_bendr 0x0C
	m4a_lfos 0x2C
	m4a_bendr 0x0C
	m4a_lfos 0x2C
	m4a_vol 0x23
	m4a_pan 0x30
	m4a_wait 0xA0 @ W48
	m4a_voice 0x18
	m4a_pan 0x30
	m4a_vol 0x2D
	m4a_note_key_vel 0xD5, 0x45, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x4A, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x49 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x51, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x49, 0x3C @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x49 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x56
	m4a_note_key_vel 0xD5, 0x51, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x4A, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x49 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x51, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x4A, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x51, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4F @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x30
	m4a_note_key 0xD5, 0x4E @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x4A, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4C @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x51, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x49, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x49 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x57
	m4a_note_key_vel 0xD5, 0x53, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x4A, 0x3C @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x49 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x51, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x4A @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x51 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4F @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x30
	m4a_note_key 0xD5, 0x4E @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x4A, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x4C, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x4A, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x4E, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x45, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x4C, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x45, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_pan 0x55
	m4a_note_key_vel 0xD5, 0x4A, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x45, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x49, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x45, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x47, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x45, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x49, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x45, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_pan 0x30
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x43, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x42 @ N24
	m4a_wait 0x98 @ W24
	m4a_pan 0x2B
	m4a_note_key_vel 0xD5, 0x38, 0x4C @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x39, 0x50 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x3D, 0x58 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x40, 0x60 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x55
	m4a_note_key_vel 0xD5, 0x3D, 0x4C @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x40, 0x50 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x45, 0x58 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x49, 0x60 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x30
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
	m4a_vol 0x31
	m4a_note_key_vel 0xD5, 0x45, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x4A, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x49 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x51, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x49, 0x3C @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x49 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x54
	m4a_note_key_vel 0xD5, 0x51, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x4A, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x49 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x51, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x4A, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x51, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4F @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x30
	m4a_note_key 0xD5, 0x4E @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x4A, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4C @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x51, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x49, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x49 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x55
	m4a_note_key_vel 0xD5, 0x53, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x4A, 0x3C @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x49 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x51, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x4A @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x51 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4F @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x30
	m4a_note_key 0xD5, 0x4E @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x4A, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x4C, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x4A, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x4E, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x45, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x4C, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x45, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_pan 0x54
	m4a_note_key_vel 0xD5, 0x4A, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x45, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x49, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x45, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x47, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x45, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x49, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x45, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_pan 0x30
	m4a_note_key_vel 0xE7, 0x43, 0x70 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x42 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xD5, 0x38, 0x40 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x39, 0x4C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x3D, 0x58 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x40, 0x60 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x54
	m4a_note_key_vel 0xD5, 0x3D, 0x48 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x40, 0x50 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x45 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x49 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x30
	m4a_vol 0x31
	m4a_note_key_vel 0xD5, 0x45, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x4A, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x49 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x51, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x49, 0x3C @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x49 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x51, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x4A, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x49 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x51, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x4A, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x51, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4F @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4E @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x4A, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4C @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x51, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x49, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x49 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x53, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x4A, 0x3C @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x49 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x51, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x4A @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x51 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4F @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4E @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x4A, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x4C, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x4A, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x4E, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x45, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x4C, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x45, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x4A, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x45, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x49, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x45, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x47, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x45, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x49, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x45, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_vol 0x23
	m4a_note_key_vel 0xE7, 0x43, 0x70 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x42 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3E @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x40 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_voice 0x2D
	m4a_note_key 0xE7, 0x43 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x42 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3E @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x40 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_voice 0x18
	m4a_vol 0x34
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x43 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x42 @ N24
	m4a_wait 0x98 @ W24
	m4a_pan 0x26
	m4a_note_key_vel 0xD5, 0x3B, 0x48 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x3E, 0x4C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x43, 0x50 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x45 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x56
	m4a_note_key_vel 0xD5, 0x43, 0x44 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x45, 0x4C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x4A, 0x50 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x30
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_voice 0x49
	m4a_note_key_vel 0xD5, 0x47, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x4C, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4B @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4C @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x53, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x4B, 0x3C @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4C @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4B @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x53, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x4C, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4B @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4C @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x53, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x4C, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x53, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x51 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x50 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x4C, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4E @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4C @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x53, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x4B, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4C @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4B @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x55, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x4C, 0x3C @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4B @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4C @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x53, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x4C @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x53 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x51 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x50 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x4C, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x4E, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x4C, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x50, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x47, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x4E, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x47, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x4C, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x47, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x4B, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x47, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x49, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x47, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x4B, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x47, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_voice 0x18
	m4a_vol 0x34
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x51, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x50 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xD5, 0x38, 0x40 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x39, 0x4C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x3D, 0x58 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x40, 0x60 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x54
	m4a_note_key_vel 0xD5, 0x3D, 0x48 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x40, 0x50 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x45 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x49 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_goto 0x088A830F
	m4a_fine
	.globl SongTrack_MUS_SLATEPORT_04
SongTrack_MUS_SLATEPORT_04: @ 0x088A867D
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x2D
	m4a_lfos 0x2C
	m4a_bendr 0x0C
	m4a_pan 0x50
	m4a_vol 0x25
	m4a_wait 0xA0 @ W48
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_voice 0x11
	m4a_wait 0x9C @ W36
	m4a_note_key_vel 0xD2, 0x53, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x52 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x53 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x55 @ N24
	m4a_wait 0x8C @ W12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x56 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x55 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x51 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x51 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x4C @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x04
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xD5, 0x45 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x47 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xEB, 0x48 @ N36
	m4a_wait 0x8C @ W12
	m4a_mod 0x04
	m4a_wait 0x98 @ W24
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xD5, 0x45 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x47 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x48 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x4A @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4C @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x4B @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x05
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xD5, 0x4C @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x47 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x45 @ N06
	m4a_wait 0x98 @ W24
	m4a_note_key 0xE7, 0x47 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x05
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xD5, 0x48 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE9, 0x43 @ N30
	m4a_wait 0x9C @ W36
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x47 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x4F @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x4E @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x4C @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x4A @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4C @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xEB, 0x49 @ N36
	m4a_wait 0x8C @ W12
	m4a_mod 0x05
	m4a_wait 0x98 @ W24
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x46 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x48 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xE9, 0x4A @ N30
	m4a_wait 0x8C @ W12
	m4a_mod 0x04
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x4C @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD5, 0x4A @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xEF, 0x49 @ N48
	m4a_wait 0x98 @ W24
	m4a_mod 0x05
	m4a_wait 0x98 @ W24
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xE7, 0x4C @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4F @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_pan 0x58
	m4a_mod 0x00
	m4a_vol 0x1F
	m4a_wait 0xA0 @ W48
	m4a_note_key 0xDB, 0x58 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x56 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x55 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x56 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x03
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xD5, 0x58 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x56 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xE7, 0x55 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x04
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xE7, 0x4F @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD5, 0x51 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xED, 0x54 @ N42
	m4a_wait 0x8C @ W12
	m4a_mod 0x05
	m4a_vol 0x1C
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x1B @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x19 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x15 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x0D @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x0C @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_mod 0x00
	m4a_vol 0x1F
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD2, 0x57 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x58 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x5A @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x58 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x05
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xD5, 0x5A @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x58 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xE7, 0x57 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x53 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x51 @ N24 (running status)
	m4a_wait 0x8C @ W12
	m4a_mod 0x05
	m4a_wait 0x8C @ W12
	m4a_pan 0x20
	m4a_mod 0x00
	m4a_vol 0x23
	m4a_note_key 0xD5, 0x48 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x43 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x40 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x43 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x48 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x43 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x48 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x58
	m4a_note_key 0xD5, 0x4F @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x48 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4F @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x54 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4F @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x54 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x58 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x20
	m4a_note_key 0xD5, 0x49 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x43 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x40 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x43 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x49 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x43 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x49 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x58
	m4a_note_key 0xD5, 0x4F @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x49 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4F @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x55 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x53 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x5B, 0x40 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xF9, 0x5D, 0x3C @ N78
	m4a_wait 0x86 @ W06
	m4a_wait 0x98 @ W24
	m4a_mod 0x06
	m4a_vol 0x1F
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x1B @ VOL (running status)
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x19 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x17 @ VOL (running status)
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x15 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x13 @ VOL (running status)
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x10 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x0F @ VOL (running status)
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x0D @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x0C @ VOL (running status)
	m4a_wait 0x87 @ W07
	m4a_mod 0x00
	m4a_vol 0x25
	m4a_note_key_vel 0xD5, 0x5D, 0x70 @ N06
	m4a_wait 0x98 @ W24
	m4a_note 0xD5 @ N06
	m4a_wait 0x98 @ W24
	m4a_note 0xD5 @ N06
	m4a_wait 0x92 @ W18
	m4a_running_note_key 0x5B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x5D @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x58 @ N12
	m4a_wait 0x8C @ W12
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
	m4a_goto 0x088A868A
	m4a_fine
	.globl SongTrack_MUS_SLATEPORT_05
SongTrack_MUS_SLATEPORT_05: @ 0x088A8835
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x7E
	m4a_lfos 0x2C
	m4a_bendr 0x0C
	m4a_pan 0x7F
	m4a_vol 0x2C
	m4a_wait 0xA0 @ W48
	m4a_note_key_vel 0xD5, 0x58, 0x70 @ N06
	m4a_wait 0x98 @ W24
	m4a_running_note_key_vel 0x58, 0x50 @ N06 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key_vel 0x58, 0x70 @ N06 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key_vel 0x58, 0x58 @ N06 (running status)
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_patt 0x088A8842
	m4a_patt 0x088A8842
	m4a_patt 0x088A8842
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xAC @ W84
	m4a_note_key_vel 0xDB, 0x58, 0x70 @ N12
	m4a_wait 0x8C @ W12
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xA4 @ W60
	m4a_running_note_key_vel 0x58, 0x5C @ N12 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key_vel 0x58, 0x70 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_wait 0xB0 @ W96
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x58, 0x5C @ N12 (running status)
	m4a_wait 0xAC @ W84
	m4a_wait 0xA4 @ W60
	m4a_running_note_key_vel 0x58, 0x60 @ N12 (running status)
	m4a_wait 0x9C @ W36
	m4a_wait 0xA4 @ W60
	m4a_note 0xDB @ N12
	m4a_wait 0x98 @ W24
	m4a_running_note_key_vel 0x58, 0x70 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_patt 0x088A8842
	m4a_patt 0x088A8842
	m4a_patt 0x088A8842
	m4a_patt 0x088A8842
	m4a_patt 0x088A8842
	m4a_patt 0x088A8842
	m4a_patt 0x088A8842
	m4a_patt 0x088A8842
	m4a_patt 0x088A8842
	m4a_patt 0x088A8842
	m4a_patt 0x088A8842
	m4a_patt 0x088A8842
	m4a_patt 0x088A8842
	m4a_patt 0x088A8842
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xAC @ W84
	m4a_note_key_vel 0xDB, 0x58, 0x70 @ N12
	m4a_wait 0x8C @ W12
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_patt 0x088A8842
	m4a_patt 0x088A8842
	m4a_patt 0x088A8842
	m4a_patt 0x088A8842
	m4a_patt 0x088A8842
	m4a_patt 0x088A8842
	m4a_goto 0x088A8842
	m4a_fine
	.globl SongTrack_MUS_SLATEPORT_06
SongTrack_MUS_SLATEPORT_06: @ 0x088A88F4
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x53
	m4a_lfos 0x2C
	m4a_xcmd_u8 0x08, 0x12 @ XIECV
	m4a_running_xcmd_u8 0x08, 0x10 @ XIECV (running status)
	m4a_bendr 0x0C
	m4a_pan 0x01
	m4a_vol 0x23
	m4a_bend 0x40
	m4a_wait 0xA0 @ W48
	m4a_voice 0x53
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xE7, 0x5A, 0x54 @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x1D
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x56 @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x1D
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x58 @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x1D
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x51 @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x1D
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x5A @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x1D
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x56 @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x1D
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x58 @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x1D
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x5D @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x1D
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x5F @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x1D
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x5B @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x1D
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x5D @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x1D
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE9, 0x5A @ N30
	m4a_wait 0x8C @ W12
	m4a_vol 0x1D
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_wait 0x86 @ W06
	m4a_voice 0x50
	m4a_note_key_vel 0xDB, 0x4F, 0x70 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x4E @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4A @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4C @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_voice 0x50
	m4a_bend 0x40
	m4a_note_key 0xE9, 0x43 @ N30
	m4a_wait 0x9C @ W36
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x42 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x43 @ N24
	m4a_wait 0x98 @ W24
	m4a_bend 0x40
	m4a_note_key 0xE7, 0x49 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD5, 0x45 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD2, 0x44 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x45 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xE7, 0x40 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x45 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_note 0xEB @ N36
	m4a_wait 0x89 @ W09
	m4a_mod 0x03
	m4a_wait 0x98 @ W24
	m4a_wait 0x83 @ W03
	m4a_note_key 0xD2, 0x42 @ N03
	m4a_wait 0x83 @ W03
	m4a_mod 0x00
	m4a_wait 0x83 @ W03
	m4a_note_key 0xD2, 0x45 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x48 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x45 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x41 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xEB, 0x42 @ N36
	m4a_wait 0x8C @ W12
	m4a_mod 0x03
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD5, 0x45 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD2, 0x44 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x45 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_mod 0x00
	m4a_note_key 0xDB, 0x3F @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x45 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD5, 0x47 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x43 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD5, 0x3E @ N06
	m4a_wait 0x8C @ W12
	m4a_mod 0x03
	m4a_note_key 0xD2, 0x3D @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3E @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_mod 0x00
	m4a_note_key 0xD2, 0x43 @ N03
	m4a_note_key 0xD2, 0x47 @ N03
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x40 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x43 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_mod 0x03
	m4a_note_key 0xD2, 0x42 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x43 @ N06
	m4a_wait 0x86 @ W06
	m4a_mod 0x00
	m4a_note_key 0xE7, 0x45 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD5, 0x43 @ N06
	m4a_wait 0x8C @ W12
	m4a_mod 0x03
	m4a_note_key 0xD2, 0x42 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x43 @ N06
	m4a_wait 0x86 @ W06
	m4a_mod 0x00
	m4a_note_key 0xD2, 0x49 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x48 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x49 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xE7, 0x45 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x03
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xE7, 0x4A @ N24
	m4a_wait 0x98 @ W24
	m4a_mod 0x03
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_mod 0x00
	m4a_note 0xE7 @ N24
	m4a_wait 0x98 @ W24
	m4a_mod 0x03
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_mod 0x00
	m4a_note_key 0xEB, 0x49 @ N36
	m4a_wait 0x98 @ W24
	m4a_mod 0x03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD2, 0x45 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x49 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_mod 0x00
	m4a_note_key 0xE7, 0x40 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x45 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_note_key 0xFB, 0x43 @ N84
	m4a_wait 0x98 @ W24
	m4a_mod 0x03
	m4a_wait 0xA4 @ W60
	m4a_note_key 0xD5, 0x45 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x43 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_mod 0x00
	m4a_note_key 0xEF, 0x45 @ N48
	m4a_wait 0x98 @ W24
	m4a_mod 0x03
	m4a_wait 0x98 @ W24
	m4a_note_key 0xE7, 0x49 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x45 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_mod 0x00
	m4a_note 0xFB @ N84
	m4a_wait 0x98 @ W24
	m4a_mod 0x03
	m4a_wait 0xA4 @ W60
	m4a_note_key 0xD5, 0x44 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x43 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_mod 0x00
	m4a_note_key 0xEF, 0x42 @ N48
	m4a_wait 0x98 @ W24
	m4a_mod 0x03
	m4a_wait 0x98 @ W24
	m4a_note_key 0xE7, 0x40 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x42 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_mod 0x00
	m4a_note_key_vel 0xFF, 0x4C, 0x70 @ N96
	m4a_wait 0x98 @ W24
	m4a_mod 0x03
	m4a_wait 0xA8 @ W72
	m4a_pend
	m4a_patt 0x088A8AAB
	m4a_mod 0x00
	m4a_note_key_vel 0xFF, 0x4F, 0x70 @ N96
	m4a_wait 0x98 @ W24
	m4a_mod 0x03
	m4a_wait 0xA0 @ W48
	m4a_running_cmd_u8 0x05 @ MOD (running status)
	m4a_wait 0x98 @ W24
	m4a_voice 0x53
	m4a_mod 0x00
	m4a_note_key 0xD5, 0x40 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x40, 0x24 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x40, 0x70 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x40, 0x24 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x40, 0x70 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x40, 0x24 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x40, 0x70 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x40, 0x24 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xE7, 0x4E, 0x70 @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x1D
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x4A @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x1D
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x4C @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x1D
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x45 @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x1D
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x4E @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x1D
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x4A @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x1D
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x4C @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x1D
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x51 @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x1D
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x53 @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x1D
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x4F @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x1D
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x51 @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x1D
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x4E @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x1D
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_voice 0x50
	m4a_vol 0x23
	m4a_note_key 0xE7, 0x43 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x42 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x40 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x45 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_voice 0x53
	m4a_note_key 0xE7, 0x5A @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x1D
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x56 @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x1D
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x58 @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x1D
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x51 @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x1D
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x5A @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x1D
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x56 @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x1D
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x58 @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x1D
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x5D @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x1D
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x5F @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x1D
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x5B @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x1D
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x5D @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x1D
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x5A @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x1D
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_voice 0x50
	m4a_vol 0x23
	m4a_note_key 0xE7, 0x43 @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x1D
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x42 @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x1D
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x3E @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x1D
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x45 @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x1D
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x43 @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x1D
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x42 @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x1D
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x3E @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x1D
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x45 @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x1D
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x1D @ VOL (running status)
	m4a_note_key 0xDB, 0x4F @ N12
	m4a_wait 0x83 @ W03
	m4a_vol 0x1A
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x4E @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x1D
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x4A @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x1D
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x51 @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x1D
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_voice 0x50
	m4a_vol 0x1A
	m4a_note_key 0xFB, 0x4A @ N84
	m4a_wait 0xAC @ W84
	m4a_note_key 0xD5, 0x4D @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xFF, 0x48 @ N96
	m4a_wait 0xB0 @ W96
	m4a_note 0xFF @ N96
	m4a_wait 0xB0 @ W96
	m4a_voice 0x53
	m4a_note_key 0xD5, 0x3B @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x37 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3E @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x43 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x42 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x43 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x47 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x47 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4E @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4F @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x51 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x53 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_voice 0x50
	m4a_note_key 0xFB, 0x4A @ N84
	m4a_wait 0xAC @ W84
	m4a_note_key 0xD5, 0x4F @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4D @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xFF, 0x4C @ N96
	m4a_wait 0xB0 @ W96
	m4a_running_note_key 0x48 @ N96 (running status)
	m4a_wait 0xB0 @ W96
	m4a_note 0xFF @ N96
	m4a_wait 0xB0 @ W96
	m4a_voice 0x53
	m4a_vol 0x23
	m4a_note_key 0xE7, 0x50 @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x20
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x18 @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x1D @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x13 @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x17 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x0E @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x4C @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x20
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x18 @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x1D @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x13 @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x17 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x0E @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x4E @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x20
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x18 @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x1D @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x13 @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x17 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x0E @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x47 @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x20
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x18 @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x1D @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x13 @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x17 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x0E @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x50 @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x20
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x18 @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x1D @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x13 @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x17 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x0E @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x4C @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x20
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x18 @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x1D @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x13 @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x17 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x0E @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x4E @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x20
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x18 @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x1D @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x13 @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x17 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x0E @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x53 @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x20
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x18 @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x1D @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x13 @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x17 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x0E @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x55 @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x20
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x18 @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x1D @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x13 @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x17 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x0E @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x51 @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x20
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x18 @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x1D @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x13 @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x17 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x0E @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x53 @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x20
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x18 @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x1D @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x13 @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x17 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x0E @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x50 @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x20
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x18 @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x1D @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x13 @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x17 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x0E @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x51 @ N12
	m4a_wait 0x8C @ W12
	m4a_vol 0x23
	m4a_note_key 0xE7, 0x50 @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x20
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x18 @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x1D @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x13 @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x17 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x0E @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x4A @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x20
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x18 @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x1D @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x13 @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x17 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x0E @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_note_key 0xE7, 0x4C @ N24
	m4a_wait 0x8C @ W12
	m4a_vol 0x20
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x18 @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x1D @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x13 @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x17 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x0E @ VOL (running status)
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_goto 0x088A8908
	m4a_fine
	.globl SongTrack_MUS_SLATEPORT_07
SongTrack_MUS_SLATEPORT_07: @ 0x088A8E37
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x27
	m4a_lfos 0x2C
	m4a_xcmd_u8 0x08, 0x0C @ XIECV
	m4a_running_xcmd_u8 0x08, 0x16 @ XIECV (running status)
	m4a_bendr 0x0C
	m4a_pan 0x40
	m4a_vol 0x3D
	m4a_wait 0xA0 @ W48
	m4a_note_key_vel 0xD5, 0x32, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xDB, 0x32, 0x24 @ N12
	m4a_wait 0x92 @ W18
	m4a_note_key_vel 0xD5, 0x32, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x32, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2D, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2D, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x31, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x31, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2D, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2D, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x31, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x31, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2D, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2D, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2F, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2F, 0x24 @ N06 (running status)
	m4a_wait 0x92 @ W18
	m4a_running_note_key_vel 0x2F, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2F, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2A, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2A, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2D, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2D, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2D, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2D, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x2A @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xE9, 0x2B, 0x70 @ N30
	m4a_wait 0x9A @ W30
	m4a_note_key_vel 0xD5, 0x2B, 0x24 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2D, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2D, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xE9, 0x2A, 0x70 @ N30
	m4a_wait 0x9A @ W30
	m4a_note_key_vel 0xD5, 0x2A, 0x24 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x26, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x26, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pend
	m4a_running_note_key_vel 0x34, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x34, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xE7, 0x28, 0x70 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x2B @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x2D @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x24 @ N06 (running status)
	m4a_wait 0x9A @ W30
	m4a_note_key_vel 0xD2, 0x28, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x31, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x31, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2F, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2F, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pend
	m4a_running_note_key_vel 0x2D, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2D, 0x24 @ N06 (running status)
	m4a_wait 0x9A @ W30
	m4a_note_key_vel 0xD2, 0x2D, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x2B @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x2D @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x28 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x2B @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x2D @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xDB, 0x2C, 0x60 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x2A, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2A, 0x24 @ N06 (running status)
	m4a_wait 0x9A @ W30
	m4a_note_key_vel 0xD2, 0x2A, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x28 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xE7, 0x2A, 0x70 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD5, 0x27 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x27, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2A, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2A, 0x24 @ N06 (running status)
	m4a_wait 0x9A @ W30
	m4a_note_key_vel 0xD2, 0x2A, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x27 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x27, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xDB, 0x2A, 0x70 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x2E @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x2F @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xDB, 0x29, 0x60 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x24 @ N06 (running status)
	m4a_wait 0x9A @ W30
	m4a_note_key_vel 0xD2, 0x28, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xE1, 0x26, 0x70 @ N18
	m4a_wait 0x92 @ W18
	m4a_note_key_vel 0xD5, 0x26, 0x24 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x27, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x27, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x24 @ N06 (running status)
	m4a_wait 0x9A @ W30
	m4a_note_key_vel 0xD2, 0x28, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x2D @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2D, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xE1, 0x2D, 0x70 @ N18
	m4a_wait 0x92 @ W18
	m4a_note_key_vel 0xD5, 0x2D, 0x24 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2B, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2B, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2E, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2E, 0x24 @ N06 (running status)
	m4a_wait 0x9A @ W30
	m4a_note_key_vel 0xD2, 0x2E, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x28 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xDB, 0x32, 0x70 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x32, 0x24 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x2F, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2F, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2D, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2D, 0x24 @ N06 (running status)
	m4a_wait 0x9A @ W30
	m4a_note_key_vel 0xD2, 0x2D, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x2B @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2B, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2D, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2D, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2B, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x2D @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x29 @ N12
	m4a_wait 0x8C @ W12
	m4a_patt 0x088A8ED0
	m4a_note_key_vel 0xD5, 0x2D, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2D, 0x24 @ N06 (running status)
	m4a_wait 0x9A @ W30
	m4a_note_key_vel 0xD2, 0x2D, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x2B @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2B, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xE1, 0x2D, 0x70 @ N18
	m4a_wait 0x92 @ W18
	m4a_note_key_vel 0xD5, 0x2D, 0x24 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2B, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2B, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2A, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2A, 0x24 @ N06 (running status)
	m4a_wait 0x9A @ W30
	m4a_note_key_vel 0xD2, 0x2A, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x28 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xE1, 0x2A, 0x70 @ N18
	m4a_wait 0x92 @ W18
	m4a_note_key_vel 0xD5, 0x2A, 0x24 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2A, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2A, 0x24 @ N06 (running status)
	m4a_wait 0x9A @ W30
	m4a_note_key_vel 0xD2, 0x2A, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x28 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xE7, 0x2A, 0x70 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD5, 0x29 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x29, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x30, 0x78 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD8, 0x30, 0x60 @ N09
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x30, 0x78 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD8, 0x30, 0x60 @ N09
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x30, 0x78 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD8, 0x30, 0x60 @ N09
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x3B, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x3C, 0x78 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD8, 0x30, 0x60 @ N09
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x31, 0x78 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD8, 0x31, 0x60 @ N09
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x31, 0x78 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD8, 0x31, 0x60 @ N09
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x31, 0x78 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD8, 0x31, 0x60 @ N09
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x3C, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x3D, 0x78 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xDB, 0x3B, 0x60 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x39, 0x78 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD8, 0x39, 0x60 @ N09
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x39, 0x78 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD8, 0x39, 0x60 @ N09
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x39, 0x78 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD8, 0x39, 0x60 @ N09
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x39, 0x78 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD8, 0x39, 0x60 @ N09
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x39, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x39, 0x24 @ N06 (running status)
	m4a_wait 0x92 @ W18
	m4a_running_note_key_vel 0x39, 0x70 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x37 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x39 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x37 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x39 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x34 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x32 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x32, 0x24 @ N06 (running status)
	m4a_wait 0x92 @ W18
	m4a_running_note_key_vel 0x32, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x32, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2D, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2D, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x31, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x31, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2D, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2D, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x31, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x31, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2D, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2D, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2F, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2F, 0x24 @ N06 (running status)
	m4a_wait 0x92 @ W18
	m4a_running_note_key_vel 0x2F, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2F, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2A, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2A, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2D, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2D, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2A, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2A, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2D, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2D, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2A, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2A, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_patt 0x088A8E9F
	m4a_note_key_vel 0xD5, 0x2C, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x2D @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x28 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x27, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x27, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2D, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2D, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x2D @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xE7, 0x31 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD5, 0x32 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x32, 0x24 @ N06 (running status)
	m4a_wait 0x92 @ W18
	m4a_running_note_key_vel 0x32, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x32, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x34, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x34, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x31, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x31, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xE7, 0x31, 0x70 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD5, 0x2D @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2D, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2F, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2F, 0x24 @ N06 (running status)
	m4a_wait 0x92 @ W18
	m4a_running_note_key_vel 0x2F, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2F, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x32, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x32, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2D, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2D, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xE7, 0x2D, 0x70 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD5, 0x2A @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2A, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2B, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2B, 0x24 @ N06 (running status)
	m4a_wait 0x92 @ W18
	m4a_running_note_key_vel 0x2B, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2B, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2D, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2D, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2A, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2A, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xE7, 0x2A, 0x70 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD5, 0x26 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x26, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xE7, 0x28, 0x70 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x2B @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x2D @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x2B @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x2C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x2D @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2D, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xE7, 0x28, 0x70 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x2B @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_note_key 0xE1, 0x2D @ N18
	m4a_wait 0x92 @ W18
	m4a_note_key_vel 0xD5, 0x2D, 0x24 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2B, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2B, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xE7, 0x2B, 0x70 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x2C @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x2D @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD5, 0x2E @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2E, 0x24 @ N06 (running status)
	m4a_wait 0x9A @ W30
	m4a_note_key_vel 0xD2, 0x2E, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x29 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x29, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xDB, 0x29, 0x70 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x2E @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2E, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x29, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x29, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2D, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2D, 0x24 @ N06 (running status)
	m4a_wait 0x9A @ W30
	m4a_note_key_vel 0xD2, 0x2D, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x28 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xDB, 0x28, 0x70 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x2C @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x2D @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x28 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x2C @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2C, 0x24 @ N06 (running status)
	m4a_wait 0x9A @ W30
	m4a_note_key_vel 0xD2, 0x2C, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x27 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x27, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xDB, 0x27, 0x70 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x2C @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2C, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x27, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x27, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2B, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2B, 0x24 @ N06 (running status)
	m4a_wait 0x9A @ W30
	m4a_note_key_vel 0xD2, 0x2B, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x26 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x26, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xDB, 0x26, 0x70 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x2B @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2B, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x26, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x26, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2E, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2E, 0x24 @ N06 (running status)
	m4a_wait 0x9A @ W30
	m4a_note_key_vel 0xD2, 0x2E, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x29 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x29, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xDB, 0x29, 0x70 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x2E @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2E, 0x24 @ N06 (running status)
	m4a_wait 0x92 @ W18
	m4a_running_note_key_vel 0x30, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x30, 0x24 @ N06 (running status)
	m4a_wait 0x9A @ W30
	m4a_note_key_vel 0xD2, 0x30, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x2B @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2B, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xDB, 0x2B, 0x70 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x2F @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x30 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x2B @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x2D, 0x78 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD8, 0x2D, 0x60 @ N09
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x2D, 0x78 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD8, 0x2D, 0x60 @ N09
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x2D, 0x78 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD8, 0x2D, 0x60 @ N09
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x39, 0x78 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD8, 0x2D, 0x60 @ N09
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x2D, 0x78 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD8, 0x2D, 0x60 @ N09
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x2D, 0x78 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD8, 0x2D, 0x60 @ N09
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x32, 0x78 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xDB, 0x32, 0x60 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x3E, 0x78 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xDB, 0x3C, 0x60 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xE9, 0x34, 0x70 @ N30
	m4a_wait 0x9C @ W36
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x34, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xE9, 0x33, 0x70 @ N30
	m4a_wait 0x9A @ W30
	m4a_note_key_vel 0xD5, 0x33, 0x24 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x33, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x33, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xE9, 0x31, 0x70 @ N30
	m4a_wait 0x9A @ W30
	m4a_note_key_vel 0xD5, 0x31, 0x24 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x31, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x31, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xE9, 0x2F, 0x70 @ N30
	m4a_wait 0x9A @ W30
	m4a_note_key_vel 0xD5, 0x2F, 0x24 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2F, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2F, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xE9, 0x2D, 0x70 @ N30
	m4a_wait 0x9A @ W30
	m4a_note_key_vel 0xD5, 0x2D, 0x24 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2D, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2D, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xE9, 0x2C, 0x70 @ N30
	m4a_wait 0x9A @ W30
	m4a_note_key_vel 0xD5, 0x2C, 0x24 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2C, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2C, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x36, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x36, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2A, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x2A, 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xE7, 0x2A, 0x70 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x2B @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x2D @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_goto 0x088A8E49
	m4a_fine
	.globl SongTrack_MUS_SLATEPORT_08
SongTrack_MUS_SLATEPORT_08: @ 0x088A9343
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x00
	m4a_pan 0x40
	m4a_vol 0x46
	m4a_note_key_vel 0xD5, 0x24, 0x7F @ N06
	m4a_note_key_vel 0xED, 0x39, 0x3C @ N42
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x28, 0x7F @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x7C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x26, 0x3C @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_vol 0x3F
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_note_key_vel 0xEF, 0x39, 0x60 @ N48
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x24, 0x7F @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x28, 0x3C @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x24, 0x7F @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_note_key_vel 0xE7, 0x37, 0x50 @ N24
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x24, 0x7F @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_note_key_vel 0xEF, 0x39, 0x5C @ N48
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x24, 0x7F @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x28, 0x3C @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x24, 0x7F @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_note_key_vel 0xE7, 0x37, 0x50 @ N24
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x7F @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_note_key_vel 0xEF, 0x39, 0x60 @ N48
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x24, 0x7F @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x28, 0x3C @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x24, 0x7F @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_note_key_vel 0xE7, 0x37, 0x50 @ N24
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x24, 0x7F @ N06
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_note 0xD5 @ N06
	m4a_note_key_vel 0xEF, 0x39, 0x60 @ N48
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x24, 0x7F @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x28 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x28, 0x3C @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x24, 0x7F @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_note_key_vel 0xE7, 0x37, 0x50 @ N24
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x78 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_note_key_vel 0xEB, 0x39, 0x60 @ N36
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x54 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x70 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x28 @ N06 (running status)
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xD5, 0x24, 0x78 @ N06
	m4a_wait 0x98 @ W24
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x54 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x70 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x28 @ N06 (running status)
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_patt 0x088A941A
	m4a_patt 0x088A941A
	m4a_patt 0x088A941A
	m4a_patt 0x088A941A
	m4a_patt 0x088A941A
	m4a_note_key_vel 0xD5, 0x24, 0x78 @ N06
	m4a_wait 0x98 @ W24
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x54 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x26 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x28 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x24, 0x78 @ N06 (running status)
	m4a_note_key_vel 0xEF, 0x39, 0x50 @ N48
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x54 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x70 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x28 @ N06 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key_vel 0x24, 0x7C @ N06 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x54 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x70 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x28 @ N06 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x28 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x54 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x70 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x28 @ N06 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key_vel 0x24, 0x78 @ N06 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x54 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x70 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x28 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x28, 0x78 @ N06
	m4a_wait 0x98 @ W24
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x28, 0x3C @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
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
	m4a_pend
	m4a_patt 0x088A94AA
	m4a_note_key_vel 0xD5, 0x28, 0x7C @ N06
	m4a_wait 0x98 @ W24
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x28, 0x3C @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x28 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x24, 0x7C @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x28 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x28, 0x3C @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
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
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_note_key_vel 0xEF, 0x39, 0x58 @ N48
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x24, 0x7F @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x28, 0x3C @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x24, 0x7F @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_note_key_vel 0xE7, 0x37, 0x50 @ N24
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x24, 0x7F @ N06
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_patt 0x088A938B
	m4a_patt 0x088A93B4
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_note_key_vel 0xEF, 0x39, 0x5C @ N48
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xD5, 0x24, 0x7F @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x28 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x28, 0x3C @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x24, 0x7F @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_note_key_vel 0xE7, 0x37, 0x50 @ N24
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x7F @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_patt 0x088A9502
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_note_key_vel 0xEF, 0x39, 0x58 @ N48
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x28, 0x3C @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x28 @ N06 (running status)
	m4a_note_key_vel 0xE7, 0x37, 0x50 @ N24
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_patt 0x088A9502
	m4a_patt 0x088A9532
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_note_key_vel 0xEF, 0x39, 0x58 @ N48
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xD5, 0x24, 0x7F @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x28 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x28, 0x3C @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x24, 0x7F @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_note_key_vel 0xE7, 0x37, 0x50 @ N24
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x7F @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x24, 0x78 @ N06 (running status)
	m4a_note_key_vel 0xEF, 0x39, 0x58 @ N48
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x28 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x28, 0x3C @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x28 @ N06 (running status)
	m4a_note_key_vel 0xE7, 0x39, 0x3C @ N24
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x24, 0x78 @ N06
	m4a_wait 0x92 @ W18
	m4a_note_key_vel 0xD2, 0x26, 0x3C @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x54 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x70 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x28 @ N06 (running status)
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_running_note_key_vel 0x24, 0x78 @ N06 (running status)
	m4a_wait 0x92 @ W18
	m4a_note_key_vel 0xD2, 0x26, 0x3C @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x54 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x5C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x70 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x28 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x26 @ N06 (running status)
	m4a_wait 0x92 @ W18
	m4a_running_note_key_vel 0x24, 0x78 @ N06 (running status)
	m4a_wait 0x92 @ W18
	m4a_note_key_vel 0xD2, 0x26, 0x3C @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x54 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x70 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x28 @ N06 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key_vel 0x28, 0x78 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x24, 0x70 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x28 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x54 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x28 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x28 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_patt 0x088A95E1
	m4a_note_key_vel 0xD5, 0x24, 0x78 @ N06
	m4a_wait 0x92 @ W18
	m4a_note_key_vel 0xD2, 0x26, 0x3C @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x28, 0x54 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x28 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x28 @ N06 (running status)
	m4a_wait 0x98 @ W24
	m4a_note 0xD5 @ N06
	m4a_wait 0x92 @ W18
	m4a_note_key_vel 0xD2, 0x26, 0x3C @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x24, 0x7F @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x28, 0x3C @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x24, 0x7F @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x7F @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_wait 0x98 @ W24
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x24, 0x7F @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x28, 0x3C @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x24, 0x7F @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x7F @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_patt 0x088A9502
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_note_key_vel 0xEF, 0x39, 0x58 @ N48
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x24, 0x7F @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x28, 0x3C @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x24, 0x7F @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_note_key_vel 0xE7, 0x37, 0x50 @ N24
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key_vel 0x24, 0x7F @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_note_key_vel 0xEF, 0x39, 0x5C @ N48
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x24, 0x7F @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x28, 0x3C @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x24, 0x7F @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x28, 0x70 @ N06 (running status)
	m4a_note_key_vel 0xE7, 0x37, 0x50 @ N24
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x24, 0x7F @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x24, 0x78 @ N06 (running status)
	m4a_note_key_vel 0xEF, 0x39, 0x5C @ N48
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note 0xD5 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x28 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x28, 0x3C @ N03
	m4a_wait 0x83 @ W03
	m4a_note 0xD2 @ N03
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x28 @ N06 (running status)
	m4a_note_key_vel 0xE7, 0x39, 0x38 @ N24
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x28, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x24 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_goto 0x088A9364
	m4a_fine
	.globl SongTrack_MUS_SLATEPORT_09
SongTrack_MUS_SLATEPORT_09: @ 0x088A9730
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x51
	m4a_lfos 0x2C
	m4a_xcmd_u8 0x08, 0x12 @ XIECV
	m4a_running_xcmd_u8 0x08, 0x12 @ XIECV (running status)
	m4a_bendr 0x0C
	m4a_pan 0x7F
	m4a_vol 0x23
	m4a_wait 0xA0 @ W48
	m4a_voice 0x06
	m4a_vol 0x23
	m4a_note_key_vel 0xD5, 0x51, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x56, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x55 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x56 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x5D, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x55, 0x3C @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x56 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x55 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x5D, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x56, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x55 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x56 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x5D, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x56, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x5D, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x5B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pend
	m4a_note_key_vel 0xD5, 0x5A, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x56, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x58 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x56 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x5D, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x55, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x56 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x55 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x5F, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x56, 0x3C @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x55 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x56 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x5D, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x56 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x5D @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x5B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pend
	m4a_note_key_vel 0xD5, 0x5A, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x56, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x58, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x56, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x5A, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x51, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x58, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x51, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x56, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x51, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x55, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x51, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x53, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x51, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x55, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x51, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_pend
	m4a_voice 0x51
	m4a_pan 0x40
	m4a_vol 0x2C
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xDB, 0x3B, 0x70 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x39 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3B @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3D @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_voice 0x05
	m4a_pan 0x7F
	m4a_vol 0x23
	m4a_note_key 0xE9, 0x47 @ N30
	m4a_wait 0x9C @ W36
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x46 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x47 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4C @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD5, 0x49 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD2, 0x48 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x49 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xE7, 0x45 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x49 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_note_key 0xEB, 0x48 @ N36
	m4a_wait 0x89 @ W09
	m4a_mod 0x05
	m4a_wait 0x98 @ W24
	m4a_wait 0x83 @ W03
	m4a_note_key 0xD2, 0x47 @ N03
	m4a_wait 0x83 @ W03
	m4a_mod 0x00
	m4a_wait 0x83 @ W03
	m4a_note_key 0xD2, 0x48 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x4C @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x48 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x45 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xEB, 0x47 @ N36
	m4a_wait 0x8C @ W12
	m4a_mod 0x03
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD5, 0x4B @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD2, 0x4A @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4B @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_mod 0x00
	m4a_note_key 0xDB, 0x42 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x4B @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD5, 0x4E @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x47 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD5, 0x43 @ N06
	m4a_wait 0x8C @ W12
	m4a_mod 0x04
	m4a_note_key 0xD2, 0x42 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x43 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_mod 0x00
	m4a_note_key 0xD2, 0x4A @ N03
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x47 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x47 @ N06
	m4a_wait 0x8C @ W12
	m4a_mod 0x04
	m4a_note_key 0xD2, 0x46 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x47 @ N06
	m4a_wait 0x86 @ W06
	m4a_mod 0x00
	m4a_note_key 0xE7, 0x49 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD5, 0x45 @ N06
	m4a_wait 0x8C @ W12
	m4a_mod 0x04
	m4a_note_key 0xD2, 0x44 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x45 @ N06
	m4a_wait 0x86 @ W06
	m4a_mod 0x00
	m4a_note_key 0xD2, 0x4C @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4B @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4C @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xE7, 0x49 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x04
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xE7, 0x4D @ N24
	m4a_wait 0x98 @ W24
	m4a_mod 0x05
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_mod 0x00
	m4a_note_key 0xE7, 0x4C @ N24
	m4a_wait 0x98 @ W24
	m4a_mod 0x04
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_note 0xD2 @ N03
	m4a_wait 0x86 @ W06
	m4a_mod 0x00
	m4a_note 0xEB @ N36
	m4a_wait 0x98 @ W24
	m4a_mod 0x03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x49 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x4C @ N03
	m4a_wait 0x86 @ W06
	m4a_mod 0x00
	m4a_note_key 0xE7, 0x45 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x49 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_note_key 0xFB, 0x47 @ N84
	m4a_wait 0x98 @ W24
	m4a_mod 0x04
	m4a_wait 0xA4 @ W60
	m4a_note_key 0xD5, 0x4A @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x47 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_mod 0x00
	m4a_note_key 0xEF, 0x49 @ N48
	m4a_wait 0x98 @ W24
	m4a_mod 0x04
	m4a_wait 0x98 @ W24
	m4a_note_key 0xE7, 0x4C @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x49 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_mod 0x00
	m4a_note_key 0xFB, 0x48 @ N84
	m4a_wait 0x98 @ W24
	m4a_mod 0x04
	m4a_wait 0xA4 @ W60
	m4a_note_key 0xD5, 0x47 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x48 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_mod 0x00
	m4a_note_key 0xEF, 0x47 @ N48
	m4a_wait 0x98 @ W24
	m4a_mod 0x04
	m4a_wait 0x98 @ W24
	m4a_note_key 0xE7, 0x4B @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4E @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_mod 0x00
	m4a_note_key_vel 0xFF, 0x4F, 0x70 @ N96
	m4a_wait 0x98 @ W24
	m4a_mod 0x03
	m4a_wait 0xA8 @ W72
	m4a_pend
	m4a_patt 0x088A98F3
	m4a_mod 0x00
	m4a_note_key_vel 0xFF, 0x51, 0x70 @ N96
	m4a_wait 0x98 @ W24
	m4a_mod 0x06
	m4a_wait 0xA8 @ W72
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note 0xD5 @ N06
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4F @ N06 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4E @ N06 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4F @ N06 (running status)
	m4a_wait 0x98 @ W24
	m4a_voice 0x06
	m4a_note_key 0xD5, 0x51 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x56, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x55 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x56 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x5D, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x55, 0x3C @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x56 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x55 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x5D, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x56, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x55 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x56 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x5D, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x56, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x5D, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x5B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_patt 0x088A9779
	m4a_patt 0x088A97AA
	m4a_voice 0x51
	m4a_vol 0x23
	m4a_note_key_vel 0xE7, 0x3B, 0x70 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x39 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3B @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3D @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_patt 0x088A9742
	m4a_patt 0x088A9779
	m4a_patt 0x088A97AA
	m4a_voice 0x51
	m4a_pan 0x40
	m4a_vol 0x1A
	m4a_note_key_vel 0xE7, 0x3B, 0x70 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x39 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3B @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x40 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x47 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x45 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x47 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4C @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x47 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x45 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x47 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x49 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_voice 0x05
	m4a_pan 0x7F
	m4a_vol 0x1A
	m4a_note_key 0xFB, 0x4D @ N84
	m4a_wait 0xAC @ W84
	m4a_note_key 0xD5, 0x4F @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4D @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xFF, 0x4C @ N96
	m4a_wait 0xB0 @ W96
	m4a_running_note_key 0x4B @ N96 (running status)
	m4a_wait 0xB0 @ W96
	m4a_note_key 0xD5, 0x37 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x32 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x37 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3E @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3E @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x42 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x43 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3E @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x43 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x45 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x47 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x48 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x43 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xFB, 0x4D @ N84
	m4a_wait 0xAC @ W84
	m4a_note_key 0xD5, 0x54 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x51 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xFF, 0x4F @ N96
	m4a_wait 0xB0 @ W96
	m4a_running_note_key 0x4C @ N96 (running status)
	m4a_wait 0xB0 @ W96
	m4a_note_key 0xEF, 0x4A @ N48
	m4a_wait 0xA0 @ W48
	m4a_running_note_key 0x4E @ N48 (running status)
	m4a_wait 0xA0 @ W48
	m4a_voice 0x06
	m4a_vol 0x23
	m4a_note_key 0xD5, 0x53 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x58, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x57 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x58 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x5F, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x57, 0x3C @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x58 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x57 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x5F, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x58, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x57 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x58 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x5F, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x58, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x5F, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x5D @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x5C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x58, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x5A @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x58 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x5F, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x57, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x58 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x57 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x61, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x58, 0x3C @ N03
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x57 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x58 @ N03 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x5F, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x58 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x5F @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x5D @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x5C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x58, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x5A, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x58, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x5C, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x53, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x5A, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x53, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x58, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x53, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x57, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x53, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x55, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x53, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD5, 0x57, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key_vel 0xD2, 0x53, 0x40 @ N03
	m4a_wait 0x86 @ W06
	m4a_voice 0x51
	m4a_vol 0x1A
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xDB, 0x49, 0x70 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x47 @ N24
	m4a_wait 0x98 @ W24
	m4a_note 0xE7 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x49 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_goto 0x088A9742
	m4a_fine
	.globl SongTrack_MUS_SLATEPORT_10
SongTrack_MUS_SLATEPORT_10: @ 0x088A9A8E
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x01
	m4a_lfos 0x2C
	m4a_bendr 0x0C
	m4a_pan 0x40
	m4a_vol 0x2C
	m4a_wait 0xA0 @ W48
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_voice 0x30
	m4a_pan 0x40
	m4a_vol 0x1D
	m4a_note_key_vel 0xEF, 0x40, 0x70 @ N48
	m4a_wait 0xA0 @ W48
	m4a_voice 0x18
	m4a_vol 0x28
	m4a_note_key 0xD5, 0x4C @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4F @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x53 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x58 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_voice 0x30
	m4a_vol 0x1D
	m4a_note_key 0xEF, 0x43 @ N48
	m4a_wait 0xA0 @ W48
	m4a_voice 0x18
	m4a_vol 0x29
	m4a_note_key 0xD5, 0x51 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x55 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x58 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x5D @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_vol 0x1D
	m4a_note_key 0xD5, 0x5B @ N06
	m4a_wait 0x98 @ W24
	m4a_voice 0x30
	m4a_note_key 0xE7, 0x40 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3C @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x3E @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xEB, 0x3F @ N36
	m4a_wait 0x8C @ W12
	m4a_wait 0x98 @ W24
	m4a_note_key 0xE7, 0x42 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3F @ N24 (running status)
	m4a_wait 0xA0 @ W48
	m4a_note_key 0xFF, 0x3E @ N96
	m4a_wait 0xB0 @ W96
	m4a_note_key 0xEF, 0x3D @ N48
	m4a_wait 0xA0 @ W48
	m4a_running_note_key 0x43 @ N48 (running status)
	m4a_wait 0xA0 @ W48
	m4a_note_key 0xEE, 0x45 @ N44
	m4a_wait 0xA0 @ W48
	m4a_note_key 0xEF, 0x43 @ N48
	m4a_wait 0xA0 @ W48
	m4a_vol 0x1C
	m4a_note_key_vel 0xEF, 0x45, 0x68 @ N48
	m4a_wait 0xA0 @ W48
	m4a_voice 0x18
	m4a_vol 0x2C
	m4a_note_key_vel 0xD5, 0x4F, 0x70 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4F @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x51 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x53 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x55 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x56 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x53 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x20
	m4a_vol 0x1F
	m4a_note_key 0xDB, 0x3E @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x43 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x47 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4C @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x4E @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x08
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xD5, 0x4C @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x4E @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x08
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xD5, 0x4C @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x4E @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x49 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x08
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xDB, 0x45 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x43 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x08
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xDB, 0x40 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x45 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x48 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4E @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x51 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x08
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xD5, 0x4F @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x51 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x08
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xD5, 0x4F @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x51 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4B @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x47 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x45 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x47 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x46 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x47 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x4C @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x08
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xEB, 0x47 @ N36
	m4a_wait 0x8C @ W12
	m4a_mod 0x08
	m4a_wait 0x98 @ W24
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_mod 0x00
	m4a_note_key 0xDB, 0x46 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x47 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x4F @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x08
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xEB, 0x4C @ N36
	m4a_wait 0x8C @ W12
	m4a_mod 0x08
	m4a_wait 0x98 @ W24
	m4a_voice 0x30
	m4a_mod 0x00
	m4a_vol 0x24
	m4a_note_key 0xEB, 0x47 @ N36
	m4a_wait 0x9C @ W36
	m4a_note_key 0xD5, 0x45 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x47 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xE7, 0x49 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x4C @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x4A @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x45 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_voice 0x18
	m4a_vol 0x2A
	m4a_note_key 0xD5, 0x40 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3D @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x40 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x45 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x49 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x45 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x49 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x30
	m4a_note_key 0xD5, 0x51 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x51 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x55 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x56
	m4a_note_key 0xD5, 0x58 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x55 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x51 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_voice 0x30
	m4a_vol 0x2E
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
	m4a_voice 0x49
	m4a_vol 0x1D
	m4a_pan 0x20
	m4a_bend 0x41
	m4a_wait 0xA0 @ W48
	m4a_note_key 0xDB, 0x4D @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x4C @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x4D @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x4F @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x56 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD5, 0x54 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x52 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD5, 0x54 @ N06
	m4a_wait 0x9C @ W36
	m4a_note_key 0xEB, 0x52 @ N36
	m4a_wait 0x92 @ W18
	m4a_vol 0x16
	m4a_wait 0x86 @ W06
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x0D @ VOL (running status)
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x1A @ VOL (running status)
	m4a_note_key 0xE7, 0x50 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD5, 0x4F @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x50 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x54 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xF7, 0x53 @ N72
	m4a_wait 0x98 @ W24
	m4a_vol 0x1A
	m4a_mod 0x07
	m4a_wait 0x85 @ W05
	m4a_vol 0x16
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x15 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x0D @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x0B @ VOL (running status)
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x08 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x04 @ VOL (running status)
	m4a_wait 0x87 @ W07
	m4a_running_cmd_u8 0x1D @ VOL (running status)
	m4a_mod 0x02
	m4a_wait 0x98 @ W24
	m4a_wait 0xA0 @ W48
	m4a_note_key 0xDB, 0x54 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x53 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x54 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x56 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x58 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD5, 0x56 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x54 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD5, 0x4F @ N06
	m4a_wait 0x9C @ W36
	m4a_note_key 0xDB, 0x54 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x53 @ N06
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x51 @ N06 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x53 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xD5, 0x54 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x4F @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x4E @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x4D @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x4E @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x4F @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x50 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x51 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xDB, 0x52 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x4A @ N06
	m4a_wait 0x8C @ W12
	m4a_vol 0x2E
	m4a_bend 0x40
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_goto 0x088A9A9B
	m4a_fine
	m4a_running_cmd_u8 0x00 @ BEND (running status)
	.globl SongHeader_MUS_SLATEPORT
SongHeader_MUS_SLATEPORT: @ 0x088A9C88
	@ M4A song header: song 433 (MUS_SLATEPORT)
	m4a_song_header 10, 0, 0, 0xB2, VoiceGroup_JP_08614B94
	.4byte SongTrack_MUS_SLATEPORT_01
	.4byte SongTrack_MUS_SLATEPORT_02
	.4byte SongTrack_MUS_SLATEPORT_03
	.4byte SongTrack_MUS_SLATEPORT_04
	.4byte SongTrack_MUS_SLATEPORT_05
	.4byte SongTrack_MUS_SLATEPORT_06
	.4byte SongTrack_MUS_SLATEPORT_07
	.4byte SongTrack_MUS_SLATEPORT_08
	.4byte SongTrack_MUS_SLATEPORT_09
	.4byte SongTrack_MUS_SLATEPORT_10

	@ Generated from audio/songs/MUS_MT_PYRE_EXTERIOR/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_MT_PYRE_EXTERIOR.inc"

	@ Generated from audio/songs/MUS_SCHOOL/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_SCHOOL.inc"

	@ Generated from audio/songs/MUS_HALL_OF_FAME/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_HALL_OF_FAME.inc"

	@ Generated from audio/songs/MUS_FALLARBOR/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_FALLARBOR.inc"

	@ Generated from audio/songs/MUS_SEALED_CHAMBER/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_SEALED_CHAMBER.inc"

	@ Generated from audio/songs/MUS_CONTEST_WINNER/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_CONTEST_WINNER.inc"

	@ Generated from audio/songs/MUS_CONTEST/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_CONTEST.inc"

	@ Generated from audio/songs/MUS_ENCOUNTER_MAGMA/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_ENCOUNTER_MAGMA.inc"

	.globl SongTrack_MUS_INTRO_BATTLE_01
SongTrack_MUS_INTRO_BATTLE_01: @ 0x088B0504
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_tempo 0x5C
	m4a_voice 0x2E
	m4a_lfos 0x2C
	m4a_bendr 0x0C
	m4a_vol 0x4A
	m4a_pan 0x12
	m4a_note_key_vel 0xD3, 0x35, 0x70 @ N04
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x38 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x3A @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x3E @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x41 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x44 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_pan 0x22
	m4a_note_key 0xD3, 0x46 @ N04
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
	m4a_pan 0x2C
	m4a_note_key 0xD3, 0x41 @ N04
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x44 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x46 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x4A @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x4D @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x50 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_pan 0x5D
	m4a_note_key 0xD3, 0x52 @ N04
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x56 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x59 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x5C @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x5E @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_running_note_key 0x62 @ N04 (running status)
	m4a_wait 0x84 @ W04
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_voice 0x7F
	m4a_vol 0x35
	m4a_pan 0x40
	m4a_note_key 0xD1, 0x5A @ N02
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x5A, 0x50 @ N02 (running status)
	m4a_wait 0x88 @ W08
	m4a_note 0xD1 @ N02
	m4a_wait 0x88 @ W08
	m4a_pan 0x03
	m4a_note_key_vel 0xD1, 0x5A, 0x70 @ N02
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x5A, 0x50 @ N02 (running status)
	m4a_wait 0x88 @ W08
	m4a_note 0xD1 @ N02
	m4a_wait 0x88 @ W08
	m4a_pan 0x7F
	m4a_note_key_vel 0xD1, 0x5A, 0x70 @ N02
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x5A, 0x50 @ N02 (running status)
	m4a_wait 0x88 @ W08
	m4a_note 0xD1 @ N02
	m4a_wait 0x88 @ W08
	m4a_pan 0x40
	m4a_note_key_vel 0xD1, 0x5A, 0x70 @ N02
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x5A, 0x50 @ N02 (running status)
	m4a_wait 0x88 @ W08
	m4a_note 0xD1 @ N02
	m4a_wait 0x88 @ W08
	m4a_pan 0x03
	m4a_note_key_vel 0xD1, 0x5A, 0x70 @ N02
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x5A, 0x50 @ N02 (running status)
	m4a_wait 0x88 @ W08
	m4a_note 0xD1 @ N02
	m4a_wait 0x88 @ W08
	m4a_pan 0x7F
	m4a_note_key_vel 0xD1, 0x5A, 0x70 @ N02
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x5A, 0x50 @ N02 (running status)
	m4a_wait 0x88 @ W08
	m4a_note 0xD1 @ N02
	m4a_wait 0x88 @ W08
	m4a_pan 0x40
	m4a_note_key_vel 0xD1, 0x5A, 0x70 @ N02
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x5A, 0x50 @ N02 (running status)
	m4a_wait 0x88 @ W08
	m4a_note 0xD1 @ N02
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x5A, 0x70 @ N02 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key_vel 0x5A, 0x50 @ N02 (running status)
	m4a_wait 0x88 @ W08
	m4a_note 0xD1 @ N02
	m4a_wait 0x88 @ W08
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0x98 @ W24
	m4a_tempo 0x4F
	m4a_wait 0x98 @ W24
	m4a_tempo 0x4A
	m4a_wait 0x98 @ W24
	m4a_tempo 0x45
	m4a_wait 0x98 @ W24
	m4a_wait 0x8C @ W12
	m4a_fine
	.globl SongTrack_MUS_INTRO_BATTLE_02
SongTrack_MUS_INTRO_BATTLE_02: @ 0x088B05B8
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x2E
	m4a_lfos 0x2C
	m4a_bendr 0x0C
	m4a_lfos 0x2C
	m4a_bendr 0x0C
	m4a_vol 0x4D
	m4a_pan 0x39
	m4a_wait 0xB0 @ W96
	m4a_voice 0x3C
	m4a_pan 0x40
	m4a_vol 0x4D
	m4a_note_key_vel 0xD2, 0x4B, 0x70 @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x4A @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x4B @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x52 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xD2, 0x4B @ N03
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x53 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xD2, 0x4B @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x4A @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x4B @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x52 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xD2, 0x4B @ N03
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x84 @ W04
	m4a_note_key_vel 0xD1, 0x4B, 0x24 @ N02
	m4a_wait 0x88 @ W08
	m4a_note_key_vel 0xE7, 0x4F, 0x70 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_voice 0x3C
	m4a_mod 0x00
	m4a_note_key 0xD2, 0x4B @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x4A @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x4B @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x52 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xD2, 0x4B @ N03
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x56 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key_vel 0xEF, 0x57, 0x48 @ N48
	m4a_wait 0x98 @ W24
	m4a_mod 0x06
	m4a_vol 0x4D
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x44 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x39 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x33 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x2E @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x27 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1F @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x14 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_mod 0x00
	m4a_vol 0x4D
	m4a_note_key_vel 0xEF, 0x3F, 0x68 @ N48
	m4a_wait 0x98 @ W24
	m4a_mod 0x06
	m4a_vol 0x48
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x3C @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x2E @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x24 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x20 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x18 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x87 @ W07
	m4a_mod 0x00
	m4a_vol 0x4D
	m4a_note_key_vel 0xEF, 0x49, 0x6C @ N48
	m4a_wait 0x98 @ W24
	m4a_mod 0x06
	m4a_vol 0x4C
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x48 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x44 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x3B @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x36 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x29 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x19 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x14 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_mod 0x00
	m4a_vol 0x4D
	m4a_note_key_vel 0xD3, 0x3F, 0x70 @ N04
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
	m4a_running_note_key 0x3D @ N04 (running status)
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
	m4a_running_note_key 0x3E @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x49 @ N04 (running status)
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x88 @ W08
	m4a_note 0xD3 @ N04
	m4a_wait 0x9B @ W32
	m4a_note_key 0xD7, 0x46 @ N08
	m4a_wait 0x88 @ W08
	m4a_running_note_key 0x45 @ N08 (running status)
	m4a_wait 0x88 @ W08
	m4a_note_key 0xD3, 0x46 @ N04
	m4a_wait 0x88 @ W08
	m4a_note_key 0xDB, 0x4D @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD2, 0x4C @ N03
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x4B @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x4A @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_running_note_key 0x49 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_vol 0x4E
	m4a_note_key 0xD2, 0x4B @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x4A @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x4B @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x52 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xD2, 0x4B @ N03
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x53 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xD2, 0x4B @ N03
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD5, 0x4A @ N06
	m4a_wait 0x86 @ W06
	m4a_note_key 0xD2, 0x4B @ N03
	m4a_wait 0x8C @ W12
	m4a_running_note_key_vel 0x56, 0x48 @ N03 (running status)
	m4a_wait 0x83 @ W03
	m4a_note_key_vel 0xE4, 0x55, 0x70 @ N21
	m4a_wait 0x89 @ W09
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xD2, 0x4B @ N03
	m4a_wait 0x8C @ W12
	m4a_note 0xD2 @ N03
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x56 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key_vel 0xFF, 0x57, 0x64 @ N96
	m4a_wait 0xA0 @ W48
	m4a_mod 0x07
	m4a_vol 0x4F
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x48 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x42 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x3B @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x37 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x30 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x2A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x26 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x24 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x1F @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x1D @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x18 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x14 @ VOL (running status)
	m4a_wait 0x85 @ W05
	m4a_running_cmd_u8 0x11 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x0D @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_pan 0x40
	m4a_mod 0x01
	m4a_vol 0x4F
	m4a_note_key_vel 0xD7, 0x52, 0x70 @ N08
	m4a_wait 0x8C @ W12
	m4a_fine
	.globl SongTrack_MUS_INTRO_BATTLE_03
SongTrack_MUS_INTRO_BATTLE_03: @ 0x088B0727
	@ M4A track start proven by song header pointer
	m4a_keysh 0x00
	m4a_voice 0x3A
	m4a_bendr 0x0C
	m4a_lfos 0x2C
	m4a_bendr 0x0C
	m4a_lfos 0x2C
	m4a_pan 0x40
	m4a_vol 0x28
	m4a_note_key_vel 0xEF, 0x2E, 0x70 @ N48
	m4a_wait 0x82 @ W02
	m4a_vol 0x2A
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x2C @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x2F @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x30 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x33 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x37 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x3B @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x3E @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x40 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x43 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x48 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x4A @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x4D @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x50 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x51 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x40 @ VOL (running status)
	m4a_note_key 0xEF, 0x29 @ N48
	m4a_wait 0x82 @ W02
	m4a_vol 0x42
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x45 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x45 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x48 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x4A @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x4C @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x4E @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x50 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x53 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x54 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x56 @ VOL (running status)
	m4a_wait 0x84 @ W04
	m4a_running_cmd_u8 0x57 @ VOL (running status)
	m4a_wait 0x82 @ W02
	m4a_running_cmd_u8 0x58 @ VOL (running status)
	m4a_wait 0x8A @ W10
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
