#ifndef GUARD_RECORD_MIXING_APPRENTICE_HALL_H
#define GUARD_RECORD_MIXING_APPRENTICE_HALL_H

#include "core/task.h"

void ReceiveApprenticeData(void *records, u32 recordSize, u8 multiplayerId);
void GetNewHallRecords(void *dst, void *records, u32 recordSize, u32 multiplayerId, u32 linkPlayerCount);

#endif // GUARD_RECORD_MIXING_APPRENTICE_HALL_H
