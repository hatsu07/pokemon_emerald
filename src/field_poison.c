typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef u32 bool32;

#define FALSE 0
#define TRUE 1

#define PARTY_SIZE 6

#define MON_DATA_PERSONALITY 0
#define MON_DATA_NICKNAME 2
#define MON_DATA_SANITY_HAS_SPECIES 5
#define MON_DATA_STATUS 0x37
#define MON_DATA_HP 0x39
#define MON_DATA_SPECIES_OR_EGG 0x41

#define SPECIES_NONE 0
#define SPECIES_EGG 412

#define STATUS1_NONE 0
#define AILMENT_PSN 1

#define FRIENDSHIP_EVENT_FAINT_FIELD_PSN 7

#define FLDPSN_NONE 0
#define FLDPSN_PSN 1
#define FLDPSN_FNT 2

#define FLDPSN_NO_WHITEOUT 0
#define FLDPSN_WHITEOUT 1
#define FLDPSN_FRONTIER_WHITEOUT 2

struct Pokemon
{
    u8 raw[100];
};

extern struct Pokemon gPlayerParty[PARTY_SIZE];
extern u8 gStringVar1[];
extern u16 gSpecialVar_Result;
extern const u8 gText_PkmnFainted_FldPsn[];

/* sTaskWork1 is the task data[0] base; each task occupies 40 bytes. */
extern s16 sTaskWork1[][20];

extern u32 GetMonData();
extern void SetMonData(struct Pokemon *pokemon, s32 field, const void *data);
extern void AdjustFriendship(struct Pokemon *pokemon, u8 event);
extern void StringGetEnd10(u8 *str);
extern u8 pokemon_ailments_get_primary(u32 status);
extern u8 IsFieldMessageBoxHidden(void);
extern u8 InBattlePyramid(void);
extern u8 InBattlePike(void);
extern u8 InTrainerHillChallenge(void);
extern void ShowFieldMessage(const u8 *str);
extern void EnableBothScriptContexts(void);
extern void DestroyTask(u8 taskId);
extern u8 CreateTask(void (*func)(u8), u8 priority);
extern void ScriptContext1_Stop(void);
extern void FldEffPoison_Start(void);

bool32 IsMonValidSpecies(struct Pokemon *pokemon);
bool32 AllMonsFainted(void);
void FaintFromFieldPoison(u8 partyIdx);
bool32 MonFaintedFromPoison(u8 partyIdx);
void Task_WhiteOut(u8 taskId);
void ExecuteWhiteOut(void);
s32 DoPoisonFieldEffect(void);

bool32 IsMonValidSpecies(struct Pokemon *pokemon)
{
    u16 species = GetMonData(pokemon, MON_DATA_SPECIES_OR_EGG);

    if (species == SPECIES_NONE || species == SPECIES_EGG)
        return FALSE;

    return TRUE;
}

bool32 AllMonsFainted(void)
{
    int i;
    struct Pokemon *pokemon = gPlayerParty;

    for (i = 0; i < PARTY_SIZE; i++, pokemon++)
    {
        if (IsMonValidSpecies(pokemon) && GetMonData(pokemon, MON_DATA_HP) != 0)
            return FALSE;
    }

    return TRUE;
}

void FaintFromFieldPoison(u8 partyIdx)
{
    struct Pokemon *pokemon = &gPlayerParty[partyIdx];
    u32 status = STATUS1_NONE;

    AdjustFriendship(pokemon, FRIENDSHIP_EVENT_FAINT_FIELD_PSN);
    SetMonData(pokemon, MON_DATA_STATUS, &status);
    GetMonData(pokemon, MON_DATA_NICKNAME, gStringVar1);
    StringGetEnd10(gStringVar1);
}

bool32 MonFaintedFromPoison(u8 partyIdx)
{
    struct Pokemon *pokemon = &gPlayerParty[partyIdx];

    if (IsMonValidSpecies(pokemon)
     && GetMonData(pokemon, MON_DATA_HP) == 0
     && pokemon_ailments_get_primary(GetMonData(pokemon, MON_DATA_STATUS)) == AILMENT_PSN)
        return TRUE;

    return FALSE;
}

#define tState    data[0]
#define tPartyIdx data[1]

void Task_WhiteOut(u8 taskId)
{
    s16 *data = sTaskWork1[taskId];

    switch (tState)
    {
    case 0:
        for (; tPartyIdx < PARTY_SIZE; tPartyIdx++)
        {
            if (MonFaintedFromPoison(tPartyIdx))
            {
                FaintFromFieldPoison(tPartyIdx);
                ShowFieldMessage(gText_PkmnFainted_FldPsn);
                tState++;
                return;
            }
        }
        tState = 2;
        break;
    case 1:
        if (IsFieldMessageBoxHidden())
            tState--;
        break;
    case 2:
        if (AllMonsFainted())
        {
            if (InBattlePyramid() | InBattlePike() || InTrainerHillChallenge())
                gSpecialVar_Result = FLDPSN_FRONTIER_WHITEOUT;
            else
                gSpecialVar_Result = FLDPSN_WHITEOUT;
        }
        else
        {
            gSpecialVar_Result = FLDPSN_NO_WHITEOUT;
        }

        EnableBothScriptContexts();
        DestroyTask(taskId);
        break;
    }
}

#undef tState
#undef tPartyIdx

void ExecuteWhiteOut(void)
{
    CreateTask(Task_WhiteOut, 80);
    ScriptContext1_Stop();
}

s32 DoPoisonFieldEffect(void)
{
    int i;
    u32 hp;
    struct Pokemon *pokemon = gPlayerParty;
    u32 numPoisoned = 0;
    u32 numFainted = 0;

    for (i = 0; i < PARTY_SIZE; i++)
    {
        if (GetMonData(pokemon, MON_DATA_SANITY_HAS_SPECIES)
         && pokemon_ailments_get_primary(GetMonData(pokemon, MON_DATA_STATUS)) == AILMENT_PSN)
        {
            hp = GetMonData(pokemon, MON_DATA_HP);
            if (hp == 0 || --hp == 0)
                numFainted++;

            SetMonData(pokemon, MON_DATA_HP, &hp);
            numPoisoned++;
        }

        pokemon++;
    }

    if (numFainted != 0 || numPoisoned != 0)
        FldEffPoison_Start();

    if (numFainted != 0)
        return FLDPSN_FNT;

    if (numPoisoned != 0)
        return FLDPSN_PSN;

    return FLDPSN_NONE;
}

