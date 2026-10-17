/* 日本版エメラルド: リストメニューの空コールバック。元のROM位置を維持する。 */

#if defined(B6079_LIST_NOP_1)
void Task_RedArrowCursor(unsigned char taskId) { (void)taskId; }
__asm__(".size Task_RedArrowCursor, 4");
#endif

#if defined(B6079_LIST_NOP_2)
void Task_RedOutlineCursor(unsigned char taskId) { (void)taskId; }
__asm__(".size Task_RedOutlineCursor, 4");
#endif

#if defined(B6079_LIST_NOP_3)
void ListMenuDummyTask(unsigned char taskId) { (void)taskId; }
__asm__(".size ListMenuDummyTask, 4");
#endif
