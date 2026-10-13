/* Batch5760: matching C functions from original ASM owner match_call. */
#if defined(B5771_MATCH_CALL_ISMATCHCALLTASKACTIVE) || defined(B5783_MATCH_CALL_GETREMATCHTRAINERLOCATION)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5771_MATCH_CALL_ISMATCHCALLTASKACTIVE)
extern void ExecuteMatchCall(void);
extern u8 FuncIsActiveTask(void (*)(void));
u8 IsMatchCallTaskActive(void) { return FuncIsActiveTask(ExecuteMatchCall); }
#elif defined(B5783_MATCH_CALL_GETREMATCHTRAINERLOCATION)
typedef struct {u8 unused[10];u16 group;u16 number;u8 tail[2];} Rematch;
extern Rematch gRematchTable[];
extern const u8 * Overworld_GetMapHeaderByGroupAndId(u16,u16);
u8 GetRematchTrainerLocation(u32 id) { Rematch *p=gRematchTable; return Overworld_GetMapHeaderByGroupAndId(p[id].group,p[id].number)[20]; }
__asm__("\n\t.text\n\t.align 2, 0\n\t.size GetRematchTrainerLocation, 28\n");

#endif
#endif
