// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

// 8の字アニメーションスプライトスタブ構造体
struct Figure8SpriteStub
{
    u8 pad00[0x3A];  // パディング
    u16 data6;       // データ6
    u16 data7;       // データ7
};

// 8の字アニメーション用スプライトを初期化する
void InitSpriteForFigure8Anim(struct Figure8SpriteStub *sprite)
{
    sprite->data6 = 0;
    sprite->data7 = 0;
}
