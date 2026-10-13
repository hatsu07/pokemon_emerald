/* Overworld flags and callbacks: four byte-exact matching C functions. */
/* RAM targets are existing linker symbols; do not create new storage. */
#if defined(OVERWORLD_SET_OBJECT_EVENT_LOAD_FLAG) || defined(OVERWORLD_GET_OBJECT_EVENT_LOAD_FLAG) || defined(OVERWORLD_SET_MAIN_CALLBACK1) || defined(OVERWORLD_SET_UNUSED_CALLBACK)
typedef unsigned char u8; typedef unsigned int u32;

#if defined(OVERWORLD_SET_OBJECT_EVENT_LOAD_FLAG)
extern u8 sObjectEventLoadFlag;
void SetObjectEventLoadFlag(u8 value) { sObjectEventLoadFlag = value; }
#elif defined(OVERWORLD_GET_OBJECT_EVENT_LOAD_FLAG)
extern u8 sObjectEventLoadFlag;
u8 GetObjectEventLoadFlag(void) { return sObjectEventLoadFlag; }
#elif defined(OVERWORLD_SET_MAIN_CALLBACK1)
extern u32 gMain;
void SetMainCallback1(u32 value) { gMain = value; }
#elif defined(OVERWORLD_SET_UNUSED_CALLBACK)
extern u32 sOverworldWork1;
void SetUnusedCallback(u32 value) { sOverworldWork1 = value; }
#endif
#endif
