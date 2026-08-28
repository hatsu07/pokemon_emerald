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

	@ Generated from audio/songs/MUS_SLATEPORT/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_SLATEPORT.inc"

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
