
typedef unsigned char u8;
typedef unsigned int u32;
typedef u8 (*NativeScriptFunc)(void);

#define SCRIPT_MODE_NATIVE 2

struct ScriptContextStub
{
    u8 stackDepth;
    u8 mode;
    u8 comparisonResult;
    u8 pad03;
    NativeScriptFunc nativePtr;
};

void SetupNativeScript(struct ScriptContextStub *ctx, NativeScriptFunc ptr)
{
    ctx->mode = SCRIPT_MODE_NATIVE;
    ctx->nativePtr = ptr;
}
