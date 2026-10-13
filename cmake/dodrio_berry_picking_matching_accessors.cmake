# Batch5762 original-position matching C composite for dodrio_berry_picking
add_agbcc_module(B5762_DODRIO_BERRY_PICKING_GETGFXFUNC dodrio_berry_picking_getgfxfunc NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B5762_DODRIO_BERRY_PICKING_GETGFXFUNC)
add_agbcc_module(B5762_DODRIO_BERRY_PICKING_GETPLAYAGAINSTATE dodrio_berry_picking_getplayagainstate NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B5762_DODRIO_BERRY_PICKING_GETPLAYAGAINSTATE)
add_agbcc_module(B5798_DODRIO_BERRY_PICKING_GETNUMPLAYERS dodrio_berry_picking_getnumplayers NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B5798_DODRIO_BERRY_PICKING_GETNUMPLAYERS)
set(B5762_DODRIO_BERRY_PICKING_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/dodrio_berry_picking_matching_partial.ld")
file(WRITE "${B5762_DODRIO_BERRY_PICKING_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_getnumplayers.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.dodrio_berry_picking_after_getnumplayers)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_getgfxfunc.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.dodrio_berry_picking_after_getgfxfunc)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_getplayagainstate.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.dodrio_berry_picking_after_getplayagainstate)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/dodrio_berry_picking_matching.o"
    COMMAND ${LD} -r -T "${B5762_DODRIO_BERRY_PICKING_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/dodrio_berry_picking_matching.o"
        "${ASM_BUILD_DIR}/dodrio_berry_picking.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_getnumplayers.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_getgfxfunc.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_getplayagainstate.o"
    DEPENDS "${ASM_BUILD_DIR}/dodrio_berry_picking.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_getnumplayers.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_getgfxfunc.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_getplayagainstate.o"
        "${B5762_DODRIO_BERRY_PICKING_PARTIAL_SCRIPT}"
    VERBATIM)
