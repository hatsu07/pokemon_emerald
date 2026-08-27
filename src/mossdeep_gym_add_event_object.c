typedef unsigned char u8;

struct MossdeepGymEvent
{
    u8 turn;
    u8 eventIndex;
    u8 filler[2];
};

struct MossdeepGymState
{
    struct MossdeepGymEvent events[16];
    u8 count;
    u8 mode;
    u8 filler42[2];
};

#define GYM_STATE (*(struct MossdeepGymState **)0x0203CB1C)

void AddEventObject(u8 eventIndex, u8 turn)
{
    GYM_STATE->events[GYM_STATE->count].eventIndex = eventIndex;
    GYM_STATE->events[GYM_STATE->count].turn = turn;
    GYM_STATE->count++;
}
