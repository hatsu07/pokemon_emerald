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

extern const u8 gMultiBootProgram_EReader_Start[];
extern const u8 gMultiBootProgram_EReader_End[];

// メインキースタブ構造体
struct MainKeysStub
{
    u8 pad00[0x2E];  // パディング
    u16 newKeys;     // 新規キー
};

// アドレス定義
#define TASK_DATA_BASE ((struct EReaderTaskData *)0x03005B68)
#define MAIN ((volatile struct MainKeysStub *)0x03002360)
#define RECEIVED_REMOTE_LINK_PLAYERS (*(volatile u8 *)0x030031C4)
#define EREADER_DATA ((struct EReaderData *)0x03006110)
#define DECOMP_BUFFER ((void *)0x0201C000)

// テキスト定義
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
        SetMainCallback2((void (*)(void))0x08018139);
        break;
    }
}
