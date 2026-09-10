.if .L__inc_fragment_select_4c8625a551ab == 1
	@ asm/party_menu.s:6232 DisplayPartyMenuStdMessage (+1 aliases)
	.globl gText_ChoosePokemon_PartyMenu
gText_ChoosePokemon_PartyMenu: @ 0x085CA036
	.string "ポケモンを　えらんで　ください{EOS}"
	.if (. - gText_ChoosePokemon_PartyMenu) > 0x10
	.error "gText_ChoosePokemon_PartyMenu may not grow beyond its original slot"
	.endif
	.if (. - gText_ChoosePokemon_PartyMenu) < 0x10
	.space 0x10 - (. - gText_ChoosePokemon_PartyMenu)
	.endif

	@ asm/party_menu.s:6232 DisplayPartyMenuStdMessage (+1 aliases)
	.globl gText_MoveToWhere
gText_MoveToWhere: @ 0x085CA046
	.string "どこに　いどうしますか？{EOS}"
	.if (. - gText_MoveToWhere) > 0xd
	.error "gText_MoveToWhere may not grow beyond its original slot"
	.endif
	.if (. - gText_MoveToWhere) < 0xd
	.space 0xd - (. - gText_MoveToWhere)
	.endif

	@ asm/party_menu.s:6232 DisplayPartyMenuStdMessage (+1 aliases)
	.globl gText_TeachWhichPokemon
gText_TeachWhichPokemon: @ 0x085CA053
	.string "どのポケモンに　おしえますか？{EOS}"
	.if (. - gText_TeachWhichPokemon) > 0x10
	.error "gText_TeachWhichPokemon may not grow beyond its original slot"
	.endif
	.if (. - gText_TeachWhichPokemon) < 0x10
	.space 0x10 - (. - gText_TeachWhichPokemon)
	.endif

	@ asm/party_menu.s:6232 DisplayPartyMenuStdMessage (+1 aliases)
	.globl gText_UseOnWhichPokemon
gText_UseOnWhichPokemon: @ 0x085CA063
	.string "どのポケモンに　つかいますか？{EOS}"
	.if (. - gText_UseOnWhichPokemon) > 0x10
	.error "gText_UseOnWhichPokemon may not grow beyond its original slot"
	.endif
	.if (. - gText_UseOnWhichPokemon) < 0x10
	.space 0x10 - (. - gText_UseOnWhichPokemon)
	.endif

	@ asm/party_menu.s:6232 DisplayPartyMenuStdMessage (+1 aliases)
	.globl gText_GiveToWhichPokemon
gText_GiveToWhichPokemon: @ 0x085CA073
	.string "どのポケモンに　もたせますか？{EOS}"
	.if (. - gText_GiveToWhichPokemon) > 0x10
	.error "gText_GiveToWhichPokemon may not grow beyond its original slot"
	.endif
	.if (. - gText_GiveToWhichPokemon) < 0x10
	.space 0x10 - (. - gText_GiveToWhichPokemon)
	.endif
.elseif .L__inc_fragment_select_4c8625a551ab == 2
	@ src/strings.c:310 gText_DoWhatWithPokemon
	.globl gText_DoWhatWithPokemon
gText_DoWhatWithPokemon: @ 0x085CA083
	.string "{STR_VAR_1}を どうする?{EOS}"
	.if (. - gText_DoWhatWithPokemon) > 0xa
	.error "gText_DoWhatWithPokemon may not grow beyond its original slot"
	.endif
	.if (. - gText_DoWhatWithPokemon) < 0xa
	.space 0xa - (. - gText_DoWhatWithPokemon)
	.endif
	@ asm/party_menu.s:6232 DisplayPartyMenuStdMessage (+1 aliases)
	.globl gText_NothingToCut
gText_NothingToCut: @ 0x085CA08D
	.string "きれるものが　ありません！{EOS}"
	.if (. - gText_NothingToCut) > 0xe
	.error "gText_NothingToCut may not grow beyond its original slot"
	.endif
	.if (. - gText_NothingToCut) < 0xe
	.space 0xe - (. - gText_NothingToCut)
	.endif

	@ asm/party_menu.s:6232 DisplayPartyMenuStdMessage (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_CantSurfHere
gText_CantSurfHere: @ 0x085CA09B
	.string "ここでは　のれません{EOS}"
	.if (. - gText_CantSurfHere) != 0xb
	.error "gText_CantSurfHere must retain its original byte length"
	.endif

	@ asm/party_menu.s:6232 DisplayPartyMenuStdMessage (+1 aliases)
	.globl gText_AlreadySurfing
gText_AlreadySurfing: @ 0x085CA0A6
	.string "すでに　なみのり　しています{EOS}"
	.if (. - gText_AlreadySurfing) > 0xf
	.error "gText_AlreadySurfing may not grow beyond its original slot"
	.endif
	.if (. - gText_AlreadySurfing) < 0xf
	.space 0xf - (. - gText_AlreadySurfing)
	.endif

	@ asm/party_menu.s:6232 DisplayPartyMenuStdMessage (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_CantUseHere
gText_CantUseHere: @ 0x085CA0B5
	.string "ここでは　つかえません{EOS}"
	.if (. - gText_CantUseHere) != 0xc
	.error "gText_CantUseHere must retain its original byte length"
	.endif
.elseif .L__inc_fragment_select_4c8625a551ab == 3
	@ asm/party_menu.s:6232 DisplayPartyMenuStdMessage (+1 aliases)
	.globl gText_NoPokemonForBattle
gText_NoPokemonForBattle: @ 0x085CA0E4
	.string "これでは　たたかえません！{EOS}"
	.if (. - gText_NoPokemonForBattle) > 0xe
	.error "gText_NoPokemonForBattle may not grow beyond its original slot"
	.endif
	.if (. - gText_NoPokemonForBattle) < 0xe
	.space 0xe - (. - gText_NoPokemonForBattle)
	.endif

	@ asm/party_menu.s:6232 DisplayPartyMenuStdMessage (+1 aliases)
	.globl gText_ChoosePokemon2
gText_ChoosePokemon2: @ 0x085CA0F2
	.string "どのポケモンを　あずけますか？{EOS}"
	.if (. - gText_ChoosePokemon2) > 0x10
	.error "gText_ChoosePokemon2 may not grow beyond its original slot"
	.endif
	.if (. - gText_ChoosePokemon2) < 0x10
	.space 0x10 - (. - gText_ChoosePokemon2)
	.endif

	@ asm/party_menu.s:6232 DisplayPartyMenuStdMessage (+1 aliases)
	.globl gText_NotEnoughHp
gText_NotEnoughHp: @ 0x085CA102
	.string "たいりょくが　たりません……{EOS}"
	.if (. - gText_NotEnoughHp) > 0xf
	.error "gText_NotEnoughHp may not grow beyond its original slot"
	.endif
	.if (. - gText_NotEnoughHp) < 0xf
	.space 0xf - (. - gText_NotEnoughHp)
	.endif

	@ asm/party_menu.s:6232 DisplayPartyMenuStdMessage (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_PokemonAreNeeded
gText_PokemonAreNeeded: @ 0x085CA111
	.string "{0xFD}{0x02}ひき　そろっていません{EOS}"
	.if (. - gText_PokemonAreNeeded) != 0xe
	.error "gText_PokemonAreNeeded must retain its original byte length"
	.endif

	@ asm/party_menu.s:6232 DisplayPartyMenuStdMessage (+1 aliases)
	.globl gText_PokemonCantBeSame
gText_PokemonCantBeSame: @ 0x085CA11F
	.string "おなじ　ポケモンが　います！{EOS}"
	.if (. - gText_PokemonCantBeSame) > 0xf
	.error "gText_PokemonCantBeSame may not grow beyond its original slot"
	.endif
	.if (. - gText_PokemonCantBeSame) < 0xf
	.space 0xf - (. - gText_PokemonCantBeSame)
	.endif

	@ asm/party_menu.s:6232 DisplayPartyMenuStdMessage (+1 aliases)
	.globl gText_NoIdenticalHoldItems
gText_NoIdenticalHoldItems: @ 0x085CA12E
	.string "おなじ　どうぐを　もってます{EOS}"
	.if (. - gText_NoIdenticalHoldItems) > 0xf
	.error "gText_NoIdenticalHoldItems may not grow beyond its original slot"
	.endif
	.if (. - gText_NoIdenticalHoldItems) < 0xf
	.space 0xf - (. - gText_NoIdenticalHoldItems)
	.endif

	@ asm/party_menu.s:6232 DisplayPartyMenuStdMessage (+1 aliases)
	.globl gText_CurrentIsTooFast
gText_CurrentIsTooFast: @ 0x085CA13D
	.string "ながれが　はやくて　ダメだ！{EOS}"
	.if (. - gText_CurrentIsTooFast) > 0xf
	.error "gText_CurrentIsTooFast may not grow beyond its original slot"
	.endif
	.if (. - gText_CurrentIsTooFast) < 0xf
	.space 0xf - (. - gText_CurrentIsTooFast)
	.endif
.elseif .L__inc_fragment_select_4c8625a551ab == 4
	@ src/strings.c:325 gText_DoWhatWithMail
	.globl gText_DoWhatWithMail
gText_DoWhatWithMail: @ 0x085CA14C
	.string "メールを どうしますか?{EOS}"
	.if (. - gText_DoWhatWithMail) > 0xd
	.error "gText_DoWhatWithMail may not grow beyond its original slot"
	.endif
	.if (. - gText_DoWhatWithMail) < 0xd
	.space 0xd - (. - gText_DoWhatWithMail)
	.endif
	@ asm/party_menu.s:6232 DisplayPartyMenuStdMessage (+1 aliases)
	.globl gText_ChoosePokemonCancel
gText_ChoosePokemonCancel: @ 0x085CA159
	.string "ポケモンか　もどるを　せんたく{EOS}"
	.if (. - gText_ChoosePokemonCancel) > 0x10
	.error "gText_ChoosePokemonCancel may not grow beyond its original slot"
	.endif
	.if (. - gText_ChoosePokemonCancel) < 0x10
	.space 0x10 - (. - gText_ChoosePokemonCancel)
	.endif

	@ asm/party_menu.s:6232 DisplayPartyMenuStdMessage
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_ChoosePokemonConfirm
gText_ChoosePokemonConfirm: @ 0x085CA169
	.string "ポケモンを　えらんで　けってい{EOS}"
	.if (. - gText_ChoosePokemonConfirm) != 0x10
	.error "gText_ChoosePokemonConfirm must retain its original byte length"
	.endif

	@ asm/party_menu.s:6232 DisplayPartyMenuStdMessage (+1 aliases)
	.globl gText_EnjoyCycling
gText_EnjoyCycling: @ 0x085CA179
	.string "サイクリングを　たのしもう！{EOS}"
	.if (. - gText_EnjoyCycling) > 0xf
	.error "gText_EnjoyCycling may not grow beyond its original slot"
	.endif
	.if (. - gText_EnjoyCycling) < 0xf
	.space 0xf - (. - gText_EnjoyCycling)
	.endif

	@ asm/party_menu.s:6232 DisplayPartyMenuStdMessage (+1 aliases)
	.globl gText_InUseAlready_PM
gText_InUseAlready_PM: @ 0x085CA188
	.string "すでに　つかっています！{EOS}"
	.if (. - gText_InUseAlready_PM) > 0xd
	.error "gText_InUseAlready_PM may not grow beyond its original slot"
	.endif
	.if (. - gText_InUseAlready_PM) < 0xd
	.space 0xd - (. - gText_InUseAlready_PM)
	.endif
.elseif .L__inc_fragment_select_4c8625a551ab == 5
	.space 0x1, 0x00
	@ asm/party_menu.s:10323 CursorCb_Trade1 (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_OtherTrainerCantAcceptPkmn
gText_OtherTrainerCantAcceptPkmn: @ 0x085CA2FC
	.string "いまは　そのポケモンを　\nあいては　うけとることが　できません{EOS}"
	.if (. - gText_OtherTrainerCantAcceptPkmn) != 0x20
	.error "gText_OtherTrainerCantAcceptPkmn must retain its original byte length"
	.endif

	@ asm/party_menu.s:10323 CursorCb_Trade1
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_CantTradeWithTrainer
gText_CantTradeWithTrainer: @ 0x085CA31C
	.string "その　あいてとは　いまは　\nこうかん　できません{EOS}"
	.if (. - gText_CantTradeWithTrainer) != 0x19
	.error "gText_CantTradeWithTrainer must retain its original byte length"
	.endif
	.space 0x3, 0x00

	@ asm/party_menu.s:10323 CursorCb_Trade1 (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_NotPkmnOtherTrainerWants
gText_NotPkmnOtherTrainerWants: @ 0x085CA338
	.string "あいての　ほしがっている　タイプの\nポケモンでは　ありません{EOS}"
	.if (. - gText_NotPkmnOtherTrainerWants) != 0x1f
	.error "gText_NotPkmnOtherTrainerWants must retain its original byte length"
	.endif
	.space 0x1, 0x00

	@ asm/party_menu.s:10323 CursorCb_Trade1 (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_ThatIsntAnEgg
gText_ThatIsntAnEgg: @ 0x085CA358
	.string "それは　タマゴでは　ありません{EOS}"
	.if (. - gText_ThatIsntAnEgg) != 0x10
	.error "gText_ThatIsntAnEgg must retain its original byte length"
	.endif
.endif
