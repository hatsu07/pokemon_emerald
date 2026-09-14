	@ src/battle_message.c:456 battle_message_line_456
	.globl gBattleStringJP_PKMNSITEMRESTOREDHEALTH
gBattleStringJP_PKMNSITEMRESTOREDHEALTH: @ 0x085AB336
	.globl gBattleStringJP_PKMNSITEMRESTOREDPP
	.set gBattleStringJP_PKMNSITEMRESTOREDPP, gBattleStringJP_PKMNSITEMRESTOREDHEALTH + 0x17 @ STRINGID STRINGID_PKMNSITEMRESTOREDPP; non-emitting semantic alias
	.globl gBattleStringJP_PKMNSITEMRESTOREDSTATUS
	.set gBattleStringJP_PKMNSITEMRESTOREDSTATUS, gBattleStringJP_PKMNSITEMRESTOREDHEALTH + 0x33 @ STRINGID STRINGID_PKMNSITEMRESTOREDSTATUS; non-emitting semantic alias
	.globl gBattleStringJP_PKMNSITEMRESTOREDHEALTH
	.string "{B_SCR_NAME_WITH_PREFIX}は {B_LAST_ITEM}で\nたいりょくを かいふくした!{EOS}"
	.if (. - gBattleStringJP_PKMNSITEMRESTOREDHEALTH) > 0x17
	.error "gBattleStringJP_PKMNSITEMRESTOREDHEALTH may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNSITEMRESTOREDHEALTH) < 0x17
	.space 0x17 - (. - gBattleStringJP_PKMNSITEMRESTOREDHEALTH)
	.endif
	@ analyzed canonical ROM range 0x085AB34D-0x085AB381
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0xFD, 0x13, 0x1A, 0x00, 0xFD, 0x16, 0x44, 0xFE, 0xFD, 0x00, 0x19, 0x00, 0x2C, 0x3C, 0x9F, 0x52
	.byte 0x7E, 0x64, 0x2D, 0x00, 0x06, 0x02, 0x1C, 0x08, 0x0C, 0x10, 0xAB, 0xFF, 0xFD, 0x13, 0x1A, 0x00
	.byte 0xFD, 0x16, 0x44, 0xFE, 0x5D, 0x63, 0xAE, 0x60, 0x5D, 0x2D, 0x00, 0x23, 0x14, 0x16, 0x00, 0x23
	.byte 0x45, 0x0C, 0x10, 0xAB, 0xFF
	.globl gBattleStringJP_PKMNSITEMRESTOREDHPALITTLE
gBattleStringJP_PKMNSITEMRESTOREDHPALITTLE: @ 0x085AB382
	.globl gBattleStringJP_PKMNSITEMRESTOREDHPALITTLE
	.string "{B_SCR_NAME_WITH_PREFIX}は {B_LAST_ITEM}で\nすこし かいふく{EOS}"
	.if (. - gBattleStringJP_PKMNSITEMRESTOREDHPALITTLE) != 0x11
	.error "gBattleStringJP_PKMNSITEMRESTOREDHPALITTLE must retain its original byte length"
	.endif

	@ src/battle_message.c:460 battle_message_line_460
	.globl gBattleStringJP_ITEMALLOWSONLYYMOVE
gBattleStringJP_ITEMALLOWSONLYYMOVE: @ 0x085AB393
	.globl gBattleStringJP_ITEMALLOWSONLYYMOVE
	.string "{B_LAST_ITEM}の こうかで\n{B_CURRENT_MOVE}しか だすことができない!\p{EOS}"
	.if (. - gBattleStringJP_ITEMALLOWSONLYYMOVE) > 0x1a
	.error "gBattleStringJP_ITEMALLOWSONLYYMOVE may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_ITEMALLOWSONLYYMOVE) < 0x1a
	.space 0x1a - (. - gBattleStringJP_ITEMALLOWSONLYYMOVE)
	.endif

	@ src/battle_message.c:461 battle_message_line_461
	.globl gBattleStringJP_PKMNHUNGONWITHX
gBattleStringJP_PKMNHUNGONWITHX: @ 0x085AB3AD
	.globl gBattleStringJP_YOUTHROWABALLNOWRIGHT
	.set gBattleStringJP_YOUTHROWABALLNOWRIGHT, gBattleStringJP_PKMNHUNGONWITHX + 0x12 @ STRINGID STRINGID_YOUTHROWABALLNOWRIGHT; non-emitting semantic alias
	.globl gBattleStringJP_PKMNHUNGONWITHX
	.string "{B_DEF_NAME_WITH_PREFIX}は {B_LAST_ITEM}で\nもちこたえた!{EOS}"
	.if (. - gBattleStringJP_PKMNHUNGONWITHX) > 0x10
	.error "gBattleStringJP_PKMNHUNGONWITHX may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNHUNGONWITHX) < 0x10
	.space 0x10 - (. - gBattleStringJP_PKMNHUNGONWITHX)
	.endif
	@ pret/pokeemerald-jp direct xref for 0x085AB3BD: battle_main.s: BattleTurnPassed, TryDoEventsBeforeFirstTurn
	.globl gBattleMainData_085AB3BD
gBattleMainData_085AB3BD:
	.globl gBattleMainData_085AB3BD
	@ analyzed canonical ROM range 0x085AB3BD-0x085AB3DB
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x1F bytes=31
	.byte 0x00, 0xFF, 0x0A, 0x0A, 0x44, 0x00, 0x9A, 0xAE, 0x79, 0x2D, 0x00, 0x15, 0x3A, 0x29, 0x2E, 0x41
	.byte 0x18, 0xFE, 0x4A, 0x08, 0xB0, 0xB0, 0x00, 0x24, 0x50, 0x13, 0x20, 0x29, 0x26, 0xAB, 0xFF
	@ pret/pokeemerald-jp direct xref for 0x085AB3DC: battle_message.s: BufferStringBattle, ExpandBattleTextBuffPlaceholders; evolution_scene.s: Task_EvolutionScene, Task_TradeEvolutionScene
	.globl gBattleStringsTable
gBattleStringsTable: @ 0x085AB3DC
	@ analyzed canonical ROM range 0x085AB3DC-0x085AB99F
	@ pointer/nullable table
	@ ANALYSIS: POINTER_TABLE entries=4 size=0x10
	.4byte gBattleControllerLinkPartnerData_085A9544 + 0xE4
	.4byte gBattleControllerLinkPartnerData_085A9544 + 0xE7
	.4byte gBattleControllerLinkPartnerData_085A9544 + 0x105
	.4byte gBattleControllerLinkPartnerData_085A9544 + 0x11A
	.4byte gBattleStringJP_TRYTOLEARNMOVE1 @ +0x10
	.4byte gBattleStringJP_TRYTOLEARNMOVE2 @ +0x14
	.4byte gBattleStringJP_TRYTOLEARNMOVE3 @ +0x18
	.4byte gBattleStringJP_PKMNFORGOTMOVE @ +0x1C
	.4byte gBattleStringJP_STOPLEARNINGMOVE @ +0x20
	.4byte gBattleStringJP_DIDNOTLEARNMOVE @ +0x24
	@ ANALYSIS: POINTER_TABLE entries=8 size=0x20
	.4byte gBattleStringJP_PKMNLEARNEDMOVE2
	.4byte gBattleStringJP_ATTACKMISSED
	.4byte gBattleStringJP_PKMNPROTECTEDITSELF
	.4byte gText_StatFell + 0x41
	.4byte gBattleStringJP_AVOIDEDDAMAGE
	.4byte gBattleStringJP_ITDOESNTAFFECT
	.4byte gBattleStringJP_ATTACKERFAINTED
	.4byte gBattleStringJP_TARGETFAINTED
	.4byte gBattleStringJP_PLAYERGOTMONEY @ +0x48
	.4byte gBattleStringJP_PLAYERWHITEOUT @ +0x4C
	@ ANALYSIS: POINTER_TABLE entries=2 size=0x8
	.4byte gBattleStringJP_PLAYERWHITEOUT2
	.4byte gBattleStringJP_PREVENTSESCAPE
	.4byte gBattleStringJP_HITXTIMES @ +0x58
	.4byte gBattleStringJP_PKMNFELLASLEEP @ +0x5C
	@ ANALYSIS: POINTER_TABLE entries=9 size=0x24
	.4byte gBattleStringJP_PKMNMADESLEEP
	.4byte gBattleStringJP_PKMNALREADYASLEEP
	.4byte gBattleStringJP_PKMNALREADYASLEEP2
	.4byte gBattleStringJP_PKMNWASNTAFFECTED
	.4byte gBattleStringJP_PKMNWASPOISONED
	.4byte gBattleStringJP_PKMNPOISONEDBY
	.4byte gBattleStringJP_PKMNHURTBYPOISON
	.4byte gBattleStringJP_PKMNALREADYPOISONED
	.4byte gBattleStringJP_PKMNBADLYPOISONED
	.4byte gBattleStringJP_PKMNENERGYDRAINED @ +0x84
	@ ANALYSIS: POINTER_TABLE entries=2 size=0x8
	.4byte gBattleStringJP_PKMNWASBURNED
	.4byte gBattleStringJP_PKMNBURNEDBY
	.4byte gBattleStringJP_PKMNHURTBYBURN @ +0x90
	.4byte gBattleStringJP_PKMNWASFROZEN @ +0x94
	.4byte gBattleStringJP_PKMNFROZENBY @ +0x98
	.4byte gBattleStringJP_PKMNISFROZEN @ +0x9C
	@ ANALYSIS: POINTER_TABLE entries=3 size=0xC
	.4byte gBattleStringJP_PKMNWASDEFROSTED
	.4byte gBattleStringJP_PKMNWASDEFROSTED2
	.4byte gBattleStringJP_PKMNWASDEFROSTEDBY
	.4byte gBattleStringJP_PKMNWASPARALYZED @ +0xAC
	.4byte gBattleStringJP_PKMNWASPARALYZEDBY @ +0xB0
	.4byte gBattleStringJP_PKMNISPARALYZED @ +0xB4
	.4byte gBattleStringJP_PKMNISALREADYPARALYZED @ +0xB8
	.4byte gBattleStringJP_PKMNHEALEDPARALYSIS @ +0xBC
	@ ANALYSIS: POINTER_TABLE entries=5 size=0x14
	.4byte gBattleStringJP_PKMNDREAMEATEN
	.4byte gBattleStringJP_STATSWONTINCREASE
	.4byte gBattleStringJP_STATSWONTDECREASE
	.4byte gBattleStringJP_TEAMSTOPPEDWORKING
	.4byte gBattleStringJP_FOESTOPPEDWORKING
	.4byte gBattleStringJP_PKMNISCONFUSED @ +0xD4
	.4byte gBattleStringJP_PKMNHEALEDCONFUSION @ +0xD8
	.4byte gBattleStringJP_PKMNWASCONFUSED @ +0xDC
	.4byte gBattleStringJP_PKMNALREADYCONFUSED @ +0xE0
	@ ANALYSIS: POINTER_TABLE entries=2 size=0x8
	.4byte gBattleStringJP_PKMNFELLINLOVE
	.4byte gBattleStringJP_PKMNINLOVE
	.4byte gBattleStringJP_PKMNIMMOBILIZEDBYLOVE @ +0xEC
	.4byte gBattleStringJP_PKMNBLOWNAWAY @ +0xF0
	.4byte gBattleStringJP_PKMNCHANGEDTYPE @ +0xF4
	.4byte gBattleStringJP_PKMNFLINCHED @ +0xF8
	.4byte gBattleStringJP_PKMNREGAINEDHEALTH @ +0xFC
	.4byte gBattleStringJP_PKMNHPFULL @ +0x100
	@ ANALYSIS: POINTER_TABLE entries=6 size=0x18
	.4byte gBattleStringJP_PKMNRAISEDSPDEF
	.4byte gBattleStringJP_PKMNRAISEDDEF
	.4byte gBattleStringJP_PKMNCOVEREDBYVEIL
	.4byte gBattleStringJP_PKMNUSEDSAFEGUARD
	.4byte gBattleStringJP_PKMNSAFEGUARDEXPIRED
	.4byte gBattleStringJP_PKMNWENTTOSLEEP
	.4byte gBattleStringJP_PKMNSLEPTHEALTHY @ +0x11C
	.4byte gBattleStringJP_PKMNWHIPPEDWHIRLWIND @ +0x120
	.4byte gBattleStringJP_PKMNTOOKSUNLIGHT @ +0x124
	.4byte gBattleStringJP_PKMNLOWEREDHEAD @ +0x128
	.4byte gBattleStringJP_PKMNISGLOWING @ +0x12C
	.4byte gBattleStringJP_PKMNFLEWHIGH @ +0x130
	@ ANALYSIS: POINTER_TABLE entries=5 size=0x14
	.4byte gBattleStringJP_PKMNFLEWHIGH + 0x12
	.4byte gBattleStringJP_PKMNSQUEEZEDBYBIND
	.4byte gBattleStringJP_PKMNTRAPPEDINVORTEX
	.4byte gBattleStringJP_PKMNWRAPPEDBY
	.4byte gBattleStringJP_PKMNCLAMPED
	.4byte gBattleStringJP_PKMNHURTBY @ +0x148
	.4byte gBattleStringJP_PKMNFREEDFROM @ +0x14C
	.4byte gBattleStringJP_PKMNCRASHED @ +0x150
	.4byte gText_PkmnShroudedInMist @ +0x154
	.4byte gBattleStringJP_PKMNPROTECTEDBYMIST @ +0x158
	.4byte gText_PkmnGettingPumped @ +0x15C
	.4byte gBattleStringJP_PKMNHITWITHRECOIL @ +0x160
	.4byte gBattleStringJP_PKMNPROTECTEDITSELF2 @ +0x164
	.4byte gBattleStringJP_PKMNBUFFETEDBYSANDSTORM @ +0x168
	.4byte gBattleStringJP_PKMNPELTEDBYHAIL @ +0x16C
	.4byte gBattleStringJP_PKMNSEEDED @ +0x170
	.4byte gBattleStringJP_PKMNEVADEDATTACK @ +0x174
	.4byte gBattleStringJP_PKMNSAPPEDBYLEECHSEED @ +0x178
	.4byte gBattleStringJP_PKMNSAPPEDBYLEECHSEED + 0x16 @ +0x17C
	.4byte gBattleStringJP_PKMNWOKEUP @ +0x180
	@ ANALYSIS: POINTER_TABLE entries=3 size=0xC
	.4byte gBattleStringJP_PKMNUPROARKEPTAWAKE
	.4byte gBattleStringJP_PKMNWOKEUPINUPROAR
	.4byte gBattleStringJP_PKMNCAUSEDUPROAR
	.4byte gBattleStringJP_PKMNMAKINGUPROAR @ +0x190
	.4byte gBattleStringJP_PKMNCALMEDDOWN @ +0x194
	.4byte gBattleStringJP_PKMNCANTSLEEPINUPROAR @ +0x198
	.4byte gBattleStringJP_PKMNSTOCKPILED @ +0x19C
	@ ANALYSIS: POINTER_TABLE entries=8 size=0x20
	.4byte gBattleStringJP_PKMNCANTSTOCKPILE
	.4byte gBattleStringJP_PKMNCANTSLEEPINUPROAR2
	.4byte gBattleStringJP_UPROARKEPTPKMNAWAKE
	.4byte gBattleStringJP_PKMNSTAYEDAWAKEUSING
	.4byte gBattleStringJP_PKMNSTORINGENERGY
	.4byte gBattleStringJP_PKMNUNLEASHEDENERGY
	.4byte gBattleStringJP_PKMNFATIGUECONFUSION
	.4byte gBattleStringJP_PLAYERPICKEDUPMONEY
	.4byte gBattleStringJP_PKMNUNAFFECTED @ +0x1C0
	.4byte gBattleStringJP_PKMNTRANSFORMEDINTO @ +0x1C4
	.4byte gBattleStringJP_PKMNMADESUBSTITUTE @ +0x1C8
	.4byte gBattleStringJP_PKMNHASSUBSTITUTE @ +0x1CC
	@ ANALYSIS: POINTER_TABLE entries=2 size=0x8
	.4byte gBattleStringJP_SUBSTITUTEDAMAGED
	.4byte gBattleStringJP_PKMNSUBSTITUTEFADED
	.4byte gBattleStringJP_PKMNMUSTRECHARGE @ +0x1D8
	.4byte gBattleStringJP_PKMNRAGEBUILDING @ +0x1DC
	.4byte gBattleStringJP_PKMNMOVEWASDISABLED @ +0x1E0
	@ ANALYSIS: POINTER_TABLE entries=2 size=0x8
	.4byte gBattleStringJP_PKMNMOVEISDISABLED
	.4byte gBattleStringJP_PKMNMOVEDISABLEDNOMORE
	.4byte gBattleStringJP_PKMNGOTENCORE @ +0x1EC
	@ ANALYSIS: POINTER_TABLE entries=2 size=0x8
	.4byte gBattleStringJP_PKMNENCOREENDED
	.4byte gBattleStringJP_PKMNTOOKAIM
	.4byte gBattleStringJP_PKMNSKETCHEDMOVE @ +0x1F8
	.4byte gBattleStringJP_PKMNTRYINGTOTAKEFOE @ +0x1FC
	.4byte gBattleStringJP_PKMNTOOKFOE @ +0x200
	.4byte gBattleStringJP_PKMNREDUCEDPP @ +0x204
	.4byte gBattleStringJP_PKMNSTOLEITEM @ +0x208
	.4byte gBattleStringJP_TARGETCANTESCAPENOW @ +0x20C
	.4byte gBattleStringJP_PKMNFELLINTONIGHTMARE @ +0x210
	.4byte gBattleStringJP_PKMNLOCKEDINNIGHTMARE @ +0x214
	.4byte gBattleStringJP_PKMNLOCKEDINNIGHTMARE + 0x12 @ +0x218
	.4byte gBattleStringJP_PKMNAFFLICTEDBYCURSE @ +0x21C
	.4byte gBattleStringJP_PKMNAFFLICTEDBYCURSE + 0xD @ +0x220
	.4byte gBattleStringJP_PKMNHURTBYSPIKES @ +0x224
	.4byte gBattleStringJP_PKMNHURTBYSPIKES + 0x15 @ +0x228
	.4byte gBattleStringJP_PKMNPERISHCOUNTFELL @ +0x22C
	.4byte gBattleStringJP_PKMNBRACEDITSELF @ +0x230
	.4byte gBattleStringJP_PKMNENDUREDHIT @ +0x234
	.4byte gBattleStringJP_MAGNITUDESTRENGTH @ +0x238
	.4byte gBattleStringJP_PKMNCUTHPMAXEDATTACK @ +0x23C
	@ ANALYSIS: POINTER_TABLE entries=2 size=0x8
	.4byte gBattleStringJP_PKMNCOPIEDSTATCHANGES
	.4byte gBattleStringJP_PKMNGOTFREE
	.4byte gBattleStringJP_PKMNSHEDLEECHSEED @ +0x248
	.4byte gBattleStringJP_PKMNBLEWAWAYSPIKES @ +0x24C
	.4byte gBattleStringJP_PKMNFLEDFROMBATTLE @ +0x250
	.4byte gBattleStringJP_PKMNFORESAWATTACK @ +0x254
	.4byte gBattleStringJP_PKMNTOOKATTACK @ +0x258
	.4byte gBattleStringJP_PKMNATTACK @ +0x25C
	.4byte gBattleStringJP_PKMNCENTERATTENTION @ +0x260
	.4byte gBattleStringJP_PKMNCHARGINGPOWER @ +0x264
	.4byte gBattleStringJP_NATUREPOWERTURNEDINTO @ +0x268
	.4byte gBattleStringJP_PKMNSTATUSNORMAL @ +0x26C
	.4byte gBattleStringJP_PKMNHASNOMOVESLEFT @ +0x270
	.4byte gBattleStringJP_PKMNSUBJECTEDTOTORMENT @ +0x274
	@ ANALYSIS: POINTER_TABLE entries=2 size=0x8
	.4byte gBattleStringJP_PKMNCANTUSEMOVETORMENT
	.4byte gBattleStringJP_PKMNTIGHTENINGFOCUS
	.4byte gBattleStringJP_PKMNFELLFORTAUNT @ +0x280
	@ ANALYSIS: POINTER_TABLE entries=2 size=0x8
	.4byte gBattleStringJP_PKMNCANTUSEMOVETAUNT
	.4byte gBattleStringJP_PKMNREADYTOHELP
	.4byte gBattleStringJP_PKMNSWITCHEDITEMS @ +0x28C
	@ ANALYSIS: POINTER_TABLE entries=2 size=0x8
	.4byte gBattleStringJP_PKMNCOPIEDFOE
	.4byte gBattleStringJP_PKMNMADEWISH
	.4byte gBattleStringJP_PKMNWISHCAMETRUE @ +0x298
	.4byte gBattleStringJP_PKMNPLANTEDROOTS @ +0x29C
	.4byte gBattleStringJP_PKMNABSORBEDNUTRIENTS @ +0x2A0
	.4byte gBattleStringJP_PKMNANCHOREDITSELF @ +0x2A4
	.4byte gBattleStringJP_PKMNWASMADEDROWSY @ +0x2A8
	.4byte gBattleStringJP_PKMNKNOCKEDOFF @ +0x2AC
	.4byte gBattleStringJP_PKMNSWAPPEDABILITIES @ +0x2B0
	.4byte gBattleStringJP_PKMNSEALEDOPPONENTMOVE @ +0x2B4
	.4byte gBattleStringJP_PKMNCANTUSEMOVESEALED @ +0x2B8
	.4byte gBattleStringJP_PKMNWANTSGRUDGE @ +0x2BC
	.4byte gBattleStringJP_PKMNLOSTPPGRUDGE @ +0x2C0
	.4byte gBattleStringJP_PKMNSHROUDEDITSELF @ +0x2C4
	@ ANALYSIS: POINTER_TABLE entries=3 size=0xC
	.4byte gBattleStringJP_PKMNMOVEBOUNCED
	.4byte gBattleStringJP_PKMNWAITSFORTARGET
	.4byte gBattleStringJP_PKMNSNATCHEDMOVE
	.4byte gBattleStringJP_PKMNMADEITRAIN @ +0x2D4
	.4byte gBattleStringJP_PKMNRAISEDSPEED @ +0x2D8
	.4byte gBattleStringJP_PKMNPROTECTEDBY @ +0x2DC
	@ ANALYSIS: POINTER_TABLE entries=10 size=0x28
	.4byte gBattleStringJP_PKMNPROTECTEDBY + 0x10
	.4byte gBattleStringJP_PKMNPROTECTEDBY + 0x26
	.4byte gBattleStringJP_PKMNCHANGEDTYPEWITH
	.4byte gBattleStringJP_PKMNPREVENTSPARALYSISWITH
	.4byte gBattleStringJP_PKMNPREVENTSROMANCEWITH
	.4byte gBattleStringJP_PKMNPREVENTSPOISONINGWITH
	.4byte gBattleStringJP_PKMNPREVENTSCONFUSIONWITH
	.4byte gBattleStringJP_PKMNRAISEDFIREPOWERWITH
	.4byte sText_PkmnAnchorsItselfWith
	.4byte sText_PkmnCutsAttackWith
	.4byte gBattleStringJP_PKMNPREVENTSSTATLOSSWITH @ +0x308
	.4byte gBattleStringJP_PKMNHURTSWITH @ +0x30C
	.4byte gBattleStringJP_PKMNTRACED @ +0x310
	.4byte gBattleStringJP_STATSHARPLY @ +0x314
	.4byte gText_StatRose @ +0x318
	.4byte gText_StatRose + 0x6 @ +0x31C
	.4byte gText_StatFell @ +0x320
	.4byte gText_StatFell + 0x6 @ +0x324
	.4byte gText_DefendersStatRose @ +0x328
	@ ANALYSIS: POINTER_TABLE entries=2 size=0x8
	.4byte gText_StatFell + 0x2B
	.4byte gText_StatFell + 0x36
	.4byte gBattleStringJP_CRITICALHIT @ +0x334
	.4byte gBattleStringJP_ONEHITKO @ +0x338
	.4byte gBattleStringJP_123POOF @ +0x33C
	.4byte gBattleStringJP_ANDELLIPSIS @ +0x340
	.4byte gBattleStringJP_NOTVERYEFFECTIVE @ +0x344
	.4byte gBattleStringJP_SUPEREFFECTIVE @ +0x348
	.4byte sText_GotAwaySafely @ +0x34C
	.4byte gBattleStringJP_WILDPKMNFLED @ +0x350
	.4byte gBattleStringJP_NORUNNINGFROMTRAINERS @ +0x354
	.4byte gBattleStringJP_CANTESCAPE @ +0x358
	.4byte gBattleStringJP_DONTLEAVEBIRCH @ +0x35C
	.4byte gBattleStringJP_BUTNOTHINGHAPPENED @ +0x360
	.4byte gBattleStringJP_BUTITFAILED @ +0x364
	.4byte gBattleStringJP_ITHURTCONFUSION @ +0x368
	.4byte gBattleStringJP_MIRRORMOVEFAILED @ +0x36C
	.4byte gBattleStringJP_STARTEDTORAIN @ +0x370
	.4byte gBattleStringJP_DOWNPOURSTARTED @ +0x374
	.4byte gBattleStringJP_RAINCONTINUES @ +0x378
	.4byte gBattleStringJP_DOWNPOURCONTINUES @ +0x37C
	.4byte gBattleStringJP_RAINSTOPPED @ +0x380
	.4byte gBattleStringJP_SANDSTORMBREWED @ +0x384
	.4byte gBattleStringJP_SANDSTORMRAGES @ +0x388
	.4byte gBattleStringJP_SANDSTORMSUBSIDED @ +0x38C
	.4byte gBattleStringJP_SUNLIGHTGOTBRIGHT @ +0x390
	.4byte gBattleStringJP_SUNLIGHTSTRONG @ +0x394
	.4byte gBattleStringJP_SUNLIGHTFADED @ +0x398
	.4byte gBattleStringJP_STARTEDHAIL @ +0x39C
	.4byte gBattleStringJP_HAILCONTINUES @ +0x3A0
	.4byte gBattleStringJP_HAILSTOPPED @ +0x3A4
	@ ANALYSIS: POINTER_TABLE entries=3 size=0xC
	.4byte gBattleStringJP_FAILEDTOSPITUP
	.4byte gBattleStringJP_FAILEDTOSWALLOW
	.4byte gBattleStringJP_WINDBECAMEHEATWAVE
	.4byte gBattleStringJP_STATCHANGESGONE @ +0x3B4
	.4byte gBattleStringJP_COINSSCATTERED @ +0x3B8
	.4byte gBattleStringJP_TOOWEAKFORSUBSTITUTE @ +0x3BC
	.4byte gBattleStringJP_SHAREDPAIN @ +0x3C0
	.4byte gBattleStringJP_BELLCHIMED @ +0x3C4
	.4byte gBattleStringJP_FAINTINTHREE @ +0x3C8
	.4byte gBattleStringJP_NOPPLEFT @ +0x3CC
	.4byte gBattleStringJP_BUTNOPPLEFT @ +0x3D0
	@ ANALYSIS: POINTER_TABLE entries=2 size=0x8
	.4byte sText_PlayerUsedItem
	.4byte gBattleStringJP_WALLYUSEDITEM
	.4byte gBattleStringJP_TRAINERBLOCKEDBALL @ +0x3DC
	.4byte gBattleStringJP_DONTBEATHIEF @ +0x3E0
	.4byte gBattleStringJP_ITDODGEDBALL @ +0x3E4
	.4byte gBattleStringJP_YOUMISSEDPKMN @ +0x3E8
	.4byte gBattleStringJP_PKMNBROKEFREE @ +0x3EC
	.4byte gBattleStringJP_ITAPPEAREDCAUGHT @ +0x3F0
	.4byte gBattleStringJP_AARGHALMOSTHADIT @ +0x3F4
	.4byte gBattleStringJP_SHOOTSOCLOSE @ +0x3F8
	@ ANALYSIS: POINTER_TABLE entries=5 size=0x14
	.4byte gBattleStringJP_GOTCHAPKMNCAUGHTPLAYER
	.4byte gBattleStringJP_GOTCHAPKMNCAUGHTWALLY
	.4byte gBattleStringJP_GIVENICKNAMECAPTURED
	.4byte gBattleStringJP_PKMNSENTTOPC
	.4byte sText_Lanettes + 0x5
	.4byte gBattleStringJP_ITISRAINING @ +0x410
	.4byte gBattleStringJP_SANDSTORMISRAGING @ +0x414
	.4byte gBattleStringJP_CANTESCAPE2 @ +0x418
	.4byte gBattleStringJP_PKMNIGNORESASLEEP @ +0x41C
	.4byte gBattleStringJP_PKMNIGNOREDORDERS @ +0x420
	.4byte gBattleStringJP_PKMNBEGANTONAP @ +0x424
	.4byte gBattleStringJP_PKMNLOAFING @ +0x428
	.4byte gBattleStringJP_PKMNWONTOBEY @ +0x42C
	.4byte gBattleStringJP_PKMNTURNEDAWAY @ +0x430
	.4byte gBattleStringJP_PKMNPRETENDNOTNOTICE @ +0x434
	.4byte gBattleStringJP_ENEMYABOUTTOSWITCHPKMN @ +0x438
	.4byte gBattleStringJP_CREPTCLOSER @ +0x43C
	.4byte gBattleStringJP_CANTGETCLOSER @ +0x440
	.4byte gBattleStringJP_PKMNWATCHINGCAREFULLY @ +0x444
	.4byte gBattleStringJP_PKMNCURIOUSABOUTX @ +0x448
	.4byte gBattleStringJP_PKMNENTHRALLEDBYX @ +0x44C
	.4byte gBattleStringJP_PKMNIGNOREDX @ +0x450
	.4byte gBattleStringJP_THREWPOKEBLOCKATPKMN @ +0x454
	.4byte gBattleStringJP_OUTOFSAFARIBALLS @ +0x458
	.4byte gBattleStringJP_PKMNSITEMCUREDPARALYSIS @ +0x45C
	.4byte gBattleStringJP_PKMNSITEMCUREDPOISON @ +0x460
	.4byte gBattleStringJP_PKMNSITEMHEALEDBURN @ +0x464
	.4byte gBattleStringJP_PKMNSITEMDEFROSTEDIT @ +0x468
	.4byte gBattleStringJP_PKMNSITEMWOKEIT @ +0x46C
	.4byte gBattleStringJP_PKMNSITEMSNAPPEDOUT @ +0x470
	.4byte gBattleStringJP_PKMNSITEMCUREDPROBLEM @ +0x474
	.4byte gBattleStringJP_PKMNSITEMRESTOREDHEALTH @ +0x478
	@ ANALYSIS: POINTER_TABLE entries=2 size=0x8
	.4byte gBattleStringJP_PKMNSITEMRESTOREDPP
	.4byte gBattleStringJP_PKMNSITEMRESTOREDSTATUS
	.4byte gBattleStringJP_PKMNSITEMRESTOREDHPALITTLE @ +0x484
	.4byte gBattleStringJP_ITEMALLOWSONLYYMOVE @ +0x488
	.4byte gBattleStringJP_PKMNHUNGONWITHX @ +0x48C
	.4byte gBattleMainData_085AB3BD @ +0x490
	@ ANALYSIS: POINTER_TABLE entries=7 size=0x1C
	.4byte gBattleStringJP_PKMNSXPREVENTSBURNS
	.4byte gBattleStringJP_PKMNSXBLOCKSY
	.4byte gBattleStringJP_PKMNSXRESTOREDHPALITTLE2
	.4byte sText_RecoverHP + 0x5
	.4byte gBattleStringJP_PKMNSXPREVENTSYLOSS
	.4byte gBattleStringJP_PKMNSXINFATUATEDY
	.4byte gBattleStringJP_PKMNSXMADEYINEFFECTIVE
	.4byte gBattleStringJP_PKMNSXCUREDYPROBLEM @ +0x4B0
	.4byte gBattleStringJP_ITSUCKEDLIQUIDOOZE @ +0x4B4
	.4byte gBattleStringJP_PKMNTRANSFORMED @ +0x4B8
	.4byte gBattleStringJP_ELECTRICITYWEAKENED @ +0x4BC
	.4byte gBattleStringJP_FIREWEAKENED @ +0x4C0
	.4byte gBattleStringJP_PKMNHIDUNDERWATER @ +0x4C4
	.4byte gBattleStringJP_PKMNSPRANGUP @ +0x4C8
	.4byte gBattleStringJP_HMMOVESCANTBEFORGOTTEN @ +0x4CC
	.4byte gBattleStringJP_XFOUNDONEY @ +0x4D0
	.4byte sText_PlayerDefeatedLinkTrainerTrainer1 @ +0x4D4
	.4byte gBattleStringJP_SOOTHINGAROMA @ +0x4D8
	@ ANALYSIS: POINTER_TABLE entries=3 size=0xC
	.4byte gBattleStringJP_ITEMSCANTBEUSEDNOW
	.4byte gBattleStringJP_FORXCOMMAYZ
	.4byte gText_StatFell + 0x1C
	.4byte gBattleStringJP_PKMNUSEDXTOGETPUMPED @ +0x4E8
	@ ANALYSIS: POINTER_TABLE entries=4 size=0x10
	.4byte gBattleStringJP_PKMNPROTECTEDBY + 0x36
	.4byte gBattleStringJP_PKMNTRAPPEDBYSANDTOMB
	.4byte gBattleControllerLinkPartnerData_085A9544 + 0xFA
	.4byte gBattleControllerLinkPartnerData_085A9544 + 0xFD
	.4byte gBattleStringJP_PKMNSXINTENSIFIEDSUN @ +0x4FC
	@ ANALYSIS: POINTER_TABLE entries=3 size=0xC
	.4byte gBattleStringJP_PKMNMAKESGROUNDMISS
	.4byte gBattleStringJP_YOUTHROWABALLNOWRIGHT
	.4byte gBattleStringJP_PKMNSXTOOKATTACK
	.4byte gBattleStringJP_PKMNCHOSEXASDESTINY @ +0x50C
	.4byte gBattleStringJP_PKMNLOSTFOCUS @ +0x510
	.4byte gBattleStringJP_USENEXTPKMN @ +0x514
	@ ANALYSIS: POINTER_TABLE entries=2 size=0x8
	.4byte sText_GotAwaySafely + 0x10
	.4byte sText_GotAwaySafely + 0x2C
	.4byte gBattleStringJP_PKMNWASDRAGGEDOUT @ +0x520
	.4byte gBattleStringJP_PREVENTEDFROMWORKING @ +0x524
	.4byte gBattleStringJP_PKMNSITEMNORMALIZEDSTATUS @ +0x528
	.4byte gBattleStringJP_TRAINER1USEDITEM @ +0x52C
	.4byte gBattleStringJP_BOXISFULL @ +0x530
	@ ANALYSIS: POINTER_TABLE entries=2 size=0x8
	.4byte gBattleStringJP_PKMNAVOIDEDATTACK
	.4byte gBattleStringJP_PKMNSXMADEITINEFFECTIVE
	.4byte gBattleStringJP_PKMNSXPREVENTSFLINCHING @ +0x53C
	@ ANALYSIS: POINTER_TABLE entries=6 size=0x18
	.4byte gBattleStringJP_PKMNHURTBYBURN + 0x16
	.4byte gText_StatFell + 0x56
	.4byte gBattleStringJP_PKMNSXBLOCKSY2
	.4byte gBattleStringJP_PKMNSXWOREOFF
	.4byte gBattleStringJP_PKMNRAISEDDEFALITTLE
	.4byte gBattleStringJP_PKMNRAISEDSPDEFALITTLE
	.4byte gBattleStringJP_THEWALLSHATTERED @ +0x558
	@ ANALYSIS: POINTER_TABLE entries=6 size=0x18
	.4byte gBattleStringJP_PKMNSXPREVENTSYSZ
	.4byte gBattleStringJP_PKMNSXCUREDITSYPROBLEM
	.4byte gBattleStringJP_ATTACKERCANTESCAPE
	.4byte gBattleStringJP_PKMNOBTAINEDX
	.4byte gBattleStringJP_PKMNOBTAINEDX2
	.4byte gBattleStringJP_PKMNOBTAINEDXYOBTAINEDZ
	.4byte gBattleStringJP_BUTNOEFFECT @ +0x574
	.4byte gBattleStringJP_PKMNSXHADNOEFFECTONY @ +0x578
	.4byte gBattleStringJP_TWOENEMIESDEFEATED @ +0x57C
	.4byte gBattleStringJP_TRAINER2LOSETEXT @ +0x580
	.4byte gBattleStringJP_PKMNINCAPABLEOFPOWER @ +0x584
	.4byte gBattleStringJP_GLINTAPPEARSINEYE @ +0x588
	.4byte gBattleStringJP_PKMNGETTINGINTOPOSITION @ +0x58C
	.4byte gBattleStringJP_PKMNBEGANGROWLINGDEEPLY @ +0x590
	.4byte gBattleStringJP_PKMNEAGERFORMORE @ +0x594
	.4byte gBattleStringJP_DEFEATEDOPPONENTBYREFEREE @ +0x598
	.4byte gBattleStringJP_LOSTTOOPPONENTBYREFEREE @ +0x59C
	@ ANALYSIS: POINTER_TABLE entries=3 size=0xC
	.4byte gBattleStringJP_TIEDOPPONENTBYREFEREE
	.4byte sBattleStatusText_JP_0
	.4byte sBattleStatusText_JP_1
	.4byte gText_NamingScreen_SentToSomeonesPC @ +0x5AC
	.4byte gText_NamingScreen_SentToLanettesPC @ +0x5B0
	.4byte gText_NamingScreen_SomeonesPCBoxFullSentToBox @ +0x5B4
	.4byte gText_NamingScreen_LanettesPCBoxFullSentToBox @ +0x5B8
	@ ANALYSIS: POINTER_TABLE entries=2 size=0x8
	.4byte sBattleStatusText_JP_2
	.4byte sBattleStatusText_JP_3
	@ pret/pokeemerald-jp direct xref for 0x085AB9A0: battle_script_commands.s: atk0F_resultmessage
	@ Semantic split matching pret/pokeemerald src/battle_message.c array order.
	.globl gMissStringIds
gMissStringIds: @ 0x085AB9A0
	.2byte 0x0017, 0x0018, 0x0159, 0x001A, 0x014C

	.globl gNoEscapeStringIds
gNoEscapeStringIds: @ 0x085AB9AA
	.2byte 0x00E2, 0x00E3, 0x0021, 0x0112, 0x0165

	.globl gMoveWeatherChangeStringIds
gMoveWeatherChangeStringIds: @ 0x085AB9B4
	.2byte 0x00E8, 0x00E9, 0x00E5, 0x00ED, 0x00F0, 0x00F3

	.globl gSandStormHailContinuesStringIds
gSandStormHailContinuesStringIds: @ 0x085AB9C0
	.2byte 0x00EE, 0x00F4

	.globl gSandStormHailDmgStringIds
gSandStormHailDmgStringIds: @ 0x085AB9C4
	.2byte 0x0066, 0x0067

	.globl gSandStormHailEndStringIds
gSandStormHailEndStringIds: @ 0x085AB9C8
	.2byte 0x00EF, 0x00F5

	.globl gRainContinuesStringIds
gRainContinuesStringIds: @ 0x085AB9CC
	.2byte 0x00EA, 0x00EB, 0x00EC

	.globl gProtectLikeUsedStringIds
gProtectLikeUsedStringIds: @ 0x085AB9D2
	.2byte 0x0065, 0x0098, 0x00E5

	.globl gReflectLightScreenSafeguardStringIds
gReflectLightScreenSafeguardStringIds: @ 0x085AB9D8
	.2byte 0x00E5, 0x004E, 0x0160, 0x004D, 0x0161, 0x004F

	.globl gLeechSeedStringIds
gLeechSeedStringIds: @ 0x085AB9E4
	.2byte 0x0068, 0x0069, 0x001B, 0x006A, 0x0139

	.globl gRestUsedStringIds
gRestUsedStringIds: @ 0x085AB9EE
	.2byte 0x0052, 0x0053

	.globl gUproarOverTurnStringIds
gUproarOverTurnStringIds: @ 0x085AB9F2
	.2byte 0x0070, 0x0071

	.globl gStockpileUsedStringIds
gStockpileUsedStringIds: @ 0x085AB9F6
	.2byte 0x0073, 0x0074

	.globl gWokeUpStringIds
gWokeUpStringIds: @ 0x085AB9FA
	.2byte 0x006C, 0x006E

	.globl gSwallowFailStringIds
gSwallowFailStringIds: @ 0x085AB9FE
	.2byte 0x00F7, 0x004C

	.globl gUproarAwakeStringIds
gUproarAwakeStringIds: @ 0x085ABA02
	.2byte 0x0075, 0x0076, 0x0077

	.globl gStatUpStringIds
gStatUpStringIds: @ 0x085ABA08
	.2byte 0x00D5, 0x00D6, 0x003D, 0x0130, 0x0145, 0x0146

	.globl gStatDownStringIds
gStatDownStringIds: @ 0x085ABA14
	.2byte 0x00D7, 0x00D8, 0x003E, 0x0130

	.globl gFirstTurnOfTwoStringIds
gFirstTurnOfTwoStringIds: @ 0x085ABA1C
	.2byte 0x0054, 0x0055, 0x0056, 0x0057, 0x0058, 0x0059, 0x013D, 0x013E

	.globl gWrappedStringIds
gWrappedStringIds: @ 0x085ABA2C
	.2byte 0x005A, 0x005C, 0x005B, 0x005D, 0x005B, 0x0148

	.globl gMistUsedStringIds
gMistUsedStringIds: @ 0x085ABA38
	.2byte 0x0061, 0x00E5

	.globl gFocusEnergyUsedStringIds
gFocusEnergyUsedStringIds: @ 0x085ABA3C
	.2byte 0x0063, 0x00E5

	.globl gTransformUsedStringIds
gTransformUsedStringIds: @ 0x085ABA40
	.2byte 0x007D, 0x00E5

	.globl gSubstituteUsedStringIds
gSubstituteUsedStringIds: @ 0x085ABA44
	.2byte 0x007E, 0x00FB

	.globl gGotPoisonedStringIds
gGotPoisonedStringIds: @ 0x085ABA48
	.2byte 0x0028, 0x0029

	.globl gGotParalyzedStringIds
gGotParalyzedStringIds: @ 0x085ABA4C
	.2byte 0x0037, 0x0038

	.globl gFellAsleepStringIds
gFellAsleepStringIds: @ 0x085ABA50
	.2byte 0x0023, 0x0024

	.globl gGotBurnedStringIds
gGotBurnedStringIds: @ 0x085ABA54
	.2byte 0x002E, 0x002F

	.globl gGotFrozenStringIds
gGotFrozenStringIds: @ 0x085ABA58
	.2byte 0x0031, 0x0032

	.globl gGotDefrostedStringIds
gGotDefrostedStringIds: @ 0x085ABA5C
	.2byte 0x0035, 0x0036

	.globl gKOFailedStringIds
gKOFailedStringIds: @ 0x085ABA60
	.2byte 0x0017, 0x007C

	.globl gAttractUsedStringIds
gAttractUsedStringIds: @ 0x085ABA64
	.2byte 0x0045, 0x0136

	.globl gAbsorbDrainStringIds
gAbsorbDrainStringIds: @ 0x085ABA68
	.2byte 0x002D, 0x0139

	.globl gSportsUsedStringIds
gSportsUsedStringIds: @ 0x085ABA6C
	.2byte 0x013B, 0x013C

	.globl gPartyStatusHealStringIds
gPartyStatusHealStringIds: @ 0x085ABA70
	.2byte 0x00FD, 0x00FD, 0x00FD, 0x00FD, 0x0142

	.globl gFutureMoveUsedStringIds
gFutureMoveUsedStringIds: @ 0x085ABA7A
	.2byte 0x00A1, 0x014F

	.globl gBallEscapeStringIds
gBallEscapeStringIds: @ 0x085ABA7E
	.2byte 0x0107, 0x0108, 0x0109, 0x010A

	.globl gWeatherStartsStringIds
gWeatherStartsStringIds: @ 0x085ABA86
	.2byte 0x0110, 0x0110, 0x0110, 0x0110, 0x0110, 0x0110, 0x0110, 0x0110
	.2byte 0x0111, 0x0110, 0x0110, 0x0110, 0x00F1, 0x0110, 0x0110, 0x0110

	.globl gInobedientStringIds
gInobedientStringIds: @ 0x085ABAA6
	.2byte 0x0116, 0x0117, 0x0118, 0x0119, 0x016D

	.globl gSafariGetNearStringIds
gSafariGetNearStringIds: @ 0x085ABAB0
	.2byte 0x011B, 0x011C

	.globl gSafariPokeblockResultStringIds
gSafariPokeblockResultStringIds: @ 0x085ABAB4
	.2byte 0x011E, 0x011F, 0x0120

	.globl gTrainerItemCuredStatusStringIds
gTrainerItemCuredStatusStringIds: @ 0x085ABABA
	.2byte 0x0128, 0x0123, 0x0126, 0x0125, 0x0124, 0x0127

	.globl gBerryEffectStringIds
gBerryEffectStringIds: @ 0x085ABAC6
	.2byte 0x0129, 0x0156

	.globl gBRNPreventionStringIds
gBRNPreventionStringIds: @ 0x085ABACA
	.2byte 0x0131, 0x0163, 0x016A

	.globl gPRLZPreventionStringIds
gPRLZPreventionStringIds: @ 0x085ABAD0
	.2byte 0x00C7, 0x0163, 0x016A

	.globl gPSNPreventionStringIds
gPSNPreventionStringIds: @ 0x085ABAD6
	.2byte 0x00C9, 0x0163, 0x016A

	.globl gItemSwapStringIds
gItemSwapStringIds: @ 0x085ABADC
	.2byte 0x0166, 0x0167, 0x0168

	.globl gFlashFireStringIds
gFlashFireStringIds: @ 0x085ABAE2
	.2byte 0x00CB, 0x0137

	.globl gCaughtMonStringIds
gCaughtMonStringIds: @ 0x085ABAE6
	.2byte 0x0177, 0x0178, 0x0179, 0x017A

	@ pret/pokeemerald-jp direct xref for 0x085ABAEE: battle_script_commands.s: SetMoveEffect
	.globl gTrappingMoves
gTrappingMoves: @ 0x085ABAEE
	@ analyzed canonical ROM range 0x085ABAEE-0x085ABAFB
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0xE entries=7
	.2byte 0x0014, 0x0023, 0x0053, 0x0080, 0x00FA, 0x0148, 0xFFFF

	@ src/battle_message.c:1453 gText_PkmnIsEvolving
	.globl gText_PkmnIsEvolving
gText_PkmnIsEvolving: @ 0x085ABAFC
	.string "……おや！？\n{STR_VAR_1}の　ようすが……！{EOS}"
	.if (. - gText_PkmnIsEvolving) > 0x13
	.error "gText_PkmnIsEvolving may not grow beyond its original slot"
	.endif
	.if (. - gText_PkmnIsEvolving) < 0x13
	.space 0x13 - (. - gText_PkmnIsEvolving)
	.endif

	@ src/battle_message.c:1454 gText_CongratsPkmnEvolved
	.globl gText_CongratsPkmnEvolved
gText_CongratsPkmnEvolved: @ 0x085ABB0F
	.string "おめでとう！ {STR_VAR_1}は\n{STR_VAR_2}に しんかした！{WAIT_SE}\p{EOS}"
	.if (. - gText_CongratsPkmnEvolved) > 0x19
	.error "gText_CongratsPkmnEvolved may not grow beyond its original slot"
	.endif
	.if (. - gText_CongratsPkmnEvolved) < 0x19
	.space 0x19 - (. - gText_CongratsPkmnEvolved)
	.endif
