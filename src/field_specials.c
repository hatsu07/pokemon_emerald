#include "core/global.h"
#include "field/callbacks_compat.h"
#include "field/event_data_compat.h"
#include "pokemon/pokemon_api_compat.h"
#include "system/local_time.h"
#include "ui/region_map_compat.h"

u8 GetLeadMonIndex(void);
void CB2_FieldShowRegionMap(void);

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_SET_FLAG_IN_VAR)
void SetFlagInVar(void)
{
    FlagSet(gSpecialVar_0x8004);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_GET_WEEK_COUNT)
u16 GetWeekCount(void)
{
    u16 weekCount = gLocalTime.days / 7;

    if (weekCount > 9999)
        weekCount = 9999;
    return weekCount;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_GET_LEAD_MON_FRIENDSHIP_SCORE)
u8 GetLeadMonFriendshipScore(void)
{
    struct PokemonCompat *pokemon = &gPlayerParty[GetLeadMonIndex()];

    if (GetMonData(pokemon, 0x20) == 255)
        return 6;
    else if (GetMonData(pokemon, 0x20) >= 200)
        return 5;
    else if (GetMonData(pokemon, 0x20) >= 150)
        return 4;
    else if (GetMonData(pokemon, 0x20) >= 100)
        return 3;
    else if (GetMonData(pokemon, 0x20) >= 50)
        return 2;
    else if (GetMonData(pokemon, 0x20) > 0)
        return 1;
    else
        return 0;
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_CB2_FIELD_SHOW_REGION_MAP)
void CB2_FieldShowRegionMap(void)
{
    FieldInitRegionMap(CB2_ReturnToFieldContinueScriptPlayMapMusic);
}
#endif

#if !defined(FIELD_SPECIALS_FUNCTION_MODE) || defined(FIELD_SPECIALS_FIELD_SHOW_REGION_MAP)
void FieldShowRegionMap(void)
{
    SetMainCallback2(CB2_FieldShowRegionMap);
}
#endif
