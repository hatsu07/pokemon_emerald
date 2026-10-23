# Batch5771 original-position matching C composite for daycare
add_agbcc_module(B5771_DAYCARE_GETDAYCARECOSTFORMON daycare_getdaycarecostformon NO_APPEND
    SOURCE daycare DEFINES B5771_DAYCARE_GETDAYCARECOSTFORMON)
add_agbcc_module(B5771_DAYCARE_ISEGGPENDING daycare_iseggpending NO_APPEND
    SOURCE daycare DEFINES B5771_DAYCARE_ISEGGPENDING)
add_agbcc_module(B5771_DAYCARE_GETDAYCAREMONNICKNAMES daycare_getdaycaremonnicknames NO_APPEND
    SOURCE daycare DEFINES B5771_DAYCARE_GETDAYCAREMONNICKNAMES)
add_agbcc_module(B5771_DAYCARE_GETDAYCARECOMPATIBILITYSCOREFROMSAVE daycare_getdaycarecompatibilityscorefromsave NO_APPEND
    SOURCE daycare DEFINES B5771_DAYCARE_GETDAYCARECOMPATIBILITYSCOREFROMSAVE)
add_agbcc_module(B5781_DAYCARE_GETBOXMONNICK daycare_getboxmonnick NO_APPEND
    SOURCE daycare DEFINES B5781_DAYCARE_GETBOXMONNICK
    SYMBOL_SIZES
        "GetBoxMonNick=32"
)
add_agbcc_module(B5781_DAYCARE_GETMONNICK daycare_getmonnick NO_APPEND
    SOURCE daycare DEFINES B5781_DAYCARE_GETMONNICK
    SYMBOL_SIZES
        "GetMonNick=32"
)
add_agbcc_module(B6371_DAYCARE_REMOVEEGGFROMDAYCARE daycare_b6371_removeeggfromdaycare NO_APPEND
    SOURCE daycare DEFINES B6371_DAYCARE_REMOVEEGGFROMDAYCARE
    SYMBOL_SIZES "RemoveEggFromDayCare=24")
add_agbcc_module(B6389_DAYCARE_DEBUG_ADDDAYCARESTEPS daycare_b6389_debug_adddaycaresteps NO_APPEND
    SOURCE daycare DEFINES B6389_DAYCARE_DEBUG_ADDDAYCARESTEPS
    SYMBOL_SIZES "Debug_AddDaycareSteps=44")
add_agbcc_module(B6403_DAYCARE_SHOULDEGGHATCH daycare_b6403_shouldegghatch NO_APPEND
    SOURCE daycare DEFINES B6403_DAYCARE_SHOULDEGGHATCH
    SYMBOL_SIZES "ShouldEggHatch=32")
add_agbcc_module(B6417_DAYCARE_TAKEPOKEMONFROMDAYCARE daycare_b6417_takepokemonfromdaycare NO_APPEND
    SOURCE daycare DEFINES B6417_DAYCARE_TAKEPOKEMONFROMDAYCARE
    SYMBOL_SIZES "TakePokemonFromDaycare=40")
add_agbcc_module(B6426_DAYCARE_TRIGGERPENDINGDAYCAREEGG daycare_b6426_triggerpendingdaycareegg NO_APPEND
    SOURCE daycare DEFINES B6426_DAYCARE_TRIGGERPENDINGDAYCAREEGG
    SYMBOL_SIZES "TriggerPendingDaycareEgg=28")
add_agbcc_module(B6428_DAYCARE_CHOOSESENDDAYCAREMON daycare_b6428_choosesenddaycaremon NO_APPEND
    SOURCE daycare DEFINES B6428_DAYCARE_CHOOSESENDDAYCAREMON
    SYMBOL_SIZES "ChooseSendDaycareMon=24")
add_agbcc_module(B6435_DAYCARE_CLEARDAYCAREMON daycare_b6435_cleardaycaremon NO_APPEND
    SOURCE daycare DEFINES B6435_DAYCARE_CLEARDAYCAREMON
    SYMBOL_SIZES "ClearDaycareMon=32")
add_agbcc_module(B6435_DAYCARE_TRIGGERPENDINGDAYCAREMALEEGG daycare_b6435_triggerpendingdaycaremaleegg NO_APPEND
    SOURCE daycare DEFINES B6435_DAYCARE_TRIGGERPENDINGDAYCAREMALEEGG
    SYMBOL_SIZES "TriggerPendingDaycareMaleEgg=28")
add_agbcc_module(B6435_DAYCARE_REJECTEGGFROMDAYCARE daycare_b6435_rejecteggfromdaycare NO_APPEND
    SOURCE daycare DEFINES B6435_DAYCARE_REJECTEGGFROMDAYCARE
    SYMBOL_SIZES "RejectEggFromDayCare=28")
add_agbcc_module(B6435_DAYCARE_GIVEEGGFROMDAYCARE daycare_b6435_giveeggfromdaycare NO_APPEND
    SOURCE daycare DEFINES B6435_DAYCARE_GIVEEGGFROMDAYCARE
    SYMBOL_SIZES "GiveEggFromDaycare=28")
add_agbcc_module(B6442_DAYCARE_STOREPOKEMONINEMPTYDAYCARESLOT daycare_b6442_storepokemoninemptydaycareslot NO_APPEND
    SOURCE daycare DEFINES B6442_DAYCARE_STOREPOKEMONINEMPTYDAYCARESLOT
    SYMBOL_SIZES "StorePokemonInEmptyDaycareSlot=36")
add_agbcc_module(B6442_DAYCARE_GETDAYCAREPOKEMONCOUNT daycare_b6442_getdaycarepokemoncount NO_APPEND
    SOURCE daycare DEFINES B6442_DAYCARE_GETDAYCAREPOKEMONCOUNT
    SYMBOL_SIZES "GetDaycarePokemonCount=36")
add_agbcc_module(B6444_DAYCARE_APPENDMONGENDERSYMBOL daycare_b6444_appendmongendersymbol NO_APPEND
    SOURCE daycare DEFINES B6444_DAYCARE_APPENDMONGENDERSYMBOL
    SYMBOL_SIZES "AppendMonGenderSymbol=28")
add_agbcc_module(B6451_DAYCARE_TAKESELECTEDPOKEMONMONFROMDAYCARESHIFTSLOTS daycare_b6451_takeselectedpokemonmonfromdaycareshiftslots NO_APPEND
    SOURCE daycare DEFINES B6451_DAYCARE_TAKESELECTEDPOKEMONMONFROMDAYCARESHIFTSLOTS
    SYMBOL_SIZES "TakeSelectedPokemonMonFromDaycareShiftSlots=40")
add_agbcc_module(B6451_DAYCARE_GETNUMLEVELSGAINEDFROMSTEPS daycare_b6451_getnumlevelsgainedfromsteps NO_APPEND
    SOURCE daycare DEFINES B6451_DAYCARE_GETNUMLEVELSGAINEDFROMSTEPS
    SYMBOL_SIZES "GetNumLevelsGainedFromSteps=44")
add_agbcc_module(B6458_DAYCARE_GETDAYCARECOST daycare_b6458_getdaycarecost NO_APPEND
    SOURCE daycare DEFINES B6458_DAYCARE_GETDAYCARECOST
    SYMBOL_SIZES "GetDaycareCost=44")
add_agbcc_module(B6462_DAYCARE_EGGGROUPSOVERLAP daycare_b6462_egggroupsoverlap NO_APPEND
    SOURCE daycare DEFINES B6462_DAYCARE_EGGGROUPSOVERLAP
    SYMBOL_SIZES "EggGroupsOverlap=48")
add_agbcc_module(B6465_DAYCARE_COUNTPOKEMONINDAYCARE daycare_b6465_countpokemonindaycare NO_APPEND
    SOURCE daycare DEFINES B6465_DAYCARE_COUNTPOKEMONINDAYCARE
    SYMBOL_SIZES "CountPokemonInDaycare=48")
add_agbcc_module(B6465_DAYCARE_STORESELECTEDPOKEMONINDAYCARE daycare_b6465_storeselectedpokemonindaycare NO_APPEND
    SOURCE daycare DEFINES B6465_DAYCARE_STORESELECTEDPOKEMONINDAYCARE
    SYMBOL_SIZES "StoreSelectedPokemonInDaycare=48")
add_agbcc_module(B6467_DAYCARE_CLEARALLDAYCAREDATA daycare_b6467_clearalldaycaredata NO_APPEND
    SOURCE daycare DEFINES B6467_DAYCARE_CLEARALLDAYCAREDATA
    SYMBOL_SIZES "ClearAllDaycareData=52")
add_agbcc_module(B6470_DAYCARE_SETDAYCARECOMPATIBILITYSTRING daycare_b6470_setdaycarecompatibilitystring NO_APPEND
    SOURCE daycare DEFINES B6470_DAYCARE_SETDAYCARECOMPATIBILITYSTRING
    SYMBOL_SIZES "SetDaycareCompatibilityString=64")
add_agbcc_module(B6472_DAYCARE_DAYCARE_FINDEMPTYSPOT daycare_b6472_daycare_findemptyspot NO_APPEND
    SOURCE daycare DEFINES B6472_DAYCARE_DAYCARE_FINDEMPTYSPOT
    SYMBOL_SIZES "Daycare_FindEmptySpot=48")
add_agbcc_module(B6477_DAYCARE_GETDAYCARESTATE daycare_b6477_getdaycarestate NO_APPEND
    SOURCE daycare DEFINES B6477_DAYCARE_GETDAYCARESTATE
    SYMBOL_SIZES "GetDaycareState=72")
add_agbcc_module(B6480_DAYCARE_ALTEREGGSPECIESWITHINCENSEITEM daycare_b6480_altereggspecieswithincenseitem NO_APPEND
    SOURCE daycare DEFINES B6480_DAYCARE_ALTEREGGSPECIESWITHINCENSEITEM
    SYMBOL_SIZES "AlterEggSpeciesWithIncenseItem=96")
add_agbcc_module(B6520_DAYCARE_GETNUMLEVELSGAINEDFORDAYCAREMON daycare_b6520_getnumlevelsgainedfordaycaremon NO_APPEND
    SOURCE daycare DEFINES B6520_DAYCARE_GETNUMLEVELSGAINEDFORDAYCAREMON
    SYMBOL_SIZES "GetNumLevelsGainedForDaycareMon=52")
add_agbcc_module(B6520_DAYCARE_GETDAYCARECOSTFORSELECTEDMON daycare_b6520_getdaycarecostforselectedmon NO_APPEND
    SOURCE daycare DEFINES B6520_DAYCARE_GETDAYCARECOSTFORSELECTEDMON
    SYMBOL_SIZES "GetDaycareCostForSelectedMon=56")
add_agbcc_module(B6550_DAYCARE_GETSELECTEDMONNICKANDSPECIES daycare_b6550_getselectedmonnickandspecies NO_APPEND
    SOURCE daycare DEFINES B6550_DAYCARE_GETSELECTEDMONNICKANDSPECIES
    SYMBOL_SIZES "GetSelectedMonNickAndSpecies=60")

# batch6556: linked-and-ROM-proven pure C
add_agbcc_module(B6556_DAYCARE__TRIGGERPENDINGDAYCAREMALEEGG daycare_b6556__triggerpendingdaycaremaleegg NO_APPEND
    SOURCE daycare DEFINES B6556_DAYCARE__TRIGGERPENDINGDAYCAREMALEEGG
    SYMBOL_SIZES "_TriggerPendingDaycareMaleEgg=40")

# batch6589: two batch6588 linked-and-ROM-proven pure C
add_agbcc_module(B6589_DAYCARE_GETLEVELAFTERDAYCARESTEPS daycare_b6589_getlevelafterdaycaresteps NO_APPEND
    SOURCE daycare DEFINES B6589_DAYCARE_GETLEVELAFTERDAYCARESTEPS
    SYMBOL_SIZES "GetLevelAfterDaycareSteps=60")


set(B5771_DAYCARE_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/daycare_matching_partial.ld")
file(WRITE "${B5771_DAYCARE_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/daycare.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/daycare_getboxmonnick.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/daycare.o\"(.text.daycare_after_getboxmonnick)\n"
    "    \"${C_BUILD_DIR}/daycare_getmonnick.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/daycare.o\"(.text.daycare_after_getmonnick)\n"
    "    \"${C_BUILD_DIR}/daycare_b6465_countpokemonindaycare.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/daycare.o\"(.text.b6465_after_countpokemonindaycare)\n"
    "    \"${C_BUILD_DIR}/daycare_b6472_daycare_findemptyspot.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/daycare.o\"(.text.b6472_after_daycare_findemptyspot)\n"
    "    \"${C_BUILD_DIR}/daycare_b6442_storepokemoninemptydaycareslot.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/daycare.o\"(.text.b6442_after_storepokemoninemptydaycareslot)\n"
    "    \"${C_BUILD_DIR}/daycare_b6465_storeselectedpokemonindaycare.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/daycare.o\"(.text.b6465_after_storeselectedpokemonindaycare)\n"
    "    \"${C_BUILD_DIR}/daycare_b6451_takeselectedpokemonmonfromdaycareshiftslots.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/daycare.o\"(.text.b6451_after_takeselectedpokemonmonfromdaycareshiftslots)\n"
    "    \"${C_BUILD_DIR}/daycare_b6417_takepokemonfromdaycare.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/daycare.o\"(.text.b6417_after_takepokemonfromdaycare)\n"
    "    \"${C_BUILD_DIR}/daycare_b6589_getlevelafterdaycaresteps.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/daycare.o\"(.text.b6588_after_daycare_getlevelafterdaycaresteps)\n"
    "    \"${C_BUILD_DIR}/daycare_b6451_getnumlevelsgainedfromsteps.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/daycare.o\"(.text.b6451_after_getnumlevelsgainedfromsteps)\n"
    "    \"${C_BUILD_DIR}/daycare_b6520_getnumlevelsgainedfordaycaremon.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/daycare.o\"(.text.b6520_after_getnumlevelsgainedfordaycaremon)\n"
    "    \"${C_BUILD_DIR}/daycare_b6520_getdaycarecostforselectedmon.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/daycare.o\"(.text.b6520_after_getdaycarecostforselectedmon)\n"
    "    \"${C_BUILD_DIR}/daycare_getdaycarecostformon.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/daycare.o\"(.text.daycare_after_getdaycarecostformon)\n"
    "    \"${C_BUILD_DIR}/daycare_b6458_getdaycarecost.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/daycare.o\"(.text.b6458_after_getdaycarecost)\n"
    "    \"${C_BUILD_DIR}/daycare_b6389_debug_adddaycaresteps.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/daycare.o\"(.text.b6389_after_debug_adddaycaresteps)\n"
    "    \"${C_BUILD_DIR}/daycare_b6435_cleardaycaremon.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/daycare.o\"(.text.b6435_after_cleardaycaremon)\n"
    "    \"${C_BUILD_DIR}/daycare_b6467_clearalldaycaredata.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/daycare.o\"(.text.b6467_after_clearalldaycaredata)\n"
    "    \"${C_BUILD_DIR}/daycare_b6556__triggerpendingdaycaremaleegg.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/daycare.o\"(.text.b6553_after_daycare__triggerpendingdaycaremaleegg)\n"
    "    \"${C_BUILD_DIR}/daycare_b6426_triggerpendingdaycareegg.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/daycare.o\"(.text.b6426_after_triggerpendingdaycareegg)\n"
    "    \"${C_BUILD_DIR}/daycare_b6435_triggerpendingdaycaremaleegg.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/daycare.o\"(.text.b6435_after_triggerpendingdaycaremaleegg)\n"
    "    \"${C_BUILD_DIR}/daycare_b6371_removeeggfromdaycare.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/daycare.o\"(.text.b6371_after_removeeggfromdaycare)\n"
    "    \"${C_BUILD_DIR}/daycare_b6435_rejecteggfromdaycare.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/daycare.o\"(.text.b6435_after_rejecteggfromdaycare)\n"
    "    \"${C_BUILD_DIR}/daycare_b6480_altereggspecieswithincenseitem.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/daycare.o\"(.text.b6480_after_altereggspecieswithincenseitem)\n"
    "    \"${C_BUILD_DIR}/daycare_b6435_giveeggfromdaycare.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/daycare.o\"(.text.b6435_after_giveeggfromdaycare)\n"
    "    \"${C_BUILD_DIR}/daycare_b6403_shouldegghatch.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/daycare.o\"(.text.b6403_after_shouldegghatch)\n"
    "    \"${C_BUILD_DIR}/daycare_iseggpending.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/daycare.o\"(.text.daycare_after_iseggpending)\n"
    "    \"${C_BUILD_DIR}/daycare_b6550_getselectedmonnickandspecies.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/daycare.o\"(.text.b6550_after_getselectedmonnickandspecies)\n"
    "    \"${C_BUILD_DIR}/daycare_getdaycaremonnicknames.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/daycare.o\"(.text.daycare_after_getdaycaremonnicknames)\n"
    "    \"${C_BUILD_DIR}/daycare_b6477_getdaycarestate.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/daycare.o\"(.text.b6477_after_getdaycarestate)\n"
    "    \"${C_BUILD_DIR}/daycare_b6442_getdaycarepokemoncount.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/daycare.o\"(.text.b6442_after_getdaycarepokemoncount)\n"
    "    \"${C_BUILD_DIR}/daycare_b6462_egggroupsoverlap.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/daycare.o\"(.text.b6462_after_egggroupsoverlap)\n"
    "    \"${C_BUILD_DIR}/daycare_getdaycarecompatibilityscorefromsave.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/daycare.o\"(.text.daycare_after_getdaycarecompatibilityscorefromsave)\n"
    "    \"${C_BUILD_DIR}/daycare_b6470_setdaycarecompatibilitystring.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/daycare.o\"(.text.b6470_after_setdaycarecompatibilitystring)\n"
    "    \"${C_BUILD_DIR}/daycare_b6444_appendmongendersymbol.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/daycare.o\"(.text.b6444_after_appendmongendersymbol)\n"
    "    \"${C_BUILD_DIR}/daycare_b6428_choosesenddaycaremon.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/daycare.o\"(.text.b6428_after_choosesenddaycaremon)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/daycare_matching.o"
    COMMAND ${LD} -r -T "${B5771_DAYCARE_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/daycare_matching.o"
        "${ASM_BUILD_DIR}/daycare.o"
        "${C_BUILD_DIR}/daycare_getboxmonnick.o"
        "${C_BUILD_DIR}/daycare_getmonnick.o"
        "${C_BUILD_DIR}/daycare_getdaycarecostformon.o"
        "${C_BUILD_DIR}/daycare_iseggpending.o"
        "${C_BUILD_DIR}/daycare_getdaycaremonnicknames.o"
        "${C_BUILD_DIR}/daycare_getdaycarecompatibilityscorefromsave.o"
        "${C_BUILD_DIR}/daycare_b6371_removeeggfromdaycare.o"
        "${C_BUILD_DIR}/daycare_b6389_debug_adddaycaresteps.o"
        "${C_BUILD_DIR}/daycare_b6403_shouldegghatch.o"
        "${C_BUILD_DIR}/daycare_b6417_takepokemonfromdaycare.o"
        "${C_BUILD_DIR}/daycare_b6426_triggerpendingdaycareegg.o"
        "${C_BUILD_DIR}/daycare_b6428_choosesenddaycaremon.o"
        "${C_BUILD_DIR}/daycare_b6435_cleardaycaremon.o"
        "${C_BUILD_DIR}/daycare_b6435_triggerpendingdaycaremaleegg.o"
        "${C_BUILD_DIR}/daycare_b6435_rejecteggfromdaycare.o"
        "${C_BUILD_DIR}/daycare_b6435_giveeggfromdaycare.o"
        "${C_BUILD_DIR}/daycare_b6442_storepokemoninemptydaycareslot.o"
        "${C_BUILD_DIR}/daycare_b6442_getdaycarepokemoncount.o"
        "${C_BUILD_DIR}/daycare_b6444_appendmongendersymbol.o"
        "${C_BUILD_DIR}/daycare_b6451_takeselectedpokemonmonfromdaycareshiftslots.o"
        "${C_BUILD_DIR}/daycare_b6451_getnumlevelsgainedfromsteps.o"
        "${C_BUILD_DIR}/daycare_b6458_getdaycarecost.o"
        "${C_BUILD_DIR}/daycare_b6462_egggroupsoverlap.o"
        "${C_BUILD_DIR}/daycare_b6465_countpokemonindaycare.o"
        "${C_BUILD_DIR}/daycare_b6465_storeselectedpokemonindaycare.o"
        "${C_BUILD_DIR}/daycare_b6467_clearalldaycaredata.o"
        "${C_BUILD_DIR}/daycare_b6470_setdaycarecompatibilitystring.o"
        "${C_BUILD_DIR}/daycare_b6472_daycare_findemptyspot.o"
        "${C_BUILD_DIR}/daycare_b6477_getdaycarestate.o"
        "${C_BUILD_DIR}/daycare_b6480_altereggspecieswithincenseitem.o"
        "${C_BUILD_DIR}/daycare_b6520_getnumlevelsgainedfordaycaremon.o"
        "${C_BUILD_DIR}/daycare_b6520_getdaycarecostforselectedmon.o"
        "${C_BUILD_DIR}/daycare_b6550_getselectedmonnickandspecies.o"
        "${C_BUILD_DIR}/daycare_b6556__triggerpendingdaycaremaleegg.o"
        "${C_BUILD_DIR}/daycare_b6589_getlevelafterdaycaresteps.o"
    DEPENDS "${ASM_BUILD_DIR}/daycare.o"
        "${C_BUILD_DIR}/daycare_getboxmonnick.o"
        "${C_BUILD_DIR}/daycare_getmonnick.o"
        "${C_BUILD_DIR}/daycare_getdaycarecostformon.o"
        "${C_BUILD_DIR}/daycare_iseggpending.o"
        "${C_BUILD_DIR}/daycare_getdaycaremonnicknames.o"
        "${C_BUILD_DIR}/daycare_getdaycarecompatibilityscorefromsave.o"
        "${B5771_DAYCARE_PARTIAL_SCRIPT}"
        "${C_BUILD_DIR}/daycare_b6371_removeeggfromdaycare.o"
        "${C_BUILD_DIR}/daycare_b6389_debug_adddaycaresteps.o"
        "${C_BUILD_DIR}/daycare_b6403_shouldegghatch.o"
        "${C_BUILD_DIR}/daycare_b6417_takepokemonfromdaycare.o"
        "${C_BUILD_DIR}/daycare_b6426_triggerpendingdaycareegg.o"
        "${C_BUILD_DIR}/daycare_b6428_choosesenddaycaremon.o"
        "${C_BUILD_DIR}/daycare_b6435_cleardaycaremon.o"
        "${C_BUILD_DIR}/daycare_b6435_triggerpendingdaycaremaleegg.o"
        "${C_BUILD_DIR}/daycare_b6435_rejecteggfromdaycare.o"
        "${C_BUILD_DIR}/daycare_b6435_giveeggfromdaycare.o"
        "${C_BUILD_DIR}/daycare_b6442_storepokemoninemptydaycareslot.o"
        "${C_BUILD_DIR}/daycare_b6442_getdaycarepokemoncount.o"
        "${C_BUILD_DIR}/daycare_b6444_appendmongendersymbol.o"
        "${C_BUILD_DIR}/daycare_b6451_takeselectedpokemonmonfromdaycareshiftslots.o"
        "${C_BUILD_DIR}/daycare_b6451_getnumlevelsgainedfromsteps.o"
        "${C_BUILD_DIR}/daycare_b6458_getdaycarecost.o"
        "${C_BUILD_DIR}/daycare_b6462_egggroupsoverlap.o"
        "${C_BUILD_DIR}/daycare_b6465_countpokemonindaycare.o"
        "${C_BUILD_DIR}/daycare_b6465_storeselectedpokemonindaycare.o"
        "${C_BUILD_DIR}/daycare_b6467_clearalldaycaredata.o"
        "${C_BUILD_DIR}/daycare_b6470_setdaycarecompatibilitystring.o"
        "${C_BUILD_DIR}/daycare_b6472_daycare_findemptyspot.o"
        "${C_BUILD_DIR}/daycare_b6477_getdaycarestate.o"
        "${C_BUILD_DIR}/daycare_b6480_altereggspecieswithincenseitem.o"
        "${C_BUILD_DIR}/daycare_b6520_getnumlevelsgainedfordaycaremon.o"
        "${C_BUILD_DIR}/daycare_b6520_getdaycarecostforselectedmon.o"
        "${C_BUILD_DIR}/daycare_b6550_getselectedmonnickandspecies.o"
        "${C_BUILD_DIR}/daycare_b6556__triggerpendingdaycaremaleegg.o"
        "${C_BUILD_DIR}/daycare_b6589_getlevelafterdaycaresteps.o"
    VERBATIM)
