#if defined(B6550_PARTY_MENU_PARTYMENUEXIT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void PartyMenuExitTask(u8),PartyMenuVBlankCallback(void),PartyMenuCallback(void);extern void BeginNormalPaletteFade(u32,s8,u8,u8,u16),SetVBlankCallback(void(*)(void)),SetMainCallback2(void(*)(void));extern u8 CreateTask(void(*)(u8),u8);
void PartyMenuExit(void){BeginNormalPaletteFade(0xffffffff,0,0,16,0);CreateTask(PartyMenuExitTask,0);SetVBlankCallback(PartyMenuVBlankCallback);SetMainCallback2(PartyMenuCallback);}

#elif defined(B6550_PARTY_MENU_DISPLAYPARTYPOKEMONHPBARCHECK)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u32 GetMonData(void*,s32);extern void DisplayPartyPokemonHPBar(u16,u16,u32);
void DisplayPartyPokemonHPBarCheck(void *mon,u32 slot){if(GetMonData(mon,11)!=0){u16 hp=GetMonData(mon,0x39);u16 maxhp=GetMonData(mon,0x3a);DisplayPartyPokemonHPBar(hp,maxhp,slot);}}

#elif defined(B6550_PARTY_MENU_TASK_LAUNCH_HM_PHASE_2)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 IsWeatherNotFadingIn(void);extern u16 brm_get_selected_species(void);extern u32 gFieldEffectArguments[];extern void (*gPostMenuFieldCallback)(void);extern void DestroyTask(u8);
void task_launch_hm_phase_2(u8 id){if(IsWeatherNotFadingIn()==1){gFieldEffectArguments[0]=brm_get_selected_species();gPostMenuFieldCallback();DestroyTask(id);}}

#elif defined(B6550_PARTY_MENU_OPENPARTYMENUINBATTLE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 GetPartyLayoutFromBattleType(void);extern void InitPartyMenu(u8,u8,u8,u8,u32,void(*)(u8),void(*)(void)),nullsub_35(void),pokemon_change_order(void),Task_HandleChooseMonInput(u8),SetCB2ToReshowScreenAfterMenu2(void);
void OpenPartyMenuInBattle(u8 id){u8 layout=GetPartyLayoutFromBattleType();InitPartyMenu(1,layout,id,0,0,Task_HandleChooseMonInput,SetCB2ToReshowScreenAfterMenu2);nullsub_35();pokemon_change_order();}

#elif defined(B6550_PARTY_MENU_CHOOSEMONFORINBATTLEITEM)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 GetPartyLayoutFromBattleType(void);extern void InitPartyMenu(u8,u8,u8,u8,u32,void(*)(u8),void(*)(void)),nullsub_35(void),pokemon_change_order(void),Task_HandleChooseMonInput(u8),CB2_ReturnToBagMenu(void);
void ChooseMonForInBattleItem(void){u8 layout=GetPartyLayoutFromBattleType();InitPartyMenu(1,layout,3,0,5,Task_HandleChooseMonInput,CB2_ReturnToBagMenu);nullsub_35();pokemon_change_order();}

#elif defined(B6550_PARTY_MENU_SWITCHPARTYMONSLOTS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 GetPartyIdFromBattleSlot(u8);extern void SetPartyIdAtBattleSlot(u8,u8);
void SwitchPartyMonSlots(u8 a,u8 b){u8 old=GetPartyIdFromBattleSlot(a);u8 newpos=GetPartyIdFromBattleSlot(b);SetPartyIdAtBattleSlot(a,newpos);SetPartyIdAtBattleSlot(b,old);}

#elif defined(B6550_PARTY_MENU_TASK_HM_WITHOUT_PHASE_2)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 IsWeatherNotFadingIn(void);extern void DestroyTask(u8),ScriptContext2_Disable(void),EnableBothScriptContexts(void);
void task_hm_without_phase_2(u8 id){if(IsWeatherNotFadingIn()){DestroyTask(id);ScriptContext2_Disable();EnableBothScriptContexts();}}

#else
#if defined(B6543_PARTY_MENU_CB2_WRITEMAILTOGIVEMONFROMBAG)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gPartyMenu[], gPlayerParty[];
extern u8 *gSaveBlock1Ptr;
extern void CB2_ReturnToPartyOrBagMenuFromWritingMail(void);
extern void GiveItemToMon(void*,u16),DoEasyChatScreen(u8,u8*,void (*)(void),u8);
extern u32 GetMonData(void*,s32);
void CB2_WriteMailToGiveMonFromBag(void) {
    u8 *mon=gPlayerParty+(s8)gPartyMenu[9]*100;
    u8 monId;
    GiveItemToMon(mon,*(u16*)(gPartyMenu+12));
    mon=gPlayerParty+(s8)gPartyMenu[9]*100;
    monId=(u8)GetMonData(mon,0x40);
    DoEasyChatScreen(4,gSaveBlock1Ptr+0x2be0+(u32)monId*36,CB2_ReturnToPartyOrBagMenuFromWritingMail,3);
}

#else
#if defined(B6536_PARTY_MENU_TRYTAKEMONITEM)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u32 GetMonData(void*,s32);extern u8 AddBagItem(u16,u16);extern void SetMonData(void*,s32,const void*);
u8 TryTakeMonItem(void *mon){u16 item=GetMonData(mon,12);if(!item)return 0;if(!AddBagItem(item,1))return 1;item=0;SetMonData(mon,12,&item);return 2;}

#elif defined(B6536_PARTY_MENU_TASK_BATTLEPYRAMIDCHOOSEMONHELDITEMS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gPaletteFade[];extern void CleanupOverworldWindowsAndTilemaps(void),DestroyTask(u8),Task_HandleChooseMonInput(u8),BufferMonSelection(void);
extern void InitPartyMenu(u8,u8,u8,u8,u32,void (*)(u8),void (*)(void));
void Task_BattlePyramidChooseMonHeldItems(u8 id){if(!(gPaletteFade[7]&0x80)){CleanupOverworldWindowsAndTilemaps();InitPartyMenu(12,0,0,0,0,Task_HandleChooseMonInput,BufferMonSelection);DestroyTask(id);}}

#elif defined(B6536_PARTY_MENU_BUFFERMOVEDELETERNICKNAMEANDMOVE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u16 gSpecialVar_0x8004,gSpecialVar_0x8005;extern u8 gPlayerParty[],gStringVar1[],gStringVar2[],gMoveNames[];
extern u32 GetMonData(void*,s32);extern u8 *GetMonNickname(void*,u8*),*StringCopy(u8*,const u8*);
void BufferMoveDeleterNicknameAndMove(void){u8 *mon=gPlayerParty+100*gSpecialVar_0x8004;u16 move=GetMonData(mon,gSpecialVar_0x8005+13);GetMonNickname(mon,gStringVar1);StringCopy(gStringVar2,gMoveNames+move*8);}

#elif defined(B6536_PARTY_MENU_MOVEDELETERFORGETMOVE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u16 gSpecialVar_0x8004,gSpecialVar_0x8005;extern u8 gPlayerParty[];extern void SetMonMoveSlot(void*,u16,u8),RemoveMonPPBonus(void*,u8),ShiftMoveSlot(void*,u8,u8);
void MoveDeleterForgetMove(void){u16 i;SetMonMoveSlot(gPlayerParty+100*gSpecialVar_0x8004,0,(u8)gSpecialVar_0x8005);RemoveMonPPBonus(gPlayerParty+100*gSpecialVar_0x8004,(u8)gSpecialVar_0x8005);for(i=gSpecialVar_0x8005;i<=2;i++)ShiftMoveSlot(gPlayerParty+100*gSpecialVar_0x8004,(u8)i,(u8)(i+1));}

#else
#if defined(B6533_PARTY_MENU_DISPLAYPARTYPOKEMONSELECTFORRELEARNER)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gPlayerParty[];extern u8 GetNumberOfRelearnableMoves(void*);extern void DisplayPartyPokemonSelectData(u8,u8);
void DisplayPartyPokemonSelectForRelearner(u8 party){if(GetNumberOfRelearnableMoves(gPlayerParty+100*party)==0){DisplayPartyPokemonSelectData(party,9);}else{DisplayPartyPokemonSelectData(party,8);}}

#else
#if defined(B6531_PARTY_MENU_DISPLAYPARTYPOKEMONSELECTHELDITEMRELATED)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gPlayerParty[];extern u32 GetMonData(void*,s32);extern void DisplayPartyPokemonSelectData(u8,u8);
void DisplayPartyPokemonSelectHeldItemRelated(u8 party){if(GetMonData(gPlayerParty+100*party,12))DisplayPartyPokemonSelectData(party,11);else DisplayPartyPokemonSelectData(party,12);}

#elif defined(B6531_PARTY_MENU_DRAWCANCELCONFIRMBUTTONS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u16 gPartyMenuConfirmButtonTilemap[],gPartyMenuCancelButtonTilemap[];extern void CopyToBgTilemapBufferRect_ChangePalette(u8,const void*,u8,u8,u8,u8,u8),ScheduleBgCopyTilemapToVram(u8);
void DrawCancelConfirmButtons(void){CopyToBgTilemapBufferRect_ChangePalette(1,gPartyMenuConfirmButtonTilemap,23,16,7,2,17);CopyToBgTilemapBufferRect_ChangePalette(1,gPartyMenuCancelButtonTilemap,23,18,7,2,17);ScheduleBgCopyTilemapToVram(1);}

#elif defined(B6531_PARTY_MENU_GIVEITEMTOMON)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 ItemIsMail(u16),GiveMailToMon(void*,u16);extern void SetMonData(void*,s32,const void*);
void GiveItemToMon(void *mon,u16 item){u8 b[2];if(ItemIsMail(item)==1 && GiveMailToMon(mon,item)==0xff)return;b[0]=item;b[1]=item>>8;SetMonData(mon,12,b);}

#elif defined(B6531_PARTY_MENU_TASK_UPDATEHELDITEMSPRITEANDCLOSEPARTYMENU)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gPartyMenu[],gPlayerParty[],*sPartyMenuBoxes;extern u8 IsPartyMenuTextPrinterActive(void);extern void UpdatePartyMonHeldItemSprite(void*,void*),Task_ClosePartyMenu(u8);
void Task_UpdateHeldItemSpriteAndClosePartyMenu(u8 task){s8 p=(s8)gPartyMenu[9];if(IsPartyMenuTextPrinterActive()!=1){UpdatePartyMonHeldItemSprite(gPlayerParty+100*p,sPartyMenuBoxes+16*p);Task_ClosePartyMenu(task);}}

#elif defined(B6531_PARTY_MENU_TASK_CHOOSECONTESTMON)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gPaletteFade[];extern void CleanupOverworldWindowsAndTilemaps(void),DestroyTask(u8),InitPartyMenu(u8,u8,u8,u8,u32,void(*)(u8),void(*)(void)),Task_HandleChooseMonInput(u8),CB2_ChooseContestMon(void);
void Task_ChooseContestMon(u8 id){if(!(gPaletteFade[7]&0x80)){CleanupOverworldWindowsAndTilemaps();InitPartyMenu(2,0,11,0,0,Task_HandleChooseMonInput,CB2_ChooseContestMon);DestroyTask(id);}}

#elif defined(B6531_PARTY_MENU_TASK_PARTYMENUCHOOSECONTESTMON)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gPaletteFade[];extern void CleanupOverworldWindowsAndTilemaps(void),DestroyTask(u8),InitPartyMenu(u8,u8,u8,u8,u32,void(*)(u8),void(*)(void)),Task_HandleChooseMonInput(u8),BufferMonSelection(void);
void Task_PartyMenuChooseContestMon(u8 id){if(!(gPaletteFade[7]&0x80)){CleanupOverworldWindowsAndTilemaps();InitPartyMenu(3,0,11,0,0,Task_HandleChooseMonInput,BufferMonSelection);DestroyTask(id);}}

#elif defined(B6531_PARTY_MENU_TASK_PARTYMENUCHOOSEMONFORMOVERELEARNER)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gPaletteFade[];extern void CleanupOverworldWindowsAndTilemaps(void),DestroyTask(u8),InitPartyMenu(u8,u8,u8,u8,u32,void(*)(u8),void(*)(void)),Task_HandleChooseMonInput(u8),CB2_ChooseMonForMoveRelearner(void);
void Task_PartyMenuChooseMonForMoveRelearner(u8 id){if(!(gPaletteFade[7]&0x80)){CleanupOverworldWindowsAndTilemaps();InitPartyMenu(7,0,11,0,0,Task_HandleChooseMonInput,CB2_ChooseMonForMoveRelearner);DestroyTask(id);}}

#else
#if defined(B6525_PARTY_MENU_PARTYMENUINITCALLBACK)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 MenuHelpers_ShouldWaitForLinkRecv(void),PartyMenuSetup(void),MenuHelpers_IsLinkActive(void);
void PartyMenuInitCallback(void){while(MenuHelpers_ShouldWaitForLinkRecv()!=1){if(PartyMenuSetup()==1)break;if(MenuHelpers_IsLinkActive()==1)break;}}

#elif defined(B6525_PARTY_MENU_PARTYMENUEXITTASK)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 gPaletteFade[];extern void (*gPartyMenu[])(void);extern void SetMainCallback2(void (*)(void)),FreePartyPointers(void),DestroyTask(u8);
void PartyMenuExitTask(u8 id){if(!(gPaletteFade[7]&0x80)){SetMainCallback2(gPartyMenu[0]);FreePartyPointers();DestroyTask(id);}}

#elif defined(B6525_PARTY_MENU_DISPLAYPARTYPOKEMONDATAFORWIRELESSMINIGAME)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 IsMonAllowedInMinigame(u8);extern void DisplayPartyPokemonSelectData(u8,u8);
void DisplayPartyPokemonDataForWirelessMinigame(u8 slot){if(IsMonAllowedInMinigame(slot)==1)DisplayPartyPokemonSelectData(slot,6);else DisplayPartyPokemonSelectData(slot,7);}

#elif defined(B6525_PARTY_MENU_PARTYMENUREMOVEWINDOW)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern void ClearStdWindowAndFrameToTransparent(u8,u8),RemoveWindow(u8),ScheduleBgCopyTilemapToVram(u8);
void PartyMenuRemoveWindow(u8 *p){if(*p!=0xff){ClearStdWindowAndFrameToTransparent(*p,0);RemoveWindow(*p);*p=0xff;ScheduleBgCopyTilemapToVram(2);}}

#elif defined(B6525_PARTY_MENU_DISPLAYCANTUSEFLASHMESSAGE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 FlagGet(u16);extern void DisplayPartyMenuStdMessage(u8);
void DisplayCantUseFlashMessage(void){if(FlagGet(0x888)==1)DisplayPartyMenuStdMessage(12);else DisplayPartyMenuStdMessage(13);}

#elif defined(B6525_PARTY_MENU_UPDATEPARTYMONHPBAR)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u32 GetMonData(void*,u32);extern void UpdateHPBar(u8,u16,u16);
void UpdatePartyMonHPBar(u8 slot,void *mon){u16 hp=(u16)GetMonData(mon,0x39);u16 max=(u16)GetMonData(mon,0x3a);UpdateHPBar(slot,hp,max);}

#elif defined(B6525_PARTY_MENU_DISPLAYLEVELUPSTATSPG2)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 *sPartyMenuInternal;extern void DrawLevelUpWindowPg2(u16,void*,u8,u8,u8),CopyWindowToVram(u8,u8),ScheduleBgCopyTilemapToVram(u8);
void DisplayLevelUpStatsPg2(void){u8 *p=sPartyMenuInternal+0x218;DrawLevelUpWindowPg2(*(u16*)(p+0x18),sPartyMenuInternal+0x224,1,2,3);CopyWindowToVram(p[0x18],2);ScheduleBgCopyTilemapToVram(2);}

#else
#if defined(B6520_PARTY_MENU_PARTYMENUVBLANKCALLBACK)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void LoadOam(void),ProcessSpriteCopyRequests(void),TransferPlttBuffer(void);
void PartyMenuVBlankCallback(void){LoadOam();ProcessSpriteCopyRequests();TransferPlttBuffer();}

#elif defined(B6520_PARTY_MENU_DISPLAYCANTUSESURFMESSAGE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 TestPlayerAvatarFlags(u8);extern void DisplayPartyMenuStdMessage(u8);
void DisplayCantUseSurfMessage(void){if(TestPlayerAvatarFlags(8))DisplayPartyMenuStdMessage(9);else DisplayPartyMenuStdMessage(8);}

#elif defined(B6520_PARTY_MENU_LOADPARTYMENUPOKEBALLGFX)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern const u8 sSpriteSheet_MenuPokeball[],sSpriteSheet_MenuPokeballSmall[],sSpritePalette_MenuPokeball[];extern void LoadCompressedSpriteSheet(const void*),LoadCompressedSpritePalette(const void*);
void LoadPartyMenuPokeballGfx(void){LoadCompressedSpriteSheet(sSpriteSheet_MenuPokeball);LoadCompressedSpriteSheet(sSpriteSheet_MenuPokeballSmall);LoadCompressedSpritePalette(sSpritePalette_MenuPokeball);}

#elif defined(B6520_PARTY_MENU_DISPLAYLEARNMOVEMESSAGE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gStringVar4[];extern u8 *StringExpandPlaceholders(u8*,const u8*);extern void DisplayPartyMenuMessage(const u8*,u8),ScheduleBgCopyTilemapToVram(u8);
void DisplayLearnMoveMessage(const u8 *msg){StringExpandPlaceholders(gStringVar4,msg);DisplayPartyMenuMessage(gStringVar4,1);ScheduleBgCopyTilemapToVram(2);}

#elif defined(B6520_PARTY_MENU_CHOOSECONTESTMON)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void ScriptContext2_Enable(void),FadeScreen(u8,u8),Task_ChooseContestMon(u8);extern u8 CreateTask(void (*)(u8),u8);
void ChooseContestMon(void){ScriptContext2_Enable();FadeScreen(1,0);CreateTask(Task_ChooseContestMon,10);}

#elif defined(B6520_PARTY_MENU_PARTYMENUCHOOSECONTESTMON)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void ScriptContext2_Enable(void),FadeScreen(u8,u8),Task_PartyMenuChooseContestMon(u8);extern u8 CreateTask(void (*)(u8),u8);
void PartyMenuChooseContestMon(void){ScriptContext2_Enable();FadeScreen(1,0);CreateTask(Task_PartyMenuChooseContestMon,10);}

#elif defined(B6520_PARTY_MENU_PARTYMENUCHOOSEMONFORMOVERELEARNER)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void ScriptContext2_Enable(void),FadeScreen(u8,u8),Task_PartyMenuChooseMonForMoveRelearner(u8);extern u8 CreateTask(void (*)(u8),u8);
void PartyMenuChooseMonForMoveRelearner(void){ScriptContext2_Enable();FadeScreen(1,0);CreateTask(Task_PartyMenuChooseMonForMoveRelearner,10);}

#elif defined(B6520_PARTY_MENU_BATTLEPYRAMIDCHOOSEMONHELDITEMS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void ScriptContext2_Enable(void),FadeScreen(u8,u8),Task_BattlePyramidChooseMonHeldItems(u8);extern u8 CreateTask(void (*)(u8),u8);
void BattlePyramidChooseMonHeldItems(void){ScriptContext2_Enable();FadeScreen(1,0);CreateTask(Task_BattlePyramidChooseMonHeldItems,10);}

#else
#if defined(B6517_PARTY_MENU_CB2_RETURNTOPARTYMENUFROMSUMMARYSCREEN)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gPaletteFade[],gPartyMenu[],gLastViewedMonIndex;extern void InitPartyMenu(u8,u8,u8,u8,u8,void (*)(u8),void (*)(void));extern void Task_TryCreateSelectionWindow(u8);
void CB2_ReturnToPartyMenuFromSummaryScreen(void){{u8 val=gPaletteFade[8];gPaletteFade[8]=val|0x80;}gPartyMenu[9]=gLastViewedMonIndex;InitPartyMenu((u8)(gPartyMenu[8]<<4)>>4,255,gPartyMenu[11],1,21,Task_TryCreateSelectionWindow,*(void (**)(void))gPartyMenu);}

#else
#if defined(B6515_PARTY_MENU_POKEMON_AILMENTS_GET_PRIMARY)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
u8 pokemon_ailments_get_primary(u32 status){if(status&0x88)return 1;if(status&0x40)return 2;if(status&7)return 3;if(status&0x20)return 4;if(status&0x10)return 5;return 0;}

#elif defined(B6515_PARTY_MENU_BLITBITMAPTOPARTYWINDOW_DEFAULT1)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern const u8 gPartyMenuSlotTilemapMain[],gPartyMenuSlotTilemapMainNoHP[];extern void BlitBitmapToPartyWindow(u8,const u8*,u8,u8,u8,u8,u8);
void BlitBitmapToPartyWindow_Default1(u8 window,u8 y,u8 x,u8 w,u8 h,u8 noHp){if(w==0&&h==0){w=10;h=7;}if(noHp==0)BlitBitmapToPartyWindow(window,gPartyMenuSlotTilemapMain,10,y,x,w,h);else BlitBitmapToPartyWindow(window,gPartyMenuSlotTilemapMainNoHP,10,y,x,w,h);}

#elif defined(B6515_PARTY_MENU_BLITBITMAPTOPARTYWINDOW_DEFAULT2)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern const u8 gPartyMenuSlotTilemapWide[],gPartyMenuSlotTilemapWideNoHP[];extern void BlitBitmapToPartyWindow(u8,const u8*,u8,u8,u8,u8,u8);
void BlitBitmapToPartyWindow_Default2(u8 window,u8 y,u8 x,u8 w,u8 h,u8 noHp){if(w==0&&h==0){w=18;h=3;}if(noHp==0)BlitBitmapToPartyWindow(window,gPartyMenuSlotTilemapWide,18,y,x,w,h);else BlitBitmapToPartyWindow(window,gPartyMenuSlotTilemapWideNoHP,18,y,x,w,h);}

#elif defined(B6515_PARTY_MENU_SLIDEPARTYMENUBOXSPRITESONESTEP)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 sTaskWork1[],gPartyMenu[],*sPartyMenuBoxes;extern void MovePartyMenuBoxSprites(void*,s16);
void SlidePartyMenuBoxSpritesOneStep(u8 id){u8 *data=sTaskWork1+id*40;if(*(s16*)(data+20)!=0)MovePartyMenuBoxSprites(sPartyMenuBoxes+(s8)gPartyMenu[9]*16,*(s16*)(data+20));if(*(s16*)(data+22)!=0)MovePartyMenuBoxSprites(sPartyMenuBoxes+(s8)gPartyMenu[10]*16,*(s16*)(data+22));}

#elif defined(B6515_PARTY_MENU_CB2_WRITEMAILTOGIVEMON)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gPartyMenu[],gPlayerParty[],*gSaveBlock1Ptr;extern u32 GetMonData(void*,s32);extern void DoEasyChatScreen(u8,void*,void (*)(void),u8);extern void CB2_ReturnToPartyMenuFromWritingMail(void);
void CB2_WriteMailToGiveMon(void){u8 id=(u8)GetMonData(gPlayerParty+(s8)gPartyMenu[9]*100,64);DoEasyChatScreen(4,gSaveBlock1Ptr+0x2be0+id*36,CB2_ReturnToPartyMenuFromWritingMail,3);}

#elif defined(B6515_PARTY_MENU_CB2_READHELDMAIL)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gPartyMenu[],gPlayerParty[],*gSaveBlock1Ptr;extern u32 GetMonData(void*,s32);extern void ReadMail(void*,void (*)(void),u8);extern void CB2_ReturnToPartyMenuFromReadingMail(void);
void CB2_ReadHeldMail(void){u32 id=GetMonData(gPlayerParty+(s8)gPartyMenu[9]*100,64);ReadMail(gSaveBlock1Ptr+0x2be0+id*36,CB2_ReturnToPartyMenuFromReadingMail,1);}

#elif defined(B6515_PARTY_MENU_SETUPFIELDMOVE_SURF)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void (*gFieldCallback2)(void),(*gPostMenuFieldCallback)(void);extern u8 PartyHasMonWithSurf(void),IsPlayerFacingSurfableFishableWater(void);extern void FieldCallback_PrepareFadeInFromMenu(void),hm_surf_run_dp02scr(void);
u8 SetUpFieldMove_Surf(void){if(PartyHasMonWithSurf()==1&&IsPlayerFacingSurfableFishableWater()==1){gFieldCallback2=FieldCallback_PrepareFadeInFromMenu;gPostMenuFieldCallback=hm_surf_run_dp02scr;return 1;}return 0;}

#elif defined(B6515_PARTY_MENU_TASK_SETSACREDASHCB)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gPaletteFade[],gPartyMenu[],*sPartyMenuInternal;extern BFn sSaveAndFrontendWork25;extern void CB2_SetUpExitToBattleScreen(void),Task_ClosePartyMenuAfterText(u8);
void Task_SetSacredAshCB(u8 task){if(gPaletteFade[7]&128)return;if((gPartyMenu[8]&15)==1)*(BFn*)(sPartyMenuInternal+4)=CB2_SetUpExitToBattleScreen;((void(*)(u8,void(*)(u8)))sSaveAndFrontendWork25)(task,Task_ClosePartyMenuAfterText);}

#elif defined(B6515_PARTY_MENU_GETFACILITYCANCELSTRING)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern const u8 gText_CancelBattle[],gText_ReturnToWaitingRoom[],gText_CancelChallenge[];extern u16 gSpecialVar_0x8005;extern u16 VarGet(u16);
const u8 *GetFacilityCancelString(void){u8 kind=(u8)VarGet(0x40cf);if((u8)(kind-8)<=1)return gText_CancelBattle;if(kind==1&&gSpecialVar_0x8005==2)return gText_ReturnToWaitingRoom;return gText_CancelChallenge;}

#elif defined(B6515_PARTY_MENU_CB2_CHOOSECONTESTMON)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gContestMonPartyIndex;extern u16 gSpecialVar_0x8004;extern void (*gFieldCallback2)(void);extern u8 GetCursorSelectionMonId(void);extern void SetMainCallback2(void (*)(void));extern void hm_add_c3_without_phase_2(void),CB2_ReturnToField(void);
void CB2_ChooseContestMon(void){gContestMonPartyIndex=GetCursorSelectionMonId();if(gContestMonPartyIndex>5)gContestMonPartyIndex=0xff;gSpecialVar_0x8004=gContestMonPartyIndex;gFieldCallback2=hm_add_c3_without_phase_2;SetMainCallback2(CB2_ReturnToField);}

#else
#if defined(B6512_PARTY_MENU_ISHPRECOVERYITEM)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *gSaveBlock1Ptr;extern u8 *gItemEffectTable[];
u8 IsHPRecoveryItem(u16 item){const u8 *p;if(item==0xaf)p=gSaveBlock1Ptr+0x3214;else p=gItemEffectTable[item-13];if(p[4]&4)return 1;return 0;}

#else
#if defined(B6510_PARTY_MENU_USINGHPEVITEMONSHEDINJA)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 GetItemEffectType(u16);extern u32 GetMonData(const void*,s32);
u8 UsingHPEVItemOnShedinja(void *mon,u16 item){if(GetItemEffectType(item)==13&&GetMonData(mon,11)==0x12f)return 0;return 1;}

#elif defined(B6510_PARTY_MENU_TASK_CLOSEPARTYMENUAFTERTEXT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gPartyMenuUseExitCallback,*sPartyMenuInternal;extern u8 IsPartyMenuTextPrinterActive(void);extern void Task_ClosePartyMenu(u8);
void Task_ClosePartyMenuAfterText(u8 taskId){if(IsPartyMenuTextPrinterActive()==1)return;if(gPartyMenuUseExitCallback==0)*(u32*)(sPartyMenuInternal+4)=0;Task_ClosePartyMenu(taskId);}

#elif defined(B6510_PARTY_MENU_GETPARTYSLOTENTRYSTATUS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gPlayerParty[];extern u8 GetBattleEntryEligibility(const void*),HasPartySlotAlreadyBeenSelected(u8);
u8 GetPartySlotEntryStatus(s8 index){u8 r=GetBattleEntryEligibility(gPlayerParty+index*100);if(r==0)return 2;if(HasPartySlotAlreadyBeenSelected((u8)(index+1))==1)return 1;return 0;}

#elif defined(B6510_PARTY_MENU_CHOOSEPARTYMONBYMENUTYPE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern BFn gFieldCallback2;extern void hm_add_c3_without_phase_2(void),Task_HandleChooseMonInput(u8),CB2_ReturnToField(void);extern void InitPartyMenu(u8,u8,u8,u8,u8,BFn,BFn);
void ChoosePartyMonByMenuType(u8 mode){gFieldCallback2=hm_add_c3_without_phase_2;InitPartyMenu(mode,0,11,0,0,(BFn)Task_HandleChooseMonInput,CB2_ReturnToField);}

#elif defined(B6510_PARTY_MENU_BUFFERMONSELECTION)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u16 gSpecialVar_0x8004;extern BFn gFieldCallback2;extern u8 GetCursorSelectionMonId(void);extern void hm_add_c3_without_phase_2(void),CB2_ReturnToField(void),SetMainCallback2(BFn);
void BufferMonSelection(void){gSpecialVar_0x8004=GetCursorSelectionMonId();if(gSpecialVar_0x8004>5)gSpecialVar_0x8004=255;gFieldCallback2=hm_add_c3_without_phase_2;SetMainCallback2(CB2_ReturnToField);}

#elif defined(B6510_PARTY_MENU_DOBATTLEPYRAMIDMONSHAVEHELDITEM)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u16 gSpecialVar_Result;extern u8 gPlayerParty[];extern u32 GetMonData(const void*,s32);
void DoBattlePyramidMonsHaveHeldItem(void){u8 i;gSpecialVar_Result=0;for(i=0;i<=2;i++){if(GetMonData(gPlayerParty+(u32)i*100,12)){gSpecialVar_Result=1;break;}}}

#elif defined(B6510_PARTY_MENU_MOVEDELETERCHOOSEMOVETOFORGET)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gPlayerParty[],gPlayerPartyCount;extern u16 gSpecialVar_0x8004;extern BFn gFieldCallback;extern void CB2_ReturnToField(void),FieldCallback_ReturnToEventScript2(void),ShowPokemonSummaryScreen(u8,void*,u8,u8,BFn);
void MoveDeleterChooseMoveToForget(void){ShowPokemonSummaryScreen(3,gPlayerParty,(u8)gSpecialVar_0x8004,(u8)(gPlayerPartyCount-1),CB2_ReturnToField);gFieldCallback=FieldCallback_ReturnToEventScript2;}

#elif defined(B6510_PARTY_MENU_GETNUMMOVESSELECTEDMONHAS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u16 gSpecialVar_Result,gSpecialVar_0x8004;extern u8 gPlayerParty[];extern u32 GetMonData(const void*,s32);
void GetNumMovesSelectedMonHas(void){u8 i;gSpecialVar_Result=0;for(i=0;i<=3;i++){if(GetMonData(gPlayerParty+gSpecialVar_0x8004*100,i+13))gSpecialVar_Result++;}}

#elif defined(B6510_PARTY_MENU_ISSELECTEDMONEGG)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u16 gSpecialVar_0x8004,gSpecialVar_Result;extern u8 gPlayerParty[];extern u32 GetMonData(const void*,s32);
void IsSelectedMonEgg(void){u32 r=GetMonData(gPlayerParty+gSpecialVar_0x8004*100,0x2d);if(r!=0)gSpecialVar_Result=1;else gSpecialVar_Result=0;}

#else
#if defined(B6507_PARTY_MENU_TASK_WAITFORLINKANDRETURNTOCHOOSEMON)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gTasks[];extern u8 MenuHelpers_ShouldWaitForLinkRecv(void);extern void DisplayPartyMenuStdMessage(u8),Task_HandleChooseMonInput(u8);
void Task_WaitForLinkAndReturnToChooseMon(u8 taskId){if(MenuHelpers_ShouldWaitForLinkRecv()!=1){DisplayPartyMenuStdMessage(0);{u8 *base=gTasks;*(BFn*)(base+(((u32)taskId<<2)+taskId)*8)= (BFn)Task_HandleChooseMonInput;}}}

#elif defined(B6507_PARTY_MENU_CANCELPARTICIPATIONPROMPT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gTasks[];extern u8 gText_CancelParticipation[];extern void DisplayPartyMenuMessage(const u8*,u8),ScheduleBgCopyTilemapToVram(u8),Task_CancelParticipationYesNo(u8);
void CancelParticipationPrompt(u8 task){DisplayPartyMenuMessage(gText_CancelParticipation,1);ScheduleBgCopyTilemapToVram(2);{u8 *base=gTasks;*(BFn*)(base+(((u32)task<<2)+task)*8)=(BFn)Task_CancelParticipationYesNo;}}

#elif defined(B6507_PARTY_MENU_TASK_DOLEARNEDMOVEFANFAREAFTERTEXT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gTasks[];extern u8 IsPartyMenuTextPrinterActive(void);extern void PlayFanfare(u16),Task_LearnNextMoveOrClosePartyMenu(u8);
void Task_DoLearnedMoveFanfareAfterText(u8 id){if(IsPartyMenuTextPrinterActive()!=1){PlayFanfare(0x16f);{u8 *base=gTasks;*(BFn*)(base+(((u32)id<<2)+id)*8)=(BFn)Task_LearnNextMoveOrClosePartyMenu;}}}

#elif defined(B6507_PARTY_MENU_DISPLAYITEMMUSTBEREMOVEDFIRSTMESSAGE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gTasks[],gText_RemoveMailBeforeItem[];extern void DisplayPartyMenuMessage(const u8*,u8),ScheduleBgCopyTilemapToVram(u8),Task_UpdateHeldItemSpriteAndClosePartyMenu(u8);
void DisplayItemMustBeRemovedFirstMessage(u8 id){DisplayPartyMenuMessage(gText_RemoveMailBeforeItem,1);ScheduleBgCopyTilemapToVram(2);{u8 *base=gTasks;*(BFn*)(base+(((u32)id<<2)+id)*8)=(BFn)Task_UpdateHeldItemSpriteAndClosePartyMenu;}}

#else
#if defined(B6505_PARTY_MENU_MONKNOWSMOVE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u32 GetMonData(const void*,s32);
u8 MonKnowsMove(const void *mon,u16 move){u8 i;for(i=0;i<=3;i++){if(GetMonData(mon,i+13)==move)return 1;}return 0;}

#elif defined(B6505_PARTY_MENU_CB2_SHOWSUMMARYSCREENTOFORGETMOVE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gPlayerParty[],gPartyMenu[],gPlayerPartyCount;extern void CB2_ReturnToPartyMenuWhileLearningMove(void),ShowSelectMovePokemonSummaryScreen(void*,u8,u8,BFn,u16);
void CB2_ShowSummaryScreenToForgetMove(void){ShowSelectMovePokemonSummaryScreen(gPlayerParty,gPartyMenu[9],(u8)(gPlayerPartyCount-1),CB2_ReturnToPartyMenuWhileLearningMove,*(u16*)(gPartyMenu+14));}

#else
#if defined(B6500_PARTY_MENU_TASK_SWITCHITEMSYESNO)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gTasks[];extern u8 IsPartyMenuTextPrinterActive(void);extern void PartyMenuDisplayYesNoMenu(void);extern void Task_HandleSwitchItemsYesNoInput(u8);
void Task_SwitchItemsYesNo(u8 task){u8 *base;if(IsPartyMenuTextPrinterActive()!=1){PartyMenuDisplayYesNoMenu();base=gTasks;*(BFn*)(base+(((u32)task<<2)+task)*8)=(BFn)Task_HandleSwitchItemsYesNoInput;}}

#elif defined(B6500_PARTY_MENU_TASK_TOSSHELDITEMYESNO)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gTasks[];extern u8 IsPartyMenuTextPrinterActive(void);extern void PartyMenuDisplayYesNoMenu(void);extern void Task_HandleTossHeldItemYesNoInput(u8);
void Task_TossHeldItemYesNo(u8 task){u8 *base;if(IsPartyMenuTextPrinterActive()!=1){PartyMenuDisplayYesNoMenu();base=gTasks;*(BFn*)(base+(((u32)task<<2)+task)*8)=(BFn)Task_HandleTossHeldItemYesNoInput;}}

#elif defined(B6500_PARTY_MENU_TASK_SENDMAILTOPCYESNO)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gTasks[];extern u8 IsPartyMenuTextPrinterActive(void);extern void PartyMenuDisplayYesNoMenu(void);extern void Task_HandleSendMailToPCYesNoInput(u8);
void Task_SendMailToPCYesNo(u8 task){u8 *base;if(IsPartyMenuTextPrinterActive()!=1){PartyMenuDisplayYesNoMenu();base=gTasks;*(BFn*)(base+(((u32)task<<2)+task)*8)=(BFn)Task_HandleSendMailToPCYesNoInput;}}

#elif defined(B6500_PARTY_MENU_TASK_LOSEMAILMESSAGEYESNO)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gTasks[];extern u8 IsPartyMenuTextPrinterActive(void);extern void PartyMenuDisplayYesNoMenu(void);extern void Task_HandleLoseMailMessageYesNoInput(u8);
void Task_LoseMailMessageYesNo(u8 task){u8 *base;if(IsPartyMenuTextPrinterActive()!=1){PartyMenuDisplayYesNoMenu();base=gTasks;*(BFn*)(base+(((u32)task<<2)+task)*8)=(BFn)Task_HandleLoseMailMessageYesNoInput;}}

#elif defined(B6500_PARTY_MENU_TASK_SPINTRADEYESNO)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gTasks[];extern u8 IsPartyMenuTextPrinterActive(void);extern void PartyMenuDisplayYesNoMenu(void);extern void Task_HandleSpinTradeYesNoInput(u8);
void Task_SpinTradeYesNo(u8 task){u8 *base;if(IsPartyMenuTextPrinterActive()!=1){PartyMenuDisplayYesNoMenu();base=gTasks;*(BFn*)(base+(((u32)task<<2)+task)*8)=(BFn)Task_HandleSpinTradeYesNoInput;}}

#elif defined(B6500_PARTY_MENU_TASK_FIELDMOVEEXITAREAYESNO)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gTasks[];extern u8 IsPartyMenuTextPrinterActive(void);extern void PartyMenuDisplayYesNoMenu(void);extern void Task_HandleFieldMoveExitAreaYesNoInput(u8);
void Task_FieldMoveExitAreaYesNo(u8 task){u8 *base;if(IsPartyMenuTextPrinterActive()!=1){PartyMenuDisplayYesNoMenu();base=gTasks;*(BFn*)(base+(((u32)task<<2)+task)*8)=(BFn)Task_HandleFieldMoveExitAreaYesNoInput;}}

#elif defined(B6500_PARTY_MENU_TASK_REPLACEMOVEYESNO)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gTasks[];extern u8 IsPartyMenuTextPrinterActive(void);extern void PartyMenuDisplayYesNoMenu(void);extern void Task_HandleReplaceMoveYesNoInput(u8);
void Task_ReplaceMoveYesNo(u8 task){u8 *base;if(IsPartyMenuTextPrinterActive()!=1){PartyMenuDisplayYesNoMenu();base=gTasks;*(BFn*)(base+(((u32)task<<2)+task)*8)=(BFn)Task_HandleReplaceMoveYesNoInput;}}

#elif defined(B6500_PARTY_MENU_TASK_STOPLEARNINGMOVEYESNO)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gTasks[];extern u8 IsPartyMenuTextPrinterActive(void);extern void PartyMenuDisplayYesNoMenu(void);extern void Task_HandleStopLearningMoveYesNoInput(u8);
void Task_StopLearningMoveYesNo(u8 task){u8 *base;if(IsPartyMenuTextPrinterActive()!=1){PartyMenuDisplayYesNoMenu();base=gTasks;*(BFn*)(base+(((u32)task<<2)+task)*8)=(BFn)Task_HandleStopLearningMoveYesNoInput;}}

#elif defined(B6500_PARTY_MENU_TASK_SWITCHITEMSFROMBAGYESNO)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gTasks[];extern u8 IsPartyMenuTextPrinterActive(void);extern void PartyMenuDisplayYesNoMenu(void);extern void Task_HandleSwitchItemsFromBagYesNoInput(u8);
void Task_SwitchItemsFromBagYesNo(u8 task){u8 *base;if(IsPartyMenuTextPrinterActive()!=1){PartyMenuDisplayYesNoMenu();base=gTasks;*(BFn*)(base+(((u32)task<<2)+task)*8)=(BFn)Task_HandleSwitchItemsFromBagYesNoInput;}}

#else
#if defined(B6497_PARTY_MENU_TASK_CLOSEPARTYMENU)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gTasks[];extern void Task_ClosePartyMenuAndSetCB2(u8);extern void BeginNormalPaletteFade(u32,s8,u8,u8,u16);
void Task_ClosePartyMenu(u8 task){u8 *base;BeginNormalPaletteFade(0xffffffff,0,0,16,0);base=gTasks;*(BFn*)(base+(((u32)task<<2)+task)*8)=(BFn)Task_ClosePartyMenuAndSetCB2;}

#elif defined(B6497_PARTY_MENU_TASK_CANCELCHOOSEMONYESNO)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gTasks[];extern u8 IsPartyMenuTextPrinterActive(void);extern void PartyMenuDisplayYesNoMenu(void),Task_HandleCancelChooseMonYesNoInput(u8);
void Task_CancelChooseMonYesNo(u8 task){u8 *base;if(IsPartyMenuTextPrinterActive()!=1){PartyMenuDisplayYesNoMenu();base=gTasks;*(BFn*)(base+(((u32)task<<2)+task)*8)=(BFn)Task_HandleCancelChooseMonYesNoInput;}}

#elif defined(B6497_PARTY_MENU_TASK_CANCELPARTICIPATIONYESNO)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gTasks[];extern u8 IsPartyMenuTextPrinterActive(void);extern void PartyMenuDisplayYesNoMenu(void),Task_HandleCancelParticipationYesNoInput(u8);
void Task_CancelParticipationYesNo(u8 task){u8 *base;if(IsPartyMenuTextPrinterActive()!=1){PartyMenuDisplayYesNoMenu();base=gTasks;*(BFn*)(base+(((u32)task<<2)+task)*8)=(BFn)Task_HandleCancelParticipationYesNoInput;}}

#else
#if defined(B6495_PARTY_MENU_RETURNGIVEITEMTOBAGORPC)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gPartyMenu[];extern u8 AddPCItem(u16,u16),AddBagItem(u16,u16);
u8 ReturnGiveItemToBagOrPC(u16 id){if(gPartyMenu[11]==5)return AddBagItem(id,1);return AddPCItem(id,1);}

#elif defined(B6495_PARTY_MENU_GETPARTYLAYOUTFROMBATTLETYPE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 IsDoubleBattle(void),IsMultiBattle(void);
u8 GetPartyLayoutFromBattleType(void){if(!IsDoubleBattle())return 0;if(IsMultiBattle()==1)return 2;return 1;}

#else
#if defined(B6490_PARTY_MENU_ISMULTIBATTLE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u32 gBattleTypeFlags;extern u8 gMain[];
u8 IsMultiBattle(void){if((gBattleTypeFlags&0x49)==0x49){if(gMain[0x439]&2)return 1;}return 0;}

#elif defined(B6490_PARTY_MENU_CREATELEVELUPSTATSWINDOW)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gPartyMenuLevelUpStatsWindowTemplate[],*sPartyMenuInternal;extern u8 AddWindow(const void*);extern void DrawStdFrameWithCustomTileAndPalette(u8,u8,u16,u8);
u8 CreateLevelUpStatsWindow(void){u8 id=AddWindow(gPartyMenuLevelUpStatsWindowTemplate);sPartyMenuInternal[12]=id;DrawStdFrameWithCustomTileAndPalette(sPartyMenuInternal[12],0,0x4f,13);return sPartyMenuInternal[12];}

#elif defined(B6490_PARTY_MENU_TASK_SHOWSUMMARYSCREENTOFORGETMOVE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sPartyMenuInternal;extern u8 IsPartyMenuTextPrinterActive(void);extern void Task_ClosePartyMenu(u8),CB2_ShowSummaryScreenToForgetMove(void);
void Task_ShowSummaryScreenToForgetMove(u8 task){if(IsPartyMenuTextPrinterActive()!=1){*(BFn*)(sPartyMenuInternal+4)=CB2_ShowSummaryScreenToForgetMove;Task_ClosePartyMenu(task);}}

#elif defined(B6490_PARTY_MENU_REMOVEITEMTOGIVEFROMBAG)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gPartyMenu[];extern void RemovePCItem(u8,u8),RemoveBagItem(u16,u8);
void RemoveItemToGiveFromBag(u16 item){if(gPartyMenu[11]==6)RemovePCItem((u8)item,1);else RemoveBagItem(item,1);}

#else
#if defined(B6487_PARTY_MENU_DISPLAYPARTYPOKEMONHP)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gStringVar1[];extern u8 *ConvertIntToDecimalStringN(u8*,u32,u8,u8);extern void DisplayPartyPokemonBarDetail(u8,const u8*,u8,const u8*);
void DisplayPartyPokemonHP(u16 hp,u8 *p){ConvertIntToDecimalStringN(gStringVar1,hp,1,3);DisplayPartyPokemonBarDetail(p[8],gStringVar1,0,*(u8**)p+0x10);}

#elif defined(B6487_PARTY_MENU_PARTY_MENU_POKEBALL_OBJECT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u32 GetMonData(void*,u32);extern u8 CreateSprite(const void*,s16,s16,u8);extern u8 sSpriteTemplate_MenuPokeball[];
void party_menu_pokeball_object(void *mon,u8 *p){if(GetMonData(mon,11)){const u8 *template=sSpriteTemplate_MenuPokeball;u8 *q=*(u8**)(p+4);p[11]=CreateSprite(template,q[6],q[7],8);}}

#else
#if defined(B6485_PARTY_MENU_DISPLAYPARTYPOKEMONBARDETAIL)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gPartyMenuFontColorTable[];extern void AddTextPrinterParameterized3(u8,u8,u8,u8,const u8*,s32,const u8*);
void DisplayPartyPokemonBarDetail(u8 window,const u8 *text,u8 color,u8 *coloridx){AddTextPrinterParameterized3(window,0,coloridx[0],coloridx[1],(const u8*)(gPartyMenuFontColorTable+(u32)color*3),0,text);}

#elif defined(B6485_PARTY_MENU_TASK_WRITEMAILTOGIVEMONAFTERTEXT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sPartyMenuInternal;extern u8 IsPartyMenuTextPrinterActive(void);extern void Task_ClosePartyMenu(u8),CB2_WriteMailToGiveMon(void);
void Task_WriteMailToGiveMonAfterText(u8 task){if(IsPartyMenuTextPrinterActive()!=1){*(BFn*)(sPartyMenuInternal+4)=CB2_WriteMailToGiveMon;Task_ClosePartyMenu(task);}}

#elif defined(B6485_PARTY_MENU_TASK_WAITAFTERMULTIPARTNERPARTYSLIDEIN)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 sTaskWork1[];extern void Task_ClosePartyMenu(u8);
void Task_WaitAfterMultiPartnerPartySlideIn(u8 id){u16 *p=(u16*)(sTaskWork1+(u32)id*40);u16 v=++*p;if(v==0x100)Task_ClosePartyMenu(id);}

#else
#if defined(B6482_PARTY_MENU_TASK_TRYCREATESELECTIONWINDOW)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 CreateSelectionWindow(u8);extern u8 gTasks[];extern void HandleMenuInput(u8);
void Task_TryCreateSelectionWindow(u8 id){u8 *p;u8 *base;if(CreateSelectionWindow(id)){base=gTasks;p=base+((((u32)id<<2)+id)<<3);*(u16*)(p+8)=0xff;*(BFn*)p=(BFn)HandleMenuInput;}}

#else
#if defined(B6480_PARTY_MENU_ISSELECTEDMONNOTEGG)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gPlayerParty[];extern u32 GetMonData(void*,u32);extern void PlaySE(u16);
u8 IsSelectedMonNotEgg(u8 *selected){if(GetMonData(gPlayerParty+(u32)(*selected)*100,45)==1){PlaySE(32);return 0;}return 1;}

#elif defined(B6480_PARTY_MENU_ISMONALLOWEDINDODRIOBERRYPICKING)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u32 GetMonData(void*,u32);
u8 IsMonAllowedInDodrioBerryPicking(void *mon){if(GetMonData(mon,45)!=1){if(GetMonData(mon,11)==85)return 1;}return 0;}

#else
#if defined(B6475_PARTY_MENU_CURSORCB_GIVE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 *sPartyMenuInternal;extern void CB2_ShowPokemonSummaryScreen(void);extern void PlaySE(u16),Task_ClosePartyMenu(u8);
void CursorCb_Give(u8 id){PlaySE(5);*(BFn*)(sPartyMenuInternal+4)=CB2_ShowPokemonSummaryScreen;Task_ClosePartyMenu(id);}

#elif defined(B6475_PARTY_MENU_CURSORCB_SUMMARY)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 *sPartyMenuInternal;extern void CB2_SelectBagItemToGive(void);extern void PlaySE(u16),Task_ClosePartyMenu(u8);
void CursorCb_Summary(u8 id){PlaySE(5);*(BFn*)(sPartyMenuInternal+4)=CB2_SelectBagItemToGive;Task_ClosePartyMenu(id);}

#elif defined(B6475_PARTY_MENU_CURSORCB_READ)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 *sPartyMenuInternal;extern void CB2_ReadHeldMail(void);extern void PlaySE(u16),Task_ClosePartyMenu(u8);
void CursorCb_Read(u8 id){PlaySE(5);*(BFn*)(sPartyMenuInternal+4)=CB2_ReadHeldMail;Task_ClosePartyMenu(id);}

#else
#if defined(B6472_PARTY_MENU_SHOWPARTYMENUTOSHOWCASEMULTIBATTLEPARTY)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void Task_InitMultiPartnerPartySlideIn(u8);extern struct{u32 pad0;u32 pad1;BFn callback;} gMain;extern void InitPartyMenu(u32,u32,u32,u32,u32,BFn,BFn);
void ShowPartyMenuToShowcaseMultiBattleParty(void){InitPartyMenu(5,3,0,0,127,(BFn)Task_InitMultiPartnerPartySlideIn,gMain.callback);}
#else
#if defined(B6470_PARTY_MENU_CB2_RETURNTOPARTYMENUWHILELEARNINGMOVE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void Task_ReturnToPartyMenuWhileLearningMove(u8);extern u8 *gPartyMenu;extern void InitPartyMenu(u32,u32,u32,u32,u32,BFn,void*);
void CB2_ReturnToPartyMenuWhileLearningMove(void){InitPartyMenu(0,0,0,1,127,(BFn)Task_ReturnToPartyMenuWhileLearningMove,gPartyMenu);}
#elif defined(B6470_PARTY_MENU_CHOOSEMONFORWIRELESSMINIGAME)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void Task_HandleChooseMonInput(u8);extern void CB2_ReturnToFieldContinueScriptPlayMapMusic(void);extern void InitPartyMenu(u32,u32,u32,u32,u32,BFn,BFn);
void ChooseMonForWirelessMinigame(void){InitPartyMenu(11,0,13,0,1,(BFn)Task_HandleChooseMonInput,CB2_ReturnToFieldContinueScriptPlayMapMusic);}
#elif defined(B6470_PARTY_MENU_CHOOSEMONFORDAYCARE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void Task_HandleChooseMonInput(u8);extern void BufferMonSelection(void);extern void InitPartyMenu(u32,u32,u32,u32,u32,BFn,BFn);
void ChooseMonForDaycare(void){InitPartyMenu(6,0,0,0,15,(BFn)Task_HandleChooseMonInput,BufferMonSelection);}
#else
#if defined(B6465_PARTY_MENU_REMOVELEVELUPSTATSWINDOW)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sPartyMenuInternal;extern void ClearWindowTilemap(u8);extern void PartyMenuRemoveWindow(u8*);
void RemoveLevelUpStatsWindow(void){u8 **ref=&sPartyMenuInternal;ClearWindowTilemap((*ref)[12]);PartyMenuRemoveWindow(*ref+12);}
#elif defined(B6465_PARTY_MENU_CB2_RETURNTOPARTYMENUFROMFLYMAP)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void Task_HandleChooseMonInput(u8);extern void CB2_ReturnToFieldWithOpenMenu(void);extern void InitPartyMenu(u32,u32,u32,u32,u32,BFn,BFn);
void CB2_ReturnToPartyMenuFromFlyMap(void){InitPartyMenu(0,0,0,1,0,(BFn)Task_HandleChooseMonInput,CB2_ReturnToFieldWithOpenMenu);}
#elif defined(B6465_PARTY_MENU_CHOOSEMONTOGIVEMAILFROMMAILBOX)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void InitPartyMenu(u32,u32,u32,u32,u32,BFn,BFn);extern void Task_HandleChooseMonInput(u8);extern void Mailbox_ReturnToMailListAfterDeposit(void);
void ChooseMonToGiveMailFromMailbox(void){InitPartyMenu(0,0,7,0,6,(BFn)Task_HandleChooseMonInput,Mailbox_ReturnToMailListAfterDeposit);}
#elif defined(B6465_PARTY_MENU_CHOOSEMONFORMOVETUTOR)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void InitPartyMenu(u32,u32,u32,u32,u32,BFn,BFn);extern void Task_HandleChooseMonInput(u8);extern void CB2_ReturnToFieldContinueScriptPlayMapMusic(void);
void ChooseMonForMoveTutor(void){InitPartyMenu(0,0,12,0,4,(BFn)Task_HandleChooseMonInput,CB2_ReturnToFieldContinueScriptPlayMapMusic);}
#else
#if defined(B6460_PARTY_MENU_MOVECURSORTOCONFIRM)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gPartyMenu[];extern void AnimatePartySlot(u8,u8);
void MoveCursorToConfirm(void){u8 *p=gPartyMenu;u8 id=p[9];AnimatePartySlot(id,0);id=6;p[9]=id;AnimatePartySlot(id,1);}
#else
#if defined(B6458_PARTY_MENU_TASK_TRYLEARNINGNEXTMOVEAFTERTEXT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 IsPartyMenuTextPrinterActive(void);extern void Task_TryLearningNextMove(u8);
void Task_TryLearningNextMoveAfterText(u8 task){if((u8)IsPartyMenuTextPrinterActive()!=1)Task_TryLearningNextMove(task);}
#elif defined(B6458_PARTY_MENU_CB2_PARTYMENUFROMSTARTMENU)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void InitPartyMenu(u32,u32,u32,u32,u32,BFn,BFn);extern void Task_HandleChooseMonInput(u8);extern void CB2_ReturnToFieldWithOpenMenu(void);
void CB2_PartyMenuFromStartMenu(void){InitPartyMenu(0,0,0,0,0,(BFn)Task_HandleChooseMonInput,CB2_ReturnToFieldWithOpenMenu);}
#else
#if defined(B6453_PARTY_MENU_HM_SURF_RUN_DP02SCR)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u32 GetCursorSelectionMonId(void);extern void FieldEffectStart(u8);extern u32 gFieldEffectArguments[];
void hm_surf_run_dp02scr(void){u32 id=GetCursorSelectionMonId();gFieldEffectArguments[0]=(u8)id;FieldEffectStart(9);}
#elif defined(B6453_PARTY_MENU_HM2_WATERFALL)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u32 GetCursorSelectionMonId(void);extern void FieldEffectStart(u8);extern u32 gFieldEffectArguments[];
void hm2_waterfall(void){u32 id=GetCursorSelectionMonId();gFieldEffectArguments[0]=(u8)id;FieldEffectStart(0x2b);}
#elif defined(B6453_PARTY_MENU_CLEARSELECTEDPARTYORDER)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gSelectedOrderFromParty[];extern void *memset(void *,int,unsigned long);
void ClearSelectedPartyOrder(void){memset(gSelectedOrderFromParty,0,4);}
#elif defined(B6453_PARTY_MENU_BUFFERBATTLEPARTYCURRENTORDER)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gBattlePartyCurrentOrder[];extern u8 GetPlayerFlankId(void);extern void BufferBattlePartyOrder(void *,u8);
void BufferBattlePartyCurrentOrder(void){u8 *p=gBattlePartyCurrentOrder;u8 id=GetPlayerFlankId();BufferBattlePartyOrder(p,id);}
#else
#if defined(B6451_PARTY_MENU_ISPARTYMENUTEXTPRINTERACTIVE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 FuncIsActiveTask(BFn);extern void Task_PrintAndWaitForText(u8);
u8 IsPartyMenuTextPrinterActive(void){return FuncIsActiveTask((BFn)Task_PrintAndWaitForText);}
#else
#if defined(B6442_PARTY_MENU_CURSORCB_STORE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern void PlaySE(u16);extern void Task_ClosePartyMenu(u8);
void CursorCb_Store(u8 taskId){PlaySE(5);Task_ClosePartyMenu(taskId);}
#elif defined(B6442_PARTY_MENU_LOADHELDITEMICONS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 sSpriteSheet_HeldItem[];extern u8 sSpritePalette_HeldItem[];
extern void LoadSpriteSheet(void *);extern void LoadSpritePalette(void *);
void LoadHeldItemIcons(void){LoadSpriteSheet(sSpriteSheet_HeldItem);LoadSpritePalette(sSpritePalette_HeldItem);}
#elif defined(B6442_PARTY_MENU_PARTY_MENU_GET_STATUS_CONDITION_AND_UPDATE_OBJECT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 GetMonAilment(void *);extern void party_menu_update_status_condition_object(u8,void *);
void party_menu_get_status_condition_and_update_object(void *mon,void *obj){u8 status=GetMonAilment(mon);party_menu_update_status_condition_object(status,obj);}
#elif defined(B6442_PARTY_MENU_LOADPARTYMENUAILMENTGFX)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 sSpriteSheet_StatusIcons[];extern u8 sSpritePalette_StatusIcons[];
extern void LoadCompressedSpriteSheet(void *);extern void LoadCompressedSpritePalette(void *);
void LoadPartyMenuAilmentGfx(void){LoadCompressedSpriteSheet(sSpriteSheet_StatusIcons);LoadCompressedSpritePalette(sSpritePalette_StatusIcons);}
#elif defined(B6442_PARTY_MENU_CB2_SETUPEXITTOBATTLESCREEN)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern void SetCB2ToReshowScreenAfterMenu2(void);extern void SetMainCallback2(BFn);
void CB2_SetUpExitToBattleScreen(void){SetMainCallback2(SetCB2ToReshowScreenAfterMenu2);}
#else
#if defined(B6439_PARTY_MENU_MOVEMULTIPARTYMENUBOXSPRITE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 gSprites[];
void MoveMultiPartyMenuBoxSprite(u8 idx,s16 x) {
    if (x>=0) {u8 *base=gSprites;u32 offset=idx;offset=offset*17;offset=offset*4;*(u16 *)(base+offset+36)=x;}
}
#else
#if defined(B6437_PARTY_MENU_UPDATEPARTYMONHELDITEMSPRITE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u32 GetMonData(void *,u32);
extern void ShowOrHideHeldItemSprite(u16,void *);
void UpdatePartyMonHeldItemSprite(void *mon,void *sprite) {
    u16 item=GetMonData(mon,12);
    ShowOrHideHeldItemSprite(item,sprite);
}
#else
#if defined(B6435_PARTY_MENU_FIELDCALLBACK_DIVE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 GetCursorSelectionMonId(void);
extern u32 gFieldEffectArguments[];
extern void FieldEffectStart(u8);
void FieldCallback_Dive(void) {
    gFieldEffectArguments[0]=GetCursorSelectionMonId();
    FieldEffectStart(0x2c);
}
#elif defined(B6435_PARTY_MENU_ISITEMFLUTE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

u8 IsItemFlute(u16 item) {
    if(item==0x27 || item==0x29 || item==0x28)return 1;
    return 0;
}
#elif defined(B6435_PARTY_MENU_HM_ADD_C3_WITHOUT_PHASE_2)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern void pal_fill_black(void);
extern void task_hm_without_phase_2(u8);
extern u8 CreateTask(BFn,u8);
u8 hm_add_c3_without_phase_2(void) {
    pal_fill_black();
    CreateTask((BFn)task_hm_without_phase_2,10);
    return 1;
}
#else
#if defined(B6430_PARTY_MENU_GETMONNICKNAME)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*B6424_Fn)(void);

extern u32 GetMonData(void *,s32,void *);
extern u8 *StringGetEnd10(u8 *);
u8 *GetMonNickname(void *mon,u8 *dst){
    GetMonData(mon,2,dst);
    return StringGetEnd10(dst);
}
#else
#if defined(B6426_PARTY_MENU_POKEMON_ITEM_NOT_REMOVED)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*B6424_Fn)(void);

extern u8 gStringVar4[];
extern u8 gText_BagFullCouldNotRemoveItem[];
extern u8 *StringExpandPlaceholders(u8 *,const u8 *);
void pokemon_item_not_removed(void){StringExpandPlaceholders(gStringVar4,gText_BagFullCouldNotRemoveItem);}
#elif defined(B6426_PARTY_MENU_FIELDCALLBACK_PREPAREFADEINFROMMENU)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*B6424_Fn)(void);

extern void pal_fill_black(void);
extern u8 CreateTask(B6424_Fn,u8);
extern void task_launch_hm_phase_2(void);
u8 FieldCallback_PrepareFadeInFromMenu(void){
    pal_fill_black();CreateTask(task_launch_hm_phase_2,8);return 1;
}
#else
#if defined(B6417_PARTY_MENU_SETUPFIELDMOVE_FLY) || defined(B6417_PARTY_MENU_ISMOVEHM)
typedef unsigned char B6417_u8;
typedef signed char B6417_s8;
typedef unsigned short B6417_u16;
typedef signed short B6417_s16;
typedef unsigned int B6417_u32;
typedef signed int B6417_s32;

#ifdef B6417_PARTY_MENU_SETUPFIELDMOVE_FLY
extern B6417_u8 gMapHeader[];extern B6417_u8 Overworld_MapTypeAllowsTeleportAndFly(B6417_u8);
B6417_u8 SetUpFieldMove_Fly(void){if(Overworld_MapTypeAllowsTeleportAndFly(gMapHeader[23])==1)return 1;return 0;}
#endif
#ifdef B6417_PARTY_MENU_ISMOVEHM
extern B6417_u16 sTMHMMoves[];
B6417_u8 IsMoveHm(B6417_u16 move){B6417_u8 i;for(i=0;i<=7;i++){if(sTMHMMoves[50+i]==move)return 1;}return 0;}
#endif
#else
#if defined(B6414_PARTY_MENU_BRM_GET_SELECTED_SPECIES)
typedef unsigned char B6414_u8;
typedef signed char B6414_s8;
typedef unsigned short B6414_u16;
typedef signed short B6414_s16;
typedef unsigned int B6414_u32;
typedef signed int B6414_s32;

#ifdef B6414_PARTY_MENU_BRM_GET_SELECTED_SPECIES
extern B6414_u8 gPartyMenu[];extern B6414_u8 gPlayerParty[];extern B6414_u32 GetMonData(void *,B6414_u32);
B6414_u16 brm_get_selected_species(void){B6414_s8 idx=(B6414_s8)gPartyMenu[9];return (B6414_u16)GetMonData(gPlayerParty+(int)idx*100,11);}
#endif
#else
#if defined(B6411_PARTY_MENU_DRAWEMPTYSLOT) || defined(B6411_PARTY_MENU_PARTYMENUDISPLAYYESNOMENU) || defined(B6411_PARTY_MENU_HASPARTYSLOTALREADYBEENSELECTED) || defined(B6411_PARTY_MENU_CHOOSEMONFORTRADINGBOARD)
typedef unsigned char B6411_u8;
typedef signed char B6411_s8;
typedef unsigned short B6411_u16;
typedef signed short B6411_s16;
typedef unsigned int B6411_u32;
typedef signed int B6411_s32;

#ifdef B6411_PARTY_MENU_DRAWEMPTYSLOT
extern B6411_u8 sSlotTilemap_WideEmpty[];extern void BlitBitmapToPartyWindow(B6411_u8,const void *,B6411_u8,B6411_u8,B6411_u8,B6411_u8,B6411_u8);
void DrawEmptySlot(B6411_u8 slot){BlitBitmapToPartyWindow(slot,sSlotTilemap_WideEmpty,18,0,0,18,3);}
#endif
#ifdef B6411_PARTY_MENU_PARTYMENUDISPLAYYESNOMENU
extern B6411_u8 gPartyMenuYesNoWindowTemplate[];extern void CreateYesNoMenu(const void *,B6411_u8,B6411_u8,B6411_u8,B6411_u16,B6411_u8,B6411_u8);
void PartyMenuDisplayYesNoMenu(void){CreateYesNoMenu(gPartyMenuYesNoWindowTemplate,1,2,2,79,13,0);}
#endif
#ifdef B6411_PARTY_MENU_HASPARTYSLOTALREADYBEENSELECTED
extern B6411_u8 gSelectedOrderFromParty[];
B6411_u8 HasPartySlotAlreadyBeenSelected(B6411_u8 index){B6411_u8 i;for(i=0;i<4;i++){if(gSelectedOrderFromParty[i]==index)return 1;}return 0;}
#endif
#ifdef B6411_PARTY_MENU_CHOOSEMONFORTRADINGBOARD
extern void Task_HandleChooseMonInput(B6411_u8);extern void InitPartyMenu(B6411_u8,B6411_u8,B6411_u8,B6411_u8,B6411_u8,void (*)(B6411_u8),void (*)(void));
void ChooseMonForTradingBoard(B6411_u8 mode,void (*callback)(void)){InitPartyMenu(mode,0,0,0,0,Task_HandleChooseMonInput,callback);}
#endif
#else
#if defined(B6403_PARTY_MENU_CREATESMALLPOKEBALLBUTTONSPRITE) || defined(B6403_PARTY_MENU_PARTYMENUSTARTSPRITEANIM)
typedef unsigned char B6403_u8;
typedef signed char B6403_s8;
typedef unsigned short B6403_u16;
typedef signed short B6403_s16;
typedef unsigned int B6403_u32;
typedef signed int B6403_s32;

#ifdef B6403_PARTY_MENU_CREATESMALLPOKEBALLBUTTONSPRITE
extern B6403_u8 sSpriteTemplate_MenuPokeballSmall[];extern B6403_u8 CreateSprite(const void *,B6403_s16,B6403_s16,B6403_u8);
B6403_u8 CreateSmallPokeballButtonSprite(B6403_u8 x,B6403_u8 y){return CreateSprite(sSpriteTemplate_MenuPokeballSmall,x,y,8);}
#endif
#ifdef B6403_PARTY_MENU_PARTYMENUSTARTSPRITEANIM
extern B6403_u8 gSprites[];extern void StartSpriteAnim(void *,B6403_u8);
void PartyMenuStartSpriteAnim(B6403_u8 index,B6403_u8 anim){StartSpriteAnim(gSprites+68*(B6403_u8)index,anim);}
#endif
#else
#if defined(B6400_PARTY_MENU_GETCURRENTPARTYSLOTPTR)
typedef unsigned char B6400_u8;
typedef signed char B6400_s8;
typedef unsigned short B6400_u16;
typedef signed short B6400_s16;
typedef unsigned int B6400_u32;
typedef signed int B6400_s32;

#ifdef B6400_PARTY_MENU_GETCURRENTPARTYSLOTPTR
extern B6400_u8 gPartyMenu[];
B6400_u8 * GetCurrentPartySlotPtr(void){if(gPartyMenu[0xb]==8||gPartyMenu[0xb]==10)return gPartyMenu+10;return gPartyMenu+9;}
#endif
#else
#if defined(B6389_PARTY_MENU_RESET_BRM)
typedef unsigned char B6389_u8;
typedef signed char B6389_s8;
typedef unsigned short B6389_u16;
typedef signed short B6389_s16;
typedef unsigned int B6389_u32;
typedef signed int B6389_s32;

#ifdef B6389_PARTY_MENU_RESET_BRM
extern void *sPartyMenuInternal;extern void *sPartyBgTilemapBuffer;extern void *sPartyMenuBoxes;extern void *sPartyBgGfxTilemap;
void reset_brm(void){sPartyMenuInternal=0;sPartyBgTilemapBuffer=0;sPartyMenuBoxes=0;sPartyBgGfxTilemap=0;}
#endif
#else
/* Batch5760: matching C functions from original ASM owner party_menu. */
#if defined(B5760_PARTY_MENU_GETTUTORMOVE) || defined(B5762_PARTY_MENU_GETPARTYMISCGRAPHICSTILE) || defined(B5762_PARTY_MENU_GETCURSORSELECTIONMONID) || defined(B5762_PARTY_MENU_GETPARTYMENUTYPE) || defined(B5762_PARTY_MENU_GETPARTYMENUPALETTEFROMBUFFER)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5760_PARTY_MENU_GETTUTORMOVE)
extern u16 gTutorMoves[];
u16 GetTutorMove(u8 index) { return gTutorMoves[index]; }
#elif defined(B5762_PARTY_MENU_GETPARTYMISCGRAPHICSTILE)
extern u8 *sPartyBgGfxTilemap;
u8 * GetPartyMiscGraphicsTile(u16 x) { return (u8 *)((u8 *)sPartyBgGfxTilemap + ((u16)x*32)); }
#elif defined(B5762_PARTY_MENU_GETCURSORSELECTIONMONID)
extern u8 gPartyMenu[];
u8 GetCursorSelectionMonId(void) { return gPartyMenu[9]; }
#elif defined(B5762_PARTY_MENU_GETPARTYMENUTYPE)
extern u8 gPartyMenu[];
u8 GetPartyMenuType(void) { return ((u32)gPartyMenu[8] << 28 >> 28); }
#elif defined(B5762_PARTY_MENU_GETPARTYMENUPALETTEFROMBUFFER)
extern u8 *sPartyMenuInternal;
u8 * GetPartyMenuPaletteFromBuffer(u8 x) { return (u8 *)(sPartyMenuInternal + 0x18 + (u8)x*2); }
#endif
#endif

#endif /* B6389 ROM-exact matching-C slices */

#endif /* B6400 ROM-exact matching-C slices */

#endif /* B6403 ROM-exact matching-C slices */

#endif /* B6411 ROM-exact matching-C slices */

#endif /* B6414 ROM-exact matching-C slices */

#endif /* B6417 ROM-exact matching-C slices */

#endif /* Batch6426 proven ROM-exact pure-C slices */

#endif /* Batch6430 proven ROM-exact pure-C slices */

#endif /* Batch6435 proven ROM-exact pure-C slices */

#endif /* Batch6437 proven ROM-exact pure-C slices */

#endif /* Batch6439 proven ROM-exact pure-C slices */

#endif /* Batch6442 proven ROM-exact pure-C slices */

#endif /* Batch6451 proven ROM-exact pure-C slices */

#endif /* Batch6453 proven ROM-exact pure-C slices */

#endif /* Batch6458 proven ROM-exact pure-C slices */

#endif /* Batch6460 proven ROM-exact pure-C slices */

#endif /* Batch6465 proven ROM-exact pure-C slices */

#endif /* Batch6470 proven ROM-exact pure-C slices */

#endif /* Batch6472 proven ROM-exact pure-C slices */

#endif /* Batch6475 proven ROM-exact pure-C slices */

#endif /* Batch6480 proven ROM-exact pure-C slices */

#endif /* Batch6482 proven ROM-exact pure-C slices */

#endif /* Batch6485 proven ROM-exact pure-C slices */

#endif /* Batch6487 proven ROM-exact pure-C slices */

#endif /* Batch6490 proven ROM-exact pure-C slices */

#endif /* Batch6495 proven ROM-exact pure-C slices */

#endif /* Batch6497 proven ROM-exact pure-C slices */

#endif /* Batch6500 proven ROM-exact pure-C slices */

#endif /* Batch6505 proven ROM-exact pure-C slices */

#endif /* Batch6507 proven ROM-exact pure-C slices */

#endif /* Batch6510 proven ROM-exact pure-C slices */

#endif /* Batch6512 proven ROM-exact pure-C slices */

#endif /* Batch6515 proven ROM-exact pure-C slices */

#endif /* Batch6517 proven ROM-exact pure-C slices */

#endif /* Batch6520 proven ROM-exact pure-C slices */

#endif /* Batch6525 proven ROM-exact pure-C slices */

#endif /* Batch6531 proven ROM-exact pure-C slices */

#endif /* Batch6533 proven ROM-exact pure-C slices */

#endif /* Batch6536 proven ROM-exact pure-C slices */

#endif /* Batch6543 proven ROM-exact pure-C slices */

#endif /* Batch6550 proven ROM-exact pure-C slices */

/* batch6556: ROM-exact pure-C functions, original canonical owner. */

#if defined(B6556_PARTY_MENU_UPDATEPARTYMONICONFRAME)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed short s16;typedef int s32;
extern void UpdateMonIconFrame(void *);void UpdatePartyMonIconFrame(void *sprite){UpdateMonIconFrame(sprite);}
#endif /* B6556_PARTY_MENU_UPDATEPARTYMONICONFRAME */

/* batch6576: ROM-exact pure-C functions linked-proven by batch6575; original canonical owner. */

#if defined(B6576_PARTY_MENU_UPDATEPARTYMONICONFRAMEANDBOUNCE)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 UpdateMonIconFrame(void*);void UpdatePartyMonIconFrameAndBounce(u8 *s){u8 v=UpdateMonIconFrame(s);if(v!=0){if(v&1){u16 x=0xfffd;*(u16*)(s+38)=x;}else{*(u16*)(s+38)=1;}}}
#endif /* B6576_PARTY_MENU_UPDATEPARTYMONICONFRAMEANDBOUNCE */

/* batch6586: ROM-exact pure-C functions linked-proven by batch6585; original canonical owner. */

#if defined(B6586_PARTY_MENU_PARTYMENUCALLBACK)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern void RunTasks(void),AnimateSprites(void),BuildOamBuffer(void),do_scheduled_bg_tilemap_copies_to_vram(void),UpdatePaletteFade(void);void PartyMenuCallback(void){RunTasks();AnimateSprites();BuildOamBuffer();do_scheduled_bg_tilemap_copies_to_vram();UpdatePaletteFade();}
#endif /* B6586_PARTY_MENU_PARTYMENUCALLBACK */

/* batch6608: ROM-exact pure-C functions linked-proven by batch6607; original canonical owner. */

#if defined(B6608_PARTY_MENU_PARTY_MENU_HELD_ITEM_OBJECT)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u32 GetMonData(void*,u32);extern u8 sSpriteTemplate_HeldItem[];extern u8 CreateSprite(const void*,s16,s16,u8);extern void UpdatePartyMonHeldItemSprite(void*,void*);void party_menu_held_item_object(void *mon,u8 *work){if(GetMonData(mon,11)!=0){u8 *p=*(u8**)(work+4);work[10]=CreateSprite(sSpriteTemplate_HeldItem,(*((u8**) (work+4)))[2],(*((u8**) (work+4)))[3],0);UpdatePartyMonHeldItemSprite(mon,work);}}
#endif /* B6608_PARTY_MENU_PARTY_MENU_HELD_ITEM_OBJECT */

#if defined(B6608_PARTY_MENU_PARTY_MENU_STATUS_CONDITION_OBJECT)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u32 GetMonData(void*,u32);extern u8 sSpriteTemplate_StatusIcons[];extern u8 CreateSprite(const void*,s16,s16,u8);extern void party_menu_get_status_condition_and_update_object(void*,void*);void party_menu_status_condition_object(void *mon,u8 *work){if(GetMonData(mon,11)!=0){u8 *p=*(u8**)(work+4);work[12]=CreateSprite(sSpriteTemplate_StatusIcons,(*((u8**) (work+4)))[4],(*((u8**) (work+4)))[5],0);party_menu_get_status_condition_and_update_object(mon,work);}}
#endif /* B6608_PARTY_MENU_PARTY_MENU_STATUS_CONDITION_OBJECT */

/* batch6614: ROM-exact pure-C functions linked-proven by batch6613; original canonical owner. */

#if defined(B6614_PARTY_MENU_ETHER_EFFECT_RELATED_2)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *sPartyMenuInternal;extern void PartyMenuRemoveWindow(void*),ether_effect_related(u8);extern u8 Menu_GetCursorPos(void);struct PM { u8 filler[14];u16 cursor; };extern struct PM gPartyMenu;void ether_effect_related_2(u8 id){PartyMenuRemoveWindow(sPartyMenuInternal+12);gPartyMenu.cursor=Menu_GetCursorPos();ether_effect_related(id);}
#endif /* B6614_PARTY_MENU_ETHER_EFFECT_RELATED_2 */

/* batch6622: ROM-exact pure-C functions linked-proven by batch6621; original canonical owner. */

#if defined(B6622_PARTY_MENU_CB2_SELECTBAGITEMTOGIVE)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 InBattlePyramid(void);extern void CB2_GiveHoldItem(void),GoToBagMenu(u8,u8,void (*)(void)),GoToBattlePyramidBagMenu(u8,void (*)(void));void CB2_SelectBagItemToGive(void){if(InBattlePyramid()==0){GoToBagMenu(2,5,CB2_GiveHoldItem);}else{GoToBattlePyramidBagMenu(2,CB2_GiveHoldItem);}}
#endif /* B6622_PARTY_MENU_CB2_SELECTBAGITEMTOGIVE */
