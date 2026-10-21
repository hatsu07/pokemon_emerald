#if defined(B6414_TRAINER_CARD_ISCARDFLIPTASKACTIVE)
typedef unsigned char B6414_u8;
typedef signed char B6414_s8;
typedef unsigned short B6414_u16;
typedef signed short B6414_s16;
typedef unsigned int B6414_u32;
typedef signed int B6414_s32;

#ifdef B6414_TRAINER_CARD_ISCARDFLIPTASKACTIVE
extern void Task_DoCardFlipTask(B6414_u8);extern B6414_u8 FindTaskIdByFunc(void (*)(B6414_u8));
B6414_u8 IsCardFlipTaskActive(void){B6414_u8 id=FindTaskIdByFunc(Task_DoCardFlipTask);if(id==0xff)return 1;return 0;}
#endif
#else
#if defined(B6400_TRAINER_CARD_VERSIONTOCARDTYPE)
typedef unsigned char B6400_u8;
typedef signed char B6400_s8;
typedef unsigned short B6400_u16;
typedef signed short B6400_s16;
typedef unsigned int B6400_u32;
typedef signed int B6400_s32;

#ifdef B6400_TRAINER_CARD_VERSIONTOCARDTYPE
B6400_u8 VersionToCardType(B6400_u8 version){B6400_u8 v=version;if((B6400_u8)(v-4)<=1)return 0;if(v==3)return 2;return 1;}
#endif
#else
#if defined(B6371_TRAINER_CARD_GETTRAINERCARDSTARS)
typedef unsigned char B6371_u8;
typedef signed char B6371_s8;
typedef unsigned short B6371_u16;
typedef signed short B6371_s16;
typedef unsigned int B6371_u32;
typedef signed int B6371_s32;

#ifdef B6371_TRAINER_CARD_GETTRAINERCARDSTARS
typedef struct{B6371_u8 unused;B6371_u8 stars;B6371_u8 rest[98];} TrainerCardShort;extern TrainerCardShort gTrainerCards[];
B6371_u8 GetTrainerCardStars(B6371_u8 id){return gTrainerCards[(B6371_u8)id].stars;}
#endif
#else
/* Batch5760: matching C functions from original ASM owner trainer_card. */
#if defined(B5768_TRAINER_CARD_SETTRAINERCARDCB2)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5768_TRAINER_CARD_SETTRAINERCARDCB2)
extern void CB2_TrainerCard(void);
extern void SetMainCallback2(void (*)(void));
void SetTrainerCardCb2(void) { SetMainCallback2(CB2_TrainerCard); }
#endif
#endif

#endif /* B6371 ROM-exact matching-C slices */

#endif /* B6400 ROM-exact matching-C slices */

#endif /* B6414 ROM-exact matching-C slices */
