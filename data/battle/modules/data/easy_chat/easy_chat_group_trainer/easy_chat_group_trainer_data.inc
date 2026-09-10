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
	.globl gEasyChatWord_IChooseYou
gEasyChatWord_IChooseYou: @ 0x08574718
	.string "きみにきめた!{EOS}"
	.if (. - gEasyChatWord_IChooseYou) > 0x8
	.error "gEasyChatWord_IChooseYou may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWord_IChooseYou) < 0x8
	.space 0x8 - (. - gEasyChatWord_IChooseYou)
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:10 easy_chat_group_trainer_line_10
	.globl gEasyChatWord_Gotcha
gEasyChatWord_Gotcha: @ 0x08574720
	.string "ゲット{EOS}"
	.if (. - gEasyChatWord_Gotcha) > 0x4
	.error "gEasyChatWord_Gotcha may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWord_Gotcha) < 0x4
	.space 0x4 - (. - gEasyChatWord_Gotcha)
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:16 easy_chat_group_trainer_line_16 (+2 aliases)
	.globl gEasyChatWord_Trade
gEasyChatWord_Trade: @ 0x08574724
	.string "こうかん{EOS}"
	.if (. - gEasyChatWord_Trade) > 0x5
	.error "gEasyChatWord_Trade may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWord_Trade) < 0x5
	.space 0x5 - (. - gEasyChatWord_Trade)
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:22 easy_chat_group_trainer_line_22 (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gEasyChatWord_Sapphire
gEasyChatWord_Sapphire: @ 0x08574729
	.string "サファイア{EOS}"
	.if (. - gEasyChatWord_Sapphire) != 0x6
	.error "gEasyChatWord_Sapphire must retain its original byte length"
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:28 easy_chat_group_trainer_line_28
	.globl gEasyChatWord_Evolve
gEasyChatWord_Evolve: @ 0x0857472F
	.string "しんか{EOS}"
	.if (. - gEasyChatWord_Evolve) > 0x4
	.error "gEasyChatWord_Evolve may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWord_Evolve) < 0x4
	.space 0x4 - (. - gEasyChatWord_Evolve)
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:34 easy_chat_group_trainer_line_34 (+2 aliases)
	.globl gEasyChatWord_Encyclopedia
gEasyChatWord_Encyclopedia: @ 0x08574733
	.string "ずかん{EOS}"
	.if (. - gEasyChatWord_Encyclopedia) > 0x4
	.error "gEasyChatWord_Encyclopedia may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWord_Encyclopedia) < 0x4
	.space 0x4 - (. - gEasyChatWord_Encyclopedia)
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:40 easy_chat_group_trainer_line_40
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gEasyChatWord_Nature
gEasyChatWord_Nature: @ 0x08574737
	.string "せいかく{EOS}"
	.if (. - gEasyChatWord_Nature) != 0x5
	.error "gEasyChatWord_Nature must retain its original byte length"
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:46 easy_chat_group_trainer_line_46
	.globl gEasyChatWord_Center
gEasyChatWord_Center: @ 0x0857473C
	.string "センター{EOS}"
	.if (. - gEasyChatWord_Center) > 0x5
	.error "gEasyChatWord_Center may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWord_Center) < 0x5
	.space 0x5 - (. - gEasyChatWord_Center)
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:52 easy_chat_group_trainer_line_52 (+3 aliases)
	.globl gEasyChatWord_Egg
gEasyChatWord_Egg: @ 0x08574741
	.string "タマゴ{EOS}"
	.if (. - gEasyChatWord_Egg) > 0x4
	.error "gEasyChatWord_Egg may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWord_Egg) < 0x4
	.space 0x4 - (. - gEasyChatWord_Egg)
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:58 easy_chat_group_trainer_line_58 (+1 aliases)
	.globl gEasyChatWord_Link
gEasyChatWord_Link: @ 0x08574745
	.string "つうしん{EOS}"
	.if (. - gEasyChatWord_Link) > 0x5
	.error "gEasyChatWord_Link may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWord_Link) < 0x5
	.space 0x5 - (. - gEasyChatWord_Link)
	.endif
.elseif .L__inc_fragment_select_f3098f780837 == 3
	@ src/battle_debug.c:235 sText_Ability (+1 aliases)
	.globl gEasyChatWord_SpAbility
gEasyChatWord_SpAbility: @ 0x0857474A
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
	.globl gEasyChatWord_Trainer
gEasyChatWord_Trainer: @ 0x0857474F
	.string "トレーナー{EOS}"
	.if (. - gEasyChatWord_Trainer) > 0x6
	.error "gEasyChatWord_Trainer may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWord_Trainer) < 0x6
	.space 0x6 - (. - gEasyChatWord_Trainer)
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:76 easy_chat_group_trainer_line_76
	.globl gEasyChatWord_Version
gEasyChatWord_Version: @ 0x08574755
	.string "バージョン{EOS}"
	.if (. - gEasyChatWord_Version) > 0x6
	.error "gEasyChatWord_Version may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWord_Version) < 0x6
	.space 0x6 - (. - gEasyChatWord_Version)
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:82 easy_chat_group_trainer_line_82 (+2 aliases)
	.globl gEasyChatWord_Pokenav
gEasyChatWord_Pokenav: @ 0x0857475B
	.string "ポケナビ{EOS}"
	.if (. - gEasyChatWord_Pokenav) > 0x5
	.error "gEasyChatWord_Pokenav may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWord_Pokenav) < 0x5
	.space 0x5 - (. - gEasyChatWord_Pokenav)
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:88 easy_chat_group_trainer_line_88 (+7 aliases)
	.globl gEasyChatWord_Pokemon
gEasyChatWord_Pokemon: @ 0x08574760
	.string "ポケモン{EOS}"
	.if (. - gEasyChatWord_Pokemon) > 0x5
	.error "gEasyChatWord_Pokemon may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWord_Pokemon) < 0x5
	.space 0x5 - (. - gEasyChatWord_Pokemon)
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:94 easy_chat_group_trainer_line_94
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gEasyChatWord_Get
gEasyChatWord_Get: @ 0x08574765
	.string "ポケモンゲット{EOS}"
	.if (. - gEasyChatWord_Get) != 0x8
	.error "gEasyChatWord_Get must retain its original byte length"
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:100 easy_chat_group_trainer_line_100 (+4 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gEasyChatWord_Pokedex
gEasyChatWord_Pokedex: @ 0x0857476D
	.string "ポケモンずかん{EOS}"
	.if (. - gEasyChatWord_Pokedex) != 0x8
	.error "gEasyChatWord_Pokedex must retain its original byte length"
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:106 easy_chat_group_trainer_line_106 (+1 aliases)
	.globl gEasyChatWord_Ruby
gEasyChatWord_Ruby: @ 0x08574775
	.string "ルビー{EOS}"
	.if (. - gEasyChatWord_Ruby) > 0x4
	.error "gEasyChatWord_Ruby may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWord_Ruby) < 0x4
	.space 0x4 - (. - gEasyChatWord_Ruby)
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
	.globl gEasyChatWordJP_People_Index50_Copy_Rom_5C8C28
gEasyChatWordJP_People_Index50_Copy_Rom_5C8C28: @ 0x085C8C28
	.string "ちゃん{EOS}"
	.if (. - gEasyChatWordJP_People_Index50_Copy_Rom_5C8C28) > 0x4
	.error "gEasyChatWordJP_People_Index50_Copy_Rom_5C8C28 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_People_Index50_Copy_Rom_5C8C28) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_People_Index50_Copy_Rom_5C8C28)
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:22 easy_chat_group_trainer_line_22 (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gEasyChatWord_Sapphire_Copy_Rom_5C8C2C
gEasyChatWord_Sapphire_Copy_Rom_5C8C2C: @ 0x085C8C2C
	.string "サファイア{EOS}"
	.if (. - gEasyChatWord_Sapphire_Copy_Rom_5C8C2C) != 0x6
	.error "gEasyChatWord_Sapphire_Copy_Rom_5C8C2C must retain its original byte length"
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:106 easy_chat_group_trainer_line_106 (+1 aliases)
	.globl gEasyChatWord_Ruby_Copy_Rom_5C8C32
gEasyChatWord_Ruby_Copy_Rom_5C8C32: @ 0x085C8C32
	.string "ルビー{EOS}"
	.if (. - gEasyChatWord_Ruby_Copy_Rom_5C8C32) > 0x4
	.error "gEasyChatWord_Ruby_Copy_Rom_5C8C32 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWord_Ruby_Copy_Rom_5C8C32) < 0x4
	.space 0x4 - (. - gEasyChatWord_Ruby_Copy_Rom_5C8C32)
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:160 easy_chat_group_trainer_line_160 (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gEasyChatWord_Emerald_Copy_Rom_5C8C36
gEasyChatWord_Emerald_Copy_Rom_5C8C36: @ 0x085C8C36
	.string "エメラルド{EOS}"
	.if (. - gEasyChatWord_Emerald_Copy_Rom_5C8C36) != 0x6
	.error "gEasyChatWord_Emerald_Copy_Rom_5C8C36 must retain its original byte length"
	.endif
.elseif .L__inc_fragment_select_f3098f780837 == 6

	@ src/data/easy_chat/easy_chat_group_trainer.h:52 easy_chat_group_trainer_line_52 (+3 aliases)
	.globl gEasyChatWord_Egg_Copy_Rom_5C8C62
gEasyChatWord_Egg_Copy_Rom_5C8C62: @ 0x085C8C62
	.string "タマゴ{EOS}"
	.if (. - gEasyChatWord_Egg_Copy_Rom_5C8C62) > 0x4
	.error "gEasyChatWord_Egg_Copy_Rom_5C8C62 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWord_Egg_Copy_Rom_5C8C62) < 0x4
	.space 0x4 - (. - gEasyChatWord_Egg_Copy_Rom_5C8C62)
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:88 easy_chat_group_trainer_line_88 (+7 aliases)
	.globl gEasyChatWord_Pokemon_Copy_Rom_5C8C66
gEasyChatWord_Pokemon_Copy_Rom_5C8C66: @ 0x085C8C66
	.string "ポケモン{EOS}"
	.if (. - gEasyChatWord_Pokemon_Copy_Rom_5C8C66) > 0x5
	.error "gEasyChatWord_Pokemon_Copy_Rom_5C8C66 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWord_Pokemon_Copy_Rom_5C8C66) < 0x5
	.space 0x5 - (. - gEasyChatWord_Pokemon_Copy_Rom_5C8C66)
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
	.globl gEasyChatWord_Pokemon_Copy_Rom_5CAFA3
gEasyChatWord_Pokemon_Copy_Rom_5CAFA3: @ 0x085CAFA3
	.string "ポケモン{EOS}"
	.if (. - gEasyChatWord_Pokemon_Copy_Rom_5CAFA3) > 0x5
	.error "gEasyChatWord_Pokemon_Copy_Rom_5CAFA3 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWord_Pokemon_Copy_Rom_5CAFA3) < 0x5
	.space 0x5 - (. - gEasyChatWord_Pokemon_Copy_Rom_5CAFA3)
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
	.globl gEasyChatWordJP_Greetings_Index15_Copy_Rom_5CC769
gEasyChatWordJP_Greetings_Index15_Copy_Rom_5CC769: @ 0x085CC769
	.string "こんにちは{EOS}"
	.if (. - gEasyChatWordJP_Greetings_Index15_Copy_Rom_5CC769) > 0x6
	.error "gEasyChatWordJP_Greetings_Index15_Copy_Rom_5CC769 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Greetings_Index15_Copy_Rom_5CC769) < 0x6
	.space 0x6 - (. - gEasyChatWordJP_Greetings_Index15_Copy_Rom_5CC769)
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:88 easy_chat_group_trainer_line_88 (+7 aliases)
	.globl gEasyChatWord_Pokemon_Copy_Rom_5CC76F
gEasyChatWord_Pokemon_Copy_Rom_5CC76F: @ 0x085CC76F
	.string "ポケモン{EOS}"
	.if (. - gEasyChatWord_Pokemon_Copy_Rom_5CC76F) > 0x5
	.error "gEasyChatWord_Pokemon_Copy_Rom_5CC76F may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWord_Pokemon_Copy_Rom_5CC76F) < 0x5
	.space 0x5 - (. - gEasyChatWord_Pokemon_Copy_Rom_5CC76F)
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:16 easy_chat_group_trainer_line_16 (+2 aliases)
	.globl gEasyChatWord_Trade_Copy_Rom_5CC774
gEasyChatWord_Trade_Copy_Rom_5CC774: @ 0x085CC774
	.string "こうかん{EOS}"
	.if (. - gEasyChatWord_Trade_Copy_Rom_5CC774) > 0x5
	.error "gEasyChatWord_Trade_Copy_Rom_5CC774 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWord_Trade_Copy_Rom_5CC774) < 0x5
	.space 0x5 - (. - gEasyChatWord_Trade_Copy_Rom_5CC774)
	.endif
.endif
