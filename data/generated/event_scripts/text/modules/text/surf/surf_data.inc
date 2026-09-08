	@ field-script:0x244104 CommonField_Text_NoPokemonCanFightWhiteOut
	.globl CommonField_Text_NoPokemonCanFightWhiteOut
CommonField_Text_NoPokemonCanFightWhiteOut: @ 0x08243B4E
	.string "{0xFD}{0x01}の　てもとには\nたたかえるポケモンが　もういない！\p{0xFD}{0x01}は\nめのまえが　まっくらに　なった！{EOS}"
	.if (. - CommonField_Text_NoPokemonCanFightWhiteOut) > 0x31
	.error "CommonField_Text_NoPokemonCanFightWhiteOut may not grow beyond its original slot"
	.endif
	.if (. - CommonField_Text_NoPokemonCanFightWhiteOut) < 0x31
	.space 0x31 - (. - CommonField_Text_NoPokemonCanFightWhiteOut)
	.endif
	@ field-script:0x244D04 MatchCall_Text_RegisteredTrainerInPokenav
	.globl MatchCall_Text_RegisteredTrainerInPokenav
MatchCall_Text_RegisteredTrainerInPokenav: @ 0x08243B7F
	.string "{0xFD}{0x02}の　{0xFD}{0x03}を\nポケナビに　とうろく　した！{EOS}"
	.if (. - MatchCall_Text_RegisteredTrainerInPokenav) > 0x17
	.error "MatchCall_Text_RegisteredTrainerInPokenav may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_RegisteredTrainerInPokenav) < 0x17
	.space 0x17 - (. - MatchCall_Text_RegisteredTrainerInPokenav)
	.endif
	@ field-script:0x1DC504 SlateportCity_Text_SecretPowerClubComeBackAfterGettingTM
	.globl SlateportCity_Text_SecretPowerClubComeBackAfterGettingTM
SlateportCity_Text_SecretPowerClubComeBackAfterGettingTM: @ 0x08243B96
	.string "「ひみつのちから」って\nわざマシン　しってる？\pおれら　わざマシン　「ひみつのちから」が\nだいすき　なんだ\pおれらの　メンバーが　どこかで　くれるから\nそれを　もらったら　また　おいで！\pきみも　メンバーとして\nひみつで　いいものを　うってあげるよ{EOS}"
	.if (. - SlateportCity_Text_SecretPowerClubComeBackAfterGettingTM) > 0x7d
	.error "SlateportCity_Text_SecretPowerClubComeBackAfterGettingTM may not grow beyond its original slot"
	.endif
	.if (. - SlateportCity_Text_SecretPowerClubComeBackAfterGettingTM) < 0x7d
	.space 0x7d - (. - SlateportCity_Text_SecretPowerClubComeBackAfterGettingTM)
	.endif
	@ field-script:0x242AFA PokemonCenter_Text_PokerusExplanation
	.globl PokemonCenter_Text_PokerusExplanation
PokemonCenter_Text_PokerusExplanation: @ 0x08243C13
	.string "おあずかりした　ポケモンに\nポケルスが　ついて　いるようです\pくわしいことは　わかって　いないのですが\nポケルスと　いうのは　ポケモンに　くっつく\lちいさな　せいめいたいで\lこれが　ついている　あいだ\lポケモンが　よく　そだつ　みたいです{EOS}"
	.if (. - PokemonCenter_Text_PokerusExplanation) > 0x78
	.error "PokemonCenter_Text_PokerusExplanation may not grow beyond its original slot"
	.endif
	.if (. - PokemonCenter_Text_PokerusExplanation) < 0x78
	.space 0x78 - (. - PokemonCenter_Text_PokerusExplanation)
	.endif
	@ data/text/surf.inc:1 gText_WantToUseSurf
	.globl gText_WantToUseSurf
gText_WantToUseSurf: @ 0x08243C8B
	.string "みずは ふかい あおに そまっている……\nなみのりを つかいますか?{EOS}"
	.if (. - gText_WantToUseSurf) > 0x23
	.error "gText_WantToUseSurf may not grow beyond its original slot"
	.endif
	.if (. - gText_WantToUseSurf) < 0x23
	.space 0x23 - (. - gText_WantToUseSurf)
	.endif

	@ data/text/surf.inc:5 gText_PlayerUsedSurf
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_PlayerUsedSurf
gText_PlayerUsedSurf: @ 0x08243CAE
	.string "{STR_VAR_1}は\nなみのりを つかった!{EOS}"
	.if (. - gText_PlayerUsedSurf) != 0x10
	.error "gText_PlayerUsedSurf must retain its original byte length"
	.endif
