#include "script.h"

/* Consolidated script C source. Each block is compiled separately by
 * cmake/agbcc_modules.cmake. */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 (*NativeScriptFunc)(void);

#define SCRIPT_MODE_STOPPED 0
#define SCRIPT_MODE_BYTECODE 1
#define SCRIPT_STACK_COUNT 20
#define SCRIPT_DATA_COUNT 4
#define ARRAY_COUNT(array) (sizeof(array) / sizeof((array)[0]))
#define NULL ((void *)0)

struct ScriptContextCompat;
typedef u8 (*ScrCmdFuncInit)(struct ScriptContextCompat *);

struct ScriptContextCompat {
  u8 stackDepth;
  u8 mode;
  u8 comparisonResult;
  NativeScriptFunc nativePtr;
  const u8 *scriptPtr;
  const u8 *stack[SCRIPT_STACK_COUNT];
  ScrCmdFuncInit *cmdTable;
  ScrCmdFuncInit *cmdTableEnd;
  u32 data[SCRIPT_DATA_COUNT];
};

void InitScriptContext(struct ScriptContextCompat *ctx, void *cmdTable,
                       void *cmdTableEnd) {
  s32 i;

  ctx->mode = SCRIPT_MODE_STOPPED;
  ctx->scriptPtr = NULL;
  ctx->stackDepth = 0;
  ctx->nativePtr = NULL;
  ctx->cmdTable = cmdTable;
  ctx->cmdTableEnd = cmdTableEnd;

  for (i = 0; i < (int)ARRAY_COUNT(ctx->data); i++)
    ctx->data[i] = 0;

  for (i = 0; i < (int)ARRAY_COUNT(ctx->stack); i++)
    ctx->stack[i] = NULL;
}

u8 SetupBytecodeScript(struct ScriptContextCompat *ctx, const u8 *ptr) {
  ctx->scriptPtr = ptr;
  ctx->mode = SCRIPT_MODE_BYTECODE;
  return 1;
}


#define SCRIPT_MODE_NATIVE 2


void SetupNativeScript(struct ScriptContextCompat *ctx, NativeScriptFunc ptr) {
  ctx->mode = SCRIPT_MODE_NATIVE;
  ctx->nativePtr = ptr;
}

void StopScript(struct ScriptContextCompat *ctx) {
  ctx->mode = SCRIPT_MODE_STOPPED;
  ctx->scriptPtr = 0;
}
typedef u8 bool8;
typedef u8 (*NativeScriptFuncRun)(void);

#define FALSE 0
#define TRUE 1

struct ScriptContextCompat;
typedef bool8 (*ScrCmdFuncRun)(struct ScriptContextCompat *);


extern void *const gNullScriptPtr;

bool8 RunScriptCommand(struct ScriptContextCompat *ctx) {
  if (ctx->mode == SCRIPT_MODE_STOPPED)
    return FALSE;

  switch (ctx->mode) {
  case SCRIPT_MODE_STOPPED:
    return FALSE;
  case SCRIPT_MODE_NATIVE:
    if (ctx->nativePtr) {
      if (ctx->nativePtr() == TRUE)
        ctx->mode = SCRIPT_MODE_BYTECODE;
      return TRUE;
    }
    ctx->mode = SCRIPT_MODE_BYTECODE;
  case SCRIPT_MODE_BYTECODE:
    while (1) {
      u8 cmdCode;
      ScrCmdFuncRun *func;

      if (!ctx->scriptPtr) {
        ctx->mode = SCRIPT_MODE_STOPPED;
        return FALSE;
      }

      if (ctx->scriptPtr == gNullScriptPtr) {
        while (1)
          asm("svc 2");
      }

      cmdCode = *(ctx->scriptPtr);
      ctx->scriptPtr++;
      func = &ctx->cmdTable[cmdCode];

      if (func >= ctx->cmdTableEnd) {
        ctx->mode = SCRIPT_MODE_STOPPED;
        return FALSE;
      }

      if ((*func)(ctx) == TRUE)
        return TRUE;
    }
  }

  return TRUE;
}





bool8 ScriptPush(struct ScriptContextCompat *ctx, const u8 *ptr) {
  if (ctx->stackDepth + 1 >= SCRIPT_STACK_COUNT) {
    return TRUE;
  } else {
    ctx->stack[ctx->stackDepth] = ptr;
    ctx->stackDepth++;
    return FALSE;
  }
}



const u8 *ScriptPop(struct ScriptContextCompat *ctx) {
  if (ctx->stackDepth == 0)
    return 0;

  ctx->stackDepth--;
  return ctx->stack[ctx->stackDepth];
}





void ScriptJump(struct ScriptContextCompat *ctx, const u8 *ptr) {
  ctx->scriptPtr = ptr;
}

void ScriptCall(struct ScriptContextCompat *ctx, const u8 *ptr) {
  ScriptPush(ctx, ctx->scriptPtr);
  ctx->scriptPtr = ptr;
}

void ScriptReturn(struct ScriptContextCompat *ctx) {
  ctx->scriptPtr = ScriptPop(ctx);
}
typedef unsigned short u16;


u16 ScriptReadHalfword(struct ScriptContextCompat *ctx) {
  u16 value = *(ctx->scriptPtr++);
  value |= *(ctx->scriptPtr++) << 8;
  return value;
}



u32 ScriptReadWord(struct ScriptContextCompat *ctx) {
  u32 value0 = *(ctx->scriptPtr++);
  u32 value1 = *(ctx->scriptPtr++);
  u32 value2 = *(ctx->scriptPtr++);
  u32 value3 = *(ctx->scriptPtr++);
  return (((((value3 << 8) + value2) << 8) + value1) << 8) + value0;
}
typedef u8 (*NativeScriptFuncTail)(void);

#define CONTEXT_RUNNING 0
#define CONTEXT_WAITING 1
#define CONTEXT_SHUTDOWN 2

struct ScriptContextCompat;
typedef bool8 (*ScrCmdFuncTail)(struct ScriptContextCompat *);


extern u8 sScriptContextWork1;
extern struct ScriptContextCompat sScriptContextWork2;
extern struct ScriptContextCompat sScriptContextWork3;
extern u8 sScriptContextWork4;
extern ScrCmdFuncTail gScriptCmdTable[];
extern ScrCmdFuncTail gScriptCmdTableEnd[];


void ScriptContext2_Enable(void) { sScriptContextWork4 = TRUE; }

void ScriptContext2_Disable(void) { sScriptContextWork4 = FALSE; }

bool8 ScriptContext2_IsEnabled(void) { return sScriptContextWork4; }

bool8 ScriptContext1_IsScriptSetUp(void) {
  if (sScriptContextWork1 == CONTEXT_RUNNING)
    return TRUE;
  else
    return FALSE;
}

void ScriptContext1_Init(void) {
  InitScriptContext(&sScriptContextWork2, gScriptCmdTable, gScriptCmdTableEnd);
  sScriptContextWork1 = CONTEXT_SHUTDOWN;
}

bool8 ScriptContext2_RunScript(void) {
  if (sScriptContextWork1 == CONTEXT_SHUTDOWN)
    return FALSE;

  if (sScriptContextWork1 == CONTEXT_WAITING)
    return FALSE;

  ScriptContext2_Enable();

  if (!RunScriptCommand(&sScriptContextWork2)) {
    sScriptContextWork1 = CONTEXT_SHUTDOWN;
    ScriptContext2_Disable();
    return FALSE;
  }

  return TRUE;
}

void ScriptContext1_SetupScript(const u8 *ptr) {
  InitScriptContext(&sScriptContextWork2, gScriptCmdTable, gScriptCmdTableEnd);
  SetupBytecodeScript(&sScriptContextWork2, ptr);
  ScriptContext2_Enable();
  sScriptContextWork1 = CONTEXT_RUNNING;
}

void ScriptContext1_Stop(void) { sScriptContextWork1 = CONTEXT_WAITING; }

void EnableBothScriptContexts(void) {
  sScriptContextWork1 = CONTEXT_RUNNING;
  ScriptContext2_Enable();
}

void ScriptContext2_RunNewScript(const u8 *ptr) {
  InitScriptContext(&sScriptContextWork3, gScriptCmdTable, gScriptCmdTableEnd);
  SetupBytecodeScript(&sScriptContextWork3, ptr);

  while (RunScriptCommand(&sScriptContextWork3) == TRUE)
    ;
}



#define MAP_SCRIPT_ON_LOAD 1
#define MAP_SCRIPT_ON_FRAME_TABLE 2
#define MAP_SCRIPT_ON_TRANSITION 3
#define MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE 4
#define MAP_SCRIPT_ON_RESUME 5
#define MAP_SCRIPT_ON_DIVE_WARP 6
#define MAP_SCRIPT_ON_RETURN_TO_FIELD 7

struct MapHeaderScriptCompat {
  u8 pad00[8];
  const u8 *mapScripts;
};

extern struct MapHeaderScriptCompat gMapHeader;

u16 VarGet(u16 id);

#define READ_PTR_ADD(ptr)                                                      \
  ((u32)(ptr)[0] + ((u32)(ptr)[1] << 8) + ((u32)(ptr)[2] << 16) +              \
   ((u32)(ptr)[3] << 24))

u8 *MapHeaderGetScriptTable(u8 tag) {
  const u8 *mapScripts = gMapHeader.mapScripts;

  if (!mapScripts)
    return NULL;

  while (1) {
    if (!*mapScripts)
      return NULL;
    if (*mapScripts == tag) {
      mapScripts++;
      return (u8 *)READ_PTR_ADD(mapScripts);
    }
    mapScripts += 5;
  }
}

void MapHeaderRunScriptType(u8 tag) {
  u8 *ptr = MapHeaderGetScriptTable(tag);
  if (ptr)
    ScriptContext2_RunNewScript(ptr);
}

u8 *MapHeaderCheckScriptTable(u8 tag) {
  u8 *ptr = MapHeaderGetScriptTable(tag);

  if (!ptr)
    return NULL;

  while (1) {
    u16 varIndex1;
    u16 varIndex2;

    varIndex1 = ptr[0] | (ptr[1] << 8);
    if (!varIndex1)
      return NULL;
    ptr += 2;

    varIndex2 = ptr[0] | (ptr[1] << 8);
    ptr += 2;

    if (VarGet(varIndex1) == VarGet(varIndex2))
      return (u8 *)READ_PTR_ADD(ptr);
    ptr += 4;
  }
}

void RunOnLoadMapScript(void) { MapHeaderRunScriptType(MAP_SCRIPT_ON_LOAD); }

void RunOnTransitionMapScript(void) {
  MapHeaderRunScriptType(MAP_SCRIPT_ON_TRANSITION);
}

void RunOnResumeMapScript(void) {
  MapHeaderRunScriptType(MAP_SCRIPT_ON_RESUME);
}

void RunOnReturnToFieldMapScript(void) {
  MapHeaderRunScriptType(MAP_SCRIPT_ON_RETURN_TO_FIELD);
}

void RunOnDiveWarpMapScript(void) {
  MapHeaderRunScriptType(MAP_SCRIPT_ON_DIVE_WARP);
}

bool8 TryRunOnFrameMapScript(void) {
  u8 *ptr = MapHeaderCheckScriptTable(MAP_SCRIPT_ON_FRAME_TABLE);

  if (!ptr)
    return FALSE;

  ScriptContext1_SetupScript(ptr);
  return TRUE;
}

void TryRunOnWarpIntoMapScript(void) {
  u8 *ptr = MapHeaderCheckScriptTable(MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE);
  if (ptr)
    ScriptContext2_RunNewScript(ptr);
}

typedef signed char s8;
typedef u32 bool32;

#define RAM_SCRIPT_MAGIC 51
#define RAM_SCRIPT_SIZE 995
#define CPU_SET_SRC_FIXED 0x01000000
#define CPU_SET_32BIT 0x04000000
#define NO_EVENT_OBJECT 0xFF

struct RamScriptDataCompat {
  u8 magic;
  u8 mapGroup;
  u8 mapNum;
  u8 localId;
  u8 script[RAM_SCRIPT_SIZE];
};

struct RamScriptCompat {
  u32 checksum;
  struct RamScriptDataCompat data;
};

struct SaveBlock1ScriptCompat {
  u8 locationPad[4];
  s8 mapGroup;
  s8 mapNum;
  u8 pad0006[0x3722];
  struct RamScriptCompat ramScript;
};

extern struct SaveBlock1ScriptCompat *gSaveBlock1Ptr;
extern const u8 *gRamScriptRetAddr;

u16 CalcCRC16WithTable(u8 *data, u32 length);
void CpuSet(const void *src, void *dst, u32 control);
void *memcpy(void *dst, const void *src, unsigned long size);
bool32 ValidateReceivedWonderCard(void);

u32 CalculateRamScriptChecksum(void) {
  return CalcCRC16WithTable((u8 *)&gSaveBlock1Ptr->ramScript.data,
                            sizeof(gSaveBlock1Ptr->ramScript.data));
}

void ClearRamScript(void) {
  u32 zero = 0;
  CpuSet(&zero, &gSaveBlock1Ptr->ramScript,
         CPU_SET_SRC_FIXED | CPU_SET_32BIT |
             (sizeof(struct RamScriptCompat) / 4));
}

bool8 InitRamScript(const u8 *script, u16 scriptSize, u8 mapGroup, u8 mapNum,
                    u8 localId) {
  struct RamScriptDataCompat *scriptData = &gSaveBlock1Ptr->ramScript.data;

  ClearRamScript();

  if (scriptSize > sizeof(scriptData->script))
    return FALSE;

  scriptData->magic = RAM_SCRIPT_MAGIC;
  scriptData->mapGroup = mapGroup;
  scriptData->mapNum = mapNum;
  scriptData->localId = localId;
  memcpy(scriptData->script, script, scriptSize);
  gSaveBlock1Ptr->ramScript.checksum = CalculateRamScriptChecksum();
  return TRUE;
}

const u8 *GetRamScript(u8 localId, const u8 *script) {
  struct RamScriptDataCompat *scriptData = &gSaveBlock1Ptr->ramScript.data;

  gRamScriptRetAddr = NULL;

  if (scriptData->magic != RAM_SCRIPT_MAGIC)
    return script;
  if (scriptData->mapGroup != gSaveBlock1Ptr->mapGroup)
    return script;
  if (scriptData->mapNum != gSaveBlock1Ptr->mapNum)
    return script;
  if (scriptData->localId != localId)
    return script;

  if (CalculateRamScriptChecksum() != gSaveBlock1Ptr->ramScript.checksum) {
    ClearRamScript();
    return script;
  } else {
    gRamScriptRetAddr = script;
    return scriptData->script;
  }
}

bool32 ValidateSavedRamScript(void) {
  struct RamScriptDataCompat *scriptData = &gSaveBlock1Ptr->ramScript.data;

  if (scriptData->magic != RAM_SCRIPT_MAGIC)
    return FALSE;
  if (scriptData->mapGroup != NO_EVENT_OBJECT)
    return FALSE;
  if (scriptData->mapNum != NO_EVENT_OBJECT)
    return FALSE;
  if (scriptData->localId != NO_EVENT_OBJECT)
    return FALSE;
  if (CalculateRamScriptChecksum() != gSaveBlock1Ptr->ramScript.checksum)
    return FALSE;
  return TRUE;
}

u8 *GetSavedRamScriptIfValid(void) {
  struct RamScriptDataCompat *scriptData = &gSaveBlock1Ptr->ramScript.data;

  if (!ValidateReceivedWonderCard())
    return NULL;
  if (scriptData->magic != RAM_SCRIPT_MAGIC)
    return NULL;
  if (scriptData->mapGroup != NO_EVENT_OBJECT)
    return NULL;
  if (scriptData->mapNum != NO_EVENT_OBJECT)
    return NULL;
  if (scriptData->localId != NO_EVENT_OBJECT)
    return NULL;

  if (CalculateRamScriptChecksum() != gSaveBlock1Ptr->ramScript.checksum) {
    ClearRamScript();
    return NULL;
  } else {
    return scriptData->script;
  }
}

void InitRamScript_NoEventObject(u8 *script, u16 scriptSize) {
  if (scriptSize > RAM_SCRIPT_SIZE)
    scriptSize = RAM_SCRIPT_SIZE;

  InitRamScript(script, scriptSize, NO_EVENT_OBJECT, NO_EVENT_OBJECT,
                NO_EVENT_OBJECT);
}
