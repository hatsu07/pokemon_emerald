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

u8 ConfettiUtil_SetCallback(u8 id, void (*func)(struct ConfettiUtil *))
{
    if (sConfettiWork == NULL || id >= sConfettiWork->count)
        return 0xFF;
    else if (!sConfettiWork->array[id].active)
        return 0xFF;

    sConfettiWork->array[id].callback = func;
    return id;
}
