#ifndef GUARD_RECORD_MIXING_RECEIVE_DAYCARE_MAIL_DATA_H
#define GUARD_RECORD_MIXING_RECEIVE_DAYCARE_MAIL_DATA_H

#include "core/global.h"

struct ReceiveDaycareMailUnitLayout {
    u8 filler00[0x24];
    u8 otName[8];
    u8 monName[11];
    u8 gameLanguage:4;
    u8 monLanguage:4;
};

typedef char ReceiveDaycareMailUnitLayoutSizeCheck[
    (sizeof(struct ReceiveDaycareMailUnitLayout) == 0x38) ? 1 : -1
];

struct ReceiveRecordMixingDaycareMailLayout {
    struct ReceiveDaycareMailUnitLayout mail[2];
    u32 numDaycareMons;
    u16 cantHoldItem[2];
};

struct ReceiveLinkPlayerSeedLayout {
    u8 filler00[4];
    u16 trainerId;
};

void ReceiveDaycareMailData(
    struct ReceiveRecordMixingDaycareMailLayout *records,
    u32 recordSize,
    u8 multiplayerId,
    void *tvShows
);

#endif // GUARD_RECORD_MIXING_RECEIVE_DAYCARE_MAIL_DATA_H
