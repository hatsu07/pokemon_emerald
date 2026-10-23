#if defined(B6550_BATTLE_PYRAMID_BAG_TASK_CLOSEBATTLEPYRAMIDBAGMESSAGE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 sTaskWork1[];extern void CloseBattlePyramidBagTextWindow(void),PrintItemDescription(s16),PrintSelectorArrow(u8,u8),SetTaskToMainPyramidBagInputHandler(u8);
void Task_CloseBattlePyramidBagMessage(u8 task){u8 *t=sTaskWork1+task*40;CloseBattlePyramidBagTextWindow();PrintItemDescription(*(s16*)(t+2));PrintSelectorArrow(t[0],0);SetTaskToMainPyramidBagInputHandler(task);}

#elif defined(B6550_BATTLE_PYRAMID_BAG_DISPLAYITEMMESSAGEINBATTLEPYRAMID)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void FillWindowPixelBuffer(u8,u8),DisplayMessageAndContinueTask(u8,u8,u8,u8,u32,u32,const u8*,void(*)(u8)),ScheduleBgCopyTilemapToVram(u8);extern u8 GetPlayerTextSpeedDelay(void);
void DisplayItemMessageInBattlePyramid(u8 task,const u8 *msg,void(*cb)(u8)){FillWindowPixelBuffer(2,0x11);DisplayMessageAndContinueTask(task,2,10,13,1,GetPlayerTextSpeedDelay(),msg,cb);ScheduleBgCopyTilemapToVram(1);}

#else
#if defined(B6531_BATTLE_PYRAMID_BAG_TASK_CHOOSEITEMSTOTOSSFROMPYRAMIDBAG)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gPaletteFade[];extern void (*gFieldCallback2)(void),hm_add_c3_without_phase_2(void),CB2_ReturnToField(void);
extern void CleanupOverworldWindowsAndTilemaps(void),GoToBattlePyramidBagMenu(u8,void(*)(void)),DestroyTask(u8);
void Task_ChooseItemsToTossFromPyramidBag(u8 task){if(!(gPaletteFade[7]&0x80)){CleanupOverworldWindowsAndTilemaps();gFieldCallback2=hm_add_c3_without_phase_2;GoToBattlePyramidBagMenu(3,CB2_ReturnToField);DestroyTask(task);}}

#elif defined(B6531_BATTLE_PYRAMID_BAG_CLOSEMENUACTIONWINDOW)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *gPyramidBagMenu;extern void CloseMenuActionWindowById(u8);
void CloseMenuActionWindow(void){u8 id=gPyramidBagMenu[0x820];if(id==1)CloseMenuActionWindowById(0);else if(id==2)CloseMenuActionWindowById(1);else CloseMenuActionWindowById(2);}

#elif defined(B6531_BATTLE_PYRAMID_BAG_OPENMENUACTIONWINDOWBYID)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *gPyramidBagMenu;extern u8 sBattlePyramidBagMenuActionWindowTemplates[];extern u8 AddWindow(const void*);extern void DrawStdFrameWithCustomTileAndPalette(u8,u8,u16,u8),ScheduleBgCopyTilemapToVram(u8);
u8 OpenMenuActionWindowById(u8 id){u8 *p=gPyramidBagMenu+0x80f+id;if(*p==0xff){*p=AddWindow(sBattlePyramidBagMenuActionWindowTemplates+id*8);DrawStdFrameWithCustomTileAndPalette(*p,0,1,14);ScheduleBgCopyTilemapToVram(1);}return *p;}

#else
#if defined(B6525_BATTLE_PYRAMID_BAG_CB2_LOADPYRAMIDBAGMENU)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 MenuHelpers_ShouldWaitForLinkRecv(void),LoadPyramidBagMenu(void),MenuHelpers_IsLinkActive(void);
void CB2_LoadPyramidBagMenu(void){while(MenuHelpers_ShouldWaitForLinkRecv()!=1){if(LoadPyramidBagMenu()==1)break;if(MenuHelpers_IsLinkActive()==1)break;}}

#elif defined(B6525_BATTLE_PYRAMID_BAG_DONTTOSSITEM)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 sTaskWork1[];extern void PrintItemDescription(s16),PrintSelectorArrow(u8,u8),SetTaskToMainPyramidBagInputHandler(u8);
void DontTossItem(u8 task){u8 *p=sTaskWork1+(u32)task*40;PrintItemDescription(*(s16*)(p+2));PrintSelectorArrow(p[0],0);SetTaskToMainPyramidBagInputHandler(task);}

#elif defined(B6525_BATTLE_PYRAMID_BAG_UPDATENUMTOTOSS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 gStringVar1[],gStringVar4[],gText_xVar1[];extern u8 *ConvertIntToDecimalStringN(u8 *,s32,u8,u8),*StringExpandPlaceholders(u8 *,const u8 *);
extern void AddTextPrinterParameterized(u8,u8,const u8*,u8,u8,u8,u8);
void UpdateNumToToss(s16 n){ConvertIntToDecimalStringN(gStringVar1,n,2,2);StringExpandPlaceholders(gStringVar4,gText_xVar1);AddTextPrinterParameterized(3,1,gStringVar4,8,2,0,0);}

#elif defined(B6525_BATTLE_PYRAMID_BAG_SHOWCANTHOLDMESSAGE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u16 gSpecialVar_ItemId;extern u8 gStringVar1[],gStringVar4[],gText_Var1CantBeHeld[];
extern void Task_WaitCloseErrorMessage(u8),CopyItemName(u16,u8*),DisplayItemMessageInBattlePyramid(u8,u8*,void(*)(u8));extern u8* StringExpandPlaceholders(u8*,const u8*);
void ShowCantHoldMessage(u8 task){CopyItemName(gSpecialVar_ItemId,gStringVar1);StringExpandPlaceholders(gStringVar4,gText_Var1CantBeHeld);DisplayItemMessageInBattlePyramid(task,gStringVar4,Task_WaitCloseErrorMessage);}

#else
#if defined(B6520_BATTLE_PYRAMID_BAG_CHOOSEITEMSTOTOSSFROMPYRAMIDBAG)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void ScriptContext2_Enable(void),FadeScreen(u8,u8),Task_ChooseItemsToTossFromPyramidBag(u8);extern u8 CreateTask(void (*)(u8),u8);
void ChooseItemsToTossFromPyramidBag(void){ScriptContext2_Enable();FadeScreen(1,0);CreateTask(Task_ChooseItemsToTossFromPyramidBag,10);}

#elif defined(B6520_BATTLE_PYRAMID_BAG_VBLANKCB_PYRAMIDBAG)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void LoadOam(void),ProcessSpriteCopyRequests(void),TransferPlttBuffer(void);
void VBlankCB_PyramidBag(void){LoadOam();ProcessSpriteCopyRequests();TransferPlttBuffer();}

#elif defined(B6520_BATTLE_PYRAMID_BAG_CLOSEBATTLEPYRAMIDBAGTEXTWINDOW)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void ClearDialogWindowAndFrameToTransparent(u8,u8),ClearWindowTilemap(u8),ScheduleBgCopyTilemapToVram(u8);
void CloseBattlePyramidBagTextWindow(void){ClearDialogWindowAndFrameToTransparent(2,0);ClearWindowTilemap(2);ScheduleBgCopyTilemapToVram(1);}

#else
#if defined(B6470_BATTLE_PYRAMID_BAG_ADDSCROLLARROW)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *gPyramidBagMenu;extern u8 gPyramidBagMenuState[];extern u8 AddScrollIndicatorArrowPairParameterized(u32,u32,u32,u32,u32,u32,u32,void*);
void AddScrollArrow(void){u8 *bag=gPyramidBagMenu;u8 id=bag[0x816];if(id==255){u32 max=(u32)bag[0x821]-bag[0x822];u8 newId=AddScrollIndicatorArrowPairParameterized(2,172,12,148,max,0xb5e,0xb5e,gPyramidBagMenuState+8);gPyramidBagMenu[0x816]=newId;}}
#elif defined(B6470_BATTLE_PYRAMID_BAG_PRINTONWINDOW_FONT1)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 sBattlePyramidBagTextColors[];extern void AddTextPrinterParameterized4(u8,u8,u8,u8,u8,u8,u8*,s8,const u8*);
void PrintOnWindow_Font1(u8 window,const u8 *str,u8 x,u8 y,u8 speed,u8 advance,s8 space,u8 colors){AddTextPrinterParameterized4(window,1,x,y,speed,advance,sBattlePyramidBagTextColors+(u32)colors*3,space,str);}
#else
#if defined(B6465_BATTLE_PYRAMID_BAG_CREATEPYRAMIDBAGINPUTTASK)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void Task_HandlePyramidBagInput(u8);extern u8 CreateTask(BFn,u8);extern u8 ListMenuInit(void*,u16,u16);extern u8 sTaskWork1[];extern u8 sSaveAndFrontendWork24[];extern u16 gPyramidBagMenuState[];
void CreatePyramidBagInputTask(void){u8 id=CreateTask((BFn)Task_HandlePyramidBagInput,0);u32 index=(u8)id;u8 *task=sTaskWork1+index*40;*(u16 *)task=ListMenuInit(sSaveAndFrontendWork24,gPyramidBagMenuState[4],gPyramidBagMenuState[3]);}
#elif defined(B6465_BATTLE_PYRAMID_BAG_ISVALIDMENUACTION)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *gPyramidBagMenu;
u32 IsValidMenuAction(s8 action){s32 n=action;u8 *menu;if(n<0)return 0;menu=gPyramidBagMenu;if(n>menu[0x820])return 0;if(*(u8 *)(*(u8 **)(menu+0x818)+n)==5)return 0;return 1;}
#elif defined(B6465_BATTLE_PYRAMID_BAG_SHAKEPYRAMIDBAG)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *gPyramidBagMenu;extern u8 gSprites[];extern void StartSpriteAffineAnim(u8*,u8);extern void SpriteCB_BagWaitForShake(u8*);
void ShakePyramidBag(void){u8 *menu=gPyramidBagMenu;u8 spriteId=menu[0x804];u8 *sprite=gSprites+((u32)spriteId*68);if(sprite[0x3f]&0x20){StartSpriteAffineAnim(sprite,1);*(BFn *)(sprite+0x1c)=(BFn)SpriteCB_BagWaitForShake;}}
#else
#if defined(B6462_BATTLE_PYRAMID_BAG_REMOVESCROLLARROW)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *gPyramidBagMenu; extern void RemoveScrollIndicatorArrowPair(u8);
void RemoveScrollArrow(void){u8 **menu=&gPyramidBagMenu; u8 *p=*menu; u16 off=0x816; u8 *target=p+off; if(*target!=0xff){RemoveScrollIndicatorArrowPair(*target);*(gPyramidBagMenu+off)=0xff;}}
#else
#if defined(B6460_BATTLE_PYRAMID_BAG_CLOSEBATTLEPYRAMIDBAG)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gTasks[];extern void Task_ClosePyramidBag(u8);extern void BeginNormalPaletteFade(u32,u8,u8,u16,u8);
void CloseBattlePyramidBag(u8 taskId){u8 idx=taskId;BeginNormalPaletteFade((u32)-1,0,0,0x10,0);{u8 *base=gTasks;u32 off=(u32)idx<<2;off+=idx;off<<=3;*(BFn *)(base+off)= (BFn)Task_ClosePyramidBag;}}
#else
#if defined(B6458_BATTLE_PYRAMID_BAG_CREATEPYRAMIDBAGSPRITE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *gPyramidBagMenu;extern u8 sBattlePyramidBagSpriteTemplate[];extern u8 CreateSprite(const void *,s16,s16,u8);
void CreatePyramidBagSprite(void){u8 *p=gPyramidBagMenu+0x804;*p=CreateSprite(sBattlePyramidBagSpriteTemplate,0x44,0x38,0);}
#else
#if defined(B6453_BATTLE_PYRAMID_BAG_TASK_WAITCLOSEERRORMESSAGE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern struct {u8 pad[0x2e];u16 newKeys;} gMain;extern void PlaySE(u16);extern void Task_CloseBattlePyramidBagMessage(u8);
void Task_WaitCloseErrorMessage(u8 id){if(gMain.newKeys&1){PlaySE(5);Task_CloseBattlePyramidBagMessage(id);}}
#else
#if defined(B6451_BATTLE_PYRAMID_BAG_UPDATESWAPLINEPOS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *gPyramidBagMenu;extern void UpdateSwapLineSpritesPos(void *,u8,u8,u16);
void UpdateSwapLinePos(u8 index){u32 n=(u32)index<<24;u8 *p=gPyramidBagMenu;u16 xpos; p+=0x807;n>>=4;n+=0x100000;xpos=n>>16;UpdateSwapLineSpritesPos(p,0x88,0x78,xpos);}
#else
#if defined(B6442_BATTLE_PYRAMID_BAG_OPENBATTLEPYRAMIDBAGINBATTLE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern void CB2_SetUpReshowBattleScreenAfterMenu(void);
extern void GoToBattlePyramidBagMenu(u8,BFn);
void OpenBattlePyramidBagInBattle(void){GoToBattlePyramidBagMenu(1,CB2_SetUpReshowBattleScreenAfterMenu);}
#elif defined(B6442_BATTLE_PYRAMID_BAG_CB2_RETURNTOPYRAMIDBAGMENU)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u32 *gPyramidBagMenuState;
extern void GoToBattlePyramidBagMenu(u8,void *);
void CB2_ReturnToPyramidBagMenu(void){GoToBattlePyramidBagMenu(4,gPyramidBagMenuState);}
#elif defined(B6442_BATTLE_PYRAMID_BAG_FREEITEMICONSPRITEBYALTID)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern void FreeItemIconSprite(u8);
void FreeItemIconSpriteByAltId(u8 id){u32 val=(u32)id<<24;val+=0x1000000;FreeItemIconSprite((u8)(val>>24));}
#else
#if defined(B6437_BATTLE_PYRAMID_BAG_SETTASKTOMAINPYRAMIDBAGINPUTHANDLER)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern void AddScrollArrow(void);
extern u8 gTasks[];
extern void Task_HandlePyramidBagInput(u8);
void SetTaskToMainPyramidBagInputHandler(u8 id) {
    AddScrollArrow();
    {u8 *p=gTasks;u32 n=(u32)id<<2;n+=id;n<<=3;*(BFn *)(p+n)=(BFn)Task_HandlePyramidBagInput;}
}
#else
#if defined(B6435_BATTLE_PYRAMID_BAG_CB2_PYRAMIDBAGMENUFROMSTARTMENU)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern void GoToBattlePyramidBagMenu(u8, BFn);
extern void CB2_ReturnToFieldWithOpenMenu(void);
void CB2_PyramidBagMenuFromStartMenu(void) {
    GoToBattlePyramidBagMenu(0, CB2_ReturnToFieldWithOpenMenu);
}
#elif defined(B6435_BATTLE_PYRAMID_BAG_PRINTSELECTORARROW)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 ListMenuGetYCoordForPrintingArrowCursor(u8);
extern void PrintSelectorArrowAtPos(u8,u8);
void PrintSelectorArrow(u8 slot,u8 x) {
    u8 y=ListMenuGetYCoordForPrintingArrowCursor(slot);
    PrintSelectorArrowAtPos(y,x);
}
#else
#if defined(B6426_BATTLE_PYRAMID_BAG_DRAWTOSSNUMBERWINDOW)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*B6424_Fn)(void);

extern void DrawStdFrameWithCustomTileAndPalette(u8,u8,u16,u8);
extern void ScheduleBgCopyTilemapToVram(u8);
void DrawTossNumberWindow(u8 window){
    DrawStdFrameWithCustomTileAndPalette(window,0,1,14);
    ScheduleBgCopyTilemapToVram(1);
}
#elif defined(B6426_BATTLE_PYRAMID_BAG_CREATESWAPLINE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*B6424_Fn)(void);

extern u8 *gPyramidBagMenu;
extern void CreateSwapLineSprites(void *,u8);
void CreateSwapLine(void){CreateSwapLineSprites(gPyramidBagMenu+0x807,8);}
#else
#if defined(B6417_BATTLE_PYRAMID_BAG_CREATEPYRAMIDBAGYESNO)
typedef unsigned char B6417_u8;
typedef signed char B6417_s8;
typedef unsigned short B6417_u16;
typedef signed short B6417_s16;
typedef unsigned int B6417_u32;
typedef signed int B6417_s32;

#ifdef B6417_BATTLE_PYRAMID_BAG_CREATEPYRAMIDBAGYESNO
extern B6417_u8 sBattlePyramidBagYesNoWindowTemplate[];extern void CreateYesNoMenuWithCallbacks(B6417_u8,const void *,B6417_u8,B6417_u8,B6417_u8,B6417_u8,B6417_u8,void *);
void CreatePyramidBagYesNo(B6417_u8 window,void *cb){CreateYesNoMenuWithCallbacks(window,sBattlePyramidBagYesNoWindowTemplate,1,0,2,1,14,cb);}
#endif
#else
#if defined(B6406_BATTLE_PYRAMID_BAG_SETSWAPLINEINVISIBILITY)
typedef unsigned char B6406_u8;
typedef signed char B6406_s8;
typedef unsigned short B6406_u16;
typedef signed short B6406_s16;
typedef unsigned int B6406_u32;
typedef signed int B6406_s32;

#ifdef B6406_BATTLE_PYRAMID_BAG_SETSWAPLINEINVISIBILITY
extern B6406_u8 *gPyramidBagMenu;extern void SetSwapLineSpritesInvisibility(void *,B6406_u8,B6406_u8);
void SetSwapLineInvisibility(B6406_u8 id){SetSwapLineSpritesInvisibility(gPyramidBagMenu+0x807,8,id);}
#endif
#else
#if defined(B6371_BATTLE_PYRAMID_BAG_INITBATTLEPYRAMIDBAGCURSORPOSITION)
typedef unsigned char B6371_u8;
typedef signed char B6371_s8;
typedef unsigned short B6371_u16;
typedef signed short B6371_s16;
typedef unsigned int B6371_u32;
typedef signed int B6371_s32;

#ifdef B6371_BATTLE_PYRAMID_BAG_INITBATTLEPYRAMIDBAGCURSORPOSITION
extern B6371_u16 gPyramidBagMenuState[];
void InitBattlePyramidBagCursorPosition(void){gPyramidBagMenuState[3]=0;gPyramidBagMenuState[4]=0;}
#endif
#else
/* Batch5760: matching C functions from original ASM owner battle_pyramid_bag. */
#if defined(B5793_BATTLE_PYRAMID_BAG_GETMENUACTIONWINDOWID)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5793_BATTLE_PYRAMID_BAG_GETMENUACTIONWINDOWID)
extern u8 *gPyramidBagMenu;
u8 GetMenuActionWindowId(u8 index) { u8 *menu=(u8 *)gPyramidBagMenu; menu += 0x80f; return menu[(u8)index]; }
#endif
#endif

#endif /* B6371 ROM-exact matching-C slices */

#endif /* B6406 ROM-exact matching-C slices */

#endif /* B6417 ROM-exact matching-C slices */

#endif /* Batch6426 proven ROM-exact pure-C slices */

#endif /* Batch6435 proven ROM-exact pure-C slices */

#endif /* Batch6437 proven ROM-exact pure-C slices */

#endif /* Batch6442 proven ROM-exact pure-C slices */

#endif /* Batch6451 proven ROM-exact pure-C slices */

#endif /* Batch6453 proven ROM-exact pure-C slices */

#endif /* Batch6458 proven ROM-exact pure-C slices */

#endif /* Batch6460 proven ROM-exact pure-C slices */

#endif /* Batch6462 proven ROM-exact pure-C slices */

#endif /* Batch6465 proven ROM-exact pure-C slices */

#endif /* Batch6470 proven ROM-exact pure-C slices */

#endif /* Batch6520 proven ROM-exact pure-C slices */

#endif /* Batch6525 proven ROM-exact pure-C slices */

#endif /* Batch6531 proven ROM-exact pure-C slices */

#endif /* Batch6550 proven ROM-exact pure-C slices */

/* batch6556: ROM-exact pure-C functions, original canonical owner. */

#if defined(B6556_BATTLE_PYRAMID_BAG_CB2_PYRAMIDBAG)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed short s16;typedef int s32;
extern void RunTasks(void),AnimateSprites(void),BuildOamBuffer(void),do_scheduled_bg_tilemap_copies_to_vram(void),UpdatePaletteFade(void);void CB2_PyramidBag(void){RunTasks();AnimateSprites();BuildOamBuffer();do_scheduled_bg_tilemap_copies_to_vram();UpdatePaletteFade();}
#endif /* B6556_BATTLE_PYRAMID_BAG_CB2_PYRAMIDBAG */

#if defined(B6556_BATTLE_PYRAMID_BAG_SPRITECB_BAGWAITFORSHAKE)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed short s16;typedef int s32;
extern void StartSpriteAffineAnim(void *,u8),gPriorityABattleAnimSpriteCallbackDummy(void *);void SpriteCB_BagWaitForShake(u8 *s){if(s[0x3f]&0x20){StartSpriteAffineAnim(s,0);*(void (**)(void*))(s+0x1c)=gPriorityABattleAnimSpriteCallbackDummy;}}
#endif /* B6556_BATTLE_PYRAMID_BAG_SPRITECB_BAGWAITFORSHAKE */

/* batch6559: ROM-exact pure-C functions linked-proven by batch6558; original canonical owner. */

#if defined(B6559_BATTLE_PYRAMID_BAG_CLOSEMENUACTIONWINDOWBYID)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *gPyramidBagMenu;extern void ClearStdWindowAndFrameToTransparent(u8,u8),ClearWindowTilemap(u8),RemoveWindow(u8),ScheduleBgCopyTilemapToVram(u8);void CloseMenuActionWindowById(u8 n){u8 *p=gPyramidBagMenu+0x80f+n;if(*p!=0xff){ClearStdWindowAndFrameToTransparent(*p,0);ClearWindowTilemap(*p);RemoveWindow(*p);ScheduleBgCopyTilemapToVram(1);*p=0xff;}}
#endif /* B6559_BATTLE_PYRAMID_BAG_CLOSEMENUACTIONWINDOWBYID */

#if defined(B6559_BATTLE_PYRAMID_BAG_BAGACTION_CANCEL)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 sTaskWork1[];extern void CloseMenuActionWindow(void),PrintItemDescription(s16),ScheduleBgCopyTilemapToVram(u8),PrintSelectorArrow(u8,u8),SetTaskToMainPyramidBagInputHandler(u8);void BagAction_Cancel(u8 n){u8 *p=sTaskWork1+40*n;CloseMenuActionWindow();PrintItemDescription(*(s16*)(p+2));ScheduleBgCopyTilemapToVram(0);ScheduleBgCopyTilemapToVram(1);PrintSelectorArrow(*p,0);SetTaskToMainPyramidBagInputHandler(n);}
#endif /* B6559_BATTLE_PYRAMID_BAG_BAGACTION_CANCEL */

/* batch6563: ROM-exact pure-C functions linked-proven by batch6562; original canonical owner. */

#if defined(B6563_BATTLE_PYRAMID_BAG_SHOWNUMTOTOSS)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 gStringVar1[],gStringVar4[],gText_xVar1[];extern void ConvertIntToDecimalStringN(u8*,u32,u8,u8),StringExpandPlaceholders(u8*,const u8*),DrawTossNumberWindow(u8),AddTextPrinterParameterized(u8,u8,const u8*,u8,u8,u8,u8);void ShowNumToToss(void){ConvertIntToDecimalStringN(gStringVar1,1,2,2);StringExpandPlaceholders(gStringVar4,gText_xVar1);DrawTossNumberWindow(3);AddTextPrinterParameterized(3,1,gStringVar4,8,2,0,0);}
#endif /* B6563_BATTLE_PYRAMID_BAG_SHOWNUMTOTOSS */

#if defined(B6563_BATTLE_PYRAMID_BAG_PYRAMIDBAG_COPYITEMNAME)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 gStringVar1[],gStringVar2[],gText_NumberItem_TMBerry[];extern u8 ItemId_GetPocket(u16);extern void ConvertIntToDecimalStringN(u8*,u32,u8,u8),CopyItemName(u16,u8*),StringExpandPlaceholders(u8*,const u8*);void PyramidBag_CopyItemName(u8 *out,u16 item){if(ItemId_GetPocket(item)==4){ConvertIntToDecimalStringN(gStringVar1,item-0x84,2,2);CopyItemName(item,gStringVar2);StringExpandPlaceholders(out,gText_NumberItem_TMBerry);}else CopyItemName(item,out);}
#endif /* B6563_BATTLE_PYRAMID_BAG_PYRAMIDBAG_COPYITEMNAME */

#if defined(B6563_BATTLE_PYRAMID_BAG_PRINTSELECTORARROWATPOS)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 gText_MenuSelectorArrow[];extern u8 GetMenuCursorDimensionByFont(u8,u8);extern void FillWindowPixelRect(u8,u8,u8,u8,u8,u8),PrintOnWindow_Font1(u8,const u8*,u8,u8,u8,u8,u8,u8);void PrintSelectorArrowAtPos(u8 y,u8 x){if(x==0xff){u8 w=GetMenuCursorDimensionByFont(1,0),h=GetMenuCursorDimensionByFont(1,1);FillWindowPixelRect(0,0,0,y,w,h);}else PrintOnWindow_Font1(0,gText_MenuSelectorArrow,0,y,0,0,0,x);}
#endif /* B6563_BATTLE_PYRAMID_BAG_PRINTSELECTORARROWATPOS */

/* batch6570: ROM-exact pure-C functions linked-proven by batch6569; original canonical owner. */

#if defined(B6570_BATTLE_PYRAMID_BAG_TRYCLOSEBAGTOGIVEITEM)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u16 gSpecialVar_ItemId;extern u8 gText_CantWriteMail[];extern u8 itemid_80BF6D8_mail_related(u16),ItemId_GetImportance(u16);extern void DisplayItemMessageInBattlePyramid(u8,const u8*,void(*)(u8)),Task_WaitCloseErrorMessage(u8),CloseBattlePyramidBag(u8),ShowCantHoldMessage(u8);void TryCloseBagToGiveItem(u8 t){if(!itemid_80BF6D8_mail_related(gSpecialVar_ItemId))DisplayItemMessageInBattlePyramid(t,gText_CantWriteMail,Task_WaitCloseErrorMessage);else if(!ItemId_GetImportance(gSpecialVar_ItemId))CloseBattlePyramidBag(t);else ShowCantHoldMessage(t);}
#endif /* B6570_BATTLE_PYRAMID_BAG_TRYCLOSEBAGTOGIVEITEM */

/* batch6586: ROM-exact pure-C functions linked-proven by batch6585; original canonical owner. */

#if defined(B6586_BATTLE_PYRAMID_BAG_BAGACTION_USEINBATTLE)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u16 gSpecialVar_ItemId;extern void (*ItemId_GetBattleFunc(u16))(u8);extern void CloseMenuActionWindow(void);void BagAction_UseInBattle(u8 t){if(ItemId_GetBattleFunc(gSpecialVar_ItemId)){CloseMenuActionWindow();ItemId_GetBattleFunc(gSpecialVar_ItemId)(t);}}
#endif /* B6586_BATTLE_PYRAMID_BAG_BAGACTION_USEINBATTLE */
