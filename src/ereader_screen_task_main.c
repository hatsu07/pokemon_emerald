
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

struct EReaderTaskData
{
    u16 timer;
    u16 unused1;
    u16 unused2;
    u16 unused3;
    u8 state;
    u8 textState;
    u8 unused4;
    u8 unused5;
    u8 unused6;
    u8 unused7;
    u8 status;
    u8 padF;
    u8 *unusedBuffer;
    u8 tail[0x14];
};

struct EReaderData
{
    u16 status;
    u16 pad2;
    u32 size;
    u32 *data;
};

#define F_PRINT MG_PrintTextOnWindow1AndWaitButton
#define F_OPEN OpenEReaderLink
#define F_RESET_TIMER sub_081D46DC
#define F_UPDATE_TIMER UpdateTimer
#define F_IS_CHILD IsChildConnected
#define F_ADD_TEXT AddTextPrinterToWindow1
#define F_VALIDATE_CONN ValidateEReaderConnection
#define F_LOAD EReader_Load
#define F_TRANSFER EReader_Transfer
#define F_RESET EReader_Reset
#define F_TRY_RECV TryReceiveCard
#define F_VALIDATE_DATA EReader_IsReceivedDataValid
#define F_CLOSE_CB SetCloseLinkCallbackAndType

extern u32 F_PRINT(u8 *state, const u8 *text);
extern void F_OPEN(void);
extern void F_RESET_TIMER(u16 *timer);
extern u32 F_UPDATE_TIMER(u16 *timer, u16 time);
extern u32 F_IS_CHILD(void);
extern void CloseLink(void);
extern void F_ADD_TEXT(const u8 *text);
extern void PlaySE(u16 songNum);
extern u8 GetLinkPlayerCount_2(void);
extern u32 F_VALIDATE_CONN(void);
extern void F_LOAD(struct EReaderData *data, int size, u32 *src);
extern u32 F_TRANSFER(struct EReaderData *data);
extern void F_RESET(struct EReaderData *data);
extern u32 F_TRY_RECV(u8 *state, u16 *timer);
extern u8 HasLinkErrorOccurred(void);
extern u8 GetBlockReceivedStatus(void);
extern void ResetBlockReceivedFlags(void);
extern u8 F_VALIDATE_DATA(void *data);
extern void F_CLOSE_CB(u32 value);
extern u32 TryWriteTrainerHill(void *data);
extern void PlayFanfare(u16 songNum);
extern u8 IsFanfareTaskInactive(void);
extern void Free(void *ptr);
extern void DestroyTask(u8 taskId);
extern void SetMainCallback2(void (*callback)(void));

extern const u8 gMultiBootProgram_EReader_Start[];
extern const u8 gMultiBootProgram_EReader_End[];

struct MainKeysStub
{
    u8 pad00[0x2E];
    u16 newKeys;
};

#define TASK_DATA_BASE ((struct EReaderTaskData *)0x03005B68)
#define MAIN ((volatile struct MainKeysStub *)0x03002360)
#define RECEIVED_REMOTE_LINK_PLAYERS (*(volatile u8 *)0x030031C4)
#define EREADER_DATA ((struct EReaderData *)0x03006110)
#define DECOMP_BUFFER ((void *)0x0201C000)

#define TXT_RECEIVE ((const u8 *)0x085CCEEC)
#define TXT_SELECT_CONNECT ((const u8 *)0x085CCF0B)
#define TXT_SELECT_WITH_GBA ((const u8 *)0x085CCF2A)
#define TXT_LINK_INCORRECT ((const u8 *)0x085CCF72)
#define TXT_CONNECTING ((const u8 *)0x085CCFAD)
#define TXT_PLEASE_WAIT ((const u8 *)0x085CD036)
#define TXT_ALLOW_LOAD_CARD ((const u8 *)0x085CCFF2)
#define TXT_CONNECTION_COMPLETE ((const u8 *)0x085CD010)
#define TXT_NEW_TRAINER ((const u8 *)0x085CD01D)
#define TXT_CANCELED ((const u8 *)0x085CCF81)
#define TXT_LINK_ERROR ((const u8 *)0x085CCFB9)
#define TXT_TRY_AGAIN ((const u8 *)0x085CCFD5)
#define TXT_SAVE_FAILED ((const u8 *)0x085CD043)

#define B_BUTTON 2
#define A_OR_B_BUTTONS 3
#define SE_SELECT_VALUE 5
#define FANFARE_OBTAIN_ITEM 0x172

enum
{
    ER_STATE_START,
    ER_STATE_INIT_LINK,
    ER_STATE_INIT_LINK_WAIT,
    ER_STATE_INIT_LINK_CHECK,
    ER_STATE_MSG_SELECT_CONNECT,
    ER_STATE_MSG_SELECT_CONNECT_WAIT,
    ER_STATE_TRY_LINK,
    ER_STATE_INCORRECT_LINK,
    ER_STATE_CONNECTING,
    ER_STATE_TRANSFER,
    ER_STATE_TRANSFER_END,
    ER_STATE_TRANSFER_SUCCESS,
    ER_STATE_LOAD_CARD_START,
    ER_STATE_LOAD_CARD,
    ER_STATE_WAIT_RECV_CARD,
    ER_STATE_VALIDATE_CARD,
    ER_STATE_WAIT_DISCONNECT,
    ER_STATE_SAVE,
    ER_STATE_SUCCESS_MSG,
    ER_STATE_SUCCESS_END,
    ER_STATE_LINK_ERROR,
    ER_STATE_LINK_ERROR_TRY_AGAIN,
    ER_STATE_SAVE_FAILED,
    ER_STATE_CANCELED_CARD_READ,
    ER_STATE_UNUSED_1,
    ER_STATE_UNUSED_2,
    ER_STATE_END,
};

enum
{
    RECV_ACTIVE,
    RECV_CANCELED,
    RECV_SUCCESS,
    RECV_ERROR,
    RECV_DISCONNECTED,
    RECV_TIMEOUT,
};

enum
{
    TRANSFER_ACTIVE,
    TRANSFER_SUCCESS,
    TRANSFER_CANCELED,
    TRANSFER_TIMEOUT,
};

void sub_081D4704(u8 taskId)
{
    struct EReaderTaskData *data = &TASK_DATA_BASE[taskId];

    switch (data->state)
    {
    case ER_STATE_START:
        if (F_PRINT(&data->textState, TXT_RECEIVE))
            data->state = ER_STATE_INIT_LINK;
        break;

    case ER_STATE_INIT_LINK:
        F_OPEN();
        F_RESET_TIMER(&data->timer);
        data->state = ER_STATE_INIT_LINK_WAIT;
        break;

    case ER_STATE_INIT_LINK_WAIT:
        if (F_UPDATE_TIMER(&data->timer, 10))
            data->state = ER_STATE_INIT_LINK_CHECK;
        break;

    case ER_STATE_INIT_LINK_CHECK:
        if (!F_IS_CHILD())
        {
            CloseLink();
            data->state = ER_STATE_MSG_SELECT_CONNECT;
        }
        else
        {
            data->state = ER_STATE_LOAD_CARD;
        }
        break;

    case ER_STATE_MSG_SELECT_CONNECT:
        if (F_PRINT(&data->textState, TXT_SELECT_CONNECT))
        {
            F_ADD_TEXT(TXT_SELECT_WITH_GBA);
            F_RESET_TIMER(&data->timer);
            data->state = ER_STATE_MSG_SELECT_CONNECT_WAIT;
        }
        break;

    case ER_STATE_MSG_SELECT_CONNECT_WAIT:
        if (F_UPDATE_TIMER(&data->timer, 90))
        {
            F_OPEN();
            data->state = ER_STATE_TRY_LINK;
        }
        else if (MAIN->newKeys & B_BUTTON)
        {
            F_RESET_TIMER(&data->timer);
            PlaySE(SE_SELECT_VALUE);
            data->state = ER_STATE_CANCELED_CARD_READ;
        }
        break;

    case ER_STATE_TRY_LINK:
        if (MAIN->newKeys & B_BUTTON)
        {
            PlaySE(SE_SELECT_VALUE);
            CloseLink();
            F_RESET_TIMER(&data->timer);
            data->state = ER_STATE_CANCELED_CARD_READ;
        }
        else if (GetLinkPlayerCount_2() > 1)
        {
            F_RESET_TIMER(&data->timer);
            CloseLink();
            data->state = ER_STATE_INCORRECT_LINK;
        }
        else if (F_VALIDATE_CONN())
        {
            PlaySE(SE_SELECT_VALUE);
            CloseLink();
            F_RESET_TIMER(&data->timer);
            data->state = ER_STATE_CONNECTING;
        }
        else if (F_UPDATE_TIMER(&data->timer, 10))
        {
            CloseLink();
            F_OPEN();
            F_RESET_TIMER(&data->timer);
        }
        break;

    case ER_STATE_INCORRECT_LINK:
        if (F_PRINT(&data->textState, TXT_LINK_INCORRECT))
            data->state = ER_STATE_MSG_SELECT_CONNECT;
        break;

    case ER_STATE_CONNECTING:
        F_ADD_TEXT(TXT_CONNECTING);
        F_LOAD(
            EREADER_DATA,
            gMultiBootProgram_EReader_End - gMultiBootProgram_EReader_Start,
            (u32 *)gMultiBootProgram_EReader_Start
        );
        data->state = ER_STATE_TRANSFER;
        break;

    case ER_STATE_TRANSFER:
        data->status = F_TRANSFER(EREADER_DATA);
        if (data->status != TRANSFER_ACTIVE)
            data->state = ER_STATE_TRANSFER_END;
        break;

    case ER_STATE_TRANSFER_END:
        F_RESET(EREADER_DATA);
        if (data->status == TRANSFER_TIMEOUT)
        {
            data->state = ER_STATE_LINK_ERROR;
        }
        else if (data->status == TRANSFER_SUCCESS)
        {
            F_RESET_TIMER(&data->timer);
            F_ADD_TEXT(TXT_PLEASE_WAIT);
            data->state = ER_STATE_TRANSFER_SUCCESS;
        }
        else
        {
            data->state = ER_STATE_START;
        }
        break;

    case ER_STATE_TRANSFER_SUCCESS:
        if (F_UPDATE_TIMER(&data->timer, 840))
            data->state = ER_STATE_LOAD_CARD_START;
        break;

    case ER_STATE_LOAD_CARD_START:
        F_OPEN();
        F_ADD_TEXT(TXT_ALLOW_LOAD_CARD);
        data->state = ER_STATE_LOAD_CARD;
        break;

    case ER_STATE_LOAD_CARD:
        switch (F_TRY_RECV(&data->textState, &data->timer))
        {
        case RECV_ACTIVE:
            break;
        case RECV_SUCCESS:
            F_ADD_TEXT(TXT_CONNECTING);
            data->state = ER_STATE_WAIT_RECV_CARD;
            break;
        case RECV_CANCELED:
            PlaySE(SE_SELECT_VALUE);
            CloseLink();
            data->state = ER_STATE_CANCELED_CARD_READ;
            break;
        case RECV_TIMEOUT:
            CloseLink();
            data->state = ER_STATE_LINK_ERROR_TRY_AGAIN;
            break;
        case RECV_ERROR:
        case RECV_DISCONNECTED:
            CloseLink();
            data->state = ER_STATE_LINK_ERROR;
            break;
        }
        break;

    case ER_STATE_WAIT_RECV_CARD:
        if (HasLinkErrorOccurred())
        {
            CloseLink();
            data->state = ER_STATE_LINK_ERROR;
        }
        else if (GetBlockReceivedStatus())
        {
            ResetBlockReceivedFlags();
            data->state = ER_STATE_VALIDATE_CARD;
        }
        break;

    case ER_STATE_VALIDATE_CARD:
        data->status = F_VALIDATE_DATA(DECOMP_BUFFER);
        F_CLOSE_CB(data->status);
        data->state = ER_STATE_WAIT_DISCONNECT;
        break;

    case ER_STATE_WAIT_DISCONNECT:
        if (!RECEIVED_REMOTE_LINK_PLAYERS)
        {
            if (data->status == 1)
                data->state = ER_STATE_SAVE;
            else
                data->state = ER_STATE_LINK_ERROR;
        }
        break;

    case ER_STATE_SAVE:
        if (TryWriteTrainerHill(DECOMP_BUFFER))
        {
            F_ADD_TEXT(TXT_CONNECTION_COMPLETE);
            F_RESET_TIMER(&data->timer);
            data->state = ER_STATE_SUCCESS_MSG;
        }
        else
        {
            data->state = ER_STATE_SAVE_FAILED;
        }
        break;

    case ER_STATE_SUCCESS_MSG:
        if (F_UPDATE_TIMER(&data->timer, 120))
        {
            F_ADD_TEXT(TXT_NEW_TRAINER);
            PlayFanfare(FANFARE_OBTAIN_ITEM);
            data->state = ER_STATE_SUCCESS_END;
        }
        break;

    case ER_STATE_SUCCESS_END:
        if (IsFanfareTaskInactive() && (MAIN->newKeys & A_OR_B_BUTTONS))
            data->state = ER_STATE_END;
        break;

    case ER_STATE_CANCELED_CARD_READ:
        if (F_PRINT(&data->textState, TXT_CANCELED))
            data->state = ER_STATE_END;
        break;

    case ER_STATE_LINK_ERROR:
        if (F_PRINT(&data->textState, TXT_LINK_ERROR))
            data->state = ER_STATE_START;
        break;

    case ER_STATE_LINK_ERROR_TRY_AGAIN:
        if (F_PRINT(&data->textState, TXT_TRY_AGAIN))
            data->state = ER_STATE_START;
        break;

    case ER_STATE_SAVE_FAILED:
        if (F_PRINT(&data->textState, TXT_SAVE_FAILED))
            data->state = ER_STATE_START;
        break;

    case ER_STATE_END:
        Free(data->unusedBuffer);
        DestroyTask(taskId);
        SetMainCallback2((void (*)(void))0x08018139);
        break;
    }
}
