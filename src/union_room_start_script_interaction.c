extern void ScriptContext2_Enable(void);
extern void ScriptFreezeEventObjects(void);

void StartScriptInteraction(void)
{
    ScriptContext2_Enable();
    ScriptFreezeEventObjects();
}
