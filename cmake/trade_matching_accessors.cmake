# Batch5774 original-position matching C composite for trade
add_agbcc_module(B5774_TRADE_SETTRADELINKSTANDBYCALLBACK trade_settradelinkstandbycallback NO_APPEND
    SOURCE trade DEFINES B5774_TRADE_SETTRADELINKSTANDBYCALLBACK
    SYMBOL_SIZES
        "SetTradeLinkStandbyCallback=12"
)
add_agbcc_module(B5774_TRADE_TRYENABLENATIONALDEXFROMLINKPARTNER trade_tryenablenationaldexfromlinkpartner NO_APPEND
    SOURCE trade DEFINES B5774_TRADE_TRYENABLENATIONALDEXFROMLINKPARTNER
    SYMBOL_SIZES
        "TryEnableNationalDexFromLinkPartner=12"
)
add_agbcc_module(B5901_TRADE_LOADTRADEANIMGFX trade_loadtradeanimgfx NO_APPEND
    SOURCE trade DEFINES B5901_TRADE_LOADTRADEANIMGFX
    SYMBOL_SIZES
        "LoadTradeAnimGfx=12"
)
add_agbcc_module(B6397_TRADE_TRADE_MEMCPY trade_b6397_trade_memcpy NO_APPEND
    SOURCE trade DEFINES B6397_TRADE_TRADE_MEMCPY
    SYMBOL_SIZES "Trade_Memcpy=32")
add_agbcc_module(B6403_TRADE_SETLINKDATA trade_b6403_setlinkdata NO_APPEND
    SOURCE trade DEFINES B6403_TRADE_SETLINKDATA
    SYMBOL_SIZES "SetLinkData=36")
add_agbcc_module(B6411_TRADE_ISWIRELESSTRADE trade_b6411_iswirelesstrade NO_APPEND
    SOURCE trade DEFINES B6411_TRADE_ISWIRELESSTRADE
    SYMBOL_SIZES "IsWirelessTrade=40")
add_agbcc_module(B6411_TRADE_CB2_STARTCREATETRADEMENU trade_b6411_cb2_startcreatetrademenu NO_APPEND
    SOURCE trade DEFINES B6411_TRADE_CB2_STARTCREATETRADEMENU
    SYMBOL_SIZES "CB2_StartCreateTradeMenu=36")
add_agbcc_module(B6411_TRADE_ISDEOXYSORMEWUNTRADABLE trade_b6411_isdeoxysormewuntradable NO_APPEND
    SOURCE trade DEFINES B6411_TRADE_ISDEOXYSORMEWUNTRADABLE
    SYMBOL_SIZES "IsDeoxysOrMewUntradable=36")
add_agbcc_module(B6414_TRADE_SPRITECB_LINKMONGLOW trade_b6414_spritecb_linkmonglow NO_APPEND
    SOURCE trade DEFINES B6414_TRADE_SPRITECB_LINKMONGLOW
    SYMBOL_SIZES "SpriteCB_LinkMonGlow=36")
add_agbcc_module(B6414_TRADE_SPRITECB_CABLEENDSENDING trade_b6414_spritecb_cableendsending NO_APPEND
    SOURCE trade DEFINES B6414_TRADE_SPRITECB_CABLEENDSENDING
    SYMBOL_SIZES "SpriteCB_CableEndSending=36")
add_agbcc_module(B6414_TRADE_SPRITECB_CABLEENDRECEIVING trade_b6414_spritecb_cableendreceiving NO_APPEND
    SOURCE trade DEFINES B6414_TRADE_SPRITECB_CABLEENDRECEIVING
    SYMBOL_SIZES "SpriteCB_CableEndReceiving=36")
add_agbcc_module(B6417_TRADE_SPRITECB_GBASCREEN trade_b6417_spritecb_gbascreen NO_APPEND
    SOURCE trade DEFINES B6417_TRADE_SPRITECB_GBASCREEN
    SYMBOL_SIZES "SpriteCB_GbaScreen=36")
add_agbcc_module(B6428_TRADE_GETNUMQUEUEDACTIONS trade_b6428_getnumqueuedactions NO_APPEND
    SOURCE trade DEFINES B6428_TRADE_GETNUMQUEUEDACTIONS
    SYMBOL_SIZES "GetNumQueuedActions=40")
add_agbcc_module(B6430_TRADE_CLEARLINKTIMEOUTTIMER trade_b6430_clearlinktimeouttimer NO_APPEND
    SOURCE trade DEFINES B6430_TRADE_CLEARLINKTIMEOUTTIMER
    SYMBOL_SIZES "ClearLinkTimeoutTimer=40")
add_agbcc_module(B6435_TRADE__GETBLOCKRECEIVEDSTATUS trade_b6435__getblockreceivedstatus NO_APPEND
    SOURCE trade DEFINES B6435_TRADE__GETBLOCKRECEIVEDSTATUS
    SYMBOL_SIZES "_GetBlockReceivedStatus=16")
add_agbcc_module(B6435_TRADE__ISLINKTASKFINISHED trade_b6435__islinktaskfinished NO_APPEND
    SOURCE trade DEFINES B6435_TRADE__ISLINKTASKFINISHED
    SYMBOL_SIZES "_IsLinkTaskFinished=16")
add_agbcc_module(B6435_TRADE_CREATEINGAMETRADEPOKEMON trade_b6435_createingametradepokemon NO_APPEND
    SOURCE trade DEFINES B6435_TRADE_CREATEINGAMETRADEPOKEMON
    SYMBOL_SIZES "CreateInGameTradePokemon=28")
add_agbcc_module(B6442_TRADE_REQUESTLINKDATA trade_b6442_requestlinkdata NO_APPEND
    SOURCE trade DEFINES B6442_TRADE_REQUESTLINKDATA
    SYMBOL_SIZES "RequestLinkData=16")
add_agbcc_module(B6442_TRADE__SETLINKDATA trade_b6442__setlinkdata NO_APPEND
    SOURCE trade DEFINES B6442_TRADE__SETLINKDATA
    SYMBOL_SIZES "_SetLinkData=20")
add_agbcc_module(B6444_TRADE_TRADEGETMULTIPLAYERID trade_b6444_tradegetmultiplayerid NO_APPEND
    SOURCE trade DEFINES B6444_TRADE_TRADEGETMULTIPLAYERID
    SYMBOL_SIZES "TradeGetMultiplayerId=32")
add_agbcc_module(B6451_TRADE_TASK_DRAWSELECTIONSUMMARY trade_b6451_task_drawselectionsummary NO_APPEND
    SOURCE trade DEFINES B6451_TRADE_TASK_DRAWSELECTIONSUMMARY
    SYMBOL_SIZES "Task_DrawSelectionSummary=36")
add_agbcc_module(B6451_TRADE_TASK_DRAWSELECTIONTRADE trade_b6451_task_drawselectiontrade NO_APPEND
    SOURCE trade DEFINES B6451_TRADE_TASK_DRAWSELECTIONTRADE
    SYMBOL_SIZES "Task_DrawSelectionTrade=36")
add_agbcc_module(B6451_TRADE_INITTRADESEQUENCEBGGPUREGS trade_b6451_inittradesequencebggpuregs NO_APPEND
    SOURCE trade DEFINES B6451_TRADE_INITTRADESEQUENCEBGGPUREGS
    SYMBOL_SIZES "InitTradeSequenceBgGpuRegs=20")
add_agbcc_module(B6458_TRADE_CB_PRINTISTHISTRADEOKAY trade_b6458_cb_printisthistradeokay NO_APPEND
    SOURCE trade DEFINES B6458_TRADE_CB_PRINTISTHISTRADEOKAY
    SYMBOL_SIZES "CB_PrintIsThisTradeOkay=44")
add_agbcc_module(B6458_TRADE_PRINTTRADEPARTNERPARTYNICKNAMES trade_b6458_printtradepartnerpartynicknames NO_APPEND
    SOURCE trade DEFINES B6458_TRADE_PRINTTRADEPARTNERPARTYNICKNAMES
    SYMBOL_SIZES "PrintTradePartnerPartyNicknames=20")
add_agbcc_module(B6458_TRADE_DOTRADEANIM trade_b6458_dotradeanim NO_APPEND
    SOURCE trade DEFINES B6458_TRADE_DOTRADEANIM
    SYMBOL_SIZES "DoTradeAnim=36")
add_agbcc_module(B6465_TRADE_SPRITECB_LINKMONGLOWWIRELESS trade_b6465_spritecb_linkmonglowwireless NO_APPEND
    SOURCE trade DEFINES B6465_TRADE_SPRITECB_LINKMONGLOWWIRELESS
    SYMBOL_SIZES "SpriteCB_LinkMonGlowWireless=48")
add_agbcc_module(B6467_TRADE_CB_PARTNERSMONWASINVALID trade_b6467_cb_partnersmonwasinvalid NO_APPEND
    SOURCE trade DEFINES B6467_TRADE_CB_PARTNERSMONWASINVALID
    SYMBOL_SIZES "CB_PartnersMonWasInvalid=48")
add_agbcc_module(B6472_TRADE_CB_FADETOSTARTTRADE trade_b6472_cb_fadetostarttrade NO_APPEND
    SOURCE trade DEFINES B6472_TRADE_CB_FADETOSTARTTRADE
    SYMBOL_SIZES "CB_FadeToStartTrade=60")
add_agbcc_module(B6475_TRADE_GETTRADESPECIES trade_b6475_gettradespecies NO_APPEND
    SOURCE trade DEFINES B6475_TRADE_GETTRADESPECIES
    SYMBOL_SIZES "GetTradeSpecies=60")
add_agbcc_module(B6480_TRADE_CB_INITEXITCANCELEDTRADE trade_b6480_cb_initexitcanceledtrade NO_APPEND
    SOURCE trade DEFINES B6480_TRADE_CB_INITEXITCANCELEDTRADE
    SYMBOL_SIZES "CB_InitExitCanceledTrade=60")
add_agbcc_module(B6480_TRADE_TASK_INGAMETRADE trade_b6480_task_ingametrade NO_APPEND
    SOURCE trade DEFINES B6480_TRADE_TASK_INGAMETRADE
    SYMBOL_SIZES "Task_InGameTrade=60")
add_agbcc_module(B6490_TRADE_SPRITECB_BOUNCINGPOKEBALLDEPARTEND trade_b6490_spritecb_bouncingpokeballdepartend NO_APPEND
    SOURCE trade DEFINES B6490_TRADE_SPRITECB_BOUNCINGPOKEBALLDEPARTEND
    SYMBOL_SIZES "SpriteCB_BouncingPokeballDepartEnd=96")
add_agbcc_module(B6490_TRADE_GETINGAMETRADESPECIESINFO trade_b6490_getingametradespeciesinfo NO_APPEND
    SOURCE trade DEFINES B6490_TRADE_GETINGAMETRADESPECIESINFO
    SYMBOL_SIZES "GetInGameTradeSpeciesInfo=80")
add_agbcc_module(B6520_TRADE_VBLANKCB_TRADEMENU trade_b6520_vblankcb_trademenu NO_APPEND
    SOURCE trade DEFINES B6520_TRADE_VBLANKCB_TRADEMENU
    SYMBOL_SIZES "VBlankCB_TradeMenu=20")
add_agbcc_module(B6520_TRADE_LINKTRADEDRAWWINDOW trade_b6520_linktradedrawwindow NO_APPEND
    SOURCE trade DEFINES B6520_TRADE_LINKTRADEDRAWWINDOW
    SYMBOL_SIZES "LinkTradeDrawWindow=28")
add_agbcc_module(B6520_TRADE_DOINGAMETRADESCENE trade_b6520_doingametradescene NO_APPEND
    SOURCE trade DEFINES B6520_TRADE_DOINGAMETRADESCENE
    SYMBOL_SIZES "DoInGameTradeScene=44")
add_agbcc_module(B6522_TRADE_TRADERESETRECEIVEDFLAGS trade_b6522_traderesetreceivedflags NO_APPEND
    SOURCE trade DEFINES B6522_TRADE_TRADERESETRECEIVEDFLAGS
    SYMBOL_SIZES "TradeResetReceivedFlags=36")
add_agbcc_module(B6525_TRADE_PRINTPARTYMONNICKNAME trade_b6525_printpartymonnickname NO_APPEND
    SOURCE trade DEFINES B6525_TRADE_PRINTPARTYMONNICKNAME
    SYMBOL_SIZES "PrintPartyMonNickname=76")
add_agbcc_module(B6531_TRADE_SETREADYTOTRADE trade_b6531_setreadytotrade NO_APPEND
    SOURCE trade DEFINES B6531_TRADE_SETREADYTOTRADE
    SYMBOL_SIZES "SetReadyToTrade=68")
add_agbcc_module(B6540_TRADE_BUFFERINGAMETRADEMONNAME trade_b6540_bufferingametrademonname NO_APPEND
    SOURCE trade DEFINES B6540_TRADE_BUFFERINGAMETRADEMONNAME
    SYMBOL_SIZES "BufferInGameTradeMonName=100")
add_agbcc_module(B6550_TRADE_CB_SETSELECTEDMONS trade_b6550_cb_setselectedmons NO_APPEND
    SOURCE trade DEFINES B6550_TRADE_CB_SETSELECTEDMONS
    SYMBOL_SIZES "CB_SetSelectedMons=60")
add_agbcc_module(B6550_TRADE_VBLANKCB_TRADEANIM trade_b6550_vblankcb_tradeanim NO_APPEND
    SOURCE trade DEFINES B6550_TRADE_VBLANKCB_TRADEANIM
    SYMBOL_SIZES "VBlankCB_TradeAnim=24")

# batch6556: linked-and-ROM-proven pure C
add_agbcc_module(B6556_TRADE_CB2_INGAMETRADE trade_b6556_cb2_ingametrade NO_APPEND
    SOURCE trade DEFINES B6556_TRADE_CB2_INGAMETRADE
    SYMBOL_SIZES "CB2_InGameTrade=32")

# batch6573: three batch6572 linked-and-ROM-proven pure C
add_agbcc_module(B6573_TRADE_RESTORENICKNAMESCOVEREDBYYESNO trade_b6573_restorenicknamescoveredbyyesno NO_APPEND
    SOURCE trade DEFINES B6573_TRADE_RESTORENICKNAMESCOVEREDBYYESNO
    SYMBOL_SIZES "RestoreNicknamesCoveredByYesNo=72")

# batch6614: three batch6613 linked-and-ROM-proven pure C
add_agbcc_module(B6614_TRADE_CB_WAITTOSTARTTRADE trade_b6614_cb_waittostarttrade NO_APPEND
    SOURCE trade DEFINES B6614_TRADE_CB_WAITTOSTARTTRADE
    SYMBOL_SIZES "CB_WaitToStartTrade=92")



set(B5774_TRADE_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/trade_matching_partial.ld")
file(WRITE "${B5774_TRADE_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/trade.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/trade_b6442_requestlinkdata.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/trade.o\"(.text.b6442_after_requestlinkdata)\n"
    "    \"${C_BUILD_DIR}/trade_b6435__getblockreceivedstatus.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/trade.o\"(.text.b6435_after__getblockreceivedstatus)\n"
    "    \"${C_BUILD_DIR}/trade_b6522_traderesetreceivedflags.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/trade.o\"(.text.b6522_after_traderesetreceivedflags)\n"
    "    \"${C_BUILD_DIR}/trade_b6411_iswirelesstrade.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/trade.o\"(.text.b6411_after_iswirelesstrade)\n"
    "    \"${C_BUILD_DIR}/trade_settradelinkstandbycallback.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/trade.o\"(.text.trade_after_settradelinkstandbycallback)\n"
    "    \"${C_BUILD_DIR}/trade_b6435__islinktaskfinished.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/trade.o\"(.text.b6435_after__islinktaskfinished)\n"
    "    \"${C_BUILD_DIR}/trade_b6411_cb2_startcreatetrademenu.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/trade.o\"(.text.b6411_after_cb2_startcreatetrademenu)\n"
    "    \"${C_BUILD_DIR}/trade_b6520_vblankcb_trademenu.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/trade.o\"(.text.b6520_after_vblankcb_trademenu)\n"
    "    \"${C_BUILD_DIR}/trade_b6472_cb_fadetostarttrade.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/trade.o\"(.text.b6472_after_cb_fadetostarttrade)\n"
    "    \"${C_BUILD_DIR}/trade_b6614_cb_waittostarttrade.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/trade.o\"(.text.b6613_after_trade_cb_waittostarttrade)\n"
    "    \"${C_BUILD_DIR}/trade_b6397_trade_memcpy.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/trade.o\"(.text.b6397_after_trade_memcpy)\n"
    "    \"${C_BUILD_DIR}/trade_b6442__setlinkdata.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/trade.o\"(.text.b6442_after__setlinkdata)\n"
    "    \"${C_BUILD_DIR}/trade_b6403_setlinkdata.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/trade.o\"(.text.b6403_after_setlinkdata)\n"
    "    \"${C_BUILD_DIR}/trade_b6531_setreadytotrade.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/trade.o\"(.text.b6531_after_setreadytotrade)\n"
    "    \"${C_BUILD_DIR}/trade_b6573_restorenicknamescoveredbyyesno.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/trade.o\"(.text.b6572_after_trade_restorenicknamescoveredbyyesno)\n"
    "    \"${C_BUILD_DIR}/trade_b6550_cb_setselectedmons.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/trade.o\"(.text.b6550_after_cb_setselectedmons)\n"
    "    \"${C_BUILD_DIR}/trade_b6458_cb_printisthistradeokay.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/trade.o\"(.text.b6458_after_cb_printisthistradeokay)\n"
    "    \"${C_BUILD_DIR}/trade_b6480_cb_initexitcanceledtrade.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/trade.o\"(.text.b6480_after_cb_initexitcanceledtrade)\n"
    "    \"${C_BUILD_DIR}/trade_b6467_cb_partnersmonwasinvalid.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/trade.o\"(.text.b6467_after_cb_partnersmonwasinvalid)\n"
    "    \"${C_BUILD_DIR}/trade_b6525_printpartymonnickname.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/trade.o\"(.text.b6525_after_printpartymonnickname)\n"
    "    \"${C_BUILD_DIR}/trade_b6458_printtradepartnerpartynicknames.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/trade.o\"(.text.b6458_after_printtradepartnerpartynicknames)\n"
    "    \"${C_BUILD_DIR}/trade_b6451_task_drawselectionsummary.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/trade.o\"(.text.b6451_after_task_drawselectionsummary)\n"
    "    \"${C_BUILD_DIR}/trade_b6451_task_drawselectiontrade.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/trade.o\"(.text.b6451_after_task_drawselectiontrade)\n"
    "    \"${C_BUILD_DIR}/trade_b6428_getnumqueuedactions.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/trade.o\"(.text.b6428_after_getnumqueuedactions)\n"
    "    \"${C_BUILD_DIR}/trade_b6411_isdeoxysormewuntradable.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/trade.o\"(.text.b6411_after_isdeoxysormewuntradable)\n"
    "    \"${C_BUILD_DIR}/trade_b6414_spritecb_linkmonglow.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/trade.o\"(.text.b6414_after_spritecb_linkmonglow)\n"
    "    \"${C_BUILD_DIR}/trade_b6465_spritecb_linkmonglowwireless.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/trade.o\"(.text.b6465_after_spritecb_linkmonglowwireless)\n"
    "    \"${C_BUILD_DIR}/trade_b6414_spritecb_cableendsending.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/trade.o\"(.text.b6414_after_spritecb_cableendsending)\n"
    "    \"${C_BUILD_DIR}/trade_b6414_spritecb_cableendreceiving.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/trade.o\"(.text.b6414_after_spritecb_cableendreceiving)\n"
    "    \"${C_BUILD_DIR}/trade_b6417_spritecb_gbascreen.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/trade.o\"(.text.b6417_after_spritecb_gbascreen)\n"
    "    \"${C_BUILD_DIR}/trade_b6550_vblankcb_tradeanim.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/trade.o\"(.text.b6550_after_vblankcb_tradeanim)\n"
    "    \"${C_BUILD_DIR}/trade_b6430_clearlinktimeouttimer.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/trade.o\"(.text.b6430_after_clearlinktimeouttimer)\n"
    "    \"${C_BUILD_DIR}/trade_b6444_tradegetmultiplayerid.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/trade.o\"(.text.b6444_after_tradegetmultiplayerid)\n"
    "    \"${C_BUILD_DIR}/trade_b6451_inittradesequencebggpuregs.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/trade.o\"(.text.b6451_after_inittradesequencebggpuregs)\n"
    "    \"${C_BUILD_DIR}/trade_b6520_linktradedrawwindow.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/trade.o\"(.text.b6520_after_linktradedrawwindow)\n"
    "    \"${C_BUILD_DIR}/trade_tryenablenationaldexfromlinkpartner.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/trade.o\"(.text.trade_after_tryenablenationaldexfromlinkpartner)\n"
    "    \"${C_BUILD_DIR}/trade_b6556_cb2_ingametrade.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/trade.o\"(.text.b6553_after_trade_cb2_ingametrade)\n"
    "    \"${C_BUILD_DIR}/trade_b6458_dotradeanim.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/trade.o\"(.text.b6458_after_dotradeanim)\n"
    "    \"${C_BUILD_DIR}/trade_b6490_spritecb_bouncingpokeballdepartend.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/trade.o\"(.text.b6490_after_spritecb_bouncingpokeballdepartend)\n"
    "    \"${C_BUILD_DIR}/trade_b6490_getingametradespeciesinfo.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/trade.o\"(.text.b6490_after_getingametradespeciesinfo)\n"
    "    \"${C_BUILD_DIR}/trade_b6540_bufferingametrademonname.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/trade.o\"(.text.b6540_after_bufferingametrademonname)\n"
    "    \"${C_BUILD_DIR}/trade_b6475_gettradespecies.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/trade.o\"(.text.b6475_after_gettradespecies)\n"
    "    \"${C_BUILD_DIR}/trade_b6435_createingametradepokemon.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/trade.o\"(.text.b6435_after_createingametradepokemon)\n"
    "    \"${C_BUILD_DIR}/trade_b6520_doingametradescene.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/trade.o\"(.text.b6520_after_doingametradescene)\n"
    "    \"${C_BUILD_DIR}/trade_b6480_task_ingametrade.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/trade.o\"(.text.b6480_after_task_ingametrade)\n"
    "    \"${C_BUILD_DIR}/trade_loadtradeanimgfx.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/trade.o\"(.text.trade_after_loadtradeanimgfx)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/trade_matching.o"
    COMMAND ${LD} -r -T "${B5774_TRADE_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/trade_matching.o"
        "${ASM_BUILD_DIR}/trade.o"
        "${C_BUILD_DIR}/trade_settradelinkstandbycallback.o"
        "${C_BUILD_DIR}/trade_tryenablenationaldexfromlinkpartner.o"
        "${C_BUILD_DIR}/trade_loadtradeanimgfx.o"
        "${C_BUILD_DIR}/trade_b6397_trade_memcpy.o"
        "${C_BUILD_DIR}/trade_b6403_setlinkdata.o"
        "${C_BUILD_DIR}/trade_b6411_iswirelesstrade.o"
        "${C_BUILD_DIR}/trade_b6411_cb2_startcreatetrademenu.o"
        "${C_BUILD_DIR}/trade_b6411_isdeoxysormewuntradable.o"
        "${C_BUILD_DIR}/trade_b6414_spritecb_linkmonglow.o"
        "${C_BUILD_DIR}/trade_b6414_spritecb_cableendsending.o"
        "${C_BUILD_DIR}/trade_b6414_spritecb_cableendreceiving.o"
        "${C_BUILD_DIR}/trade_b6417_spritecb_gbascreen.o"
        "${C_BUILD_DIR}/trade_b6428_getnumqueuedactions.o"
        "${C_BUILD_DIR}/trade_b6430_clearlinktimeouttimer.o"
        "${C_BUILD_DIR}/trade_b6435__getblockreceivedstatus.o"
        "${C_BUILD_DIR}/trade_b6435__islinktaskfinished.o"
        "${C_BUILD_DIR}/trade_b6435_createingametradepokemon.o"
        "${C_BUILD_DIR}/trade_b6442_requestlinkdata.o"
        "${C_BUILD_DIR}/trade_b6442__setlinkdata.o"
        "${C_BUILD_DIR}/trade_b6444_tradegetmultiplayerid.o"
        "${C_BUILD_DIR}/trade_b6451_task_drawselectionsummary.o"
        "${C_BUILD_DIR}/trade_b6451_task_drawselectiontrade.o"
        "${C_BUILD_DIR}/trade_b6451_inittradesequencebggpuregs.o"
        "${C_BUILD_DIR}/trade_b6458_cb_printisthistradeokay.o"
        "${C_BUILD_DIR}/trade_b6458_printtradepartnerpartynicknames.o"
        "${C_BUILD_DIR}/trade_b6458_dotradeanim.o"
        "${C_BUILD_DIR}/trade_b6465_spritecb_linkmonglowwireless.o"
        "${C_BUILD_DIR}/trade_b6467_cb_partnersmonwasinvalid.o"
        "${C_BUILD_DIR}/trade_b6472_cb_fadetostarttrade.o"
        "${C_BUILD_DIR}/trade_b6475_gettradespecies.o"
        "${C_BUILD_DIR}/trade_b6480_cb_initexitcanceledtrade.o"
        "${C_BUILD_DIR}/trade_b6480_task_ingametrade.o"
        "${C_BUILD_DIR}/trade_b6490_spritecb_bouncingpokeballdepartend.o"
        "${C_BUILD_DIR}/trade_b6490_getingametradespeciesinfo.o"
        "${C_BUILD_DIR}/trade_b6520_vblankcb_trademenu.o"
        "${C_BUILD_DIR}/trade_b6520_linktradedrawwindow.o"
        "${C_BUILD_DIR}/trade_b6520_doingametradescene.o"
        "${C_BUILD_DIR}/trade_b6522_traderesetreceivedflags.o"
        "${C_BUILD_DIR}/trade_b6525_printpartymonnickname.o"
        "${C_BUILD_DIR}/trade_b6531_setreadytotrade.o"
        "${C_BUILD_DIR}/trade_b6540_bufferingametrademonname.o"
        "${C_BUILD_DIR}/trade_b6550_cb_setselectedmons.o"
        "${C_BUILD_DIR}/trade_b6550_vblankcb_tradeanim.o"
        "${C_BUILD_DIR}/trade_b6556_cb2_ingametrade.o"
        "${C_BUILD_DIR}/trade_b6573_restorenicknamescoveredbyyesno.o"
        "${C_BUILD_DIR}/trade_b6614_cb_waittostarttrade.o"
    DEPENDS "${ASM_BUILD_DIR}/trade.o"
        "${C_BUILD_DIR}/trade_settradelinkstandbycallback.o"
        "${C_BUILD_DIR}/trade_tryenablenationaldexfromlinkpartner.o"
        "${C_BUILD_DIR}/trade_loadtradeanimgfx.o"
        "${B5774_TRADE_PARTIAL_SCRIPT}"
        "${C_BUILD_DIR}/trade_b6397_trade_memcpy.o"
        "${C_BUILD_DIR}/trade_b6403_setlinkdata.o"
        "${C_BUILD_DIR}/trade_b6411_iswirelesstrade.o"
        "${C_BUILD_DIR}/trade_b6411_cb2_startcreatetrademenu.o"
        "${C_BUILD_DIR}/trade_b6411_isdeoxysormewuntradable.o"
        "${C_BUILD_DIR}/trade_b6414_spritecb_linkmonglow.o"
        "${C_BUILD_DIR}/trade_b6414_spritecb_cableendsending.o"
        "${C_BUILD_DIR}/trade_b6414_spritecb_cableendreceiving.o"
        "${C_BUILD_DIR}/trade_b6417_spritecb_gbascreen.o"
        "${C_BUILD_DIR}/trade_b6428_getnumqueuedactions.o"
        "${C_BUILD_DIR}/trade_b6430_clearlinktimeouttimer.o"
        "${C_BUILD_DIR}/trade_b6435__getblockreceivedstatus.o"
        "${C_BUILD_DIR}/trade_b6435__islinktaskfinished.o"
        "${C_BUILD_DIR}/trade_b6435_createingametradepokemon.o"
        "${C_BUILD_DIR}/trade_b6442_requestlinkdata.o"
        "${C_BUILD_DIR}/trade_b6442__setlinkdata.o"
        "${C_BUILD_DIR}/trade_b6444_tradegetmultiplayerid.o"
        "${C_BUILD_DIR}/trade_b6451_task_drawselectionsummary.o"
        "${C_BUILD_DIR}/trade_b6451_task_drawselectiontrade.o"
        "${C_BUILD_DIR}/trade_b6451_inittradesequencebggpuregs.o"
        "${C_BUILD_DIR}/trade_b6458_cb_printisthistradeokay.o"
        "${C_BUILD_DIR}/trade_b6458_printtradepartnerpartynicknames.o"
        "${C_BUILD_DIR}/trade_b6458_dotradeanim.o"
        "${C_BUILD_DIR}/trade_b6465_spritecb_linkmonglowwireless.o"
        "${C_BUILD_DIR}/trade_b6467_cb_partnersmonwasinvalid.o"
        "${C_BUILD_DIR}/trade_b6472_cb_fadetostarttrade.o"
        "${C_BUILD_DIR}/trade_b6475_gettradespecies.o"
        "${C_BUILD_DIR}/trade_b6480_cb_initexitcanceledtrade.o"
        "${C_BUILD_DIR}/trade_b6480_task_ingametrade.o"
        "${C_BUILD_DIR}/trade_b6490_spritecb_bouncingpokeballdepartend.o"
        "${C_BUILD_DIR}/trade_b6490_getingametradespeciesinfo.o"
        "${C_BUILD_DIR}/trade_b6520_vblankcb_trademenu.o"
        "${C_BUILD_DIR}/trade_b6520_linktradedrawwindow.o"
        "${C_BUILD_DIR}/trade_b6520_doingametradescene.o"
        "${C_BUILD_DIR}/trade_b6522_traderesetreceivedflags.o"
        "${C_BUILD_DIR}/trade_b6525_printpartymonnickname.o"
        "${C_BUILD_DIR}/trade_b6531_setreadytotrade.o"
        "${C_BUILD_DIR}/trade_b6540_bufferingametrademonname.o"
        "${C_BUILD_DIR}/trade_b6550_cb_setselectedmons.o"
        "${C_BUILD_DIR}/trade_b6550_vblankcb_tradeanim.o"
        "${C_BUILD_DIR}/trade_b6556_cb2_ingametrade.o"
        "${C_BUILD_DIR}/trade_b6573_restorenicknamescoveredbyyesno.o"
        "${C_BUILD_DIR}/trade_b6614_cb_waittostarttrade.o"
    VERBATIM)
