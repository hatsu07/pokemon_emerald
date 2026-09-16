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

u8 ConfettiUtil_Remove(u8 id)
{
    if (sConfettiWork == NULL || !sConfettiWork->array[id].active)
        return 0xFF;

    memset(&sConfettiWork->array[id], 0, sizeof(struct ConfettiUtil));
    sConfettiWork->array[id].oam.y = DISPLAY_HEIGHT;
    sConfettiWork->array[id].oam.x = DISPLAY_WIDTH;
    sConfettiWork->array[id].dummied = TRUE;
    memcpy(&gMain.oamBuffer[id + 64], &gDummyOamData, sizeof(struct OamData));
    return id;
}
