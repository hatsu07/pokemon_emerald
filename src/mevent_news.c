typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef u8 bool8;
typedef u32 bool32;

#define FALSE 0
#define TRUE 1

#define VAR_WONDER_NEWS_STEP_COUNTER 0x402E
#define NEWS_REWARD_NONE 0
#define NEWS_REWARD_RECV_SMALL 1
#define NEWS_REWARD_RECV_BIG 2
#define NEWS_REWARD_WAITING 3
#define NEWS_REWARD_SENT_SMALL 4
#define NEWS_REWARD_SENT_BIG 5
#define NEWS_REWARD_AT_MAX 6
#define MAX_SENT_REWARD 4
#define MAX_REWARD 5

struct WonderNewsMetadataJP
{
    u8 newsType:2;
    u8 sentRewardCounter:3;
    u8 rewardCounter:3;
    u8 berry;
};

extern u16 gSpecialVar_Result;
extern const u8 sMEventNewsAssertFile[];
extern const u8 sMEventNewsAssertExpr[];

struct WonderNewsMetadataJP *GetSavedWonderNewsMetadata(void);
u16 Random(void);
void VarSet(u16 var, u16 value);
u16 *GetVarPointer(u16 var);
bool32 IsMysteryEventEnabled(void);
bool32 ValidateReceivedWonderNews(void);
void AGBAssert(const u8 *file, int line, const u8 *expr, int value);

u32 GetRewardItem(struct WonderNewsMetadataJP *data);
u32 GetRewardType(struct WonderNewsMetadataJP *data);
void IncrementRewardCounter(struct WonderNewsMetadataJP *data);
void IncrementSentRewardCounter(struct WonderNewsMetadataJP *data);
void ResetSentRewardCounter(struct WonderNewsMetadataJP *data);

void WonderNews_SetReward(u32 newsType)
{
    struct WonderNewsMetadataJP *data = GetSavedWonderNewsMetadata();

    data->newsType = newsType;
    switch (newsType)
    {
    case 0:
        break;
    case 1:
    case 2:
        data->berry = (Random() % 15) + 0x10;
        break;
    case 3:
        data->berry = (Random() % 15) + 1;
        break;
    }
}

void WonderNews_Reset(void)
{
    struct WonderNewsMetadataJP *data = GetSavedWonderNewsMetadata();

    data->newsType = 0;
    data->sentRewardCounter = 0;
    data->rewardCounter = 0;
    data->berry = 0;
    VarSet(VAR_WONDER_NEWS_STEP_COUNTER, 0);
}

void WonderNews_IncrementStepCounter(void)
{
    u16 *stepCounter = GetVarPointer(VAR_WONDER_NEWS_STEP_COUNTER);
    struct WonderNewsMetadataJP *data = GetSavedWonderNewsMetadata();

    if (data->rewardCounter >= MAX_REWARD && ++(*stepCounter) >= 500)
    {
        data->rewardCounter = 0;
        *stepCounter = 0;
    }
}

u16 WonderNews_GetRewardInfo(void)
{
    u16 *result = &gSpecialVar_Result;
    struct WonderNewsMetadataJP *data = GetSavedWonderNewsMetadata();
    u16 rewardType;

    if (!IsMysteryEventEnabled() || !ValidateReceivedWonderNews())
        return NEWS_REWARD_NONE;

    rewardType = GetRewardType(data);
    switch (rewardType)
    {
    case NEWS_REWARD_RECV_SMALL:
    case NEWS_REWARD_RECV_BIG:
        *result = GetRewardItem(data);
        break;
    case NEWS_REWARD_SENT_SMALL:
        *result = GetRewardItem(data);
        IncrementSentRewardCounter(data);
        break;
    case NEWS_REWARD_SENT_BIG:
        *result = GetRewardItem(data);
        ResetSentRewardCounter(data);
        break;
    case NEWS_REWARD_NONE:
    case NEWS_REWARD_WAITING:
    case NEWS_REWARD_AT_MAX:
        break;
    }
    return rewardType;
}

u32 GetRewardItem(struct WonderNewsMetadataJP *data)
{
    u32 itemId;
    data->newsType = 0;
    itemId = data->berry + 0x84;
    data->berry = 0;
    IncrementRewardCounter(data);
    return itemId;
}

void ResetSentRewardCounter(struct WonderNewsMetadataJP *data)
{
    data->sentRewardCounter = 0;
}

void IncrementSentRewardCounter(struct WonderNewsMetadataJP *data)
{
    data->sentRewardCounter++;
    if (data->sentRewardCounter > MAX_SENT_REWARD)
        data->sentRewardCounter = MAX_SENT_REWARD;
}

void IncrementRewardCounter(struct WonderNewsMetadataJP *data)
{
    data->rewardCounter++;
    if (data->rewardCounter > MAX_REWARD)
        data->rewardCounter = MAX_REWARD;
}

u32 GetRewardType(struct WonderNewsMetadataJP *data)
{
    if (data->rewardCounter == MAX_REWARD)
        return NEWS_REWARD_AT_MAX;

    switch (data->newsType)
    {
    case 0:
        return NEWS_REWARD_WAITING;
    case 1:
        return NEWS_REWARD_RECV_SMALL;
    case 2:
        return NEWS_REWARD_RECV_BIG;
    case 3:
        if (data->sentRewardCounter < MAX_SENT_REWARD - 1)
            return NEWS_REWARD_SENT_SMALL;
        return NEWS_REWARD_SENT_BIG;
    default:
        AGBAssert(sMEventNewsAssertFile, 0x180, sMEventNewsAssertExpr, 1);
        return NEWS_REWARD_NONE;
    }
}
