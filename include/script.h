#ifndef GUARD_SCRIPT_H
#define GUARD_SCRIPT_H

void ScriptContext2_Enable(void);
void ScriptContext2_Disable(void);
void ScriptContext1_SetupScript(const unsigned char *script);
void ScriptContext1_Stop(void);
void EnableBothScriptContexts(void);
void ScriptContext2_RunNewScript(const unsigned char *script);
unsigned char *GetSavedRamScriptIfValid(void);
void InitRamScript_NoEventObject(unsigned char *script, unsigned short scriptSize);

#endif // GUARD_SCRIPT_H
