/* Japanese Emerald battle AI no-op handlers; retain exact 4-byte Thumb layout. */
#if defined(B6057_AI_PAIR_A)
void BattleAICmd_nullsub_2B(void) {}
__asm__(".size BattleAICmd_nullsub_2B, 4");

void BattleAICmd_nullsub_32(void) {}
__asm__(".size BattleAICmd_nullsub_32, 4");

#endif
