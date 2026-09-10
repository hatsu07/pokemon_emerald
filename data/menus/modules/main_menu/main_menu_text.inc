.if .L__inc_fragment_select_83da6c8dfbd5 == 1

	@ src/data/easy_chat/easy_chat_group_trainer.h:100 easy_chat_group_trainer_line_100 (+4 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gEasyChatWord_Pokedex_Copy_Rom_4E8CC0
gEasyChatWord_Pokedex_Copy_Rom_4E8CC0: @ 0x084E8CC0
	.string "ポケモンずかん{EOS}"
	.if (. - gEasyChatWord_Pokedex_Copy_Rom_4E8CC0) != 0x8
	.error "gEasyChatWord_Pokedex_Copy_Rom_4E8CC0 must retain its original byte length"
	.endif

	@ src/main_menu.c:275 gText_ContinueMenuTime (+3 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.

	.globl gText_ContinueMenuTime_Copy_Rom_4E8CC8
gText_ContinueMenuTime_Copy_Rom_4E8CC8: @ 0x084E8CC8
	.string "プレイじかん{EOS}"
	.if (. - gText_ContinueMenuTime_Copy_Rom_4E8CC8) != 0x7
	.error "gText_ContinueMenuTime_Copy_Rom_4E8CC8 must retain its original byte length"
	.endif
	@ Preserved byte immediately before General flower animation graphics.
	.byte 0x00

	.globl gTilesetAnims_General_Flower_Frame1
gTilesetAnims_General_Flower_Frame1: @ 0x084E8CD0
	.incbin "build/graphics/tilesets/primary/general/anim/flower/1.4bpp"

	.globl gTilesetAnims_General_Flower_Frame0
gTilesetAnims_General_Flower_Frame0: @ 0x084E8D50
	.incbin "build/graphics/tilesets/primary/general/anim/flower/0.4bpp"

	.globl gTilesetAnims_General_Flower_Frame2
gTilesetAnims_General_Flower_Frame2: @ 0x084E8DD0
	.incbin "build/graphics/tilesets/primary/general/anim/flower/2.4bpp"

	.globl tileset_anims_space_0
tileset_anims_space_0: @ 0x084E8E50
	.space 0x20
.elseif .L__inc_fragment_select_83da6c8dfbd5 == 2
	@ src/data/easy_chat/easy_chat_group_trainer.h:100 easy_chat_group_trainer_line_100 (+4 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gEasyChatWord_Pokedex_Copy_Rom_5C8DE4
gEasyChatWord_Pokedex_Copy_Rom_5C8DE4: @ 0x085C8DE4
	.string "ポケモンずかん{EOS}"
	.if (. - gEasyChatWord_Pokedex_Copy_Rom_5C8DE4) != 0x8
	.error "gEasyChatWord_Pokedex_Copy_Rom_5C8DE4 must retain its original byte length"
	.endif

	@ src/main_menu.c:275 gText_ContinueMenuTime (+3 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_ContinueMenuTime_Copy_Rom_5C8DEC
gText_ContinueMenuTime_Copy_Rom_5C8DEC: @ 0x085C8DEC
	.string "プレイじかん{EOS}"
	.if (. - gText_ContinueMenuTime_Copy_Rom_5C8DEC) != 0x7
	.error "gText_ContinueMenuTime_Copy_Rom_5C8DEC must retain its original byte length"
	.endif

	@ src/main_menu.c:277 gText_ContinueMenuBadges (+2 aliases)
	.globl gText_ContinueMenuBadges_Copy_Rom_5C8DF3
gText_ContinueMenuBadges_Copy_Rom_5C8DF3: @ 0x085C8DF3
	.string "もっているバッジ{EOS}"
	.if (. - gText_ContinueMenuBadges_Copy_Rom_5C8DF3) > 0x9
	.error "gText_ContinueMenuBadges_Copy_Rom_5C8DF3 may not grow beyond its original slot"
	.endif
	.if (. - gText_ContinueMenuBadges_Copy_Rom_5C8DF3) < 0x9
	.space 0x9 - (. - gText_ContinueMenuBadges_Copy_Rom_5C8DF3)
	.endif
.elseif .L__inc_fragment_select_83da6c8dfbd5 == 3
	@ src/main_menu.c:481 main_menu_line_481
	.globl gText_DefaultNameStu
gText_DefaultNameStu: @ 0x085C8E9A
	.string "イツオ{EOS}"
	.if (. - gText_DefaultNameStu) > 0x4
	.error "gText_DefaultNameStu may not grow beyond its original slot"
	.endif
	.if (. - gText_DefaultNameStu) < 0x4
	.space 0x4 - (. - gText_DefaultNameStu)
	.endif
	.space 0x2, 0xFF

	@ src/main_menu.c:482 main_menu_line_482
	.globl gText_DefaultNameMilton
gText_DefaultNameMilton: @ 0x085C8EA0
	.string "ギョク{EOS}"
	.if (. - gText_DefaultNameMilton) > 0x4
	.error "gText_DefaultNameMilton may not grow beyond its original slot"
	.endif
	.if (. - gText_DefaultNameMilton) < 0x4
	.space 0x4 - (. - gText_DefaultNameMilton)
	.endif
	@ analyzed canonical ROM range 0x085C8EA4-0x085C8EAB
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0xFF, 0xFF
	@ Localized default player-name text entry
	.globl gText_DefaultNameTom
gText_DefaultNameTom: @ 0x085C8EA6
	.byte 0x59, 0x52, 0xFF
	.byte 0xFF, 0xFF, 0xFF
	.globl gText_DefaultNameKenny
gText_DefaultNameKenny: @ 0x085C8EAC
	.string "シュウサク{EOS}"
	.if (. - gText_DefaultNameKenny) > 0x6
	.error "gText_DefaultNameKenny may not grow beyond its original slot"
	.endif
	.if (. - gText_DefaultNameKenny) < 0x6
	.space 0x6 - (. - gText_DefaultNameKenny)
	.endif

	@ src/main_menu.c:485 main_menu_line_485
	.globl gText_DefaultNameReid
gText_DefaultNameReid: @ 0x085C8EB2
	.string "セイゴ{EOS}"
	.if (. - gText_DefaultNameReid) > 0x4
	.error "gText_DefaultNameReid may not grow beyond its original slot"
	.endif
	.if (. - gText_DefaultNameReid) < 0x4
	.space 0x4 - (. - gText_DefaultNameReid)
	.endif
	.space 0x2, 0xFF

	@ src/main_menu.c:486 main_menu_line_486
	.globl gText_DefaultNameJude
gText_DefaultNameJude: @ 0x085C8EB8
	.string "ダイサク{EOS}"
	.if (. - gText_DefaultNameJude) > 0x5
	.error "gText_DefaultNameJude may not grow beyond its original slot"
	.endif
	.if (. - gText_DefaultNameJude) < 0x5
	.space 0x5 - (. - gText_DefaultNameJude)
	.endif
	.space 0x1, 0xFF

	@ src/main_menu.c:487 main_menu_line_487
	.globl gText_DefaultNameJaxson
gText_DefaultNameJaxson: @ 0x085C8EBE
	.string "タカヒト{EOS}"
	.if (. - gText_DefaultNameJaxson) > 0x5
	.error "gText_DefaultNameJaxson may not grow beyond its original slot"
	.endif
	.if (. - gText_DefaultNameJaxson) < 0x5
	.space 0x5 - (. - gText_DefaultNameJaxson)
	.endif
	.space 0x1, 0xFF

	@ src/main_menu.c:488 main_menu_line_488
	.globl gText_DefaultNameEaston
gText_DefaultNameEaston: @ 0x085C8EC4
	.string "タツヤ{EOS}"
	.if (. - gText_DefaultNameEaston) > 0x4
	.error "gText_DefaultNameEaston may not grow beyond its original slot"
	.endif
	.if (. - gText_DefaultNameEaston) < 0x4
	.space 0x4 - (. - gText_DefaultNameEaston)
	.endif
	.space 0x2, 0xFF

	@ src/main_menu.c:489 main_menu_line_489
	.globl gText_DefaultNameWalker
gText_DefaultNameWalker: @ 0x085C8ECA
	.string "ダニエル{EOS}"
	.if (. - gText_DefaultNameWalker) > 0x5
	.error "gText_DefaultNameWalker may not grow beyond its original slot"
	.endif
	.if (. - gText_DefaultNameWalker) < 0x5
	.space 0x5 - (. - gText_DefaultNameWalker)
	.endif
	.space 0x1, 0xFF

	@ src/main_menu.c:490 main_menu_line_490
	.globl gText_DefaultNameTeru
gText_DefaultNameTeru: @ 0x085C8ED0
	.string "テルキ{EOS}"
	.if (. - gText_DefaultNameTeru) > 0x4
	.error "gText_DefaultNameTeru may not grow beyond its original slot"
	.endif
	.if (. - gText_DefaultNameTeru) < 0x4
	.space 0x4 - (. - gText_DefaultNameTeru)
	.endif
	@ analyzed canonical ROM range 0x085C8ED4-0x085C8EDB
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0xFF, 0xFF
	@ Localized default player-name text entry
	.globl gText_DefaultNameJohnny
gText_DefaultNameJohnny: @ 0x085C8ED6
	.byte 0x64, 0x71, 0xFF
	.byte 0xFF, 0xFF, 0xFF
	.globl gText_DefaultNameBrett
gText_DefaultNameBrett: @ 0x085C8EDC
	.string "トモヤ{EOS}"
	.if (. - gText_DefaultNameBrett) > 0x4
	.error "gText_DefaultNameBrett may not grow beyond its original slot"
	.endif
	.if (. - gText_DefaultNameBrett) < 0x4
	.space 0x4 - (. - gText_DefaultNameBrett)
	.endif
	.space 0x2, 0xFF

	@ src/main_menu.c:493 main_menu_line_493
	.globl gText_DefaultNameSeth
gText_DefaultNameSeth: @ 0x085C8EE2
	.string "ヒトシ{EOS}"
	.if (. - gText_DefaultNameSeth) > 0x4
	.error "gText_DefaultNameSeth may not grow beyond its original slot"
	.endif
	.if (. - gText_DefaultNameSeth) < 0x4
	.space 0x4 - (. - gText_DefaultNameSeth)
	.endif
	.space 0x2, 0xFF

	@ src/main_menu.c:494 main_menu_line_494
	.globl gText_DefaultNameTerry
gText_DefaultNameTerry: @ 0x085C8EE8
	.string "ヒロアキ{EOS}"
	.if (. - gText_DefaultNameTerry) > 0x5
	.error "gText_DefaultNameTerry may not grow beyond its original slot"
	.endif
	.if (. - gText_DefaultNameTerry) < 0x5
	.space 0x5 - (. - gText_DefaultNameTerry)
	.endif
	.space 0x1, 0xFF

	@ src/main_menu.c:495 main_menu_line_495
	.globl gText_DefaultNameCasey
gText_DefaultNameCasey: @ 0x085C8EEE
	.string "ユキヒコ{EOS}"
	.if (. - gText_DefaultNameCasey) > 0x5
	.error "gText_DefaultNameCasey may not grow beyond its original slot"
	.endif
	.if (. - gText_DefaultNameCasey) < 0x5
	.space 0x5 - (. - gText_DefaultNameCasey)
	.endif
	.space 0x1, 0xFF

	@ src/main_menu.c:496 main_menu_line_496
	.globl gText_DefaultNameDarren
gText_DefaultNameDarren: @ 0x085C8EF4
	.string "ラルド{EOS}"
	.if (. - gText_DefaultNameDarren) > 0x4
	.error "gText_DefaultNameDarren may not grow beyond its original slot"
	.endif
	.if (. - gText_DefaultNameDarren) < 0x4
	.space 0x4 - (. - gText_DefaultNameDarren)
	.endif
	.space 0x2, 0xFF

	@ src/main_menu.c:497 main_menu_line_497
	.globl gText_DefaultNameLandon
gText_DefaultNameLandon: @ 0x085C8EFA
	.string "リクヤ{EOS}"
	.if (. - gText_DefaultNameLandon) > 0x4
	.error "gText_DefaultNameLandon may not grow beyond its original slot"
	.endif
	.if (. - gText_DefaultNameLandon) < 0x4
	.space 0x4 - (. - gText_DefaultNameLandon)
	.endif
	.space 0x2, 0xFF

	@ src/main_menu.c:498 main_menu_line_498
	.globl gText_DefaultNameCollin
gText_DefaultNameCollin: @ 0x085C8F00
	.string "リチャード{EOS}"
	.if (. - gText_DefaultNameCollin) > 0x6
	.error "gText_DefaultNameCollin may not grow beyond its original slot"
	.endif
	.if (. - gText_DefaultNameCollin) < 0x6
	.space 0x6 - (. - gText_DefaultNameCollin)
	.endif

.elseif .L__inc_fragment_select_83da6c8dfbd5 == 4
	@ src/main_menu.c:499 main_menu_line_499
	.globl gText_DefaultNameStanley
gText_DefaultNameStanley: @ 0x085C8F06
	.string "リュウ{EOS}"
	.if (. - gText_DefaultNameStanley) > 0x4
	.error "gText_DefaultNameStanley may not grow beyond its original slot"
	.endif
	.if (. - gText_DefaultNameStanley) < 0x4
	.space 0x4 - (. - gText_DefaultNameStanley)
	.endif
	.space 0x2, 0xFF

	@ src/main_menu.c:500 main_menu_line_500
	.globl gText_DefaultNameQuincy
gText_DefaultNameQuincy: @ 0x085C8F0C
	.string "リョウタ{EOS}"
	.if (. - gText_DefaultNameQuincy) > 0x5
	.error "gText_DefaultNameQuincy may not grow beyond its original slot"
	.endif
	.if (. - gText_DefaultNameQuincy) < 0x5
	.space 0x5 - (. - gText_DefaultNameQuincy)
	.endif
	.space 0x1, 0xFF

	@ src/main_menu.c:504 main_menu_line_504
	.globl gText_DefaultNameKimmy
gText_DefaultNameKimmy: @ 0x085C8F12
	.string "アイコ{EOS}"
	.if (. - gText_DefaultNameKimmy) > 0x4
	.error "gText_DefaultNameKimmy may not grow beyond its original slot"
	.endif
	.if (. - gText_DefaultNameKimmy) < 0x4
	.space 0x4 - (. - gText_DefaultNameKimmy)
	.endif
	.space 0x2, 0xFF

	@ src/main_menu.c:505 main_menu_line_505
	.globl gText_DefaultNameTiara
gText_DefaultNameTiara: @ 0x085C8F18
	.string "アヤナ{EOS}"
	.if (. - gText_DefaultNameTiara) > 0x4
	.error "gText_DefaultNameTiara may not grow beyond its original slot"
	.endif
	.if (. - gText_DefaultNameTiara) < 0x4
	.space 0x4 - (. - gText_DefaultNameTiara)
	.endif
	@ analyzed canonical ROM range 0x085C8F1C-0x085C8F23
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0xFF, 0xFF
	@ Localized default player-name text entry
	.globl gText_DefaultNameBella
gText_DefaultNameBella: @ 0x085C8F1E
	.byte 0x51, 0x7E, 0xFF
	.byte 0xFF, 0xFF, 0xFF
	.globl gText_DefaultNameJayla
gText_DefaultNameJayla: @ 0x085C8F24
	.string "エミィ{EOS}"
	.if (. - gText_DefaultNameJayla) > 0x4
	.error "gText_DefaultNameJayla may not grow beyond its original slot"
	.endif
	.if (. - gText_DefaultNameJayla) < 0x4
	.space 0x4 - (. - gText_DefaultNameJayla)
	.endif

	@ src/main_menu.c:508 main_menu_line_508
	.globl gText_DefaultNameAllie
gText_DefaultNameAllie: @ 0x085C8F28
	.string "カオリ{EOS}"
	.if (. - gText_DefaultNameAllie) > 0x4
	.error "gText_DefaultNameAllie may not grow beyond its original slot"
	.endif
	.if (. - gText_DefaultNameAllie) < 0x4
	.space 0x4 - (. - gText_DefaultNameAllie)
	.endif
	.space 0x2, 0xFF

	@ src/main_menu.c:509 main_menu_line_509
	.globl gText_DefaultNameLianna
gText_DefaultNameLianna: @ 0x085C8F2E
	.string "カレン{EOS}"
	.if (. - gText_DefaultNameLianna) > 0x4
	.error "gText_DefaultNameLianna may not grow beyond its original slot"
	.endif
	.if (. - gText_DefaultNameLianna) < 0x4
	.space 0x4 - (. - gText_DefaultNameLianna)
	.endif
	.space 0x2, 0xFF

	@ src/main_menu.c:510 main_menu_line_510
	.globl gText_DefaultNameSara
gText_DefaultNameSara: @ 0x085C8F34
	.string "キョウコ{EOS}"
	.if (. - gText_DefaultNameSara) > 0x5
	.error "gText_DefaultNameSara may not grow beyond its original slot"
	.endif
	.if (. - gText_DefaultNameSara) < 0x5
	.space 0x5 - (. - gText_DefaultNameSara)
	.endif
	@ analyzed canonical ROM range 0x085C8F39-0x085C8F45
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0xFF
	@ Localized default player-name text entry
	.globl gText_DefaultNameMonica
gText_DefaultNameMonica: @ 0x085C8F3A
	.byte 0x5B, 0x54, 0xFF
	.byte 0xFF, 0xFF, 0xFF
	@ Localized default player-name text entry
	.globl gText_DefaultNameCamila
gText_DefaultNameCamila: @ 0x085C8F40
	.byte 0x5D, 0x52, 0xFF
	.byte 0xFF, 0xFF, 0xFF
	.globl gText_DefaultNameAubree
gText_DefaultNameAubree: @ 0x085C8F46
	.string "ジュリ{EOS}"
	.if (. - gText_DefaultNameAubree) > 0x4
	.error "gText_DefaultNameAubree may not grow beyond its original slot"
	.endif
	.if (. - gText_DefaultNameAubree) < 0x4
	.space 0x4 - (. - gText_DefaultNameAubree)
	.endif
	.space 0x2, 0xFF

	@ src/main_menu.c:514 main_menu_line_514
	.globl gText_DefaultNameRuthie
gText_DefaultNameRuthie: @ 0x085C8F4C
	.string "チエミ{EOS}"
	.if (. - gText_DefaultNameRuthie) > 0x4
	.error "gText_DefaultNameRuthie may not grow beyond its original slot"
	.endif
	.if (. - gText_DefaultNameRuthie) < 0x4
	.space 0x4 - (. - gText_DefaultNameRuthie)
	.endif
	.space 0x2, 0xFF

	@ src/main_menu.c:515 main_menu_line_515
	.globl gText_DefaultNameHazel
gText_DefaultNameHazel: @ 0x085C8F52
	.string "チヨコ{EOS}"
	.if (. - gText_DefaultNameHazel) > 0x4
	.error "gText_DefaultNameHazel may not grow beyond its original slot"
	.endif
	.if (. - gText_DefaultNameHazel) < 0x4
	.space 0x4 - (. - gText_DefaultNameHazel)
	.endif
	.space 0x2, 0xFF

	@ src/main_menu.c:516 main_menu_line_516
	.globl gText_DefaultNameNadine
gText_DefaultNameNadine: @ 0x085C8F58
	.string "テルコ{EOS}"
	.if (. - gText_DefaultNameNadine) > 0x4
	.error "gText_DefaultNameNadine may not grow beyond its original slot"
	.endif
	.if (. - gText_DefaultNameNadine) < 0x4
	.space 0x4 - (. - gText_DefaultNameNadine)
	.endif
	.space 0x2, 0xFF

	@ src/main_menu.c:517 main_menu_line_517
	.globl gText_DefaultNameTanja
gText_DefaultNameTanja: @ 0x085C8F5E
	.string "ナナエ{EOS}"
	.if (. - gText_DefaultNameTanja) > 0x4
	.error "gText_DefaultNameTanja may not grow beyond its original slot"
	.endif
	.if (. - gText_DefaultNameTanja) < 0x4
	.space 0x4 - (. - gText_DefaultNameTanja)
	.endif
	@ analyzed canonical ROM range 0x085C8F62-0x085C8F69
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0xFF, 0xFF
	@ Localized default player-name text entry
	.globl gText_DefaultNameYasmin
gText_DefaultNameYasmin: @ 0x085C8F64
	.byte 0x6B, 0x65, 0xFF
	.byte 0xFF, 0xFF, 0xFF
	.globl gText_DefaultNameNicola
gText_DefaultNameNicola: @ 0x085C8F6A
	.string "マキコ{EOS}"
	.if (. - gText_DefaultNameNicola) > 0x4
	.error "gText_DefaultNameNicola may not grow beyond its original slot"
	.endif
	.if (. - gText_DefaultNameNicola) < 0x4
	.space 0x4 - (. - gText_DefaultNameNicola)
	.endif
	.space 0x2, 0xFF

	@ src/main_menu.c:520 main_menu_line_520
	.globl gText_DefaultNameLillie
gText_DefaultNameLillie: @ 0x085C8F70
	.string "ミサコ{EOS}"
	.if (. - gText_DefaultNameLillie) > 0x4
	.error "gText_DefaultNameLillie may not grow beyond its original slot"
	.endif
	.if (. - gText_DefaultNameLillie) < 0x4
	.space 0x4 - (. - gText_DefaultNameLillie)
	.endif
	.space 0x2, 0xFF

	@ src/main_menu.c:521 main_menu_line_521
	.globl gText_DefaultNameTerra
gText_DefaultNameTerra: @ 0x085C8F76
	.string "ムツミ{EOS}"
	.if (. - gText_DefaultNameTerra) > 0x4
	.error "gText_DefaultNameTerra may not grow beyond its original slot"
	.endif
	.if (. - gText_DefaultNameTerra) < 0x4
	.space 0x4 - (. - gText_DefaultNameTerra)
	.endif
	.space 0x2, 0xFF

.endif
