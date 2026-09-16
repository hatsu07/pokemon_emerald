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
