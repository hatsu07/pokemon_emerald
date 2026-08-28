	@ pret/pokeemerald-jp direct xref for 0x088BA568: libc.s: _sbrk
	.globl gLibcData_088BA568
gLibcData_088BA568:
	@ analyzed canonical ROM range 0x088BA568-0x088CF3AF
	@ pass3: M4A audio region; proven headers/tracks are labeled below

	.globl SongHeader_MUS_END
SongHeader_MUS_END: @ 0x088BA568
	@ M4A song header: song 456 (MUS_END)
	m4a_song_header 2, 0, 0, 0xB2, VoiceGroup_JP_0861CCC4
	.4byte SongTrack_MUS_END_01
	.4byte SongTrack_MUS_END_02

	@ Generated from audio/songs/MUS_B_FRONTIER/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_B_FRONTIER.inc"

	@ Generated from audio/songs/MUS_B_ARENA/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_B_ARENA.inc"

	@ Generated from audio/songs/MUS_OBTAIN_B_POINTS/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_OBTAIN_B_POINTS.inc"

	@ Generated from audio/songs/MUS_REGISTER_MATCH_CALL/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_REGISTER_MATCH_CALL.inc"

	@ Generated from audio/songs/MUS_B_PYRAMID/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_B_PYRAMID.inc"

	@ Generated from audio/songs/MUS_B_PYRAMID_TOP/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_B_PYRAMID_TOP.inc"

	@ Generated from audio/songs/MUS_B_PALACE/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_B_PALACE.inc"

	@ Generated from audio/songs/MUS_RAYQUAZA_APPEARS/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_RAYQUAZA_APPEARS.inc"

	@ Generated from audio/songs/MUS_B_TOWER/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_B_TOWER.inc"

	@ Generated from audio/songs/MUS_OBTAIN_SYMBOL/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_OBTAIN_SYMBOL.inc"

	@ Generated from audio/songs/MUS_B_DOME/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_B_DOME.inc"

	@ Generated from audio/songs/MUS_B_PIKE/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_B_PIKE.inc"

	@ Generated from audio/songs/MUS_B_FACTORY/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_B_FACTORY.inc"

	@ Generated from audio/songs/MUS_VS_RAYQUAZA/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_VS_RAYQUAZA.inc"

	@ Generated from audio/songs/MUS_VS_FRONTIER_BRAIN/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_VS_FRONTIER_BRAIN.inc"

	@ Generated from audio/songs/MUS_VS_MEW/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_VS_MEW.inc"

	@ Generated from audio/songs/MUS_B_DOME_LOBBY/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_B_DOME_LOBBY.inc"

	@ Generated from audio/songs/MUS_VS_WILD/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_VS_WILD.inc"

	@ Generated from audio/songs/MUS_VS_AQUA_MAGMA/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_VS_AQUA_MAGMA.inc"

	@ Generated from audio/songs/MUS_VS_TRAINER/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_VS_TRAINER.inc"

	@ Generated from audio/songs/MUS_VS_GYM_LEADER/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_VS_GYM_LEADER.inc"

	.globl SongTrack_MUS_VS_CHAMPION_01
SongTrack_MUS_VS_CHAMPION_01: @ 0x088CEAE4
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_tempo 0x6A
	m4a_voice 0x38
	m4a_lfos 0x10
	m4a_vol 0x50
	m4a_pan 0x70
	m4a_note_key_vel 0xD5, 0x4B, 0x60 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4A @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x68
	m4a_note_key 0xD5, 0x49 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x48 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x60
	m4a_note_key 0xD5, 0x52 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x51 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x58
	m4a_note_key 0xD5, 0x50 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4F @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x54
	m4a_note_key 0xD5, 0x48 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x47 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x4C
	m4a_note_key 0xD5, 0x46 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x45 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x47
	m4a_note_key 0xD5, 0x4E @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4D @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x44
	m4a_note_key 0xD5, 0x4C @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x4B @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x40
	m4a_note_key 0xD5, 0x45 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x44 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x3C
	m4a_note_key 0xD5, 0x43 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x42 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x32
	m4a_note_key 0xD5, 0x4A @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x49 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x2E
	m4a_note_key 0xD5, 0x48 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x47 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x26
	m4a_note_key 0xD5, 0x42 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x41 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x20
	m4a_note_key 0xD5, 0x40 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x3F @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_pan 0x19
	m4a_note_key 0xD5, 0x46 @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x45 @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x46 @ N06 (running status)
	m4a_wait 0x83 @ W03
	m4a_pan 0x11
	m4a_wait 0x83 @ W03
	m4a_note_key 0xD5, 0x47 @ N06
	m4a_wait 0x86 @ W06
	m4a_pan 0x4A
	m4a_note_key 0xDB, 0x43 @ N12
	m4a_wait 0x9C @ W36
	m4a_running_note_key 0x44 @ N12 (running status)
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x46 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x40 @ N12
	m4a_wait 0x9C @ W36
	m4a_running_note_key 0x41 @ N12 (running status)
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x43 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xDB, 0x43, 0x60 @ N12
	m4a_wait 0x9C @ W36
	m4a_running_note_key 0x44 @ N12 (running status)
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x46 @ N24
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_note 0xDB @ N12
	m4a_wait 0x9C @ W36
	m4a_running_note_key 0x48 @ N12 (running status)
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x49 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xDB, 0x48, 0x60 @ N12
	m4a_wait 0x9C @ W36
	m4a_running_note_key 0x49 @ N12 (running status)
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x4B @ N24
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_patt 0x088CEB72
	m4a_patt 0x088CEB83
	m4a_note_key_vel 0xDB, 0x4B, 0x60 @ N12
	m4a_wait 0x9C @ W36
	m4a_running_note_key 0x4D @ N12 (running status)
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x4F @ N24
	m4a_wait 0x98 @ W24
	m4a_voice 0x3C
	m4a_pan 0x4A
	m4a_mod 0x00
	m4a_note_key_vel 0xFB, 0x40, 0x60 @ N84
	m4a_wait 0xAC @ W84
	m4a_note_key 0xDB, 0x3C @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xE7, 0x34, 0x60 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x37 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x3C @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x40 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x44 @ N12
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_note_key_vel 0xFB, 0x46, 0x60 @ N84
	m4a_wait 0xAC @ W84
	m4a_note_key 0xDB, 0x45 @ N12
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_note_key_vel 0xDB, 0x46, 0x60 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x45 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x46 @ N24
	m4a_wait 0x8F @ W15
	m4a_vol 0x4A
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x3D @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_running_cmd_u8 0x28 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_voice 0x38
	m4a_vol 0x50
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_note 0xD5 @ N06
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x44 @ N24
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_voice 0x3C
	m4a_note_key 0xFB, 0x40 @ N84
	m4a_wait 0xAC @ W84
	m4a_note_key 0xDB, 0x3C @ N12
	m4a_wait 0x8C @ W12
	m4a_patt 0x088CEBAD
	m4a_patt 0x088CEBBD
	m4a_patt 0x088CEBC5
	m4a_voice 0x01
	m4a_note_key_vel 0xEB, 0x40, 0x60 @ N36
	m4a_wait 0x9C @ W36
	m4a_running_note_key 0x41 @ N36 (running status)
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x46 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x44 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x46 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x44 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x43 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x41 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xEF, 0x41 @ N48
	m4a_wait 0xA0 @ W48
	m4a_running_note_key 0x3F @ N48 (running status)
	m4a_wait 0xA0 @ W48
	m4a_running_note_key 0x3D @ N48 (running status)
	m4a_wait 0xA0 @ W48
	m4a_running_note_key 0x3C @ N48 (running status)
	m4a_wait 0xA0 @ W48
	m4a_voice 0x30
	m4a_pan 0x54
	m4a_note_key_vel 0xEF, 0x4F, 0x58 @ N48
	m4a_wait 0xA0 @ W48
	m4a_running_note_key 0x4D @ N48 (running status)
	m4a_wait 0xA0 @ W48
	m4a_running_note_key 0x4B @ N48 (running status)
	m4a_wait 0xA0 @ W48
	m4a_running_note_key 0x49 @ N48 (running status)
	m4a_wait 0xA0 @ W48
	m4a_tie_key_vel 0x48, 0x60 @ TIE
	m4a_wait 0xAC @ W84
	m4a_wait 0x83 @ W03
	m4a_vol 0x4A
	m4a_wait 0x89 @ W09
	m4a_running_cmd_u8 0x47 @ VOL (running status)
	m4a_wait 0x89 @ W09
	m4a_running_cmd_u8 0x44 @ VOL (running status)
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x41 @ VOL (running status)
	m4a_wait 0x89 @ W09
	m4a_running_cmd_u8 0x3A @ VOL (running status)
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x35 @ VOL (running status)
	m4a_wait 0x8F @ W15
	m4a_running_cmd_u8 0x30 @ VOL (running status)
	m4a_wait 0x9C @ W36
	m4a_wait 0x83 @ W03
	m4a_wait 0x9B @ W32
	m4a_wait 0x81 @ W01
	m4a_running_cmd_u8 0x35 @ VOL (running status)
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
	m4a_voice 0x3C
	m4a_pan 0x4B
	m4a_note_key 0xDB, 0x43 @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xEB, 0x44 @ N36
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x46 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xDB, 0x40, 0x60 @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xEB, 0x41 @ N36
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x44 @ N24
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_note_key_vel 0xDB, 0x43, 0x60 @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xEB, 0x44 @ N36
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x46 @ N24
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_note_key_vel 0xDB, 0x48, 0x60 @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xEB, 0x49 @ N36
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x4B @ N24
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_patt 0x088CEC72
	m4a_patt 0x088CEC63
	m4a_patt 0x088CEC72
	m4a_patt 0x088CEC81
	m4a_voice 0x38
	m4a_note_key_vel 0xE7, 0x44, 0x60 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4B @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4C @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x4B @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x49 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4B @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x47 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x45 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x47 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x45 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x44 @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x4B @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4C @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x4B @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x49 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4C @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x49 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x50 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x51 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4E @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x47 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4E @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4F @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x4E @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4C @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4E @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4A @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x48 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4A @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x48 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x47 @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x4E @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4F @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x4E @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4C @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4C @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x53 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x54 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x59 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_voice 0x3C
	m4a_pan 0x54
	m4a_note_key 0xE7, 0x58 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4C @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x40 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x56 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4A @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3E @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4F @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x43 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x37 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x54 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x48 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3C @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x51 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x45 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x39 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x53 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x47 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3B @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x54 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x48 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3C @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x56 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4A @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3E @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_voice 0x30
	m4a_pan 0x4B
	m4a_tie_key 0x57 @ TIE
	m4a_wait 0xB0 @ W96
	m4a_mod 0x05
	m4a_wait 0xB0 @ W96
	m4a_eot
	m4a_mod 0x00
	m4a_tie_key_vel 0x41, 0x60 @ TIE
	m4a_wait 0xB0 @ W96
	m4a_pend
	m4a_mod 0x05
	m4a_wait 0xB0 @ W96
	m4a_eot
	m4a_mod 0x00
	m4a_tie_key 0x3E @ TIE
	m4a_wait 0xB0 @ W96
	m4a_mod 0x05
	m4a_wait 0xB0 @ W96
	m4a_eot
	m4a_patt 0x088CED48
	m4a_mod 0x05
	m4a_wait 0xB0 @ W96
	m4a_eot_key 0x41
	m4a_goto 0x088CEBA0
	m4a_mod 0x00
	m4a_fine
	.globl SongTrack_MUS_VS_CHAMPION_02
SongTrack_MUS_VS_CHAMPION_02: @ 0x088CED6E
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x30
	m4a_lfos 0x10
	m4a_vol 0x50
	m4a_pan 0x40
	m4a_note_key_vel 0xD5, 0x5B, 0x4C @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x5C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x5E @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x5B @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x5C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x5E @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x5B @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x5C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x5E @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x5B @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x5C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x5E @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x5B @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x5C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x5E @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x5B @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x5C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x5E @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x5B @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x5C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x5E @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xD5, 0x5B @ N06
	m4a_wait 0x86 @ W06
	m4a_running_note_key 0x5C @ N06 (running status)
	m4a_wait 0x86 @ W06
	m4a_note_key 0xDB, 0x5E @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xDB, 0x48, 0x64 @ N12
	m4a_wait 0x9C @ W36
	m4a_running_note_key 0x49 @ N12 (running status)
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x4B @ N24
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_note_key 0xDB, 0x43 @ N12
	m4a_wait 0x9C @ W36
	m4a_running_note_key 0x44 @ N12 (running status)
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x46 @ N24
	m4a_wait 0x98 @ W24
	m4a_patt 0x088CEDB9
	m4a_note_key_vel 0xDB, 0x4B, 0x64 @ N12
	m4a_wait 0x9C @ W36
	m4a_running_note_key 0x4D @ N12 (running status)
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x4E @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xDB, 0x54, 0x64 @ N12
	m4a_wait 0x9C @ W36
	m4a_running_note_key 0x55 @ N12 (running status)
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x57 @ N24
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_note_key 0xDB, 0x4F @ N12
	m4a_wait 0x9C @ W36
	m4a_running_note_key 0x50 @ N12 (running status)
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x52 @ N24
	m4a_wait 0x98 @ W24
	m4a_patt 0x088CEDD9
	m4a_note_key_vel 0xDB, 0x57, 0x64 @ N12
	m4a_wait 0x9C @ W36
	m4a_running_note_key 0x59 @ N12 (running status)
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x5B @ N24
	m4a_wait 0x98 @ W24
	m4a_voice 0x30
	m4a_pan 0x40
	m4a_mod 0x00
	m4a_note_key_vel 0xFB, 0x48, 0x64 @ N84
	m4a_wait 0xAC @ W84
	m4a_note_key 0xDB, 0x43 @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xDB, 0x48, 0x64 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x43 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3C @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x43 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x3C @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x48 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_note_key_vel 0xFB, 0x4E, 0x64 @ N84
	m4a_wait 0xAC @ W84
	m4a_note_key 0xDB, 0x4D @ N12
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_note_key_vel 0xDB, 0x4E, 0x64 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xF7, 0x4E @ N72
	m4a_wait 0xA8 @ W72
	m4a_pend
	m4a_note_key 0xFB, 0x48 @ N84
	m4a_wait 0xAC @ W84
	m4a_note_key 0xDB, 0x43 @ N12
	m4a_wait 0x8C @ W12
	m4a_patt 0x088CEE06
	m4a_patt 0x088CEE19
	m4a_patt 0x088CEE21
	m4a_voice 0x49
	m4a_note_key_vel 0xEB, 0x43, 0x70 @ N36
	m4a_wait 0x92 @ W18
	m4a_mod 0x06
	m4a_wait 0x92 @ W18
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xEB, 0x44 @ N36
	m4a_wait 0x8F @ W15
	m4a_mod 0x06
	m4a_wait 0x95 @ W21
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xE7, 0x49 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x48 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x49 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x48 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x46 @ N24
	m4a_wait 0x89 @ W09
	m4a_mod 0x07
	m4a_wait 0x8F @ W15
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xDB, 0x44 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x43 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x41 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_tie_key 0x44 @ TIE
	m4a_wait 0x9E @ W42
	m4a_mod 0x05
	m4a_wait 0x9C @ W36
	m4a_running_cmd_u8 0x06 @ MOD (running status)
	m4a_wait 0x92 @ W18
	m4a_wait 0x8F @ W15
	m4a_vol 0x4B
	m4a_wait 0x83 @ W03
	m4a_mod 0x07
	m4a_wait 0x89 @ W09
	m4a_vol 0x45
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x3F @ VOL (running status)
	m4a_wait 0x89 @ W09
	m4a_mod 0x08
	m4a_wait 0x83 @ W03
	m4a_vol 0x38
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x2F @ VOL (running status)
	m4a_wait 0x89 @ W09
	m4a_running_cmd_u8 0x23 @ VOL (running status)
	m4a_wait 0x89 @ W09
	m4a_running_cmd_u8 0x16 @ VOL (running status)
	m4a_wait 0x89 @ W09
	m4a_running_cmd_u8 0x09 @ VOL (running status)
	m4a_wait 0x83 @ W03
	m4a_eot
	m4a_wait 0x83 @ W03
	m4a_voice 0x38
	m4a_vol 0x50
	m4a_mod 0x00
	m4a_note_key_vel 0xEB, 0x46, 0x64 @ N36
	m4a_wait 0x92 @ W18
	m4a_mod 0x06
	m4a_wait 0x92 @ W18
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xDB, 0x44 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x43 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x41 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x41 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_mod 0x00
	m4a_note_key 0xEB, 0x43 @ N36
	m4a_wait 0x92 @ W18
	m4a_mod 0x06
	m4a_wait 0x92 @ W18
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xDB, 0x41 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3C @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3A @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_tie_key 0x41 @ TIE
	m4a_wait 0xA0 @ W48
	m4a_wait 0x83 @ W03
	m4a_mod 0x06
	m4a_wait 0x9F @ W44
	m4a_wait 0x81 @ W01
	m4a_wait 0xA0 @ W48
	m4a_eot
	m4a_mod 0x00
	m4a_note_key 0xE7, 0x43 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x41 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_vol 0x30
	m4a_tie_key 0x4C @ TIE
	m4a_wait 0x9B @ W32
	m4a_wait 0x81 @ W01
	m4a_vol 0x35
	m4a_wait 0x89 @ W09
	m4a_mod 0x05
	m4a_wait 0x86 @ W06
	m4a_vol 0x3A
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x3F @ VOL (running status)
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x44 @ VOL (running status)
	m4a_wait 0x86 @ W06
	m4a_mod 0x06
	m4a_wait 0x83 @ W03
	m4a_vol 0x47
	m4a_wait 0x89 @ W09
	m4a_running_cmd_u8 0x4D @ VOL (running status)
	m4a_wait 0x86 @ W06
	m4a_wait 0x86 @ W06
	m4a_running_cmd_u8 0x50 @ VOL (running status)
	m4a_wait 0x8C @ W12
	m4a_mod 0x07
	m4a_wait 0x9A @ W30
	m4a_running_cmd_u8 0x08 @ MOD (running status)
	m4a_wait 0xA0 @ W48
	m4a_eot
	m4a_voice 0x3C
	m4a_mod 0x00
	m4a_note_key 0xDB, 0x48 @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xEB, 0x49 @ N36
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x4B @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xDB, 0x43, 0x64 @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xEB, 0x44 @ N36
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x49 @ N24
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_note_key_vel 0xDB, 0x48, 0x64 @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xEB, 0x49 @ N36
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x4B @ N24
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_note_key_vel 0xDB, 0x4B, 0x64 @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xEB, 0x4D @ N36
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x4E @ N24
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_patt 0x088CEF0F
	m4a_patt 0x088CEF00
	m4a_patt 0x088CEF0F
	m4a_patt 0x088CEF1E
	m4a_voice 0x30
	m4a_note_key_vel 0xE7, 0x49, 0x64 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x50 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x51 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x50 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4E @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x50 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4C @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x4A @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4C @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4A @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x49 @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x50 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x51 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x50 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4E @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x51 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4E @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x55 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x56 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x53 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4C @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x53 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x54 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x53 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x51 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x53 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x4F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x4D @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4F @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4D @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x4C @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x53 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x54 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x53 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x51 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x54 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x51 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x58 @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x59 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x5E @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x5D @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x51 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x45 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x5B @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4F @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x43 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x54 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x48 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3C @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x59 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4D @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x41 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x56 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4A @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x3E @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x58 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4C @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x40 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x59 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4D @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x41 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x5B @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x4F @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x43 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_tie_key 0x5C @ TIE
	m4a_wait 0xB0 @ W96
	m4a_mod 0x05
	m4a_wait 0xB0 @ W96
	m4a_eot
	m4a_mod 0x00
	m4a_tie_key_vel 0x46, 0x64 @ TIE
	m4a_wait 0xB0 @ W96
	m4a_pend
	m4a_mod 0x05
	m4a_wait 0xB0 @ W96
	m4a_eot
	m4a_mod 0x00
	m4a_tie_key 0x43 @ TIE
	m4a_wait 0xB0 @ W96
	m4a_mod 0x05
	m4a_wait 0xB0 @ W96
	m4a_eot
	m4a_patt 0x088CEFDC
	m4a_mod 0x05
	m4a_wait 0xB0 @ W96
	m4a_eot_key 0x46
	m4a_goto 0x088CEDF9
	m4a_mod 0x00
	m4a_fine
	.globl SongTrack_MUS_VS_CHAMPION_03
SongTrack_MUS_VS_CHAMPION_03: @ 0x088CF002
	@ M4A track start proven by song header pointer

	m4a_keysh 0x00
	m4a_voice 0x21
	m4a_vol 0x50
	m4a_note_key_vel 0xDB, 0x30, 0x6C @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2B @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2A @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2E @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x29 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2C @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x28 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2B @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x27 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2A @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x26 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x29 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x25 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x27 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x25 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xDB, 0x24, 0x6C @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2A @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2E @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2A @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x29 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x27 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x23 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2A @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_note_key_vel 0xDB, 0x29, 0x6C @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x27 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x27 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x29 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x27 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x29 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x23 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_patt 0x088CF02A
	m4a_patt 0x088CF03D
	m4a_patt 0x088CF02A
	m4a_patt 0x088CF03D
	m4a_patt 0x088CF02A
	m4a_note_key_vel 0xDB, 0x29, 0x6C @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x27 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2E @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2A @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x29 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x27 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xDB, 0x24, 0x6C @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2B @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2B @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2B @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2B @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2B @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2B @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x30 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2B @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x28 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xDB, 0x25, 0x6C @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2C @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x25 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2C @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x25 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2C @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x25 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2C @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_note_key_vel 0xDB, 0x25, 0x6C @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2C @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x25 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2C @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x25 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2C @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x29 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_patt 0x088CF07B
	m4a_note_key_vel 0xDB, 0x24, 0x6C @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2B @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x30 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2B @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x28 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2B @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x28 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2B @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_patt 0x088CF09E
	m4a_patt 0x088CF09E
	m4a_patt 0x088CF07B
	m4a_patt 0x088CF07B
	m4a_patt 0x088CF09E
	m4a_patt 0x088CF09E
	m4a_note_key_vel 0xDB, 0x27, 0x6C @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2E @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x27 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2E @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x27 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2E @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x27 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2E @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_patt 0x088CF0F9
	m4a_note_key_vel 0xDB, 0x24, 0x6C @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2B @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x30 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2B @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x30 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2B @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_running_note_key 0x30 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x35 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x37 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x35 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x37 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x35 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x30 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2B @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_patt 0x088CF111
	m4a_note_key_vel 0xDB, 0x30, 0x6C @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x37 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x36 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2E @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x35 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x34 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_note_key_vel 0xDB, 0x24, 0x6C @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xEB, 0x25 @ N36
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x27 @ N24
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_note_key_vel 0xDB, 0x1F, 0x6C @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xEB, 0x20 @ N36
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x25 @ N24
	m4a_wait 0x98 @ W24
	m4a_pend
	m4a_patt 0x088CF14B
	m4a_patt 0x088CF15A
	m4a_patt 0x088CF14B
	m4a_patt 0x088CF15A
	m4a_patt 0x088CF14B
	m4a_note_key_vel 0xDB, 0x1F, 0x6C @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x25 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x2C @ N12
	m4a_wait 0x8C @ W12
	m4a_note_key 0xE7, 0x26 @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key_vel 0xDB, 0x25, 0x6C @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2C @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x25 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x25 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x31 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x25 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_note_key_vel 0xDB, 0x25, 0x6C @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2C @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x25 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x25 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x31 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x25 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x32 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_patt 0x088CF193
	m4a_patt 0x088CF1A6
	m4a_note_key_vel 0xDB, 0x28, 0x6C @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x28 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x30 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x28 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x34 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x28 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x30 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_note_key_vel 0xDB, 0x28, 0x6C @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x28 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x30 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x28 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x34 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x28 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x35 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_pend
	m4a_patt 0x088CF1C3
	m4a_patt 0x088CF1D6
	m4a_note_key_vel 0xE7, 0x2D, 0x6C @ N24
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x28 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x21 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x2B @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x26 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x1F @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x24 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x28 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x2B @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x29 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x24 @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_running_note_key 0x1D @ N24 (running status)
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x1F @ N12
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
	m4a_running_note_key 0x21 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x28 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x21 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x28 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x21 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x28 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x22 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x29 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x22 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x29 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x22 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x29 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2B @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2B @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x24 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x2B @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_patt 0x088CF07B
	m4a_patt 0x088CF07B
	m4a_patt 0x088CF09E
	m4a_patt 0x088CF09E
	m4a_patt 0x088CF07B
	m4a_patt 0x088CF07B
	m4a_patt 0x088CF09E
	m4a_patt 0x088CF0B1
	m4a_goto 0x088CF07B
	m4a_fine
	.globl SongTrack_MUS_VS_CHAMPION_04
SongTrack_MUS_VS_CHAMPION_04: @ 0x088CF26C
	@ M4A track start proven by song header pointer
	m4a_keysh 0x00
	m4a_voice 0x50
	m4a_lfos 0x10
	m4a_xcmd_u8 0x08, 0x0A @ XIECV
	m4a_running_xcmd_u8 0x09, 0x08 @ XIECL (running status)
	m4a_vol 0x50
	m4a_pan 0x10
	m4a_note_key_vel 0xD5, 0x54, 0x3C @ N06
	m4a_wait 0x92 @ W18
	m4a_pan 0x72
	m4a_note_key 0xD5, 0x55 @ N06
	m4a_wait 0x86 @ W06
	m4a_pan 0x11
	m4a_note_key 0xD5, 0x54 @ N06
	m4a_wait 0x98 @ W24
	m4a_pan 0x70
	m4a_note 0xD5 @ N06
	m4a_wait 0x98 @ W24
	m4a_pan 0x11
	m4a_note 0xD5 @ N06
	m4a_wait 0x98 @ W24
	m4a_pan 0x70
	m4a_note 0xD5 @ N06
	m4a_wait 0x98 @ W24
	m4a_pan 0x10
	m4a_note 0xD5 @ N06
	m4a_wait 0x98 @ W24
	m4a_pan 0x70
	m4a_note 0xD5 @ N06
	m4a_wait 0x98 @ W24
	m4a_pan 0x10
	m4a_note 0xD5 @ N06
	m4a_wait 0x92 @ W18
	m4a_pan 0x70
	m4a_note_key 0xD5, 0x55 @ N06
	m4a_wait 0x86 @ W06
	m4a_voice 0x53
	m4a_pan 0x40
	m4a_note_key 0xDB, 0x3C @ N12
	m4a_wait 0x9C @ W36
	m4a_running_note_key 0x3D @ N12 (running status)
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x3F @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x37 @ N12
	m4a_wait 0x9C @ W36
	m4a_running_note_key 0x38 @ N12 (running status)
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x3A @ N24
	m4a_wait 0x98 @ W24
	m4a_note_key 0xDB, 0x3C @ N12
	m4a_wait 0x9C @ W36
	m4a_running_note_key 0x3D @ N12 (running status)
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x3F @ N24
	m4a_wait 0x98 @ W24
	m4a_note 0xDB @ N12
	m4a_wait 0x9C @ W36
	m4a_running_note_key 0x41 @ N12 (running status)
	m4a_wait 0x9C @ W36
	m4a_note_key 0xE7, 0x42 @ N24
	m4a_wait 0x98 @ W24
	m4a_voice 0x50
	m4a_pan 0x0F
	m4a_note_key_vel 0xDB, 0x4F, 0x34 @ N12
	m4a_wait 0x8C @ W12
	m4a_pan 0x40
	m4a_note_key_vel 0xDB, 0x3C, 0x3C @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x41 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_pan 0x10
	m4a_note_key_vel 0xDB, 0x50, 0x34 @ N12
	m4a_wait 0x8C @ W12
	m4a_pan 0x40
	m4a_note_key_vel 0xDB, 0x3D, 0x3C @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x42 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_pan 0x10
	m4a_note_key_vel 0xE7, 0x52, 0x34 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note_key 0xDB, 0x4C @ N12
	m4a_wait 0x8C @ W12
	m4a_pan 0x40
	m4a_note_key_vel 0xDB, 0x35, 0x3C @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3C @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_pan 0x10
	m4a_note_key_vel 0xDB, 0x4D, 0x34 @ N12
	m4a_wait 0x8C @ W12
	m4a_pan 0x40
	m4a_note_key_vel 0xDB, 0x36, 0x3C @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_pan 0x10
	m4a_note_key_vel 0xE7, 0x4F, 0x34 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_pan 0x40
	m4a_note_key_vel 0xDB, 0x37, 0x3C @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3F @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_pan 0x10
	m4a_note_key_vel 0xDB, 0x50, 0x34 @ N12
	m4a_wait 0x8C @ W12
	m4a_pan 0x40
	m4a_note_key_vel 0xDB, 0x38, 0x3C @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x40 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_pan 0x10
	m4a_note_key_vel 0xE7, 0x52, 0x34 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_running_cmd_u8 0x00 @ MOD (running status)
	m4a_note 0xDB @ N12
	m4a_wait 0x8C @ W12
	m4a_pan 0x40
	m4a_note_key_vel 0xDB, 0x3A, 0x3C @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x42 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_pan 0x10
	m4a_note_key_vel 0xDB, 0x54, 0x34 @ N12
	m4a_wait 0x8C @ W12
	m4a_pan 0x40
	m4a_note_key_vel 0xDB, 0x3B, 0x3C @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x43 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_pan 0x10
	m4a_note_key_vel 0xE7, 0x53, 0x34 @ N24
	m4a_wait 0x8C @ W12
	m4a_mod 0x06
	m4a_wait 0x8C @ W12
	m4a_mod 0x00
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_voice 0x53
	m4a_pan 0x10
	m4a_note_key_vel 0xDB, 0x36, 0x3C @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3A @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x41 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x42 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_pan 0x40
	m4a_note_key 0xDB, 0x41 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3A @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x36 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3A @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_pan 0x70
	m4a_note_key 0xDB, 0x41 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x42 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x41 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3A @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_wait 0xB0 @ W96
	m4a_wait 0xB0 @ W96
	m4a_running_note_key 0x36 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3A @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x41 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x42 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_pan 0x40
	m4a_note_key 0xDB, 0x41 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3A @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x36 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3A @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_pan 0x11
	m4a_note_key 0xDB, 0x41 @ N12
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x42 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x41 @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3D @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_running_note_key 0x3A @ N12 (running status)
	m4a_wait 0x8C @ W12
	m4a_wait 0xB0 @ W96
