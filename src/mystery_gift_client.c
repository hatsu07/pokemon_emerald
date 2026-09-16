/* BATCH1663_MG_OWNER_DISPATCH: one physical source, preserved object slots. */
#if defined(MYSTERY_GIFT_CLIENT_INC_FLAG) || defined(MYSTERY_GIFT_CLIENT_GET_BUFFER) || defined(MYSTERY_GIFT_CLIENT_SET_PARAM) || defined(MYSTERY_GIFT_CLIENT_SEND_WORD) || defined(MYSTERY_GIFT_CLIENT_MAINSEQ_0) || defined(MYSTERY_GIFT_CLIENT_MAINSEQ_1) || defined(MYSTERY_GIFT_CLIENT_MAINSEQ_5) || defined(MYSTERY_GIFT_CLIENT_MAINSEQ_6)
/* Consolidated Mystery Gift client C source. Each block is compiled separately by cmake/agbcc_modules.cmake. */

#if defined(MYSTERY_GIFT_CLIENT_INC_FLAG)
typedef unsigned char u8;
typedef unsigned int u32;

extern u8 *MEVENT_CLIENT;

void mevent_client_inc_flag(void)
{
    (*(u32 *)(MEVENT_CLIENT + 0x0C))++;
}
#endif /* MYSTERY_GIFT_CLIENT_INC_FLAG */

#if defined(MYSTERY_GIFT_CLIENT_GET_BUFFER)
typedef unsigned char u8;

extern u8 *MEVENT_CLIENT;

void *mevent_client_get_buffer(void)
{
    return *(void **)(MEVENT_CLIENT + 0x20);
}
#endif /* MYSTERY_GIFT_CLIENT_GET_BUFFER */

#if defined(MYSTERY_GIFT_CLIENT_SET_PARAM)
typedef unsigned char u8;
typedef unsigned int u32;

extern u8 *MEVENT_CLIENT;

void mevent_client_set_param(u32 value)
{
    *(u32 *)(MEVENT_CLIENT + 0x04) = value;
}
#endif /* MYSTERY_GIFT_CLIENT_SET_PARAM */

#if defined(MYSTERY_GIFT_CLIENT_SEND_WORD)
typedef unsigned char u8;
typedef unsigned int u32;

extern void CpuSet(const void *src, void *dst, u32 control);
extern void mevent_srv_sub_init_send(void *sub, u32 command, void *src, u32 size);

#define CPU_SET_SRC_FIXED (1 << 24)
#define CPU_SET_32BIT (1 << 26)
#define CPU_FILL_32(size) (CPU_SET_SRC_FIXED | CPU_SET_32BIT | ((size) / 4))

void mevent_client_send_word(u8 *client, u32 command, u32 value)
{
    u32 zero = 0;

    CpuSet(&zero, *(void **)(client + 0x14), CPU_FILL_32(0x400));
    **(u32 **)(client + 0x14) = value;
    mevent_srv_sub_init_send(client + 0x24, command, *(void **)(client + 0x14), 4);
}
#endif /* MYSTERY_GIFT_CLIENT_SEND_WORD */

#if defined(MYSTERY_GIFT_CLIENT_MAINSEQ_0)
typedef unsigned char u8;
typedef unsigned int u32;

extern const u32 gMysteryGiftClientScript_Init[];

u32 mainseq_0(u8 *client)
{
    memcpy(*(void **)(client + 0x1C), gMysteryGiftClientScript_Init, 0x400);
    *(u32 *)(client + 0x10) = 0;
    *(u32 *)(client + 0x08) = 4;
    *(u32 *)(client + 0x0C) = 0;
    return 0;
}
#endif /* MYSTERY_GIFT_CLIENT_MAINSEQ_0 */

#if defined(MYSTERY_GIFT_CLIENT_MAINSEQ_1)
typedef unsigned int u32;

u32 mainseq_1(void *client)
{
    return 6;
}
#endif /* MYSTERY_GIFT_CLIENT_MAINSEQ_1 */

#if defined(MYSTERY_GIFT_CLIENT_MAINSEQ_5)
typedef unsigned char u8;
typedef unsigned int u32;

u32 mainseq_5(u8 *client)
{
    if (*(u32 *)(client + 0x0C) != 0)
    {
        *(u32 *)(client + 0x08) = 4;
        *(u32 *)(client + 0x0C) = 0;
    }
    return 1;
}
#endif /* MYSTERY_GIFT_CLIENT_MAINSEQ_5 */

#if defined(MYSTERY_GIFT_CLIENT_MAINSEQ_6)
typedef unsigned char u8;
typedef unsigned int u32;

extern void InitMysteryEventScriptContext(void *script);
extern u32 RunMysteryEventScriptContextCommand(void *ctx);

u32 mainseq_6(u8 *client)
{
    switch (*(u32 *)(client + 0x0C))
    {
    case 0:
        InitMysteryEventScriptContext(*(void **)(client + 0x18));
        (*(u32 *)(client + 0x0C))++;
        break;
    case 1:
        if (RunMysteryEventScriptContextCommand(client + 4) == 0)
        {
            *(u32 *)(client + 0x08) = 4;
            *(u32 *)(client + 0x0C) = 0;
        }
        break;
    }

    return 1;
}
#endif /* MYSTERY_GIFT_CLIENT_MAINSEQ_6 */
#endif

/* batch1667_use_literal_c_link_slots_for_mg_and_blit_v1: MYSTERY_GIFT_CLIENT_FREE_RESOURCES. */
#if defined(MYSTERY_GIFT_CLIENT_FREE_RESOURCES)
typedef unsigned char u8;

extern void Free(void *ptr);

void mevent_client_free_resources(void *client)
{
    u8 *p = client;
    Free(*(void **)(p + 0x14));
    Free(*(void **)(p + 0x18));
    Free(*(void **)(p + 0x1C));
    Free(*(void **)(p + 0x20));
}
#endif

/* batch1667_use_literal_c_link_slots_for_mg_and_blit_v1: MYSTERY_GIFT_CLIENT_JMP_BUFFER. */
#if defined(MYSTERY_GIFT_CLIENT_JMP_BUFFER)
typedef unsigned char u8;
typedef unsigned int u32;

extern void *memcpy(void *dest, const void *src, unsigned long size);

void mevent_client_jmp_buffer(void *client)
{
    u8 *p = client;
    memcpy(*(void **)(p + 0x1C), *(void **)(p + 0x18), 0x400);
    *(u32 *)(p + 0x10) = 0;
}
#endif

/* batch1667_use_literal_c_link_slots_for_mg_and_blit_v1: MYSTERY_GIFT_CLIENT_MAINSEQ_7. */
#if defined(MYSTERY_GIFT_CLIENT_MAINSEQ_7)
typedef unsigned char u8;
typedef unsigned int u32;

struct SaveBlock1;
struct SaveBlock2;

extern u8 gDecompressionBuffer[];
extern struct SaveBlock2 *gSaveBlock2Ptr;
extern struct SaveBlock1 *gSaveBlock1Ptr;

u32 mainseq_7(void *client)
{
    u8 *p = client;
    u32 (*func)(u32 *, struct SaveBlock2 *, struct SaveBlock1 *) = (void *)gDecompressionBuffer;

    if (func((u32 *)(p + 4), gSaveBlock2Ptr, gSaveBlock1Ptr) == 1)
    {
        *(u32 *)(p + 8) = 4;
        *(u32 *)(p + 0xC) = 0;
    }
    return 1;
}
#endif

/* batch1667_use_literal_c_link_slots_for_mg_and_blit_v1: MYSTERY_GIFT_CLIENT_EXEC. */
#if defined(MYSTERY_GIFT_CLIENT_EXEC)
typedef unsigned char u8;
typedef unsigned int u32;

typedef u32 (*MEventClientFunc)(void *);

struct MEventClientFuncTable
{
    MEventClientFunc funcs[8];
};

extern const MEventClientFunc sMEventClientMainSeqFuncs[];

u32 mevent_client_exec(void *client)
{
    struct MEventClientFuncTable funcs = *(const struct MEventClientFuncTable *)sMEventClientMainSeqFuncs;
    u32 funcId = *(u32 *)((u8 *)client + 8);
    return funcs.funcs[funcId](client);
}
#endif

/* batch1668_finish_mystery_gift_client_typed_struct_v1: MYSTERY_GIFT_CLIENT_DO_INIT, typed struct candidate. */
#if defined(MYSTERY_GIFT_CLIENT_DO_INIT)
typedef unsigned char u8;
typedef unsigned int u32;

struct MEventClientTyped
{
    u32 unused;
    u32 param;
    u32 funcId;
    u32 funcState;
    u32 cmdidx;
    void *sendBuffer;
    void *recvBuffer;
    void *script;
    void *msg;
    u8 link[0x28];
    u32 isWonderNews;
};

extern struct MEventClientTyped *MEVENT_CLIENT;
extern void *AllocZeroed(u32 size);
extern void mevent_client_init(struct MEventClientTyped *client, u32 sendPlayerId, u32 recvPlayerId);

void mevent_client_do_init(u32 isWonderNews)
{
    MEVENT_CLIENT = AllocZeroed(sizeof(*MEVENT_CLIENT));
    mevent_client_init(MEVENT_CLIENT, 1, 0);
    MEVENT_CLIENT->isWonderNews = isWonderNews;
}
#endif

/* batch1669_finish_mg_mainseq23_and_profile_standalones_v1: exact JP symbol candidate MYSTERY_GIFT_CLIENT_MAINSEQ_2. */
#if defined(MYSTERY_GIFT_CLIENT_MAINSEQ_2)
typedef unsigned char u8;
typedef unsigned int u32;

struct MEventClientTyped
{
    u32 unused;
    u32 param;
    u32 funcId;
    u32 funcState;
    u32 cmdidx;
    void *sendBuffer;
    void *recvBuffer;
    void *script;
    void *msg;
    u8 link[0x28];
    u32 isWonderNews;
};

extern u32 mevent_srv_sub_recv(void *link);

u32 mainseq_2(struct MEventClientTyped *client)
{
    if (mevent_srv_sub_recv(&client->link))
    {
        client->funcId = 4;
        client->funcState = 0;
    }
    return 1;
}
#endif

/* batch1669_finish_mg_mainseq23_and_profile_standalones_v1: exact JP symbol candidate MYSTERY_GIFT_CLIENT_MAINSEQ_3. */
#if defined(MYSTERY_GIFT_CLIENT_MAINSEQ_3)
typedef unsigned char u8;
typedef unsigned int u32;

struct MEventClientTyped
{
    u32 unused;
    u32 param;
    u32 funcId;
    u32 funcState;
    u32 cmdidx;
    void *sendBuffer;
    void *recvBuffer;
    void *script;
    void *msg;
    u8 link[0x28];
    u32 isWonderNews;
};

extern u32 mevent_srv_sub_send(void *link);

u32 mainseq_3(struct MEventClientTyped *client)
{
    if (mevent_srv_sub_send(&client->link))
    {
        client->funcId = 4;
        client->funcState = 0;
    }
    return 1;
}
#endif

/* Physical owner section: mystery_gift_client_do_exec. */
#if defined(MYSTERY_GIFT_CLIENT_DO_EXEC)
typedef unsigned short u16;
typedef unsigned int u32;

#define NULL ((void *)0)

struct MEventClientExecState
{
    u32 state;
    u32 result;
};

extern struct MEventClientExecState *MEVENT_CLIENT;
extern u32 mevent_client_exec(void);
extern void mevent_client_free_resources(struct MEventClientExecState *client);
extern void Free(void *ptr);

u32 mevent_client_do_exec(u16 *result)
{
    u32 ret;

    if (MEVENT_CLIENT == NULL)
        return 6;

    ret = mevent_client_exec();
    if (ret == 6)
    {
        *result = MEVENT_CLIENT->result;
        mevent_client_free_resources(MEVENT_CLIENT);
        Free(MEVENT_CLIENT);
        MEVENT_CLIENT = NULL;
    }

    return ret;
}
#endif

/* Physical owner section: mystery_gift_client_init. */
#if defined(MYSTERY_GIFT_CLIENT_INIT)
typedef unsigned char u8;
typedef unsigned int u32;

struct MEventClientInitState
{
    u32 field_00;
    u32 field_04;
    u32 field_08;
    u32 field_0C;
    u32 field_10;
    void *buffer_14;
    void *buffer_18;
    void *buffer_1C;
    void *buffer_20;
    u8 serverSubState[1];
};

extern void *AllocZeroed(u32 size);
extern void mevent_srv_sub_init(void *state, void *arg1, void *arg2);

void mevent_client_init(struct MEventClientInitState *client, void *arg1, void *arg2)
{
    client->field_00 = 0;
    client->field_08 = 0;
    client->field_0C = 0;
    client->buffer_14 = AllocZeroed(0x400);
    client->buffer_18 = AllocZeroed(0x400);
    client->buffer_1C = AllocZeroed(0x400);
    client->buffer_20 = AllocZeroed(0x40);
    mevent_srv_sub_init(client->serverSubState, arg1, arg2);
}
#endif

/* Physical owner section: mystery_gift_client_mainseq_4. */
#if defined(MYSTERY_GIFT_CLIENT_MAINSEQ_4)
typedef signed int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef u32 bool32;

#define FALSE 0
#define TRUE 1

struct MEventLinkCompat
{
    s32 state;
    u8 sendPlayerId;
    u8 recvPlayerId;
    u16 recvIdent;
    u16 recvCounter;
    u16 recvCRC;
    u16 recvSize;
    u16 sendIdent;
    u16 sendCounter;
    u16 sendCRC;
    u16 sendSize;
    void *recvBuffer;
    const void *sendBuffer;
    u32 (*recvFunc)(struct MEventLinkCompat *);
    u32 (*sendFunc)(struct MEventLinkCompat *);
};

struct MEventClientCmdCompat
{
    u32 instr;
    u32 parameter;
};

struct MEventClientCompat
{
    u32 unused;
    u32 param;
    u32 funcId;
    u32 funcState;
    u32 cmdidx;
    void *sendBuffer;
    void *recvBuffer;
    struct MEventClientCmdCompat *script;
    void *msg;
    struct MEventLinkCompat link;
    bool32 isWonderNews;
};

struct SaveBlock2Compat
{
    u8 filler[0xBEC];
    u8 ereaderTrainer[0xBC];
};

extern struct SaveBlock2Compat *gSaveBlock2Ptr;
extern u8 gDecompressionBuffer[];

extern void *memcpy(void *dest, const void *src, unsigned long size);
extern u32 GetGameStat(u8 statId);
extern void InitRamScript_NoEventObject(const void *script, u32 size);
extern bool32 IsWonderNewsSameAsSaved(const void *news);
extern void MysteryGift_LoadLinkGameData(void *dest, bool32 isWonderNews);
extern void MysteryGift_TrySaveStamp(const void *data);
extern void SaveWonderCard(const void *card);
extern void SaveWonderNews(const void *news);
extern void ValidateEReaderTrainer(void);

extern void mevent_srv_sub_init_recv(struct MEventLinkCompat *link, u32 ident, void *dest);
extern void mevent_srv_sub_init_send(struct MEventLinkCompat *link, u32 ident, const void *src, u32 size);
extern void mevent_client_send_word(struct MEventClientCompat *client, u32 ident, u32 word);
extern void mevent_client_jmp_buffer(struct MEventClientCompat *client);

u32 mainseq_4(struct MEventClientCompat *client)
{
    struct MEventClientCmdCompat *cmd = &client->script[client->cmdidx];
    client->cmdidx++;

    switch (cmd->instr)
    {
    case 0:
        break;
    case 1:
        client->param = cmd->parameter;
        client->funcId = 1;
        client->funcState = 0;
        break;
    case 2:
        mevent_srv_sub_init_recv(&client->link, cmd->parameter, client->recvBuffer);
        client->funcId = 2;
        client->funcState = 0;
        break;
    case 3:
        client->funcId = 3;
        client->funcState = 0;
        break;
    case 20:
        mevent_srv_sub_init_send(&client->link, 0x14, client->sendBuffer, 0);
        client->funcId = 3;
        client->funcState = 0;
        break;
    case 19:
        mevent_client_send_word(client, 0x12, GetGameStat(cmd->parameter));
        client->funcId = 3;
        client->funcState = 0;
        break;
    case 6:
        if (client->param == FALSE)
            mevent_client_jmp_buffer(client);
        break;
    case 7:
        if (client->param == TRUE)
            mevent_client_jmp_buffer(client);
        break;
    case 4:
        mevent_client_jmp_buffer(client);
        break;
    case 5:
        memcpy(client->msg, client->recvBuffer, 0x40);
        client->funcId = 5;
        client->funcState = 0;
        return 2;
    case 11:
        memcpy(client->msg, client->recvBuffer, 0x40);
        client->funcId = 5;
        client->funcState = 0;
        return 3;
    case 12:
        memcpy(client->msg, client->recvBuffer, 0x40);
        client->funcId = 5;
        client->funcState = 0;
        return 5;
    case 13:
        client->funcId = 5;
        client->funcState = 0;
        return 4;
    case 8:
        MysteryGift_LoadLinkGameData(client->sendBuffer, client->isWonderNews);
        mevent_srv_sub_init_send(&client->link, 0x11, client->sendBuffer, 0x64);
        break;
    case 14:
        mevent_client_send_word(client, 0x13, client->param);
        break;
    case 10:
        SaveWonderCard(client->recvBuffer);
        break;
    case 9:
        if (!IsWonderNewsSameAsSaved(client->recvBuffer))
        {
            SaveWonderNews(client->recvBuffer);
            mevent_client_send_word(client, 0x13, FALSE);
        }
        else
        {
            mevent_client_send_word(client, 0x13, TRUE);
        }
        break;
    case 15:
        client->funcId = 6;
        client->funcState = 0;
        break;
    case 16:
        MysteryGift_TrySaveStamp(client->recvBuffer);
        break;
    case 17:
        InitRamScript_NoEventObject(client->recvBuffer, 0x3E8);
        break;
    case 18:
        memcpy(gSaveBlock2Ptr->ereaderTrainer, client->recvBuffer, 0xBC);
        ValidateEReaderTrainer();
        break;
    case 21:
        memcpy(gDecompressionBuffer, client->recvBuffer, 0x400);
        client->funcId = 7;
        client->funcState = 0;
        break;
    }

    return 1;
}
#endif
