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

u8 ConfettiUtil_SetData(u8 id, u8 dataArrayId, s16 dataValue)
{
    if (sConfettiWork == NULL || id >= sConfettiWork->count)
        return 0xFF;
    else if (!sConfettiWork->array[id].active || dataArrayId > ARRAY_COUNT(sConfettiWork->array[id].data) - 1)
        return 0xFF;

    sConfettiWork->array[id].data[dataArrayId] = dataValue;
    return id;
}
