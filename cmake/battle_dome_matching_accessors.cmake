add_agbcc_module(DOME_INIT_OPPONENT_PARTY battle_dome_init_opponent_party NO_APPEND
    SOURCE battle_dome DEFINES DOME_INIT_OPPONENT_PARTY
    SYMBOL_SIZES "InitDomeOpponentParty=84")
add_agbcc_module(DOME_BUFFER_LAST_WINNER_NAME battle_dome_buffer_last_winner_name NO_APPEND
    SOURCE battle_dome DEFINES DOME_BUFFER_LAST_WINNER_NAME
    SYMBOL_SIZES "BufferLastDomeWinnerName=96")
add_agbcc_module(DOME_SWAP_TRAINERS battle_dome_swap_trainers NO_APPEND
    SOURCE battle_dome DEFINES DOME_SWAP_TRAINERS
    SYMBOL_SIZES "SwapDomeTrainers=172")
add_agbcc_module(DOME_GET_PLAYER_SEEDED_BEFORE_OPPONENT battle_dome_get_player_seeded_before_opponent NO_APPEND
    SOURCE battle_dome DEFINES DOME_GET_PLAYER_SEEDED_BEFORE_OPPONENT
    SYMBOL_SIZES "GetPlayerSeededBeforeOpponent=56")
add_agbcc_module(DOME_SHOW_PREVIOUS_TOURNEY_TREE battle_dome_show_previous_tourney_tree NO_APPEND
    SOURCE battle_dome DEFINES DOME_SHOW_PREVIOUS_TOURNEY_TREE
    SYMBOL_SIZES "ShowPreviousDomeResultsTourneyTree=124")
add_agbcc_module(DOME_SHOW_OPPONENT_INFO battle_dome_show_opponent_info NO_APPEND
    SOURCE battle_dome DEFINES DOME_SHOW_OPPONENT_INFO
    SYMBOL_SIZES "ShowDomeOpponentInfo=72")
add_agbcc_module(DOME_SHOW_TOURNEY_TREE battle_dome_show_tourney_tree NO_APPEND
    SOURCE battle_dome DEFINES DOME_SHOW_TOURNEY_TREE
    SYMBOL_SIZES "ShowDomeTourneyTree=60")
add_agbcc_module(DOME_SHOW_NONINTERACTIVE_TOURNEY_TREE battle_dome_show_noninteractive_tourney_tree NO_APPEND
    SOURCE battle_dome DEFINES DOME_SHOW_NONINTERACTIVE_TOURNEY_TREE
    SYMBOL_SIZES "ShowNonInteractiveDomeTourneyTree=60")
add_agbcc_module(DOME_RESTORE_PARTY_HELD_ITEMS battle_dome_restore_party_held_items NO_APPEND
    SOURCE battle_dome DEFINES DOME_RESTORE_PARTY_HELD_ITEMS
    SYMBOL_SIZES "RestoreDomePlayerPartyHeldItems=112")
add_agbcc_module(DOME_LOOK_UP_TOURNAMENT_SLOT battle_dome_lookup_tournament_slot NO_APPEND
    SOURCE battle_dome DEFINES DOME_LOOK_UP_TOURNAMENT_SLOT
    SYMBOL_SIZES "TrainerIdToDomeTournamentId=72")
add_agbcc_module(DOME_LOOK_UP_TOURNAMENT_ID battle_dome_lookup_tournament_id NO_APPEND
    SOURCE battle_dome DEFINES DOME_LOOK_UP_TOURNAMENT_ID
    SYMBOL_SIZES "TrainerIdToTournamentId=72")
add_agbcc_module(DOME_GET_OPPOSING_NPC_TOURNAMENT_ID battle_dome_get_opposing_npc_tournament_id NO_APPEND
    SOURCE battle_dome DEFINES DOME_GET_OPPOSING_NPC_TOURNAMENT_ID
    SYMBOL_SIZES "GetOpposingNPCTournamentIdByRound=80")
add_agbcc_module(DOME_VERTICAL_SCROLL_ARROW battle_dome_vertical_scroll_arrow NO_APPEND
    SOURCE battle_dome DEFINES DOME_VERTICAL_SCROLL_ARROW
    SYMBOL_SIZES "SpriteCB_VerticalScrollArrow=104")
add_agbcc_module(DOME_SCROLL_TRAINER_ICON_UP battle_dome_trainer_icon_scroll_up NO_APPEND
    SOURCE battle_dome DEFINES DOME_SCROLL_TRAINER_ICON_UP
    SYMBOL_SIZES "SpriteCb_TrainerIconCardScrollUp=104")
add_agbcc_module(DOME_SCROLL_TRAINER_ICON_DOWN battle_dome_trainer_icon_scroll_down NO_APPEND
    SOURCE battle_dome DEFINES DOME_SCROLL_TRAINER_ICON_DOWN
    SYMBOL_SIZES "SpriteCb_TrainerIconCardScrollDown=104")
add_agbcc_module(DOME_SCROLL_TRAINER_ICON_LEFT battle_dome_trainer_icon_scroll_left NO_APPEND
    SOURCE battle_dome DEFINES DOME_SCROLL_TRAINER_ICON_LEFT
    SYMBOL_SIZES "SpriteCb_TrainerIconCardScrollLeft=108")
add_agbcc_module(DOME_SCROLL_TRAINER_ICON_RIGHT battle_dome_trainer_icon_scroll_right NO_APPEND
    SOURCE battle_dome DEFINES DOME_SCROLL_TRAINER_ICON_RIGHT
    SYMBOL_SIZES "SpriteCb_TrainerIconCardScrollRight=108")
add_agbcc_module(DOME_GET_OPPONENT_TRAINER_ID battle_dome_get_opponent_trainer_id NO_APPEND
    SOURCE battle_dome DEFINES DOME_GET_OPPONENT_TRAINER_ID
    SYMBOL_SIZES "TrainerIdOfPlayerOpponent=56")
add_agbcc_module(DOME_SCROLL_MON_ICON_UP battle_dome_mon_icon_scroll_up NO_APPEND
    SOURCE battle_dome DEFINES DOME_SCROLL_MON_ICON_UP
    SYMBOL_SIZES "SpriteCb_MonIconCardScrollUp=124")
add_agbcc_module(DOME_SCROLL_MON_ICON_DOWN battle_dome_mon_icon_scroll_down NO_APPEND
    SOURCE battle_dome DEFINES DOME_SCROLL_MON_ICON_DOWN
    SYMBOL_SIZES "SpriteCb_MonIconCardScrollDown=124")
add_agbcc_module(DOME_SCROLL_MON_ICON_LEFT battle_dome_mon_icon_scroll_left NO_APPEND
    SOURCE battle_dome DEFINES DOME_SCROLL_MON_ICON_LEFT
    SYMBOL_SIZES "SpriteCb_MonIconCardScrollLeft=124")
add_agbcc_module(DOME_SCROLL_MON_ICON_RIGHT battle_dome_mon_icon_scroll_right NO_APPEND
    SOURCE battle_dome DEFINES DOME_SCROLL_MON_ICON_RIGHT
    SYMBOL_SIZES "SpriteCb_MonIconCardScrollRight=124")
add_agbcc_module(DOME_SELECT_OPPONENT_MON_BITS battle_dome_select_opponent_mon_bits NO_APPEND
    SOURCE battle_dome DEFINES DOME_SELECT_OPPONENT_MON_BITS
    SYMBOL_SIZES "GetDomeTrainerMonCountInBits=68")
add_agbcc_module(DOME_GET_TRAINER_MON_IVS battle_dome_get_trainer_mon_ivs NO_APPEND
    SOURCE battle_dome DEFINES DOME_GET_TRAINER_MON_IVS
    SYMBOL_SIZES "GetDomeTrainerMonIvs=56")
add_agbcc_module(DOME_MON_ICON_CALLBACK battle_dome_mon_icon_callback NO_APPEND
    SOURCE battle_dome DEFINES DOME_MON_ICON_CALLBACK
    SYMBOL_SIZES "SpriteCb_MonIcon=24")
add_agbcc_module(DOME_SAVE_CHALLENGE battle_dome_save_challenge NO_APPEND
    SOURCE battle_dome DEFINES DOME_SAVE_CHALLENGE
    SYMBOL_SIZES "SaveDomeChallenge=68")
add_agbcc_module(DOME_UPDATE_STREAKS battle_dome_update_streaks NO_APPEND
    SOURCE battle_dome DEFINES DOME_UPDATE_STREAKS
    SYMBOL_SIZES "UpdateDomeStreaks=124")
add_agbcc_module(DOME_BUFFER_ROUND_TEXT battle_dome_buffer_round_text NO_APPEND
    SOURCE battle_dome DEFINES DOME_BUFFER_ROUND_TEXT
    SYMBOL_SIZES "BufferDomeRoundText=48")
add_agbcc_module(DOME_BUFFER_OPPONENT_NAME battle_dome_buffer_opponent_name NO_APPEND
    SOURCE battle_dome DEFINES DOME_BUFFER_OPPONENT_NAME
    SYMBOL_SIZES "BufferDomeOpponentName=64")
add_agbcc_module(DOME_SET_OPPONENT_ID battle_dome_set_dome_opponent_id NO_APPEND
    SOURCE battle_dome DEFINES DOME_SET_OPPONENT_ID
    SYMBOL_SIZES "SetDomeOpponentId=20")
add_agbcc_module(DOME_SET_OPPONENT_GRAPHICS_ID battle_dome_set_dome_opponent_graphics_id NO_APPEND
    SOURCE battle_dome DEFINES DOME_SET_OPPONENT_GRAPHICS_ID
    SYMBOL_SIZES "SetDomeOpponentGraphicsId=20")
add_agbcc_module(DOME_MAIN_CALLBACK battle_dome_main_callback NO_APPEND
    SOURCE battle_dome DEFINES DOME_MAIN_CALLBACK
    SYMBOL_SIZES "CB2_BattleDome=28")
add_agbcc_module(DOME_VBLANK_CALLBACK0 battle_dome_vblank_callback0 NO_APPEND
    SOURCE battle_dome DEFINES DOME_VBLANK_CALLBACK0
    SYMBOL_SIZES "VblankCb0_BattleDome=124")
add_agbcc_module(DOME_VBLANK_CALLBACK1 battle_dome_vblank_callback1 NO_APPEND
    SOURCE battle_dome DEFINES DOME_VBLANK_CALLBACK1
    SYMBOL_SIZES "VblankCb1_BattleDome=100")
# Batch6912: two exact 20-byte Battle Dome trainer metadata getters.
add_agbcc_module(B6912_DOME_CALL_BATTLE_DOME_FUNCTION battle_dome_b6912_call_battle_dome_function NO_APPEND
  SOURCE battle_dome DEFINES B6912_DOME_CALL_BATTLE_DOME_FUNCTION
  SYMBOL_SIZES "CallBattleDomeFunction=20")
add_agbcc_module(B6912_DOME_GET_DOME_BRAIN_TRAINER_CLASS battle_dome_b6912_get_dome_brain_trainer_class NO_APPEND
  SOURCE battle_dome DEFINES B6912_DOME_GET_DOME_BRAIN_TRAINER_CLASS
  SYMBOL_SIZES "GetDomeBrainTrainerClass=20")
add_agbcc_module(B6915_DOME_COPY_TRAINER_NAME battle_dome_b6915_copy_trainer_name NO_APPEND
  SOURCE battle_dome DEFINES B6915_DOME_COPY_TRAINER_NAME
  SYMBOL_SIZES "CopyDomeTrainerName=120")
add_agbcc_module(B6916_DOME_COPY_BRAIN_TRAINER_NAME battle_dome_b6916_copy_brain_trainer_name NO_APPEND
  SOURCE battle_dome DEFINES B6916_DOME_COPY_BRAIN_TRAINER_NAME
  SYMBOL_SIZES "CopyDomeBrainTrainerName=40")
# Batch5774 original-position matching C composite for battle_dome
add_agbcc_module(B5774_BATTLE_DOME_GETDOMEBRAINTRAINERPICID battle_dome_getdomebraintrainerpicid NO_APPEND
    SOURCE battle_dome DEFINES B5774_BATTLE_DOME_GETDOMEBRAINTRAINERPICID
    SYMBOL_SIZES
        "GetDomeBrainTrainerPicId=12"
)
add_agbcc_module(B6389_BATTLE_DOME_INITDOMEFACILITYTRAINERSANDMONS battle_dome_b6389_initdomefacilitytrainersandmons NO_APPEND
    SOURCE battle_dome DEFINES B6389_BATTLE_DOME_INITDOMEFACILITYTRAINERSANDMONS
    SYMBOL_SIZES "InitDomeFacilityTrainersAndMons=32")
set(B5774_BATTLE_DOME_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/battle_dome_matching_partial.ld")
file(WRITE "${B5774_BATTLE_DOME_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/battle_dome.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_dome_swap_trainers.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_dome_buffer_round_text.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_dome_buffer_opponent_name.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_dome_init_opponent_party.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_dome.o\"(.text.battle_dome_after_buffer_opponent_name)\n"
    "    \"${C_BUILD_DIR}/battle_dome_select_opponent_mon_bits.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_dome.o\"(.text.battle_dome_after_opponent_mon_bits)\n"
    "    \"${C_BUILD_DIR}/battle_dome_get_trainer_mon_ivs.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_dome.o\"(.text.battle_dome_after_trainer_mon_ivs)\n"
    "    \"${C_BUILD_DIR}/battle_dome_set_dome_opponent_id.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_dome_get_opponent_trainer_id.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_dome_set_dome_opponent_graphics_id.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_dome_save_challenge.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_dome_update_streaks.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_dome_show_opponent_info.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_dome.o\"(.text.battle_dome_after_set_opponent_graphics_id)\n"
    "    \"${C_BUILD_DIR}/battle_dome_trainer_icon_scroll_up.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_dome_trainer_icon_scroll_down.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_dome_trainer_icon_scroll_left.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_dome_trainer_icon_scroll_right.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_dome_mon_icon_callback.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_dome_mon_icon_scroll_up.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_dome_mon_icon_scroll_down.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_dome_mon_icon_scroll_left.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_dome_mon_icon_scroll_right.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_dome.o\"(.text.battle_dome_horizontal_scroll_arrow)\n"
    "    \"${C_BUILD_DIR}/battle_dome_vertical_scroll_arrow.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_dome.o\"(.text.battle_dome_after_mon_icon)\n"
    "    \"${C_BUILD_DIR}/battle_dome_show_tourney_tree.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_dome_show_previous_tourney_tree.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_dome.o\"(.text.battle_dome_after_show_tourney_tree)\n"
    "    \"${C_BUILD_DIR}/battle_dome_show_noninteractive_tourney_tree.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_dome.o\"(.text.battle_dome_after_show_noninteractive_tourney_tree)\n"
    "    \"${C_BUILD_DIR}/battle_dome_main_callback.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_dome_vblank_callback0.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_dome.o\"(.text.battle_dome_after_vblank_callback0)\n"
    "    \"${C_BUILD_DIR}/battle_dome_vblank_callback1.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_dome_b6389_initdomefacilitytrainersandmons.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_dome.o\"(.text.b6389_after_initdomefacilitytrainersandmons)\n"
    "    \"${C_BUILD_DIR}/battle_dome_restore_party_held_items.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_dome_getdomebraintrainerpicid.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_dome_get_player_seeded_before_opponent.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_dome_buffer_last_winner_name.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_dome.o\"(.text.battle_dome_after_getdomebraintrainerpicid)\n"
    "    \"${C_BUILD_DIR}/battle_dome_lookup_tournament_slot.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_dome_lookup_tournament_id.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_dome_get_opposing_npc_tournament_id.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_dome.o\"(.text.battle_dome_after_tournament_slot_lookup)\n"
    "    \"${C_BUILD_DIR}/battle_dome_b6915_copy_trainer_name.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_dome_b6912_call_battle_dome_function.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_dome_b6912_get_dome_brain_trainer_class.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_dome_b6916_copy_brain_trainer_name.o\"(.text)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/battle_dome_matching.o"
    COMMAND ${LD} -r -T "${B5774_BATTLE_DOME_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/battle_dome_matching.o"
        "${ASM_BUILD_DIR}/battle_dome.o"
        "${C_BUILD_DIR}/battle_dome_swap_trainers.o"
        "${C_BUILD_DIR}/battle_dome_buffer_round_text.o"
        "${C_BUILD_DIR}/battle_dome_buffer_opponent_name.o"
        "${C_BUILD_DIR}/battle_dome_init_opponent_party.o"
        "${C_BUILD_DIR}/battle_dome_select_opponent_mon_bits.o"
        "${C_BUILD_DIR}/battle_dome_get_trainer_mon_ivs.o"
        "${C_BUILD_DIR}/battle_dome_show_opponent_info.o"
        "${C_BUILD_DIR}/battle_dome_trainer_icon_scroll_up.o"
        "${C_BUILD_DIR}/battle_dome_trainer_icon_scroll_down.o"
        "${C_BUILD_DIR}/battle_dome_trainer_icon_scroll_left.o"
        "${C_BUILD_DIR}/battle_dome_trainer_icon_scroll_right.o"
        "${C_BUILD_DIR}/battle_dome_mon_icon_callback.o"
        "${C_BUILD_DIR}/battle_dome_mon_icon_scroll_up.o"
        "${C_BUILD_DIR}/battle_dome_mon_icon_scroll_down.o"
        "${C_BUILD_DIR}/battle_dome_mon_icon_scroll_left.o"
        "${C_BUILD_DIR}/battle_dome_mon_icon_scroll_right.o"
        "${C_BUILD_DIR}/battle_dome_vertical_scroll_arrow.o"
        "${C_BUILD_DIR}/battle_dome_set_dome_opponent_id.o"
        "${C_BUILD_DIR}/battle_dome_get_opponent_trainer_id.o"
        "${C_BUILD_DIR}/battle_dome_set_dome_opponent_graphics_id.o"
        "${C_BUILD_DIR}/battle_dome_save_challenge.o"
        "${C_BUILD_DIR}/battle_dome_update_streaks.o"
    "${C_BUILD_DIR}/battle_dome_b6912_get_dome_brain_trainer_class.o"
    "${C_BUILD_DIR}/battle_dome_b6912_call_battle_dome_function.o"
        "${C_BUILD_DIR}/battle_dome_restore_party_held_items.o"
        "${C_BUILD_DIR}/battle_dome_lookup_tournament_slot.o"
        "${C_BUILD_DIR}/battle_dome_lookup_tournament_id.o"
        "${C_BUILD_DIR}/battle_dome_get_opposing_npc_tournament_id.o"
        "${C_BUILD_DIR}/battle_dome_getdomebraintrainerpicid.o"
        "${C_BUILD_DIR}/battle_dome_get_player_seeded_before_opponent.o"
        "${C_BUILD_DIR}/battle_dome_buffer_last_winner_name.o"
        "${C_BUILD_DIR}/battle_dome_show_tourney_tree.o"
        "${C_BUILD_DIR}/battle_dome_show_previous_tourney_tree.o"
        "${C_BUILD_DIR}/battle_dome_show_noninteractive_tourney_tree.o"
        "${C_BUILD_DIR}/battle_dome_main_callback.o"
        "${C_BUILD_DIR}/battle_dome_vblank_callback0.o"
        "${C_BUILD_DIR}/battle_dome_vblank_callback1.o"
        "${C_BUILD_DIR}/battle_dome_b6389_initdomefacilitytrainersandmons.o"
        "${C_BUILD_DIR}/battle_dome_b6915_copy_trainer_name.o"
        "${C_BUILD_DIR}/battle_dome_b6916_copy_brain_trainer_name.o"
    DEPENDS "${ASM_BUILD_DIR}/battle_dome.o"
        "${C_BUILD_DIR}/battle_dome_swap_trainers.o"
        "${C_BUILD_DIR}/battle_dome_buffer_round_text.o"
        "${C_BUILD_DIR}/battle_dome_buffer_opponent_name.o"
        "${C_BUILD_DIR}/battle_dome_init_opponent_party.o"
        "${C_BUILD_DIR}/battle_dome_select_opponent_mon_bits.o"
        "${C_BUILD_DIR}/battle_dome_get_trainer_mon_ivs.o"
        "${C_BUILD_DIR}/battle_dome_show_opponent_info.o"
        "${C_BUILD_DIR}/battle_dome_trainer_icon_scroll_up.o"
        "${C_BUILD_DIR}/battle_dome_trainer_icon_scroll_down.o"
        "${C_BUILD_DIR}/battle_dome_trainer_icon_scroll_left.o"
        "${C_BUILD_DIR}/battle_dome_trainer_icon_scroll_right.o"
        "${C_BUILD_DIR}/battle_dome_mon_icon_callback.o"
        "${C_BUILD_DIR}/battle_dome_mon_icon_scroll_up.o"
        "${C_BUILD_DIR}/battle_dome_mon_icon_scroll_down.o"
        "${C_BUILD_DIR}/battle_dome_mon_icon_scroll_left.o"
        "${C_BUILD_DIR}/battle_dome_mon_icon_scroll_right.o"
        "${C_BUILD_DIR}/battle_dome_vertical_scroll_arrow.o"
        "${C_BUILD_DIR}/battle_dome_set_dome_opponent_id.o"
        "${C_BUILD_DIR}/battle_dome_get_opponent_trainer_id.o"
        "${C_BUILD_DIR}/battle_dome_set_dome_opponent_graphics_id.o"
        "${C_BUILD_DIR}/battle_dome_save_challenge.o"
        "${C_BUILD_DIR}/battle_dome_update_streaks.o"
    "${C_BUILD_DIR}/battle_dome_b6912_get_dome_brain_trainer_class.o"
    "${C_BUILD_DIR}/battle_dome_b6912_call_battle_dome_function.o"
        "${C_BUILD_DIR}/battle_dome_restore_party_held_items.o"
        "${C_BUILD_DIR}/battle_dome_lookup_tournament_slot.o"
        "${C_BUILD_DIR}/battle_dome_lookup_tournament_id.o"
        "${C_BUILD_DIR}/battle_dome_get_opposing_npc_tournament_id.o"
        "${C_BUILD_DIR}/battle_dome_getdomebraintrainerpicid.o"
        "${C_BUILD_DIR}/battle_dome_get_player_seeded_before_opponent.o"
        "${C_BUILD_DIR}/battle_dome_buffer_last_winner_name.o"
        "${B5774_BATTLE_DOME_PARTIAL_SCRIPT}"
        "${C_BUILD_DIR}/battle_dome_show_tourney_tree.o"
        "${C_BUILD_DIR}/battle_dome_show_previous_tourney_tree.o"
        "${C_BUILD_DIR}/battle_dome_show_noninteractive_tourney_tree.o"
        "${C_BUILD_DIR}/battle_dome_main_callback.o"
        "${C_BUILD_DIR}/battle_dome_vblank_callback0.o"
        "${C_BUILD_DIR}/battle_dome_vblank_callback1.o"
        "${C_BUILD_DIR}/battle_dome_b6389_initdomefacilitytrainersandmons.o"
        "${C_BUILD_DIR}/battle_dome_b6915_copy_trainer_name.o"
        "${C_BUILD_DIR}/battle_dome_b6916_copy_brain_trainer_name.o"
    VERBATIM)

# Register the remaining Battle Dome original-position C replacements with the shared proof engine.
register_matching_proof(
    NAME battle_dome
    COMPOSITE "asm/battle_dome_matching.o"
    PARTIAL_LINKER_SCRIPT "battle_dome_matching_partial.ld"
    OBJECTS
        "c/battle_dome_swap_trainers.o"
        "c/battle_dome_buffer_round_text.o"
        "c/battle_dome_buffer_opponent_name.o"
        "c/battle_dome_init_opponent_party.o"
        "c/battle_dome_select_opponent_mon_bits.o"
        "c/battle_dome_get_trainer_mon_ivs.o"
        "c/battle_dome_set_dome_opponent_id.o"
        "c/battle_dome_get_opponent_trainer_id.o"
        "c/battle_dome_set_dome_opponent_graphics_id.o"
        "c/battle_dome_save_challenge.o"
        "c/battle_dome_update_streaks.o"
        "c/battle_dome_show_opponent_info.o"
        "c/battle_dome_trainer_icon_scroll_up.o"
        "c/battle_dome_trainer_icon_scroll_down.o"
        "c/battle_dome_trainer_icon_scroll_left.o"
        "c/battle_dome_trainer_icon_scroll_right.o"
        "c/battle_dome_mon_icon_callback.o"
        "c/battle_dome_mon_icon_scroll_up.o"
        "c/battle_dome_mon_icon_scroll_down.o"
        "c/battle_dome_mon_icon_scroll_left.o"
        "c/battle_dome_mon_icon_scroll_right.o"
        "c/battle_dome_vertical_scroll_arrow.o"
        "c/battle_dome_show_tourney_tree.o"
        "c/battle_dome_show_previous_tourney_tree.o"
        "c/battle_dome_show_noninteractive_tourney_tree.o"
        "c/battle_dome_main_callback.o"
        "c/battle_dome_vblank_callback0.o"
        "c/battle_dome_vblank_callback1.o"
        "c/battle_dome_b6389_initdomefacilitytrainersandmons.o"
        "c/battle_dome_restore_party_held_items.o"
        "c/battle_dome_getdomebraintrainerpicid.o"
        "c/battle_dome_get_player_seeded_before_opponent.o"
        "c/battle_dome_buffer_last_winner_name.o"
        "c/battle_dome_lookup_tournament_slot.o"
        "c/battle_dome_lookup_tournament_id.o"
        "c/battle_dome_get_opposing_npc_tournament_id.o"
        "c/battle_dome_b6915_copy_trainer_name.o"
        "c/battle_dome_b6912_call_battle_dome_function.o"
        "c/battle_dome_b6912_get_dome_brain_trainer_class.o"
        "c/battle_dome_b6916_copy_brain_trainer_name.o"
    SYMBOLS
        "c/battle_dome_swap_trainers.o|SwapDomeTrainers|172"
        "c/battle_dome_buffer_round_text.o|BufferDomeRoundText|48"
        "c/battle_dome_buffer_opponent_name.o|BufferDomeOpponentName|64"
        "c/battle_dome_init_opponent_party.o|InitDomeOpponentParty|84"
        "c/battle_dome_select_opponent_mon_bits.o|GetDomeTrainerMonCountInBits|68"
        "c/battle_dome_get_trainer_mon_ivs.o|GetDomeTrainerMonIvs|56"
        "c/battle_dome_set_dome_opponent_id.o|SetDomeOpponentId|20"
        "c/battle_dome_get_opponent_trainer_id.o|TrainerIdOfPlayerOpponent|56"
        "c/battle_dome_set_dome_opponent_graphics_id.o|SetDomeOpponentGraphicsId|20"
        "c/battle_dome_save_challenge.o|SaveDomeChallenge|68"
        "c/battle_dome_update_streaks.o|UpdateDomeStreaks|124"
        "c/battle_dome_show_opponent_info.o|ShowDomeOpponentInfo|72"
        "c/battle_dome_trainer_icon_scroll_up.o|SpriteCb_TrainerIconCardScrollUp|104"
        "c/battle_dome_trainer_icon_scroll_down.o|SpriteCb_TrainerIconCardScrollDown|104"
        "c/battle_dome_trainer_icon_scroll_left.o|SpriteCb_TrainerIconCardScrollLeft|108"
        "c/battle_dome_trainer_icon_scroll_right.o|SpriteCb_TrainerIconCardScrollRight|108"
        "c/battle_dome_mon_icon_callback.o|SpriteCb_MonIcon|24"
        "c/battle_dome_mon_icon_scroll_up.o|SpriteCb_MonIconCardScrollUp|124"
        "c/battle_dome_mon_icon_scroll_down.o|SpriteCb_MonIconCardScrollDown|124"
        "c/battle_dome_mon_icon_scroll_left.o|SpriteCb_MonIconCardScrollLeft|124"
        "c/battle_dome_mon_icon_scroll_right.o|SpriteCb_MonIconCardScrollRight|124"
        "c/battle_dome_vertical_scroll_arrow.o|SpriteCB_VerticalScrollArrow|104"
        "c/battle_dome_show_tourney_tree.o|ShowDomeTourneyTree|60"
        "c/battle_dome_show_previous_tourney_tree.o|ShowPreviousDomeResultsTourneyTree|124"
        "c/battle_dome_show_noninteractive_tourney_tree.o|ShowNonInteractiveDomeTourneyTree|60"
        "c/battle_dome_main_callback.o|CB2_BattleDome|28"
        "c/battle_dome_vblank_callback0.o|VblankCb0_BattleDome|124"
        "c/battle_dome_vblank_callback1.o|VblankCb1_BattleDome|100"
        "c/battle_dome_b6389_initdomefacilitytrainersandmons.o|InitDomeFacilityTrainersAndMons|32"
        "c/battle_dome_restore_party_held_items.o|RestoreDomePlayerPartyHeldItems|112"
        "c/battle_dome_getdomebraintrainerpicid.o|GetDomeBrainTrainerPicId|12"
        "c/battle_dome_get_player_seeded_before_opponent.o|GetPlayerSeededBeforeOpponent|56"
        "c/battle_dome_buffer_last_winner_name.o|BufferLastDomeWinnerName|96"
        "c/battle_dome_lookup_tournament_slot.o|TrainerIdToDomeTournamentId|72"
        "c/battle_dome_lookup_tournament_id.o|TrainerIdToTournamentId|72"
        "c/battle_dome_get_opposing_npc_tournament_id.o|GetOpposingNPCTournamentIdByRound|80"
        "c/battle_dome_b6915_copy_trainer_name.o|CopyDomeTrainerName|120"
        "c/battle_dome_b6912_call_battle_dome_function.o|CallBattleDomeFunction|20"
        "c/battle_dome_b6912_get_dome_brain_trainer_class.o|GetDomeBrainTrainerClass|20"
        "c/battle_dome_b6916_copy_brain_trainer_name.o|CopyDomeBrainTrainerName|40"
    TEXT_SIZES
        "c/battle_dome_swap_trainers.o|172"
        "c/battle_dome_buffer_round_text.o|48"
        "c/battle_dome_buffer_opponent_name.o|64"
        "c/battle_dome_init_opponent_party.o|84"
        "c/battle_dome_select_opponent_mon_bits.o|68"
        "c/battle_dome_get_trainer_mon_ivs.o|56"
        "c/battle_dome_set_dome_opponent_id.o|20"
        "c/battle_dome_get_opponent_trainer_id.o|56"
        "c/battle_dome_set_dome_opponent_graphics_id.o|20"
        "c/battle_dome_save_challenge.o|68"
        "c/battle_dome_update_streaks.o|124"
        "c/battle_dome_show_opponent_info.o|72"
        "c/battle_dome_trainer_icon_scroll_up.o|104"
        "c/battle_dome_trainer_icon_scroll_down.o|104"
        "c/battle_dome_trainer_icon_scroll_left.o|108"
        "c/battle_dome_trainer_icon_scroll_right.o|108"
        "c/battle_dome_mon_icon_callback.o|24"
        "c/battle_dome_mon_icon_scroll_up.o|124"
        "c/battle_dome_mon_icon_scroll_down.o|124"
        "c/battle_dome_mon_icon_scroll_left.o|124"
        "c/battle_dome_mon_icon_scroll_right.o|124"
        "c/battle_dome_vertical_scroll_arrow.o|104"
        "c/battle_dome_show_tourney_tree.o|60"
        "c/battle_dome_show_previous_tourney_tree.o|124"
        "c/battle_dome_show_noninteractive_tourney_tree.o|60"
        "c/battle_dome_main_callback.o|28"
        "c/battle_dome_vblank_callback0.o|124"
        "c/battle_dome_vblank_callback1.o|100"
        "c/battle_dome_b6389_initdomefacilitytrainersandmons.o|32"
        "c/battle_dome_restore_party_held_items.o|112"
        "c/battle_dome_getdomebraintrainerpicid.o|12"
        "c/battle_dome_get_player_seeded_before_opponent.o|56"
        "c/battle_dome_buffer_last_winner_name.o|96"
        "c/battle_dome_b6912_call_battle_dome_function.o|20"
        "c/battle_dome_b6912_get_dome_brain_trainer_class.o|20"
        "c/battle_dome_lookup_tournament_slot.o|72"
        "c/battle_dome_lookup_tournament_id.o|72"
        "c/battle_dome_get_opposing_npc_tournament_id.o|80"
        "c/battle_dome_b6915_copy_trainer_name.o|120"
        "c/battle_dome_b6916_copy_brain_trainer_name.o|40"
    RELOCATIONS
        "c/battle_dome_buffer_round_text.o|gStringVar1"
        "c/battle_dome_buffer_round_text.o|gRoundsStringTable"
        "c/battle_dome_swap_trainers.o|gSaveBlock2Ptr"
        "c/battle_dome_buffer_round_text.o|gSaveBlock2Ptr"
        "c/battle_dome_buffer_round_text.o|StringCopy"
        "c/battle_dome_buffer_opponent_name.o|gStringVar1"
        "c/battle_dome_buffer_opponent_name.o|gRoundsStringTable"
        "c/battle_dome_buffer_opponent_name.o|gSaveBlock2Ptr"
        "c/battle_dome_buffer_opponent_name.o|StringCopy"
        "c/battle_dome_buffer_opponent_name.o|gStringVar2"
        "c/battle_dome_buffer_opponent_name.o|gTrainerBattleOpponent_A"
        "c/battle_dome_buffer_opponent_name.o|CopyDomeTrainerName"
        "c/battle_dome_init_opponent_party.o|GetMonData"
        "c/battle_dome_init_opponent_party.o|CalculatePlayerPartyCount"
        "c/battle_dome_init_opponent_party.o|TrainerIdToDomeTournamentId"
        "c/battle_dome_init_opponent_party.o|CreateDomeOpponentMons"
        "c/battle_dome_init_opponent_party.o|gPlayerPartyLostHP"
        "c/battle_dome_init_opponent_party.o|gPlayerParty"
        "c/battle_dome_init_opponent_party.o|sPlayerPartyMaxHP"
        "c/battle_dome_init_opponent_party.o|gTrainerBattleOpponent_A"
        "c/battle_dome_select_opponent_mon_bits.o|Random"
        "c/battle_dome_select_opponent_mon_bits.o|SelectOpponentMons_Good"
        "c/battle_dome_select_opponent_mon_bits.o|SelectOpponentMons_Bad"
        "c/battle_dome_show_opponent_info.o|CreateTask"
        "c/battle_dome_show_opponent_info.o|TrainerIdOfPlayerOpponent"
        "c/battle_dome_show_opponent_info.o|TrainerIdToDomeTournamentId"
        "c/battle_dome_show_opponent_info.o|SetMainCallback2"
        "c/battle_dome_show_opponent_info.o|Task_ShowOpponentInfo"
        "c/battle_dome_show_opponent_info.o|gTasks"
        "c/battle_dome_show_opponent_info.o|CB2_BattleDome"
        "c/battle_dome_trainer_icon_scroll_up.o|gPriorityABattleAnimSpriteCallbackDummy"
        "c/battle_dome_trainer_icon_scroll_up.o|sInfoCard"
        "c/battle_dome_trainer_icon_scroll_up.o|FreeAndDestroyTrainerPicSprite"
        "c/battle_dome_trainer_icon_scroll_down.o|gPriorityABattleAnimSpriteCallbackDummy"
        "c/battle_dome_trainer_icon_scroll_down.o|sInfoCard"
        "c/battle_dome_trainer_icon_scroll_down.o|FreeAndDestroyTrainerPicSprite"
        "c/battle_dome_trainer_icon_scroll_left.o|gPriorityABattleAnimSpriteCallbackDummy"
        "c/battle_dome_trainer_icon_scroll_left.o|sInfoCard"
        "c/battle_dome_trainer_icon_scroll_left.o|FreeAndDestroyTrainerPicSprite"
        "c/battle_dome_trainer_icon_scroll_right.o|gPriorityABattleAnimSpriteCallbackDummy"
        "c/battle_dome_trainer_icon_scroll_right.o|sInfoCard"
        "c/battle_dome_trainer_icon_scroll_right.o|FreeAndDestroyTrainerPicSprite"
        "c/battle_dome_mon_icon_callback.o|UpdateMonIconFrame"
        "c/battle_dome_mon_icon_scroll_up.o|UpdateMonIconFrame"
        "c/battle_dome_mon_icon_scroll_up.o|SpriteCb_MonIcon"
        "c/battle_dome_mon_icon_scroll_up.o|sInfoCard"
        "c/battle_dome_mon_icon_scroll_up.o|FreeAndDestroyMonIconSprite"
        "c/battle_dome_mon_icon_scroll_down.o|UpdateMonIconFrame"
        "c/battle_dome_mon_icon_scroll_down.o|SpriteCb_MonIcon"
        "c/battle_dome_mon_icon_scroll_down.o|sInfoCard"
        "c/battle_dome_mon_icon_scroll_down.o|FreeAndDestroyMonIconSprite"
        "c/battle_dome_mon_icon_scroll_left.o|UpdateMonIconFrame"
        "c/battle_dome_mon_icon_scroll_left.o|SpriteCb_MonIcon"
        "c/battle_dome_mon_icon_scroll_left.o|sInfoCard"
        "c/battle_dome_mon_icon_scroll_left.o|FreeAndDestroyMonIconSprite"
        "c/battle_dome_mon_icon_scroll_right.o|UpdateMonIconFrame"
        "c/battle_dome_mon_icon_scroll_right.o|SpriteCb_MonIcon"
        "c/battle_dome_mon_icon_scroll_right.o|sInfoCard"
        "c/battle_dome_mon_icon_scroll_right.o|FreeAndDestroyMonIconSprite"
        "c/battle_dome_vertical_scroll_arrow.o|gTasks"
        "c/battle_dome_vertical_scroll_arrow.o|sInfoCard"
        "c/battle_dome_set_dome_opponent_id.o|TrainerIdOfPlayerOpponent"
        "c/battle_dome_set_dome_opponent_id.o|gTrainerBattleOpponent_A"
        "c/battle_dome_get_opponent_trainer_id.o|gSaveBlock2Ptr"
        "c/battle_dome_get_opponent_trainer_id.o|TournamentIdOfOpponent"
        "c/battle_dome_set_dome_opponent_graphics_id.o|gTrainerBattleOpponent_A"
        "c/battle_dome_set_dome_opponent_graphics_id.o|SetBattleFacilityTrainerGfxId"
        "c/battle_dome_save_challenge.o|gSaveBlock2Ptr"
        "c/battle_dome_save_challenge.o|gSpecialVar_0x8005"
        "c/battle_dome_save_challenge.o|VarSet"
        "c/battle_dome_save_challenge.o|SaveGameFrontier"
        "c/battle_dome_update_streaks.o|gSaveBlock2Ptr"
        "c/battle_dome_update_streaks.o|VarGet"
        "c/battle_dome_show_tourney_tree.o|CreateTask"
        "c/battle_dome_show_tourney_tree.o|SetMainCallback2"
        "c/battle_dome_show_tourney_tree.o|Task_ShowTourneyTree"
        "c/battle_dome_show_tourney_tree.o|gTasks"
        "c/battle_dome_show_tourney_tree.o|CB2_BattleDome"
        "c/battle_dome_show_previous_tourney_tree.o|InitDomeFacilityTrainersAndMons"
        "c/battle_dome_show_previous_tourney_tree.o|CreateTask"
        "c/battle_dome_show_previous_tourney_tree.o|SetMainCallback2"
        "c/battle_dome_show_previous_tourney_tree.o|gSaveBlock2Ptr"
        "c/battle_dome_show_previous_tourney_tree.o|Task_ShowTourneyTree"
        "c/battle_dome_show_previous_tourney_tree.o|gTasks"
        "c/battle_dome_show_previous_tourney_tree.o|CB2_BattleDome"
        "c/battle_dome_show_noninteractive_tourney_tree.o|CreateTask"
        "c/battle_dome_show_noninteractive_tourney_tree.o|SetMainCallback2"
        "c/battle_dome_show_noninteractive_tourney_tree.o|Task_ShowTourneyTree"
        "c/battle_dome_show_noninteractive_tourney_tree.o|gTasks"
        "c/battle_dome_show_noninteractive_tourney_tree.o|CB2_BattleDome"
        "c/battle_dome_main_callback.o|AnimateSprites"
        "c/battle_dome_main_callback.o|BuildOamBuffer"
        "c/battle_dome_main_callback.o|RunTextPrinters"
        "c/battle_dome_main_callback.o|UpdatePaletteFade"
        "c/battle_dome_main_callback.o|RunTasks"
        "c/battle_dome_vblank_callback0.o|ChangeBgX"
        "c/battle_dome_vblank_callback0.o|ChangeBgY"
        "c/battle_dome_vblank_callback0.o|SetGpuReg"
        "c/battle_dome_vblank_callback0.o|gBattle_BG0_X"
        "c/battle_dome_vblank_callback0.o|gBattle_BG0_Y"
        "c/battle_dome_vblank_callback0.o|gBattle_BG1_X"
        "c/battle_dome_vblank_callback0.o|gBattle_BG1_Y"
        "c/battle_dome_vblank_callback0.o|gBattle_BG2_X"
        "c/battle_dome_vblank_callback0.o|gBattle_BG2_Y"
        "c/battle_dome_vblank_callback0.o|LoadOam"
        "c/battle_dome_vblank_callback0.o|ProcessSpriteCopyRequests"
        "c/battle_dome_vblank_callback0.o|TransferPlttBuffer"
        "c/battle_dome_vblank_callback1.o|SetGpuReg"
        "c/battle_dome_vblank_callback1.o|gBattle_BG0_X"
        "c/battle_dome_vblank_callback1.o|gBattle_BG0_Y"
        "c/battle_dome_vblank_callback1.o|gBattle_BG1_X"
        "c/battle_dome_vblank_callback1.o|gBattle_BG1_Y"
        "c/battle_dome_vblank_callback1.o|ChangeBgY"
        "c/battle_dome_vblank_callback1.o|LoadOam"
        "c/battle_dome_vblank_callback1.o|ProcessSpriteCopyRequests"
        "c/battle_dome_vblank_callback1.o|TransferPlttBuffer"
        "c/battle_dome_vblank_callback1.o|ScanlineEffect_InitHBlankDmaTransfer"
        "c/battle_dome_restore_party_held_items.o|gSaveBlock1Ptr"
        "c/battle_dome_restore_party_held_items.o|gSaveBlock2Ptr"
        "c/battle_dome_restore_party_held_items.o|gSelectedOrderFromParty"
        "c/battle_dome_restore_party_held_items.o|gPlayerParty"
        "c/battle_dome_restore_party_held_items.o|GetMonData"
        "c/battle_dome_restore_party_held_items.o|SetMonData"
        "c/battle_dome_lookup_tournament_slot.o|gSaveBlock2Ptr"
        "c/battle_dome_get_player_seeded_before_opponent.o|TrainerIdToDomeTournamentId"
        "c/battle_dome_get_player_seeded_before_opponent.o|gTrainerBattleOpponent_A"
        "c/battle_dome_get_player_seeded_before_opponent.o|gSpecialVar_Result"
        "c/battle_dome_buffer_last_winner_name.o|InitDomeFacilityTrainersAndMons"
        "c/battle_dome_buffer_last_winner_name.o|CopyDomeTrainerName"
        "c/battle_dome_buffer_last_winner_name.o|gSaveBlock2Ptr"
        "c/battle_dome_buffer_last_winner_name.o|gStringVar1"
        "c/battle_dome_lookup_tournament_id.o|gSaveBlock2Ptr"
        "c/battle_dome_get_opposing_npc_tournament_id.o|BufferDomeWinString"
        "c/battle_dome_get_opposing_npc_tournament_id.o|gBattleDomeTrainerAndRoundToLastMatchCardNum"
        "c/battle_dome_get_opposing_npc_tournament_id.o|gBattleDomeTournamentIdToPairedTrainerIds"
        "c/battle_dome_b6389_initdomefacilitytrainersandmons.o|gFacilityTrainerMons"
        "c/battle_dome_b6389_initdomefacilitytrainersandmons.o|gFacilityTrainers"
        "c/battle_dome_b6389_initdomefacilitytrainersandmons.o|gBattleFrontierMons"
        "c/battle_dome_b6389_initdomefacilitytrainersandmons.o|gBattleFrontierTrainers"
        "c/battle_dome_getdomebraintrainerpicid.o|ReducePlayerPartyToSelectedMons"
        "c/battle_dome_b6912_call_battle_dome_function.o|gTrainers"
        "c/battle_dome_b6912_get_dome_brain_trainer_class.o|gTrainers"
        "c/battle_dome_b6915_copy_trainer_name.o|SetFacilityPtrsGetLevel"
        "c/battle_dome_b6915_copy_trainer_name.o|CopyDomeBrainTrainerName"
        "c/battle_dome_b6915_copy_trainer_name.o|gSaveBlock2Ptr"
        "c/battle_dome_b6915_copy_trainer_name.o|gFacilityTrainers"
        "c/battle_dome_b6916_copy_brain_trainer_name.o|gStevenTrainerName"
    LINKER_SELECTORS
        "battle_dome.o|.text"
        "battle_dome_swap_trainers.o|.text"
        "battle_dome_buffer_round_text.o|.text"
        "battle_dome_buffer_opponent_name.o|.text"
        "battle_dome_init_opponent_party.o|.text"
        "battle_dome.o|.text.battle_dome_after_buffer_opponent_name"
        "battle_dome_select_opponent_mon_bits.o|.text"
        "battle_dome.o|.text.battle_dome_after_opponent_mon_bits"
        "battle_dome_get_trainer_mon_ivs.o|.text"
        "battle_dome.o|.text.battle_dome_after_trainer_mon_ivs"
        "battle_dome_set_dome_opponent_id.o|.text"
        "battle_dome_get_opponent_trainer_id.o|.text"
        "battle_dome_set_dome_opponent_graphics_id.o|.text"
        "battle_dome_save_challenge.o|.text"
        "battle_dome_update_streaks.o|.text"
        "battle_dome_show_opponent_info.o|.text"
        "battle_dome.o|.text.battle_dome_after_set_opponent_graphics_id"
        "battle_dome_trainer_icon_scroll_up.o|.text"
        "battle_dome_trainer_icon_scroll_down.o|.text"
        "battle_dome_trainer_icon_scroll_left.o|.text"
        "battle_dome_trainer_icon_scroll_right.o|.text"
        "battle_dome_mon_icon_callback.o|.text"
        "battle_dome_mon_icon_scroll_up.o|.text"
        "battle_dome_mon_icon_scroll_down.o|.text"
        "battle_dome_mon_icon_scroll_left.o|.text"
        "battle_dome_mon_icon_scroll_right.o|.text"
        "battle_dome.o|.text.battle_dome_horizontal_scroll_arrow"
        "battle_dome_vertical_scroll_arrow.o|.text"
        "battle_dome.o|.text.battle_dome_after_mon_icon"
        "battle_dome_show_tourney_tree.o|.text"
        "battle_dome_show_previous_tourney_tree.o|.text"
        "battle_dome.o|.text.battle_dome_after_show_tourney_tree"
        "battle_dome_show_noninteractive_tourney_tree.o|.text"
        "battle_dome.o|.text.battle_dome_after_show_noninteractive_tourney_tree"
        "battle_dome_main_callback.o|.text"
        "battle_dome_vblank_callback0.o|.text"
        "battle_dome.o|.text.battle_dome_after_vblank_callback0"
        "battle_dome_vblank_callback1.o|.text"
        "battle_dome_b6389_initdomefacilitytrainersandmons.o|.text"
        "battle_dome.o|.text.b6389_after_initdomefacilitytrainersandmons"
        "battle_dome_restore_party_held_items.o|.text"
        "battle_dome_getdomebraintrainerpicid.o|.text"
        "battle_dome_get_player_seeded_before_opponent.o|.text"
        "battle_dome_buffer_last_winner_name.o|.text"
        "battle_dome.o|.text.battle_dome_after_getdomebraintrainerpicid"
        "battle_dome_lookup_tournament_slot.o|.text"
        "battle_dome_lookup_tournament_id.o|.text"
        "battle_dome_get_opposing_npc_tournament_id.o|.text"
        "battle_dome.o|.text.battle_dome_after_tournament_slot_lookup"
        "battle_dome_b6915_copy_trainer_name.o|.text"
        "battle_dome_b6912_call_battle_dome_function.o|.text"
        "battle_dome_b6912_get_dome_brain_trainer_class.o|.text"
        "battle_dome_b6916_copy_brain_trainer_name.o|.text"
)
