typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;

#define FALSE 0
#define TRUE 1

#define MAIL_COUNT 16
#define PARTY_SIZE 6
#define MAIL_NONE 0xFF
#define MAIL_WORDS_COUNT 9
#define PLAYER_NAME_LENGTH 7
#define TRAINER_ID_LENGTH 4
#define EC_EMPTY_WORD 0xFFFF
#define EOS 0xFF
#define ITEM_NONE 0
#define SPECIES_UNOWN 201
#define NUM_UNOWN_FORMS 28
#define UNOWN_OFFSET 30000

#define MON_DATA_PERSONALITY 0
#define MON_DATA_SPECIES 11
#define MON_DATA_HELD_ITEM 12
#define MON_DATA_MAIL 64

struct MailJP
{
    u16 words[MAIL_WORDS_COUNT];
    u8 playerName[PLAYER_NAME_LENGTH + 1];
    u8 trainerId[TRAINER_ID_LENGTH];
    u16 species;
    u16 itemId;
    u8 padding[2];
};

struct SaveBlock1JP
{
    u8 padding0[0x2BE0];
    struct MailJP mail[MAIL_COUNT];
};

struct SaveBlock2JP
{
    u8 playerName[PLAYER_NAME_LENGTH + 1];
    u8 padding8[2];
    u8 playerTrainerId[TRAINER_ID_LENGTH];
};

extern struct SaveBlock1JP *gSaveBlock1Ptr;
extern struct SaveBlock2JP *gSaveBlock2Ptr;

u32 GetMonData(void *mon, s32 field);
void SetMonData(void *mon, s32 field, const void *data);
u32 GetBoxMonData(void *boxMon, s32 field);
u16 GetUnownLetterByPersonality(u32 personality);
void *memcpy(void *dest, const void *src, unsigned long size);

void ClearMailData(void);
void ClearMailStruct(struct MailJP *mail);
u8 MonHasMail(void *mon);
u8 GiveMailToMon(void *mon, u16 itemId);
u16 SpeciesToMailSpecies(u16 species, u32 personality);
u16 MailSpeciesToSpecies(u16 mailSpecies, u16 *buffer);
u8 GiveMailToMon2(void *mon, struct MailJP *mail);
s32 DummyMailFunc(void);
void TakeMailFromMon(void *mon);
void ClearMailItemId(u8 mailId);
u8 TakeMailFromMon2(void *mon);
u8 ItemIsMail(u16 itemId);

void ClearMailData(void)
{
    u8 i;

    for (i = 0; i < MAIL_COUNT; i++)
        ClearMailStruct(&gSaveBlock1Ptr->mail[i]);
}

void ClearMailStruct(struct MailJP *mail)
{
    s32 i;

    for (i = 0; i < MAIL_WORDS_COUNT; i++)
        mail->words[i] |= EC_EMPTY_WORD;

    for (i = 0; i < PLAYER_NAME_LENGTH + 1; i++)
        mail->playerName[i] |= EOS;

    for (i = 0; i < TRAINER_ID_LENGTH; i++)
        mail->trainerId[i] = 0;

    mail->species = 1;
    mail->itemId = ITEM_NONE;
}

u8 MonHasMail(void *mon)
{
    u16 heldItem = GetMonData(mon, MON_DATA_HELD_ITEM);

    if (ItemIsMail(heldItem) && GetMonData(mon, MON_DATA_MAIL) != MAIL_NONE)
        return TRUE;
    else
        return FALSE;
}

u8 GiveMailToMon(void *mon, u16 itemId)
{
    u8 heldItem[2];
    u8 id;
    u8 i;
    u16 species;
    u32 personality;

    heldItem[0] = itemId;
    heldItem[1] = itemId >> 8;

    for (id = 0; id < PARTY_SIZE; id++)
    {
        if (gSaveBlock1Ptr->mail[id].itemId == ITEM_NONE)
        {
            for (i = 0; i < MAIL_WORDS_COUNT; i++)
                gSaveBlock1Ptr->mail[id].words[i] |= EC_EMPTY_WORD;

            for (i = 0; i < PLAYER_NAME_LENGTH; i++)
                gSaveBlock1Ptr->mail[id].playerName[i] = gSaveBlock2Ptr->playerName[i];

            gSaveBlock1Ptr->mail[id].playerName[i] = EOS;

            for (i = 0; i < TRAINER_ID_LENGTH; i++)
                gSaveBlock1Ptr->mail[id].trainerId[i] = gSaveBlock2Ptr->playerTrainerId[i];

            species = GetBoxMonData(mon, MON_DATA_SPECIES);
            personality = GetBoxMonData(mon, MON_DATA_PERSONALITY);
            gSaveBlock1Ptr->mail[id].species = SpeciesToMailSpecies(species, personality);
            gSaveBlock1Ptr->mail[id].itemId = itemId;

            SetMonData(mon, MON_DATA_MAIL, &id);
            SetMonData(mon, MON_DATA_HELD_ITEM, heldItem);
            return id;
        }
    }

    return MAIL_NONE;
}

u16 SpeciesToMailSpecies(u16 species, u32 personality)
{
    if (species == SPECIES_UNOWN)
    {
        u32 species = GetUnownLetterByPersonality(personality) + UNOWN_OFFSET;
        return species;
    }

    return species;
}

u16 MailSpeciesToSpecies(u16 mailSpecies, u16 *buffer)
{
    u16 result;

    if (mailSpecies >= UNOWN_OFFSET
     && mailSpecies < UNOWN_OFFSET + NUM_UNOWN_FORMS)
    {
        result = SPECIES_UNOWN;
        *buffer = mailSpecies - UNOWN_OFFSET;
    }
    else
    {
        result = mailSpecies;
    }

    return result;
}

u8 GiveMailToMon2(void *mon, struct MailJP *mail)
{
    u8 heldItem[2];
    u16 itemId = mail->itemId;
    u8 mailId = GiveMailToMon(mon, itemId);

    if (mailId == MAIL_NONE)
        return MAIL_NONE;

    gSaveBlock1Ptr->mail[mailId] = *mail;

    SetMonData(mon, MON_DATA_MAIL, &mailId);

    heldItem[0] = itemId;
    heldItem[1] = itemId >> 8;

    SetMonData(mon, MON_DATA_HELD_ITEM, heldItem);
    return mailId;
}

s32 DummyMailFunc(void)
{
    return FALSE;
}

void TakeMailFromMon(void *mon)
{
    u8 heldItem[2];
    u8 mailId;

    if (MonHasMail(mon))
    {
        mailId = GetMonData(mon, MON_DATA_MAIL);
        gSaveBlock1Ptr->mail[mailId].itemId = ITEM_NONE;

        mailId = MAIL_NONE;
        heldItem[0] = ITEM_NONE;
        heldItem[1] = ITEM_NONE;

        SetMonData(mon, MON_DATA_MAIL, &mailId);
        SetMonData(mon, MON_DATA_HELD_ITEM, heldItem);
    }
}

void ClearMailItemId(u8 mailId)
{
    gSaveBlock1Ptr->mail[mailId].itemId = ITEM_NONE;
}

u8 TakeMailFromMon2(void *mon)
{
    u8 i;
    u8 newHeldItem[2];
    u8 newMailId;

    newHeldItem[0] = ITEM_NONE;
    newHeldItem[1] = ITEM_NONE;
    newMailId = MAIL_NONE;

    for (i = PARTY_SIZE; i < MAIL_COUNT; i++)
    {
        if (gSaveBlock1Ptr->mail[i].itemId == ITEM_NONE)
        {
            memcpy(
                &gSaveBlock1Ptr->mail[i],
                &gSaveBlock1Ptr->mail[GetMonData(mon, MON_DATA_MAIL)],
                sizeof(struct MailJP));

            gSaveBlock1Ptr->mail[GetMonData(mon, MON_DATA_MAIL)].itemId = ITEM_NONE;

            SetMonData(mon, MON_DATA_MAIL, &newMailId);
            SetMonData(mon, MON_DATA_HELD_ITEM, newHeldItem);
            return i;
        }
    }

    return MAIL_NONE;
}

u8 ItemIsMail(u16 itemId)
{
    switch (itemId)
    {
    case 0x79:
    case 0x7A:
    case 0x7B:
    case 0x7C:
    case 0x7D:
    case 0x7E:
    case 0x7F:
    case 0x80:
    case 0x81:
    case 0x82:
    case 0x83:
    case 0x84:
        return TRUE;
    default:
        return FALSE;
    }
}
