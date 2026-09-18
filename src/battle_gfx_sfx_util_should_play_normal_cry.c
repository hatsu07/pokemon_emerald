// 通常の鳴き声を使うか、状態異常と残りHPから判定する。
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u32 bool32;

#define FALSE 0
#define TRUE 1

#define MON_DATA_STATUS 0x37
#define MON_DATA_HP 0x39
#define MON_DATA_MAX_HP 0x3A

// STATUS1_ANY | STATUS1_TOXIC_COUNTER
#define STATUS1_ANY_OR_TOXIC_COUNTER 0x0FFF
#define HP_BAR_YELLOW 2

struct Pokemon;

extern u32 GetMonData(struct Pokemon *mon, s32 field);
extern u8 GetHPBarLevel(s16 hp, s16 maxHp);

bool32 ShouldPlayNormalMonCry(struct Pokemon *mon)
{
    s16 hp, maxHP;
    s32 barLevel;

    if (GetMonData(mon, MON_DATA_STATUS) & STATUS1_ANY_OR_TOXIC_COUNTER)
        return FALSE;

    hp = GetMonData(mon, MON_DATA_HP);
    maxHP = GetMonData(mon, MON_DATA_MAX_HP);

    barLevel = GetHPBarLevel(hp, maxHP);
    if (barLevel <= HP_BAR_YELLOW)
        return FALSE;

    return TRUE;
}
