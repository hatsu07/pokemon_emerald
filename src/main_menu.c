/* Batch6907: original signed 8-bit gender-menu return, byte-exact C89. */
#if defined(B6907_MAIN_MENU_BIRCH_GENDER_INPUT)
typedef signed char B6907_s8;
extern int Menu_ProcessInputNoWrap(void);
B6907_s8 NewGameBirchSpeech_ProcessGenderMenuInput(void)
{
    return Menu_ProcessInputNoWrap();
}
#endif
