
#define NULL ((void *)0)

void *mevent_first_if_not_null_else_second(void *first, void *second)
{
    if (first != NULL)
        return first;
    else
        return second;
}
