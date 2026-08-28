
typedef unsigned char u8;

struct ScriptContextLayout
{
    u8 pad00[8];
    const u8 *scriptPtr;
};

void ScriptJump(struct ScriptContextLayout *ctx, const u8 *ptr)
{
    ctx->scriptPtr = ptr;
}
