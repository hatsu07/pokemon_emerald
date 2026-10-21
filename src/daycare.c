#if defined(B6371_DAYCARE_REMOVEEGGFROMDAYCARE)
typedef unsigned char B6371_u8;
typedef signed char B6371_s8;
typedef unsigned short B6371_u16;
typedef signed short B6371_s16;
typedef unsigned int B6371_u32;
typedef signed int B6371_s32;

#ifdef B6371_DAYCARE_REMOVEEGGFROMDAYCARE

void RemoveEggFromDayCare(void *data){B6371_u8 *p=(B6371_u8 *)data;*(B6371_u32 *)(p+0x118)=0;p[0x11c]=0;}
#endif
#else
/* Batch5760: matching C functions from original ASM owner daycare. */
#if defined(B5771_DAYCARE_GETDAYCARECOSTFORMON) || defined(B5771_DAYCARE_ISEGGPENDING) || defined(B5771_DAYCARE_GETDAYCAREMONNICKNAMES) || defined(B5771_DAYCARE_GETDAYCARECOMPATIBILITYSCOREFROMSAVE) || defined(B5781_DAYCARE_GETBOXMONNICK) || defined(B5781_DAYCARE_GETMONNICK)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5771_DAYCARE_GETDAYCARECOSTFORMON)
extern u16 GetDaycareCostForSelectedMon(void *);
u16 GetDaycareCostForMon(u8 *p, u8 id) { return GetDaycareCostForSelectedMon(p+((u8)id)*140); }
#elif defined(B5771_DAYCARE_ISEGGPENDING)

u8 IsEggPending(u8 *p) { return *(u32 *)((u8 *)p+0x118) != 0; }
#elif defined(B5771_DAYCARE_GETDAYCAREMONNICKNAMES)
extern u8 * gSaveBlock1Ptr;
extern void _GetDaycareMonNicknames(void *);
void GetDaycareMonNicknames(void) { _GetDaycareMonNicknames((u8 *)gSaveBlock1Ptr+0x3030); }
#elif defined(B5771_DAYCARE_GETDAYCARECOMPATIBILITYSCOREFROMSAVE)
extern u8 * gSaveBlock1Ptr;
extern u8 GetDaycareCompatibilityScore(void *);
u8 GetDaycareCompatibilityScoreFromSave(void) { return GetDaycareCompatibilityScore((u8 *)gSaveBlock1Ptr+0x3030); }
#elif defined(B5781_DAYCARE_GETBOXMONNICK)
extern void GetMonData(void *,u32,void *);
extern u8 * StringCopy10(u8 *,const u8 *);
u8 * GetBoxMonNick(void * mon, u8 *dst) { u8 nick[20]; GetMonData(mon,2,nick); return (u8 *)StringCopy10(dst,nick); }

#elif defined(B5781_DAYCARE_GETMONNICK)
extern void GetBoxMonData(void *,u32,void *);
extern u8 * StringCopy10(u8 *,const u8 *);
u8 * GetMonNick(void * mon, u8 *dst) { u8 nick[20]; GetBoxMonData(mon,2,nick); return (u8 *)StringCopy10(dst,nick); }

#endif
#endif

#endif /* B6371 ROM-exact matching-C slices */
