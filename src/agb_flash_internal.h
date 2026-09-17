typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
typedef volatile unsigned char vu8;
typedef volatile unsigned short vu16;
typedef volatile unsigned int vu32;

#define NULL ((void *)0)

#define FLASH_BASE ((u8 *)0x0E000000)
#define FLASH_WRITE(addr, data) ((*(vu8 *)(FLASH_BASE + (addr))) = (data))
#define FLASH_ROM_SIZE_1M 131072
#define SECTORS_PER_BANK 16

#define REG_IE      (*(vu16 *)0x04000200)
#define REG_IF      (*(vu16 *)0x04000202)
#define REG_WAITCNT (*(vu16 *)0x04000204)
#define REG_IME     (*(vu16 *)0x04000208)
#define REG_TMCNT_L(timer) (*(vu16 *)(0x04000100 + ((timer) * 4)))

#define INTR_FLAG_TIMER0 0x0008
#define WAITCNT_SRAM_MASK 0x0003
#define WAITCNT_SRAM_8    0x0003

struct FlashSector
{
    u32 size;
    u8 shift;
    u16 count;
    u16 top;
};

struct FlashType
{
    u32 romSize;
    struct FlashSector sector;
    u16 wait[2];
    union
    {
        struct
        {
            u8 makerId;
            u8 deviceId;
        } separate;
        u16 joined;
    } ids;
};

struct FlashSetupInfo
{
    u16 (*programFlashByte)(u16, u32, u8);
    u16 (*programFlashSector)(u16, u8 *);
    u16 (*eraseFlashChip)(void);
    u16 (*eraseFlashSector)(u16);
    u16 (*waitForFlashWrite)(u8, u8 *, u8);
    const u16 *maxTime;
    struct FlashType type;
};

/* JP baseline storage owners, semanticized from sAgbFlashWork1..14. */
extern u8 sAgbFlashWork1;
extern u16 sAgbFlashWork2;
extern vu16 *sAgbFlashWork3;
extern u16 sAgbFlashWork4;
extern u8 sAgbFlashWork5;
extern u8 (*sAgbFlashWork6)(u8 *);
extern u16 (*sAgbFlashWork7)(u8, u8 *, u8);
extern u16 (*sAgbFlashWork8)(u16, u8 *);
extern const struct FlashType *sAgbFlashWork9;
extern u16 (*sAgbFlashWork10)(u16, u32, u8);
extern u16 sAgbFlashWork11;
extern u16 (*sAgbFlashWork12)(void);
extern u16 (*sAgbFlashWork13)(u16);
extern const u16 *sAgbFlashWork14;

#define sTimerNum sAgbFlashWork1
#define sTimerCount sAgbFlashWork2
#define sTimerReg sAgbFlashWork3
#define sSavedIme sAgbFlashWork4
#define gFlashTimeoutFlag sAgbFlashWork5
#define PollFlashStatus sAgbFlashWork6
#define WaitForFlashWrite sAgbFlashWork7
#define ProgramFlashSector sAgbFlashWork8
#define gFlash sAgbFlashWork9
#define ProgramFlashByte sAgbFlashWork10
#define gFlashNumRemainingBytes sAgbFlashWork11
#define EraseFlashChip sAgbFlashWork12
#define EraseFlashSector sAgbFlashWork13
#define gFlashMaxTime sAgbFlashWork14

extern const struct FlashSetupInfo *const sSetupInfos[];

void SwitchFlashBank(u8 bankNum);
u16 ReadFlashId(void);
void FlashTimerIntr(void);
u16 SetFlashTimerIntr(u8 timerNum, void (**intrFunc)(void));
void StartFlashTimer(u8 phase);
void StopFlashTimer(void);
u8 ReadFlash1(u8 *addr);
void SetReadFlash1(u16 *dest);
void ReadFlash_Core(vu8 *src, u8 *dest, u32 size);
void ReadFlash(u16 sectorNum, u32 offset, u8 *dest, u32 size);
u32 VerifyFlashSector_Core(u8 *src, u8 *tgt, u32 size);
u32 VerifyFlashSector(u16 sectorNum, u8 *src);
u32 VerifyFlashSectorNBytes(u16 sectorNum, u8 *src, u32 n);
u32 ProgramFlashSectorAndVerify(u16 sectorNum, u8 *src);
u32 ProgramFlashSectorAndVerifyNBytes(u16 sectorNum, u8 *src, u32 n);
u16 IdentifyFlash(void);
u16 WaitForFlashWrite_Common(u8 phase, u8 *addr, u8 lastData);
u16 EraseFlashChip_MX(void);
u16 EraseFlashSector_MX(u16 sectorNum);
u16 ProgramFlashByte_MX(u16 sectorNum, u32 offset, u8 data);
u16 ProgramByte(u8 *src, u8 *dest);
u16 ProgramFlashSector_MX(u16 sectorNum, u8 *src);
