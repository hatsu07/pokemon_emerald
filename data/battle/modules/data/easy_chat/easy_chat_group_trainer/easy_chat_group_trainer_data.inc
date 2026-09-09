.if .L__inc_fragment_select_f3098f780837 == 1
	@ src/data/easy_chat/easy_chat_group_trainer.h:34 easy_chat_group_trainer_line_34 (+2 aliases)
	.globl gText_StartMenuPokedex
gText_StartMenuPokedex: @ 0x084E8B58
	.string "ずかん{EOS}"
	.if (. - gText_StartMenuPokedex) > 0x4
	.error "gText_StartMenuPokedex may not grow beyond its original slot"
	.endif
	.if (. - gText_StartMenuPokedex) < 0x4
	.space 0x4 - (. - gText_StartMenuPokedex)
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:88 easy_chat_group_trainer_line_88 (+7 aliases)
	.globl gText_StartMenuPokemon
gText_StartMenuPokemon: @ 0x084E8B5C
	.string "ポケモン{EOS}"
	.if (. - gText_StartMenuPokemon) > 0x5
	.error "gText_StartMenuPokemon may not grow beyond its original slot"
	.endif
	.if (. - gText_StartMenuPokemon) < 0x5
	.space 0x5 - (. - gText_StartMenuPokemon)
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:130 easy_chat_group_trainer_line_130 (+2 aliases)
	.globl gText_StartMenuBag
gText_StartMenuBag: @ 0x084E8B61
	.string "バッグ{EOS}"
	.if (. - gText_StartMenuBag) > 0x4
	.error "gText_StartMenuBag may not grow beyond its original slot"
	.endif
	.if (. - gText_StartMenuBag) < 0x4
	.space 0x4 - (. - gText_StartMenuBag)
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:82 easy_chat_group_trainer_line_82 (+2 aliases)
	.globl gText_StartMenuPokeNav
gText_StartMenuPokeNav: @ 0x084E8B65
	.string "ポケナビ{EOS}"
	.if (. - gText_StartMenuPokeNav) > 0x5
	.error "gText_StartMenuPokeNav may not grow beyond its original slot"
	.endif
	.if (. - gText_StartMenuPokeNav) < 0x5
	.space 0x5 - (. - gText_StartMenuPokeNav)
	.endif
@ Start Menu player-name entry; {PLAYER} encodes as FD 01.
.globl gText_StartMenuPlayerName
gText_StartMenuPlayerName: @ 0x084E8B6A
.string "{PLAYER}{EOS}"
.if (. - gText_StartMenuPlayerName) != 0x3
.error "gText_StartMenuPlayerName must remain exactly 3 bytes"
.endif
.elseif .L__inc_fragment_select_f3098f780837 == 2
	@ src/data/easy_chat/easy_chat_group_trainer.h:4 easy_chat_group_trainer_line_4
	.globl gText_Rom_574718
gText_Rom_574718: @ 0x08574718
	.string "きみにきめた!{EOS}"
	.if (. - gText_Rom_574718) > 0x8
	.error "gText_Rom_574718 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_574718) < 0x8
	.space 0x8 - (. - gText_Rom_574718)
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:10 easy_chat_group_trainer_line_10
	.globl gText_Rom_574720
gText_Rom_574720: @ 0x08574720
	.string "ゲット{EOS}"
	.if (. - gText_Rom_574720) > 0x4
	.error "gText_Rom_574720 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_574720) < 0x4
	.space 0x4 - (. - gText_Rom_574720)
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:16 easy_chat_group_trainer_line_16 (+2 aliases)
	.globl gText_Rom_574724
gText_Rom_574724: @ 0x08574724
	.string "こうかん{EOS}"
	.if (. - gText_Rom_574724) > 0x5
	.error "gText_Rom_574724 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_574724) < 0x5
	.space 0x5 - (. - gText_Rom_574724)
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:22 easy_chat_group_trainer_line_22 (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_Rom_574729
gText_Rom_574729: @ 0x08574729
	.string "サファイア{EOS}"
	.if (. - gText_Rom_574729) != 0x6
	.error "gText_Rom_574729 must retain its original byte length"
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:28 easy_chat_group_trainer_line_28
	.globl gText_Rom_57472F
gText_Rom_57472F: @ 0x0857472F
	.string "しんか{EOS}"
	.if (. - gText_Rom_57472F) > 0x4
	.error "gText_Rom_57472F may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_57472F) < 0x4
	.space 0x4 - (. - gText_Rom_57472F)
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:34 easy_chat_group_trainer_line_34 (+2 aliases)
	.globl gText_Rom_574733
gText_Rom_574733: @ 0x08574733
	.string "ずかん{EOS}"
	.if (. - gText_Rom_574733) > 0x4
	.error "gText_Rom_574733 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_574733) < 0x4
	.space 0x4 - (. - gText_Rom_574733)
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:40 easy_chat_group_trainer_line_40
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_Rom_574737
gText_Rom_574737: @ 0x08574737
	.string "せいかく{EOS}"
	.if (. - gText_Rom_574737) != 0x5
	.error "gText_Rom_574737 must retain its original byte length"
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:46 easy_chat_group_trainer_line_46
	.globl gText_Rom_57473C
gText_Rom_57473C: @ 0x0857473C
	.string "センター{EOS}"
	.if (. - gText_Rom_57473C) > 0x5
	.error "gText_Rom_57473C may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_57473C) < 0x5
	.space 0x5 - (. - gText_Rom_57473C)
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:52 easy_chat_group_trainer_line_52 (+3 aliases)
	.globl gText_Rom_574741
gText_Rom_574741: @ 0x08574741
	.string "タマゴ{EOS}"
	.if (. - gText_Rom_574741) > 0x4
	.error "gText_Rom_574741 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_574741) < 0x4
	.space 0x4 - (. - gText_Rom_574741)
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:58 easy_chat_group_trainer_line_58 (+1 aliases)
	.globl gText_Rom_574745
gText_Rom_574745: @ 0x08574745
	.string "つうしん{EOS}"
	.if (. - gText_Rom_574745) > 0x5
	.error "gText_Rom_574745 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_574745) < 0x5
	.space 0x5 - (. - gText_Rom_574745)
	.endif
.elseif .L__inc_fragment_select_f3098f780837 == 3
	@ src/battle_debug.c:235 sText_Ability (+1 aliases)
	.globl sText_Ability
sText_Ability: @ 0x0857474A
	.string "とくせい{EOS}"
	.if (. - sText_Ability) > 0x5
	.error "sText_Ability may not grow beyond its original slot"
	.endif
	.if (. - sText_Ability) < 0x5
	.space 0x5 - (. - sText_Ability)
	.endif
	@ src/data/easy_chat/easy_chat_group_trainer.h:70 easy_chat_group_trainer_line_70 (+1 aliases)
	.globl gText_Rom_57474F
gText_Rom_57474F: @ 0x0857474F
	.string "トレーナー{EOS}"
	.if (. - gText_Rom_57474F) > 0x6
	.error "gText_Rom_57474F may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_57474F) < 0x6
	.space 0x6 - (. - gText_Rom_57474F)
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:76 easy_chat_group_trainer_line_76
	.globl gText_Rom_574755
gText_Rom_574755: @ 0x08574755
	.string "バージョン{EOS}"
	.if (. - gText_Rom_574755) > 0x6
	.error "gText_Rom_574755 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_574755) < 0x6
	.space 0x6 - (. - gText_Rom_574755)
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:82 easy_chat_group_trainer_line_82 (+2 aliases)
	.globl gText_Rom_57475B
gText_Rom_57475B: @ 0x0857475B
	.string "ポケナビ{EOS}"
	.if (. - gText_Rom_57475B) > 0x5
	.error "gText_Rom_57475B may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_57475B) < 0x5
	.space 0x5 - (. - gText_Rom_57475B)
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:88 easy_chat_group_trainer_line_88 (+7 aliases)
	.globl gText_Rom_574760
gText_Rom_574760: @ 0x08574760
	.string "ポケモン{EOS}"
	.if (. - gText_Rom_574760) > 0x5
	.error "gText_Rom_574760 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_574760) < 0x5
	.space 0x5 - (. - gText_Rom_574760)
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:94 easy_chat_group_trainer_line_94
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_Rom_574765
gText_Rom_574765: @ 0x08574765
	.string "ポケモンゲット{EOS}"
	.if (. - gText_Rom_574765) != 0x8
	.error "gText_Rom_574765 must retain its original byte length"
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:100 easy_chat_group_trainer_line_100 (+4 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_Rom_57476D
gText_Rom_57476D: @ 0x0857476D
	.string "ポケモンずかん{EOS}"
	.if (. - gText_Rom_57476D) != 0x8
	.error "gText_Rom_57476D must retain its original byte length"
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:106 easy_chat_group_trainer_line_106 (+1 aliases)
	.globl gText_Rom_574775
gText_Rom_574775: @ 0x08574775
	.string "ルビー{EOS}"
	.if (. - gText_Rom_574775) > 0x4
	.error "gText_Rom_574775 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_574775) < 0x4
	.space 0x4 - (. - gText_Rom_574775)
	.endif

.elseif .L__inc_fragment_select_f3098f780837 == 4
	@ src/data/easy_chat/easy_chat_group_trainer.h:88 easy_chat_group_trainer_line_88 (+7 aliases)
	.globl gText_EasyChatGroupPokemon
gText_EasyChatGroupPokemon: @ 0x08579E6C
	.string "ポケモン{EOS}"
	.if (. - gText_EasyChatGroupPokemon) > 0x5
	.error "gText_EasyChatGroupPokemon may not grow beyond its original slot"
	.endif
	.if (. - gText_EasyChatGroupPokemon) < 0x5
	.space 0x5 - (. - gText_EasyChatGroupPokemon)
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:70 easy_chat_group_trainer_line_70 (+1 aliases)
	.globl gText_EasyChatGroupTrainer
gText_EasyChatGroupTrainer: @ 0x08579E71
	.string "トレーナー{EOS}"
	.if (. - gText_EasyChatGroupTrainer) > 0x6
	.error "gText_EasyChatGroupTrainer may not grow beyond its original slot"
	.endif
	.if (. - gText_EasyChatGroupTrainer) < 0x6
	.space 0x6 - (. - gText_EasyChatGroupTrainer)
	.endif
.elseif .L__inc_fragment_select_f3098f780837 == 5
	@ src/data/easy_chat/easy_chat_group_people.h:304 easy_chat_group_people_line_304 (+1 aliases)
	.globl gText_Rom_5C8C28
gText_Rom_5C8C28: @ 0x085C8C28
	.string "ちゃん{EOS}"
	.if (. - gText_Rom_5C8C28) > 0x4
	.error "gText_Rom_5C8C28 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_5C8C28) < 0x4
	.space 0x4 - (. - gText_Rom_5C8C28)
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:22 easy_chat_group_trainer_line_22 (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_Rom_5C8C2C
gText_Rom_5C8C2C: @ 0x085C8C2C
	.string "サファイア{EOS}"
	.if (. - gText_Rom_5C8C2C) != 0x6
	.error "gText_Rom_5C8C2C must retain its original byte length"
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:106 easy_chat_group_trainer_line_106 (+1 aliases)
	.globl gText_Rom_5C8C32
gText_Rom_5C8C32: @ 0x085C8C32
	.string "ルビー{EOS}"
	.if (. - gText_Rom_5C8C32) > 0x4
	.error "gText_Rom_5C8C32 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_5C8C32) < 0x4
	.space 0x4 - (. - gText_Rom_5C8C32)
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:160 easy_chat_group_trainer_line_160 (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_Rom_5C8C36
gText_Rom_5C8C36: @ 0x085C8C36
	.string "エメラルド{EOS}"
	.if (. - gText_Rom_5C8C36) != 0x6
	.error "gText_Rom_5C8C36 must retain its original byte length"
	.endif
.elseif .L__inc_fragment_select_f3098f780837 == 6

	@ src/data/easy_chat/easy_chat_group_trainer.h:52 easy_chat_group_trainer_line_52 (+3 aliases)
	.globl gText_Rom_5C8C62
gText_Rom_5C8C62: @ 0x085C8C62
	.string "タマゴ{EOS}"
	.if (. - gText_Rom_5C8C62) > 0x4
	.error "gText_Rom_5C8C62 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_5C8C62) < 0x4
	.space 0x4 - (. - gText_Rom_5C8C62)
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:88 easy_chat_group_trainer_line_88 (+7 aliases)
	.globl gText_Rom_5C8C66
gText_Rom_5C8C66: @ 0x085C8C66
	.string "ポケモン{EOS}"
	.if (. - gText_Rom_5C8C66) > 0x5
	.error "gText_Rom_5C8C66 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_5C8C66) < 0x5
	.space 0x5 - (. - gText_Rom_5C8C66)
	.endif
.elseif .L__inc_fragment_select_f3098f780837 == 7

	@ src/data/easy_chat/easy_chat_group_trainer.h:34 easy_chat_group_trainer_line_34 (+2 aliases)
	.globl sScriptMenuText_MenuOptionPokedex
sScriptMenuText_MenuOptionPokedex: @ 0x085CADAE
	.string "ずかん{EOS}"
	.if (. - sScriptMenuText_MenuOptionPokedex) > 0x4
	.error "sScriptMenuText_MenuOptionPokedex may not grow beyond its original slot"
	.endif
	.if (. - sScriptMenuText_MenuOptionPokedex) < 0x4
	.space 0x4 - (. - sScriptMenuText_MenuOptionPokedex)
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:88 easy_chat_group_trainer_line_88 (+7 aliases)
	.globl sScriptMenuText_MenuOptionPokemon
sScriptMenuText_MenuOptionPokemon: @ 0x085CADB2
	.string "ポケモン{EOS}"
	.if (. - sScriptMenuText_MenuOptionPokemon) > 0x5
	.error "sScriptMenuText_MenuOptionPokemon may not grow beyond its original slot"
	.endif
	.if (. - sScriptMenuText_MenuOptionPokemon) < 0x5
	.space 0x5 - (. - sScriptMenuText_MenuOptionPokemon)
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:130 easy_chat_group_trainer_line_130 (+2 aliases)
	.globl sScriptMenuText_MenuOptionBag
sScriptMenuText_MenuOptionBag: @ 0x085CADB7
	.string "バッグ{EOS}"
	.if (. - sScriptMenuText_MenuOptionBag) > 0x4
	.error "sScriptMenuText_MenuOptionBag may not grow beyond its original slot"
	.endif
	.if (. - sScriptMenuText_MenuOptionBag) < 0x4
	.space 0x4 - (. - sScriptMenuText_MenuOptionBag)
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:82 easy_chat_group_trainer_line_82 (+2 aliases)
	.globl sScriptMenuText_MenuOptionPokenav
sScriptMenuText_MenuOptionPokenav: @ 0x085CADBB
	.string "ポケナビ{EOS}"
	.if (. - sScriptMenuText_MenuOptionPokenav) > 0x5
	.error "sScriptMenuText_MenuOptionPokenav may not grow beyond its original slot"
	.endif
	.if (. - sScriptMenuText_MenuOptionPokenav) < 0x5
	.space 0x5 - (. - sScriptMenuText_MenuOptionPokenav)
	.endif
	@ analyzed canonical ROM range 0x085CADC0-0x085CADC5
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0x00, 0x00, 0x00, 0x00, 0x00, 0xFF
.elseif .L__inc_fragment_select_f3098f780837 == 8
	@ ANALYSIS: RAW_RANGE offset=0x5CAF9C, size=0x7
	.byte 0x9C, 0x77, 0x70, 0xA0, 0x95, 0x19, 0x00

	@ src/data/easy_chat/easy_chat_group_trainer.h:88 easy_chat_group_trainer_line_88 (+7 aliases)
	.globl gText_Rom_5CAFA3
gText_Rom_5CAFA3: @ 0x085CAFA3
	.string "ポケモン{EOS}"
	.if (. - gText_Rom_5CAFA3) > 0x5
	.error "gText_Rom_5CAFA3 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_5CAFA3) < 0x5
	.space 0x5 - (. - gText_Rom_5CAFA3)
	.endif
@ Proven resegmentation of Battle Pyramid menu texts 0x085CAFA8-0x085CAFBF
.globl sScriptMenuText_PyramidTrainers
sScriptMenuText_PyramidTrainers: @ 0x085CAFA8
.byte 0x9C, 0x77, 0x70, 0xA0, 0x95, 0x19, 0x00, 0x64, 0x7A, 0xAE, 0x65, 0xAE, 0xFF
.if (. - sScriptMenuText_PyramidTrainers) != 0xD
.error "sScriptMenuText_PyramidTrainers must retain its proven 0xD-byte text span"
.endif

.globl sScriptMenuText_PyramidMaze
sScriptMenuText_PyramidMaze: @ 0x085CAFB5
.string "ピラミッドの　めいろ{EOS}"
.if (. - sScriptMenuText_PyramidMaze) != 0xB
.error "sScriptMenuText_PyramidMaze must retain its proven 0xB-byte text span"
.endif

.elseif .L__inc_fragment_select_f3098f780837 == 9

	@ src/data/easy_chat/easy_chat_group_greetings.h:94 easy_chat_group_greetings_line_94 (+1 aliases)
	.globl gText_Rom_5CC769
gText_Rom_5CC769: @ 0x085CC769
	.string "こんにちは{EOS}"
	.if (. - gText_Rom_5CC769) > 0x6
	.error "gText_Rom_5CC769 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_5CC769) < 0x6
	.space 0x6 - (. - gText_Rom_5CC769)
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:88 easy_chat_group_trainer_line_88 (+7 aliases)
	.globl gText_Rom_5CC76F
gText_Rom_5CC76F: @ 0x085CC76F
	.string "ポケモン{EOS}"
	.if (. - gText_Rom_5CC76F) > 0x5
	.error "gText_Rom_5CC76F may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_5CC76F) < 0x5
	.space 0x5 - (. - gText_Rom_5CC76F)
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:16 easy_chat_group_trainer_line_16 (+2 aliases)
	.globl gText_Rom_5CC774
gText_Rom_5CC774: @ 0x085CC774
	.string "こうかん{EOS}"
	.if (. - gText_Rom_5CC774) > 0x5
	.error "gText_Rom_5CC774 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_5CC774) < 0x5
	.space 0x5 - (. - gText_Rom_5CC774)
	.endif
.endif
