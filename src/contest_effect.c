/* Contest effect functions; built individually at their original ROM positions. */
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
#endif
