	@ asm/contest_painting.s:426 PrintContestPaintingCaption (+2 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_ContestPainting_RankNormal
gText_ContestPainting_RankNormal: @ 0x0824C206
	.string "ノーマルランク{EOS}"
	.if (. - gText_ContestPainting_RankNormal) != 0x8
	.error "gText_ContestPainting_RankNormal must retain its original byte length"
	.endif
	@ asm/contest_painting.s:426 PrintContestPaintingCaption (+2 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_ContestPainting_RankSuper
gText_ContestPainting_RankSuper: @ 0x0824C20E
	.string "スーパーランク{EOS}"
	.if (. - gText_ContestPainting_RankSuper) != 0x8
	.error "gText_ContestPainting_RankSuper must retain its original byte length"
	.endif
	@ asm/contest_painting.s:426 PrintContestPaintingCaption (+2 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_ContestPainting_RankHyper
gText_ContestPainting_RankHyper: @ 0x0824C216
	.string "ハイパーランク{EOS}"
	.if (. - gText_ContestPainting_RankHyper) != 0x8
	.error "gText_ContestPainting_RankHyper must retain its original byte length"
	.endif
	@ asm/contest_painting.s:426 PrintContestPaintingCaption (+2 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_ContestPainting_RankMaster
gText_ContestPainting_RankMaster: @ 0x0824C21E
	.string "マスターランク{EOS}"
	.if (. - gText_ContestPainting_RankMaster) != 0x8
	.error "gText_ContestPainting_RankMaster must retain its original byte length"
	.endif
	@ asm/contest_painting.s:426 PrintContestPaintingCaption (+3 aliases)
	.globl gText_ContestPainting_RankLink
gText_ContestPainting_RankLink: @ 0x0824C226
	.string "つうしん{EOS}"
	.if (. - gText_ContestPainting_RankLink) > 0x5
	.error "gText_ContestPainting_RankLink may not grow beyond its original slot"
	.endif
	.if (. - gText_ContestPainting_RankLink) < 0x5
	.space 0x5 - (. - gText_ContestPainting_RankLink)
	.endif
	@ asm/contest_painting.s:426 PrintContestPaintingCaption (+3 aliases)
	.globl gText_ContestPainting_CategoryCoolness
gText_ContestPainting_CategoryCoolness: @ 0x0824C22B
	.string "かっこよさ{EOS}"
	.if (. - gText_ContestPainting_CategoryCoolness) > 0x6
	.error "gText_ContestPainting_CategoryCoolness may not grow beyond its original slot"
	.endif
	.if (. - gText_ContestPainting_CategoryCoolness) < 0x6
	.space 0x6 - (. - gText_ContestPainting_CategoryCoolness)
	.endif
	@ asm/contest_painting.s:426 PrintContestPaintingCaption (+3 aliases)
	.globl gText_ContestPainting_CategoryBeauty
gText_ContestPainting_CategoryBeauty: @ 0x0824C231
	.string "うつくしさ{EOS}"
	.if (. - gText_ContestPainting_CategoryBeauty) > 0x6
	.error "gText_ContestPainting_CategoryBeauty may not grow beyond its original slot"
	.endif
	.if (. - gText_ContestPainting_CategoryBeauty) < 0x6
	.space 0x6 - (. - gText_ContestPainting_CategoryBeauty)
	.endif
	@ asm/contest_painting.s:426 PrintContestPaintingCaption (+3 aliases)
	.globl gText_ContestPainting_CategoryCuteness
gText_ContestPainting_CategoryCuteness: @ 0x0824C237
	.string "かわいさ{EOS}"
	.if (. - gText_ContestPainting_CategoryCuteness) > 0x5
	.error "gText_ContestPainting_CategoryCuteness may not grow beyond its original slot"
	.endif
	.if (. - gText_ContestPainting_CategoryCuteness) < 0x5
	.space 0x5 - (. - gText_ContestPainting_CategoryCuteness)
	.endif
	@ asm/contest_painting.s:426 PrintContestPaintingCaption (+3 aliases)
	.globl gText_ContestPainting_CategorySmartness
gText_ContestPainting_CategorySmartness: @ 0x0824C23C
	.string "かしこさ{EOS}"
	.if (. - gText_ContestPainting_CategorySmartness) > 0x5
	.error "gText_ContestPainting_CategorySmartness may not grow beyond its original slot"
	.endif
	.if (. - gText_ContestPainting_CategorySmartness) < 0x5
	.space 0x5 - (. - gText_ContestPainting_CategorySmartness)
	.endif
	@ asm/contest_painting.s:426 PrintContestPaintingCaption (+3 aliases)
	.globl gText_ContestPainting_CategoryToughness
gText_ContestPainting_CategoryToughness: @ 0x0824C241
	.string "たくましさ{EOS}"
	.if (. - gText_ContestPainting_CategoryToughness) > 0x6
	.error "gText_ContestPainting_CategoryToughness may not grow beyond its original slot"
	.endif
	.if (. - gText_ContestPainting_CategoryToughness) < 0x6
	.space 0x6 - (. - gText_ContestPainting_CategoryToughness)
	.endif
	@ asm/contest_painting.s:487 PrintContestPaintingCaption
	.globl gText_ContestPainting_TitleSuperCoolNonstop
gText_ContestPainting_TitleSuperCoolNonstop: @ 0x0824C247
	.string "スーパー　クール\nノンストップ　{0xFD}{0x02}{EOS}"
	.if (. - gText_ContestPainting_TitleSuperCoolNonstop) > 0x13
	.error "gText_ContestPainting_TitleSuperCoolNonstop may not grow beyond its original slot"
	.endif
	.if (. - gText_ContestPainting_TitleSuperCoolNonstop) < 0x13
	.space 0x13 - (. - gText_ContestPainting_TitleSuperCoolNonstop)
	.endif
	@ asm/contest_painting.s:487 PrintContestPaintingCaption
	.globl gText_ContestPainting_TitleGoodLookingPokemon
gText_ContestPainting_TitleGoodLookingPokemon: @ 0x0824C25A
	.string "グッドルッキン　ポケモン　{0xFD}{0x02}{EOS}"
	.if (. - gText_ContestPainting_TitleGoodLookingPokemon) > 0x10
	.error "gText_ContestPainting_TitleGoodLookingPokemon may not grow beyond its original slot"
	.endif
	.if (. - gText_ContestPainting_TitleGoodLookingPokemon) < 0x10
	.space 0x10 - (. - gText_ContestPainting_TitleGoodLookingPokemon)
	.endif
	@ asm/contest_painting.s:487 PrintContestPaintingCaption
	.globl gText_ContestPainting_TitleMarvelousWonderfulGreat
gText_ContestPainting_TitleMarvelousWonderfulGreat: @ 0x0824C26A
	.string "マーベラス　ワンダフル\nグレート　{0xFD}{0x02}{EOS}"
	.if (. - gText_ContestPainting_TitleMarvelousWonderfulGreat) > 0x14
	.error "gText_ContestPainting_TitleMarvelousWonderfulGreat may not grow beyond its original slot"
	.endif
	.if (. - gText_ContestPainting_TitleMarvelousWonderfulGreat) < 0x14
	.space 0x14 - (. - gText_ContestPainting_TitleMarvelousWonderfulGreat)
	.endif
	@ asm/contest_painting.s:487 PrintContestPaintingCaption
	.globl gText_ContestPainting_TitleVenusBeauty
gText_ContestPainting_TitleVenusBeauty: @ 0x0824C27E
	.string "こんせいき　さいごの　ビーナス\nビューティー　{0xFD}{0x02}{EOS}"
	.if (. - gText_ContestPainting_TitleVenusBeauty) > 0x1a
	.error "gText_ContestPainting_TitleVenusBeauty may not grow beyond its original slot"
	.endif
	.if (. - gText_ContestPainting_TitleVenusBeauty) < 0x1a
	.space 0x1a - (. - gText_ContestPainting_TitleVenusBeauty)
	.endif
	@ asm/contest_painting.s:487 PrintContestPaintingCaption
	.globl gText_ContestPainting_TitleDazzlingSmile
gText_ContestPainting_TitleDazzlingSmile: @ 0x0824C298
	.string "{0xFD}{0x02}　クンの　マブシイ\nキラキラ　スマイル{EOS}"
	.if (. - gText_ContestPainting_TitleDazzlingSmile) > 0x16
	.error "gText_ContestPainting_TitleDazzlingSmile may not grow beyond its original slot"
	.endif
	.if (. - gText_ContestPainting_TitleDazzlingSmile) < 0x16
	.space 0x16 - (. - gText_ContestPainting_TitleDazzlingSmile)
	.endif
	@ asm/contest_painting.s:487 PrintContestPaintingCaption
	.globl gText_ContestPainting_TitlePokemonCenterSuperIdol
gText_ContestPainting_TitlePokemonCenterSuperIdol: @ 0x0824C2AE
	.string "ポケモンセンター　の\nスーパー　アイドル　{0xFD}{0x02}{EOS}"
	.if (. - gText_ContestPainting_TitlePokemonCenterSuperIdol) > 0x18
	.error "gText_ContestPainting_TitlePokemonCenterSuperIdol may not grow beyond its original slot"
	.endif
	.if (. - gText_ContestPainting_TitlePokemonCenterSuperIdol) < 0x18
	.space 0x18 - (. - gText_ContestPainting_TitlePokemonCenterSuperIdol)
	.endif
	@ asm/contest_painting.s:487 PrintContestPaintingCaption
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_ContestPainting_TitleLovelySweet
gText_ContestPainting_TitleLovelySweet: @ 0x0824C2C6
	.string "ラブリー　スウィート　{0xFD}{0x02}　ちゃん{EOS}"
	.if (. - gText_ContestPainting_TitleLovelySweet) != 0x12
	.error "gText_ContestPainting_TitleLovelySweet must retain its original byte length"
	.endif
	@ asm/contest_painting.s:487 PrintContestPaintingCaption
	.globl gText_ContestPainting_TitlePrettyMonTan
gText_ContestPainting_TitlePrettyMonTan: @ 0x0824C2D8
	.string "プリティー　{0xFD}{0x02}たんの\nおすまし　ショット{EOS}"
	.if (. - gText_ContestPainting_TitlePrettyMonTan) > 0x16
	.error "gText_ContestPainting_TitlePrettyMonTan may not grow beyond its original slot"
	.endif
	.if (. - gText_ContestPainting_TitlePrettyMonTan) < 0x16
	.space 0x16 - (. - gText_ContestPainting_TitlePrettyMonTan)
	.endif
	@ asm/contest_painting.s:487 PrintContestPaintingCaption
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_ContestPainting_TitleLookThisWayCutePokemon
gText_ContestPainting_TitleLookThisWayCutePokemon: @ 0x0824C2EE
	.string "こっち　むいて！\nキュート　ポケモン　{0xFD}{0x02}　ちゃん{EOS}"
	.if (. - gText_ContestPainting_TitleLookThisWayCutePokemon) != 0x1a
	.error "gText_ContestPainting_TitleLookThisWayCutePokemon must retain its original byte length"
	.endif
	@ asm/contest_painting.s:487 PrintContestPaintingCaption
	.globl gText_ContestPainting_TitleSmartnessMaestro
gText_ContestPainting_TitleSmartnessMaestro: @ 0x0824C308
	.string "かしこさ　マエストロ\nワイズ　ポケモン　{0xFD}{0x02}{EOS}"
	.if (. - gText_ContestPainting_TitleSmartnessMaestro) > 0x17
	.error "gText_ContestPainting_TitleSmartnessMaestro may not grow beyond its original slot"
	.endif
	.if (. - gText_ContestPainting_TitleSmartnessMaestro) < 0x17
	.space 0x17 - (. - gText_ContestPainting_TitleSmartnessMaestro)
	.endif
	@ asm/contest_painting.s:487 PrintContestPaintingCaption
	.globl gText_ContestPainting_TitleChosenPokemonAmongPokemon
gText_ContestPainting_TitleChosenPokemonAmongPokemon: @ 0x0824C31F
	.string "えらばれた　ポケモン…\nポケモンの　なかの　ポケモン　{0xFD}{0x02}{EOS}"
	.if (. - gText_ContestPainting_TitleChosenPokemonAmongPokemon) > 0x1e
	.error "gText_ContestPainting_TitleChosenPokemonAmongPokemon may not grow beyond its original slot"
	.endif
	.if (. - gText_ContestPainting_TitleChosenPokemonAmongPokemon) < 0x1e
	.space 0x1e - (. - gText_ContestPainting_TitleChosenPokemonAmongPokemon)
	.endif
	@ asm/contest_painting.s:487 PrintContestPaintingCaption
	.globl gText_ContestPainting_TitleExcellentElegantMoment
gText_ContestPainting_TitleExcellentElegantMoment: @ 0x0824C33D
	.string "エクセレント　{0xFD}{0x02}　の\nゆうがな　ひととき{EOS}"
	.if (. - gText_ContestPainting_TitleExcellentElegantMoment) > 0x16
	.error "gText_ContestPainting_TitleExcellentElegantMoment may not grow beyond its original slot"
	.endif
	.if (. - gText_ContestPainting_TitleExcellentElegantMoment) < 0x16
	.space 0x16 - (. - gText_ContestPainting_TitleExcellentElegantMoment)
	.endif
	@ asm/contest_painting.s:487 PrintContestPaintingCaption
	.globl gText_ContestPainting_TitlePowerfulMuscleHustle
gText_ContestPainting_TitlePowerfulMuscleHustle: @ 0x0824C353
	.string "パワフル　マッスル\nハッスル　{0xFD}{0x02}{EOS}"
	.if (. - gText_ContestPainting_TitlePowerfulMuscleHustle) > 0x12
	.error "gText_ContestPainting_TitlePowerfulMuscleHustle may not grow beyond its original slot"
	.endif
	.if (. - gText_ContestPainting_TitlePowerfulMuscleHustle) < 0x12
	.space 0x12 - (. - gText_ContestPainting_TitlePowerfulMuscleHustle)
	.endif
	@ asm/contest_painting.s:487 PrintContestPaintingCaption
	.globl gText_ContestPainting_TitleStrongStrongerStrongest
gText_ContestPainting_TitleStrongStrongerStrongest: @ 0x0824C365
	.string "ストロング　ストロンガー\nストロンゲスト　{0xFD}{0x02}{EOS}"
	.if (. - gText_ContestPainting_TitleStrongStrongerStrongest) > 0x18
	.error "gText_ContestPainting_TitleStrongStrongerStrongest may not grow beyond its original slot"
	.endif
	.if (. - gText_ContestPainting_TitleStrongStrongerStrongest) < 0x18
	.space 0x18 - (. - gText_ContestPainting_TitleStrongStrongerStrongest)
	.endif
	@ asm/contest_painting.s:487 PrintContestPaintingCaption
	.globl gText_ContestPainting_TitleToughnessMightyHyperPokemon
gText_ContestPainting_TitleToughnessMightyHyperPokemon: @ 0x0824C37D
	.string "タフネス　マイティー\nハイパーポケモン　{0xFD}{0x02}！{EOS}"
	.if (. - gText_ContestPainting_TitleToughnessMightyHyperPokemon) > 0x18
	.error "gText_ContestPainting_TitleToughnessMightyHyperPokemon may not grow beyond its original slot"
	.endif
	.if (. - gText_ContestPainting_TitleToughnessMightyHyperPokemon) < 0x18
	.space 0x18 - (. - gText_ContestPainting_TitleToughnessMightyHyperPokemon)
	.endif
