#if defined(B6550_NAMING_SCREEN_KEYBOARDKEYHANDLER_CHARACTER)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void TryStartButtonFlash(u8,u8,u8),SquishCursor(void),SetInputState(u8);extern u8 NamingScreen_AddTextCharacter(void);extern u8 *sNamingScreen;
u8 KeyboardKeyHandler_Character(u8 key){TryStartButtonFlash(3,0,0);if(key==5){u8 ok=NamingScreen_AddTextCharacter();SquishCursor();if(ok){SetInputState(2);sNamingScreen[0x1e10]=3;}}return 0;}

#elif defined(B6550_NAMING_SCREEN_CHOOSE_NAME_OR_WORDS_SCREEN_APPLY_BG_PALS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gNamingScreenMenu_Pal[],sKeyboard_Pal[];extern const void *stdpal_get(u8);extern void LoadPalette(const void*,u16,u16);
void choose_name_or_words_screen_apply_bg_pals(void){LoadPalette(gNamingScreenMenu_Pal,0,0xc0);LoadPalette(sKeyboard_Pal,0xa0,0x20);LoadPalette(stdpal_get(2),0xb0,0x20);}

#elif defined(B6550_NAMING_SCREEN_CB2_NAMINGSCREEN)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void RunTasks(void),AnimateSprites(void),BuildOamBuffer(void),UpdatePaletteFade(void);
void CB2_NamingScreen(void){RunTasks();AnimateSprites();BuildOamBuffer();UpdatePaletteFade();}

#else
#if defined(B6547_NAMING_SCREEN_TASK_UPDATEBUTTONFLASH)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gTasks[];extern u16 GetButtonPalOffset(u8);extern void MultiplyInvertedPaletteRGBComponents(u16,u8,u8,u8);
void Task_UpdateButtonFlash(u8 taskId){u8 *task=gTasks+40*(u32)taskId;u16 base,v;
if(*(s16*)(task+8)==3||*(s16*)(task+0xc)==0)return;
base=GetButtonPalOffset(*(u16*)(task+8));v=task[0xe];MultiplyInvertedPaletteRGBComponents(base,v,v,v);
if(*(s16*)(task+0x12)!=0){--*(u16*)(task+0x12);if(*(u16*)(task+0x12)!=0)return;}
*(u16*)(task+0x12)=2;
if(*(s16*)(task+0x10)>=0){
 if(*(s16*)(task+0xe)<=0xd){*(u16*)(task+0xe)=(u16)(*(u16*)(task+0xe)+*(u16*)(task+0x10));
 *(u16*)(task+0x14)=(u16)(*(u16*)(task+0x14)+*(u16*)(task+0x10));}
 else{*(u16*)(task+0xe)=0x10;++*(u16*)(task+0x14);}
}else{*(u16*)(task+0xe)=(u16)(*(u16*)(task+0xe)+*(u16*)(task+0x10));
 *(u16*)(task+0x14)=(u16)(*(u16*)(task+0x14)+*(u16*)(task+0x10));}
if(*(s16*)(task+0xe)==0x10&&*(s16*)(task+0x14)==0x16){u16 value=0xfffc;*(u16*)(task+0x10)=value;return;}
if(*(s16*)(task+0xe)==0){*(u16*)(task+0xc)=*(u16*)(task+0xa);*(u16*)(task+0x10)=2;*(u16*)(task+0x14)=0;}}
#else
#if defined(B6536_NAMING_SCREEN_TRYSTARTBUTTONFLASH)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gTasks[];extern void Task_UpdateButtonFlash(u8),RestoreButtonColor(u8),StartButtonFlash(void*,u8,u8);extern u8 FindTaskIdByFunc(void (*)(u8));
void TryStartButtonFlash(u8 button,u8 value,u8 force){u8 *task=gTasks+40*FindTaskIdByFunc(Task_UpdateButtonFlash);if(button==*(s16*)(task+8)&&force==0){*(u16*)(task+0xa)=value;*(u16*)(task+0xc)=1;return;}if(button==3&&*(s16*)(task+0xa)==0&&force==0)return;if(*(s16*)(task+8)!=3)RestoreButtonColor(*(u16*)(task+8));StartButtonFlash(task,button,value);}

#else
#if defined(B6531_NAMING_SCREEN_DRAWGENDERICON)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sNamingScreen;extern u8 gText_MaleSymbol[],gText_FemaleSymbol[],sNamingScreenGenderColors[];extern u8 *StringCopy(u8*,const u8*);extern void AddTextPrinterParameterized3(u8,u8,u8,u8,const u8*,s8,const u8*);
void DrawGenderIcon(void){u8 text[4];u8 gender=0;StringCopy(text,gText_MaleSymbol);if(*(u16*)(sNamingScreen+0x1e36)==0xff)return;if(*(u16*)(sNamingScreen+0x1e36)==0xfe){StringCopy(text,gText_FemaleSymbol);gender=1;}AddTextPrinterParameterized3(sNamingScreen[0x1e13],1,0x5b,1,sNamingScreenGenderColors+3*gender,0,text);}

#else
#if defined(B6520_NAMING_SCREEN_MAINSTATE_MOVETOOKBUTTON)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sNamingScreen;extern u8 IsCursorAnimFinished(void);extern void SetInputState(u8),NamingScreen_MoveCursorToOKButton(void);
u8 MainState_MoveToOKButton(void){if(IsCursorAnimFinished()){SetInputState(1);NamingScreen_MoveCursorToOKButton();sNamingScreen[0x1e10]=2;}return 0;}

#else
#if defined(B6495_NAMING_SCREEN_CANADDDAKUTEN)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
u8 CanAddDakuten(u8 chr){if((u8)(chr-6)<=14 || (u8)(chr-0x1a)<=4 || (u8)(chr-0x4b)<=4 || (u8)(chr-0x56)<=14 || (u8)(chr-0x6a)<=4 || (u8)(chr+0x65)<=4)return 1;return 0;}

#else
#if defined(B6492_NAMING_SCREEN_MAINSTATE_WAITSENTTOPCMESSAGE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern struct {u8 spare[0x2e];u16 keys;} gMain;extern u8 *sNamingScreen;extern void RunTextPrinters(void);extern u16 IsTextPrinterActive(u8);
u8 MainState_WaitSentToPCMessage(void){RunTextPrinters();if(!IsTextPrinterActive(0) && (gMain.keys&1))sNamingScreen[0x1e10]=8;return 0;}

#else
#if defined(B6490_NAMING_SCREEN_PAGESWAPSPRITE_INIT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gSprites[],*sNamingScreen;extern u8 NamingScreen_PageToNextGfxId(u8);extern void SetPageSwapButtonGfx(u8,void*,void*);
u8 PageSwapSprite_Init(u8 *p){u8 *a=gSprites+(u32)*(s16*)(p+0x3a)*68;u8 *b=gSprites+(u32)*(s16*)(p+0x3c)*68;u8 id=NamingScreen_PageToNextGfxId(sNamingScreen[0x1e22]);SetPageSwapButtonGfx(id,a,b);++*(u16*)(p+0x2e);return 0;}

#else
#if defined(B6485_NAMING_SCREEN_MAINSTATE_WAITFADEIN)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gPaletteFade[],*sNamingScreen;extern void SetInputState(u8),SetCursorFlashing(u8);
u8 MainState_WaitFadeIn(void){if(!(gPaletteFade[7]&0x80)){SetInputState(1);SetCursorFlashing(1);sNamingScreen[0x1e10]++;}return 0;}

#elif defined(B6485_NAMING_SCREEN_NAMINGSCREEN_CREATEPCICON)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 sSpriteTemplate_PCIcon[],gSprites[],sSubspriteTable_PCIcon[];extern u8 CreateSprite(const void*,s16,s16,u8);extern void SetSubspriteTables(void*,const void*);
void NamingScreen_CreatePCIcon(void){u8 id=CreateSprite(sSpriteTemplate_PCIcon,0x38,0x29,0);u8 *p=gSprites+(u32)id*68;SetSubspriteTables(p,sSubspriteTable_PCIcon);p[5]|=12;}

#else
#if defined(B6482_NAMING_SCREEN_GETKEYROLEATCURSORPOS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void GetCursorPos(s16*,s16*);extern u8 sNamingScreenButtonKeyRoles[];
u8 GetKeyRoleAtCursorPos(void){s16 x,y;GetCursorPos(&x,&y);if(x<=18)return 0;return sNamingScreenButtonKeyRoles[y];}

#elif defined(B6482_NAMING_SCREEN_KEYBOARDKEYHANDLER_OK)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void TryStartButtonFlash(u8,u8,u8),PlaySE(u16);extern u8 *sNamingScreen;
u8 KeyboardKeyHandler_OK(u8 value){TryStartButtonFlash(2,1,0);if(value==5){PlaySE(5);sNamingScreen[0x1e10]=6;return 1;}return 0;}

#else
#if defined(B6475_NAMING_SCREEN_MAINSTATE_BEGINFADEINOUT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 *sNamingScreen;extern void BeginNormalPaletteFade(u32,s8,u8,u8,u16);
u8 MainState_BeginFadeInOut(void){BeginNormalPaletteFade(0xffffffff,0,0,16,0);sNamingScreen[0x1e10]++;return 0;}

#else
#if defined(B6470_NAMING_SCREEN_SQUISHCURSOR)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sNamingScreen;extern u8 gSprites[];extern void StartSpriteAnim(u8*,u8);
void SquishCursor(void){u8 id=sNamingScreen[0x1e23];StartSpriteAnim(gSprites+(u32)id*68,1);}
#else
#if defined(B6465_NAMING_SCREEN_SPRITECB_PAGESWAP)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern BFn sNamingScreenPageSwapSpriteFuncs[];
void SpriteCB_PageSwap(u8 *sprite){u8 *p=sprite;BFn *table=sNamingScreenPageSwapSpriteFuncs;while(1){s16 i=*(s16 *)(p+0x2e);u32 (*cb)(u8 *)=(u32 (*)(u8 *))table[i];u32 n=cb(p);if((n<<24)==0)break;}}
#elif defined(B6465_NAMING_SCREEN_KEYBOARDKEYHANDLER_PAGE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void TryStartButtonFlash(u8,u8,u8);extern u8 SwapKeyboardPage(void);
u8 KeyboardKeyHandler_Page(u8 key){u8 n=key;TryStartButtonFlash(0,1,0);if(n==5)return (u8)SwapKeyboardPage();return 0;}
#else
#if defined(B6460_NAMING_SCREEN_MOVECURSORTOOKBUTTON)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gTasks[];extern u8 CreateTask(BFn,u8);extern void Task_UpdateButtonFlash(u8);
void MoveCursorToOKButton(void){u32 id=(u8)CreateTask((BFn)Task_UpdateButtonFlash,3);u8 *tasks=gTasks;u32 offset=(id<<2)+id;offset<<=3;*(u16 *)(tasks+offset+8)=3;}
#elif defined(B6460_NAMING_SCREEN_SETINPUTSTATE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gTasks[];extern u8 FindTaskIdByFunc(BFn);extern void NamingScreen_Task_HandleInput(u8);
void SetInputState(u8 state){u8 v=state;u32 id=(u8)FindTaskIdByFunc((BFn)NamingScreen_Task_HandleInput);u8 *tasks=gTasks;u32 offset=(id<<2)+id;offset<<=3;*(u16 *)(tasks+offset+8)=v;}
#elif defined(B6460_NAMING_SCREEN_DRAWBGTILEMAP)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void CopyToBgTilemapBuffer(u8,const void *,u32,u32);
void DrawBgTilemap(u8 bg,const void *tilemap){CopyToBgTilemapBuffer(bg,tilemap,0,0);}
#else
#if defined(B6458_NAMING_SCREEN_KEYBOARDKEYHANDLER_BACKSPACE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void TryStartButtonFlash(u8,u8,u8);extern void DeleteTextCharacter(void);
u32 KeyboardKeyHandler_Backspace(u8 id){TryStartButtonFlash(1,1,0);if(id==5)DeleteTextCharacter();return 0;}
#elif defined(B6458_NAMING_SCREEN_NAMINGSCREEN_TURNOFFSCREEN)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void SetVBlankCallback(BFn);extern void SetHBlankCallback(BFn);
void NamingScreen_TurnOffScreen(void){SetVBlankCallback(0);SetHBlankCallback(0);}
#else
#if defined(B6453_NAMING_SCREEN_NAMINGSCREEN_PAGETONEXTGFXID)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 sNamingScreenPageToNextGfxId[];extern u32 IsPlayerOrWaldaNamingScreen(void);
u8 NamingScreen_PageToNextGfxId(u8 index){u8 *table=sNamingScreenPageToNextGfxId;u32 saved=(u8)index;u32 mode=IsPlayerOrWaldaNamingScreen();saved+=mode*3;return table[saved];}
#else
#if defined(B6451_NAMING_SCREEN_ISPLAYERORWALDANAMINGSCREEN)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sNamingScreen;
u32 IsPlayerOrWaldaNamingScreen(void){u8 type=sNamingScreen[0x1e2c];if(type==0||type==4)return 1;return 0;}
#elif defined(B6451_NAMING_SCREEN_CREATEHELPERTASKS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void InputInit(void);extern void MoveCursorToOKButton(void);
void CreateHelperTasks(void){InputInit();MoveCursorToOKButton();}
#else
#if defined(B6444_NAMING_SCREEN_GETINPUTEVENT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern void NamingScreen_Task_HandleInput(u8);extern u8 FindTaskIdByFunc(BFn);extern u8 gTasks[];u8 GetInputEvent(void){u8 id=FindTaskIdByFunc((BFn)NamingScreen_Task_HandleInput);u8 *base=gTasks;u32 off=(u32)id<<2;off+=id;off<<=3;return *(u8 *)(base+off+10);}
#else
#if defined(B6442_NAMING_SCREEN_NAMINGSCREEN_MOVECURSORTOOKBUTTON)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern void NamingScreen_SetCursorPos(u8,u8);
void NamingScreen_MoveCursorToOKButton(void){NamingScreen_SetCursorPos(0x13,2);}
#elif defined(B6442_NAMING_SCREEN_INPUTINIT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern void NamingScreen_Task_HandleInput(u8);extern u8 CreateTask(BFn,u8);
void InputInit(void){CreateTask((BFn)NamingScreen_Task_HandleInput,1);}
#else
#if defined(B6435_NAMING_SCREEN_CREATENAMINGSCREENTASK)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern void Task_NamingScreen(u8);
extern void CB2_NamingScreen(void);
extern u8 CreateTask(BFn,u8);
extern void SetMainCallback2(BFn);
void CreateNamingScreenTask(void) {
    CreateTask((BFn)Task_NamingScreen,2);
    SetMainCallback2(CB2_NamingScreen);
}
#elif defined(B6435_NAMING_SCREEN_STARTPAGESWAPANIM)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern void Task_HandlePageSwapAnim(u8);
extern u8 CreateTask(BFn,u8);
void StartPageSwapAnim(void) {
    BFn fn=(BFn)Task_HandlePageSwapAnim;
    u8 id=CreateTask(fn,0);
    ((void (*)(u8))fn)(id);
}
#elif defined(B6435_NAMING_SCREEN_PAGESWAPANIMSTATE_DONE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern void Task_HandlePageSwapAnim(u8);
extern u8 FindTaskIdByFunc(BFn);
extern void DestroyTask(u8);
u8 PageSwapAnimState_Done(void) {
    u8 task=FindTaskIdByFunc((BFn)Task_HandlePageSwapAnim);
    DestroyTask(task);
    return 0;
}
#elif defined(B6435_NAMING_SCREEN_NAMINGSCREEN_INITDISPLAYMODE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern void VBlankCB_NamingScreen(void);
extern void SetVBlankCallback(BFn);
void NamingScreen_InitDisplayMode(void) {
    SetVBlankCallback(VBlankCB_NamingScreen);
}
#else
#if defined(B6428_NAMING_SCREEN_NAMINGSCREEN_INPUTSTATE_OVERRIDE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*B6424_Fn)(void);

extern struct {u8 pad[0x2e];u16 keys;} gMain;
void NamingScreen_InputState_Override(void *state){
    *(u16 *)((u8 *)state+10)=0;
    if(gMain.keys&0x100)*(u16 *)((u8 *)state+10)=7;
}
#else
#if defined(B6426_NAMING_SCREEN_MAINSTATE_HANDLEINPUT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*B6424_Fn)(void);

extern u8 HandleKeyboardEvent(void);
u8 MainState_HandleInput(void){return HandleKeyboardEvent();}
#else
#if defined(B6417_NAMING_SCREEN_DEBUG_NAMINGSCREENCAUGHTMON) || defined(B6417_NAMING_SCREEN_DEBUG_NAMINGSCREENNICKNAME)
typedef unsigned char B6417_u8;
typedef signed char B6417_s8;
typedef unsigned short B6417_u16;
typedef signed short B6417_s16;
typedef unsigned int B6417_u32;
typedef signed int B6417_s32;

#ifdef B6417_NAMING_SCREEN_DEBUG_NAMINGSCREENCAUGHTMON
extern B6417_u8 *gSaveBlock2Ptr;extern void CB2_ReturnToFieldWithOpenMenu(void);extern void DoNamingScreen(B6417_u8,B6417_u8 *,B6417_u8,B6417_u8,B6417_u32,void (*)(void));
void Debug_NamingScreenCaughtMon(void){B6417_u8 *p=gSaveBlock2Ptr;DoNamingScreen(2,p,p[8],0,0,CB2_ReturnToFieldWithOpenMenu);}
#endif
#ifdef B6417_NAMING_SCREEN_DEBUG_NAMINGSCREENNICKNAME
extern B6417_u8 *gSaveBlock2Ptr;extern void CB2_ReturnToFieldWithOpenMenu(void);extern void DoNamingScreen(B6417_u8,B6417_u8 *,B6417_u8,B6417_u8,B6417_u32,void (*)(void));
void Debug_NamingScreenNickname(void){B6417_u8 *p=gSaveBlock2Ptr;DoNamingScreen(3,p,p[8],0,0,CB2_ReturnToFieldWithOpenMenu);}
#endif
#else
#if defined(B6414_NAMING_SCREEN_RESTOREBUTTONCOLOR) || defined(B6414_NAMING_SCREEN_DEBUG_NAMINGSCREENPLAYER) || defined(B6414_NAMING_SCREEN_DEBUG_NAMINGSCREENBOX)
typedef unsigned char B6414_u8;
typedef signed char B6414_s8;
typedef unsigned short B6414_u16;
typedef signed short B6414_s16;
typedef unsigned int B6414_u32;
typedef signed int B6414_s32;

#ifdef B6414_NAMING_SCREEN_RESTOREBUTTONCOLOR
extern B6414_u16 GetButtonPalOffset(B6414_u8);extern B6414_u16 gPlttBufferFaded[];extern B6414_u16 gPlttBufferUnfaded[];
void RestoreButtonColor(B6414_u8 button){B6414_u16 id=GetButtonPalOffset(button);gPlttBufferFaded[id]=gPlttBufferUnfaded[id];}
#endif
#ifdef B6414_NAMING_SCREEN_DEBUG_NAMINGSCREENPLAYER
extern B6414_u8 *gSaveBlock2Ptr;extern void CB2_ReturnToFieldWithOpenMenu(void);extern void DoNamingScreen(B6414_u8,B6414_u8 *,B6414_u8,B6414_u8,B6414_u32,void (*)(void));
void Debug_NamingScreenPlayer(void){B6414_u8 *p=gSaveBlock2Ptr;DoNamingScreen(0,p,p[8],0,0,CB2_ReturnToFieldWithOpenMenu);}
#endif
#ifdef B6414_NAMING_SCREEN_DEBUG_NAMINGSCREENBOX
extern B6414_u8 *gSaveBlock2Ptr;extern void CB2_ReturnToFieldWithOpenMenu(void);extern void DoNamingScreen(B6414_u8,B6414_u8 *,B6414_u8,B6414_u8,B6414_u32,void (*)(void));
void Debug_NamingScreenBox(void){B6414_u8 *p=gSaveBlock2Ptr;DoNamingScreen(1,p,p[8],0,0,CB2_ReturnToFieldWithOpenMenu);}
#endif
#else
#if defined(B6411_NAMING_SCREEN_ADDTEXTCHARACTER)
typedef unsigned char B6411_u8;
typedef signed char B6411_s8;
typedef unsigned short B6411_u16;
typedef signed short B6411_s16;
typedef unsigned int B6411_u32;
typedef signed int B6411_s32;

#ifdef B6411_NAMING_SCREEN_ADDTEXTCHARACTER
extern B6411_u8 *sNamingScreen;extern B6411_u8 GetTextCaretPosition(void);
void AddTextCharacter(B6411_u8 ch){B6411_u8 value=(B6411_u8)ch;B6411_u8 index=GetTextCaretPosition();B6411_u8 *p=sNamingScreen+0x1800;p[index]=value;}
#endif
#else
#if defined(B6392_NAMING_SCREEN_STARTPAGESWAPBUTTONANIM)
typedef unsigned char B6392_u8;
typedef signed char B6392_s8;
typedef unsigned short B6392_u16;
typedef signed short B6392_s16;
typedef unsigned int B6392_u32;
typedef signed int B6392_s32;

#ifdef B6392_NAMING_SCREEN_STARTPAGESWAPBUTTONANIM
extern B6392_u8 *sNamingScreen;extern B6392_u8 gSprites[];
void StartPageSwapButtonAnim(void){B6392_u8 *p=sNamingScreen;B6392_u32 index=p[0x1e24];B6392_u8 *spr=gSprites+68*index;*(B6392_u16 *)(spr+0x2e)=2;*(B6392_u16 *)(spr+0x30)=p[0x1e22];}
#endif
#else
#if defined(B6389_NAMING_SCREEN_PAGESWAPANIMSTATE_INIT) || defined(B6389_NAMING_SCREEN_GETCURSORPOS)
typedef unsigned char B6389_u8;
typedef signed char B6389_s8;
typedef unsigned short B6389_u16;
typedef signed short B6389_s16;
typedef unsigned int B6389_u32;
typedef signed int B6389_s32;

#ifdef B6389_NAMING_SCREEN_PAGESWAPANIMSTATE_INIT
extern B6389_u8 *sNamingScreen;
B6389_u8 PageSwapAnimState_Init(void *task){B6389_u8 *p=sNamingScreen;*(B6389_u16 *)(p+0x1e18)=0;*(B6389_u16 *)(p+0x1e1a)=0;*(B6389_u16 *)((B6389_u8 *)task+8)+=1;return 0;}
#endif
#ifdef B6389_NAMING_SCREEN_GETCURSORPOS
extern B6389_u8 *sNamingScreen;extern B6389_u8 gSprites[];
void GetCursorPos(B6389_u16 *x,B6389_u16 *y){B6389_u8 n=sNamingScreen[0x1e23];B6389_u8 *s=gSprites+68*n;*x=*(B6389_u16 *)(s+0x2e);*y=*(B6389_u16 *)(s+0x30);}
#endif
#else
#if defined(B6386_NAMING_SCREEN_STARTBUTTONFLASH)
typedef unsigned char B6386_u8;
typedef signed char B6386_s8;
typedef unsigned short B6386_u16;
typedef signed short B6386_s16;
typedef unsigned int B6386_u32;
typedef signed int B6386_s32;

#ifdef B6386_NAMING_SCREEN_STARTBUTTONFLASH
typedef struct{B6386_u8 prefix[8];B6386_u16 a,b,c,d,e,f,g;} FlashShort;
void StartButtonFlash(void *flash,B6386_u8 a,B6386_u8 b){FlashShort *p=(FlashShort *)flash;p->a=(B6386_u8)a;p->b=(B6386_u8)b;p->c=1;p->d=4;p->e=2;p->f=0;p->g=4;}
#endif
#else
/* Batch5760: matching C functions from original ASM owner naming_screen. */
#if defined(B5774_NAMING_SCREEN_ISPAGESWAPANIMNOTINPROGRESS) || defined(B5774_NAMING_SCREEN_SETCURSORPOS) || defined(B6100_NAMING_PAGESWAPSPRITE_IDLE) || defined(B6100_NAMING_TASKDUMMY2) || defined(B6100_NAMING_INPUTSTATE_2) || defined(B6100_NAMING_DUMMYGENDERICON)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5774_NAMING_SCREEN_ISPAGESWAPANIMNOTINPROGRESS)
extern void Task_HandlePageSwapAnim(u8);
extern u8 FindTaskIdByFunc(void (*)(u8));
u8 IsPageSwapAnimNotInProgress(void) { if (FindTaskIdByFunc(Task_HandlePageSwapAnim) == 0xff) return 1; return 0; }



#elif defined(B5774_NAMING_SCREEN_SETCURSORPOS)
extern void ShowBg(u8);
void SetCursorPos(void) { ShowBg(0); ShowBg(1); ShowBg(2); ShowBg(3); }



#elif defined(B6100_NAMING_PAGESWAPSPRITE_IDLE)
/* Batch6100: original-position naming screen short callback. */
u8 PageSwapSprite_Idle(void) { return 0; }
#elif defined(B6100_NAMING_TASKDUMMY2)
/* Batch6100: original-position naming screen short callback. */
void TaskDummy2(void) { }
#elif defined(B6100_NAMING_INPUTSTATE_2)
/* Batch6100: original-position naming screen short callback. */
void InputState_2(u8 *state) { *(u16 *)(state + 0xA) = 0; }
#elif defined(B6100_NAMING_DUMMYGENDERICON)
/* Batch6100: original-position naming screen short callback. */
void DummyGenderIcon(void) { }
#endif
#endif

#endif /* B6386 ROM-exact matching-C slices */

#endif /* B6389 ROM-exact matching-C slices */

#endif /* B6392 ROM-exact matching-C slices */

#endif /* B6411 ROM-exact matching-C slices */

#endif /* B6414 ROM-exact matching-C slices */

#endif /* B6417 ROM-exact matching-C slices */

#endif /* Batch6426 proven ROM-exact pure-C slices */

#endif /* Batch6426 proven ROM-exact pure-C slices */

#endif /* Batch6435 proven ROM-exact pure-C slices */

#endif /* Batch6442 proven ROM-exact pure-C slices */

#endif /* Batch6444 proven ROM-exact pure-C slices */

#endif /* Batch6451 proven ROM-exact pure-C slices */

#endif /* Batch6453 proven ROM-exact pure-C slices */

#endif /* Batch6458 proven ROM-exact pure-C slices */

#endif /* Batch6460 proven ROM-exact pure-C slices */

#endif /* Batch6465 proven ROM-exact pure-C slices */

#endif /* Batch6470 proven ROM-exact pure-C slices */

#endif /* Batch6475 proven ROM-exact pure-C slices */

#endif /* Batch6482 proven ROM-exact pure-C slices */

#endif /* Batch6485 proven ROM-exact pure-C slices */

#endif /* Batch6490 proven ROM-exact pure-C slices */

#endif /* Batch6492 proven ROM-exact pure-C slices */

#endif /* Batch6495 proven ROM-exact pure-C slices */

#endif /* Batch6520 proven ROM-exact pure-C slices */

#endif /* Batch6531 proven ROM-exact pure-C slices */

#endif /* Batch6536 proven ROM-exact pure-C slices */

#endif /* Batch6547 proven ROM-exact pure-C slices */

#endif /* Batch6550 proven ROM-exact pure-C slices */

/* batch6556: ROM-exact pure-C functions, original canonical owner. */

#if defined(B6556_NAMING_SCREEN_SWAPKEYBOARDPAGE)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed short s16;typedef int s32;
extern u8 *sNamingScreen;u8 SwapKeyboardPage(void){sNamingScreen[0x1e10]=4;return 1;}
#endif /* B6556_NAMING_SCREEN_SWAPKEYBOARDPAGE */

/* batch6570: ROM-exact pure-C functions linked-proven by batch6569; original canonical owner. */

#if defined(B6570_NAMING_SCREEN_CREATESPRITES)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern void CursorInit(void),CreatePageSwitcherSprites(void),CreateBackOkSprites(void),CreateUnderscoreSprites(void),CreateInputTargetIcon(void);void CreateSprites(void){CursorInit();CreatePageSwitcherSprites();CreateBackOkSprites();CreateUnderscoreSprites();CreateInputTargetIcon();}
#endif /* B6570_NAMING_SCREEN_CREATESPRITES */
