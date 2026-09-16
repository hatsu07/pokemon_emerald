#include "global.h"
#include "malloc.h"

struct MEventClientExecState
{
    u32 state;
    u32 result;
};

extern struct MEventClientExecState *MEVENT_CLIENT;
extern u32 mevent_client_exec(void);
extern void mevent_client_free_resources(void);

u32 mevent_client_do_exec(u16 *result)
{
    u32 ret;

    if (MEVENT_CLIENT == NULL)
        return 6;

    ret = mevent_client_exec();
    if (ret == 6)
    {
        *result = MEVENT_CLIENT->result;
        mevent_client_free_resources();
        Free(MEVENT_CLIENT);
        MEVENT_CLIENT = NULL;
    }

    return ret;
}
