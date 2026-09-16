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
