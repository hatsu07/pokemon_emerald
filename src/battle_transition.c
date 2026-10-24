/* ROM-exact BattleTransition_Start implementation; one function per macro. */
#if defined(B6884_TRANS_START)
typedef unsigned char B6884_u8;
extern void LaunchBattleTransitionTask(B6884_u8);
void BattleTransition_Start(B6884_u8 transitionId)
{
    LaunchBattleTransitionTask(transitionId);
}
#endif
