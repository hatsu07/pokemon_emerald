/* Consolidated Mystery Gift server C source. Each block is compiled separately by cmake/agbcc_modules.cmake. */

#if defined(MYSTERY_GIFT_SERVER_FIRST_NONNULL_ELSE_SECOND)
#define NULL ((void *)0)

void *mevent_first_if_not_null_else_second(void *first, void *second)
{
    if (first != NULL)
        return first;
    else
        return second;
}
#endif /* MYSTERY_GIFT_SERVER_FIRST_NONNULL_ELSE_SECOND */

#if defined(MYSTERY_GIFT_SERVER_COMPARE_POINTERS)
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
#endif /* MYSTERY_GIFT_SERVER_COMPARE_POINTERS */

#if defined(MYSTERY_GIFT_SERVER_COMMON_MAINSEQ_0)
typedef unsigned char u8;
typedef unsigned int u32;

#define FUNC_RUN 4
#define SVR_RET_INIT 0

struct MysteryGiftServerLayout
{
    u32 unused;
    u32 param;
    u32 funcId;
};

u32 common_mainseq_0(struct MysteryGiftServerLayout *svr)
{
    svr->funcId = FUNC_RUN;
    return SVR_RET_INIT;
}
#endif /* MYSTERY_GIFT_SERVER_COMMON_MAINSEQ_0 */

#if defined(MYSTERY_GIFT_SERVER_COMMON_MAINSEQ_1)
typedef unsigned int u32;
typedef unsigned char u8;

u32 common_mainseq_1(void *unused)
{
    return 3;
}
#endif /* MYSTERY_GIFT_SERVER_COMMON_MAINSEQ_1 */

#if defined(MYSTERY_GIFT_SERVER_COMMON_MAINSEQ_2)
typedef unsigned char u8;
typedef unsigned int u32;

#define FUNC_RUN 4
#define SVR_RET_ACTIVE 1

struct MysteryGiftServerMainSeq2Layout
{
    u32 unused;
    u32 param;
    u32 funcId;
    u8 filler0C[0x2C];
    u8 link[1];
};

extern u32 mevent_srv_sub_recv(void *link);

u32 common_mainseq_2(struct MysteryGiftServerMainSeq2Layout *svr)
{
    if (mevent_srv_sub_recv(svr->link))
        svr->funcId = FUNC_RUN;
    return SVR_RET_ACTIVE;
}
#endif /* MYSTERY_GIFT_SERVER_COMMON_MAINSEQ_2 */

#if defined(MYSTERY_GIFT_SERVER_COMMON_MAINSEQ_3)
typedef unsigned char u8;
typedef unsigned int u32;

#define FUNC_RUN 4
#define SVR_RET_ACTIVE 1

struct MysteryGiftServerMainSeq3Layout
{
    u32 unused;
    u32 param;
    u32 funcId;
    u8 filler0C[0x2C];
    u8 link[1];
};

extern u32 mevent_srv_sub_send(void *link);

u32 common_mainseq_3(struct MysteryGiftServerMainSeq3Layout *svr)
{
    if (mevent_srv_sub_send(svr->link))
        svr->funcId = FUNC_RUN;
    return SVR_RET_ACTIVE;
}
#endif /* MYSTERY_GIFT_SERVER_COMMON_MAINSEQ_3 */
