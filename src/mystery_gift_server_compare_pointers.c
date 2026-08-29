
typedef unsigned int u32;

u32 mevent_compare_pointers(void *first, void *second)
{
    if (second < first)
        return 0;
    else if (second == first)
        return 1;
    else
        return 2;
}
