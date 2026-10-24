#if defined(B6550_UNION_ROOM_CHAT_VBLANKCB_UNIONROOMCHATMAIN)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void TransferPlttBuffer(void),LoadOam(void),ProcessSpriteCopyRequests(void),ScanlineEffect_InitHBlankDmaTransfer(void);
void VBlankCB_UnionRoomChatMain(void){TransferPlttBuffer();LoadOam();ProcessSpriteCopyRequests();ScanlineEffect_InitHBlankDmaTransfer();}

#elif defined(B6550_UNION_ROOM_CHAT_LOADCHATMESSAGESWINDOW)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern const u8 sUnionRoomChatMessagesWindowPal[];extern void LoadPalette(const void*,u16,u16),PutWindowTilemap(u8),FillWindowPixelBuffer(u8,u8),CopyWindowToVram(u8,u8);
void LoadChatMessagesWindow(void){LoadPalette(sUnionRoomChatMessagesWindowPal,0xf0,0x20);PutWindowTilemap(0);FillWindowPixelBuffer(0,0x11);CopyWindowToVram(0,3);}

#elif defined(B6550_UNION_ROOM_CHAT_LOADKEYBOARDSWAPWINDOW)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gStandardMenuPalette[];extern void FillWindowPixelBuffer(u8,u8),LoadUserWindowBorderGfx(u8,u8,u16),LoadUserWindowBorderGfx_(u8,u8,u16),LoadPalette(const void*,u16,u16);
void LoadKeyboardSwapWindow(void){FillWindowPixelBuffer(3,0x11);LoadUserWindowBorderGfx(3,1,0xd0);LoadUserWindowBorderGfx_(3,10,0x20);LoadPalette(gStandardMenuPalette,0xe0,0x20);}

#else
#if defined(B6531_UNION_ROOM_CHAT_DISPLAY_SHOWKEYBOARDSWAPMENU)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void ShowKeyboardSwapMenu(void),CopyWindowToVram(u8,u8);extern u8 IsDma3ManagerBusyWithBgCopy(void);
u8 Display_ShowKeyboardSwapMenu(u8 *state){switch(*state){case 0:ShowKeyboardSwapMenu();CopyWindowToVram(3,3);break;case 1:return IsDma3ManagerBusyWithBgCopy();}(*state)++;return 1;}

#elif defined(B6531_UNION_ROOM_CHAT_DISPLAY_HIDEKEYBOARDSWAPMENU)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void HideKeyboardSwapMenu(void),CopyWindowToVram(u8,u8);extern u8 IsDma3ManagerBusyWithBgCopy(void);
u8 Display_HideKeyboardSwapMenu(u8 *state){switch(*state){case 0:HideKeyboardSwapMenu();CopyWindowToVram(3,3);break;case 1:return IsDma3ManagerBusyWithBgCopy();}(*state)++;return 1;}

#elif defined(B6531_UNION_ROOM_CHAT_DISPLAY_RETURNTOKEYBOARD)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void PrintCurrentKeyboardPage(void),CopyWindowToVram(u8,u8);extern u8 IsDma3ManagerBusyWithBgCopy(void);
u8 Display_ReturnToKeyboard(u8 *state){switch(*state){case 0:PrintCurrentKeyboardPage();CopyWindowToVram(2,2);(*state)++;break;case 1:if(!IsDma3ManagerBusyWithBgCopy())return 0;break;}return 1;}

#elif defined(B6531_UNION_ROOM_CHAT_DISPLAY_PRINTINPUTTEXT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sDisplayWork;extern void AddStdMessageWindow(u8,u8),CopyWindowToVram(u8,u8);extern u8 IsDma3ManagerBusyWithBgCopy(void);
u8 Display_PrintInputText(u8 *state){switch(*state){case 0:AddStdMessageWindow(3,16);CopyWindowToVram(sDisplayWork[0x1e],3);(*state)++;break;case 1:return IsDma3ManagerBusyWithBgCopy();}return 1;}

#elif defined(B6531_UNION_ROOM_CHAT_DISPLAY_PRINTEXITINGCHAT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sDisplayWork;extern void AddStdMessageWindow(u8,u8),CopyWindowToVram(u8,u8);extern u8 IsDma3ManagerBusyWithBgCopy(void);
u8 Display_PrintExitingChat(u8 *state){switch(*state){case 0:AddStdMessageWindow(4,0);CopyWindowToVram(sDisplayWork[0x1e],3);(*state)++;break;case 1:return IsDma3ManagerBusyWithBgCopy();}return 1;}

#else
#if defined(B6525_UNION_ROOM_CHAT_FREEDISPLAY)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 *sDisplayWork,gScanlineEffect[];extern void FreeSprites(void),Free(void*),FreeAllWindowBuffers(void);
void FreeDisplay(void){FreeSprites();if(sDisplayWork){Free(sDisplayWork);sDisplayWork=0;}FreeAllWindowBuffers();gScanlineEffect[0x15]=3;}

#elif defined(B6525_UNION_ROOM_CHAT_STARTKEYBOARDCURSORANIM)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 *sSpriteWork;extern u8 GetCurrentKeyboardPage(void);extern void StartSpriteAnim(void*,u8);
void StartKeyboardCursorAnim(void){if(GetCurrentKeyboardPage()!=4)StartSpriteAnim(*(void**)sSpriteWork,1);else StartSpriteAnim(*(void**)sSpriteWork,3);*(u16*)(sSpriteWork+0x14)=0;}

#else
#if defined(B6520_UNION_ROOM_CHAT_FREEUNIONROOMCHAT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sWork;extern void DestroyTask(u8),Free(void*);
void FreeUnionRoomChat(void){DestroyTask(sWork[14]);DestroyTask(sWork[15]);Free(sWork);}

#elif defined(B6520_UNION_ROOM_CHAT_CLEARBG0)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void RequestDma3Fill(u32,void*,u32,u32),FillBgTilemapBufferRect_Palette0(u8,u16,u8,u8,u8,u8),CopyBgTilemapBufferToVram(u8);
void ClearBg0(void){RequestDma3Fill(0,(void*)0x6000000,32,1);FillBgTilemapBufferRect_Palette0(0,0,0,0,32,32);CopyBgTilemapBufferToVram(0);}

#elif defined(B6520_UNION_ROOM_CHAT_DRAWKEYBOARDWINDOW)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void PutWindowTilemap(u8),PrintCurrentKeyboardPage(void),CopyWindowToVram(u8,u8);
void DrawKeyboardWindow(void){PutWindowTilemap(2);PrintCurrentKeyboardPage();CopyWindowToVram(2,3);}

#else
#if defined(B6490_UNION_ROOM_CHAT_CREATETEXTENTRYSPRITES)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 sUnionRoomChatSpriteTemplate_TextEntryCursor[],sUnionRoomChatSpriteTemplate_TextEntryArrow[],*sSpriteWork,gSprites[];extern u8 CreateSprite(const void*,s16,s16,u8);
void CreateTextEntrySprites(void){u8 id=CreateSprite(sUnionRoomChatSpriteTemplate_TextEntryCursor,76,152,2);*(void**)(sSpriteWork+8)=gSprites+(u32)id*68;id=CreateSprite(sUnionRoomChatSpriteTemplate_TextEntryArrow,64,152,1);*(void**)(sSpriteWork+4)=gSprites+(u32)id*68;}

#else
#if defined(B6480_UNION_ROOM_CHAT_SAVEREGISTEREDTEXTS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *gSaveBlock1Ptr,*sWork;extern u8 *StringCopy(u8*,const u8*);
void SaveRegisteredTexts(void){s32 i;for(i=0;i<10;i++)StringCopy(gSaveBlock1Ptr+0x3c88+(u32)i*21,sWork+0xb9+(u32)i*21);}

#else
#if defined(B6470_UNION_ROOM_CHAT_CREATEKEYBOARDCURSORSPRITE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 sUnionRoomChatSpriteTemplate_KeyboardCursor[];extern u8 *sSpriteWork;extern u8 gSprites[];extern u8 CreateSprite(void*,s16,s16,u8);
void CreateKeyboardCursorSprite(void){u8 n=CreateSprite(sUnionRoomChatSpriteTemplate_KeyboardCursor,10,24,0);*(u8**)sSpriteWork=gSprites+(u32)n*68;}
#else
#if defined(B6465_UNION_ROOM_CHAT_PREPARESENDBUFFER_CHAT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *gSaveBlock2Ptr;extern u8 *sWork;extern u8 *StringCopy(u8*,const u8*);
void PrepareSendBuffer_Chat(u8 *dest){u8 *p=dest;*p=1;StringCopy(p+1,gSaveBlock2Ptr);p+=9;StringCopy(p,sWork+0x1a);}
#else
#if defined(B6458_UNION_ROOM_CHAT_PREPARESENDBUFFER_LEAVE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *gSaveBlock2Ptr;extern u8 *sWork;extern u8 *StringCopy(u8 *,const u8 *);extern void RfuSetNormalDisconnectMode(void);
void PrepareSendBuffer_Leave(u8 *dest){dest[0]=3;StringCopy(dest+1,gSaveBlock2Ptr);dest[9]=sWork[0x13];RfuSetNormalDisconnectMode();}
#elif defined(B6458_UNION_ROOM_CHAT_HIDEYESNOMENUWINDOW)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sDisplayWork;extern void ClearStdWindowAndFrameToTransparent(u8,u8);extern void ClearWindowTilemap(u8);
void HideYesNoMenuWindow(void){u8 *p=sDisplayWork;u16 win=*(u16 *)(p+0x18);if(win!=0xff){ClearStdWindowAndFrameToTransparent((u8)win,0);ClearWindowTilemap(sDisplayWork[0x18]);}}
#elif defined(B6458_UNION_ROOM_CHAT_SETREGISTEREDTEXTPALETTE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 sUnionRoomChatInterfacePal[];extern u8 IndexOfSpritePaletteTag(u16);extern void LoadPalette(const void *,u16,u16);
void SetRegisteredTextPalette(u32 index){u8 *p=sUnionRoomChatInterfacePal+2+(index<<2);u32 slot=IndexOfSpritePaletteTag(0);u32 pal=((slot<<24)>>4)+0x1010000;LoadPalette(p,(u16)(pal>>16),4);}
#else
#if defined(B6451_UNION_ROOM_CHAT_GETLASTCHAROFMESSAGEPTR)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sWork;
u8 *GetLastCharOfMessagePtr(void){u8 *base=sWork;u8 *last=base+26;u8 *cur=last;if(base[26]!=255){do{last=cur;if(*cur==0xf9)cur++;cur++;}while(*cur!=255);}return last;}
#else
#if defined(B6444_UNION_ROOM_CHAT_SPRITECB_TEXTENTRYARROW)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

void SpriteCB_TextEntryArrow(u8 *p){u32 n=*(u16 *)(p+0x2e)+1;u16 zero=0;*(u16 *)(p+0x2e)=n;if((s16)n>4){*(u16 *)(p+0x2e)=zero;n=*(u16 *)(p+0x24)+1;*(u16 *)(p+0x24)=n;if((s16)n>4)*(u16 *)(p+0x24)=zero;}}
#else
#if defined(B6442_UNION_ROOM_CHAT_HIDEKEYBOARDSWAPMENU)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern void ClearStdWindowAndFrameToTransparent(u8,u8);extern void ClearWindowTilemap(u8);
void HideKeyboardSwapMenu(void){ClearStdWindowAndFrameToTransparent(3,0);ClearWindowTilemap(3);}
#elif defined(B6442_UNION_ROOM_CHAT_LOADCHATUNUSEDPALETTEANDCLEARBG3TILE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 sUnusedPalette[];extern void LoadPalette(void *,u16,u16);extern void RequestDma3Fill(u32,void *,u32,u32);
void LoadChatUnusedPaletteAndClearBg3Tile(void){LoadPalette(sUnusedPalette,0x80,0x20);RequestDma3Fill(0,(void *)0x06004020,0x20,1);}
#else
#if defined(B6437_UNION_ROOM_CHAT_GETLENGTHOFMESSAGEENTRY)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 *GetMessageEntryBuffer(void);
extern u32 StringLength_Multibyte(u8 *);
u32 GetLengthOfMessageEntry(void) {
    return StringLength_Multibyte(GetMessageEntryBuffer());
}
#else
#if defined(B6435_UNION_ROOM_CHAT_ISDISPLAYLOADGFXSUBTASKACTIVE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 GetDisplaySubtaskStatus(u8);
u8 IsDisplayLoadGfxSubtaskActive(void) {
    return GetDisplaySubtaskStatus(0);
}
#elif defined(B6435_UNION_ROOM_CHAT_PROCESSMENUINPUT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern s8 Menu_ProcessInput(void);
s8 ProcessMenuInput(void) {
    return Menu_ProcessInput();
}
#else
#if defined(B6428_UNION_ROOM_CHAT_CHATMESSAGEISNOTEMPTY)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*B6424_Fn)(void);

extern u8 *sWork;
u8 ChatMessageIsNotEmpty(void){if(sWork[0x15]!=0)return 1;return 0;}
#else
#if defined(B6426_UNION_ROOM_CHAT_FREESPRITES)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*B6424_Fn)(void);

extern void *sSpriteWork;
extern void Free(void *);
void FreeSprites(void){if(sSpriteWork!=0)Free(sSpriteWork);}
#else
#if defined(B6417_UNION_ROOM_CHAT_DESTROYYESNOMENUWINDOW) || defined(B6417_UNION_ROOM_CHAT_DESTROYSTDMESSAGEWINDOW)
typedef unsigned char B6417_u8;
typedef signed char B6417_s8;
typedef unsigned short B6417_u16;
typedef signed short B6417_s16;
typedef unsigned int B6417_u32;
typedef signed int B6417_s32;

#ifdef B6417_UNION_ROOM_CHAT_DESTROYYESNOMENUWINDOW
extern B6417_u8 *sDisplayWork;extern void RemoveWindow(B6417_u8);
void DestroyYesNoMenuWindow(void){B6417_u8 *p=sDisplayWork;B6417_u16 id=*(B6417_u16 *)(p+24);if(id!=0xff){RemoveWindow((B6417_u8)id);*(B6417_u16 *)(sDisplayWork+24)=0xff;}}
#endif
#ifdef B6417_UNION_ROOM_CHAT_DESTROYSTDMESSAGEWINDOW
extern B6417_u8 *sDisplayWork;extern void RemoveWindow(B6417_u8);
void DestroyStdMessageWindow(void){B6417_u8 *p=sDisplayWork;B6417_u16 id=*(B6417_u16 *)(p+30);if(id!=0xff){RemoveWindow((B6417_u8)id);*(B6417_u16 *)(sDisplayWork+30)=0xff;}}
#endif
#else
#if defined(B6414_UNION_ROOM_CHAT_PREPARESENDBUFFER_JOIN) || defined(B6414_UNION_ROOM_CHAT_PREPARESENDBUFFER_DROP) || defined(B6414_UNION_ROOM_CHAT_PREPARESENDBUFFER_DISBAND)
typedef unsigned char B6414_u8;
typedef signed char B6414_s8;
typedef unsigned short B6414_u16;
typedef signed short B6414_s16;
typedef unsigned int B6414_u32;
typedef signed int B6414_s32;

#ifdef B6414_UNION_ROOM_CHAT_PREPARESENDBUFFER_JOIN
extern B6414_u8 *gSaveBlock2Ptr;extern B6414_u8 *sWork;extern B6414_u8 *StringCopy(B6414_u8 *,const B6414_u8 *);
void PrepareSendBuffer_Join(void *dst){B6414_u8 *p=(B6414_u8 *)dst;p[0]=2;StringCopy(p+1,gSaveBlock2Ptr);p[9]=sWork[0x13];}
#endif
#ifdef B6414_UNION_ROOM_CHAT_PREPARESENDBUFFER_DROP
extern B6414_u8 *gSaveBlock2Ptr;extern B6414_u8 *sWork;extern B6414_u8 *StringCopy(B6414_u8 *,const B6414_u8 *);
void PrepareSendBuffer_Drop(void *dst){B6414_u8 *p=(B6414_u8 *)dst;p[0]=4;StringCopy(p+1,gSaveBlock2Ptr);p[9]=sWork[0x13];}
#endif
#ifdef B6414_UNION_ROOM_CHAT_PREPARESENDBUFFER_DISBAND
extern B6414_u8 *gSaveBlock2Ptr;extern B6414_u8 *sWork;extern B6414_u8 *StringCopy(B6414_u8 *,const B6414_u8 *);
void PrepareSendBuffer_Disband(void *dst){B6414_u8 *p=(B6414_u8 *)dst;p[0]=5;StringCopy(p+1,gSaveBlock2Ptr);p[9]=sWork[0x13];}
#endif
#else
#if defined(B6403_UNION_ROOM_CHAT_GETENDOFMESSAGEPTR)
typedef unsigned char B6403_u8;
typedef signed char B6403_s8;
typedef unsigned short B6403_u16;
typedef signed short B6403_s16;
typedef unsigned int B6403_u32;
typedef signed int B6403_s32;

#ifdef B6403_UNION_ROOM_CHAT_GETENDOFMESSAGEPTR
extern B6403_u8 *sWork;
B6403_u8 * GetEndOfMessagePtr(void){B6403_u8 *p=sWork+26;while(*p!=0xff)p++;return p;}
#endif
#else
#if defined(B6397_UNION_ROOM_CHAT_GETBUFFERSELECTIONREGION)
typedef unsigned char B6397_u8;
typedef signed char B6397_s8;
typedef unsigned short B6397_u16;
typedef signed short B6397_s16;
typedef unsigned int B6397_u32;
typedef signed int B6397_s32;

#ifdef B6397_UNION_ROOM_CHAT_GETBUFFERSELECTIONREGION
extern B6397_u8 *sWork;
void GetBufferSelectionRegion(B6397_u32 *pos,B6397_u32 *len){int end=sWork[21];int begin=sWork[20];int n=end-begin;if(n<0){n=-n;*pos=end;}else *pos=begin;*len=n;}
#endif
#else
#if defined(B6375_UNION_ROOM_CHAT_GETDISPLAYSUBTASKSTATUS)
typedef unsigned char B6375_u8;
typedef signed char B6375_s8;
typedef unsigned short B6375_u16;
typedef signed short B6375_s16;
typedef unsigned int B6375_u32;
typedef signed int B6375_s32;

#ifdef B6375_UNION_ROOM_CHAT_GETDISPLAYSUBTASKSTATUS
extern B6375_u8 *sDisplayWork;
B6375_u8 GetDisplaySubtaskStatus(B6375_u8 id){B6375_u8 *p=sDisplayWork;B6375_u32 ofs=(B6375_u32)(B6375_u8)id<<3;p+=ofs;return p[4];}
#endif
#else
#if defined(B6371_UNION_ROOM_CHAT_GETCURRENTKEYBOARDCOLANDROW)
typedef unsigned char B6371_u8;
typedef signed char B6371_s8;
typedef unsigned short B6371_u16;
typedef signed short B6371_s16;
typedef unsigned int B6371_u32;
typedef signed int B6371_s32;

#ifdef B6371_UNION_ROOM_CHAT_GETCURRENTKEYBOARDCOLANDROW
extern B6371_u8 *sWork;
void GetCurrentKeyboardColAndRow(B6371_u8 *col,B6371_u8 *row){B6371_u8 *w=sWork;*col=w[0x11];*row=w[0x12];}
#endif
#else
#if defined(B6368_UNION_ROOM_CHAT_SETCHATFUNCTION)
typedef unsigned char B6368_u8;
typedef signed char B6368_s8;
typedef unsigned short B6368_u16;
typedef signed short B6368_s16;
typedef unsigned int B6368_u32;
typedef signed int B6368_s32;

#ifdef B6368_UNION_ROOM_CHAT_SETCHATFUNCTION
extern B6368_u8 *sWork;
void SetChatFunction(B6368_u16 function){B6368_u16 *w=(B6368_u16 *)sWork;B6368_u16 zero=0;w[2]=function;w[3]=zero;}
#endif
#else
#if defined(B6366_UNION_ROOM_CHAT_PREPARESENDBUFFER_NULL)
typedef unsigned char B6366_u8;
typedef signed char B6366_s8;
typedef unsigned short B6366_u16;
typedef signed short B6366_s16;
typedef unsigned int B6366_u32;
typedef signed int B6366_s32;

#ifdef B6366_UNION_ROOM_CHAT_PREPARESENDBUFFER_NULL

void PrepareSendBuffer_Null(B6366_u8 *data){*data=0;}
#endif
#else
#if defined(B6363_UNION_ROOM_CHAT_GETRECEIVEDPLAYERINDEX) || defined(B6363_UNION_ROOM_CHAT_GETTEXTENTRYCURSORPOSITION) || defined(B6363_UNION_ROOM_CHAT_RESETDISPLAYSTATEDATA)
typedef unsigned char B6363_u8;
typedef signed char B6363_s8;
typedef unsigned short B6363_u16;
typedef signed short B6363_s16;
typedef unsigned int B6363_u32;
typedef signed int B6363_s32;

#ifdef B6363_UNION_ROOM_CHAT_GETRECEIVEDPLAYERINDEX
extern B6363_u8 *sWork;
B6363_u8 GetReceivedPlayerIndex(void){return sWork[22];}
#endif
#ifdef B6363_UNION_ROOM_CHAT_GETTEXTENTRYCURSORPOSITION
extern B6363_u8 *sWork;
B6363_u8 GetTextEntryCursorPosition(void){return sWork[21];}
#endif
#ifdef B6363_UNION_ROOM_CHAT_RESETDISPLAYSTATEDATA

void ResetDisplayStateData(void *data){B6363_u16 zero=0;B6363_u16 full=255;B6363_u16 *p=(B6363_u16 *)data;p[12]=full;p[15]=full;p[13]=zero;}
#endif
#else
/* Batch5760: matching C functions from original ASM owner union_room_chat. */
#if defined(B5762_UNION_ROOM_CHAT_GETMESSAGEENTRYBUFFER) || defined(B5762_UNION_ROOM_CHAT_GETLASTRECEIVEDMESSAGE) || defined(B5762_UNION_ROOM_CHAT_GETRECEIVEDPLAYERNAME) || defined(B5798_UNION_ROOM_CHAT_GETCURRENTKEYBOARDPAGE)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5762_UNION_ROOM_CHAT_GETMESSAGEENTRYBUFFER)
extern u8 *sWork;
u8 * GetMessageEntryBuffer(void) { return (u8 *)((u8 *)sWork + 26); }
#elif defined(B5762_UNION_ROOM_CHAT_GETLASTRECEIVEDMESSAGE)
extern u8 *sWork;
u8 * GetLastReceivedMessage(void) { return (u8 *)((u8 *)sWork + 57); }
#elif defined(B5762_UNION_ROOM_CHAT_GETRECEIVEDPLAYERNAME)
extern u8 *sWork;
u8 * GetReceivedPlayerName(void) { return (u8 *)((u8 *)sWork + 121); }
#elif defined(B5798_UNION_ROOM_CHAT_GETCURRENTKEYBOARDPAGE)
extern u8 * sWork;
u8 GetCurrentKeyboardPage(void) { return *( u8 *)((u8 *)sWork + 16); }
#endif
#endif

#endif /* B6363 ROM-exact matching-C slices */

#endif /* B6366 ROM-exact matching-C slices */

#endif /* B6368 ROM-exact matching-C slices */

#endif /* B6371 ROM-exact matching-C slices */

#endif /* B6375 ROM-exact matching-C slices */

#endif /* B6397 ROM-exact matching-C slices */

#endif /* B6403 ROM-exact matching-C slices */

#endif /* B6414 ROM-exact matching-C slices */

#endif /* B6417 ROM-exact matching-C slices */

#endif /* Batch6426 proven ROM-exact pure-C slices */

#endif /* Batch6426 proven ROM-exact pure-C slices */

#endif /* Batch6435 proven ROM-exact pure-C slices */

#endif /* Batch6437 proven ROM-exact pure-C slices */

#endif /* Batch6442 proven ROM-exact pure-C slices */

#endif /* Batch6444 proven ROM-exact pure-C slices */

#endif /* Batch6451 proven ROM-exact pure-C slices */

#endif /* Batch6458 proven ROM-exact pure-C slices */

#endif /* Batch6465 proven ROM-exact pure-C slices */

#endif /* Batch6470 proven ROM-exact pure-C slices */

#endif /* Batch6480 proven ROM-exact pure-C slices */

#endif /* Batch6490 proven ROM-exact pure-C slices */

#endif /* Batch6520 proven ROM-exact pure-C slices */

#endif /* Batch6525 proven ROM-exact pure-C slices */

#endif /* Batch6531 proven ROM-exact pure-C slices */

#endif /* Batch6550 proven ROM-exact pure-C slices */

/* batch6556: ROM-exact pure-C functions, original canonical owner. */

#if defined(B6556_UNION_ROOM_CHAT_DISPLAYSUBTASK_DONE)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed short s16;typedef int s32;
int DisplaySubtask_Done(void){return 0;}
#endif /* B6556_UNION_ROOM_CHAT_DISPLAYSUBTASK_DONE */

#if defined(B6556_UNION_ROOM_CHAT_DISPLAY_MOVEKEYBOARDCURSOR)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed short s16;typedef int s32;
extern void MoveUnionRoomChatKeyboardCursor(void);int Display_MoveKeyboardCursor(void){MoveUnionRoomChatKeyboardCursor();return 0;}
#endif /* B6556_UNION_ROOM_CHAT_DISPLAY_MOVEKEYBOARDCURSOR */

/* batch6559: ROM-exact pure-C functions linked-proven by batch6558; original canonical owner. */

#if defined(B6559_UNION_ROOM_CHAT_GETREGISTEREDTEXTBYROW)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *sWork;u8 *GetRegisteredTextByRow(u32 row){return sWork+0xb9+row*21;}
#endif /* B6559_UNION_ROOM_CHAT_GETREGISTEREDTEXTBYROW */

/* batch6563: ROM-exact pure-C functions linked-proven by batch6562; original canonical owner. */

#if defined(B6563_UNION_ROOM_CHAT_CB2_UNIONROOMCHATMAIN)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern void RunTasks(void),RunDisplaySubtasks(void),AnimateSprites(void),BuildOamBuffer(void),UpdatePaletteFade(void);void CB2_UnionRoomChatMain(void){RunTasks();RunDisplaySubtasks();AnimateSprites();BuildOamBuffer();UpdatePaletteFade();}
#endif /* B6563_UNION_ROOM_CHAT_CB2_UNIONROOMCHATMAIN */

/* batch6570: ROM-exact pure-C functions linked-proven by batch6569; original canonical owner. */

#if defined(B6570_UNION_ROOM_CHAT_DELETELASTMESSAGECHARACTER)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *sWork;extern u8 *GetLastCharOfMessagePtr(void);void DeleteLastMessageCharacter(void){sWork[0x14]=sWork[0x15];if(sWork[0x15]){*GetLastCharOfMessagePtr()=0xff;sWork[0x15]--;}}
#endif /* B6570_UNION_ROOM_CHAT_DELETELASTMESSAGECHARACTER */

/* batch6573: ROM-exact pure-C functions linked-proven by batch6572; original canonical owner. */

#if defined(B6573_UNION_ROOM_CHAT_REGISTERTEXTATROW)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *sWork;extern u8 *GetLimitedMessageStartPtr(void),*StringCopy(u8*,const u8*);void RegisterTextAtRow(void){u8 *text=GetLimitedMessageStartPtr();u8 *work=sWork;u32 row=work[0x12];StringCopy(work+0xb9+row*21,text);sWork[0x18]=1;}
#endif /* B6573_UNION_ROOM_CHAT_REGISTERTEXTATROW */

#if defined(B6573_UNION_ROOM_CHAT_GETLIMITEDMESSAGESTARTPTR)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *sWork;extern u16 GetNumOverflowCharsInMessage(void);u8 *GetLimitedMessageStartPtr(void){u32 n=GetNumOverflowCharsInMessage();u8 *p=sWork+26;while(n){if(*p==249)p++;p++;n--;}return p;}
#endif /* B6573_UNION_ROOM_CHAT_GETLIMITEDMESSAGESTARTPTR */

/* batch6582: ROM-exact pure-C function linked-proven by batch6581; original canonical owner. */

#if defined(B6582_UNION_ROOM_CHAT_FILLTEXTENTRYWINDOW)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern void FillWindowPixelRect(u8,u8,u16,u8,u16,u8);void FillTextEntryWindow(u16 w,u16 h,u8 x){FillWindowPixelRect(1,x,w<<3,1,h<<3,14);}
#endif /* B6582_UNION_ROOM_CHAT_FILLTEXTENTRYWINDOW */

/* batch6586: ROM-exact pure-C functions linked-proven by batch6585; original canonical owner. */

#if defined(B6586_UNION_ROOM_CHAT_HIDESTDMESSAGEWINDOW)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *sDisplayWork;extern void ClearStdWindowAndFrameToTransparent(u8,u8),ClearWindowTilemap(u8),ChangeBgY(u8,u32,u8);void HideStdMessageWindow(void){u16 n=*(u16*)(sDisplayWork+0x1e);if(n!=0xff){ClearStdWindowAndFrameToTransparent((u8)n,0);ClearWindowTilemap(sDisplayWork[0x1e]);}ChangeBgY(0,0,0);}
#endif /* B6586_UNION_ROOM_CHAT_HIDESTDMESSAGEWINDOW */

/* batch6611: ROM-exact pure-C functions linked-proven by batch6610; original canonical owner. */

#if defined(B6611_UNION_ROOM_CHAT_ENTERUNIONROOMCHAT)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *sWork;extern u16 gKeyRepeatStartDelay;extern void *Alloc(u32);extern void InitUnionRoomChat(void),SetVBlankCallback(void(*)(void)),SetMainCallback2(void(*)(void)),CB2_LoadInterface(void);void EnterUnionRoomChat(void){sWork=Alloc(444);InitUnionRoomChat();gKeyRepeatStartDelay=20;SetVBlankCallback(0);SetMainCallback2(CB2_LoadInterface);}
#endif /* B6611_UNION_ROOM_CHAT_ENTERUNIONROOMCHAT */

/* batch6617: ROM-exact pure-C functions linked-proven by batch6616; original canonical owner. */

#if defined(B6617_UNION_ROOM_CHAT_PRINTTEXTENTRYSTRING)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u32 StringLength_Multibyte(const u8*);extern void AddTextPrinterParameterized3(u8,u8,u8,u8,const u8*,u32,const u8*);void PrintTextEntryString(u16 x,const u8 *str,u8 fg,u8 bg,u8 shadow){u8 colors[3];colors[0]=fg;colors[1]=bg;colors[2]=shadow;StringLength_Multibyte(str);AddTextPrinterParameterized3(1,0,(u8)(x<<3),1,colors,(u32)-1,str);}
#endif /* B6617_UNION_ROOM_CHAT_PRINTTEXTENTRYSTRING */

/* batch6628: ROM-exact pure-C functions linked-proven by batch6627; original canonical owner. */

#if defined(B6628_UNION_ROOM_CHAT_PRINTCHATMESSAGE)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern void FillWindowPixelRect(u8,u8,u8,u16,u8,u8);extern void AddTextPrinterParameterized3(u8,u8,u8,u8,const u8*,s32,const u8*);void PrintChatMessage(u16 x,const u8 *str,u8 pal){u8 colors[3];colors[0]=1;colors[1]=2+pal*2;colors[2]=3+pal*2;FillWindowPixelRect(0,17,0,(u16)(x*12),168,12);AddTextPrinterParameterized3(0,0,0,(u8)(x*12),colors,-1,str);}
#endif /* B6628_UNION_ROOM_CHAT_PRINTCHATMESSAGE */


/* batch6665: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6665_UNION_ROOM_CHAT_RESETMESSAGEENTRYBUFFER)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
typedef struct {u8 pad[0x14];u8 code;u8 cursor;u8 pad2[4];u8 end;} Chat;extern Chat * sWork;
void ResetMessageEntryBuffer(void){sWork->end=0xff;sWork->code=15;sWork->cursor=0;}
#endif /* B6665_UNION_ROOM_CHAT_RESETMESSAGEENTRYBUFFER */


/* batch6669: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6669_UNION_ROOM_CHAT_SETKEYBOARDCURSORINVISIBILITY)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
typedef struct{u8 pad[0x3e];u8 low:2;u8 invisible:1;u8 high:5;} Sprite;extern Sprite ** sSpriteWork;
void SetKeyboardCursorInvisibility(u32 v){(*sSpriteWork)->invisible=v;}
#endif /* B6669_UNION_ROOM_CHAT_SETKEYBOARDCURSORINVISIBILITY */


/* batch6675: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6675_UNION_ROOM_CHAT_SWITCHCASEOFLASTMESSAGECHARACTER)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *sWork;extern u8 sCaseToggleTable[];extern u8 *GetLastCharOfMessagePtr(void);
void SwitchCaseOfLastMessageCharacter(void){u8 *p;sWork[0x14]=sWork[0x15]-1;p=GetLastCharOfMessagePtr();if(*p!=0xf9){if(*p<=0xee){u8 c; c=sCaseToggleTable[*p];if(c)*p=c;}}}
#endif /* B6675_UNION_ROOM_CHAT_SWITCHCASEOFLASTMESSAGECHARACTER */


/* batch6690: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6690_UNION_ROOM_CHAT_GETLASTCHARKEYBOARDPAGE)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *GetLastCharOfMessagePtr(void);
u8 GetLastCharKeyboardPage(void){u32 c=*GetLastCharOfMessagePtr();if((u8)(c-1)<=0x4f)return 0;if((u8)(c-0x51)<=0x4f)return 1;if((u8)(c+0x45)<=0x33)return 2;return 3;}
#endif /* B6690_UNION_ROOM_CHAT_GETLASTCHARKEYBOARDPAGE */


/* batch6713: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6713_UNION_ROOM_CHAT_DISPLAY_ANIMATEKEYBOARDCURSOR)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern void StartKeyboardCursorAnim(void);extern u32 TryKeyboardCursorReopen(void);
u32 Display_AnimateKeyboardCursor(u8* p){switch(p[0]){case 0:StartKeyboardCursorAnim();++p[0];break;case 1:return TryKeyboardCursorReopen();default:break;}return 1;}
#endif /* B6713_UNION_ROOM_CHAT_DISPLAY_ANIMATEKEYBOARDCURSOR */


/* batch6715: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6715_UNION_ROOM_CHAT_DISPLAY_PRINTSAVINGDONTTURNOFF)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *sDisplayWork;extern void AddStdMessageWindow(u8,u8);extern void CopyWindowToVram(u8,u8);extern u8 IsDma3ManagerBusyWithBgCopy(void);
u8 Display_PrintSavingDontTurnOff(u8 *p){switch(p[0]){case 0:AddStdMessageWindow(8,0);CopyWindowToVram(sDisplayWork[0x1e],3);p[0]++;break;case 1:return IsDma3ManagerBusyWithBgCopy();default:break;}return 1;}
#endif /* B6715_UNION_ROOM_CHAT_DISPLAY_PRINTSAVINGDONTTURNOFF */


/* batch6719: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6719_UNION_ROOM_CHAT_GETLIMITEDMESSAGESTARTPOS)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *sWork;extern u16 GetNumOverflowCharsInMessage(void);
u16 GetLimitedMessageStartPos(void){u16 n=GetNumOverflowCharsInMessage();u8 *p=sWork+0x1a;u16 count=0;u32 i=0;if(count<n){do{if(*p==0xf9)++p;++p;count=(u16)(count+1);++i;}while(i<n);}return count;}
#endif /* B6719_UNION_ROOM_CHAT_GETLIMITEDMESSAGESTARTPOS */


/* batch6721: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6721_UNION_ROOM_CHAT_GETNUMOVERFLOWCHARSINMESSAGE)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *sWork;extern u32 StringLength_Multibyte(const u8 *);
u16 GetNumOverflowCharsInMessage(void){u32 n=StringLength_Multibyte(sWork+0x1a);u8 *p=sWork+0x1a;u32 count=0;u32 i;if(n>10){n-=10;i=0;if(count<n){do{if(*p==0xf9)p++;p++;count++;i++;}while(i<n);}}return count;}
#endif /* B6721_UNION_ROOM_CHAT_GETNUMOVERFLOWCHARSINMESSAGE */


/* batch6721: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6721_UNION_ROOM_CHAT_LOADKEYBOARDWINDOWGFX)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern const u8 gUnionRoomChat_Keyboard_Pal[];extern const u8 gUnionRoomChat_InputText_Pal[];extern const u8 gUnionRoomChat_Keyboard_Gfx[];extern const u8 gUnionRoomChat_Keyboard_Tilemap[];extern void LoadPalette(const void *,u16,u16);extern void decompress_and_copy_tile_data_to_vram(u8,const void *,u16,u16,u32);extern void CopyToBgTilemapBuffer(u8,const void *,u16,u16);extern void CopyBgTilemapBufferToVram(u8);
void LoadKeyboardWindowGfx(void){LoadPalette(gUnionRoomChat_Keyboard_Pal,0x70,0x20);LoadPalette(gUnionRoomChat_InputText_Pal,0xc0,0x20);decompress_and_copy_tile_data_to_vram(1,gUnionRoomChat_Keyboard_Gfx,0,0,0);CopyToBgTilemapBuffer(1,gUnionRoomChat_Keyboard_Tilemap,0,0);CopyBgTilemapBufferToVram(1);}
#endif /* B6721_UNION_ROOM_CHAT_LOADKEYBOARDWINDOWGFX */


/* batch6773: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6773_UNION_ROOM_CHAT_DISPLAY_ASKQUITCHATTING)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *sDisplayWork;extern void AddStdMessageWindow(u8,u8);extern void AddYesNoMenuAt(u8,u8,u8);extern void CopyWindowToVram(u8,u8);extern u8 IsDma3ManagerBusyWithBgCopy(void);
u8 Display_AskQuitChatting(u8 *s){switch(*s){case 0:AddStdMessageWindow(0,0);AddYesNoMenuAt(23,11,1);CopyWindowToVram(sDisplayWork[0x1e],3);break;case 1:return ((u8)IsDma3ManagerBusyWithBgCopy());}(*s)++;return 1;}
#endif /* B6773_UNION_ROOM_CHAT_DISPLAY_ASKQUITCHATTING */


/* batch6773: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6773_UNION_ROOM_CHAT_DISPLAY_ASKSAVECHAT)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *sDisplayWork;extern void AddStdMessageWindow(u8,u8);extern void AddYesNoMenuAt(u8,u8,u8);extern void CopyWindowToVram(u8,u8);extern u8 IsDma3ManagerBusyWithBgCopy(void);
u8 Display_AskSaveChat(u8 *s){switch(*s){case 0:AddStdMessageWindow(6,0);AddYesNoMenuAt(23,10,1);CopyWindowToVram(sDisplayWork[0x1e],3);(*s)++;break;case 1:return ((u8)IsDma3ManagerBusyWithBgCopy());}return 1;}
#endif /* B6773_UNION_ROOM_CHAT_DISPLAY_ASKSAVECHAT */


/* batch6773: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6773_UNION_ROOM_CHAT_DISPLAY_ASKOVERWRITESAVE)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *sDisplayWork;extern void AddStdMessageWindow(u8,u8);extern void AddYesNoMenuAt(u8,u8,u8);extern void CopyWindowToVram(u8,u8);extern u8 IsDma3ManagerBusyWithBgCopy(void);
u8 Display_AskOverwriteSave(u8 *s){switch(*s){case 0:AddStdMessageWindow(7,0);AddYesNoMenuAt(23,10,1);CopyWindowToVram(sDisplayWork[0x1e],3);(*s)++;break;case 1:return ((u8)IsDma3ManagerBusyWithBgCopy());}return 1;}
#endif /* B6773_UNION_ROOM_CHAT_DISPLAY_ASKOVERWRITESAVE */


/* batch6773: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6773_UNION_ROOM_CHAT_DISPLAY_ASKCONFIRMLEADERLEAVE)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *sDisplayWork;extern void AddStdMessageWindow(u8,u8);extern void AddYesNoMenuAt(u8,u8,u8);extern void CopyWindowToVram(u8,u8);extern u8 IsDma3ManagerBusyWithBgCopy(void);
u8 Display_AskConfirmLeaderLeave(u8 *s){switch(*s){case 0:AddStdMessageWindow(10,0);AddYesNoMenuAt(23,10,1);CopyWindowToVram(sDisplayWork[0x1e],3);(*s)++;break;case 1:return ((u8)IsDma3ManagerBusyWithBgCopy());}return 1;}
#endif /* B6773_UNION_ROOM_CHAT_DISPLAY_ASKCONFIRMLEADERLEAVE */


/* batch6776: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6776_UNION_ROOM_CHAT_DISPLAY_DESTROYYESNODIALOG)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern void HideStdMessageWindow(void);extern void HideYesNoMenuWindow(void);extern void CopyBgTilemapBufferToVram(u8);extern u8 IsDma3ManagerBusyWithBgCopy(void);extern void DestroyStdMessageWindow(void);extern void DestroyYesNoMenuWindow(void);
u8 Display_DestroyYesNoDialog(u8 *state){switch(*state){case 0:HideStdMessageWindow();HideYesNoMenuWindow();CopyBgTilemapBufferToVram(0);break;case 1:if(!IsDma3ManagerBusyWithBgCopy()){DestroyStdMessageWindow();DestroyYesNoMenuWindow();return 0;}return 1;}(*state)++;return 1;}
#endif /* B6776_UNION_ROOM_CHAT_DISPLAY_DESTROYYESNODIALOG */


/* batch6778: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6778_UNION_ROOM_CHAT_SETBGTILEMAPBUFFERS)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *sDisplayWork;extern void SetBgTilemapBuffer(u32,const void *);
void SetBgTilemapBuffers(void){SetBgTilemapBuffer(0,(sDisplayWork+0x128));SetBgTilemapBuffer(1,(sDisplayWork+0x928));SetBgTilemapBuffer(3,(sDisplayWork+0x1128));SetBgTilemapBuffer(2,(sDisplayWork+0x1928));}
#endif /* B6778_UNION_ROOM_CHAT_SETBGTILEMAPBUFFERS */


/* batch6785: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6785_UNION_ROOM_CHAT_DISPLAY_PRINTLEADERLEFT)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern void DynamicPlaceholderTextUtil_Reset(void);extern void DynamicPlaceholderTextUtil_SetPlaceholderPtr(u8,const u8*);extern void AddStdMessageWindow(u8,u8);extern void CopyWindowToVram(u8,u8);extern u8 IsDma3ManagerBusyWithBgCopy(void);extern u8 *sDisplayWork;extern const u8 *GetReceivedPlayerName(void);
u8 Display_PrintLeaderLeft(u8 *state){u8 *p=state;switch(*p){case 0:DynamicPlaceholderTextUtil_Reset();DynamicPlaceholderTextUtil_SetPlaceholderPtr(0,GetReceivedPlayerName());AddStdMessageWindow(5,0);CopyWindowToVram(sDisplayWork[0x1e],3);(*p)++;break;case 1:return IsDma3ManagerBusyWithBgCopy();}return 1;}
#endif /* B6785_UNION_ROOM_CHAT_DISPLAY_PRINTLEADERLEFT */


/* batch6785: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6785_UNION_ROOM_CHAT_DISPLAY_PRINTSAVEDTHEGAME)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern void DynamicPlaceholderTextUtil_Reset(void);extern void DynamicPlaceholderTextUtil_SetPlaceholderPtr(u8,const u8*);extern void AddStdMessageWindow(u8,u8);extern void CopyWindowToVram(u8,u8);extern u8 IsDma3ManagerBusyWithBgCopy(void);extern u8 *sDisplayWork;extern u8 *gSaveBlock2Ptr;
u8 Display_PrintSavedTheGame(u8 *state){u8 *p=state;switch(*p){case 0:DynamicPlaceholderTextUtil_Reset();DynamicPlaceholderTextUtil_SetPlaceholderPtr(0,gSaveBlock2Ptr);AddStdMessageWindow(9,0);CopyWindowToVram(sDisplayWork[0x1e],3);(*p)++;break;case 1:return IsDma3ManagerBusyWithBgCopy();}return 1;}
#endif /* B6785_UNION_ROOM_CHAT_DISPLAY_PRINTSAVEDTHEGAME */


/* batch6785: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6785_UNION_ROOM_CHAT_SHOWKEYBOARDSWAPMENU)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern void FillWindowPixelBuffer(u8,u8);extern void DrawTextBorderOuter(u8,u8,u8);extern void PrintMenuActionTextsAtTop(u8,u8,u8,u8,const void *);extern u8 GetCurrentKeyboardPage(void);extern void InitMenuNormal(u8,u8,u8,u8,u8,u8,u8);extern void PutWindowTilemap(u8);extern const u8 sKeyboardPageTitleTexts[];
void ShowKeyboardSwapMenu(void){FillWindowPixelBuffer(3,17);DrawTextBorderOuter(3,1,13);PrintMenuActionTextsAtTop(3,1,13,6,sKeyboardPageTitleTexts);InitMenuNormal(3,1,0,0,13,6,(u8)GetCurrentKeyboardPage());PutWindowTilemap(3);}
#endif /* B6785_UNION_ROOM_CHAT_SHOWKEYBOARDSWAPMENU */


/* batch6795: CreateRButtonSprites, byte/relocation-matched C89 (batch6792). */
#if defined(B6795_UNION_ROOM_CHAT_CREATERBUTTONSPRITES)
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef signed short s16;
typedef int s32;

extern u8 *sSpriteWork;
extern u8 gSprites[];
extern const u8 sUnionRoomChatSpriteTemplate_RButtonIcon[];
extern const u8 sUnionRoomChatSpriteTemplate_RButtonLabels[];
extern u8 CreateSprite(const void *, s16, s16, u8);

void CreateRButtonSprites(void){u8 id; u8 *sprite; u8 *w; u8 **global=&sSpriteWork; u32 offset; id=CreateSprite(sUnionRoomChatSpriteTemplate_RButtonIcon,8,152,3);w=sSpriteWork; *(u8 **)(w+12)=gSprites+((u32)id*68); id=CreateSprite(sUnionRoomChatSpriteTemplate_RButtonLabels,32,152,4);*(u8 **)(sSpriteWork+16)=gSprites+((u32)id*68); sprite=gSprites+((u32)id*68);sprite[62]|=4;}
#endif /* B6795_UNION_ROOM_CHAT_CREATERBUTTONSPRITES */


/* batch6806: SpriteCB_TextEntryCursor, exact C89 object proved in batch6805. */
#if defined(B6806_UNION_ROOM_CHAT_SPRITECB_TEXTENTRYCURSOR)
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef signed short s16;
typedef int s32;

extern s32 GetTextEntryCursorPosition(void);

void SpriteCB_TextEntryCursor(u8 * sprite){s32 idx=GetTextEntryCursorPosition();if(idx==15){((u8*)sprite)[62]|=4;}else{u8 b=((u8*)sprite)[62];s32 a=-5;a&=b;((u8*)sprite)[62]=a;*(u16*)((u8*)sprite+32)=(idx<<3)+76;}}
#endif /* B6806_UNION_ROOM_CHAT_SPRITECB_TEXTENTRYCURSOR */


/* batch6808: TryAllocSprites, exact C89 object proved in batch6807. */
#if defined(B6808_UNION_ROOM_CHAT_TRYALLOCSPRITES)
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef signed short s16;
typedef int s32;

struct SpriteSheet {const void *data;u16 size;u16 tag;};
extern const struct SpriteSheet sUnionRoomChatSpriteSheets[];
extern const u8 sUnionRoomChatSpritePalette[];
extern void LoadCompressedSpriteSheet(const void*);
extern void LoadSpritePalette(const void*);
extern void *Alloc(u32);
extern u8 * sSpriteWork;

u8 TryAllocSprites(void){u32 i;for(i=0;i<5;i++){LoadCompressedSpriteSheet(&sUnionRoomChatSpriteSheets[i]);}LoadSpritePalette(sUnionRoomChatSpritePalette);sSpriteWork=Alloc(24);if(!(sSpriteWork)){return 0;}return 1;}
#endif /* B6808_UNION_ROOM_CHAT_TRYALLOCSPRITES */


/* batch6810: InitScanlineEffect, pure C object proved in batch6809. */
#if defined(B6810_UNION_ROOM_CHAT_INITSCANLINEEFFECT)
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef signed short s16;
typedef int s32;

struct ScanlineParams {u32 dst;u32 ctrl;u8 enable;u8 mode;u16 unused;};
extern u8 * sDisplayWork;
extern u32 gScanlineEffectRegBuffers[];
extern void CpuFastSet(const void *,void *,u32);
extern void ScanlineEffect_SetParams(struct ScanlineParams);

void InitScanlineEffect(void){struct ScanlineParams p;u32 zero;p.ctrl=0xA2600001;p.dst=(u32)0x04000014;p.enable=1;p.mode=0;*(u16*)((u8*)sDisplayWork+32)=0;zero=0;CpuFastSet(&zero,gScanlineEffectRegBuffers,0x010003c0);ScanlineEffect_SetParams(p);}
#endif /* B6810_UNION_ROOM_CHAT_INITSCANLINEEFFECT */


/* batch6813: Display_UpdateMessageBuffer, exact C89 object proved in batch6812. */
#if defined(B6813_UNION_ROOM_CHAT_DISPLAY_UPDATEMESSAGEBUFFER)
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef signed short s16;
typedef int s32;
extern void GetBufferSelectionRegion(s32 *,s32 *);
extern void FillTextEntryWindow(u16,u16,u8);
extern const u8 *GetMessageEntryBuffer(void);
extern void PrintTextEntryString(u8,const u8 *,u8,u8,u8);
extern void CopyWindowToVram(u8,u8);
extern u8 IsDma3ManagerBusyWithBgCopy(void);
extern void UpdateRButtonLabel(void);
u8 Display_UpdateMessageBuffer(u8 * state){s32 x,y;switch(*(u8*)state){case 0:GetBufferSelectionRegion(&x,&y);FillTextEntryWindow(x,y,0);PrintTextEntryString(0,GetMessageEntryBuffer(),3,1,2);CopyWindowToVram(1,2);break;case 1:if(!IsDma3ManagerBusyWithBgCopy()){UpdateRButtonLabel();return 0;}return 1;default:break;}(*((u8*)state))++;return 1;}
#endif /* B6813_UNION_ROOM_CHAT_DISPLAY_UPDATEMESSAGEBUFFER */

/* batch6813: LoadChatWindowGfx, exact C89 object proved in batch6812. */
#if defined(B6813_UNION_ROOM_CHAT_LOADCHATWINDOWGFX)
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef signed short s16;
typedef int s32;
extern u8 * sDisplayWork;
extern const u8 gUnionRoomChat_Background_Pal[];
extern const u8 gUnionRoomChat_Background_Gfx[];
extern const u8 gUnionRoomChat_Background_Tilemap[];
extern void LoadPalette(const void *,u16,u16);
extern u8 * decompress_and_copy_tile_data_to_vram(u8,const void *,u32,u32,u32);
extern void CpuFastSet(const void *,void *,u32);
extern void CopyToBgTilemapBuffer(u8,const void *,u16,u16);
extern void CopyBgTilemapBufferToVram(u8);
void LoadChatWindowGfx(void){u8 * p;LoadPalette(gUnionRoomChat_Background_Pal,0,32);p=decompress_and_copy_tile_data_to_vram(2,gUnionRoomChat_Background_Gfx,0,0,0);if(p){CpuFastSet((u8*)p+544,(u8*)sDisplayWork+8488,8);CpuFastSet((u8*)p+1056,(u8*)sDisplayWork+8520,8);}CopyToBgTilemapBuffer(2,gUnionRoomChat_Background_Tilemap,0,0);CopyBgTilemapBufferToVram(2);}
#endif /* B6813_UNION_ROOM_CHAT_LOADCHATWINDOWGFX */

/* batch6813: LoadTextEntryWindow, exact C89 object proved in batch6812. */
#if defined(B6813_UNION_ROOM_CHAT_LOADTEXTENTRYWINDOW)
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef signed short s16;
typedef int s32;
extern u8 * sDisplayWork;
extern void BlitBitmapToWindow(u8,const void *,u16,u16,u16,u16);
extern void FillWindowPixelBuffer(u8,u8);
extern void PutWindowTilemap(u8);
extern void CopyWindowToVram(u8,u8);
void LoadTextEntryWindow(void){s32 i;u8 colors[2];colors[0]=0;colors[1]=0xff;for(i=0;i<15;i++){BlitBitmapToWindow(1,(u8*)sDisplayWork+0x2128,i*8,0,8,16);}FillWindowPixelBuffer(1,0);PutWindowTilemap(1);CopyWindowToVram(1,3);}
#endif /* B6813_UNION_ROOM_CHAT_LOADTEXTENTRYWINDOW */


/* batch6815: TryAllocDisplay, pure C object proved in batch6814. */
#if defined(B6815_UNION_ROOM_CHAT_TRYALLOCDISPLAY)
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef signed short s16;
typedef int s32;

extern u8 * sDisplayWork;
extern void *Alloc(u32);
extern u32 TryAllocSprites(void);
extern void ResetBgsAndClearDma3BusyFlags(u32);
extern const u8 sUnionRoomChatBgTemplates[];
extern const u8 sUnionRoomChatWinTemplates[];
extern void InitBgsFromTemplates(u8,const void *,u8);
extern void InitWindows(const void *);
extern void reset_temp_tile_data_buffers(void);
extern void InitScanlineEffect(void);
extern void ResetDisplayStateData(void *);
extern void ResetDisplaySubtasks(void);
extern void StartDisplaySubtask(u16,u8);

u32 TryAllocDisplay(void){sDisplayWork=Alloc(0x2168);if(sDisplayWork){if(TryAllocSprites()){ResetBgsAndClearDma3BusyFlags(0);InitBgsFromTemplates(0,sUnionRoomChatBgTemplates,4);InitWindows(sUnionRoomChatWinTemplates);reset_temp_tile_data_buffers();InitScanlineEffect();ResetDisplayStateData(sDisplayWork);ResetDisplaySubtasks();StartDisplaySubtask(0,0);return 1;}}return 0;}
#endif /* B6815_UNION_ROOM_CHAT_TRYALLOCDISPLAY */


/* batch6818: Chat_Join (batch6817 exact object and relocation proof). */
#if defined(B6818_UNION_ROOM_CHAT_CHAT_JOIN)
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef signed short s16;
typedef int s32;

struct ChatWork {u8 bytes[0x2168];};
extern u8 * sWork;
extern void PrepareSendBuffer_Join(void *);
extern u8 IsLinkTaskFinished(void);
extern u32 Rfu_IsPlayerExchangeActive(void);
extern u8 SendBlock(u8,const void *,u16);
extern void SetChatFunction(u8);

void Chat_Join(void){switch((*(u16*)(((u8*)sWork)+6))){case 0:PrepareSendBuffer_Join(((u8*)sWork)+400);(*(u16*)(((u8*)sWork)+6))++;case 1:if(!IsLinkTaskFinished())return;if(Rfu_IsPlayerExchangeActive())return;if(SendBlock(0,((u8*)sWork)+400,40))(*(u16*)(((u8*)sWork)+6))++;break;case 2:if(IsLinkTaskFinished())SetChatFunction(1);break;default:break;}}
#endif /* B6818_UNION_ROOM_CHAT_CHAT_JOIN */

/* batch6818: Display_SwitchPages (batch6817 exact object and relocation proof). */
#if defined(B6818_UNION_ROOM_CHAT_DISPLAY_SWITCHPAGES)
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef signed short s16;
typedef int s32;

extern void SetKeyboardCursorInvisibility(u8);
extern u32 SlideKeyboardPageOut(void);
extern u32 SlideKeyboardPageIn(void);
extern void PrintCurrentKeyboardPage(void);
extern void CopyWindowToVram(u8,u8);
extern u8 IsDma3ManagerBusyWithBgCopy(void);
extern void MoveUnionRoomChatKeyboardCursor(void);
extern void UpdateRButtonLabel(void);

u8 Display_SwitchPages(u8 * state){switch((*(u8*)state)){case 0:SetKeyboardCursorInvisibility(1);if(SlideKeyboardPageOut())return 1;PrintCurrentKeyboardPage();CopyWindowToVram(2,2);break;case 1:if(IsDma3ManagerBusyWithBgCopy())return 1;break;case 2:if(SlideKeyboardPageIn())return 1;MoveUnionRoomChatKeyboardCursor();SetKeyboardCursorInvisibility(0);UpdateRButtonLabel();return 0;default:break;}(*(u8*)state)++;return 1;}
#endif /* B6818_UNION_ROOM_CHAT_DISPLAY_SWITCHPAGES */

/* batch6818: ResetGpuBgState (batch6817 exact object and relocation proof). */
#if defined(B6818_UNION_ROOM_CHAT_RESETGPUBGSTATE)
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef signed short s16;
typedef int s32;

extern void ChangeBgX(u8,u32,u8);
extern void ChangeBgY(u8,u32,u8);
extern void ShowBg(u8);
extern void SetGpuRegBits(u16,u16);
extern void ClearGpuRegBits(u16,u16);
extern void SetGpuReg(u16,u16);

void ResetGpuBgState(void){ChangeBgX(0,0,0);ChangeBgY(0,0,0);ChangeBgX(1,0,0);ChangeBgY(1,0,0);ChangeBgX(2,0,0);ChangeBgY(2,0,0);ChangeBgX(3,0,0);ChangeBgY(3,0,0);ShowBg(0);ShowBg(1);ShowBg(2);ShowBg(3);SetGpuRegBits(0,0x1040);SetGpuReg(0x50,0);ClearGpuRegBits(0,0xe000);SetGpuRegBits(0,0x2000);SetGpuReg(0x40,0x40f0);SetGpuReg(0x44,0x90);SetGpuReg(0x48,0x3d);SetGpuReg(0x4a,0x3f);}
#endif /* B6818_UNION_ROOM_CHAT_RESETGPUBGSTATE */

/* batch6818: FinishSlidingKeyboard (batch6817 exact object and relocation proof). */
#if defined(B6818_UNION_ROOM_CHAT_FINISHSLIDINGKEYBOARD)
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef signed short s16;
typedef int s32;

extern u8 gScanlineEffectRegBuffers[];
extern u32 CpuSet(const void *,void *,u32);

void FinishSlidingKeyboard(u16 value){u16 a,b,c,d;a=value;CpuSet(&a,(u8*)gScanlineEffectRegBuffers+0,0x1000090);b=0;CpuSet(&b,(u8*)gScanlineEffectRegBuffers+288,0x1000010);c=value;CpuSet(&c,(u8*)gScanlineEffectRegBuffers+1920,0x1000090);d=0;CpuSet(&d,(u8*)gScanlineEffectRegBuffers+2208,0x1000010);}
#endif /* B6818_UNION_ROOM_CHAT_FINISHSLIDINGKEYBOARD */


/* batch6820: TryKeyboardCursorReopen, ROM-exact pure C (batch6819). */
#if defined(B6820_UNION_ROOM_CHAT_TRYKEYBOARDCURSORREOPEN)
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef signed short s16;
typedef int s32;

struct SpriteWork {u8 pad[20];u16 attempts;};
extern struct SpriteWork * sSpriteWork;
extern u8 GetCurrentKeyboardPage(void);
extern void StartSpriteAnim(void *,u8);

u32 TryKeyboardCursorReopen(void){if(sSpriteWork->attempts>3)return 0;sSpriteWork->attempts++;if(sSpriteWork->attempts>3){if(GetCurrentKeyboardPage()!=4)StartSpriteAnim((*(u8 **)sSpriteWork),0);else StartSpriteAnim((*(u8 **)sSpriteWork),2);return 0;}return 1;}
#endif /* B6820_UNION_ROOM_CHAT_TRYKEYBOARDCURSORREOPEN */


/* JP: 定型チャット文10件をセーブデータ内の所定領域へコピーする。 */
#if defined(B6827_UNION_ROOM_CHAT_COPY_STRINGS_TO_SAV1)
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef signed short s16;
typedef int s32;

extern u8 * gSaveBlock1Ptr;
extern const u8 gEasyChatWordJP_Greetings_Index15_Copy1[];
extern const u8 gEasyChatWord_Pokemon_Copy8[];
extern const u8 gEasyChatWord_Trade_Copy2[];
extern const u8 gEasyChatWordJP_Battle_Index28_Copy1[];
extern const u8 gText_Lets[];
extern const u8 gText_Ok[];
extern const u8 gText_Sorry[];
extern const u8 gText_YaySmileEmoji[];
extern const u8 gEasyChatWordJP_Greetings_Index17_Copy1[];
extern const u8 gText_ByeBye[];
extern u8 * StringCopy(u8 *, const u8 *);

void copy_strings_to_sav1(void)
{
    StringCopy((u8*)&gSaveBlock1Ptr[0x3c88], gEasyChatWordJP_Greetings_Index15_Copy1);
    StringCopy((u8*)&gSaveBlock1Ptr[0x3c9d], gEasyChatWord_Pokemon_Copy8);
    StringCopy((u8*)&gSaveBlock1Ptr[0x3cb2], gEasyChatWord_Trade_Copy2);
    StringCopy((u8*)&gSaveBlock1Ptr[0x3cc7], gEasyChatWordJP_Battle_Index28_Copy1);
    StringCopy((u8*)&gSaveBlock1Ptr[0x3cdc], gText_Lets);
    StringCopy((u8*)&gSaveBlock1Ptr[0x3cf1], gText_Ok);
    StringCopy((u8*)&gSaveBlock1Ptr[0x3d06], gText_Sorry);
    StringCopy((u8*)&gSaveBlock1Ptr[0x3d1b], gText_YaySmileEmoji);
    StringCopy((u8*)&gSaveBlock1Ptr[0x3d30], gEasyChatWordJP_Greetings_Index17_Copy1);
    StringCopy((u8*)&gSaveBlock1Ptr[0x3d45], gText_ByeBye);
}
#endif /* B6827_UNION_ROOM_CHAT_COPY_STRINGS_TO_SAV1 */

/* JP: チャットの登録開始表示処理。 */
#if defined(B6830_UNION_ROOM_CHAT_DISPLAY_ASKREGISTERTEXT)
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef signed short s16;
typedef int s32;

extern u16 GetLimitedMessageStartPos(void);
extern u8 * GetLimitedMessageStartPtr(void);
extern u16 StringLength_Multibyte(const u8 *);
extern void FillTextEntryWindow(u16,u16,u8);
extern void PrintTextEntryString(u16,const u8 *,u8,u8,u32);
extern void CopyWindowToVram(u8,u8);
extern u8 IsDma3ManagerBusyWithBgCopy(void);
extern void SetRegisteredTextPalette(u8);
extern u8 *sDisplayWork;
extern void AddStdMessageWindow(u8,u8);

u8 Display_AskRegisterText(u8 *state){u16 pos;u8 * ptr;switch(state[0]){case 0:{pos=GetLimitedMessageStartPos();ptr=GetLimitedMessageStartPtr();FillTextEntryWindow((u16)pos,(u16)StringLength_Multibyte(ptr),0x66);PrintTextEntryString((u16)pos,ptr,0,4,5);CopyWindowToVram(1,2);break;}case 1:{if(IsDma3ManagerBusyWithBgCopy()!=0)return 1;AddStdMessageWindow(1,0x10);CopyWindowToVram(sDisplayWork[0x1e],3);break;}case 2:{if(IsDma3ManagerBusyWithBgCopy()!=0)return 1;SetRegisteredTextPalette(1);break;}case 3:return 0;default:break;}state[0]++;return 1;}
#endif /* B6830_UNION_ROOM_CHAT_DISPLAY_ASKREGISTERTEXT */

/* JP: チャットの登録取消表示処理。 */
#if defined(B6830_UNION_ROOM_CHAT_DISPLAY_CANCELREGISTER)
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef signed short s16;
typedef int s32;

extern u16 GetLimitedMessageStartPos(void);
extern u8 * GetLimitedMessageStartPtr(void);
extern u16 StringLength_Multibyte(const u8 *);
extern void FillTextEntryWindow(u16,u16,u8);
extern void PrintTextEntryString(u16,const u8 *,u8,u8,u32);
extern void CopyWindowToVram(u8,u8);
extern u8 IsDma3ManagerBusyWithBgCopy(void);
extern void SetRegisteredTextPalette(u8);
extern u8 *sDisplayWork;
extern void HideStdMessageWindow(void);
extern void DestroyStdMessageWindow(void);

u8 Display_CancelRegister(u8 *state){u16 pos;u8 * ptr;switch(state[0]){case 0:{pos=GetLimitedMessageStartPos();ptr=GetLimitedMessageStartPtr();FillTextEntryWindow((u16)pos,(u16)StringLength_Multibyte(ptr),0);PrintTextEntryString((u16)pos,ptr,3,1,2);CopyWindowToVram(1,2);break;}case 1:{if(IsDma3ManagerBusyWithBgCopy()!=0)return 1;HideStdMessageWindow();CopyWindowToVram(sDisplayWork[0x1e],3);break;}case 2:{if(IsDma3ManagerBusyWithBgCopy()!=0)return 1;SetRegisteredTextPalette(0);DestroyStdMessageWindow();break;}case 3:return 0;default:break;}state[0]++;return 1;}
#endif /* B6830_UNION_ROOM_CHAT_DISPLAY_CANCELREGISTER */

/* batch6836: Chat_Drop / JP Union Room Chat, byte-exact C89. */
#if defined(B6836_UNION_ROOM_CHAT_CHAT_DROP)
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef signed short s16;
typedef int s32;

struct ChatWork {u8 header[6];u16 state;u8 gap[2];u16 timer;u8 rest[0x184];u8 send[1];};
extern struct ChatWork *sWork;
extern void Task_ReceiveChatMessage(u8);
extern u8 FuncIsActiveTask(void (*)(u8));
extern void StartDisplaySubtask(u16,u8);
extern u8 GetDisplaySubtaskStatus(u8);
extern u8 IsLinkTaskFinished(void);
extern u32 Rfu_IsPlayerExchangeActive(void);
extern void SetCloseLinkCallback(void);
extern void SetChatFunction(u8);
extern u8 sLinkWork37;

void Chat_Drop(void){u32 exchange;switch(sWork->state){case 0:{if(FuncIsActiveTask(Task_ReceiveChatMessage)==0){StartDisplaySubtask(7,0);sWork->state++;}break;}case 1:{if(GetDisplaySubtaskStatus(0)==0 && IsLinkTaskFinished()!=0){exchange=Rfu_IsPlayerExchangeActive();if(exchange==0){SetCloseLinkCallback();sWork->timer=exchange;sWork->state++;}}break;}case 2:{if(sWork->timer<=0x95){sWork->timer++;}if(sLinkWork37==0){sWork->state++;}break;}case 3:{if(sWork->timer>0x95){SetChatFunction(9);}else{sWork->timer++;}break;}default:break;}}
#endif /* B6836_UNION_ROOM_CHAT_CHAT_DROP */

/* batch6836: Chat_SendMessage / JP Union Room Chat, byte-exact C89. */
#if defined(B6836_UNION_ROOM_CHAT_CHAT_SENDMESSAGE)
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef signed short s16;
typedef int s32;

extern u8 *sWork;
extern u8 sLinkWork37;
extern void SetChatFunction(u8);
extern void PrepareSendBuffer_Chat(u8 *);
extern u8 IsLinkTaskFinished(void);
extern u32 Rfu_IsPlayerExchangeActive(void);
extern u8 SendBlock(u8,const void *,u16);
extern void ResetMessageEntryBuffer(void);
extern void StartDisplaySubtask(u16,u8);
extern u8 GetDisplaySubtaskStatus(u8);

void Chat_SendMessage(void){switch((*(u16 *)(sWork+6))){case 0:{if(sLinkWork37==0){SetChatFunction(1);break;}PrepareSendBuffer_Chat((u8 *)(sWork+0x190));(*(u16 *)(sWork+6))++;}case 1:{if(((u8)IsLinkTaskFinished()==1) && Rfu_IsPlayerExchangeActive()==0 && SendBlock(0,(u8 *)(sWork+0x190),0x28)!=0){(*(u16 *)(sWork+6))++;}break;}case 2:{ResetMessageEntryBuffer();StartDisplaySubtask(8,0);(*(u16 *)(sWork+6))++;break;}case 3:{if(GetDisplaySubtaskStatus(0)==0)(*(u16 *)(sWork+6))++;break;}case 4:{if(IsLinkTaskFinished()!=0)SetChatFunction(1);break;}default:break;}}
#endif /* B6836_UNION_ROOM_CHAT_CHAT_SENDMESSAGE */

/* batch6836: Display_LoadGfx / JP Union Room Chat, byte-exact C89. */
#if defined(B6836_UNION_ROOM_CHAT_DISPLAY_LOADGFX)
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef signed short s16;
typedef int s32;

extern u8 free_temp_tile_data_buffers_if_possible(void);
extern void ResetGpuBgState(void);
extern void SetBgTilemapBuffers(void);
extern void ClearBg0(void);
extern void LoadKeyboardWindowGfx(void);
extern void LoadChatWindowGfx(void);
extern void LoadChatUnusedPaletteAndClearBg3Tile(void);
extern void LoadChatMessagesWindow(void);
extern void DrawKeyboardWindow(void);
extern void LoadKeyboardSwapWindow(void);
extern void LoadTextEntryWindow(void);
extern u8 IsDma3ManagerBusyWithBgCopy(void);
extern void CreateKeyboardCursorSprite(void);
extern void CreateTextEntrySprites(void);
extern void CreateRButtonSprites(void);

u8 Display_LoadGfx(u8 *state){if(free_temp_tile_data_buffers_if_possible()==1)return 1;switch(state[0]){case 0:{ResetGpuBgState();SetBgTilemapBuffers();break;}case 1:{ClearBg0();break;}case 2:{LoadKeyboardWindowGfx();break;}case 3:{LoadChatWindowGfx();break;}case 4:{LoadChatUnusedPaletteAndClearBg3Tile();break;}case 5:{LoadChatMessagesWindow();DrawKeyboardWindow();LoadKeyboardSwapWindow();LoadTextEntryWindow();break;}case 6:{if(IsDma3ManagerBusyWithBgCopy()==0){CreateKeyboardCursorSprite();CreateTextEntrySprites();CreateRButtonSprites();}break;}default:return 0;}state[0]++;return 1;}
#endif /* B6836_UNION_ROOM_CHAT_DISPLAY_LOADGFX */

/* JP: ユニオンルームチャット画面のロード・フェード・タスク登録。 */
#if defined(B6843_UNION_ROOM_CHAT_CB2_LOADINTERFACE)
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef signed short s16;
typedef int s32;

extern void ResetTasks(void);
extern void ResetSpriteData(void);
extern void FreeAllSpritePalettes(void);
extern void TryAllocDisplay(void);
extern void RunDisplaySubtasks(void);
extern u32 IsDisplayLoadGfxSubtaskActive(void);
extern void BlendPalettes(u32,u8,u16);
extern void BeginNormalPaletteFade(u32,s8,u8,u16,u16);
extern void SetVBlankCallback(void (*)(void));
extern void VBlankCB_UnionRoomChatMain(void);
extern void UpdatePaletteFade(void);
extern void SetMainCallback2(void (*)(void));
extern void CB2_UnionRoomChatMain(void);
extern u8 CreateTask(void (*)(u8),u8);
extern void Task_HandlePlayerInput(u8);
extern void Task_ReceiveChatMessage(u8);
extern void LoadWirelessStatusIndicatorSpriteGfx(void);
extern void CreateWirelessStatusIndicatorSprite(u8,u8);
extern u8 *sWork;
extern u8 gPaletteFade[];
extern u8 gMain[];

void CB2_LoadInterface(void){switch(gMain[0x438]){case 0:ResetTasks();ResetSpriteData();FreeAllSpritePalettes();TryAllocDisplay();gMain[0x438]++;break;case 1:RunDisplaySubtasks();if(IsDisplayLoadGfxSubtaskActive()==0){BlendPalettes(-1,16,0);BeginNormalPaletteFade(-1,(s8)-1,16,0,0);SetVBlankCallback(VBlankCB_UnionRoomChatMain);gMain[0x438]++;}break;case 2:UpdatePaletteFade();if((gPaletteFade[7]&0x80)==0){SetMainCallback2(CB2_UnionRoomChatMain);sWork[0x0e]=CreateTask(Task_HandlePlayerInput,8);sWork[0x0f]=CreateTask(Task_ReceiveChatMessage,7);LoadWirelessStatusIndicatorSpriteGfx();CreateWirelessStatusIndicatorSprite(0xe8,0x96);}break;default:break;}}
#endif /* B6843_UNION_ROOM_CHAT_CB2_LOADINTERFACE */

/* JP: チャット文の定型文登録メニューと状態遷移。
 * gMain.newKeys の +0x2e 読み込みは元ASMと完全一致するよう構造体経由。
 */
#if defined(B6853_UNION_ROOM_CHAT_REGISTER)
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef signed short s16;
typedef int s32;

extern u8 *sWork;
 extern u8 gMain[];
struct B6851Main {u8 padding[0x2e];u16 newKeys;};

 extern s32 ChatMessageIsNotEmpty(void);
 extern void StartDisplaySubtask(u8,u8);
 extern void RegisterTextAtRow(void);
 extern s32 HandleDPadInput(void);
 extern u8 GetDisplaySubtaskStatus(u8);
 extern void SetChatFunction(u8);

void Chat_Register(void){switch((*(u16 *)(sWork+6))){case 0:if(ChatMessageIsNotEmpty()){StartDisplaySubtask(9,0);(*(u16 *)(sWork+6))=2;}else{StartDisplaySubtask(13,0);(*(u16 *)(sWork+6))=5;}break;case 1:if(((((struct B6851Main *)gMain)->newKeys)&1)){RegisterTextAtRow();StartDisplaySubtask(11,0);(*(u16 *)(sWork+6))=3;}else if(((((struct B6851Main *)gMain)->newKeys)&2)){StartDisplaySubtask(10,0);(*(u16 *)(sWork+6))=4;}else if(HandleDPadInput()){StartDisplaySubtask(1,0);(*(u16 *)(sWork+6))=2;}break;case 2:if(GetDisplaySubtaskStatus(0)==0)(*(u16 *)(sWork+6))=1;break;case 3:if(GetDisplaySubtaskStatus(0)==0){StartDisplaySubtask(10,0);(*(u16 *)(sWork+6))=4;}break;case 4:if(GetDisplaySubtaskStatus(0)==0)SetChatFunction(1);break;case 5:if(GetDisplaySubtaskStatus(0)==0)(*(u16 *)(sWork+6))=6;break;case 6:if(((((struct B6851Main *)gMain)->newKeys)&3)){StartDisplaySubtask(7,0);(*(u16 *)(sWork+6))=4;}break;default:break;}}
#endif /* B6853_UNION_ROOM_CHAT_REGISTER */

/* JP: チャット画面のサブタスクを開始する。
 * 元ASMのポインタ加算順序を維持するため q の段階代入を使う。
 */
#if defined(B6861_UNION_ROOM_CHAT_START_DISPLAY_SUBTASK)
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef signed short s16;
typedef int s32;





typedef u8 (*SubtaskFn)(u8 *);
struct DisplaySubtask { SubtaskFn func; u8 state; u8 data[3]; };
extern struct DisplaySubtask *sDisplayWork;
struct DisplaySubtaskDef {u16 id; u16 filler; SubtaskFn func;};
extern const struct DisplaySubtaskDef sDisplaySubtasks[];
extern u8 DisplaySubtask_Done(u8 *);



void StartDisplaySubtask(u16 id,u8 slot){u32 i;struct DisplaySubtask *q;u8 *u;q=sDisplayWork;q+=slot;q->func=DisplaySubtask_Done;for(i=0;i<21;i++){if(sDisplaySubtasks[i].id==id){struct DisplaySubtask *p;p=sDisplayWork+slot;p->func=sDisplaySubtasks[i].func;p->state=1;*((u8*)sDisplayWork+((u32)slot<<3)+5)=0;break;}}}
#endif /* B6861_UNION_ROOM_CHAT_START_DISPLAY_SUBTASK */

/* JP: チャット画面で表示サブタスクを順に実行する。
 * コールバックの後は sDisplayWork を再取得して状態を書き戻す。
 */
#if defined(B6863_UNION_ROOM_CHAT_RUN_DISPLAY_SUBTASKS)
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef signed short s16;
typedef int s32;





typedef u8 (*SubtaskFn)(u8 *);
struct SubtaskSlot {SubtaskFn callback;u8 status;u8 parameter;u16 reserved;};
extern u8 DisplaySubtask_Done(u8 *);
extern u8 * sDisplayWork;



void RunDisplaySubtasks(void){s32 i;if(sDisplayWork){for(i=0;i<=2;i++){struct SubtaskSlot *root,*slot;u8 *ptr,*out;u32 ix,ix2,result;root=(struct SubtaskSlot*)sDisplayWork;ix=(u32)(i<<3);slot=(struct SubtaskSlot *)((u8*)root+ix);result=((u32 (*)(u8 *))slot->callback)(&slot->parameter);root=(struct SubtaskSlot*)sDisplayWork;slot=(struct SubtaskSlot*)((u8*)root+ix);slot->status=result;}}}
#endif /* B6863_UNION_ROOM_CHAT_RUN_DISPLAY_SUBTASKS */
