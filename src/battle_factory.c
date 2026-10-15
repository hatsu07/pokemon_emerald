/* Batch5760: matching C functions from original ASM owner battle_factory. */
#if defined(B5766_BATTLE_FACTORY_SETPERFORMEDRENTALSWAP) || defined(B5800_BATTLE_FACTORY_SETOPPONENTGFXVAR) || defined(B5882_BATTLE_FACTORY_BATTLEFACTORY_SWAPRENTALMONS)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5766_BATTLE_FACTORY_SETPERFORMEDRENTALSWAP)
extern u8 sBattleFactoryWork1;
void SetPerformedRentalSwap(void) { sBattleFactoryWork1 = 1; }
#elif defined(B5800_BATTLE_FACTORY_SETOPPONENTGFXVAR)
extern u16 gTrainerBattleOpponent_A;
extern void SetBattleFacilityTrainerGfxId(u16, u8);
void SetOpponentGfxVar(void) { SetBattleFacilityTrainerGfxId(gTrainerBattleOpponent_A, 0); }

#elif defined(B5882_BATTLE_FACTORY_BATTLEFACTORY_SWAPRENTALMONS)
extern void DoBattleFactorySwapScreen(void);

void BattleFactory_SwapRentalMons(void) { DoBattleFactorySwapScreen(); }

#endif
#endif
