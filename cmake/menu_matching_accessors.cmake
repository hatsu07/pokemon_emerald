# Batch5746: matching Menu accessors in one original-offset ASM composite.
# Original ASM remains a composite build input only, not a final-link input.
add_agbcc_module(MENU_GET_START_MENU_WINDOW_ID menu_getstartmenuwindowid NO_APPEND
    SOURCE menu DEFINES MENU_GET_START_MENU_WINDOW_ID)
add_agbcc_module(MENU_GET_MAP_NAME_POPUP_WINDOW_ID menu_getmapnamepopupwindowid NO_APPEND
    SOURCE menu DEFINES MENU_GET_MAP_NAME_POPUP_WINDOW_ID)

add_agbcc_module(MENU_SET_STANDARD_WINDOW_BORDER_STYLE menu_setstandardwindowborderstyle NO_APPEND
    SOURCE menu DEFINES MENU_SET_STANDARD_WINDOW_BORDER_STYLE)
add_agbcc_module(B5774_MENU_GETDIALOGFRAMEBASETILENUM menu_getdialogframebasetilenum NO_APPEND
    SOURCE menu DEFINES B5774_MENU_GETDIALOGFRAMEBASETILENUM
    SYMBOL_SIZES
        "GetDialogFrameBaseTileNum=8"
)
add_agbcc_module(B5774_MENU_GETSTANDARDFRAMEBASETILENUM menu_getstandardframebasetilenum NO_APPEND
    SOURCE menu DEFINES B5774_MENU_GETSTANDARDFRAMEBASETILENUM
    SYMBOL_SIZES
        "GetStandardFrameBaseTileNum=8"
)
add_agbcc_module(B5885_MENU_FREEALLOVERWORLDWINDOWBUFFERS menu_freealloverworldwindowbuffers NO_APPEND
    SOURCE menu DEFINES B5885_MENU_FREEALLOVERWORLDWINDOWBUFFERS)
add_agbcc_module(B6366_MENU_MENU_GETSTDPAL menu_b6366_menu_getstdpal NO_APPEND
    SOURCE menu DEFINES B6366_MENU_MENU_GETSTDPAL
    SYMBOL_SIZES "Menu_GetStdPal=8")
add_agbcc_module(B6366_MENU_MENU_GETCURSORPOS menu_b6366_menu_getcursorpos NO_APPEND
    SOURCE menu DEFINES B6366_MENU_MENU_GETCURSORPOS
    SYMBOL_SIZES "Menu_GetCursorPos=12")
add_agbcc_module(B6371_MENU_SCHEDULEBGCOPYTILEMAPTOVRAM menu_b6371_schedulebgcopytilemaptovram NO_APPEND
    SOURCE menu DEFINES B6371_MENU_SCHEDULEBGCOPYTILEMAPTOVRAM
    SYMBOL_SIZES "ScheduleBgCopyTilemapToVram=20")
add_agbcc_module(B6397_MENU_SETWINDOWTEMPLATEFIELDS menu_b6397_setwindowtemplatefields NO_APPEND
    SOURCE menu DEFINES B6397_MENU_SETWINDOWTEMPLATEFIELDS
    SYMBOL_SIZES "SetWindowTemplateFields=44")
add_agbcc_module(B6403_MENU_CREATEYESNOMENUINTOPLEFT menu_b6403_createyesnomenuintopleft NO_APPEND
    SOURCE menu DEFINES B6403_MENU_CREATEYESNOMENUINTOPLEFT
    SYMBOL_SIZES "CreateYesNoMenuInTopLeft=36")
add_agbcc_module(B6411_MENU_INITSTANDARDTEXTBOXWINDOWS menu_b6411_initstandardtextboxwindows NO_APPEND
    SOURCE menu DEFINES B6411_MENU_INITSTANDARDTEXTBOXWINDOWS
    SYMBOL_SIZES "InitStandardTextBoxWindows=36")
add_agbcc_module(B6411_MENU_DISPLAYYESNOMENUDEFAULTYES menu_b6411_displayyesnomenudefaultyes NO_APPEND
    SOURCE menu DEFINES B6411_MENU_DISPLAYYESNOMENUDEFAULTYES
    SYMBOL_SIZES "DisplayYesNoMenuDefaultYes=40")
add_agbcc_module(B6414_MENU_DISPLAYYESNOMENUWITHDEFAULT menu_b6414_displayyesnomenuwithdefault NO_APPEND
    SOURCE menu DEFINES B6414_MENU_DISPLAYYESNOMENUWITHDEFAULT
    SYMBOL_SIZES "DisplayYesNoMenuWithDefault=44")
set(MENU_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/menu_matching_partial.ld")
file(WRITE "${MENU_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/menu.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/menu_b6411_initstandardtextboxwindows.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/menu.o\"(.text.b6411_after_initstandardtextboxwindows)\n"
    "    \"${C_BUILD_DIR}/menu_freealloverworldwindowbuffers.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/menu.o\"(.text.menu_after_freealloverworldwindowbuffers)\n"
    "    \"${C_BUILD_DIR}/menu_setstandardwindowborderstyle.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/menu.o\"(.text.menu_after_setstandardwindowborderstyle)\n"
    "    \"${C_BUILD_DIR}/menu_b6366_menu_getstdpal.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/menu.o\"(.text.b6366_after_menu_getstdpal)\n"
    "    \"${C_BUILD_DIR}/menu_b6411_displayyesnomenudefaultyes.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/menu.o\"(.text.b6411_after_displayyesnomenudefaultyes)\n"
    "    \"${C_BUILD_DIR}/menu_b6414_displayyesnomenuwithdefault.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/menu.o\"(.text.b6414_after_displayyesnomenuwithdefault)\n"
    "    \"${C_BUILD_DIR}/menu_getstartmenuwindowid.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/menu.o\"(.text.menu_after_getstartmenuwindowid)\n"
    "    \"${C_BUILD_DIR}/menu_getdialogframebasetilenum.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/menu.o\"(.text.menu_after_getdialogframebasetilenum)\n"
    "    \"${C_BUILD_DIR}/menu_getstandardframebasetilenum.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/menu.o\"(.text.menu_after_getstandardframebasetilenum)\n"
    "    \"${C_BUILD_DIR}/menu_getmapnamepopupwindowid.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/menu.o\"(.text.menu_after_getmapnamepopupwindowid)\n"
    "    \"${C_BUILD_DIR}/menu_b6366_menu_getcursorpos.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/menu.o\"(.text.b6366_after_menu_getcursorpos)\n"
    "    \"${C_BUILD_DIR}/menu_b6397_setwindowtemplatefields.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/menu.o\"(.text.b6397_after_setwindowtemplatefields)\n"
    "    \"${C_BUILD_DIR}/menu_b6403_createyesnomenuintopleft.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/menu.o\"(.text.b6403_after_createyesnomenuintopleft)\n"
    "    \"${C_BUILD_DIR}/menu_b6371_schedulebgcopytilemaptovram.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/menu.o\"(.text.b6371_after_schedulebgcopytilemaptovram)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/menu_matching.o"
    COMMAND ${LD} -r -T "${MENU_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/menu_matching.o"
        "${ASM_BUILD_DIR}/menu.o"
        "${C_BUILD_DIR}/menu_setstandardwindowborderstyle.o"
        "${C_BUILD_DIR}/menu_getstartmenuwindowid.o"
        "${C_BUILD_DIR}/menu_getdialogframebasetilenum.o"
        "${C_BUILD_DIR}/menu_getstandardframebasetilenum.o"
        "${C_BUILD_DIR}/menu_getmapnamepopupwindowid.o"
        "${C_BUILD_DIR}/menu_freealloverworldwindowbuffers.o"
        "${C_BUILD_DIR}/menu_b6366_menu_getstdpal.o"
        "${C_BUILD_DIR}/menu_b6366_menu_getcursorpos.o"
        "${C_BUILD_DIR}/menu_b6371_schedulebgcopytilemaptovram.o"
        "${C_BUILD_DIR}/menu_b6397_setwindowtemplatefields.o"
        "${C_BUILD_DIR}/menu_b6403_createyesnomenuintopleft.o"
        "${C_BUILD_DIR}/menu_b6411_initstandardtextboxwindows.o"
        "${C_BUILD_DIR}/menu_b6411_displayyesnomenudefaultyes.o"
        "${C_BUILD_DIR}/menu_b6414_displayyesnomenuwithdefault.o"
    DEPENDS "${ASM_BUILD_DIR}/menu.o"
        "${C_BUILD_DIR}/menu_setstandardwindowborderstyle.o"
        "${C_BUILD_DIR}/menu_getstartmenuwindowid.o"
        "${C_BUILD_DIR}/menu_getdialogframebasetilenum.o"
        "${C_BUILD_DIR}/menu_getstandardframebasetilenum.o"
        "${C_BUILD_DIR}/menu_getmapnamepopupwindowid.o"
        "${C_BUILD_DIR}/menu_freealloverworldwindowbuffers.o"
        "${MENU_PARTIAL_SCRIPT}"
        "${C_BUILD_DIR}/menu_b6366_menu_getstdpal.o"
        "${C_BUILD_DIR}/menu_b6366_menu_getcursorpos.o"
        "${C_BUILD_DIR}/menu_b6371_schedulebgcopytilemaptovram.o"
        "${C_BUILD_DIR}/menu_b6397_setwindowtemplatefields.o"
        "${C_BUILD_DIR}/menu_b6403_createyesnomenuintopleft.o"
        "${C_BUILD_DIR}/menu_b6411_initstandardtextboxwindows.o"
        "${C_BUILD_DIR}/menu_b6411_displayyesnomenudefaultyes.o"
        "${C_BUILD_DIR}/menu_b6414_displayyesnomenuwithdefault.o"
    VERBATIM)
