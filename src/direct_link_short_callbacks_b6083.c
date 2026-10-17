/* 日本版エメラルド: 短いASM関数を元のROM位置・4バイト長でC化。 */
struct Sprite;

#if defined(B6083_MAIN_MENU)
void SpriteCB_Null(struct Sprite *sprite) { (void)sprite; }
__asm__(".size SpriteCB_Null, 4");
#endif

#if defined(B6083_FACTORY_SCREEN)
int Select_OptionSummary(void) { return 0; }
__asm__(".size Select_OptionSummary, 4");
#endif

#if defined(B6083_BATTLE_TRANSITION)
int MugshotTrainerPic_Pause(void) { return 0; }
__asm__(".size MugshotTrainerPic_Pause, 4");
#endif

#if defined(B6083_TRAINER_SEE)
int TrainerSeeIdle(void) { return 0; }
__asm__(".size TrainerSeeIdle, 4");
#endif
