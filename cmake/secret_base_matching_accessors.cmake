# Batch5771 original-position matching C composite for secret_base
add_agbcc_module(B5771_SECRET_BASE_SETCURSECRETBASEID secret_base_setcursecretbaseid NO_APPEND
    SOURCE secret_base DEFINES B5771_SECRET_BASE_SETCURSECRETBASEID)
add_agbcc_module(B5771_SECRET_BASE_GETSECRETBASETYPEINFRONTOFPLAYER secret_base_getsecretbasetypeinfrontofplayer NO_APPEND
    SOURCE secret_base DEFINES B5771_SECRET_BASE_GETSECRETBASETYPEINFRONTOFPLAYER)
add_agbcc_module(B6400_SECRET_BASE_GETNAMELENGTH secret_base_b6400_getnamelength NO_APPEND
    SOURCE secret_base DEFINES B6400_SECRET_BASE_GETNAMELENGTH
    SYMBOL_SIZES "GetNameLength=36")
add_agbcc_module(B6403_SECRET_BASE_CURMAPISSECRETBASE secret_base_b6403_curmapissecretbase NO_APPEND
    SOURCE secret_base DEFINES B6403_SECRET_BASE_CURMAPISSECRETBASE
    SYMBOL_SIZES "CurMapIsSecretBase=36")
add_agbcc_module(B6417_SECRET_BASE_CHECKPLAYERHASSECRETBASE secret_base_b6417_checkplayerhassecretbase NO_APPEND
    SOURCE secret_base DEFINES B6417_SECRET_BASE_CHECKPLAYERHASSECRETBASE
    SYMBOL_SIZES "CheckPlayerHasSecretBase=48")
add_agbcc_module(B6421_SECRET_BASE_PREPSECRETBASEBATTLEFLAGS secret_base_b6421_prepsecretbasebattleflags NO_APPEND
    SOURCE secret_base DEFINES B6421_SECRET_BASE_PREPSECRETBASEBATTLEFLAGS
    SYMBOL_SIZES "PrepSecretBaseBattleFlags=40")
add_agbcc_module(B6426_SECRET_BASE_ENTERNEWLYCREATEDSECRETBASE secret_base_b6426_enternewlycreatedsecretbase NO_APPEND
    SOURCE secret_base DEFINES B6426_SECRET_BASE_ENTERNEWLYCREATEDSECRETBASE
    SYMBOL_SIZES "EnterNewlyCreatedSecretBase=28")
add_agbcc_module(B6426_SECRET_BASE_DELETEREGISTRY_YES_SHOWDELETEDMESSAGE secret_base_b6426_deleteregistry_yes_showdeletedmessage NO_APPEND
    SOURCE secret_base DEFINES B6426_SECRET_BASE_DELETEREGISTRY_YES_SHOWDELETEDMESSAGE
    SYMBOL_SIZES "DeleteRegistry_Yes_ShowDeletedMessage=28")
add_agbcc_module(B6435_SECRET_BASE_WARPOUTOFSECRETBASE secret_base_b6435_warpoutofsecretbase NO_APPEND
    SOURCE secret_base DEFINES B6435_SECRET_BASE_WARPOUTOFSECRETBASE
    SYMBOL_SIZES "WarpOutOfSecretBase=28")
add_agbcc_module(B6435_SECRET_BASE_SHOWREGISTRYMENUDELETEYESNO secret_base_b6435_showregistrymenudeleteyesno NO_APPEND
    SOURCE secret_base DEFINES B6435_SECRET_BASE_SHOWREGISTRYMENUDELETEYESNO
    SYMBOL_SIZES "ShowRegistryMenuDeleteYesNo=32")
add_agbcc_module(B6439_SECRET_BASE_REGISTRYMENU_ONCURSORMOVE secret_base_b6439_registrymenu_oncursormove NO_APPEND
    SOURCE secret_base DEFINES B6439_SECRET_BASE_REGISTRYMENU_ONCURSORMOVE
    SYMBOL_SIZES "RegistryMenu_OnCursorMove=32")
add_agbcc_module(B6442_SECRET_BASE_SHOWSECRETBASEDECORATIONMENU secret_base_b6442_showsecretbasedecorationmenu NO_APPEND
    SOURCE secret_base DEFINES B6442_SECRET_BASE_SHOWSECRETBASEDECORATIONMENU
    SYMBOL_SIZES "ShowSecretBaseDecorationMenu=20")
add_agbcc_module(B6442_SECRET_BASE_SHOWSECRETBASEREGISTRYMENU secret_base_b6442_showsecretbaseregistrymenu NO_APPEND
    SOURCE secret_base DEFINES B6442_SECRET_BASE_SHOWSECRETBASEREGISTRYMENU
    SYMBOL_SIZES "ShowSecretBaseRegistryMenu=20")
add_agbcc_module(B6446_SECRET_BASE_CLEARJAPANESESECRETBASES secret_base_b6446_clearjapanesesecretbases NO_APPEND
    SOURCE secret_base DEFINES B6446_SECRET_BASE_CLEARJAPANESESECRETBASES
    SYMBOL_SIZES "ClearJapaneseSecretBases=32")
add_agbcc_module(B6451_SECRET_BASE_TRYSETCURSECRETBASE secret_base_b6451_trysetcursecretbase NO_APPEND
    SOURCE secret_base DEFINES B6451_SECRET_BASE_TRYSETCURSECRETBASE
    SYMBOL_SIZES "TrySetCurSecretBase=36")
add_agbcc_module(B6451_SECRET_BASE_MOVEOUTOFSECRETBASE secret_base_b6451_moveoutofsecretbase NO_APPEND
    SOURCE secret_base DEFINES B6451_SECRET_BASE_MOVEOUTOFSECRETBASE
    SYMBOL_SIZES "MoveOutOfSecretBase=16")
add_agbcc_module(B6451_SECRET_BASE_TRYSAVEREGISTEREDDUPLICATE secret_base_b6451_trysaveregisteredduplicate NO_APPEND
    SOURCE secret_base DEFINES B6451_SECRET_BASE_TRYSAVEREGISTEREDDUPLICATE
    SYMBOL_SIZES "TrySaveRegisteredDuplicate=36")
add_agbcc_module(B6458_SECRET_BASE_REGISTRYMENU_ONCURSORMOVE_JP secret_base_b6458_registrymenu_oncursormove_jp NO_APPEND
    SOURCE secret_base DEFINES B6458_SECRET_BASE_REGISTRYMENU_ONCURSORMOVE_JP
    SYMBOL_SIZES "RegistryMenu_OnCursorMove_JP=20")
add_agbcc_module(B6460_SECRET_BASE_SECRETBASESHAVESAMETRAINERID secret_base_b6460_secretbaseshavesametrainerid NO_APPEND
    SOURCE secret_base DEFINES B6460_SECRET_BASE_SECRETBASESHAVESAMETRAINERID
    SYMBOL_SIZES "SecretBasesHaveSameTrainerId=48")
add_agbcc_module(B6465_SECRET_BASE_CLEARSECRETBASES secret_base_b6465_clearsecretbases NO_APPEND
    SOURCE secret_base DEFINES B6465_SECRET_BASE_CLEARSECRETBASES
    SYMBOL_SIZES "ClearSecretBases=48")
add_agbcc_module(B6465_SECRET_BASE_SECRETBASEMAPPOPUPENABLED secret_base_b6465_secretbasemappopupenabled NO_APPEND
    SOURCE secret_base DEFINES B6465_SECRET_BASE_SECRETBASEMAPPOPUPENABLED
    SYMBOL_SIZES "SecretBaseMapPopupEnabled=44")
add_agbcc_module(B6465_SECRET_BASE_CLEARANDLEAVESECRETBASE secret_base_b6465_clearandleavesecretbase NO_APPEND
    SOURCE secret_base DEFINES B6465_SECRET_BASE_CLEARANDLEAVESECRETBASE
    SYMBOL_SIZES "ClearAndLeaveSecretBase=48")
add_agbcc_module(B6475_SECRET_BASE_ISCURSECRETBASEOWNEDBYANOTHERPLAYER secret_base_b6475_iscursecretbaseownedbyanotherplayer NO_APPEND
    SOURCE secret_base DEFINES B6475_SECRET_BASE_ISCURSECRETBASEOWNEDBYANOTHERPLAYER
    SYMBOL_SIZES "IsCurSecretBaseOwnedByAnotherPlayer=60")
add_agbcc_module(B6482_SECRET_BASE_ADDREGISTRYMENUSCROLLARROWS secret_base_b6482_addregistrymenuscrollarrows NO_APPEND
    SOURCE secret_base DEFINES B6482_SECRET_BASE_ADDREGISTRYMENUSCROLLARROWS
    SYMBOL_SIZES "AddRegistryMenuScrollArrows=76")
add_agbcc_module(B6485_SECRET_BASE_SECRETBASESBELONGTOSAMEPLAYER secret_base_b6485_secretbasesbelongtosameplayer NO_APPEND
    SOURCE secret_base DEFINES B6485_SECRET_BASE_SECRETBASESBELONGTOSAMEPLAYER
    SYMBOL_SIZES "SecretBasesBelongToSamePlayer=64")
add_agbcc_module(B6520_SECRET_BASE_ENTERSECRETBASE secret_base_b6520_entersecretbase NO_APPEND
    SOURCE secret_base DEFINES B6520_SECRET_BASE_ENTERSECRETBASE
    SYMBOL_SIZES "EnterSecretBase=52")
add_agbcc_module(B6520_SECRET_BASE_WARPINTOSECRETBASE secret_base_b6520_warpintosecretbase NO_APPEND
    SOURCE secret_base DEFINES B6520_SECRET_BASE_WARPINTOSECRETBASE
    SYMBOL_SIZES "WarpIntoSecretBase=24")
add_agbcc_module(B6525_SECRET_BASE_MOVEOUTOFSECRETBASEFROMOUTSIDE secret_base_b6525_moveoutofsecretbasefromoutside NO_APPEND
    SOURCE secret_base DEFINES B6525_SECRET_BASE_MOVEOUTOFSECRETBASEFROMOUTSIDE
    SYMBOL_SIZES "MoveOutOfSecretBaseFromOutside=56")
add_agbcc_module(B6525_SECRET_BASE_TRYSAVEREGISTEREDDUPLICATES secret_base_b6525_trysaveregisteredduplicates NO_APPEND
    SOURCE secret_base DEFINES B6525_SECRET_BASE_TRYSAVEREGISTEREDDUPLICATES
    SYMBOL_SIZES "TrySaveRegisteredDuplicates=60")
add_agbcc_module(B6525_SECRET_BASE_CHECKINTERACTEDWITHFRIENDSDOLLDECOR secret_base_b6525_checkinteractedwithfriendsdolldecor NO_APPEND
    SOURCE secret_base DEFINES B6525_SECRET_BASE_CHECKINTERACTEDWITHFRIENDSDOLLDECOR
    SYMBOL_SIZES "CheckInteractedWithFriendsDollDecor=56")
add_agbcc_module(B6525_SECRET_BASE_CHECKINTERACTEDWITHFRIENDSCUSHIONDECOR secret_base_b6525_checkinteractedwithfriendscushiondecor NO_APPEND
    SOURCE secret_base DEFINES B6525_SECRET_BASE_CHECKINTERACTEDWITHFRIENDSCUSHIONDECOR
    SYMBOL_SIZES "CheckInteractedWithFriendsCushionDecor=56")
add_agbcc_module(B6531_SECRET_BASE_GETCURSECRETBASEREGISTRATIONVALIDITY secret_base_b6531_getcursecretbaseregistrationvalidity NO_APPEND
    SOURCE secret_base DEFINES B6531_SECRET_BASE_GETCURSECRETBASEREGISTRATIONVALIDITY
    SYMBOL_SIZES "GetCurSecretBaseRegistrationValidity=80")
add_agbcc_module(B6550_SECRET_BASE_ENTERNEWLYCREATEDSECRETBASE_WAITFADEIN secret_base_b6550_enternewlycreatedsecretbase_waitfadein NO_APPEND
    SOURCE secret_base DEFINES B6550_SECRET_BASE_ENTERNEWLYCREATEDSECRETBASE_WAITFADEIN
    SYMBOL_SIZES "EnterNewlyCreatedSecretBase_WaitFadeIn=64")
add_agbcc_module(B6550_SECRET_BASE_FINALIZEREGISTRYMENU secret_base_b6550_finalizeregistrymenu NO_APPEND
    SOURCE secret_base DEFINES B6550_SECRET_BASE_FINALIZEREGISTRYMENU
    SYMBOL_SIZES "FinalizeRegistryMenu=68")
add_agbcc_module(B6550_SECRET_BASE_GOTOSECRETBASEPCMAINMENU secret_base_b6550_gotosecretbasepcmainmenu NO_APPEND
    SOURCE secret_base DEFINES B6550_SECRET_BASE_GOTOSECRETBASEPCMAINMENU
    SYMBOL_SIZES "GoToSecretBasePCMainMenu=60")

# batch6563: thirteen batch6562 linked-and-ROM-proven pure C
add_agbcc_module(B6563_SECRET_BASE_SETSECRETBASEOWNERGFXID secret_base_b6563_setsecretbaseownergfxid NO_APPEND
    SOURCE secret_base DEFINES B6563_SECRET_BASE_SETSECRETBASEOWNERGFXID
    SYMBOL_SIZES "SetSecretBaseOwnerGfxId=52")

# batch6576: four batch6575 linked-and-ROM-proven pure C
add_agbcc_module(B6576_SECRET_BASE_GETSECRETBASEINDEXFROMID secret_base_b6576_getsecretbaseindexfromid NO_APPEND
    SOURCE secret_base DEFINES B6576_SECRET_BASE_GETSECRETBASEINDEXFROMID
    SYMBOL_SIZES "GetSecretBaseIndexFromId=72")

add_agbcc_module(B6576_SECRET_BASE_FINDAVAILABLESECRETBASEINDEX secret_base_b6576_findavailablesecretbaseindex NO_APPEND
    SOURCE secret_base DEFINES B6576_SECRET_BASE_FINDAVAILABLESECRETBASEINDEX
    SYMBOL_SIZES "FindAvailableSecretBaseIndex=64")

# batch6617: three batch6616 linked-and-ROM-proven pure C
add_agbcc_module(B6617_SECRET_BASE_HANDLEREGISTRYMENUACTIONSINPUT secret_base_b6617_handleregistrymenuactionsinput NO_APPEND
    SOURCE secret_base DEFINES B6617_SECRET_BASE_HANDLEREGISTRYMENUACTIONSINPUT
    SYMBOL_SIZES "HandleRegistryMenuActionsInput=76")



set(B5771_SECRET_BASE_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/secret_base_matching_partial.ld")
file(WRITE "${B5771_SECRET_BASE_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/secret_base.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/secret_base_b6465_clearsecretbases.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/secret_base.o\"(.text.b6465_after_clearsecretbases)\n"
    "    \"${C_BUILD_DIR}/secret_base_setcursecretbaseid.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/secret_base.o\"(.text.secret_base_after_setcursecretbaseid)\n"
    "    \"${C_BUILD_DIR}/secret_base_b6417_checkplayerhassecretbase.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/secret_base.o\"(.text.b6417_after_checkplayerhassecretbase)\n"
    "    \"${C_BUILD_DIR}/secret_base_getsecretbasetypeinfrontofplayer.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/secret_base.o\"(.text.secret_base_after_getsecretbasetypeinfrontofplayer)\n"
    "    \"${C_BUILD_DIR}/secret_base_b6400_getnamelength.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/secret_base.o\"(.text.b6400_after_getnamelength)\n"
    "    \"${C_BUILD_DIR}/secret_base_b6520_entersecretbase.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/secret_base.o\"(.text.b6520_after_entersecretbase)\n"
    "    \"${C_BUILD_DIR}/secret_base_b6465_secretbasemappopupenabled.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/secret_base.o\"(.text.b6465_after_secretbasemappopupenabled)\n"
    "    \"${C_BUILD_DIR}/secret_base_b6550_enternewlycreatedsecretbase_waitfadein.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/secret_base.o\"(.text.b6550_after_enternewlycreatedsecretbase_waitfadein)\n"
    "    \"${C_BUILD_DIR}/secret_base_b6426_enternewlycreatedsecretbase.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/secret_base.o\"(.text.b6426_after_enternewlycreatedsecretbase)\n"
    "    \"${C_BUILD_DIR}/secret_base_b6403_curmapissecretbase.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/secret_base.o\"(.text.b6403_after_curmapissecretbase)\n"
    "    \"${C_BUILD_DIR}/secret_base_b6563_setsecretbaseownergfxid.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/secret_base.o\"(.text.b6562_after_secret_base_setsecretbaseownergfxid)\n"
    "    \"${C_BUILD_DIR}/secret_base_b6520_warpintosecretbase.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/secret_base.o\"(.text.b6520_after_warpintosecretbase)\n"
    "    \"${C_BUILD_DIR}/secret_base_b6451_trysetcursecretbase.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/secret_base.o\"(.text.b6451_after_trysetcursecretbase)\n"
    "    \"${C_BUILD_DIR}/secret_base_b6435_warpoutofsecretbase.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/secret_base.o\"(.text.b6435_after_warpoutofsecretbase)\n"
    "    \"${C_BUILD_DIR}/secret_base_b6475_iscursecretbaseownedbyanotherplayer.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/secret_base.o\"(.text.b6475_after_iscursecretbaseownedbyanotherplayer)\n"
    "    \"${C_BUILD_DIR}/secret_base_b6439_registrymenu_oncursormove.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/secret_base.o\"(.text.b6439_after_registrymenu_oncursormove)\n"
    "    \"${C_BUILD_DIR}/secret_base_b6465_clearandleavesecretbase.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/secret_base.o\"(.text.b6465_after_clearandleavesecretbase)\n"
    "    \"${C_BUILD_DIR}/secret_base_b6451_moveoutofsecretbase.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/secret_base.o\"(.text.b6451_after_moveoutofsecretbase)\n"
    "    \"${C_BUILD_DIR}/secret_base_b6525_moveoutofsecretbasefromoutside.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/secret_base.o\"(.text.b6525_after_moveoutofsecretbasefromoutside)\n"
    "    \"${C_BUILD_DIR}/secret_base_b6531_getcursecretbaseregistrationvalidity.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/secret_base.o\"(.text.b6531_after_getcursecretbaseregistrationvalidity)\n"
    "    \"${C_BUILD_DIR}/secret_base_b6442_showsecretbasedecorationmenu.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/secret_base.o\"(.text.b6442_after_showsecretbasedecorationmenu)\n"
    "    \"${C_BUILD_DIR}/secret_base_b6442_showsecretbaseregistrymenu.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/secret_base.o\"(.text.b6442_after_showsecretbaseregistrymenu)\n"
    "    \"${C_BUILD_DIR}/secret_base_b6458_registrymenu_oncursormove_jp.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/secret_base.o\"(.text.b6458_after_registrymenu_oncursormove_jp)\n"
    "    \"${C_BUILD_DIR}/secret_base_b6550_finalizeregistrymenu.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/secret_base.o\"(.text.b6550_after_finalizeregistrymenu)\n"
    "    \"${C_BUILD_DIR}/secret_base_b6482_addregistrymenuscrollarrows.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/secret_base.o\"(.text.b6482_after_addregistrymenuscrollarrows)\n"
    "    \"${C_BUILD_DIR}/secret_base_b6617_handleregistrymenuactionsinput.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/secret_base.o\"(.text.b6616_after_secret_base_handleregistrymenuactionsinput)\n"
    "    \"${C_BUILD_DIR}/secret_base_b6435_showregistrymenudeleteyesno.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/secret_base.o\"(.text.b6435_after_showregistrymenudeleteyesno)\n"
    "    \"${C_BUILD_DIR}/secret_base_b6426_deleteregistry_yes_showdeletedmessage.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/secret_base.o\"(.text.b6426_after_deleteregistry_yes_showdeletedmessage)\n"
    "    \"${C_BUILD_DIR}/secret_base_b6550_gotosecretbasepcmainmenu.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/secret_base.o\"(.text.b6550_after_gotosecretbasepcmainmenu)\n"
    "    \"${C_BUILD_DIR}/secret_base_b6421_prepsecretbasebattleflags.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/secret_base.o\"(.text.b6421_after_prepsecretbasebattleflags)\n"
    "    \"${C_BUILD_DIR}/secret_base_b6460_secretbaseshavesametrainerid.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/secret_base.o\"(.text.b6460_after_secretbaseshavesametrainerid)\n"
    "    \"${C_BUILD_DIR}/secret_base_b6485_secretbasesbelongtosameplayer.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/secret_base.o\"(.text.b6485_after_secretbasesbelongtosameplayer)\n"
    "    \"${C_BUILD_DIR}/secret_base_b6576_getsecretbaseindexfromid.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/secret_base.o\"(.text.b6575_after_secret_base_getsecretbaseindexfromid)\n"
    "    \"${C_BUILD_DIR}/secret_base_b6576_findavailablesecretbaseindex.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/secret_base.o\"(.text.b6575_after_secret_base_findavailablesecretbaseindex)\n"
    "    \"${C_BUILD_DIR}/secret_base_b6451_trysaveregisteredduplicate.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/secret_base.o\"(.text.b6451_after_trysaveregisteredduplicate)\n"
    "    \"${C_BUILD_DIR}/secret_base_b6525_trysaveregisteredduplicates.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/secret_base.o\"(.text.b6525_after_trysaveregisteredduplicates)\n"
    "    \"${C_BUILD_DIR}/secret_base_b6446_clearjapanesesecretbases.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/secret_base.o\"(.text.b6446_after_clearjapanesesecretbases)\n"
    "    \"${C_BUILD_DIR}/secret_base_b6525_checkinteractedwithfriendsdolldecor.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/secret_base.o\"(.text.b6525_after_checkinteractedwithfriendsdolldecor)\n"
    "    \"${C_BUILD_DIR}/secret_base_b6525_checkinteractedwithfriendscushiondecor.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/secret_base.o\"(.text.b6525_after_checkinteractedwithfriendscushiondecor)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/secret_base_matching.o"
    COMMAND ${LD} -r -T "${B5771_SECRET_BASE_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/secret_base_matching.o"
        "${ASM_BUILD_DIR}/secret_base.o"
        "${C_BUILD_DIR}/secret_base_setcursecretbaseid.o"
        "${C_BUILD_DIR}/secret_base_getsecretbasetypeinfrontofplayer.o"
        "${C_BUILD_DIR}/secret_base_b6400_getnamelength.o"
        "${C_BUILD_DIR}/secret_base_b6403_curmapissecretbase.o"
        "${C_BUILD_DIR}/secret_base_b6417_checkplayerhassecretbase.o"
        "${C_BUILD_DIR}/secret_base_b6421_prepsecretbasebattleflags.o"
        "${C_BUILD_DIR}/secret_base_b6426_enternewlycreatedsecretbase.o"
        "${C_BUILD_DIR}/secret_base_b6426_deleteregistry_yes_showdeletedmessage.o"
        "${C_BUILD_DIR}/secret_base_b6435_warpoutofsecretbase.o"
        "${C_BUILD_DIR}/secret_base_b6435_showregistrymenudeleteyesno.o"
        "${C_BUILD_DIR}/secret_base_b6439_registrymenu_oncursormove.o"
        "${C_BUILD_DIR}/secret_base_b6442_showsecretbasedecorationmenu.o"
        "${C_BUILD_DIR}/secret_base_b6442_showsecretbaseregistrymenu.o"
        "${C_BUILD_DIR}/secret_base_b6446_clearjapanesesecretbases.o"
        "${C_BUILD_DIR}/secret_base_b6451_trysetcursecretbase.o"
        "${C_BUILD_DIR}/secret_base_b6451_moveoutofsecretbase.o"
        "${C_BUILD_DIR}/secret_base_b6451_trysaveregisteredduplicate.o"
        "${C_BUILD_DIR}/secret_base_b6458_registrymenu_oncursormove_jp.o"
        "${C_BUILD_DIR}/secret_base_b6460_secretbaseshavesametrainerid.o"
        "${C_BUILD_DIR}/secret_base_b6465_clearsecretbases.o"
        "${C_BUILD_DIR}/secret_base_b6465_secretbasemappopupenabled.o"
        "${C_BUILD_DIR}/secret_base_b6465_clearandleavesecretbase.o"
        "${C_BUILD_DIR}/secret_base_b6475_iscursecretbaseownedbyanotherplayer.o"
        "${C_BUILD_DIR}/secret_base_b6482_addregistrymenuscrollarrows.o"
        "${C_BUILD_DIR}/secret_base_b6485_secretbasesbelongtosameplayer.o"
        "${C_BUILD_DIR}/secret_base_b6520_entersecretbase.o"
        "${C_BUILD_DIR}/secret_base_b6520_warpintosecretbase.o"
        "${C_BUILD_DIR}/secret_base_b6525_moveoutofsecretbasefromoutside.o"
        "${C_BUILD_DIR}/secret_base_b6525_trysaveregisteredduplicates.o"
        "${C_BUILD_DIR}/secret_base_b6525_checkinteractedwithfriendsdolldecor.o"
        "${C_BUILD_DIR}/secret_base_b6525_checkinteractedwithfriendscushiondecor.o"
        "${C_BUILD_DIR}/secret_base_b6531_getcursecretbaseregistrationvalidity.o"
        "${C_BUILD_DIR}/secret_base_b6550_enternewlycreatedsecretbase_waitfadein.o"
        "${C_BUILD_DIR}/secret_base_b6550_finalizeregistrymenu.o"
        "${C_BUILD_DIR}/secret_base_b6550_gotosecretbasepcmainmenu.o"
        "${C_BUILD_DIR}/secret_base_b6563_setsecretbaseownergfxid.o"
        "${C_BUILD_DIR}/secret_base_b6576_getsecretbaseindexfromid.o"
        "${C_BUILD_DIR}/secret_base_b6576_findavailablesecretbaseindex.o"
        "${C_BUILD_DIR}/secret_base_b6617_handleregistrymenuactionsinput.o"
    DEPENDS "${ASM_BUILD_DIR}/secret_base.o"
        "${C_BUILD_DIR}/secret_base_setcursecretbaseid.o"
        "${C_BUILD_DIR}/secret_base_getsecretbasetypeinfrontofplayer.o"
        "${B5771_SECRET_BASE_PARTIAL_SCRIPT}"
        "${C_BUILD_DIR}/secret_base_b6400_getnamelength.o"
        "${C_BUILD_DIR}/secret_base_b6403_curmapissecretbase.o"
        "${C_BUILD_DIR}/secret_base_b6417_checkplayerhassecretbase.o"
        "${C_BUILD_DIR}/secret_base_b6421_prepsecretbasebattleflags.o"
        "${C_BUILD_DIR}/secret_base_b6426_enternewlycreatedsecretbase.o"
        "${C_BUILD_DIR}/secret_base_b6426_deleteregistry_yes_showdeletedmessage.o"
        "${C_BUILD_DIR}/secret_base_b6435_warpoutofsecretbase.o"
        "${C_BUILD_DIR}/secret_base_b6435_showregistrymenudeleteyesno.o"
        "${C_BUILD_DIR}/secret_base_b6439_registrymenu_oncursormove.o"
        "${C_BUILD_DIR}/secret_base_b6442_showsecretbasedecorationmenu.o"
        "${C_BUILD_DIR}/secret_base_b6442_showsecretbaseregistrymenu.o"
        "${C_BUILD_DIR}/secret_base_b6446_clearjapanesesecretbases.o"
        "${C_BUILD_DIR}/secret_base_b6451_trysetcursecretbase.o"
        "${C_BUILD_DIR}/secret_base_b6451_moveoutofsecretbase.o"
        "${C_BUILD_DIR}/secret_base_b6451_trysaveregisteredduplicate.o"
        "${C_BUILD_DIR}/secret_base_b6458_registrymenu_oncursormove_jp.o"
        "${C_BUILD_DIR}/secret_base_b6460_secretbaseshavesametrainerid.o"
        "${C_BUILD_DIR}/secret_base_b6465_clearsecretbases.o"
        "${C_BUILD_DIR}/secret_base_b6465_secretbasemappopupenabled.o"
        "${C_BUILD_DIR}/secret_base_b6465_clearandleavesecretbase.o"
        "${C_BUILD_DIR}/secret_base_b6475_iscursecretbaseownedbyanotherplayer.o"
        "${C_BUILD_DIR}/secret_base_b6482_addregistrymenuscrollarrows.o"
        "${C_BUILD_DIR}/secret_base_b6485_secretbasesbelongtosameplayer.o"
        "${C_BUILD_DIR}/secret_base_b6520_entersecretbase.o"
        "${C_BUILD_DIR}/secret_base_b6520_warpintosecretbase.o"
        "${C_BUILD_DIR}/secret_base_b6525_moveoutofsecretbasefromoutside.o"
        "${C_BUILD_DIR}/secret_base_b6525_trysaveregisteredduplicates.o"
        "${C_BUILD_DIR}/secret_base_b6525_checkinteractedwithfriendsdolldecor.o"
        "${C_BUILD_DIR}/secret_base_b6525_checkinteractedwithfriendscushiondecor.o"
        "${C_BUILD_DIR}/secret_base_b6531_getcursecretbaseregistrationvalidity.o"
        "${C_BUILD_DIR}/secret_base_b6550_enternewlycreatedsecretbase_waitfadein.o"
        "${C_BUILD_DIR}/secret_base_b6550_finalizeregistrymenu.o"
        "${C_BUILD_DIR}/secret_base_b6550_gotosecretbasepcmainmenu.o"
        "${C_BUILD_DIR}/secret_base_b6563_setsecretbaseownergfxid.o"
        "${C_BUILD_DIR}/secret_base_b6576_getsecretbaseindexfromid.o"
        "${C_BUILD_DIR}/secret_base_b6576_findavailablesecretbaseindex.o"
        "${C_BUILD_DIR}/secret_base_b6617_handleregistrymenuactionsinput.o"
    VERBATIM)
