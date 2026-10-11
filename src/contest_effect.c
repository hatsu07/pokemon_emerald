#if defined(CONTEST_EFFECT_WORSEN_CONDITION_OF_PREV_MONS)
#include "contest_matching_worsen_condition_of_prev_mons.h"

void ContestEffect_WorsenConditionOfPrevMons(void)
{
    s8 affected = 0;
    int i;
    register s8 flagTmp __asm__("r1");
    int step = 0;

    for (i = 0; i <= 3; i++, step += 28) {
        if ((gContestResources->runtime->turnOrder[gContestResources->runtime->currentContestant] > gContestResources->runtime->turnOrder[i]) && ((s8)((s8 *)((u8 *)gContestResources->status + i * 28))[13] > 0) && CanUnnerveContestant((u8)i)) {
            ((s8 *)((u8 *)gContestResources->status + i * 28))[13] = 0;
            flagTmp = ((u8 *)((u8 *)gContestResources->status + i * 28))[16];
            flagTmp &= -49;
            flagTmp |= 32;
            ((u8 *)((u8 *)gContestResources->status + i * 28))[16] = (u8)flagTmp;
            SetContestantEffectStringID((u8)i, 13);
            affected = (u8)((u8)affected + 1);
        }
    }
    SetContestantEffectStringID(gContestResources->runtime->currentContestant, 12);
    if (affected == 0)
        SetContestantEffectStringID2(gContestResources->runtime->currentContestant, 57);
}

#else
#if defined(CONTEST_EFFECT_WAS_AT_LEAST_ONE_OPPONENT_JAMMED)
#include "contest_matching_was_at_least_one_opponent_jammed.h"

u8 WasAtLeastOneOpponentJammed(void)
{
    register int flagMask __asm__("r4");
    u8 flagByte;
    s16 results[4];
    int n;
    u8 other;
    struct ContestResourcesProbe *res;
    memset(results, 0, sizeof(results));
    n = 0;
    res = gContestResources;
    while (gContestResources->runtime->targetList[n] != 0xff) {
        other = gContestResources->runtime->targetList[n];
        if (CanUnnerveContestant(other)) {
            gContestResources->runtime->jam = gContestResources->runtime->jamForPrev;
            if (gContestResources->status[other].flags10 & 4)
                gContestResources->runtime->jam = (s16)gContestResources->runtime->jam * 2;
            flagByte = gContestResources->status[other].flags10;
            flagMask = 1;
            flagMask &= flagByte;
            if (flagMask) {
                gContestResources->runtime->jam = 10;
                SetContestantEffectStringID(other, 47);
            } else {
                gContestResources->runtime->jam -= gContestResources->status[other].jamReduction;
                if ((s16)gContestResources->runtime->jam <= 0) {
                    gContestResources->runtime->jam = flagMask;
                    SetContestantEffectStringID(other, 46);
                } else {
                    JamContestant(other, (u8)gContestResources->runtime->jam);
                    SetStartledString(other, (u8)gContestResources->runtime->jam);
                    results[other] = gContestResources->runtime->jam;
                }
            }
        }
        n++;
    }
    for (n = 0; n <= 3; n++) {
        if (results[n] != 0) return 1;
    }
    return 0;
}

/* JP: ROM padding after the C function is a zero halfword, not a Thumb NOP. */
__asm__(".hword 0");

#else
#if defined(CONTEST_EFFECT_SCRAMBLE_NEXT_TURN_ORDER)
#include "contest_matching_scramble_next_turn_order.h"

void ContestEffect_ScrambleNextTurnOrder(void)
{
    struct ContestResourcesProbe *late;
    struct ContestResourcesProbe *res = gContestResources;
    u8 order[4], available[4];
    s8 i, j;
    if (((u8 *)res->contest)[1] == 4)
        return;
    for (i = 0; i <= 3; i++) {
        order[i] = gContestResources->status[i].nextTurnOrder;
        available[i] = i;
    }
    for (i = 0; i <= 3; i++) {
        u8 choice = Random() % (4 - i);
        for (j = 0; j <= 3; j++) {
            if (available[j] == 0xff)
                continue;
            if (choice == 0) {
                order[j] = i;
                available[j] = 0xff;
                break;
            }
            choice--;
        }
    }

    for (i = 0; i <= 3; i++) {
        gContestResources->status[i].nextTurnOrder = order[i];
        { u8 a = gContestResources->status[i].flags10 & 63; a |= 128; gContestResources->status[i].flags10 = a; }
    }
    { u8 prior = gContestResources->status[gContestResources->runtime->currentContestant].flags11; gContestResources->status[gContestResources->runtime->currentContestant].flags11 = prior | 3; }
    SetContestantEffectStringID(gContestResources->runtime->currentContestant, 39);
}

#else
#if defined(CONTEST_EFFECT_BADLY_STARTLE_MONS_WITH_GOOD_APPEALS)
#include "contest_matching_badly_startle_mons_with_good_appeals.h"

void ContestEffect_BadlyStartleMonsWithGoodAppeals(void)
{
u8 hit=0;
int i=0;

int off=0;
for(;i<=3;off+=28,i++) {
if(gContestResources->runtime->turnOrder[gContestResources->runtime->currentContestant]>gContestResources->runtime->turnOrder[i]) {
if(gContestResources->status[i].appeal>0) {
gContestResources->runtime->jam=(gContestResources->status[i].appeal+(int)((u32)gContestResources->status[i].appeal>>31))>>1;
gContestResources->runtime->jam=RoundUp((s16)gContestResources->runtime->jam);
} else {gContestResources->runtime->jam=10;}
gContestResources->runtime->target=(u8)i;
gContestResources->runtime->targetBackup=0xff;
if(WasAtLeastOneOpponentJammed()) hit=(u8)(hit+1);
}
}
if(hit==0)SetContestantEffectStringID2((u8)gContestResources->runtime->currentContestant,54);
SetContestantEffectStringID((u8)gContestResources->runtime->currentContestant,48);
}

#else
#if defined(CONTEST_EFFECT_STARTLE_MON_WITH_JUDGES_ATTENTION)
#include "contest_matching_startle_mon_with_judges_attention.h"

void ContestEffect_StartleMonWithJudgesAttention(void)
{
u8 hit=0;

u8 cur=gContestResources->runtime->currentContestant;
if(gContestResources->runtime->turnOrder[cur]!=0) {
int i=0;
int off=0;
for(;i<=3;off+=28,i++) {
if(gContestResources->runtime->turnOrder[cur]>gContestResources->runtime->turnOrder[i]) {
if((*(u8 *)((u32)off+(u32)gContestResources->status+21)) & 0x10) gContestResources->runtime->jam=50;else gContestResources->runtime->jam=10;
gContestResources->runtime->target=(u8)i;
gContestResources->runtime->targetBackup=0xff;
if(WasAtLeastOneOpponentJammed()) hit++;
}
}
}
SetContestantEffectStringID((u8)gContestResources->runtime->currentContestant,48);
if(hit==0)SetContestantEffectStringID2((u8)gContestResources->runtime->currentContestant,54);
}

#else
#if defined(CONTEST_EFFECT_APPEAL_AS_GOOD_AS_PREV_ONES)
#include "contest_matching_appeal_as_good_as_prev_ones.h"

void ContestEffect_AppealAsGoodAsPrevOnes(void)
{
int i=0; int sum=0;
struct ContestResourcesProbe *res=gContestResources;
struct ContestRuntimeProbe *rt=res->runtime;
u8 rank=rt->turnOrder[rt->currentContestant];
for(;i<=3;i++) {
if(rank>rt->turnOrder[i])sum+=res->status[i].appeal;
}
if(sum<0)sum=0;
if(gContestResources->runtime->turnOrder[gContestResources->runtime->currentContestant]==0 || sum==0) { SetContestantEffectStringID((u8)gContestResources->runtime->currentContestant,18); } else { gContestResources->status[gContestResources->runtime->currentContestant].appeal += sum/2;
SetContestantEffectStringID((u8)gContestResources->runtime->currentContestant,17); }
gContestResources->status[gContestResources->runtime->currentContestant].appeal = RoundTowardsZero(gContestResources->status[gContestResources->runtime->currentContestant].appeal);
}

#else
#if defined(CONTEST_EFFECT_BETTER_IF_DIFF_TYPE)
#include "contest_matching_better_if_diff_type.h"

void ContestEffect_BetterIfDiffType(void)
{
u16 myMove;
int i;
if(gContestResources->runtime->turnOrder[gContestResources->runtime->currentContestant]!=0) {
myMove=gContestResources->status[gContestResources->runtime->currentContestant].move;
for(i=0;i<=3;i++) {

if(gContestResources->runtime->turnOrder[gContestResources->runtime->currentContestant]-1==gContestResources->runtime->turnOrder[i]) {
register struct ContestMoveProbe *entry __asm__("r4")=gContestMoves+myMove;
if(((u32)((*entry).category)<<29)!=((u32)(gContestMoves[gContestResources->status[i].move].category)<<29)) {
gContestResources->status[gContestResources->runtime->currentContestant].appeal+=((u16)gContestEffects[gContestMoves[myMove].effect].appeal)*2;
SetContestantEffectStringID((u8)gContestResources->runtime->currentContestant,32);return;
}
}
}
}
}

#else
#if defined(CONTEST_EFFECT_STARTLE_PREV_MONS2)
#include "contest_matching_startle_prev_mons2.h"

void ContestEffect_StartlePrevMons2(void)
{

int i;
u8 hit=0;
register int current __asm__("r5");
u8 chance;
int strength;
current=gContestResources->runtime->currentContestant;
if(gContestResources->runtime->turnOrder[current]!=0){
for(i=0;i<=3;i++) {
if(gContestResources->runtime->turnOrder[current]>gContestResources->runtime->turnOrder[i]) {
gContestResources->runtime->victim=(u8)i;
gContestResources->runtime->victimBackup=255;
chance=(u8)(Random()%10);
if(chance==0)strength=0;
else if(chance<=2)strength=10;
else if(chance<=4)strength=20;
else if(chance<=6)strength=30;
else if(chance<=8)strength=40;
else strength=60;
gContestResources->runtime->jam=(u16)strength;
if(WasAtLeastOneOpponentJammed())hit++;
}
}
}
SetContestantEffectStringID(gContestResources->runtime->currentContestant,48);
if(hit==0)SetContestantEffectStringID2(gContestResources->runtime->currentContestant,54);
}

#else
#if defined(CONTEST_JAM_BY_MOVE_CATEGORY)
#include "contest_matching_jam_move_category.h"

void JamByMoveCategory(u8 category) {

int hit=0;
int i;
int offset;for(i=0,offset=0;i<=3;offset+=28,i++) {
if(gContestResources->runtime->turnOrder[gContestResources->runtime->currentContestant] > gContestResources->runtime->turnOrder[i]){
if(category == (((u32)(gContestMoves[(u32)(gContestResources->status[i].move)].category)<<29)>>29)){gContestResources->runtime->jamForPrev=40;}else{gContestResources->runtime->jamForPrev=10;}
gContestResources->runtime->targetList[0]=(u8)i;
gContestResources->runtime->targetList[1]=255;
if(WasAtLeastOneOpponentJammed())hit++;
}
}
if(hit==0) SetContestantEffectStringID2(gContestResources->runtime->currentContestant,54);
}

#else
#if defined(CONTEST_EFFECT_APPEAL_AS_GOOD_AS_PREV_ONE)
#include "contest_matching_previous_appeal.h"

void ContestEffect_AppealAsGoodAsPrevOne(void)
{
s16 prev=0;
int i;
int offset;
if(gContestResources->runtime->turnOrder[gContestResources->runtime->currentContestant]!=0){
for(i=0,offset=0;i<=3;offset+=28,i++){
if((gContestResources->runtime->turnOrder[gContestResources->runtime->currentContestant]-1)==gContestResources->runtime->turnOrder[i]){
prev=(u16)gContestResources->status[i].jam;
}
}
}
if(gContestResources->runtime->turnOrder[gContestResources->runtime->currentContestant]==0 || (s16)prev<=0){SetContestantEffectStringID(gContestResources->runtime->currentContestant,20);}else{gContestResources->status[gContestResources->runtime->currentContestant].jam=(s16)(gContestResources->status[gContestResources->runtime->currentContestant].jam+(s16)prev);
SetContestantEffectStringID(gContestResources->runtime->currentContestant,19);}
}

#elif defined(CONTEST_EFFECT_AFFECTED_BY_PREV_APPEAL)
#include "contest_matching_previous_appeal.h"

void ContestEffect_AffectedByPrevAppeal(void)
{
int i;
if (gContestResources->runtime->turnOrder[gContestResources->runtime->currentContestant] != 0) {
int offset;
for(i=0,offset=0;i<=3;offset+=28,i++) {
if ((gContestResources->runtime->turnOrder[gContestResources->runtime->currentContestant] - 1) == gContestResources->runtime->turnOrder[i]) {
if (gContestResources->status[gContestResources->runtime->currentContestant].jam > *(s16 *)((u8 *)((u32)offset + (u32)gContestResources->status) + 2)) {
gContestResources->status[gContestResources->runtime->currentContestant].jam=(s16)(gContestResources->status[gContestResources->runtime->currentContestant].jam * 2);
SetContestantEffectStringID(gContestResources->runtime->currentContestant,33);
} else if (gContestResources->status[gContestResources->runtime->currentContestant].jam < *(s16 *)((u8 *)((u32)offset + (u32)gContestResources->status) + 2)) {
gContestResources->status[gContestResources->runtime->currentContestant].jam=0;
SetContestantEffectStringID(gContestResources->runtime->currentContestant,34);
}
}
}
}

}

#else
#if defined(CONTEST_STARTLE_FRONT_MON)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
struct ContestStatusProbe { u8 pad0[2]; s16 jam; u8 pad4[2]; u16 move; u8 pad8[3]; u8 stateFlagB; u8 stateFlagC; s8 condition; u8 jamReceived; u8 jamReduction; u8 stateFlag10; u8 stateFlag11; u8 avoidStartleOnce; u8 pad13[9]; };
struct ContestRuntimeProbe { u8 turnOrder[4]; u16 jamForPrev; u8 pad6[2]; u8 targetList[4]; u8 padC[5]; u8 currentContestant; };
struct ContestResourcesProbe { void *unknown0; struct ContestStatusProbe *status; struct ContestRuntimeProbe *runtime; void *unknownC; void *audience; };
extern struct ContestResourcesProbe *gContestResources;
extern u8 WasAtLeastOneOpponentJammed(void);
extern void SetContestantEffectStringID(u8,u8);
extern void SetContestantEffectStringID2(u8,u8);

void ContestEffect_StartleFrontMon(void)
{
int result = 0;
u8 rank;
register struct ContestResourcesProbe **gref __asm__("r5") = &gContestResources;
struct ContestRuntimeProbe *runtime = (*gref)->runtime;
register u8 me __asm__("r4") = runtime->currentContestant;
register u8 *rankAddr __asm__("r3") = runtime->turnOrder + me;
rank = *rankAddr;
if (rank != 0) {
if ((rank - 1) != runtime->turnOrder[0]) {
struct ContestResourcesProbe **scanRoot = gref;
struct ContestRuntimeProbe *scanRuntime;
do { ++result; if (result > 3) break; scanRuntime = (*scanRoot)->runtime; } while ((scanRuntime->turnOrder[me] - 1) != scanRuntime->turnOrder[result]);
}
{
struct ContestResourcesProbe **writeRoot = &gContestResources;
__asm__ __volatile__("" : "+r"(gref));
(*writeRoot)->runtime->targetList[0] = (u8)result;
__asm__ __volatile__("" : "+r"(writeRoot));
(*writeRoot)->runtime->targetList[1] = 255;
}
result = WasAtLeastOneOpponentJammed();
}
if (result == 0) SetContestantEffectStringID2(gContestResources->runtime->currentContestant,54);
SetContestantEffectStringID(gContestResources->runtime->currentContestant,48);
}

#else
#if defined(CONTEST_STARTLE_PREV_MONS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
struct ContestStatusProbe { u8 pad0[2]; s16 jam; u8 pad4[2]; u16 move; u8 pad8[3]; u8 stateFlagB; u8 stateFlagC; s8 condition; u8 jamReceived; u8 jamReduction; u8 stateFlag10; u8 stateFlag11; u8 avoidStartleOnce; u8 pad13[9]; };
struct ContestRuntimeProbe { u8 turnOrder[4]; u16 jamForPrev; u8 pad6[2]; u8 targetList[4]; u8 padC[5]; u8 currentContestant; };
struct ContestResourcesProbe { void *unknown0; struct ContestStatusProbe *status; struct ContestRuntimeProbe *runtime; void *unknownC; void *audience; };
extern struct ContestResourcesProbe *gContestResources;
extern u8 WasAtLeastOneOpponentJammed(void);
extern void SetContestantEffectStringID(u8,u8);
extern void SetContestantEffectStringID2(u8,u8);

void ContestEffect_StartlePrevMons(void)
{
u8 hit=0;
int count;
int idx;
u8 me=gContestResources->runtime->currentContestant;
if (gContestResources->runtime->turnOrder[me] != 0) {
idx=0; count=0;
while (idx<=3) {
if (gContestResources->runtime->turnOrder[me] > gContestResources->runtime->turnOrder[idx]) { gContestResources->runtime->targetList[count]=(u8)idx; ++count; }
++idx;
}
gContestResources->runtime->targetList[count]=255;
hit=WasAtLeastOneOpponentJammed();
}
if (hit == 0) SetContestantEffectStringID2(gContestResources->runtime->currentContestant,54);
SetContestantEffectStringID(gContestResources->runtime->currentContestant,48);
}

#else
#if defined(CONTEST_BADLY_STARTLES_MONS_IN_GOOD_CONDITION)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
struct ContestStatusProbe { u8 pad0[2]; s16 jam; u8 pad4[2]; u16 move; u8 pad8[3]; u8 stateFlagB; u8 stateFlagC; s8 condition; u8 jamReceived; u8 jamReduction; u8 stateFlag10; u8 stateFlag11; u8 avoidStartleOnce; u8 pad13[9]; };
struct ContestRuntimeProbe { u8 turnOrder[4]; u16 jamForPrev; u8 pad6[2]; u8 targetList[4]; u8 padC[5]; u8 currentContestant; };
struct ContestResourcesProbe { void *unknown0; struct ContestStatusProbe *status; struct ContestRuntimeProbe *runtime; void *unknownC; void *audience; };
extern struct ContestResourcesProbe *gContestResources;
extern u8 WasAtLeastOneOpponentJammed(void);
extern void SetContestantEffectStringID(u8,u8);
extern void SetContestantEffectStringID2(u8,u8);

void ContestEffect_BadlyStartlesMonsInGoodCondition(void)
{
u8 hit=0; int i;
for(i=0;i<4;++i) {
if (gContestResources->runtime->turnOrder[gContestResources->runtime->currentContestant] > gContestResources->runtime->turnOrder[i]) {
if (gContestResources->status[i].condition > 0) {
gContestResources->runtime->jamForPrev = 40;
} else { gContestResources->runtime->jamForPrev = 10; }
gContestResources->runtime->targetList[0]=(u8)i; gContestResources->runtime->targetList[1]=255;
if (WasAtLeastOneOpponentJammed()) hit=(u8)(hit+1);
}
}
SetContestantEffectStringID(gContestResources->runtime->currentContestant,14);
if(hit==0) SetContestantEffectStringID2(gContestResources->runtime->currentContestant,57);
}

#else
#if defined(ARE_MOVES_CONTEST_COMBO)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
struct ContestStatusProbe {
    u8 pad0[2]; u16 jam; u8 pad4[2]; u16 move; u8 pad8[3];
    u8 stateFlagB; u8 stateFlagC; s8 condition;
    u8 jamReceived; u8 jamReduction; u8 stateFlag10;
    u8 stateFlag11; u8 avoidStartleOnce; u8 pad13[9];
};
struct ContestRuntimeProbe {
    u8 pad0[4]; u16 jamForPrev; u8 pad6[7]; u8 nervous[4];
    u8 currentContestant;
};
struct ContestResourcesProbe {
    void *unknown0;
    struct ContestStatusProbe *status;
    struct ContestRuntimeProbe *runtime;
    void *unknownC;
    void *audience;
};
struct ContestMoveProbe { u8 effect; u8 category; u8 comboStarter; u8 comboMoves[4]; u8 pad7; };
struct ContestEffectProbe { u8 pad0; u8 appeal; u8 pad2[2]; };
extern struct ContestResourcesProbe *gContestResources;
extern struct ContestMoveProbe gContestMoves[];
extern struct ContestEffectProbe gContestEffects[];
extern u8 gContestantTurnOrder[];
extern u8 gComboStarterLookupTable[];
extern u16 Random(void);
extern void ContestEffect_StartleFrontMon(void);
extern void SetContestantEffectStringID(u8 contestant, u8 stringId);
extern int __modsi3(int,int);

u8 AreMovesContestCombo(u16 move1, u16 move2)
{
u8 starter=gContestMoves[move1].comboStarter;u8 follow[4];
u8 last;
u8 *dst;
follow[0]=gContestMoves[move2].comboMoves[0];
follow[1]=gContestMoves[move2].comboMoves[1];
follow[2]=gContestMoves[move2].comboMoves[2];
dst=follow;
__asm__ __volatile__("" : : "r"(dst));
last=gContestMoves[move2].comboMoves[3];dst[3]=last;
if(starter && (starter==follow[0] || starter==follow[1] || starter==follow[2] || starter==last))return gComboStarterLookupTable[starter];return 0;
}

#else
#if defined(CAN_UNNERVE_CONTESTANT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
struct ContestStatusProbe {
    u8 pad0[2]; u16 jam; u8 pad4[2]; u16 move; u8 pad8[3];
    u8 stateFlagB; u8 stateFlagC; s8 condition;
    u8 jamReceived; u8 jamReduction; u8 stateFlag10;
    u8 stateFlag11; u8 avoidStartleOnce; u8 pad13[9];
};
struct ContestRuntimeProbe {
    u8 pad0[4]; u16 jamForPrev; u8 pad6[7]; u8 nervous[4];
    u8 currentContestant;
};
struct ContestResourcesProbe {
    void *unknown0;
    struct ContestStatusProbe *status;
    struct ContestRuntimeProbe *runtime;
    void *unknownC;
    void *audience;
};
struct ContestMoveProbe { u8 effect; u8 category; u8 comboStarter; u8 comboMoves[4]; u8 pad7; };
struct ContestEffectProbe { u8 pad0; u8 appeal; u8 pad2[2]; };
extern struct ContestResourcesProbe *gContestResources;
extern struct ContestMoveProbe gContestMoves[];
extern struct ContestEffectProbe gContestEffects[];
extern u8 gContestantTurnOrder[];
extern u8 gComboStarterLookupTable[];
extern u16 Random(void);
extern void ContestEffect_StartleFrontMon(void);
extern void SetContestantEffectStringID(u8 contestant, u8 stringId);
extern int __modsi3(int,int);

u8 CanUnnerveContestant(u8 contestant)
{
u8 idx=contestant;
struct ContestStatusProbe *st;struct ContestResourcesProbe *res;struct ContestStatusProbe *list;u8 *bytes;u32 ofs;u8 sid;u8 flag;
gContestResources->runtime->nervous[idx]=1;
list=gContestResources->status;
ofs=idx*28;st=(struct ContestStatusProbe*)(ofs+(u32)list);
if(st->stateFlag10 & 2){SetContestantEffectStringID(idx,45);return 0;}
if(st->avoidStartleOnce){st->avoidStartleOnce--;SetContestantEffectStringID(idx,44);return 0;}
if(st->stateFlagB & 128)return 0;
if(st->stateFlagC & 6)return 0;
return 1;
}

#else
#if defined(CONTEST_EFFECT_BETTER_IF_FIRST) || defined(CONTEST_EFFECT_BETTER_IF_LAST)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
struct ContestStatusProbe {
    u8 pad0[2]; u16 jam; u8 pad4[2]; u16 move; u8 pad8[3];
    u8 stateFlagB; u8 stateFlagC; s8 condition;
    u8 jamReceived; u8 jamReduction; u8 stateFlag10;
    u8 stateFlag11; u8 avoidStartleOnce; u8 pad13[9];
};
struct ContestRuntimeProbe {
    u8 pad0[4]; u16 jamForPrev; u8 pad6[7]; u8 nervous[4];
    u8 currentContestant;
};
struct ContestResourcesProbe {
    void *unknown0;
    struct ContestStatusProbe *status;
    struct ContestRuntimeProbe *runtime;
    void *unknownC;
    void *audience;
};
struct ContestMoveProbe { u8 effect; u8 category; u8 comboStarter; u8 comboMoves[4]; u8 pad7; };
struct ContestEffectProbe { u8 pad0; u8 appeal; u8 pad2[2]; };
extern struct ContestResourcesProbe *gContestResources;
extern struct ContestMoveProbe gContestMoves[];
extern struct ContestEffectProbe gContestEffects[];
extern u8 gContestantTurnOrder[];
extern u8 gComboStarterLookupTable[];
extern u16 Random(void);
extern void ContestEffect_StartleFrontMon(void);
extern void SetContestantEffectStringID(u8 contestant, u8 stringId);
extern int __modsi3(int,int);

#if defined(CONTEST_EFFECT_BETTER_IF_FIRST)
void ContestEffect_BetterIfFirst(void)
{
u8 *order=gContestantTurnOrder;
struct ContestResourcesProbe *r=gContestResources;
u8 i=r->runtime->currentContestant;
if(order[i]==0){
struct ContestStatusProbe *st;u16 move;u8 effect;u32 offset;u8 *raw;
raw=(u8*)r->status;
offset=((u32)i<<3)-i;offset<<=2;
st=(struct ContestStatusProbe*)(offset+(u32)raw);
move=st->move;st->jam+=gContestEffects[gContestMoves[move].effect].appeal*2;
SetContestantEffectStringID(r->runtime->currentContestant,15);
}
}

#else
void ContestEffect_BetterIfLast(void)
{
u8 *order=gContestantTurnOrder;
struct ContestResourcesProbe *r=gContestResources;
u8 i=r->runtime->currentContestant;
if(order[i]==3){
struct ContestStatusProbe *st;u16 move;u8 effect;u32 offset;u8 *raw;
raw=(u8*)r->status;
offset=((u32)i<<3)-i;offset<<=2;
st=(struct ContestStatusProbe*)(offset+(u32)raw);
move=st->move;st->jam+=gContestEffects[gContestMoves[move].effect].appeal*2;
SetContestantEffectStringID(r->runtime->currentContestant,16);
}
}

#endif
#else
/* Contest effect functions; built individually at their original ROM positions. */

typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
/* Layout offsets were verified against the Japanese contest ASM. */
struct ContestStatusLayout {
    u8 pad0[2];
    u16 jam;
    u8 pad4[2];
    u16 move;
    u8 pad8[3];
    u8 stateFlagB;
    u8 padC[2];
    u8 jamReceived;
    u8 jamReduction;
    u8 stateFlag10;
    u8 stateFlag11;
    u8 avoidStartleOnce;
    u8 pad13[2];
    u8 stateFlag15;
    u8 pad16[6];
};
struct ContestRuntimeLayout {
    u8 turnOrder[4];
    u16 jamForPrev;
    u8 pad6[11];
    u8 currentContestant;
};
struct ContestResourcesLayout {
    struct ContestAudienceLevelLayout *audienceLevel;
    struct ContestStatusLayout *status;
    struct ContestRuntimeLayout *runtime;
    void *unknownC;
    struct ContestAudienceProbe *audience;
};
struct RepeatFlag15Bits { u8 bit0:1; u8 upper:7; };
struct RepeatFlagBBits { u8 lower:4; u8 bits456:3; u8 upper:1; };
struct ContestAudienceProbe { u8 pad0; u8 flags; };
struct ContestAudienceBits { u8 pad0; u8 inhibit:1; u8 entrant:3; u8 flagsUpper:4; };
struct Flag10Bits { unsigned int lo:4; unsigned int bits45:2; unsigned int hi:2; };
extern struct ContestResourcesLayout *gContestResources;
extern void SetContestantEffectStringID(u8 contestant, u8 stringId);
extern void JamByMoveCategory(u8 category);
/* Japanese contest move table: eight bytes per entry; low three category bits. */
struct ContestMoveLayout { u8 effect; u8 category; u8 pad2[6]; };
struct ContestMoveCategoryBitsLayout {
    u8 effect;
    u8 category : 3;
    u8 unused : 5;
    u8 pad2[6];
};
extern struct ContestMoveLayout gContestMoves[];
extern u16 gSpecialVar_ContestCategory;

typedef signed char s8;
struct ContestStatusProbe {
    u8 pad0[2]; u16 jam; u8 pad4[2]; u16 move; u8 pad8[3];
    u8 stateFlagB; u8 stateFlagC; s8 condition;
    u8 jamReceived; u8 jamReduction; u8 stateFlag10;
    u8 stateFlag11; u8 avoidStartleOnce; u8 pad13[9];
};
extern u16 Random(void);
extern void ContestEffect_StartleFrontMon(void);
extern void ContestEffect_StartlePrevMons(void);
struct ContestAudienceLevelLayout {u8 pad[19]; s8 level;};
#if defined(CONTEST_EFFECT_HIGHLY_APPEALING)
/* No additional effect for the highly appealing contest move. */
void ContestEffect_HighlyAppealing(void)
{
}
#elif defined(CONTEST_EFFECT_SCRAMBLING_EASIER)
/* This contest effect intentionally performs no additional action. */
void ContestEffect_MakeScramblingTurnOrderEasier(void)
{
}

#elif defined(CONTEST_EFFECT_JAM_CONTESTANT)
void JamContestant(u8 contestant, u8 amount)
{
    gContestResources->status[contestant].jam -= amount;
    gContestResources->status[contestant].jamReceived += amount;
}
#elif defined(CONTEST_EFFECT_AVOID_STARTLE_ONCE)
void ContestEffect_AvoidStartleOnce(void)
{
    u8 contestant = gContestResources->runtime->currentContestant;
    gContestResources->status[contestant].avoidStartleOnce = 1;
    SetContestantEffectStringID(gContestResources->runtime->currentContestant, 2);
}
#elif defined(CONTEST_EFFECT_AVOID_STARTLE_SLIGHTLY)
void ContestEffect_AvoidStartleSlightly(void)
{
    u8 contestant = gContestResources->runtime->currentContestant;
    gContestResources->status[contestant].jamReduction = 20;
    SetContestantEffectStringID(gContestResources->runtime->currentContestant, 4);
}
#elif defined(CONTEST_EFFECT_STARTLE_MONS_COOL_APPEAL)
void ContestEffect_StartleMonsCoolAppeal(void)
{
    JamByMoveCategory(0);
    SetContestantEffectStringID(gContestResources->runtime->currentContestant, 48);
}
#elif defined(CONTEST_EFFECT_STARTLE_MONS_BEAUTY_APPEAL)
void ContestEffect_StartleMonsBeautyAppeal(void)
{
    JamByMoveCategory(1);
    SetContestantEffectStringID(gContestResources->runtime->currentContestant, 48);
}
#elif defined(CONTEST_EFFECT_STARTLE_MONS_CUTE_APPEAL)
void ContestEffect_StartleMonsCuteAppeal(void)
{
    JamByMoveCategory(2);
    SetContestantEffectStringID(gContestResources->runtime->currentContestant, 48);
}
#elif defined(CONTEST_EFFECT_STARTLE_MONS_SMART_APPEAL)
void ContestEffect_StartleMonsSmartAppeal(void)
{
    JamByMoveCategory(3);
    SetContestantEffectStringID(gContestResources->runtime->currentContestant, 48);
}
#elif defined(CONTEST_EFFECT_STARTLE_MONS_TOUGH_APPEAL)
void ContestEffect_StartleMonsToughAppeal(void)
{
    JamByMoveCategory(4);
    SetContestantEffectStringID(gContestResources->runtime->currentContestant, 48);
}
#elif defined(CONTEST_EFFECT_USER_MORE_EASILY_STARTLED)
void ContestEffect_UserMoreEasilyStartled(void)
{
    u8 i = gContestResources->runtime->currentContestant;
    struct ContestStatusLayout *st = gContestResources->status;
    u8 prior = st[i].stateFlag10;
    st[i].stateFlag10 = prior | 4;
    SetContestantEffectStringID(gContestResources->runtime->currentContestant, 0);
}
#elif defined(CONTEST_EFFECT_GREAT_APPEAL_NO_MORE_MOVES)
void ContestEffect_GreatAppealButNoMoreMoves(void)
{
    u8 i = gContestResources->runtime->currentContestant;
    struct ContestStatusLayout *st = gContestResources->status;
    u8 prior = st[i].stateFlag11;
    st[i].stateFlag11 = prior | 8;
    SetContestantEffectStringID(gContestResources->runtime->currentContestant, 1);
}
#elif defined(CONTEST_EFFECT_AVOID_STARTLE)
void ContestEffect_AvoidStartle(void)
{
    u8 i = gContestResources->runtime->currentContestant;
    struct ContestStatusLayout *st = gContestResources->status;
    u8 old = st[i].stateFlag10;
    st[i].stateFlag10 = old | 2;
    SetContestantEffectStringID(gContestResources->runtime->currentContestant, 3);
}
#elif defined(CONTEST_EFFECT_USER_LESS_EASILY_STARTLED)
void ContestEffect_UserLessEasilyStartled(void)
{
    u8 i = gContestResources->runtime->currentContestant;
    struct ContestStatusLayout *st = gContestResources->status;
    u8 old = st[i].stateFlag10;
    st[i].stateFlag10 = old | 1;
    SetContestantEffectStringID(gContestResources->runtime->currentContestant, 5);
}
#elif defined(CONTEST_EFFECT_JAMS_OTHERS_BUT_MISS_ONE_TURN)
void ContestEffect_JamsOthersButMissOneTurn(void)
{
    u8 i = gContestResources->runtime->currentContestant;
    struct ContestStatusLayout *st = gContestResources->status;
    u8 old = st[i].stateFlag11;
    st[i].stateFlag11 = old | 4;
    ContestEffect_StartlePrevMons();
    SetContestantEffectStringID(gContestResources->runtime->currentContestant, 48);
}
#elif defined(CONTEST_EFFECT_STARTLE_MONS_SAME_TYPE_APPEAL)
void ContestEffect_StartleMonsSameTypeAppeal(void)
{
    u8 i=gContestResources->runtime->currentContestant;
    u16 m=gContestResources->status[i].move;
    u8 category=gContestMoves[m].category;
    JamByMoveCategory((u8)(category<<5)>>5);
    SetContestantEffectStringID(gContestResources->runtime->currentContestant,48);
}
#elif defined(CONTEST_EFFECT_EXCITE_AUDIENCE_IN_ANY_CONTEST)
void ContestEffect_ExciteAudienceInAnyContest(void)
{
    struct ContestMoveCategoryBitsLayout *moves=(struct ContestMoveCategoryBitsLayout *)gContestMoves;
    struct ContestResourcesLayout *r=gContestResources;
    u8 i=r->runtime->currentContestant;
    struct ContestStatusLayout *st=r->status;
    u16 move=st[i].move;
    if (moves[move].category != gSpecialVar_ContestCategory) {
        u8 flag=st[i].stateFlag11;
        st[i].stateFlag11=flag | 16;
    }
}
#elif defined(CONTEST_EFFECT_ROUND_UP)
s16 RoundUp(s16 value)
{
    u16 result=(u16)value;
    s16 rem=(value<0 ? -value : value)%10;
    if (rem!=0) result=(u16)(value+10-rem);
    return (s16)result;
}
#elif defined(CONTEST_EFFECT_REPETITION_NOT_BORING)
void ContestEffect_RepetitionNotBoring(void)
{
    u8 idx=gContestResources->runtime->currentContestant;
    u8 first=gContestResources->status[idx].stateFlag10;
    gContestResources->status[idx].stateFlag10=first|8;
    idx=gContestResources->runtime->currentContestant;
    ((struct RepeatFlag15Bits *)&gContestResources->status[idx].stateFlag15)->bit0=0;
    idx=gContestResources->runtime->currentContestant;
    ((struct RepeatFlagBBits *)&gContestResources->status[idx].stateFlagB)->bits456=0;
}
#elif defined(CONTEST_EFFECT_DONT_EXCITE_AUDIENCE)
void ContestEffect_DontExciteAudience(void)
{
    struct ContestAudienceProbe *ptr;
    ptr=gContestResources->audience;
    if (!(ptr->flags & 1)) {
        ptr->flags |= 1;
        ((struct ContestAudienceBits *)gContestResources->audience)->entrant=gContestResources->runtime->currentContestant;
        SetContestantEffectStringID(gContestResources->runtime->currentContestant,61);
    }
}
#elif defined(CONTEST_EFFECT_STARTLE_PREV_MON_2)
void ContestEffect_StartlePrevMon2(void)
{
    u8 chance=(u8)(Random()%10);
    u16 amount=20;
    if (chance>1) { amount=60; if (chance<=7) amount=40; }
    gContestResources->runtime->jamForPrev=amount;
    ContestEffect_StartleFrontMon();
}
#elif defined(CONTEST_EFFECT_BETTER_WITH_GOOD_CONDITION)
void ContestEffect_BetterWithGoodCondition(void)
{
    u8 idx=gContestResources->runtime->currentContestant;
    struct ContestStatusProbe *st=(struct ContestStatusProbe *)gContestResources->status;
    u8 prior=st[idx].stateFlag11;
    st[idx].stateFlag11=prior|32;
    idx=gContestResources->runtime->currentContestant;
    if (((struct ContestStatusProbe *)gContestResources->status)[idx].condition) SetContestantEffectStringID(idx,36);
    else SetContestantEffectStringID(idx,59);
}
#elif defined(CONTEST_EFFECT_ROUND_TOWARDS_ZERO)
s16 RoundTowardsZero(s16 value)
{
    u16 result=(u16)value;
    s16 rem=(value<0 ? -value : value)%10;
    if(value<0) { if(rem!=0) result=(u16)(value-10+rem); }
    else result=(u16)(value-rem);
    return (s16)result;
}
#elif defined(CONTEST_EFFECT_IMPROVE_CONDITION_PREVENT_NERVOUSNESS)
void ContestEffect_ImproveConditionPreventNervousness(void)
{
    u8 i=gContestResources->runtime->currentContestant;
    struct ContestStatusProbe *st=(struct ContestStatusProbe *)gContestResources->status;
    u8 old=(u8)st[i].condition;
    if(st[i].condition<=29) {
        st[i].condition=(s8)(old+10);
        i=gContestResources->runtime->currentContestant;
        st=(struct ContestStatusProbe *)gContestResources->status;
        ((struct Flag10Bits *)&st[i].stateFlag10)->bits45=1;
        SetContestantEffectStringID(gContestResources->runtime->currentContestant,35);
    } else {
        SetContestantEffectStringID(i,58);
    }
}
#elif defined(CONTEST_EFFECT_BETTER_WHEN_LATER)
void ContestEffect_BetterWhenLater(void)
{
u8 idx=gContestResources->runtime->currentContestant;
u8 rank=gContestResources->runtime->turnOrder[idx];
if(rank==0) gContestResources->status[idx].jam=10; else gContestResources->status[idx].jam=rank*20;
if(rank==0) SetContestantEffectStringID(gContestResources->runtime->currentContestant,21); else if(rank==1) SetContestantEffectStringID(gContestResources->runtime->currentContestant,22); else if(rank==2) SetContestantEffectStringID(gContestResources->runtime->currentContestant,23); else SetContestantEffectStringID(gContestResources->runtime->currentContestant,24);
}
#elif defined(CONTEST_EFFECT_BETTER_WHEN_AUDIENCE_EXCITED)
void ContestEffect_BetterWhenAudienceExcited(void)
{
s8 level=gContestResources->audienceLevel->level; u16 amount;
if(level==0) {amount=10;SetContestantEffectStringID(gContestResources->runtime->currentContestant,26);}
else if(level==1){amount=20;SetContestantEffectStringID(gContestResources->runtime->currentContestant,27);}
else if(level==2){amount=30;SetContestantEffectStringID(gContestResources->runtime->currentContestant,28);}
else if(level==3){amount=50;SetContestantEffectStringID(gContestResources->runtime->currentContestant,29);}
else{amount=60;SetContestantEffectStringID(gContestResources->runtime->currentContestant,30);}
gContestResources->status[gContestResources->runtime->currentContestant].jam=amount;
}

#elif defined(CONTEST_EFFECT_QUALITY_DEPENDS_ON_TIMING)
void ContestEffect_QualityDependsOnTiming(void)
{
u8 n=(u8)(Random()%10);u16 amount;
if(n<=2){amount=10;SetContestantEffectStringID(gContestResources->runtime->currentContestant,26);}else if(n<=5){amount=20;SetContestantEffectStringID(gContestResources->runtime->currentContestant,27);}else if(n<=7){amount=40;SetContestantEffectStringID(gContestResources->runtime->currentContestant,28);}else if(n<=8){amount=60;SetContestantEffectStringID(gContestResources->runtime->currentContestant,29);}else{amount=80;SetContestantEffectStringID(gContestResources->runtime->currentContestant,30);}
gContestResources->status[gContestResources->runtime->currentContestant].jam=amount;
}
#endif
#endif
#endif
#endif
#endif
#endif
#endif
#endif
#endif
#endif
#endif
#endif
#endif
#endif

#endif

#endif

#endif
