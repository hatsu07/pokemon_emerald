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

// アドレス定義
#define MAIN_KEYS ((volatile struct MainKeysStub *)0x03002360)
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
