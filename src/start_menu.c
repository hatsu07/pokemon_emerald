/* ROM-exact Start Menu append helper, built only under its matching module. */
#if defined(B6886_START_MENU_APPENDTOLIST)
typedef unsigned char B6886_u8;
void AppendToList(B6886_u8 *dst, B6886_u8 *count, B6886_u8 value)
{
    dst[*count] = value;
    (*count)++;
}
#endif

/* Batch6900: byte-exact Start Menu save-message window helper. */
#if defined(B6900_START_MENU_HIDE_SAVE_MESSAGE_WINDOW)
typedef unsigned char B6900_u8;
extern void DrawDialogueFrame(B6900_u8, B6900_u8);
void HideSaveMessageWindow(void)
{
    DrawDialogueFrame(0, 1);
}
#endif
