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

bool32 ConfettiUtil_Update(void)
{
    u8 i = 0;

    if (sConfettiWork == NULL || sConfettiWork->array == NULL)
        return FALSE;

    for (i = 0; i < sConfettiWork->count; i++)
    {
        if (sConfettiWork->array[i].active && sConfettiWork->array[i].allowUpdates)
        {
            if (sConfettiWork->array[i].callback != NULL)
                sConfettiWork->array[i].callback(&sConfettiWork->array[i]);

            if (sConfettiWork->array[i].dummied)
            {
                memcpy(&gMain.oamBuffer[i + 64], &gDummyOamData, sizeof(struct OamData));
            }
            else
            {
                sConfettiWork->array[i].oam.y = sConfettiWork->array[i].y + sConfettiWork->array[i].yDelta;
                sConfettiWork->array[i].oam.x = sConfettiWork->array[i].x + sConfettiWork->array[i].xDelta;
                sConfettiWork->array[i].oam.priority = sConfettiWork->array[i].priority;
                sConfettiWork->array[i].oam.tileNum = sConfettiWork->array[i].tileNum;
                memcpy(&gMain.oamBuffer[i + 64], &sConfettiWork->array[i], sizeof(struct OamData));
            }
        }
    }

    return TRUE;
}
