/* Consolidated e-Reader screen C source. Each block is compiled separately by cmake/agbcc_modules.cmake. */

#if defined(EREADER_SCREEN_LOAD)
// 基本型定義
typedef unsigned short u16;
typedef unsigned int u32;

// eリーダーデータ構造体
struct EReaderData
{
    u16 status;      // ステータス
    u16 pad2;        // パディング
    u32 size;        // サイズ
    u32 *data;       // データポインタ
};

// 外部関数宣言
extern void EReaderHelper_SaveRegsState(void);
extern void EReaderHelper_ClearsSendRecvMgr(void);
extern void EReaderHelper_SerialCallback(void);
extern void EReaderHelper_Timer3Callback(void);

// レジスタアドレス定義
#define REG_BASE (0x4 << 24)
#define REG_IE_ADDR (REG_BASE + 0x200)
#define REG_IME_ADDR (REG_BASE + 0x208)
#define EREADER_INTR_TABLE_ADDR 0x030027B0
#define INTR_FLAG_VCOUNT_VALUE 0x4

// eリーダーをロードする
void EReader_Load(struct EReaderData *eReader, int size, u32 *data)
{
    volatile u16 backupIME = *(volatile u16 *)REG_IME_ADDR;
    volatile u32 *intrTable;
    void (*serialCb)(void);
    void (*timer3Cb)(void);

    *(volatile u16 *)REG_IME_ADDR = 0;
    intrTable = (volatile u32 *)EREADER_INTR_TABLE_ADDR;
    serialCb = EReaderHelper_SerialCallback;
    intrTable[1] = (u32)serialCb;
    timer3Cb = EReaderHelper_Timer3Callback;
    intrTable[2] = (u32)timer3Cb;
    EReaderHelper_SaveRegsState();
    EReaderHelper_ClearsSendRecvMgr();
    *(volatile u16 *)REG_IE_ADDR |= INTR_FLAG_VCOUNT_VALUE;
    *(volatile u16 *)REG_IME_ADDR = backupIME;
    eReader->status = 0;
    eReader->size = size;
    eReader->data = data;
}
#endif /* EREADER_SCREEN_LOAD */

#if defined(EREADER_SCREEN_RESET)
// 基本型定義
typedef unsigned short u16;
typedef unsigned int u32;

// 外部関数宣言
extern void EReaderHelper_ClearsSendRecvMgr(void);
extern void EReaderHelper_RestoreRegsState(void);
extern void RestoreSerialTimer3IntrHandlers(void);

#define REG_BASE (0x4 << 24)
#define REG_IME_ADDR (REG_BASE + 0x208)

// eリーダーをリセットする
void EReader_Reset(void)
{
    volatile u16 saved;

    saved = *(volatile u16 *)REG_IME_ADDR;
    *(volatile u16 *)REG_IME_ADDR = 0;
    EReaderHelper_ClearsSendRecvMgr();
    EReaderHelper_RestoreRegsState();
    RestoreSerialTimer3IntrHandlers();
    *(volatile u16 *)REG_IME_ADDR = saved;
}
#endif /* EREADER_SCREEN_RESET */

#if defined(EREADER_SCREEN_TRANSFER)
// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

// eリーダー転送データ構造体
struct EReaderTransferData
{
    u16 result;    // 結果
    u16 pad2;      // パディング
    u32 field4;    // フィールド4
    u32 field8;    // フィールド8
};

// eリーダー転送状態
#define EREADER_TRANSFER_STATE (*(volatile u8 *)0x030031E4)

// 外部関数宣言
extern u32 EReaderHandleTransfer(u32, u32, u32, u32);

// eリーダー転送を行う
u32 EReader_Transfer(void *ptr)
{
    u32 *words = (u32 *)ptr;
    u32 result;
    u32 status = 0;

    result = EReaderHandleTransfer(1, words[1], words[2], 0);
    *(u16 *)ptr = result;

    if ((result & 0x13) == 0x10)
        status = 1;
    if (result & 8)
        status = 2;
    if (result & 4)
        status = 3;

    EREADER_TRANSFER_STATE = 0;
    return status;
}
#endif /* EREADER_SCREEN_TRANSFER */

#if defined(EREADER_SCREEN_OPEN_LINK)
// 基本型定義
typedef unsigned short u16;
typedef unsigned int u32;

/* memset is an AGBCC built-in; do not redeclare it in this proof harness. */
// 外部関数宣言
extern void OpenLink(void);
extern void SetSuppressLinkErrorMessage(u32 suppress);
extern unsigned char gDecompressionBuffer[];

// eリーダーリンクを開く
extern u16 gLinkType;

void OpenEReaderLink(void)
{
    volatile u16 *linkType;

    memset(gDecompressionBuffer, 0, 0x2000);
    linkType = (volatile u16 *)&gLinkType;
    *linkType = (u16)0x5503;
    OpenLink();
    SetSuppressLinkErrorMessage(1);
}
#endif /* EREADER_SCREEN_OPEN_LINK */

#if defined(EREADER_SCREEN_VALIDATE)
// 基本型定義
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long long u64;

// レジスタアドレス定義
#define REG_BASE (0x4 << 24)
#define REG_IME_ADDR (REG_BASE + 0x208)

// 検証ペア構造体
struct ValidatePair
{
    u32 lo;  // 下位32ビット
    u32 hi;  // 上位32ビット
};

extern struct ValidatePair sLinkWork45;

#define EREADER_VALIDATE_SOURCE ((volatile struct ValidatePair *)&sLinkWork45)

// eリーダー接続を検証する
u32 ValidateEReaderConnection(void)
{
    volatile u16 backupIME = *(volatile u16 *)REG_IME_ADDR;
    struct ValidatePair copy;
    volatile struct ValidatePair *src;
    u16 *words;

    *(volatile u16 *)REG_IME_ADDR = 0;
    src = EREADER_VALIDATE_SOURCE;
    copy = *src;
    *(volatile u16 *)REG_IME_ADDR = backupIME;

    words = (u16 *)&copy;
    if (words[0] == 0xB9A0
     && words[1] == 0xCCD0
     && words[2] == 0xFFFF
     && words[3] == words[2])
        return 1;
    return 0;
}
#endif /* EREADER_SCREEN_VALIDATE */

#if defined(EREADER_SCREEN_TRY_RECEIVE_CARD)
// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

// 外部関数宣言
extern u8 HasLinkErrorOccurred(void);
extern u8 IsLinkMaster(void);
extern u8 GetLinkPlayerCount_2(void);
extern void PlaySE(u16 songNum);
extern void CheckShouldAdvanceLinkState(void);
extern u8 IsLinkConnectionEstablished(void);
extern u8 IsLinkPlayerDataExchangeComplete(void);
extern void SetCloseLinkCallbackAndType(u32 value);

// メインキースタブ構造体
struct MainKeysStub
{
    u8 pad00[0x2E];  // パディング
    u16 newKeys;     // 新規キー
};

extern struct MainKeysStub gMain;

// アドレス定義
#define MAIN_KEYS ((volatile struct MainKeysStub *)&gMain)
#define RECEIVED_REMOTE_LINK_PLAYERS (*(volatile u8 *)0x030031C4)
#define B_BUTTON 2
#define SE_DING_DONG 0x49

// 受信状態列挙
enum
{
    RECV_STATE_INIT,             // 初期化
    RECV_STATE_WAIT_START,       // 開始待ち
    RECV_STATE_START,            // 開始
    RECV_STATE_EXCHANGE,         // 交換
    RECV_STATE_START_DISCONNECT, // 切断開始
    RECV_STATE_WAIT_DISCONNECT, // 切断待ち
};

// 受信結果列挙
enum
{
    RECV_ACTIVE,       // アクティブ
    RECV_CANCELED,     // キャンセル
    RECV_SUCCESS,      // 成功
    RECV_ERROR,        // エラー
    RECV_DISCONNECTED, // 切断
    RECV_TIMEOUT,      // タイムアウト
};

// カード受信を試みる
u32 TryReceiveCard(u8 *state, u16 *timer)
{
    if ((u8)(*state - RECV_STATE_EXCHANGE) <= (RECV_STATE_WAIT_DISCONNECT - RECV_STATE_EXCHANGE)
     && HasLinkErrorOccurred())
    {
        *state = 0;
        return RECV_ERROR;
    }

    switch (*state)
    {
    case RECV_STATE_INIT:
        if (IsLinkMaster() && GetLinkPlayerCount_2() > 1)
        {
            *state = RECV_STATE_WAIT_START;
        }
        else if (MAIN_KEYS->newKeys & B_BUTTON)
        {
            *state = 0;
            return RECV_CANCELED;
        }
        break;
    case RECV_STATE_WAIT_START:
        if (++(*timer) > 5)
        {
            *timer = 0;
            *state = RECV_STATE_START;
        }
        break;
    case RECV_STATE_START:
        if (GetLinkPlayerCount_2() == 2)
        {
            PlaySE(SE_DING_DONG);
            CheckShouldAdvanceLinkState();
            *timer = 0;
            *state = RECV_STATE_EXCHANGE;
        }
        else if (MAIN_KEYS->newKeys & B_BUTTON)
        {
            *state = 0;
            return RECV_CANCELED;
        }
        break;
    case RECV_STATE_EXCHANGE:
        if (++(*timer) > 30)
        {
            *state = 0;
            return RECV_TIMEOUT;
        }
        if (IsLinkConnectionEstablished())
        {
            if (RECEIVED_REMOTE_LINK_PLAYERS)
            {
                if (IsLinkPlayerDataExchangeComplete())
                {
                    *state = 0;
                    return RECV_SUCCESS;
                }
                else
                {
                    *state = RECV_STATE_START_DISCONNECT;
                }
            }
            else
            {
                *state = RECV_STATE_EXCHANGE;
            }
        }
        break;
    case RECV_STATE_START_DISCONNECT:
        SetCloseLinkCallbackAndType(0);
        *state = RECV_STATE_WAIT_DISCONNECT;
        break;
    case RECV_STATE_WAIT_DISCONNECT:
        if (!RECEIVED_REMOTE_LINK_PLAYERS)
        {
            *state = 0;
            return RECV_DISCONNECTED;
        }
        break;
    default:
        return RECV_ACTIVE;
    }
    return RECV_ACTIVE;
}
#endif /* EREADER_SCREEN_TRY_RECEIVE_CARD */

#if defined(EREADER_SCREEN_TASK_ADD)
// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

// 外部関数宣言
extern u8 CreateTask(void (*func)(u8), u8 priority);
extern void *AllocZeroed(u32 size);
extern void Task_EReader(u8 taskId);

// eリーダータスクデータベースアドレス
// TASK_MAIN 側の TASK_DATA_BASE と同一 IWRAM 実体 (0x03005B68)。
#define EREADER_TASK_DATA_BASE ((struct EReaderTaskData *)0x03005B68)

// eリーダータスクデータ構造体
// TASK_MAIN 側と同一レイアウト: timer=field0, state=byte8, textState=byte9,
// unusedBuffer=buffer。
struct EReaderTaskData
{
    u16 timer;           // タイマー
    u16 unused1;         // 未使用1
    u16 unused2;         // 未使用2
    u16 unused3;         // 未使用3
    u8 state;            // 状態
    u8 textState;        // テキスト状態
    u8 unused4;          // 未使用4
    u8 unused5;          // 未使用5
    u8 unused6;          // 未使用6
    u8 unused7;          // 未使用7
    u8 status;           // ステータス
    u8 padF;             // パディング
    u8 *unusedBuffer;    // 未使用バッファ
    u8 tail[0x14];       // テール
};

// eリーダータスクを追加する
void task_add_00_ereader(void)
{
    u8 taskId = CreateTask(Task_EReader, 0);
    struct EReaderTaskData *data =
        &EREADER_TASK_DATA_BASE[taskId];
    u16 zero16 = 0;

    data->state = 0;
    data->textState = 0;
    data->unused4 = 0;
    data->unused5 = 0;
    data->unused6 = 0;
    data->unused7 = 0;
    data->timer = zero16;
    data->unused1 = zero16;
    data->unused2 = zero16;
    data->unused3 = zero16;
    {
        u8 zero8 = 0;
        data->status = zero8;
    }
    data->unusedBuffer = AllocZeroed(0x40);
}
#endif /* EREADER_SCREEN_TASK_ADD */

#if defined(EREADER_SCREEN_UPDATE_TIMER)
// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

// タイマーを更新する
u32 UpdateTimer(u16 *timer, u16 max)
{
    (*timer)++;
    if (*timer > max)
    {
        *timer = 0;
        return 1;
    }
    return 0;
}
#endif /* EREADER_SCREEN_UPDATE_TIMER */

#if defined(EREADER_SCREEN_TASK_MAIN)
// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

// eリーダータスクデータ構造体
struct EReaderTaskData
{
    u16 timer;          // タイマー
    u16 unused1;        // 未使用1
    u16 unused2;        // 未使用2
    u16 unused3;        // 未使用3
    u8 state;           // 状態
    u8 textState;       // テキスト状態
    u8 unused4;         // 未使用4
    u8 unused5;         // 未使用5
    u8 unused6;         // 未使用6
    u8 unused7;         // 未使用7
    u8 status;          // ステータス
    u8 padF;            // パディング
    u8 *unusedBuffer;   // 未使用バッファ
    u8 tail[0x14];      // テール
};

// eリーダーデータ構造体
struct EReaderData
{
    u16 status;      // ステータス
    u16 pad2;        // パディング
    u32 size;        // サイズ
    u32 *data;       // データポインタ
};

// 関数マクロ定義
#define F_PRINT MG_PrintTextOnWindow1AndWaitButton
#define F_OPEN OpenEReaderLink
#define F_RESET_TIMER ResetTimer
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

// 外部関数宣言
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
extern void MainCB_FreeAllBuffersAndReturnToInitTitleScreen(void);

extern const u8 gMultiBootProgram_EReader_Start[];
extern const u8 gMultiBootProgram_EReader_End[];

// メインキースタブ構造体
struct MainKeysStub
{
    u8 pad00[0x2E];  // パディング
    u16 newKeys;     // 新規キー
};

// アドレス定義
extern unsigned char gDecompressionBuffer[];
extern struct MainKeysStub gMain;
extern struct EReaderData sSaveAndFrontendWork30;

#define TASK_DATA_BASE ((struct EReaderTaskData *)0x03005B68)
#define MAIN ((volatile struct MainKeysStub *)&gMain)
#define RECEIVED_REMOTE_LINK_PLAYERS (*(volatile u8 *)0x030031C4)
#define EREADER_DATA (&sSaveAndFrontendWork30)
#define DECOMP_BUFFER ((void *)gDecompressionBuffer)

extern const u8 gText_EReaderSelectWithGBA[];
extern const u8 gText_EReaderConnectionComplete[];
extern const u8 gJPText_ReceiveMysteryGiftWithEReader[];
extern const u8 gJPText_SelectConnectFromEReaderMenu[];
extern const u8 gJPText_LinkIsIncorrect[];
extern const u8 gJPText_Connecting[];
extern const u8 gJPText_PleaseWaitAMoment[];
extern const u8 gJPText_AllowEReaderToLoadCard[];
extern const u8 gJPText_NewTrainerHasComeToHoenn[];
extern const u8 gJPText_CardReadingHasBeenHalted[];
extern const u8 gJPText_ConnectionErrorCheckLink[];
extern const u8 gJPText_ConnectionErrorTryAgain[];
extern const u8 gJPText_WriteErrorUnableToSaveData[];

// テキスト定義
#define TXT_RECEIVE ((const u8 *)gJPText_ReceiveMysteryGiftWithEReader)
#define TXT_SELECT_CONNECT ((const u8 *)gJPText_SelectConnectFromEReaderMenu)
#define TXT_SELECT_WITH_GBA ((const u8 *)gText_EReaderSelectWithGBA)
#define TXT_LINK_INCORRECT ((const u8 *)gJPText_LinkIsIncorrect)
#define TXT_CONNECTING ((const u8 *)gJPText_Connecting)
#define TXT_PLEASE_WAIT ((const u8 *)gJPText_PleaseWaitAMoment)
#define TXT_ALLOW_LOAD_CARD ((const u8 *)gJPText_AllowEReaderToLoadCard)
#define TXT_CONNECTION_COMPLETE ((const u8 *)gText_EReaderConnectionComplete)
#define TXT_NEW_TRAINER ((const u8 *)gJPText_NewTrainerHasComeToHoenn)
#define TXT_CANCELED ((const u8 *)gJPText_CardReadingHasBeenHalted)
#define TXT_LINK_ERROR ((const u8 *)gJPText_ConnectionErrorCheckLink)
#define TXT_TRY_AGAIN ((const u8 *)gJPText_ConnectionErrorTryAgain)
#define TXT_SAVE_FAILED ((const u8 *)gJPText_WriteErrorUnableToSaveData)

// ボタン定義
#define B_BUTTON 2
#define A_OR_B_BUTTONS 3
#define SE_SELECT_VALUE 5
#define FANFARE_OBTAIN_ITEM 0x172

// eリーダー状態列挙
enum
{
    ER_STATE_START,                // 開始
    ER_STATE_INIT_LINK,            // リンク初期化
    ER_STATE_INIT_LINK_WAIT,       // リンク初期化待ち
    ER_STATE_INIT_LINK_CHECK,      // リンク初期化チェック
    ER_STATE_MSG_SELECT_CONNECT,   // 接続選択メッセージ
    ER_STATE_MSG_SELECT_CONNECT_WAIT, // 接続選択メッセージ待ち
    ER_STATE_TRY_LINK,             // リンク試行
    ER_STATE_INCORRECT_LINK,       // 不正なリンク
    ER_STATE_CONNECTING,           // 接続中
    ER_STATE_TRANSFER,             // 転送
    ER_STATE_TRANSFER_END,         // 転送終了
    ER_STATE_TRANSFER_SUCCESS,     // 転送成功
    ER_STATE_LOAD_CARD_START,      // カードロード開始
    ER_STATE_LOAD_CARD,            // カードロード
    ER_STATE_WAIT_RECV_CARD,       // カード受信待ち
    ER_STATE_VALIDATE_CARD,        // カード検証
    ER_STATE_WAIT_DISCONNECT,      // 切断待ち
    ER_STATE_SAVE,                 // セーブ
    ER_STATE_SUCCESS_MSG,          // 成功メッセージ
    ER_STATE_SUCCESS_END,          // 成功終了
    ER_STATE_LINK_ERROR,           // リンクエラー
    ER_STATE_LINK_ERROR_TRY_AGAIN, // リンクエラー再試行
    ER_STATE_SAVE_FAILED,          // セーブ失敗
    ER_STATE_CANCELED_CARD_READ,   // カード読み取りキャンセル
    ER_STATE_UNUSED_1,             // 未使用1
    ER_STATE_UNUSED_2,             // 未使用2
    ER_STATE_END,                  // 終了
};

// 受信状態列挙
enum
{
    RECV_ACTIVE,       // アクティブ
    RECV_CANCELED,     // キャンセル
    RECV_SUCCESS,      // 成功
    RECV_ERROR,        // エラー
    RECV_DISCONNECTED, // 切断
    RECV_TIMEOUT,      // タイムアウト
};

// 転送状態列挙
enum
{
    TRANSFER_ACTIVE,    // アクティブ
    TRANSFER_SUCCESS,   // 成功
    TRANSFER_CANCELED,  // キャンセル
    TRANSFER_TIMEOUT,   // タイムアウト
};

// eリーダータスク
void Task_EReader(u8 taskId)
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
        SetMainCallback2(MainCB_FreeAllBuffersAndReturnToInitTitleScreen);
        break;
    }
}
#endif /* EREADER_SCREEN_TASK_MAIN */

#if defined(EREADER_SCREEN_IS_CHILD)
typedef unsigned char u8;
typedef unsigned int bool32;

#define FALSE 0
#define TRUE 1

extern u8 IsLinkMaster(void);
extern u8 GetLinkPlayerCount_2(void);

bool32 IsChildConnected(void)
{
    if (IsLinkMaster() && GetLinkPlayerCount_2() == 2)
        return TRUE;

    return FALSE;
}

#undef TRUE
#undef FALSE
#endif /* EREADER_SCREEN_IS_CHILD */

#if defined(EREADER_SCREEN_RESET_TIMER)
typedef unsigned short u16;

void ResetTimer(u16 *timer)
{
    *timer = 0;
}
#endif /* EREADER_SCREEN_RESET_TIMER */
