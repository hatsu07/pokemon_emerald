#include "global.h"
#include "confetti_util.h"
#include "malloc.h"
#include "main.h"
#include "digit_obj_util.h"

struct ConfettiUtilWork
{
    u8 count;
    struct ConfettiUtil *array;
};

extern struct ConfettiUtilWork *sConfettiWork;

bool32 ConfettiUtil_Init(u8 count)
{
    u8 i = 0;

    if (count == 0)
        return FALSE;
    if (count > 64)
        count = 64;

    sConfettiWork = AllocZeroed(sizeof(*sConfettiWork));
    if (sConfettiWork == NULL)
        return FALSE;
    sConfettiWork->array = AllocZeroed(count * sizeof(struct ConfettiUtil));
    if (sConfettiWork->array == NULL)
    {
        FREE_AND_SET_NULL(sConfettiWork);
        return FALSE;
    }

    sConfettiWork->count = count;
    for (i = 0; i < count; i++)
    {
        memcpy(&sConfettiWork->array[i].oam, &gDummyOamData, sizeof(struct OamData));
        sConfettiWork->array[i].dummied = TRUE;
    }

    return TRUE;
}
