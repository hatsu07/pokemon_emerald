
typedef unsigned char u8;

struct ScriptContextLayout
{
    u8 pad00[8];
    const u8 *scriptPtr;
};

const u8 *ScriptPop(struct ScriptContextLayout *ctx);

void ScriptReturn(struct ScriptContextLayout *ctx)
{
    ctx->scriptPtr = ScriptPop(ctx);
}
