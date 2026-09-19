typedef unsigned char u8;
typedef unsigned int u32;

struct MEventClientTyped {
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

extern u8 *MEVENT_CLIENT;
extern void *AllocZeroed(u32 size);
struct MEventClientInitState;
extern void mevent_client_init(struct MEventClientInitState *client, void *arg1, void *arg2);

void mevent_client_do_init(u32 isWonderNews) {
  MEVENT_CLIENT = AllocZeroed(sizeof(struct MEventClientTyped));
  mevent_client_init((struct MEventClientInitState *)MEVENT_CLIENT, (void *)1, (void *)0);
  ((struct MEventClientTyped *)MEVENT_CLIENT)->isWonderNews = isWonderNews;
}
typedef unsigned short u16;

#define NULL ((void *)0)

struct MEventClientExecState {
  u32 state;
  u32 result;
};

extern u32 mevent_client_exec(void *client);
extern void mevent_client_free_resources(void *client);
extern void Free(void *ptr);

u32 mevent_client_do_exec(u16 *result) {
  u32 ret;

  if (MEVENT_CLIENT == NULL)
    return 6;

  ret = mevent_client_exec(MEVENT_CLIENT);
  if (ret == 6) {
    *result = ((struct MEventClientExecState *)MEVENT_CLIENT)->result;
    mevent_client_free_resources(MEVENT_CLIENT);
    Free(MEVENT_CLIENT);
    MEVENT_CLIENT = NULL;
  }

  return ret;
}


void mevent_client_inc_flag(void) { (*(u32 *)(MEVENT_CLIENT + 0x0C))++; }


void *mevent_client_get_buffer(void) {
  return *(void **)(MEVENT_CLIENT + 0x20);
}


void mevent_client_set_param(u32 value) {
  *(u32 *)(MEVENT_CLIENT + 0x04) = value;
}

struct MEventClientInitState {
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

extern void mevent_srv_sub_init(void *state, void *arg1, void *arg2);

void mevent_client_init(struct MEventClientInitState *client, void *arg1,
                        void *arg2) {
  client->field_00 = 0;
  client->field_08 = 0;
  client->field_0C = 0;
  client->buffer_14 = AllocZeroed(0x400);
  client->buffer_18 = AllocZeroed(0x400);
  client->buffer_1C = AllocZeroed(0x400);
  client->buffer_20 = AllocZeroed(0x40);
  mevent_srv_sub_init(client->serverSubState, arg1, arg2);
}


void mevent_client_free_resources(void *client) {
  u8 *p = client;
  Free(*(void **)(p + 0x14));
  Free(*(void **)(p + 0x18));
  Free(*(void **)(p + 0x1C));
  Free(*(void **)(p + 0x20));
}

extern void *memcpy(void *dest, const void *src, unsigned long size);

void mevent_client_jmp_buffer(void *client) {
  u8 *p = client;
  memcpy(*(void **)(p + 0x1C), *(void **)(p + 0x18), 0x400);
  *(u32 *)(p + 0x10) = 0;
}

extern void CpuSet(const void *src, void *dst, u32 control);
struct MEventLinkCompat;
extern void mevent_srv_sub_init_send(struct MEventLinkCompat *link, u32 ident, const void *src, u32 size);

#define CPU_SET_SRC_FIXED (1 << 24)
#define CPU_SET_32BIT (1 << 26)
#define CPU_FILL_32(size) (CPU_SET_SRC_FIXED | CPU_SET_32BIT | ((size) / 4))

void mevent_client_send_word(u8 *client, u32 command, u32 value) {
  u32 zero = 0;

  CpuSet(&zero, *(void **)(client + 0x14), CPU_FILL_32(0x400));
  **(u32 **)(client + 0x14) = value;
  mevent_srv_sub_init_send((struct MEventLinkCompat *)(client + 0x24), command, *(void **)(client + 0x14),
                           4);
}

extern const u32 gMysteryGiftClientScript_Init[];

u32 mainseq_0(u8 *client) {
  memcpy(*(void **)(client + 0x1C), gMysteryGiftClientScript_Init, 0x400);
  *(u32 *)(client + 0x10) = 0;
  *(u32 *)(client + 0x08) = 4;
  *(u32 *)(client + 0x0C) = 0;
  return 0;
}

u32 mainseq_1(void *client) { return 6; }


extern u32 mevent_srv_sub_recv(void *link);

u32 mainseq_2(struct MEventClientTyped *client) {
  if (mevent_srv_sub_recv(&client->link)) {
    client->funcId = 4;
    client->funcState = 0;
  }
  return 1;
}


extern u32 mevent_srv_sub_send(void *link);

u32 mainseq_3(struct MEventClientTyped *client) {
  if (mevent_srv_sub_send(&client->link)) {
    client->funcId = 4;
    client->funcState = 0;
  }
  return 1;
}
typedef signed int s32;
typedef u32 bool32;

#define FALSE 0
#define TRUE 1

#include "link/mystery_gift_link_compat.h"

struct MEventClientCmdCompat {
  u32 instr;
  u32 parameter;
};

struct MEventClientCompat {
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

struct SaveBlock2Compat {
  u8 filler[0xBEC];
  u8 ereaderTrainer[0xBC];
};

extern struct SaveBlock2Compat *gSaveBlock2Ptr;
extern u8 gDecompressionBuffer[];

extern u32 GetGameStat(u8 statId);
#include "script.h"
extern bool32 IsWonderNewsSameAsSaved(const void *news);
extern void MysteryGift_LoadLinkGameData(void *dest, bool32 isWonderNews);
extern void MysteryGift_TrySaveStamp(const void *data);
extern void SaveWonderCard(const void *card);
extern void SaveWonderNews(const void *news);
extern void ValidateEReaderTrainer(void);

extern void mevent_srv_sub_init_recv(struct MEventLinkCompat *link, u32 ident,
                                     void *dest);
extern void mevent_srv_sub_init_send(struct MEventLinkCompat *link, u32 ident,
                                     const void *src, u32 size);

u32 mainseq_4(struct MEventClientCompat *client) {
  struct MEventClientCmdCompat *cmd = &client->script[client->cmdidx];
  client->cmdidx++;

  switch (cmd->instr) {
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
    mevent_client_send_word((u8 *)client, 0x12, GetGameStat(cmd->parameter));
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
    mevent_client_send_word((u8 *)client, 0x13, client->param);
    break;
  case 10:
    SaveWonderCard(client->recvBuffer);
    break;
  case 9:
    if (!IsWonderNewsSameAsSaved(client->recvBuffer)) {
      SaveWonderNews(client->recvBuffer);
      mevent_client_send_word((u8 *)client, 0x13, FALSE);
    } else {
      mevent_client_send_word((u8 *)client, 0x13, TRUE);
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

u32 mainseq_5(u8 *client) {
  if (*(u32 *)(client + 0x0C) != 0) {
    *(u32 *)(client + 0x08) = 4;
    *(u32 *)(client + 0x0C) = 0;
  }
  return 1;
}

extern void InitMysteryEventScriptContext(void *script);
extern u32 RunMysteryEventScriptContextCommand(void *ctx);

u32 mainseq_6(u8 *client) {
  switch (*(u32 *)(client + 0x0C)) {
  case 0:
    InitMysteryEventScriptContext(*(void **)(client + 0x18));
    (*(u32 *)(client + 0x0C))++;
    break;
  case 1:
    if (RunMysteryEventScriptContextCommand(client + 4) == 0) {
      *(u32 *)(client + 0x08) = 4;
      *(u32 *)(client + 0x0C) = 0;
    }
    break;
  }

  return 1;
}

struct SaveBlock1;
struct SaveBlock2;

extern struct SaveBlock1 *gSaveBlock1Ptr;

u32 mainseq_7(void *client) {
  u8 *p = client;
  u32 (*func)(u32 *, struct SaveBlock2 *, struct SaveBlock1 *) =
      (void *)gDecompressionBuffer;

  if (func((u32 *)(p + 4), (struct SaveBlock2 *)gSaveBlock2Ptr, gSaveBlock1Ptr) == 1) {
    *(u32 *)(p + 8) = 4;
    *(u32 *)(p + 0xC) = 0;
  }
  return 1;
}

typedef u32 (*MEventClientFunc)(void *);

struct MEventClientFuncTable {
  MEventClientFunc funcs[8];
};

extern const MEventClientFunc sMEventClientMainSeqFuncs[];

u32 mevent_client_exec(void *client) {
  struct MEventClientFuncTable funcs =
      *(const struct MEventClientFuncTable *)sMEventClientMainSeqFuncs;
  u32 funcId = *(u32 *)((u8 *)client + 8);
  return funcs.funcs[funcId](client);
}
