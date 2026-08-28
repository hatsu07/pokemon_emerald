
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern u8 HasLinkErrorOccurred(void);
extern u8 IsLinkMaster(void);
extern u8 GetLinkPlayerCount_2(void);
extern void PlaySE(u16 songNum);
extern void CheckShouldAdvanceLinkState(void);
extern u8 IsLinkConnectionEstablished(void);
extern u8 IsLinkPlayerDataExchangeComplete(void);
extern void SetCloseLinkCallbackAndType(u32 value);

struct MainKeysStub
{
    u8 pad00[0x2E];
    u16 newKeys;
};

#define MAIN_KEYS ((volatile struct MainKeysStub *)0x03002360)
#define RECEIVED_REMOTE_LINK_PLAYERS (*(volatile u8 *)0x030031C4)
#define B_BUTTON 2
#define SE_DING_DONG 0x49

enum
{
    RECV_STATE_INIT,
    RECV_STATE_WAIT_START,
    RECV_STATE_START,
    RECV_STATE_EXCHANGE,
    RECV_STATE_START_DISCONNECT,
    RECV_STATE_WAIT_DISCONNECT,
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
