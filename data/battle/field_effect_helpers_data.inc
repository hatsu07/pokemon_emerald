	@ pret/pokeemerald-jp direct xref for 0x085ACA40: field_effect_helpers.s: LoadObjectReflectionPalette
	.globl sBridgeReflectionVerticalOffsets
sBridgeReflectionVerticalOffsets: @ 0x085ACA40
	@ bridge reflection vertical offsets: 12, 28, 44
	@ analyzed canonical ROM range 0x085ACA40-0x085ACA45
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x6 bytes=6
	.byte 0x0C, 0x00, 0x1C, 0x00, 0x2C, 0x00
	@ pret/pokeemerald-jp direct xref for 0x085ACA46: field_effect_helpers.s: FldEff_Shadow
	.globl sShadowEffectTemplateIds
sShadowEffectTemplateIds: @ 0x085ACA46
	@ shadow-size to field-effect object template index table
	@ analyzed canonical ROM range 0x085ACA46-0x085ACA49
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x4 bytes=4
	.byte 0x00, 0x01, 0x02, 0x03
	@ pret/pokeemerald-jp direct xref for 0x085ACA4A: field_effect_helpers.s: FldEff_Shadow
	.globl gShadowVerticalOffsets
gShadowVerticalOffsets: @ 0x085ACA4A
	@ upstream gShadowVerticalOffsets; 4 entries, trailing alignment preserved
	@ analyzed canonical ROM range 0x085ACA4A-0x085ACA53
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0xA entries=5
	.2byte 0x0004, 0x0004, 0x0004, 0x0010, 0x0000
    .globl gFadeFootprintsTireTracksFuncs
gFadeFootprintsTireTracksFuncs: @ 0x085ACA54
	.4byte FadeFootprintsTireTracks_Step0
	.4byte FadeFootprintsTireTracks_Step1
    .globl gAshFieldEffectFuncs
gAshFieldEffectFuncs: @ 0x085ACA5C
	.4byte UpdateAshFieldEffect_Step0
	.4byte UpdateAshFieldEffect_Step1
	.4byte UpdateAshFieldEffect_Step2
	@ pret/pokeemerald-jp direct xref for 0x085ACA68: field_effect_helpers.s: SynchroniseSurfAnim
	.globl sSurfBlobDirectionAnims
sSurfBlobDirectionAnims: @ 0x085ACA68
	@ Surf Blob movement-direction to animation index table; trailing alignment preserved
	@ analyzed canonical ROM range 0x085ACA68-0x085ACA71
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0xA entries=5
	.2byte 0x0000, 0x0201, 0x0003, 0x0100, 0x0001
	@ pret/pokeemerald-jp direct xref for 0x085ACA72: field_effect_helpers.s: CreateBobbingEffect
	.globl sSurfBlobBobbingIntervals
sSurfBlobBobbingIntervals: @ 0x085ACA72
	@ Surf Blob bobbing intervals {3, 7}; following local constant bytes preserved
	@ analyzed canonical ROM range 0x085ACA72-0x085ACB07
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x96 entries=75
	.2byte 0x0003, 0x0007, 0x0201, 0x0202, 0x0202, 0x0202, 0x0202, 0x0102
	.2byte 0x0202, 0x0201, 0x0102, 0x0202, 0x0201, 0x0101, 0x0102, 0x0201
	.2byte 0x0101, 0x0102, 0x0201, 0x0101, 0x0101, 0x0101, 0x0101, 0x0101
	.2byte 0x0101, 0x0101, 0x0100, 0x0101, 0x0100, 0x0001, 0x0001, 0x0001
	.2byte 0x0001, 0x0000, 0x0100, 0x0000, 0x0000, 0x0000, 0x0000, 0x0001
	.2byte 0x0100, 0x0000, 0x0001, 0x0101, 0x0100, 0x0001, 0x0101, 0x0100
	.2byte 0x0001, 0x0101, 0x0000, 0x0001, 0x0100, 0x0000, 0x0001, 0x0000
	.2byte 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x00FF
	.2byte 0xFF00, 0x0000, 0x00FF, 0xFFFF, 0xFF00, 0x00FF, 0xFFFF, 0xFFFF
	.2byte 0xFFFF, 0xFEFF, 0x0000
	.globl sContestAICmdTable
sContestAICmdTable: @ 0x085ACB08
	@ 136-entry Contest AI command dispatch table; canonical JP pointers preserved
	.4byte ContestAICmd_score
	.4byte ContestAICmd_get_turn
	.4byte ContestAICmd_if_turn_less_than
	.4byte ContestAICmd_if_turn_more_than
	.4byte ContestAICmd_if_turn_eq
	.4byte ContestAICmd_if_turn_not_eq
	.4byte ContestAICmd_get_excitement
	.4byte ContestAICmd_if_excitement_less_than
	.4byte ContestAICmd_if_excitement_more_than
	.4byte ContestAICmd_if_excitement_eq
	.4byte ContestAICmd_if_excitement_not_eq
	.4byte ContestAICmd_get_user_order
	.4byte ContestAICmd_if_user_order_less_than
	.4byte ContestAICmd_if_user_order_more_than
	.4byte ContestAICmd_if_user_order_eq
	.4byte ContestAICmd_if_user_order_not_eq
	.4byte ContestAICmd_get_user_condition
	.4byte ContestAICmd_if_user_condition_less_than
	.4byte ContestAICmd_if_user_condition_more_than
	.4byte ContestAICmd_if_user_condition_eq
	.4byte ContestAICmd_if_user_condition_not_eq
	.4byte ContestAICmd_get_points
	.4byte ContestAICmd_if_preliminary_points_less_than
	.4byte ContestAICmd_if_points_more_than
	.4byte ContestAICmd_if_points_eq
	.4byte ContestAICmd_if_preliminary_points_not_eq
	.4byte ContestAICmd_get_preliminary_points
	.4byte ContestAICmd_if_points_less_than
	.4byte ContestAICmd_if_preliminary_points_more_than
	.4byte ContestAICmd_if_preliminary_points_eq
	.4byte ContestAICmd_if_points_not_eq
	.4byte ContestAICmd_get_contest_type
	.4byte ContestAICmd_if_contest_type_eq
	.4byte ContestAICmd_if_contest_type_not_eq
	.4byte ContestAICmd_get_move_excitement
	.4byte ContestAICmd_if_move_excitement_less_than
	.4byte ContestAICmd_if_move_excitement_greater_than
	.4byte ContestAICmd_if_move_excitement_eq
	.4byte ContestAICmd_if_move_excitement_not_eq
	.4byte ContestAICmd_get_move_effect
	.4byte ContestAICmd_if_move_effect_eq
	.4byte ContestAICmd_if_move_effect_not_eq
	.4byte ContestAICmd_get_move_effect_type
	.4byte ContestAICmd_if_move_effect_type_eq
	.4byte ContestAICmd_if_move_effect_type_not_eq
	.4byte ContestAICmd_check_most_appealing_move
	.4byte ContestAICmd_if_most_appealing_move
	.4byte ContestAICmd_check_most_jamming_move
	.4byte ContestAICmd_if_most_jamming_move
	.4byte ContestAICmd_get_num_move_hearts
	.4byte ContestAICmd_if_num_move_hearts_less_than
	.4byte ContestAICmd_if_used_combo_starter_more_than
	.4byte ContestAICmd_if_used_combo_starter_eq
	.4byte ContestAICmd_if_num_move_hearts_not_eq
	.4byte ContestAICmd_get_num_move_jam_hearts
	.4byte ContestAICmd_if_num_move_jam_hearts_less_than
	.4byte ContestAICmd_if_num_move_hearts_more_than
	.4byte ContestAICmd_if_num_move_hearts_eq
	.4byte ContestAICmd_if_num_move_jam_hearts_not_eq
	.4byte ContestAICmd_get_move_used_count
	.4byte ContestAICmd_if_most_used_count_less_than
	.4byte ContestAICmd_if_most_used_count_more_than
	.4byte ContestAICmd_if_most_used_count_eq
	.4byte ContestAICmd_if_most_used_count_not_eq
	.4byte ContestAICmd_check_combo_starter
	.4byte ContestAICmd_if_combo_starter
	.4byte ContestAICmd_if_not_combo_starter
	.4byte ContestAICmd_check_combo_finisher
	.4byte ContestAICmd_if_combo_finisher
	.4byte ContestAICmd_if_not_combo_finisher
	.4byte ContestAICmd_check_would_finish_combo
	.4byte ContestAICmd_if_would_finish_combo
	.4byte ContestAICmd_if_would_not_finish_combo
	.4byte ContestAICmd_get_condition
	.4byte ContestAICmd_if_condition_less_than
	.4byte ContestAICmd_if_condition_more_than
	.4byte ContestAICmd_if_condition_eq
	.4byte ContestAICmd_if_condition_not_eq
	.4byte ContestAICmd_get_used_combo_starter
	.4byte ContestAICmd_if_used_combo_starter_less_than
	.4byte ContestAICmd_if_num_move_jam_hearts_more_than
	.4byte ContestAICmd_if_num_move_jam_hearts_eq
	.4byte ContestAICmd_if_used_combo_starter_not_eq
	.4byte ContestAICmd_check_can_participate
	.4byte ContestAICmd_if_can_participate
	.4byte ContestAICmd_if_cannot_participate
	.4byte ContestAICmd_get_val_812A188
	.4byte ContestAICmd_if_completed_combo
	.4byte ContestAICmd_contest_58
	.4byte ContestAICmd_get_points_diff
	.4byte ContestAICmd_if_points_more_than_mon
	.4byte ContestAICmd_if_points_less_than_mon
	.4byte ContestAICmd_if_points_eq_mon
	.4byte ContestAICmd_if_points_not_eq_mon
	.4byte ContestAICmd_get_preliminary_points_diff
	.4byte ContestAICmd_if_preliminary_points_more_than_mon
	.4byte ContestAICmd_if_preliminary_points_less_than_mon
	.4byte ContestAICmd_if_preliminary_points_eq_mon
	.4byte ContestAICmd_if_preliminary_points_not_eq_mon
	.4byte ContestAICmd_get_used_moves_effect
	.4byte ContestAICmd_if_used_moves_effect_less_than
	.4byte ContestAICmd_if_used_moves_effect_more_than
	.4byte ContestAICmd_if_used_moves_effect_eq
	.4byte ContestAICmd_if_used_moves_effect_not_eq
	.4byte ContestAICmd_get_used_moves_excitement
	.4byte ContestAICmd_if_used_moves_excitement_less_than
	.4byte ContestAICmd_if_used_moves_excitement_more_than
	.4byte ContestAICmd_if_used_moves_excitement_eq
	.4byte ContestAICmd_if_used_moves_excitement_not_eq
	.4byte ContestAICmd_get_used_moves_effect_type
	.4byte ContestAICmd_if_used_moves_effect_type_eq
	.4byte ContestAICmd_if_used_moves_effect_type_not_eq
	.4byte ContestAICmd_save_result
	.4byte ContestAICmd_setvar
	.4byte ContestAICmd_add
	.4byte ContestAICmd_addvar_duplicate
	.4byte ContestAICmd_addvar
	.4byte ContestAICmd_if_less_than
	.4byte ContestAICmd_if_greater_than
	.4byte ContestAICmd_if_eq
	.4byte ContestAICmd_if_not_eq
	.4byte ContestAICmd_if_less_than_var
	.4byte ContestAICmd_if_greater_than_var
	.4byte ContestAICmd_if_eq_var
	.4byte ContestAICmd_if_not_eq_var
	.4byte ContestAICmd_if_random
	.4byte ContestAICmd_if_random_greater_than
	.4byte ContestAICmd_jump
	.4byte ContestAICmd_call
	.4byte ContestAICmd_end
	.4byte ContestAICmd_check_user_has_exciting_move
	.4byte ContestAICmd_if_user_has_exciting_move
	.4byte ContestAICmd_if_user_doesnt_have_exciting_move
	.4byte ContestAICmd_check_user_has_move
	.4byte ContestAICmd_if_user_has_move
	.4byte ContestAICmd_if_effect_in_user_moveset
