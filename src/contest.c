/* Contest field and link callbacks; built individually at original positions. */
#if defined(CONTEST_RESET_LINK_CONTEST_BOOLEAN)
/* The link-contest state is a single byte in the original ROM. */
extern unsigned char gLinkContestFlags;
void ResetLinkContestBoolean(void)
{
    gLinkContestFlags = 0;
}
#elif defined(CONTEST_FIELDCB_CONTEST_RETURN_TO_FIELD)
extern void ScriptContext2_Disable(void);
extern void EnableBothScriptContexts(void);
void FieldCB_ContestReturnToField(void)
{
    ScriptContext2_Disable();
    EnableBothScriptContexts();
}
#endif
