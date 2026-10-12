#!/usr/bin/env python3
"Recombine matching contest C slices at the original ASM owner locations."
import argparse
import pathlib
import re
import subprocess
import sys
import tempfile

OWNER_SYMBOLS = {'contest_effect': ('AreMovesContestCombo', 'ContestEffect_HighlyAppealing', 'ContestEffect_UserMoreEasilyStartled', 'ContestEffect_GreatAppealButNoMoreMoves', 'ContestEffect_RepetitionNotBoring', 'ContestEffect_AvoidStartleOnce', 'ContestEffect_AvoidStartle', 'ContestEffect_AvoidStartleSlightly', 'ContestEffect_UserLessEasilyStartled', 'ContestEffect_StartleFrontMon', 'ContestEffect_StartlePrevMons', 'ContestEffect_StartlePrevMon2', 'ContestEffect_StartlePrevMons2', 'ContestEffect_StartleMonWithJudgesAttention', 'ContestEffect_JamsOthersButMissOneTurn', 'ContestEffect_StartleMonsSameTypeAppeal', 'ContestEffect_StartleMonsCoolAppeal', 'ContestEffect_StartleMonsBeautyAppeal', 'ContestEffect_StartleMonsCuteAppeal', 'ContestEffect_StartleMonsSmartAppeal', 'ContestEffect_StartleMonsToughAppeal', 'ContestEffect_WorsenConditionOfPrevMons', 'ContestEffect_BadlyStartlesMonsInGoodCondition', 'ContestEffect_BetterIfFirst', 'ContestEffect_BetterIfLast', 'ContestEffect_AppealAsGoodAsPrevOnes', 'ContestEffect_AppealAsGoodAsPrevOne', 'ContestEffect_BetterWhenLater', 'ContestEffect_QualityDependsOnTiming', 'ContestEffect_BetterIfDiffType', 'ContestEffect_AffectedByPrevAppeal', 'ContestEffect_ImproveConditionPreventNervousness', 'ContestEffect_BetterWithGoodCondition', 'ContestEffect_MakeScramblingTurnOrderEasier', 'ContestEffect_ScrambleNextTurnOrder', 'ContestEffect_ExciteAudienceInAnyContest', 'ContestEffect_BadlyStartleMonsWithGoodAppeals', 'ContestEffect_BetterWhenAudienceExcited', 'ContestEffect_DontExciteAudience', 'JamByMoveCategory', 'CanUnnerveContestant', 'WasAtLeastOneOpponentJammed', 'JamContestant', 'RoundTowardsZero', 'RoundUp'), 'contest_before_get_star_tile_offset': ('TaskDummy1', 'ResetLinkContestBoolean', 'SetupContestGpuRegs', 'LoadContestBgAfterMoveAnim', 'InitContestInfoBgs', 'InitContestWindows', 'LoadContestPalettes', 'AllocContestResources', 'FreeContestResources', 'CB2_StartContest', 'Task_StartContestWaitFade', 'Task_TryStartLinkContest', 'Task_CommunicateMonIdxs', 'Task_EndCommunicateMonIdxs', 'Task_ReadyStartLinkContest', 'Task_WaitToRaiseCurtainAtStart', 'Task_RaiseCurtainAtStart', 'CB2_ContestMain', 'vblank_cb_battle', 'Task_DisplayAppealNumberText', 'Task_TryShowMoveSelectScreen', 'Task_ShowMoveSelectScreen', 'Task_HandleMoveSelectInput', 'DrawMoveSelectArrow', 'EraseMoveSelectArrow', 'Task_SelectedMove', 'Task_EndCommunicateMoveSelections', 'Task_HideMoveSelectScreen', 'Task_HideApplauseMeterForAppealStart', 'Task_WaitHideApplauseMeterForAppealStart', 'Task_AppealSetup', 'Task_EndWaitForLink', 'SpriteCB_MonSlideIn', 'SpriteCB_MonSlideOut', 'Task_FinishRoundOfAppeals', 'Task_ReadyUpdateHeartSliders', 'Task_UpdateHeartSliders', 'Task_WaitForHeartSliders', 'Task_RestorePlttBufferUnfaded', 'Task_WaitPrintRoundResult', 'Task_PrintRoundResultText', 'Task_ReUpdateHeartSliders', 'Task_WaitForHeartSlidersAgain', 'Task_DropCurtainAtRoundEnd', 'Task_UpdateContestantBoxOrder', 'Task_TryStartNextRoundOfAppeals', 'Task_StartNewRoundOfAppeals', 'Task_EndAppeals', 'Task_WaitForOutOfTimeMsg', 'Task_DropCurtainAtAppealsEnd', 'Task_TryCommunicateFinalStandings', 'Task_CommunicateFinalStandings', 'Task_EndCommunicateFinalStandings', 'Task_ContestReturnToField', 'FieldCB_ContestReturnToField', 'TryPutPlayerLast', 'IsPlayerLinkLeader', 'CreateContestMonFromParty', 'SetContestants', 'SetLinkAIContestants', 'GetContestEntryEligibility', 'DrawContestantWindowText', 'Contest_CopyStringWithColor', 'PrintContestantMonName', 'PrintContestantMonNameWithColor', 'PrintContestantTrainerName', 'PrintContestantTrainerNameWithColor', 'CalculateContestantRound1Points', 'CalculateRound1Points', 'CreateJudgeSprite', 'CreateJudgeSpeechBubbleSprite', 'CreateContestantSprite', 'IsSpeciesNotUnown', 'SwapMoveDescAndContestTilemaps', 'GetMoveEffectSymbolTileOffset_JP', 'GetMoveEffectSymbolTileOffset', 'DrawMoveEffectSymbol', 'DrawMoveEffectSymbols')}
EXPECTED_SIZES = {'contest_effect': (104, 4, 48, 48, 84, 44, 48, 44, 48, 120, 124, 56, 180, 172, 56, 64, 32, 32, 32, 32, 32, 168, 136, 88, 88, 176, 128, 132, 180, 172, 124, 100, 80, 4, 272, 68, 172, 132, 72, 148, 100, 272, 52, 68, 52), 'contest_before_get_star_tile_offset': (4, 12, 172, 120, 72, 72, 80, 212, 200, 344, 56, 248, 28, 32, 92, 64, 308, 64, 192, 232, 108, 388, 504, 44, 44, 152, 48, 168, 76, 56, 176, 36, 48, 52, 196, 48, 144, 44, 68, 64, 152, 56, 48, 40, 40, 152, 52, 204, 76, 64, 96, 76, 68, 68, 16, 32, 36, 632, 304, 300, 152, 64, 40, 24, 84, 24, 52, 188, 40, 92, 84, 308, 20, 48, 132, 368, 164, 44)}
EXPECTED_TEXT = {'contest_effect': 6100, 'contest_before_get_star_tile_offset': 16000}


def run(*cmd):
    result = subprocess.run([str(arg) for arg in cmd], stdout=subprocess.PIPE,
                            stderr=subprocess.PIPE, check=False)
    if result.returncode:
        sys.stderr.write(result.stdout.decode('utf8', 'replace')[-2000:])
        sys.stderr.write(result.stderr.decode('utf8', 'replace')[-4000:])
        raise RuntimeError('command failed (%s): %r' % (result.returncode, cmd))
    return result.stdout


def text_size(obj, tag, tmp):
    target = tmp / (tag + '.bin')
    run('arm-none-eabi-objcopy', '--dump-section=.text=' + str(target), obj)
    return target.stat().st_size


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument('--owner', required=True, choices=sorted(OWNER_SYMBOLS))
    parser.add_argument('--source', required=True)
    parser.add_argument('--output', required=True)
    parser.add_argument('--as', dest='as_tool', required=True)
    parser.add_argument('--ld', dest='ld_tool', required=True)
    parser.add_argument('--c-slice', action='append', required=True)
    args = parser.parse_args()
    owner = args.owner
    source, output = pathlib.Path(args.source), pathlib.Path(args.output)
    objects = [pathlib.Path(path) for path in args.c_slice]
    if len(objects) != len(OWNER_SYMBOLS[owner]):
        raise RuntimeError('incorrect C slice count for '+owner)
    for path in [source, *objects]:
        if not path.is_file() or path.is_symlink():
            raise RuntimeError('input absent or symlink: '+str(path))
    if output.is_symlink():
        raise RuntimeError('output is a symlink')
    asm = source.read_text('utf8')
    # A short converted name may prefix an unconverted symbol, e.g.
    # PrintContestantMonName vs PrintContestantMonNameWithColor. Match the
    # complete directive argument instead of searching for substrings.
    for sym in OWNER_SYMBOLS[owner]:
        bound = r'^\s*thumb_func_(?:start|end)\s+' + re.escape(sym) + r'\s*$'
        if re.search(bound, asm, re.MULTILINE):
            raise RuntimeError('converted ASM still defines: '+sym)
    sections = ['.text'] + ['.text.contest_c_'+owner+'_'+str(i)
                             for i in range(1, len(objects)+1)]
    for section in sections[1:]:
        if asm.count('.section '+section+',')!=1:
            raise RuntimeError('section missing or duplicated: '+section)
    output.parent.mkdir(parents=True, exist_ok=True)
    with tempfile.TemporaryDirectory(prefix='contest_splice_', dir=str(output.parent)) as tmpstr:
        tmp=pathlib.Path(tmpstr)
        for i,(obj,size) in enumerate(zip(objects,EXPECTED_SIZES[owner])):
            actual=text_size(obj,'c'+str(i),tmp)
            if actual!=size:
                raise RuntimeError('C slice size mismatch: %s %d != %d' % (obj,actual,size))
        asm_obj=tmp/'asm_remainder.o'
        run(args.as_tool,'-mcpu=arm7tdmi','-mthumb','-I','.','-o',asm_obj,source)
        lines=['SECTIONS','{','  .text 0 :','  {']
        for i,section in enumerate(sections):
            lines.append('    "%s"(%s)' % (asm_obj,section))
            if i<len(objects):
                lines.append('    "%s"(.text)' % objects[i])
        lines.extend(['  }','}',''])
        script=tmp/'partial.ld'
        script.write_text('\n'.join(lines),encoding='utf8')
        provisional=tmp/'composite.o'
        run(args.ld_tool,'-r','-T',script,'-o',provisional,asm_obj,*objects)
        if text_size(provisional,'composite',tmp)!=EXPECTED_TEXT[owner]:
            raise RuntimeError('owner total .text size changed: '+owner)
        provisional.replace(output)
    print('CONTEST_PARTIAL_LINK=%s TEXT_BYTES=%d C_SLICES=%s' %
          (owner,EXPECTED_TEXT[owner],repr(EXPECTED_SIZES[owner])))


if __name__ == '__main__':
    main()
