#include "core/global.h"
#include "mystery_gift.h"

extern u8 *gSaveBlock1Ptr;
extern void CpuSet(const void *src, void *dest, u32 control);
extern void ClearSavedWonderNewsMetadata(void);
extern void InitQuestionnaireWords(void);

void ClearMysteryGift(void)
{
    u32 zero = 0;

    CpuSet(&zero, gSaveBlock1Ptr + 0x322C, 0x0500007A);
    ClearSavedWonderNewsMetadata();
    InitQuestionnaireWords();
}
