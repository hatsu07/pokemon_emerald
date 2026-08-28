
typedef unsigned char u8;
typedef unsigned int u32;
typedef u8 (*NativeScriptFunc)(void);

#define SCRIPT_MODE_STOPPED 0

struct ScriptContextStub
{
    u8 stackDepth;
    u8 mode;
    u8 comparisonResult;
    u8 pad03;
    NativeScriptFunc nativePtr;
    const u8 *scriptPtr;
};

void StopScript(struct ScriptContextStub *ctx)
{
    ctx->mode = SCRIPT_MODE_STOPPED;
    ctx->scriptPtr = 0;
}
