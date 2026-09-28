typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
typedef unsigned long long u64;
typedef unsigned long size_t;
typedef int bool32;

#define FALSE 0
#define TRUE 1

#define NUM_TRAINER_HILL_TRAINERS 8
#define HILL_TRAINERS_PER_FLOOR 2
#define NUM_TRAINER_HILL_FLOORS 4
#define SECTOR_SIZE 0x1000
#define SECTOR_ID_TRAINER_HILL 30
#define SAVE_STATUS_OK 1

#define EREADER_XFR_STATE_INIT 0
#define EREADER_XFR_STATE_HANDSHAKE 1
#define EREADER_XFR_STATE_START 2
#define EREADER_XFR_STATE_TRANSFER 3
#define EREADER_XFR_STATE_TRANSFER_DONE 4
#define EREADER_XFR_STATE_CHECKSUM 5
#define EREADER_XFR_STATE_DONE 6

#define EREADER_XFER_EXE 1
#define EREADER_XFER_CHK 2
#define EREADER_XFER_SHIFT 0
#define EREADER_XFER_MASK 3

#define EREADER_CANCEL_TIMEOUT 1
#define EREADER_CANCEL_KEY 2
#define EREADER_CANCEL_SHIFT 2
#define EREADER_CANCEL_TIMEOUT_MASK 4
#define EREADER_CANCEL_KEY_MASK 8

#define EREADER_CHECKSUM_OK 1
#define EREADER_CHECKSUM_ERR 2
#define EREADER_CHECKSUM_SHIFT 4
#define EREADER_CHECKSUM_OK_MASK 0x10

#define B_BUTTON 2
#define KEYS_MASK 0x03FF
#define EREADER_HANDSHAKE 0xCCD0

#define REG_IME (*(volatile u16 *)0x04000208)
#define REG_IE (*(volatile u16 *)0x04000200)
#define REG_IF (*(volatile u16 *)0x04000202)
#define REG_TM3CNT_L (*(volatile u16 *)0x0400010C)
#define REG_TM3CNT_H (*(volatile u16 *)0x0400010E)
#define REG_SIODATA32 (*(volatile u32 *)0x04000120)
#define REG_SIOMLT_SEND (*(volatile u16 *)0x0400012A)
#define REG_SIOCNT (*(volatile u16 *)0x04000128)
#define REG_RCNT (*(volatile u16 *)0x04000134)
#define REG_KEYINPUT (*(volatile u16 *)0x04000130)

struct TrainerHillTrainerCompat
{
    u8 raw[0x144];
};

struct TrainerHillFloorMapCompat
{
    u8 raw[0x124];
};

struct EReaderTrainerHillTrainerCompat
{
    u8 trainerNum;
    u8 padding[3];
    struct TrainerHillTrainerCompat trainer;
    struct TrainerHillFloorMapCompat map;
    u32 checksum;
};

struct EReaderTrainerHillSetCompat
{
    u8 numTrainers;
    u8 id;
    u16 dummy;
    u32 checksum;
    struct EReaderTrainerHillTrainerCompat trainers[NUM_TRAINER_HILL_TRAINERS];
};

struct TrainerHillFloorCompat
{
    u8 trainerNum1;
    u8 trainerNum2;
    u8 padding[2];
    struct TrainerHillTrainerCompat trainers[HILL_TRAINERS_PER_FLOOR];
    struct TrainerHillFloorMapCompat map;
};

struct TrainerHillChallengeCompat
{
    u8 numTrainers;
    u8 unused1;
    u8 numFloors;
    u8 padding;
    u32 checksum;
    struct TrainerHillFloorCompat floors[NUM_TRAINER_HILL_FLOORS];
};

struct SendRecvMgrCompat
{
    u8 isParent;
    u8 state;
    u8 xferState;
    u8 checksumResult;
    u8 cancellationReason;
    u8 padding[3];
    u32 *data;
    s32 cursor;
    s32 size;
    s32 checksum;
};

typedef char Assert_SendRecvMgrCompat_Size[(sizeof(struct SendRecvMgrCompat) == 0x18) ? 1 : -1];
typedef char Assert_EReaderTrainerHillTrainerCompat_Size[(sizeof(struct EReaderTrainerHillTrainerCompat) == 0x270) ? 1 : -1];
typedef char Assert_TrainerHillFloorCompat_Size[(sizeof(struct TrainerHillFloorCompat) == 0x3B0) ? 1 : -1];
typedef char Assert_TrainerHillChallengeCompat_Size[(sizeof(struct TrainerHillChallengeCompat) == 0xEC8) ? 1 : -1];
typedef char Assert_EReaderTrainerHillSet_Header[(sizeof(struct EReaderTrainerHillSetCompat) == 0x1388) ? 1 : -1];

extern struct SendRecvMgrCompat sEreaderHelpersWork1;
extern u16 sEreaderHelpersWork2;
extern u16 sEreaderHelpersWork3;
extern u16 sEreaderHelpersWork4;
extern u16 sEreaderHelpersWork5;
extern u32 sEreaderHelpersWork6;
extern u16 sEreaderHelpersWork7;
extern u16 sEreaderHelpersWork8;
extern u16 sEreaderHelpersWork9;
extern u16 sEreaderHelpersWork10;
extern u16 sEreaderHelpersWork11;
extern u8 sLinkWork40;
extern u8 *gSaveBlock1Ptr;

extern const struct TrainerHillTrainerCompat sTrainerHillTrainerTemplates_JP[];
extern const u8 sAssertFile_CereaderTool[];
extern const u8 sAssertExpr_TrainerHillSetDummyZero[];
extern const u8 sAssertExpr_TrainerHillSetIdZero[];

extern u32 CalcByteArraySum(const u8 *data, u32 size);
extern u32 TryWriteSpecialSaveSection(u8 sector, u8 *src);
extern u32 TryReadSpecialSaveSection(u8 sector, u8 *dst);
extern void *AllocZeroed(u32 size);
extern void Free(void *ptr);
extern void CpuSet(const void *src, void *dst, u32 control);
extern void VBlankIntrWait(void);
extern void AGBAssert(const u8 *file, s32 line, const u8 *expr, s32 value);
extern void *memset(void *dst, s32 value, size_t size);
extern void *memcpy(void *dst, const void *src, size_t size);

void GetKeyInput(void);
u16 DetermineSendRecvState(u8 mode);
void EnableSio(void);
void DisableTm3(void);
void SetUpTransferManager(size_t size, const void *data, void *recvBuffer);
void StartTm3(void);

void EReaderHelper_SaveRegsState(void);
void EReaderHelper_RestoreRegsState(void);
s32 EReaderHandleTransfer(u8 mode, size_t size, const void *data, void *recvBuffer);

u8 GetTrainerHillUnkVal(void)
{
    return (gSaveBlock1Ptr[0x3D6D] + 1) % 256;
}

bool32 ValidateTrainerChecksum(struct EReaderTrainerHillTrainerCompat *hillTrainer)
{
    s32 checksum = CalcByteArraySum((u8 *)hillTrainer, 0x26C);
    if (checksum != hillTrainer->checksum)
        return FALSE;
    return TRUE;
}

u8 ValidateTrainerHillData(struct EReaderTrainerHillSetCompat *hillSet)
{
    u32 i;
    u32 checksum;
    s32 numTrainers = hillSet->numTrainers;

    if (numTrainers < 1 || numTrainers > NUM_TRAINER_HILL_TRAINERS)
        return FALSE;

    for (i = 0; i < numTrainers; i++)
    {
        if (!ValidateTrainerChecksum(&hillSet->trainers[i]))
            return FALSE;
    }

    checksum = CalcByteArraySum((u8 *)hillSet->trainers, numTrainers * sizeof(struct EReaderTrainerHillTrainerCompat));
    if (checksum != hillSet->checksum)
        return FALSE;

    return TRUE;
}

bool32 ValidateTrainerHillChecksum(struct TrainerHillChallengeCompat *challenge)
{
    u32 checksum;
    s32 numTrainers = challenge->numTrainers;

    if (numTrainers < 1 || numTrainers > NUM_TRAINER_HILL_TRAINERS)
        return FALSE;

    checksum = CalcByteArraySum((u8 *)challenge->floors, 0xEC0);
    if (checksum != challenge->checksum)
        return FALSE;

    return TRUE;
}

bool32 TryWriteTrainerHill_Internal(struct EReaderTrainerHillSetCompat *hillSet, struct TrainerHillChallengeCompat *challenge)
{
    s32 i;

    if (hillSet->dummy != 0)
        AGBAssert(sAssertFile_CereaderTool, 0xE1, sAssertExpr_TrainerHillSetDummyZero, 1);
    if (hillSet->id != 0)
        AGBAssert(sAssertFile_CereaderTool, 0xE2, sAssertExpr_TrainerHillSetIdZero, 1);

    memset(challenge, 0, SECTOR_SIZE);
    challenge->numTrainers = hillSet->numTrainers;
    challenge->unused1 = GetTrainerHillUnkVal();
    challenge->numFloors = (hillSet->numTrainers + 1) / HILL_TRAINERS_PER_FLOOR;

    for (i = 0; i < hillSet->numTrainers; i++)
    {
        if (!(i & 1))
        {
            challenge->floors[i / HILL_TRAINERS_PER_FLOOR].trainerNum1 = hillSet->trainers[i].trainerNum;
            challenge->floors[i / HILL_TRAINERS_PER_FLOOR].map = hillSet->trainers[i].map;
            challenge->floors[i / HILL_TRAINERS_PER_FLOOR].trainers[0] = hillSet->trainers[i].trainer;
        }
        else
        {
            challenge->floors[i / HILL_TRAINERS_PER_FLOOR].trainerNum2 = hillSet->trainers[i].trainerNum;
            challenge->floors[i / HILL_TRAINERS_PER_FLOOR].trainers[1] = hillSet->trainers[i].trainer;
        }
    }

    if (i & 1)
        challenge->floors[i / HILL_TRAINERS_PER_FLOOR].trainers[1] = sTrainerHillTrainerTemplates_JP[i / HILL_TRAINERS_PER_FLOOR];

    challenge->checksum = CalcByteArraySum((u8 *)challenge->floors, NUM_TRAINER_HILL_FLOORS * sizeof(struct TrainerHillFloorCompat));
    if (TryWriteSpecialSaveSection(SECTOR_ID_TRAINER_HILL, (u8 *)challenge) != SAVE_STATUS_OK)
        return FALSE;

    return TRUE;
}

bool32 TryWriteTrainerHill(struct EReaderTrainerHillSetCompat *hillSet)
{
    void *buffer = AllocZeroed(SECTOR_SIZE);
    bool32 result = TryWriteTrainerHill_Internal(hillSet, buffer);
    Free(buffer);
    return result;
}

bool32 TryReadTrainerHill_Internal(struct TrainerHillChallengeCompat *dest, u8 *buffer)
{
    if (TryReadSpecialSaveSection(SECTOR_ID_TRAINER_HILL, buffer) != SAVE_STATUS_OK)
        return FALSE;

    memcpy(dest, buffer, 0xEC8);
    if (!ValidateTrainerHillChecksum(dest))
        return FALSE;

    return TRUE;
}

bool32 TryReadTrainerHill(struct TrainerHillChallengeCompat *challenge)
{
    u8 *buffer = AllocZeroed(SECTOR_SIZE);
    bool32 result = TryReadTrainerHill_Internal(challenge, buffer);
    Free(buffer);
    return result;
}

bool32 ReadTrainerHillAndValidate(void)
{
    struct TrainerHillChallengeCompat *challenge = AllocZeroed(SECTOR_SIZE);
    bool32 result = TryReadTrainerHill(challenge);
    Free(challenge);
    return result;
}

s32 EReader_Send(s32 size, const void *src)
{
    s32 result;
    s32 sendStatus;
    u32 zero;

    EReaderHelper_SaveRegsState();
    while (1)
    {
        GetKeyInput();
        if (sEreaderHelpersWork3 & B_BUTTON)
            sLinkWork40 = 2;

        sendStatus = EReaderHandleTransfer(1, size, src, 0);
        sEreaderHelpersWork4 = sendStatus;
        if ((sEreaderHelpersWork4 & EREADER_XFER_MASK) == 0 && sEreaderHelpersWork4 & EREADER_CHECKSUM_OK_MASK)
        {
            result = 0;
            break;
        }
        else if (sEreaderHelpersWork4 & EREADER_CANCEL_KEY_MASK)
        {
            result = 1;
            break;
        }
        else if (sEreaderHelpersWork4 & EREADER_CANCEL_TIMEOUT_MASK)
        {
            result = 2;
            break;
        }
        else
        {
            sLinkWork40 = 0;
            VBlankIntrWait();
        }
    }

    zero = 0;
    CpuSet(&zero, &sEreaderHelpersWork1, 0x05000006);
    EReaderHelper_RestoreRegsState();
    return result;
}

s32 EReader_Recv(void *dest)
{
    s32 result;
    s32 recvStatus;
    u32 zero;

    EReaderHelper_SaveRegsState();
    while (1)
    {
        GetKeyInput();
        if (sEreaderHelpersWork3 & B_BUTTON)
            sLinkWork40 = 2;

        recvStatus = EReaderHandleTransfer(0, 0, 0, dest);
        sEreaderHelpersWork4 = recvStatus;
        if ((sEreaderHelpersWork4 & EREADER_XFER_MASK) == 0 && sEreaderHelpersWork4 & EREADER_CHECKSUM_OK_MASK)
        {
            result = 0;
            break;
        }
        else if (sEreaderHelpersWork4 & EREADER_CANCEL_KEY_MASK)
        {
            result = 1;
            break;
        }
        else if (sEreaderHelpersWork4 & EREADER_CANCEL_TIMEOUT_MASK)
        {
            result = 2;
            break;
        }
        else
        {
            sLinkWork40 = 0;
            VBlankIntrWait();
        }
    }

    zero = 0;
    CpuSet(&zero, &sEreaderHelpersWork1, 0x05000006);
    EReaderHelper_RestoreRegsState();
    return result;
}

void CloseSerial(void)
{
    REG_IME = 0;
    REG_IE &= 0xFF3F;
    REG_IME = 1;
    REG_SIOCNT = 0;
    REG_TM3CNT_H = 0;
    REG_IF = 0x00C0;
}

void OpenSerialMulti(void)
{
    u32 zero;

    REG_IME = 0;
    REG_IE &= 0xFF3F;
    REG_IME = 1;
    REG_RCNT = 0;
    REG_SIOCNT = 0x2000;
    REG_SIOCNT |= 0x4003;
    REG_IME = 0;
    REG_IE |= 0x0080;
    REG_IME = 1;

    if (sEreaderHelpersWork1.state == 0)
    {
        zero = 0;
        CpuSet(&zero, &sEreaderHelpersWork1, 0x05000006);
    }
}

void OpenSerial32(void)
{
    REG_RCNT = 0;
    REG_SIOCNT = 0x5000;
    REG_SIOCNT |= 8;
    sLinkWork40 = 0;
    sEreaderHelpersWork5 = 0;
    sEreaderHelpersWork6 = 0;
}

s32 EReaderHandleTransfer(u8 mode, size_t size, const void *data, void *recvBuffer)
{
    switch (sEreaderHelpersWork1.state)
    {
    case EREADER_XFR_STATE_INIT:
        OpenSerialMulti();
        sEreaderHelpersWork1.xferState = EREADER_XFER_EXE;
        sEreaderHelpersWork1.state = EREADER_XFR_STATE_HANDSHAKE;
        break;
    case EREADER_XFR_STATE_HANDSHAKE:
        if (DetermineSendRecvState(mode))
            EnableSio();

        if (sLinkWork40 == 2)
        {
            sEreaderHelpersWork1.cancellationReason = EREADER_CANCEL_KEY;
            sEreaderHelpersWork1.state = EREADER_XFR_STATE_DONE;
        }
        break;
    case EREADER_XFR_STATE_START:
        OpenSerial32();
        SetUpTransferManager(size, data, recvBuffer);
        sEreaderHelpersWork1.state = EREADER_XFR_STATE_TRANSFER;
    case EREADER_XFR_STATE_TRANSFER:
        if (sLinkWork40 == 2)
        {
            sEreaderHelpersWork1.cancellationReason = EREADER_CANCEL_KEY;
            sEreaderHelpersWork1.state = EREADER_XFR_STATE_DONE;
        }
        else
        {
            sEreaderHelpersWork5++;
            sEreaderHelpersWork6++;
            if (!sEreaderHelpersWork1.isParent && sEreaderHelpersWork6 > 60)
            {
                sEreaderHelpersWork1.cancellationReason = EREADER_CANCEL_TIMEOUT;
                sEreaderHelpersWork1.state = EREADER_XFR_STATE_DONE;
            }

            if (sEreaderHelpersWork1.xferState != EREADER_XFER_CHK)
            {
                if (sEreaderHelpersWork1.isParent && sEreaderHelpersWork5 > 2)
                {
                    EnableSio();
                    sEreaderHelpersWork1.xferState = EREADER_XFER_CHK;
                }
                else
                {
                    EnableSio();
                    sEreaderHelpersWork1.xferState = EREADER_XFER_CHK;
                }
            }
        }
        break;
    case EREADER_XFR_STATE_TRANSFER_DONE:
        OpenSerialMulti();
        sEreaderHelpersWork1.state = EREADER_XFR_STATE_CHECKSUM;
        break;
    case EREADER_XFR_STATE_CHECKSUM:
        if (sEreaderHelpersWork1.isParent == TRUE && sEreaderHelpersWork5 > 2)
            EnableSio();

        if (++sEreaderHelpersWork5 > 60)
        {
            sEreaderHelpersWork1.cancellationReason = EREADER_CANCEL_TIMEOUT;
            sEreaderHelpersWork1.state = EREADER_XFR_STATE_DONE;
        }
        break;
    case EREADER_XFR_STATE_DONE:
        if (sEreaderHelpersWork1.xferState)
        {
            CloseSerial();
            sEreaderHelpersWork1.xferState = 0;
        }
        break;
    }

    return (sEreaderHelpersWork1.xferState << EREADER_XFER_SHIFT)
         | (sEreaderHelpersWork1.cancellationReason << EREADER_CANCEL_SHIFT)
         | (sEreaderHelpersWork1.checksumResult << EREADER_CHECKSUM_SHIFT);
}

u16 DetermineSendRecvState(u8 mode)
{
    u16 resp;

    if ((*(volatile u32 *)0x04000128 & 0xC) == 8 && mode)
        resp = sEreaderHelpersWork1.isParent = TRUE;
    else
        resp = sEreaderHelpersWork1.isParent = FALSE;

    return resp;
}

void SetUpTransferManager(size_t size, const void *data, void *recvBuffer)
{
    if (sEreaderHelpersWork1.isParent)
    {
        REG_SIOCNT |= 1;
        sEreaderHelpersWork1.data = (u32 *)data;
        REG_SIODATA32 = size;
        sEreaderHelpersWork1.size = size / 4 + 1;
        StartTm3();
    }
    else
    {
        REG_SIOCNT = REG_SIOCNT;
        sEreaderHelpersWork1.data = recvBuffer;
    }
}

void StartTm3(void)
{
    REG_TM3CNT_L = 0xFDA7;
    REG_TM3CNT_H = 0x0040;
    REG_IME = 0;
    REG_IE |= 0x0040;
    REG_IME = 1;
}

void EReaderHelper_Timer3Callback(void)
{
    DisableTm3();
    EnableSio();
}

void EReaderHelper_SerialCallback(void)
{
    u16 i;
    u16 cnt1;
    u16 cnt2;
    u32 recv32;
    u16 recv[4];

    switch (sEreaderHelpersWork1.state)
    {
    case EREADER_XFR_STATE_HANDSHAKE:
        REG_SIOMLT_SEND = EREADER_HANDSHAKE;
        *(u64 *)recv = *(volatile u64 *)0x04000120;
        for (i = 0, cnt1 = 0, cnt2 = 0; i < 4; i++)
        {
            if (recv[i] == EREADER_HANDSHAKE)
                cnt1++;
            else if (recv[i] != 0xFFFF)
                cnt2++;
        }

        if (cnt1 == 2 && cnt2 == 0)
            sEreaderHelpersWork1.state = EREADER_XFR_STATE_START;
        break;
    case EREADER_XFR_STATE_TRANSFER:
        recv32 = REG_SIODATA32;

        if (!sEreaderHelpersWork1.cursor && !sEreaderHelpersWork1.isParent)
            sEreaderHelpersWork1.size = recv32 / 4 + 1;

        if (sEreaderHelpersWork1.isParent == TRUE)
        {
            if (sEreaderHelpersWork1.cursor < sEreaderHelpersWork1.size)
            {
                REG_SIODATA32 = sEreaderHelpersWork1.data[sEreaderHelpersWork1.cursor];
                sEreaderHelpersWork1.checksum += sEreaderHelpersWork1.data[sEreaderHelpersWork1.cursor];
            }
            else
            {
                REG_SIODATA32 = sEreaderHelpersWork1.checksum;
            }
        }
        else
        {
            if (sEreaderHelpersWork1.cursor > 0 && sEreaderHelpersWork1.cursor < sEreaderHelpersWork1.size + 1)
            {
                sEreaderHelpersWork1.data[sEreaderHelpersWork1.cursor - 1] = recv32;
                sEreaderHelpersWork1.checksum += recv32;
            }
            else if (sEreaderHelpersWork1.cursor)
            {
                if (sEreaderHelpersWork1.checksum == recv32)
                    sEreaderHelpersWork1.checksumResult = EREADER_CHECKSUM_OK;
                else
                    sEreaderHelpersWork1.checksumResult = EREADER_CHECKSUM_ERR;
            }

            sEreaderHelpersWork6 = 0;
        }

        if (++sEreaderHelpersWork1.cursor < sEreaderHelpersWork1.size + 2)
        {
            if (sEreaderHelpersWork1.isParent)
                REG_TM3CNT_H |= 0x0080;
            else
                EnableSio();
        }
        else
        {
            sEreaderHelpersWork1.state = EREADER_XFR_STATE_TRANSFER_DONE;
            sEreaderHelpersWork5 = 0;
        }
        break;
    case EREADER_XFR_STATE_CHECKSUM:
        if (!sEreaderHelpersWork1.isParent)
            REG_SIOMLT_SEND = sEreaderHelpersWork1.checksumResult;

        *(u64 *)recv = *(volatile u64 *)0x04000120;
        if (recv[1] == EREADER_CHECKSUM_OK || recv[1] == EREADER_CHECKSUM_ERR)
        {
            if (sEreaderHelpersWork1.isParent == TRUE)
                sEreaderHelpersWork1.checksumResult = recv[1];

            sEreaderHelpersWork1.state = EREADER_XFR_STATE_DONE;
        }
        break;
    }
}

void EnableSio(void)
{
    REG_SIOCNT |= 0x0080;
}

void DisableTm3(void)
{
    REG_TM3CNT_H &= 0xFF7F;
    REG_TM3CNT_L = 0xFDA7;
}

void GetKeyInput(void)
{
    s32 rawKeys = REG_KEYINPUT ^ KEYS_MASK;

    sEreaderHelpersWork3 = rawKeys & ~sEreaderHelpersWork2;
    sEreaderHelpersWork2 = rawKeys;
}

void EReaderHelper_SaveRegsState(void)
{
    sEreaderHelpersWork7 = REG_IME;
    sEreaderHelpersWork8 = REG_IE;
    sEreaderHelpersWork9 = REG_TM3CNT_H;
    sEreaderHelpersWork10 = REG_SIOCNT;
    sEreaderHelpersWork11 = REG_RCNT;
}

void EReaderHelper_RestoreRegsState(void)
{
    REG_IME = sEreaderHelpersWork7;
    REG_IE = sEreaderHelpersWork8;
    REG_TM3CNT_H = sEreaderHelpersWork9;
    REG_SIOCNT = sEreaderHelpersWork10;
    REG_RCNT = sEreaderHelpersWork11;
}

void EReaderHelper_ClearSendRecvMgr(void)
{
    u32 zero = 0;
    CpuSet(&zero, &sEreaderHelpersWork1, 0x05000006);
}
