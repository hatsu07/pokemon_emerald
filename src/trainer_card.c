/* Batch5760: matching C functions from original ASM owner trainer_card. */
#if defined(B5768_TRAINER_CARD_SETTRAINERCARDCB2)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5768_TRAINER_CARD_SETTRAINERCARDCB2)
extern void CB2_TrainerCard(void);
extern void SetMainCallback2(void (*)(void));
void SetTrainerCardCb2(void) { SetMainCallback2(CB2_TrainerCard); }
#endif
#endif
