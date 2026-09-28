#include "core/global.h"
#include "field/event_data_compat.h"
#include "system/local_time.h"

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
