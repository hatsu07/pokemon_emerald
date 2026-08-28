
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
