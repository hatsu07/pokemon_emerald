// 基本型定義
typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;

// 吟遊詩人音楽状態構造体
struct BardMusicStateJP
{
    u8 filler[0x14];
    u16 volume;         // 音量
    s16 pitchStep;      // ピッチステップ
    s16 pitchTableIndex; // ピッチテーブルインデックス
    s16 phonemeIndex;   // 音素インデックス
    s16 holdCounter;    // ホールドカウンター
};

// 吟遊詩人サウンドエントリ構造体
struct BardSoundEntryJP
{
    s16 songId;         // 曲ID
    u16 volume;         // 音量
};

extern const s16 *const gBardPitchPatternTable[];
extern u8 gIwram_JP_03007510[];

// 音楽再生関数
void m4aMPlayStop(void *mplayInfo);
void m4aSongNumStart(u16 songId);
void m4aMPlayVolumeControl(void *mplayInfo, u16 trackBits, u16 volume);
void m4aMPlayPitchControl(void *mplayInfo, u16 trackBits, s16 pitch);

// 単語のピッチを計算
void CalcWordPitch(struct BardMusicStateJP *state, u16 pitchTableIndex, u16 phonemeIndex)
{
    state->pitchStep = 0;
    state->pitchTableIndex = pitchTableIndex - 1;
    state->phonemeIndex = phonemeIndex;
    state->holdCounter = 0;
}

extern const u16 gBardSoundTable[];

// 単語の音素を取得
void GetWordPhonemes(struct BardMusicStateJP *state, u8 soundIndex)
{
    const struct BardSoundEntryJP *entry;
    u16 songId;

    state->volume = gBardSoundTable[(soundIndex << 1) + 1];
    entry = (const struct BardSoundEntryJP *)&gBardSoundTable[soundIndex << 1];
    songId = entry->songId;

    if ((s16)songId == -2) {
        m4aMPlayStop(gIwram_JP_03007510);
        state->holdCounter++;
    } else if ((s16)songId >= -2 && (s16)songId <= 0) {
        state->holdCounter++;
    } else {
        m4aSongNumStart(songId);
    }
}

// 単語のサウンドを取得
void GetWordSounds(struct BardMusicStateJP *state)
{
    if (state->holdCounter != 0) {
        state->holdCounter = 0;
    } else {
        const s16 *pitchTable;
        s16 pitch;

        m4aMPlayVolumeControl(gIwram_JP_03007510, 0xFFFF, state->volume);
        pitchTable = gBardPitchPatternTable[
            state->pitchTableIndex * 5 + state->phonemeIndex
        ];
        pitch = pitchTable[state->pitchStep];
        m4aMPlayPitchControl(gIwram_JP_03007510, 0xFFFF, pitch);
    }

    state->pitchStep++;
}
