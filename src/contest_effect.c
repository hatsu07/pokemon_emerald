/* Contest effect functions; built individually at their original ROM positions. */

typedef unsigned char u8;
typedef unsigned short u16;
/* Layout offsets were verified against the Japanese contest ASM. */
struct ContestStatusLayout {
    u8 pad0[2];
    u16 jam;
    u8 pad4[10];
    u8 jamReceived;
    u8 jamReduction;
    u8 stateFlag10;
    u8 stateFlag11;
    u8 avoidStartleOnce;
    u8 pad13[9];
};
struct ContestRuntimeLayout {
    u8 pad0[17];
    u8 currentContestant;
};
struct ContestResourcesLayout {
    void *unknown0;
    struct ContestStatusLayout *status;
    struct ContestRuntimeLayout *runtime;
};
extern struct ContestResourcesLayout *gContestResources;
extern void SetContestantEffectStringID(u8 contestant, u8 stringId);
extern void JamByMoveCategory(u8 category);
extern void ContestEffect_StartlePrevMons(void);
#if defined(CONTEST_EFFECT_HIGHLY_APPEALING)
/* No additional effect for the highly appealing contest move. */
void ContestEffect_HighlyAppealing(void)
{
}
#elif defined(CONTEST_EFFECT_SCRAMBLING_EASIER)
/* This contest effect intentionally performs no additional action. */
void ContestEffect_MakeScramblingTurnOrderEasier(void)
{
}

#elif defined(CONTEST_EFFECT_JAM_CONTESTANT)
void JamContestant(u8 contestant, u8 amount)
{
    gContestResources->status[contestant].jam -= amount;
    gContestResources->status[contestant].jamReceived += amount;
}
#elif defined(CONTEST_EFFECT_AVOID_STARTLE_ONCE)
void ContestEffect_AvoidStartleOnce(void)
{
    u8 contestant = gContestResources->runtime->currentContestant;
    gContestResources->status[contestant].avoidStartleOnce = 1;
    SetContestantEffectStringID(gContestResources->runtime->currentContestant, 2);
}
#elif defined(CONTEST_EFFECT_AVOID_STARTLE_SLIGHTLY)
void ContestEffect_AvoidStartleSlightly(void)
{
    u8 contestant = gContestResources->runtime->currentContestant;
    gContestResources->status[contestant].jamReduction = 20;
    SetContestantEffectStringID(gContestResources->runtime->currentContestant, 4);
}
#elif defined(CONTEST_EFFECT_STARTLE_MONS_COOL_APPEAL)
void ContestEffect_StartleMonsCoolAppeal(void)
{
    JamByMoveCategory(0);
    SetContestantEffectStringID(gContestResources->runtime->currentContestant, 48);
}
#elif defined(CONTEST_EFFECT_STARTLE_MONS_BEAUTY_APPEAL)
void ContestEffect_StartleMonsBeautyAppeal(void)
{
    JamByMoveCategory(1);
    SetContestantEffectStringID(gContestResources->runtime->currentContestant, 48);
}
#elif defined(CONTEST_EFFECT_STARTLE_MONS_CUTE_APPEAL)
void ContestEffect_StartleMonsCuteAppeal(void)
{
    JamByMoveCategory(2);
    SetContestantEffectStringID(gContestResources->runtime->currentContestant, 48);
}
#elif defined(CONTEST_EFFECT_STARTLE_MONS_SMART_APPEAL)
void ContestEffect_StartleMonsSmartAppeal(void)
{
    JamByMoveCategory(3);
    SetContestantEffectStringID(gContestResources->runtime->currentContestant, 48);
}
#elif defined(CONTEST_EFFECT_STARTLE_MONS_TOUGH_APPEAL)
void ContestEffect_StartleMonsToughAppeal(void)
{
    JamByMoveCategory(4);
    SetContestantEffectStringID(gContestResources->runtime->currentContestant, 48);
}
#elif defined(CONTEST_EFFECT_USER_MORE_EASILY_STARTLED)
void ContestEffect_UserMoreEasilyStartled(void)
{
    u8 i = gContestResources->runtime->currentContestant;
    struct ContestStatusLayout *st = gContestResources->status;
    u8 prior = st[i].stateFlag10;
    st[i].stateFlag10 = prior | 4;
    SetContestantEffectStringID(gContestResources->runtime->currentContestant, 0);
}
#elif defined(CONTEST_EFFECT_GREAT_APPEAL_NO_MORE_MOVES)
void ContestEffect_GreatAppealButNoMoreMoves(void)
{
    u8 i = gContestResources->runtime->currentContestant;
    struct ContestStatusLayout *st = gContestResources->status;
    u8 prior = st[i].stateFlag11;
    st[i].stateFlag11 = prior | 8;
    SetContestantEffectStringID(gContestResources->runtime->currentContestant, 1);
}
#elif defined(CONTEST_EFFECT_AVOID_STARTLE)
void ContestEffect_AvoidStartle(void)
{
    u8 i = gContestResources->runtime->currentContestant;
    struct ContestStatusLayout *st = gContestResources->status;
    u8 old = st[i].stateFlag10;
    st[i].stateFlag10 = old | 2;
    SetContestantEffectStringID(gContestResources->runtime->currentContestant, 3);
}
#elif defined(CONTEST_EFFECT_USER_LESS_EASILY_STARTLED)
void ContestEffect_UserLessEasilyStartled(void)
{
    u8 i = gContestResources->runtime->currentContestant;
    struct ContestStatusLayout *st = gContestResources->status;
    u8 old = st[i].stateFlag10;
    st[i].stateFlag10 = old | 1;
    SetContestantEffectStringID(gContestResources->runtime->currentContestant, 5);
}
#elif defined(CONTEST_EFFECT_JAMS_OTHERS_BUT_MISS_ONE_TURN)
void ContestEffect_JamsOthersButMissOneTurn(void)
{
    u8 i = gContestResources->runtime->currentContestant;
    struct ContestStatusLayout *st = gContestResources->status;
    u8 old = st[i].stateFlag11;
    st[i].stateFlag11 = old | 4;
    ContestEffect_StartlePrevMons();
    SetContestantEffectStringID(gContestResources->runtime->currentContestant, 48);
}
#endif
