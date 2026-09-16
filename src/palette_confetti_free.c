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

bool32 ConfettiUtil_Free(void)
{
    u8 i = 0;

    if (sConfettiWork == NULL)
        return FALSE;

    for (i = 0; i < sConfettiWork->count; i++)
        memcpy(&gMain.oamBuffer[i + 64], &gDummyOamData, sizeof(struct OamData));

    memset(sConfettiWork->array, 0, sConfettiWork->count * sizeof(struct ConfettiUtil));
    FREE_AND_SET_NULL(sConfettiWork->array);
    memset(sConfettiWork, 0, sizeof(*sConfettiWork));
    FREE_AND_SET_NULL(sConfettiWork);

    return TRUE;
}
