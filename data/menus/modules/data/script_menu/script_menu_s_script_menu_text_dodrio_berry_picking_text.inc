@ src/data/script_menu.h:237 script_menu_line_237 (+1 aliases)
@ Proven resegmentation of Dodrio Berry Picking text 0x085CAE80-0x085CAE8B
.globl sScriptMenuText_DodrioBerryPicking
sScriptMenuText_DodrioBerryPicking: @ 0x085CAE80
.byte 0x95, 0xAE, 0x95, 0x78, 0x55, 0x19, 0x07, 0x19, 0x20, 0x45, 0x28, 0xFF
.if (. - sScriptMenuText_DodrioBerryPicking) != 0xC
.error "sScriptMenuText_DodrioBerryPicking must retain its proven 0xC-byte text span"
.endif
