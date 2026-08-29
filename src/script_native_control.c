typedef unsigned char u8;
typedef u8 (*NativeScriptFunc)(void);

#define SCRIPT_MODE_STOPPED 0
#define SCRIPT_MODE_NATIVE 2

struct ScriptContextStub
{
    u8 stackDepth;
    u8 mode;
    u8 comparisonResult;
    u8 pad03;
    NativeScriptFunc nativePtr;
    const u8 *scriptPtr;
};

void SetupNativeScript(struct ScriptContextStub *ctx, NativeScriptFunc ptr)
{
    ctx->mode = SCRIPT_MODE_NATIVE;
    ctx->nativePtr = ptr;
}

void StopScript(struct ScriptContextStub *ctx)
{
    ctx->mode = SCRIPT_MODE_STOPPED;
    ctx->scriptPtr = 0;
}
