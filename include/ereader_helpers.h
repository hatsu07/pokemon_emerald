#ifndef GUARD_EREADER_HELPERS_H
#define GUARD_EREADER_HELPERS_H

/*
 * This header deliberately uses primitive C spellings instead of depending on
 * core/global.h because ereader_screen.c remains a matching-C owner with local
 * ABI typedefs. The declarations match the exact underlying owner types.
 */
struct EReaderTrainerHillSetCompat;

unsigned char ValidateTrainerHillData(struct EReaderTrainerHillSetCompat *hillSet);
int TryWriteTrainerHill(struct EReaderTrainerHillSetCompat *hillSet);
int EReaderHandleTransfer(unsigned char mode, unsigned long size,
                          const void *data, void *recvBuffer);
void EReaderHelper_Timer3Callback(void);
void EReaderHelper_SerialCallback(void);
void EReaderHelper_SaveRegsState(void);
void EReaderHelper_RestoreRegsState(void);
void EReaderHelper_ClearSendRecvMgr(void);

#endif // GUARD_EREADER_HELPERS_H
