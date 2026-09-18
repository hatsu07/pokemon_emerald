/* Consolidated Mystery Gift server C source. Each block is compiled separately by cmake/agbcc_modules.cmake. */

#if defined(MYSTERY_GIFT_SERVER_PREFIX)
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

#define NULL ((void *)0)
#define SVR_RET_END 3
#define MG_LINK_BUFFER_SIZE 0x400

struct MysteryGiftServerPrefixLayout
{
    u32 unused;
    u32 param;
    u32 funcId;
    u32 cmdidx;
    const void *script;
    void *recvBuffer;
    void *card;
    void *news;
    void *linkGameData;
    const void *ramScript;
    u32 ramScriptSize;
    const void *clientScript;
    u32 clientScriptSize;
    u32 stamp;
    u8 link[0x28];
};

extern struct MysteryGiftServerPrefixLayout *sMysteryGiftServer;
extern const u8 gMysteryGiftServerScript_SendWonderCard[];
extern const u8 gMysteryGiftServerScript_SendWonderNews[];
extern const u8 sDebugFile_MEventServer[];
extern const u8 sAssert_MEventSendSize[];

extern void *AllocZeroed(u32 size);
extern void Free(void *ptr);
extern void AGBAssert(const u8 *file, int line, const u8 *expr, int value);
extern void mevent_srv_sub_init(void *link, u32 sendPlayerId, u32 recvPlayerId);
extern void mevent_srv_sub_init_send(void *link, u32 ident, const void *src, u32 size);
extern u32 mevent_srv_exec_common(struct MysteryGiftServerPrefixLayout *svr);

void mevent_srv_init_common(struct MysteryGiftServerPrefixLayout *svr, const void *script, u32 sendPlayerId, u32 recvPlayerId);
void mevent_srv_free_resources(struct MysteryGiftServerPrefixLayout *svr);

void mevent_srv_init_wnews(void)
{
    sMysteryGiftServer = AllocZeroed(sizeof(*sMysteryGiftServer));
    mevent_srv_init_common(sMysteryGiftServer, gMysteryGiftServerScript_SendWonderNews, 0, 1);
}

void mevent_srv_new_wcard(void)
{
    sMysteryGiftServer = AllocZeroed(sizeof(*sMysteryGiftServer));
    mevent_srv_init_common(sMysteryGiftServer, gMysteryGiftServerScript_SendWonderCard, 0, 1);
}

u32 mevent_srv_common_do_exec(u16 *endVal)
{
    u32 result;

    if (sMysteryGiftServer == NULL)
        return SVR_RET_END;

    result = mevent_srv_exec_common(sMysteryGiftServer);
    if (result == SVR_RET_END)
    {
        *endVal = sMysteryGiftServer->param;
        mevent_srv_free_resources(sMysteryGiftServer);
        Free(sMysteryGiftServer);
        sMysteryGiftServer = NULL;
    }

    return result;
}

void mevent_srv_init_common(struct MysteryGiftServerPrefixLayout *svr, const void *script, u32 sendPlayerId, u32 recvPlayerId)
{
    svr->unused = 0;
    svr->funcId = 0;
    svr->card = AllocZeroed(0xA4);
    svr->news = AllocZeroed(0xE0);
    svr->recvBuffer = AllocZeroed(MG_LINK_BUFFER_SIZE);
    svr->linkGameData = AllocZeroed(0x64);
    svr->script = script;
    svr->cmdidx = 0;
    mevent_srv_sub_init(svr->link, sendPlayerId, recvPlayerId);
}

void mevent_srv_free_resources(struct MysteryGiftServerPrefixLayout *svr)
{
    Free(svr->card);
    Free(svr->news);
    Free(svr->recvBuffer);
    Free(svr->linkGameData);
}

void mevent_srv_common_init_send(struct MysteryGiftServerPrefixLayout *svr, u32 ident, const void *src, u32 size)
{
    if (size > MG_LINK_BUFFER_SIZE)
        AGBAssert(sDebugFile_MEventServer, 0x101, sAssert_MEventSendSize, 1);

    mevent_srv_sub_init_send(svr->link, ident, src, size);
}
#endif /* MYSTERY_GIFT_SERVER_PREFIX */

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

#if defined(MYSTERY_GIFT_SERVER_COMMON_MAINSEQ_4)
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
#define NULL ((void *)0)
#define FUNC_DONE 1
#define FUNC_RECV 2
#define FUNC_SEND 3
#define SVR_RET_ACTIVE 1

enum
{
    SVR_RETURN,
    SVR_SEND,
    SVR_RECV,
    SVR_GOTO,
    SVR_GOTO_IF_EQ,
    SVR_COPY_GAME_DATA,
    SVR_CHECK_GAME_DATA_CARD,
    SVR_CHECK_EXISTING_CARD,
    SVR_READ_RESPONSE,
    SVR_CHECK_EXISTING_STAMPS,
    SVR_GET_CARD_STAT,
    SVR_CHECK_QUESTIONNAIRE,
    SVR_COMPARE,
    SVR_LOAD_CARD,
    SVR_LOAD_NEWS,
    SVR_LOAD_RAM_SCRIPT,
    SVR_LOAD_STAMP,
    SVR_LOAD_UNK_2,
    SVR_LOAD_CLIENT_SCRIPT,
    SVR_LOAD_EREADER_TRAINER,
    SVR_LOAD_MSG,
    SVR_COPY_STAMP,
    SVR_COPY_CARD,
    SVR_COPY_NEWS,
    SVR_SET_RAM_SCRIPT,
    SVR_SET_CLIENT_SCRIPT,
    SVR_COPY_SAVED_CARD,
    SVR_COPY_SAVED_NEWS,
    SVR_COPY_SAVED_RAM_SCRIPT,
    SVR_LOAD_UNK_1,
    SVR_CHECK_GAME_DATA_NEWS,
};

struct MEventServerCmdCompat
{
    u32 instr;
    u32 parameter;
    const void *ptr;
};

struct MysteryGiftServerRunLayout
{
    u32 unused;
    u32 param;
    u32 funcId;
    u32 cmdidx;
    const struct MEventServerCmdCompat *script;
    void *recvBuffer;
    void *card;
    void *news;
    void *linkGameData;
    const void *ramScript;
    u32 ramScriptSize;
    const void *clientScript;
    u32 clientScriptSize;
    u32 stamp;
    u8 link[1];
};

extern void AGBAssert(const u8 *, int, const u8 *, int);
extern const u8 sDebugFile_MEventServer[];
extern const u8 sAssert_MEventCmdParameterNull[];
extern const u8 sAssert_MEventCmdFlagFalse[];
extern const u8 sAssert_MEventCmdFlagFalseParameterNull[];
extern void mevent_srv_sub_init_recv(void *, u32, void *);
extern void mevent_srv_common_init_send(struct MysteryGiftServerRunLayout *, u32, const void *, u32);
extern void *mevent_first_if_not_null_else_second(void *, void *);
extern u32 mevent_compare_pointers(void *, void *);
extern u32 MysteryGift_ValidateLinkGameData(void *, u32);
extern u32 MysteryGift_CompareCardFlags(const void *, const void *, const void *);
extern u32 MysteryGift_CheckStamps(const void *, const void *, const void *);
extern u16 MysteryGift_GetCardStatFromLinkData(const void *, u32);
extern u32 MysteryGift_DoesQuestionnaireMatch(const void *, const void *);
extern void *GetSavedWonderCard(void);
extern void *GetSavedWonderNews(void);
extern void *GetSavedRamScriptIfValid(void);
extern void WonderCard_ResetInternalReceivedFlag(void *);
extern void *memcpy(void *, const void *, unsigned long);

u32 common_mainseq_4(struct MysteryGiftServerRunLayout *svr)
{
    const struct MEventServerCmdCompat *cmd = &svr->script[svr->cmdidx];
    void *ptr;
    svr->cmdidx++;

    switch (cmd->instr)
    {
    case SVR_RETURN:
        if (cmd->ptr != NULL)
            AGBAssert(sDebugFile_MEventServer, 354, sAssert_MEventCmdParameterNull, 1);
        svr->funcId = FUNC_DONE;
        svr->param = cmd->parameter;
        break;
    case SVR_SEND:
        svr->funcId = FUNC_SEND;
        break;
    case SVR_RECV:
        if (cmd->ptr != NULL)
            AGBAssert(sDebugFile_MEventServer, 364, sAssert_MEventCmdParameterNull, 1);
        mevent_srv_sub_init_recv(svr->link, cmd->parameter, svr->recvBuffer);
        svr->funcId = FUNC_RECV;
        break;
    case SVR_GOTO:
        if (cmd->parameter != 0)
            AGBAssert(sDebugFile_MEventServer, 370, sAssert_MEventCmdFlagFalse, 1);
        svr->cmdidx = 0;
        svr->script = cmd->ptr;
        break;
    case SVR_COPY_GAME_DATA:
        if (cmd->parameter != 0)
            AGBAssert(sDebugFile_MEventServer, 376, sAssert_MEventCmdFlagFalse, 1);
        if (cmd->ptr != NULL)
            AGBAssert(sDebugFile_MEventServer, 377, sAssert_MEventCmdParameterNull, 1);
        memcpy(svr->linkGameData, svr->recvBuffer, 0x64);
        break;
    case SVR_CHECK_GAME_DATA_CARD:
        if (cmd->parameter != 0)
            AGBAssert(sDebugFile_MEventServer, 382, sAssert_MEventCmdFlagFalse, 1);
        if (cmd->ptr != NULL)
            AGBAssert(sDebugFile_MEventServer, 383, sAssert_MEventCmdParameterNull, 1);
        svr->param = MysteryGift_ValidateLinkGameData(svr->linkGameData, 0);
        break;
    case SVR_CHECK_GAME_DATA_NEWS:
        if (cmd->parameter != 0)
            AGBAssert(sDebugFile_MEventServer, 388, sAssert_MEventCmdFlagFalse, 1);
        if (cmd->ptr != NULL)
            AGBAssert(sDebugFile_MEventServer, 389, sAssert_MEventCmdParameterNull, 1);
        svr->param = MysteryGift_ValidateLinkGameData(svr->linkGameData, 1);
        break;
    case SVR_GOTO_IF_EQ:
        if (svr->param == cmd->parameter)
        {
            svr->cmdidx = 0;
            svr->script = cmd->ptr;
        }
        break;
    case SVR_CHECK_EXISTING_CARD:
        if (cmd->parameter != 0)
            AGBAssert(sDebugFile_MEventServer, 402, sAssert_MEventCmdFlagFalse, 1);
        ptr = mevent_first_if_not_null_else_second((void *)cmd->ptr, svr->card);
        svr->param = MysteryGift_CompareCardFlags(ptr, svr->linkGameData, ptr);
        break;
    case SVR_READ_RESPONSE:
        if (cmd->parameter != 0)
            AGBAssert(sDebugFile_MEventServer, 408, sAssert_MEventCmdFlagFalse, 1);
        if (cmd->ptr != NULL)
            AGBAssert(sDebugFile_MEventServer, 409, sAssert_MEventCmdParameterNull, 1);
        svr->param = *(u32 *)svr->recvBuffer;
        break;
    case SVR_CHECK_EXISTING_STAMPS:
        if (cmd->parameter != 0)
            AGBAssert(sDebugFile_MEventServer, 414, sAssert_MEventCmdFlagFalse, 1);
        ptr = mevent_first_if_not_null_else_second((void *)cmd->ptr, &svr->stamp);
        svr->param = MysteryGift_CheckStamps(ptr, svr->linkGameData, ptr);
        break;
    case SVR_GET_CARD_STAT:
        if (cmd->ptr != NULL)
            AGBAssert(sDebugFile_MEventServer, 421, sAssert_MEventCmdParameterNull, 1);
        svr->param = MysteryGift_GetCardStatFromLinkData(svr->linkGameData, cmd->parameter);
        break;
    case SVR_CHECK_QUESTIONNAIRE:
        if (cmd->parameter != 0)
            AGBAssert(sDebugFile_MEventServer, 426, sAssert_MEventCmdFlagFalse, 1);
        svr->param = MysteryGift_DoesQuestionnaireMatch(svr->linkGameData, cmd->ptr);
        break;
    case SVR_COMPARE:
        if (cmd->parameter != 0)
            AGBAssert(sDebugFile_MEventServer, 432, sAssert_MEventCmdFlagFalse, 1);
        svr->param = mevent_compare_pointers((void *)cmd->ptr, *(void **)svr->recvBuffer);
        break;
    case SVR_LOAD_NEWS:
        if (cmd->parameter != 0)
            AGBAssert(sDebugFile_MEventServer, 438, sAssert_MEventCmdFlagFalse, 1);
        mevent_srv_common_init_send(svr, 0x17, mevent_first_if_not_null_else_second((void *)cmd->ptr, svr->news), 0xE0);
        break;
    case SVR_LOAD_CARD:
        if (cmd->parameter != 0)
            AGBAssert(sDebugFile_MEventServer, 444, sAssert_MEventCmdFlagFalse, 1);
        mevent_srv_common_init_send(svr, 0x16, mevent_first_if_not_null_else_second((void *)cmd->ptr, svr->card), 0xA4);
        break;
    case SVR_LOAD_STAMP:
        if (cmd->parameter != 0)
            AGBAssert(sDebugFile_MEventServer, 450, sAssert_MEventCmdFlagFalse, 1);
        mevent_srv_common_init_send(svr, 0x18, mevent_first_if_not_null_else_second((void *)cmd->ptr, &svr->stamp), 4);
        break;
    case SVR_LOAD_RAM_SCRIPT:
        if (cmd->ptr == NULL)
            mevent_srv_common_init_send(svr, 0x19, svr->ramScript, svr->ramScriptSize);
        else
            mevent_srv_common_init_send(svr, 0x19, cmd->ptr, cmd->parameter);
        break;
    case SVR_LOAD_CLIENT_SCRIPT:
        if (cmd->ptr == NULL)
            mevent_srv_common_init_send(svr, 0x10, svr->clientScript, svr->clientScriptSize);
        else
            mevent_srv_common_init_send(svr, 0x10, cmd->ptr, cmd->parameter);
        break;
    case SVR_LOAD_EREADER_TRAINER:
        if (cmd->parameter != 0)
            AGBAssert(sDebugFile_MEventServer, 472, sAssert_MEventCmdFlagFalse, 1);
        mevent_srv_common_init_send(svr, 0x1A, cmd->ptr, 0xBC);
        break;
    case SVR_LOAD_MSG:
        mevent_srv_common_init_send(svr, 0x15, cmd->ptr, cmd->parameter);
        break;
    case SVR_LOAD_UNK_2:
        mevent_srv_common_init_send(svr, 0x1C, cmd->ptr, cmd->parameter);
        break;
    case SVR_COPY_CARD:
        if (cmd->parameter != 0)
            AGBAssert(sDebugFile_MEventServer, 487, sAssert_MEventCmdFlagFalse, 1);
        memcpy(svr->card, cmd->ptr, 0xA4);
        break;
    case SVR_COPY_NEWS:
        if (cmd->parameter != 0)
            AGBAssert(sDebugFile_MEventServer, 492, sAssert_MEventCmdFlagFalse, 1);
        memcpy(svr->news, cmd->ptr, 0xE0);
        break;
    case SVR_COPY_STAMP:
        if (cmd->parameter != 0)
            AGBAssert(sDebugFile_MEventServer, 497, sAssert_MEventCmdFlagFalse, 1);
        svr->stamp = *(u32 *)cmd->ptr;
        break;
    case SVR_SET_RAM_SCRIPT:
        svr->ramScript = cmd->ptr;
        svr->ramScriptSize = cmd->parameter;
        break;
    case SVR_SET_CLIENT_SCRIPT:
        svr->clientScript = cmd->ptr;
        svr->clientScriptSize = cmd->parameter;
        break;
    case SVR_COPY_SAVED_CARD:
        if (cmd->parameter != 0 || cmd->ptr != NULL)
            AGBAssert(sDebugFile_MEventServer, 512, sAssert_MEventCmdFlagFalseParameterNull, 1);
        memcpy(svr->card, GetSavedWonderCard(), 0xA4);
        WonderCard_ResetInternalReceivedFlag(svr->card);
        break;
    case SVR_COPY_SAVED_NEWS:
        if (cmd->parameter != 0 || cmd->ptr != NULL)
            AGBAssert(sDebugFile_MEventServer, 518, sAssert_MEventCmdFlagFalseParameterNull, 1);
        memcpy(svr->news, GetSavedWonderNews(), 0xE0);
        break;
    case SVR_COPY_SAVED_RAM_SCRIPT:
        if (cmd->parameter != 0 || cmd->ptr != NULL)
            AGBAssert(sDebugFile_MEventServer, 523, sAssert_MEventCmdFlagFalseParameterNull, 1);
        svr->ramScript = GetSavedRamScriptIfValid();
        break;
    case SVR_LOAD_UNK_1:
        mevent_srv_common_init_send(svr, 0x1B, cmd->ptr, cmd->parameter);
        break;
    }
    return SVR_RET_ACTIVE;
}
#endif

#if defined(MYSTERY_GIFT_SERVER_EXEC_COMMON)
typedef unsigned char u8;
typedef unsigned int u32;
struct MysteryGiftServerExecLayout { u32 unused; u32 param; u32 funcId; };
extern void AGBAssert(const u8 *, int, const u8 *, int);
extern const u8 sDebugFile_MEventServer[];
extern const u8 sAssert_MEventServerMainSeqInRange[];
extern u32 (*const sMEventServerMainSeqFuncs[])(struct MysteryGiftServerExecLayout *);
u32 mevent_srv_exec_common(struct MysteryGiftServerExecLayout *svr)
{
    u32 response;
    if (svr->funcId > 4)
        AGBAssert(sDebugFile_MEventServer, 552, sAssert_MEventServerMainSeqInRange, 1);
    response = sMEventServerMainSeqFuncs[svr->funcId](svr);
    if (svr->funcId > 4)
        AGBAssert(sDebugFile_MEventServer, 554, sAssert_MEventServerMainSeqInRange, 1);
    return response;
}
#endif
