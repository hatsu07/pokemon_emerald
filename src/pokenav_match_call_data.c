#include "core/global.h"

#define CHECK_PAGE_OVERRIDE_COUNT 4
#define MATCH_CALL_HEADER_COUNT 21
#define REMATCH_TABLE_ENTRIES 78
#define TRAINER_REGISTERED_FLAGS_START 0x15C

struct MatchCallCheckPageOverride
{
    u16 idx;
    u16 facilityClass;
    u32 flag;
    const u8 *flavorTexts[4];
};

extern const struct MatchCallCheckPageOverride sCheckPageOverrides[CHECK_PAGE_OVERRIDE_COUNT];
extern u8 FlagGet(u16 flag);
extern u8 FlagSet(u16 flag);
extern u32 MatchCall_GetRematchTableIdx(u32 idx);
extern s32 GetRematchIdxByTrainerIdx(s32 trainerIdx);
extern u16 gSpecialVar_0x8004;

typedef char MatchCallCheckPageOverrideSize[
    (sizeof(struct MatchCallCheckPageOverride) == 0x18) ? 1 : -1];
typedef char MatchCallCheckPageOverrideIdxOffset[
    ((u32)&((struct MatchCallCheckPageOverride *)0)->idx == 0x00) ? 1 : -1];
typedef char MatchCallCheckPageOverrideFacilityClassOffset[
    ((u32)&((struct MatchCallCheckPageOverride *)0)->facilityClass == 0x02) ? 1 : -1];
typedef char MatchCallCheckPageOverrideFlagOffset[
    ((u32)&((struct MatchCallCheckPageOverride *)0)->flag == 0x04) ? 1 : -1];
typedef char MatchCallCheckPageOverrideFlavorTextsOffset[
    ((u32)&((struct MatchCallCheckPageOverride *)0)->flavorTexts == 0x08) ? 1 : -1];

#if defined(POKENAV_MATCH_CALL_OVERRIDE_FLAVOR_TEXT)
const u8 *MatchCall_GetOverrideFlavorText(u32 idx, u32 offset)
{
    u32 i;

    for (i = 0; i < CHECK_PAGE_OVERRIDE_COUNT; i++)
    {
        if (sCheckPageOverrides[i].idx == idx)
        {
            for (; i + 1 < CHECK_PAGE_OVERRIDE_COUNT
                && sCheckPageOverrides[i + 1].idx == idx
                && FlagGet(sCheckPageOverrides[i + 1].flag); i++)
            {
            }
            return sCheckPageOverrides[i].flavorTexts[offset];
        }
    }
    return 0;
}
#endif

#if defined(POKENAV_MATCH_CALL_OVERRIDE_FACILITY_CLASS)
s32 MatchCall_GetOverrideFacilityClass(u32 idx)
{
    u32 i;

    for (i = 0; i < CHECK_PAGE_OVERRIDE_COUNT; i++)
    {
        if (sCheckPageOverrides[i].idx == idx)
            return sCheckPageOverrides[i].facilityClass;
    }
    return -1;
}
#endif

#if defined(POKENAV_MATCH_CALL_HAS_REMATCH_ID)
u32 MatchCall_HasRematchId(u32 idx)
{
    s32 i;

    for (i = 0; i < MATCH_CALL_HEADER_COUNT; i++)
    {
        u32 id = MatchCall_GetRematchTableIdx(i);
        if (id != REMATCH_TABLE_ENTRIES && id == idx)
            return 1;
    }
    return 0;
}
#endif

#if defined(POKENAV_MATCH_CALL_SET_REGISTERED_FLAG)
void SetMatchCallRegisteredFlag(void)
{
    s32 index = GetRematchIdxByTrainerIdx(gSpecialVar_0x8004);

    if (index >= 0)
        FlagSet(TRAINER_REGISTERED_FLAGS_START + index);
}
#endif
