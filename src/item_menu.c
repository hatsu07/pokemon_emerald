#if defined(B6403_ITEM_MENU_FAVORLADYOPENBAGMENU) || defined(B6403_ITEM_MENU_QUIZLADYOPENBAGMENU) || defined(B6403_ITEM_MENU_ITEMMENU_CHECKTAG)
typedef unsigned char B6403_u8;
typedef signed char B6403_s8;
typedef unsigned short B6403_u16;
typedef signed short B6403_s16;
typedef unsigned int B6403_u32;
typedef signed int B6403_s32;

#ifdef B6403_ITEM_MENU_FAVORLADYOPENBAGMENU
extern void CB2_FavorLadyExitBagMenu(void);extern void GoToBagMenu(B6403_u8,B6403_u8,void (*)(void));extern B6403_u16 gSpecialVar_Result;
void FavorLadyOpenBagMenu(void){GoToBagMenu(7,5,CB2_FavorLadyExitBagMenu);gSpecialVar_Result=0;}
#endif
#ifdef B6403_ITEM_MENU_QUIZLADYOPENBAGMENU
extern void CB2_QuizLadyExitBagMenu(void);extern void GoToBagMenu(B6403_u8,B6403_u8,void (*)(void));extern B6403_u16 gSpecialVar_Result;
void QuizLadyOpenBagMenu(void){GoToBagMenu(8,5,CB2_QuizLadyExitBagMenu);gSpecialVar_Result=0;}
#endif
#ifdef B6403_ITEM_MENU_ITEMMENU_CHECKTAG
extern B6403_u8 *gBagMenu;extern void DoBerryTagScreen(void);extern void Task_FadeAndCloseBagMenu(B6403_u8);
void ItemMenu_CheckTag(B6403_u8 id){*(void (**)(void))gBagMenu=DoBerryTagScreen;Task_FadeAndCloseBagMenu(id);}
#endif
#else
/* Batch5760: matching C functions from original ASM owner item_menu. */
#if defined(B5774_ITEM_MENU_SETPOCKETLISTPOSITIONS)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5774_ITEM_MENU_SETPOCKETLISTPOSITIONS)
extern void SetInitialScrollAndCursorPositions(u8);
void SetPocketListPositions(void) { { u8 i; for(i=0;i<=4;i++) SetInitialScrollAndCursorPositions(i); } }



#endif
#endif

#endif /* B6403 ROM-exact matching-C slices */
