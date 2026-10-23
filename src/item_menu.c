#if defined(B6550_ITEM_MENU_FREEBAGITEMLISTBUFFERS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void *sBagListBuffer2,*sBagListBuffer1,*gBagMenu;extern void Free(void*),FreeAllWindowBuffers(void);
void FreeBagItemListBuffers(void){Free(sBagListBuffer2);Free(sBagListBuffer1);FreeAllWindowBuffers();Free(gBagMenu);}

#elif defined(B6550_ITEM_MENU_BAGMENU_CANCELSELL)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 sTaskWork1[];extern void bag_menu_remove_money_window(void),bag_menu_RemoveBagItem_message_window(u8),BagMenu_PrintCursor_(u8,u8),set_callback3_to_bag(u8);
void BagMenu_CancelSell(u8 task){u8 *t=sTaskWork1+task*40;bag_menu_remove_money_window();bag_menu_RemoveBagItem_message_window(4);BagMenu_PrintCursor_(t[0],0);set_callback3_to_bag(task);}

#elif defined(B6550_ITEM_MENU_DOWALLYTUTORIALBAGMENU)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void PrepareBagForWallyTutorial(void),GoToBagMenu(u8,u8,void(*)(void)),CB2_SetUpReshowBattleScreenAfterMenu(void);extern u8 AddBagItem(u16,u16);
void DoWallyTutorialBagMenu(void){PrepareBagForWallyTutorial();AddBagItem(13,1);AddBagItem(4,1);GoToBagMenu(10,0,CB2_SetUpReshowBattleScreenAfterMenu);}

#elif defined(B6550_ITEM_MENU_BAGMENU_REMOVEWINDOW)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *gBagMenu;extern void ClearStdWindowAndFrameToTransparent(u8,u8),ClearWindowTilemap(u8),RemoveWindow(u8),ScheduleBgCopyTilemapToVram(u8);
void BagMenu_RemoveWindow(u8 id){u8 *slot=gBagMenu+0x810+id;if(*slot!=0xff){ClearStdWindowAndFrameToTransparent(*slot,0);ClearWindowTilemap(*slot);RemoveWindow(*slot);ScheduleBgCopyTilemapToVram(1);*slot=0xff;}}

#elif defined(B6550_ITEM_MENU_BAG_MENU_REMOVEBAGITEM_MESSAGE_WINDOW)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *gBagMenu;extern void ClearDialogWindowAndFrameToTransparent(u8,u8),ClearWindowTilemap(u8),RemoveWindow(u8),ScheduleBgCopyTilemapToVram(u8);
void bag_menu_RemoveBagItem_message_window(u8 id){u8 *slot=gBagMenu+0x810+id;if(*slot!=0xff){ClearDialogWindowAndFrameToTransparent(*slot,0);ClearWindowTilemap(*slot);RemoveWindow(*slot);ScheduleBgCopyTilemapToVram(1);*slot=0xff;}}

#elif defined(B6550_ITEM_MENU_BAG_MENU_ADDMONEY_WINDOW)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *gSaveBlock1Ptr;extern u8 BagMenu_AddWindow(u8);extern u32 GetMoney(u32*);extern void PrintMoneyAmount(u8,u8,u8,u32),AddMoneyLabelObject(u8,u8);
void bag_menu_AddMoney_window(void){u8 id=BagMenu_AddWindow(9);u32 cash=GetMoney((u32*)(gSaveBlock1Ptr+0x490));PrintMoneyAmount(id,1,14,cash);AddMoneyLabelObject(19,11);}

#else
#if defined(B6538_ITEM_MENU_GETSWITCHBAGPOCKETDIRECTION)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *gBagMenu;extern struct {u8 pad[46];u16 newKeys;} gMain;
extern u8 GetLRKeysState(void);extern void PlaySE(u16);
u8 GetSwitchBagPocketDirection(void){u8 lr;if((gBagMenu[0x81b]&15)!=0)return 0;lr=GetLRKeysState();if((gMain.newKeys&0x20)||lr==1){PlaySE(5);return 1;}if((gMain.newKeys&0x10)||lr==2){PlaySE(5);return 2;}return 0;}

#else
#if defined(B6531_ITEM_MENU_BAGMENU_PRINTITEMCANTBEHELD)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u16 gSpecialVar_ItemId;extern u8 gStringVar1[],gStringVar4[],gText_Var1CantBeHeld[];
extern void HandleErrorMessage(u8),CopyItemName(u16,u8*),DisplayItemMessage(u8,u8,const u8*,void(*)(u8));extern u8 *StringExpandPlaceholders(u8*,const u8*);
void BagMenu_PrintItemCantBeHeld(u8 id){CopyItemName(gSpecialVar_ItemId,gStringVar1);StringExpandPlaceholders(gStringVar4,gText_Var1CantBeHeld);DisplayItemMessage(id,1,gStringVar4,HandleErrorMessage);}

#elif defined(B6531_ITEM_MENU_BAGMENU_ADDWINDOW)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *gBagMenu;extern u8 sContextMenuWindowTemplates[];extern u8 AddWindow(const void*);extern void DrawStdFrameWithCustomTileAndPalette(u8,u8,u16,u8),ScheduleBgCopyTilemapToVram(u8);
u8 BagMenu_AddWindow(u8 id){u8 *p=gBagMenu+0x810+id;if(*p==0xff){*p=AddWindow(sContextMenuWindowTemplates+8*id);DrawStdFrameWithCustomTileAndPalette(*p,0,1,14);ScheduleBgCopyTilemapToVram(1);}return *p;}

#else
#if defined(B6525_ITEM_MENU_CB2_BAG)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 MenuHelpers_ShouldWaitForLinkRecv(void),SetupBagMenu(void),MenuHelpers_IsLinkActive(void);
void CB2_Bag(void){while(MenuHelpers_ShouldWaitForLinkRecv()!=1){if(SetupBagMenu()==1)break;if(MenuHelpers_IsLinkActive()==1)break;}}

#elif defined(B6525_ITEM_MENU_BAGMENU_PRINTPOCKETNAME)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 *StringCopyN(u8*,const u8*,u32);extern void FillWindowPixelBuffer(u8,u8),BagMenu_Print(u8,u8,const u8*,u8,u8,u8,u8,u8,u8);
void BagMenu_PrintPocketName(const u8 *name,u8 offset){u8 text[12];StringCopyN(text,name+offset,9);text[8]=0xff;FillWindowPixelBuffer(2,0);BagMenu_Print(2,1,text,0,2,0,0,0,1);}

#elif defined(B6525_ITEM_MENU_BAGMENU_CANCELTOSS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 sTaskWork1[];extern void BagMenu_PrintDescription(s16),BagMenu_PrintCursor_(u8,u8),set_callback3_to_bag(u8);
void BagMenu_CancelToss(u8 task){u8 *p=sTaskWork1+(u32)task*40;BagMenu_PrintDescription(*(s16*)(p+2));BagMenu_PrintCursor_(p[0],0);set_callback3_to_bag(task);}

#else
#if defined(B6522_ITEM_MENU_WAITAFTERITEMSELL)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern struct {u8 unused[0x2e];u16 heldKeys;} gMain;extern void PlaySE(u16),bag_menu_remove_money_window(void),BagMenu_InitListsMenu(u8);
void WaitAfterItemSell(u8 id){if(gMain.heldKeys&3){PlaySE(5);bag_menu_remove_money_window();BagMenu_InitListsMenu(id);}}

#else
#if defined(B6520_ITEM_MENU_VBLANK_CB_BAG_MENU)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void LoadOam(void),ProcessSpriteCopyRequests(void),TransferPlttBuffer(void);
void vblank_cb_bag_menu(void){LoadOam();ProcessSpriteCopyRequests();TransferPlttBuffer();}

#elif defined(B6520_ITEM_MENU_ITEMMENU_GIVEFAVORLADY)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u16 gSpecialVar_ItemId,gSpecialVar_Result;extern u8 RemoveBagItem(u16,u16);extern void BagMenu_RemoveSomeWindow(void),Task_FadeAndCloseBagMenu(u8);
void ItemMenu_GiveFavorLady(u8 id){RemoveBagItem(gSpecialVar_ItemId,1);gSpecialVar_Result=1;BagMenu_RemoveSomeWindow();Task_FadeAndCloseBagMenu(id);}

#else
#if defined(B6490_ITEM_MENU_PRINTCONTEXTMENUITEMGRID)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 sItemMenuActions[],*gBagMenu;extern void PrintMenuActionGrid(u8,u8,u8,u8,u32,u8,u8,const void*,void*);extern void InitMenuGridDefaultCursorHeight(u8,u8,u8,u8,u32,u8,u8,u8);
void PrintContextMenuItemGrid(u8 window,u8 x,u8 y){PrintMenuActionGrid(window,1,8,2,48,x,y,sItemMenuActions,*(void**)(gBagMenu+0x820));InitMenuGridDefaultCursorHeight(window,1,0,2,48,x,y,0);}

#else
#if defined(B6485_ITEM_MENU_BAG_MENU_ADD_LIST_SCROLL_ARROW_INDICATORS_MAYBE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *gBagMenu,gBagPosition[],sBagScrollArrowsTemplate[];extern u8 AddScrollIndicatorArrowPair(const void*,void*);
void bag_menu_add_list_scroll_arrow_indicators_maybe(void){u8 *p=gBagMenu;if((p[0x81b]&15)!=1 && p[0x81f]==0xff){u8 id=AddScrollIndicatorArrowPair(sBagScrollArrowsTemplate,gBagPosition+6);gBagMenu[0x81f]=id;}}

#else
#if defined(B6482_ITEM_MENU_ISVALIDCONTEXTMENUPOS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *gBagMenu;
u8 IsValidContextMenuPos(s8 pos){s32 index=pos;u8 *p;if(index<0)return 0;p=gBagMenu;if(index>p[0x828])return 0;if((*(u8**)(p+0x820))[index]==14)return 0;return 1;}

#else
#if defined(B6480_ITEM_MENU_ADDITEMMESSAGEWINDOW)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *gBagMenu;extern u8 sContextMenuWindowTemplates[];extern u8 AddWindow(void *);
u8 AddItemMessageWindow(u8 id){u8 *p=gBagMenu+0x810+id;if(*p==0xff)*p=AddWindow(sContextMenuWindowTemplates+(u32)id*8);return *p;}

#else
#if defined(B6475_ITEM_MENU_ITEMMENU_SHOW)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u16 gSpecialVar_0x8005,gSpecialVar_ItemId,gSpecialVar_Result;extern void BagMenu_RemoveSomeWindow(void);extern void Task_FadeAndCloseBagMenu(u8);
void ItemMenu_Show(u8 task){gSpecialVar_0x8005=gSpecialVar_ItemId;gSpecialVar_Result=1;BagMenu_RemoveSomeWindow();Task_FadeAndCloseBagMenu(task);}

#else
#if defined(B6472_ITEM_MENU_DESTROYPOCKETSWITCHARROWPAIR)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *gBagMenu;extern void RemoveScrollIndicatorArrowPair(u8);
void DestroyPocketSwitchArrowPair(void){u8 *p=gBagMenu;u8 *at=p+0x81f;if(*at!=0xff){RemoveScrollIndicatorArrowPair(*at);gBagMenu[0x81f]=0xff;}}
#else
#if defined(B6470_ITEM_MENU_BAGMENU_YESNO)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 sContextMenuWindowTemplates[];extern void CreateYesNoMenuWithCallbacks(u8,void*,u8,u8,u8,u8,u8,void*);
void BagMenu_YesNo(u8 bg,u8 win,u8 *callbacks){CreateYesNoMenuWithCallbacks(bg,sContextMenuWindowTemplates+((u32)win<<3),1,0,2,1,14,callbacks);}
#else
#if defined(B6467_ITEM_MENU_HANDLEERRORMESSAGE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
struct InputMain {u8 unused[46];u16 newKeys;};extern struct InputMain gMain;
extern void PlaySE(u16);extern void BagMenu_InitListsMenu(u8);
void HandleErrorMessage(u8 id){u8 task=id;if((gMain.newKeys&1)!=0){PlaySE(5);BagMenu_InitListsMenu(task);}}
#else
#if defined(B6465_ITEM_MENU_ALLOCATEBAGITEMLISTBUFFERS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sBagListBuffer1;extern u8 *sBagListBuffer2;extern void *Alloc(u32);
void AllocateBagItemListBuffers(void){sBagListBuffer1=Alloc(0x208);sBagListBuffer2=Alloc(0x618);}
#else
#if defined(B6458_ITEM_MENU_RESETBAGSCROLLPOSITIONS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gBagPosition[];extern void *memset(void *,int,unsigned long);
void ResetBagScrollPositions(void){u8 *p=gBagPosition;p[5]=0;memset(p+8,0,10);memset(p+0x12,0,10);}
#elif defined(B6458_ITEM_MENU_ITEMMENU_CONFIRMQUIZLADY)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u16 gSpecialVar_Result;extern void BagMenu_RemoveSomeWindow(void);extern void Task_FadeAndCloseBagMenu(u8);
void ItemMenu_ConfirmQuizLady(u8 taskId){gSpecialVar_Result=1;BagMenu_RemoveSomeWindow();Task_FadeAndCloseBagMenu(taskId);}
#else
#if defined(B6451_ITEM_MENU_CB2_CHOOSEBERRY)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void CB2_ReturnToFieldContinueScript(void);extern void GoToBagMenu(u8,u8,BFn);
void CB2_ChooseBerry(void){GoToBagMenu(4,3,CB2_ReturnToFieldContinueScript);}
#elif defined(B6451_ITEM_MENU_CB2_GOTOSELLMENU)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void CB2_ExitSellMenu(void);extern void GoToBagMenu(u8,u8,BFn);
void CB2_GoToSellMenu(void){GoToBagMenu(3,5,CB2_ExitSellMenu);}
#elif defined(B6451_ITEM_MENU_CB2_GOTOITEMDEPOSITMENU)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void CB2_PlayerPCExitBagMenu(void);extern void GoToBagMenu(u8,u8,BFn);
void CB2_GoToItemDepositMenu(void){GoToBagMenu(6,5,CB2_PlayerPCExitBagMenu);}
#else
#if defined(B6442_ITEM_MENU_BAGMENU_PRINTCURSOR_)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 ListMenuGetYCoordForPrintingArrowCursor(u8);extern void BagMenu_PrintCursor(u8,u8);
void BagMenu_PrintCursor_(u8 i,u8 color){u8 y=ListMenuGetYCoordForPrintingArrowCursor(i);BagMenu_PrintCursor(y,color);}
#elif defined(B6442_ITEM_MENU_BAG_MENU_MAIL_RELATED)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern void GoToBagMenu(u8,u8,u8);
void bag_menu_mail_related(void){GoToBagMenu(12,5,0);}
#elif defined(B6442_ITEM_MENU_BAG_MENU_REMOVE_MONEY_WINDOW)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern void BagMenu_RemoveWindow(u8);extern void RemoveMoneyLabelObject(void);
void bag_menu_remove_money_window(void){BagMenu_RemoveWindow(9);RemoveMoneyLabelObject();}
#else
#if defined(B6435_ITEM_MENU_CB2_BAGMENUFROMSTARTMENU)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern void CB2_ReturnToFieldWithOpenMenu(void);
extern void GoToBagMenu(u8,u8,BFn);
void CB2_BagMenuFromStartMenu(void) {
    GoToBagMenu(0,5,CB2_ReturnToFieldWithOpenMenu);
}
#elif defined(B6435_ITEM_MENU_CHOOSEBERRYFORMACHINE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern void GoToBagMenu(u8,u8,BFn);
void ChooseBerryForMachine(BFn cb) {
    GoToBagMenu(5,3,cb);
}
#elif defined(B6435_ITEM_MENU_UPDATEPOCKETITEMLISTS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern void UpdatePocketItemList(u8);
void UpdatePocketItemLists(void) {
    u8 i=0;
    do{UpdatePocketItemList(i);i++;}while(i<=4);
}
#else
#if defined(B6428_ITEM_MENU_ISWALLYSBAG)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*B6424_Fn)(void);

extern u8 gBagPosition[];
u8 IsWallysBag(void){if(gBagPosition[4]==10)return 1;return 0;}
#else
#if defined(B6426_ITEM_MENU_BAGMENU_PRINTTHEREISNOPOKEMON)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*B6424_Fn)(void);

extern u8 gText_NoPokemon[];
extern void HandleErrorMessage(void);
extern void DisplayItemMessage(u8,u8,const u8 *,B6424_Fn);
void BagMenu_PrintThereIsNoPokemon(u8 arg){DisplayItemMessage(arg,1,gText_NoPokemon,HandleErrorMessage);}
#elif defined(B6426_ITEM_MENU_ASKSELLITEMS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*B6424_Fn)(void);

extern u8 sYesNoSellItemFunctions[];
extern void BagMenu_YesNo(u8,u8,const void *);
void AskSellItems(u8 arg){BagMenu_YesNo(arg,6,sYesNoSellItemFunctions);}
#else
#if defined(B6417_ITEM_MENU_APPRENTICEOPENBAGMENU)
typedef unsigned char B6417_u8;
typedef signed char B6417_s8;
typedef unsigned short B6417_u16;
typedef signed short B6417_s16;
typedef unsigned int B6417_u32;
typedef signed int B6417_s32;

#ifdef B6417_ITEM_MENU_APPRENTICEOPENBAGMENU
extern B6417_u16 gSpecialVar_0x8005;extern B6417_u16 gSpecialVar_Result;extern void bag_menu_leave_maybe_3(void);extern void GoToBagMenu(B6417_u8,B6417_u8,void (*)(void));
void ApprenticeOpenBagMenu(void){GoToBagMenu(9,5,bag_menu_leave_maybe_3);gSpecialVar_0x8005=0;gSpecialVar_Result=0;}
#endif
#else
#if defined(B6406_ITEM_MENU_CANSWAPITEMS) || defined(B6406_ITEM_MENU_BAG_MENU_LEAVE_MAYBE_3) || defined(B6406_ITEM_MENU_CB2_FAVORLADYEXITBAGMENU) || defined(B6406_ITEM_MENU_CB2_QUIZLADYEXITBAGMENU)
typedef unsigned char B6406_u8;
typedef signed char B6406_s8;
typedef unsigned short B6406_u16;
typedef signed short B6406_s16;
typedef unsigned int B6406_u32;
typedef signed int B6406_s32;

#ifdef B6406_ITEM_MENU_CANSWAPITEMS
extern B6406_u8 gBagPosition[];
B6406_u8 CanSwapItems(void){if(gBagPosition[4]>1)return 0;if((B6406_u8)(gBagPosition[5]-2)<=1)return 0;return 1;}
#endif
#ifdef B6406_ITEM_MENU_BAG_MENU_LEAVE_MAYBE_3
extern void (*gFieldCallback)(void);extern void Apprentice_EnableBothScriptContexts(void);extern void CB2_ReturnToField(void);extern void SetMainCallback2(void (*)(void));
void bag_menu_leave_maybe_3(void){gFieldCallback=Apprentice_EnableBothScriptContexts;SetMainCallback2(CB2_ReturnToField);}
#endif
#ifdef B6406_ITEM_MENU_CB2_FAVORLADYEXITBAGMENU
extern void (*gFieldCallback)(void);extern void FieldCallback_FavorLadyEnableScriptContexts(void);extern void CB2_ReturnToField(void);extern void SetMainCallback2(void (*)(void));
void CB2_FavorLadyExitBagMenu(void){gFieldCallback=FieldCallback_FavorLadyEnableScriptContexts;SetMainCallback2(CB2_ReturnToField);}
#endif
#ifdef B6406_ITEM_MENU_CB2_QUIZLADYEXITBAGMENU
extern void (*gFieldCallback)(void);extern void FieldCallback_QuizLadyEnableScriptContexts(void);extern void CB2_ReturnToField(void);extern void SetMainCallback2(void (*)(void));
void CB2_QuizLadyExitBagMenu(void){gFieldCallback=FieldCallback_QuizLadyEnableScriptContexts;SetMainCallback2(CB2_ReturnToField);}
#endif
#else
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

#endif /* B6406 ROM-exact matching-C slices */

#endif /* B6417 ROM-exact matching-C slices */

#endif /* Batch6426 proven ROM-exact pure-C slices */

#endif /* Batch6426 proven ROM-exact pure-C slices */

#endif /* Batch6435 proven ROM-exact pure-C slices */

#endif /* Batch6442 proven ROM-exact pure-C slices */

#endif /* Batch6451 proven ROM-exact pure-C slices */

#endif /* Batch6458 proven ROM-exact pure-C slices */

#endif /* Batch6465 proven ROM-exact pure-C slices */

#endif /* Batch6467 proven ROM-exact pure-C slices */

#endif /* Batch6470 proven ROM-exact pure-C slices */

#endif /* Batch6472 proven ROM-exact pure-C slices */

#endif /* Batch6475 proven ROM-exact pure-C slices */

#endif /* Batch6480 proven ROM-exact pure-C slices */

#endif /* Batch6482 proven ROM-exact pure-C slices */

#endif /* Batch6485 proven ROM-exact pure-C slices */

#endif /* Batch6490 proven ROM-exact pure-C slices */

#endif /* Batch6520 proven ROM-exact pure-C slices */

#endif /* Batch6522 proven ROM-exact pure-C slices */

#endif /* Batch6525 proven ROM-exact pure-C slices */

#endif /* Batch6531 proven ROM-exact pure-C slices */

#endif /* Batch6538 proven ROM-exact pure-C slices */

#endif /* Batch6550 proven ROM-exact pure-C slices */

/* batch6559: ROM-exact pure-C functions linked-proven by batch6558; original canonical owner. */

#if defined(B6559_ITEM_MENU_BAG_MENU_LEAVE_MAYBE_2)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *gBagMenu;extern void PrintMoneyAmountInMoneyBoxWithBorder(u8,u8,u8,u32,u32);void bag_menu_leave_maybe_2(u32 n){PrintMoneyAmountInMoneyBoxWithBorder(gBagMenu[0x818],40,2,n,0);}
#endif /* B6559_ITEM_MENU_BAG_MENU_LEAVE_MAYBE_2 */

#if defined(B6559_ITEM_MENU_BAGMENU_GETWINDOWID)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *gBagMenu;u8 BagMenu_GetWindowId(u8 n){u8 *p=gBagMenu+0x810;return p[n];}
#endif /* B6559_ITEM_MENU_BAGMENU_GETWINDOWID */

/* batch6563: ROM-exact pure-C functions linked-proven by batch6562; original canonical owner. */

#if defined(B6563_ITEM_MENU_BAG_MENU_LEAVE_MAYBE)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern void FillBgTilemapBufferRect_Palette0(u8,u8,u8,u8,u8,u8),ScheduleBgCopyTilemapToVram(u8);void bag_menu_leave_maybe(u8 n){FillBgTilemapBufferRect_Palette0(2,0x11,0xe,(u8)(n+2),0xf,1);ScheduleBgCopyTilemapToVram(2);}
#endif /* B6563_ITEM_MENU_BAG_MENU_LEAVE_MAYBE */

#if defined(B6563_ITEM_MENU_C2_BAG_3)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern void RunTasks(void),AnimateSprites(void),BuildOamBuffer(void),do_scheduled_bg_tilemap_copies_to_vram(void),UpdatePaletteFade(void);void c2_bag_3(void){RunTasks();AnimateSprites();BuildOamBuffer();do_scheduled_bg_tilemap_copies_to_vram();UpdatePaletteFade();}
#endif /* B6563_ITEM_MENU_C2_BAG_3 */

#if defined(B6563_ITEM_MENU_BAGDESTROYPOCKETSCROLLARROWPAIR)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *gBagMenu;extern void RemoveScrollIndicatorArrowPair(u8),DestroyPocketSwitchArrowPair(void);void BagDestroyPocketScrollArrowPair(void){u8 *p=gBagMenu+0x81e;if(*p!=0xff){RemoveScrollIndicatorArrowPair(*p);gBagMenu[0x81e]=0xff;}DestroyPocketSwitchArrowPair();}
#endif /* B6563_ITEM_MENU_BAGDESTROYPOCKETSCROLLARROWPAIR */

/* batch6570: ROM-exact pure-C functions linked-proven by batch6569; original canonical owner. */

#if defined(B6570_ITEM_MENU_CHANGEBAGPOCKETID)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
void ChangeBagPocketId(u8 *p,s8 move){if(move==1 && *p==4)*p=0;else if(move==-1 && *p==0)*p=4;else *p+=move;}
#endif /* B6570_ITEM_MENU_CHANGEBAGPOCKETID */

#if defined(B6570_ITEM_MENU_CB2_BAGMENUFROMBATTLE)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 InBattlePyramid(void);extern void CB2_SetUpReshowBattleScreenAfterMenu(void),GoToBagMenu(u8,u8,void(*)(void)),GoToBattlePyramidBagMenu(u8,void(*)(void));void CB2_BagMenuFromBattle(void){if(!InBattlePyramid())GoToBagMenu(1,5,CB2_SetUpReshowBattleScreenAfterMenu);else GoToBattlePyramidBagMenu(1,CB2_SetUpReshowBattleScreenAfterMenu);}
#endif /* B6570_ITEM_MENU_CB2_BAGMENUFROMBATTLE */

/* batch6586: ROM-exact pure-C functions linked-proven by batch6585; original canonical owner. */

#if defined(B6586_ITEM_MENU_ITEMMENU_USEINBATTLE)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u16 gSpecialVar_ItemId;extern void (*ItemId_GetBattleFunc(u16))(u8);extern void BagMenu_RemoveSomeWindow(void);void ItemMenu_UseInBattle(u8 t){if(ItemId_GetBattleFunc(gSpecialVar_ItemId)){BagMenu_RemoveSomeWindow();ItemId_GetBattleFunc(gSpecialVar_ItemId)(t);}}
#endif /* B6586_ITEM_MENU_ITEMMENU_USEINBATTLE */

/* batch6617: ROM-exact pure-C functions linked-proven by batch6616; original canonical owner. */

#if defined(B6617_ITEM_MENU_BAGMENU_PRINTCURSOR)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern const u8 gText_MenuSelectorArrow[];extern u8 GetMenuCursorDimensionByFont(u8,u8);extern void FillWindowPixelRect(u8,u8,u16,u16,u16,u16),BagMenu_Print(u8,u8,const u8*,u8,u8,u8,u8,u8,u8);void BagMenu_PrintCursor(u8 row,u8 mode){if(mode==0xff){u8 w=GetMenuCursorDimensionByFont(1,0);u8 h=GetMenuCursorDimensionByFont(1,1);FillWindowPixelRect(0,0,0,row,w,h);}else BagMenu_Print(0,1,gText_MenuSelectorArrow,0,row,0,0,0,mode);}
#endif /* B6617_ITEM_MENU_BAGMENU_PRINTCURSOR */

/* batch6622: ROM-exact pure-C functions linked-proven by batch6621; original canonical owner. */

#if defined(B6622_ITEM_MENU_DISPLAYSELLITEMPRICEANDCONFIRM)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 sTaskWork1[],gStringVar1[],gStringVar4[],gText_ICanPayVar1[];extern u16 gSpecialVar_ItemId;extern void AskSellItems(u8);extern u16 ItemId_GetPrice(u16);extern u8 *ConvertIntToDecimalStringN(u8*,s32,u8,u8),*StringExpandPlaceholders(u8*,const u8*);extern void DisplayItemMessage(u8,u8,const u8*,void (*)(u8));void DisplaySellItemPriceAndConfirm(u8 task){u8 *p=sTaskWork1+40*task;u8 *dst=gStringVar1;u16 price=ItemId_GetPrice(gSpecialVar_ItemId);ConvertIntToDecimalStringN(dst,((u16)price>>1)*(*(s16*)(p+16)),0,6);StringExpandPlaceholders(gStringVar4,gText_ICanPayVar1);DisplayItemMessage(task,1,gStringVar4,AskSellItems);}
#endif /* B6622_ITEM_MENU_DISPLAYSELLITEMPRICEANDCONFIRM */

/* batch6625: ROM-exact pure-C function linked-proven by batch6624; original canonical owner. */

#if defined(B6625_ITEM_MENU_BAGMENU_PRINTITEMQUANTITY)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 gBagPosition[],gStringVar1[],gStringVar4[],gText_xVar1[];extern u8 *ConvertIntToDecimalStringN(u8*,s32,u8,u8),*StringExpandPlaceholders(u8*,const u8*);extern void AddTextPrinterParameterized(u8,u8,const u8*,u8,u8,u8,u8);void BagMenu_PrintItemQuantity(u8 window,u16 qty){int x,width;if(gBagPosition[5]==3){x=4;width=3;}else{x=8;width=2;}ConvertIntToDecimalStringN(gStringVar1,(s16)qty,2,width);StringExpandPlaceholders(gStringVar4,gText_xVar1);AddTextPrinterParameterized(window,1,gStringVar4,x,2,0,0);}
#endif /* B6625_ITEM_MENU_BAGMENU_PRINTITEMQUANTITY */

/* batch6628: ROM-exact pure-C functions linked-proven by batch6627; original canonical owner. */

#if defined(B6628_ITEM_MENU_DISPLAYITEMMESSAGE)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 sTaskWork1[];extern u8 AddItemMessageWindow(u8);extern void FillWindowPixelBuffer(u8,u8);extern u8 GetPlayerTextSpeedDelay(void);extern void DisplayMessageAndContinueTask(u8,u8,u8,u8,u8,u8,const u8*,void (*)(u8));extern void ScheduleBgCopyTilemapToVram(u8);void DisplayItemMessage(u8 task,u8 a,const u8 *msg,void (*cb)(u8)){u8 *t=sTaskWork1+task*40;u8 w=AddItemMessageWindow(4);*(u16*)(t+20)=w;FillWindowPixelBuffer(w,17);DisplayMessageAndContinueTask(task,t[20],10,13,a,GetPlayerTextSpeedDelay(),msg,cb);ScheduleBgCopyTilemapToVram(1);}
#endif /* B6628_ITEM_MENU_DISPLAYITEMMESSAGE */

/* batch6631: ROM-exact pure-C function linked-proven by batch6630; original canonical owner. */

#if defined(B6631_ITEM_MENU_PRINTITEMDEPOSITAMOUNT)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 gBagPosition[],gStringVar1[],gStringVar4[],gText_xVar1[];extern u8 BagMenu_AddWindow(u8);extern u8 *ConvertIntToDecimalStringN(u8*,s32,u8,u8),*StringExpandPlaceholders(u8*,const u8*);extern void AddTextPrinterParameterized(u8,u8,const u8*,u8,u8,u8,u8);void PrintItemDepositAmount(u8 win){int x,width;u8 w;if(gBagPosition[5]==3){x=4;width=3;}else{x=8;width=2;}ConvertIntToDecimalStringN(gStringVar1,1,2,width);StringExpandPlaceholders(gStringVar4,gText_xVar1);w=BagMenu_AddWindow(win);AddTextPrinterParameterized(w,1,gStringVar4,x,2,0,0);}
#endif /* B6631_ITEM_MENU_PRINTITEMDEPOSITAMOUNT */
