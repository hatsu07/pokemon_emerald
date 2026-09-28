#ifndef GUARD_TRAINER_HILL_H
#define GUARD_TRAINER_HILL_H

void CallTrainerHillFunction(void);
void ResetTrainerHillResults(void);
unsigned char GetFloorId(void);
unsigned char GetTrainerHillOpponentClass(unsigned short trainerId);
void GetTrainerHillTrainerName(unsigned char *dst, unsigned short trainerId);
unsigned char GetTrainerHillTrainerFrontSpriteId(unsigned short trainerId);
void InitTrainerHillBattleStruct(void);
void FreeTrainerHillBattleStruct(void);
void CopyTrainerHillTrainerText(unsigned char which, unsigned short localId);
void TrainerHillStartChallenge(void);
unsigned char InTrainerHillChallenge(void);

#endif // GUARD_TRAINER_HILL_H
