// 基本型定義
typedef unsigned char u8;
typedef u8 bool8;

// 定数定義
#define FALSE 0
#define TRUE 1

// 足跡オブジェクトイベント構造体
struct TracksObjectEvent
{
    u8 filler00[5];  // フィラー
    u8 graphicsId;  // グラフィックID
};

// 足跡スプライト構造体
struct TracksSprite
{
    u8 filler00[1];  // フィラー
};

// 足跡グラフィック情報構造体
struct TracksGraphicsInfo
{
    u8 filler00[0x0D];  // フィラー
    u8 tracks;          // 足跡
};

// 足跡地面エフェクト関数型
typedef void (*TracksGroundEffectFunc)(struct TracksObjectEvent *, struct TracksSprite *, bool8);

// 外部関数宣言
extern const struct TracksGraphicsInfo *GetEventObjectGraphicsInfo(u8 graphicsId);

// 外部変数宣言
extern TracksGroundEffectFunc gGroundEffectTracksFuncs[];

// 砂足跡地面エフェクト
void GroundEffect_SandTracks(struct TracksObjectEvent *objEvent, struct TracksSprite *sprite)
{
    const struct TracksGraphicsInfo *info = GetEventObjectGraphicsInfo(objEvent->graphicsId);
    gGroundEffectTracksFuncs[info->tracks](objEvent, sprite, FALSE);
}

// 深い砂足跡地面エフェクト
void EventObjectMovement_GroundEffect_DeepSandTracks(struct TracksObjectEvent *objEvent, struct TracksSprite *sprite)
{
    const struct TracksGraphicsInfo *info = GetEventObjectGraphicsInfo(objEvent->graphicsId);
    gGroundEffectTracksFuncs[info->tracks](objEvent, sprite, TRUE);
}
