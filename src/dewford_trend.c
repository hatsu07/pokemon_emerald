typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef u8 bool8;
typedef u16 bool16;
typedef unsigned long size_t;

#define FALSE 0
#define TRUE 1

#define SAVED_TRENDS_COUNT 5
#define MAX_LINK_PLAYERS 4
#define DEWFORD_TRENDS_OFFSET 0x2E68

#define EC_GROUP_CONDITIONS 10
#define EC_GROUP_LIFESTYLE 12
#define EC_GROUP_HOBBIES 13

#define FLAG_SYS_CHANGED_DEWFORD_TREND 0x0893
#define FLAG_SYS_MIX_RECORD 0x0894

#define SORT_MODE_NORMAL 0
#define SORT_MODE_MAX_FIRST 1
#define SORT_MODE_FULL 2

#define SWAP(a, b, temp) \
{                        \
    temp = a;            \
    a = b;               \
    b = temp;            \
}

struct DewfordTrend
{
    u16 trendiness:7;
    u16 maxTrendiness:7;
    u16 gainingTrendiness:1;
    u16 padding:1;
    u16 rand;
    u16 words[2];
};

struct SaveBlock1Compat
{
    u8 padding[DEWFORD_TRENDS_OFFSET];
    struct DewfordTrend dewfordTrends[SAVED_TRENDS_COUNT];
};

extern struct SaveBlock1Compat *gSaveBlock1Ptr;
extern u16 gSpecialVar_0x8004;
extern u16 gSpecialVar_Result;
extern u8 gStringVar1[];

extern u16 GetRandomEasyChatWordFromGroup(u16 group);
extern u16 Random(void);
extern u8 FlagGet(u16 flag);
extern void FlagSet(u16 flag);
extern void TryPutTrendWatcherOnAir(u16 *phrase);
extern void *Alloc(u32 size);
extern void Free(void *ptr);
extern u8 GetLinkPlayerCount(void);
extern void ConvertEasyChatWordsToString(u8 *dest, const u16 *words, u16 numWords, u16 numLines);
extern void *memcpy(void *dest, const void *src, unsigned long size);

#define DEWFORD_TRENDS (gSaveBlock1Ptr->dewfordTrends)

void InitDewfordTrend(void);
void UpdateDewfordTrendPerDay(u16 days);
bool8 TrySetTrendyPhrase(u16 *phrase);
void SortTrends(struct DewfordTrend *trends, u16 numTrends, u8 mode);
void ReceiveEasyChatPairsData(struct DewfordTrend *linkedTrends, size_t size, u8 unused);
void BufferTrendyPhraseString(void);
void TrendyPhraseIsOld(void);
void GetDewfordHallPaintingNameIndex(void);
bool8 CompareTrends(struct DewfordTrend *a, struct DewfordTrend *b, u8 mode);
void SeedTrendRng(struct DewfordTrend *trend);
bool8 SB1ContainsWords(u16 *phrase);
bool8 IsEasyChatPairEqual(u16 *words1, u16 *words2);
s16 GetEqualEasyChatPairIndex(struct DewfordTrend *savedTrends, struct DewfordTrend *trend, u16 numSaved);

void InitDewfordTrend(void)
{
    u16 i;

    for (i = 0; i < SAVED_TRENDS_COUNT; i++)
    {
        DEWFORD_TRENDS[i].words[0] = GetRandomEasyChatWordFromGroup(EC_GROUP_CONDITIONS);

        if (Random() & 1)
            DEWFORD_TRENDS[i].words[1] = GetRandomEasyChatWordFromGroup(EC_GROUP_LIFESTYLE);
        else
            DEWFORD_TRENDS[i].words[1] = GetRandomEasyChatWordFromGroup(EC_GROUP_HOBBIES);

        DEWFORD_TRENDS[i].gainingTrendiness = Random() & 1;
        SeedTrendRng(&DEWFORD_TRENDS[i]);
    }
    SortTrends(DEWFORD_TRENDS, SAVED_TRENDS_COUNT, SORT_MODE_NORMAL);
}

void UpdateDewfordTrendPerDay(u16 days)
{
    u16 i;

    if (days != 0)
    {
        u32 clockRand = days * 5;

        for (i = 0; i < SAVED_TRENDS_COUNT; i++)
        {
            u32 trendiness;
            u32 rand = clockRand;
            struct DewfordTrend *trend = &DEWFORD_TRENDS[i];

            if (!trend->gainingTrendiness)
            {
                if (trend->trendiness >= (u16)rand)
                {
                    trend->trendiness -= rand;
                    if (trend->trendiness == 0)
                        trend->gainingTrendiness = TRUE;
                    continue;
                }
                rand -= trend->trendiness;
                trend->trendiness = 0;
                trend->gainingTrendiness = TRUE;
            }

            trendiness = trend->trendiness + rand;
            if ((u16)trendiness > trend->maxTrendiness)
            {
                u32 newTrendiness = trendiness % trend->maxTrendiness;
                trendiness = trendiness / trend->maxTrendiness;

                trend->gainingTrendiness = trendiness ^ 1;
                if (trend->gainingTrendiness)
                    trend->trendiness = newTrendiness;
                else
                    trend->trendiness = trend->maxTrendiness - newTrendiness;
            }
            else
            {
                trend->trendiness = trendiness;
                if (trend->trendiness == trend->maxTrendiness)
                    trend->gainingTrendiness = FALSE;
            }
        }
        SortTrends(DEWFORD_TRENDS, SAVED_TRENDS_COUNT, SORT_MODE_NORMAL);
    }
}

bool8 TrySetTrendyPhrase(u16 *phrase)
{
    struct DewfordTrend trend = {0};
    u16 i;

    if (!SB1ContainsWords(phrase))
    {
        if (!FlagGet(FLAG_SYS_CHANGED_DEWFORD_TREND))
        {
            FlagSet(FLAG_SYS_CHANGED_DEWFORD_TREND);

            if (!FlagGet(FLAG_SYS_MIX_RECORD))
            {
                DEWFORD_TRENDS[0].words[0] = phrase[0];
                DEWFORD_TRENDS[0].words[1] = phrase[1];
                return TRUE;
            }
        }

        trend.words[0] = phrase[0];
        trend.words[1] = phrase[1];
        trend.gainingTrendiness = TRUE;
        SeedTrendRng(&trend);

        for (i = 0; i < SAVED_TRENDS_COUNT; i++)
        {
            if (CompareTrends(&trend, &DEWFORD_TRENDS[i], SORT_MODE_NORMAL))
            {
                u16 j = SAVED_TRENDS_COUNT - 1;
                while (j > i)
                {
                    DEWFORD_TRENDS[j] = DEWFORD_TRENDS[j - 1];
                    j--;
                }
                DEWFORD_TRENDS[i] = trend;

                if (i == SAVED_TRENDS_COUNT - 1)
                    TryPutTrendWatcherOnAir(phrase);

                return (i == 0);
            }
        }

        DEWFORD_TRENDS[SAVED_TRENDS_COUNT - 1] = trend;
        TryPutTrendWatcherOnAir(phrase);
    }
    return FALSE;
}

void SortTrends(struct DewfordTrend *trends, u16 numTrends, u8 mode)
{
    u16 i;
    for (i = 0; i < numTrends; i++)
    {
        u16 j;
        for (j = i + 1; j < numTrends; j++)
        {
            if (CompareTrends(&trends[j], &trends[i], mode))
            {
                struct DewfordTrend temp;
                SWAP(trends[j], trends[i], temp);
            }
        }
    }
}

#define SAVED_TRENDS_SIZE (sizeof(struct DewfordTrend) * SAVED_TRENDS_COUNT)
#define BUFFER_SIZE 0x100

void ReceiveEasyChatPairsData(struct DewfordTrend *linkedTrends, size_t size, u8 unused)
{
    u16 i, j, numTrends, players;
    struct DewfordTrend *linkedTrendsBuffer, *savedTrendsBuffer, *src, *dst, *temp;

    if (!(linkedTrendsBuffer = Alloc(BUFFER_SIZE)))
        return;

    if (!(savedTrendsBuffer = Alloc(BUFFER_SIZE)))
    {
        Free(linkedTrendsBuffer);
        return;
    }

    players = GetLinkPlayerCount();
    for (i = 0; i < players; i++)
        memcpy(&linkedTrendsBuffer[i * SAVED_TRENDS_COUNT], (u8 *)linkedTrends + i * size, SAVED_TRENDS_SIZE);

    src = linkedTrendsBuffer;
    dst = savedTrendsBuffer;
    numTrends = 0;
    for (i = 0; i < players; i++)
    {
        for (j = 0; j < SAVED_TRENDS_COUNT; j++)
        {
            s16 idx = GetEqualEasyChatPairIndex(savedTrendsBuffer, src, numTrends);
            if (idx < 0)
            {
                *(dst++) = *src;
                numTrends++;
            }
            else
            {
                temp = &savedTrendsBuffer[idx];
                if (temp->trendiness < src->trendiness)
                    *temp = *src;
            }
            src++;
        }
    }
    SortTrends(savedTrendsBuffer, numTrends, SORT_MODE_FULL);

    src = savedTrendsBuffer;
    dst = DEWFORD_TRENDS;
    for (i = 0; i < SAVED_TRENDS_COUNT; i++)
        *(dst++) = *(src++);

    Free(linkedTrendsBuffer);
    Free(savedTrendsBuffer);
}

void BufferTrendyPhraseString(void)
{
    struct DewfordTrend *trend = &DEWFORD_TRENDS[gSpecialVar_0x8004];
    ConvertEasyChatWordsToString(gStringVar1, trend->words, 2, 1);
}

void TrendyPhraseIsOld(void)
{
    bool16 result = FALSE;

    do
    {
        if (DEWFORD_TRENDS[0].trendiness - DEWFORD_TRENDS[1].trendiness > 1)
            break;
        if (DEWFORD_TRENDS[0].gainingTrendiness)
            break;
        if (!DEWFORD_TRENDS[1].gainingTrendiness)
            break;
        result = TRUE;
    } while (0);

    gSpecialVar_Result = result;
}

void GetDewfordHallPaintingNameIndex(void)
{
    gSpecialVar_Result = (DEWFORD_TRENDS[0].words[0] + DEWFORD_TRENDS[0].words[1]) & 7;
}

bool8 CompareTrends(struct DewfordTrend *a, struct DewfordTrend *b, u8 mode)
{
    switch (mode)
    {
    case SORT_MODE_NORMAL:
        if (a->trendiness > b->trendiness) return TRUE;
        if (a->trendiness < b->trendiness) return FALSE;

        if (a->maxTrendiness > b->maxTrendiness) return TRUE;
        if (a->maxTrendiness < b->maxTrendiness) return FALSE;
        break;
    case SORT_MODE_MAX_FIRST:
        if (a->maxTrendiness > b->maxTrendiness) return TRUE;
        if (a->maxTrendiness < b->maxTrendiness) return FALSE;

        if (a->trendiness > b->trendiness) return TRUE;
        if (a->trendiness < b->trendiness) return FALSE;
        break;
    case SORT_MODE_FULL:
        if (a->trendiness > b->trendiness) return TRUE;
        if (a->trendiness < b->trendiness) return FALSE;

        if (a->maxTrendiness > b->maxTrendiness) return TRUE;
        if (a->maxTrendiness < b->maxTrendiness) return FALSE;

        if (a->rand > b->rand) return TRUE;
        if (a->rand < b->rand) return FALSE;

        if (a->words[0] > b->words[0]) return TRUE;
        if (a->words[0] < b->words[0]) return FALSE;

        if (a->words[1] > b->words[1]) return TRUE;
        if (a->words[1] < b->words[1]) return FALSE;
        return TRUE;
    }

    return Random() & 1;
}

void SeedTrendRng(struct DewfordTrend *trend)
{
    u16 rand;

    rand = Random() % 98;
    if (rand > 50)
    {
        rand = Random() % 98;
        if (rand > 80)
            rand = Random() % 98;
    }
    trend->maxTrendiness = rand + 30;
    trend->trendiness = (Random() % (rand + 1)) + 30;
    trend->rand = Random();
}

bool8 SB1ContainsWords(u16 *phrase)
{
    u16 i;

    for (i = 0; i < SAVED_TRENDS_COUNT; i++)
    {
        if (IsEasyChatPairEqual(phrase, DEWFORD_TRENDS[i].words))
            return TRUE;
    }
    return FALSE;
}

bool8 IsEasyChatPairEqual(u16 *words1, u16 *words2)
{
    u16 i;

    for (i = 0; i < 2; i++)
    {
        if (*(words1++) != *(words2++))
            return FALSE;
    }
    return TRUE;
}

s16 GetEqualEasyChatPairIndex(struct DewfordTrend *savedTrends, struct DewfordTrend *trend, u16 numSaved)
{
    s16 i;
    for (i = 0; i < numSaved; i++)
    {
        if (IsEasyChatPairEqual(trend->words, savedTrends->words))
            return i;
        savedTrends++;
    }
    return -1;
}

