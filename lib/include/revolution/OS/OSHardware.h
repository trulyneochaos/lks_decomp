#ifndef DECL_WEAK
#define DECL_WEAK __declspec(weak)
#endif
#ifndef DECL_ADDRESS
#define DECL_ADDRESS(addr) : (addr)
#endif
#ifndef FLEXIBLE_ARRAY
#define FLEXIBLE_ARRAY(NAME) NAME[]
#endif
#ifndef DECL_HW_REGS
#define DECL_HW_REGS(NAME) FLEXIBLE_ARRAY(NAME##_HW_REGS)
#endif
/**
 * For more details, see:
 * https://www.gc-forever.com/yagcd/chap4.html#sec4
 * https://www.gc-forever.com/yagcd/chap13.html#sec13
 * https://wiibrew.org/wiki/Memory_map
 */

#ifndef RVL_SDK_OS_HARDWARE_H
#define RVL_SDK_OS_HARDWARE_H
#include <types.h>

#include <revolution/DVD/dvd.h>
#include <revolution/OS/OSAddress.h>
#include <revolution/OS/OSThread.h>
#ifdef __cplusplus
extern "C" {
#endif

// Forward declarations
typedef struct OSContext OSContext;
typedef struct OSExecParams OSExecParams;

// Derive offsets for use with OSAddress functions
#ifndef __DEF_ADDR_OFFSETS
#define __DEF_ADDR_OFFSETS(name, addr)                                         \
    static const u32 OS_PHYS_##name = (addr) - 0x80000000;                     \
    static const u32 OS_CACHED_##name = (addr);                                \
    static const u32 OS_UNCACHED_##name = (addr) + (0xC0000000 - 0x80000000);
#endif

// Define a global variable in *CACHED* MEM1.
// Can be accessed directly or with OSAddress functions.
#ifndef OS_DEF_GLOBAL_VAR
#define OS_DEF_GLOBAL_VAR(type, name, addr)                                    \
    /* Memory-mapped value for direct access */                                \
    type OS_##name DECL_ADDRESS(addr);                                         \
    __DEF_ADDR_OFFSETS(name, addr)
#endif

// Define a global array in *CACHED* MEM1.
// Can be accessed directly or with OSAddress functions.
#ifndef OS_DEF_GLOBAL_ARR
#define OS_DEF_GLOBAL_ARR(type, name, arr, addr)                               \
    /* Memory-mapped value for direct access */                                \
    type OS_##name arr DECL_ADDRESS(addr);                                     \
    __DEF_ADDR_OFFSETS(name, addr)
#endif

// Define an global variable in the hardware-register range.
#ifndef OS_DEF_HW_REG
#define OS_DEF_HW_REG(type, name, addr)                                        \
    /* Memory-mapped value for direct access */                                \
    type OS_##name : (addr);
#endif

typedef enum  {
    OS_BOOT_MAGIC_BOOTROM = 0xD15EA5E,
    OS_BOOT_MAGIC_JTAG = 0xE5207C22,
} OSBootMagic;

typedef struct OSBootInfo {
    DVDDiskID diskID; // at 0x0
    u32 bootMagic;    // at 0x20
    u32 aplVersion;   // at 0x24
    u32 physMemSize;  // at 0x28
    u32 consoleType;  // at 0x2C
    void* arenaLo;    // at 0x30
    void* arenaHi;    // at 0x34
    void* fstStart;   // at 0x38
    u32 fstSize;      // at 0x3C
} OSBootInfo;

typedef struct OSDebugInterface {
    BOOL usingDebugger;    // at 0x0
    u32 exceptionMask;     // at 0x4
    void* exceptionHook;   // at 0x8
    void* exceptionHookLR; // at 0xC
} OSDebugInterface;

typedef struct OSBI2 {
    u32 dbgMonitorSize;   // at 0x0
    u32 simulatedMemSize; // at 0x4
    u32 argumentOfs;      // at 0x8
    u32 debugFlag;        // at 0xC
    u32 trackLocation;    // at 0x10
    u32 trackSize;        // at 0x14
    u32 countryCode;      // at 0x18
    u32 WORD_0x1C;
    u32 lastInsert;
    u32 padSpec;            // at 0x24
    u32 totalTextDataLimit; // at 0x28
    u32 simulatedMem2Size;  // at 0x2C
} OSBI2;

/**
 * 0x80000000 - 0x80000100
 */
// clang-format off
OS_DEF_GLOBAL_VAR(OSBootInfo, BOOT_INFO,                   0x80000000);
OS_DEF_GLOBAL_VAR(OSDebugInterface, DEBUG_INTERFACE,       0x80000040);
OS_DEF_GLOBAL_ARR(u8, DB_INTEGRATOR_HOOK, [0x24],          0x80000060);
OS_DEF_GLOBAL_VAR(OSContext*, CURRENT_CONTEXT_PHYS,        0x800000C0);
OS_DEF_GLOBAL_VAR(u32, PREV_INTR_MASK,                     0x800000C4);
OS_DEF_GLOBAL_VAR(u32, CURRENT_INTR_MASK,                  0x800000C8);
OS_DEF_GLOBAL_VAR(u32, TV_FORMAT,                          0x800000CC);
OS_DEF_GLOBAL_VAR(u32, ARAM_SIZE,                          0x800000D0);
OS_DEF_GLOBAL_VAR(OSContext*, CURRENT_CONTEXT,             0x800000D4);
OS_DEF_GLOBAL_VAR(OSContext*, CURRENT_FPU_CONTEXT,         0x800000D8);
OS_DEF_GLOBAL_VAR(OSThreadQueue, THREAD_QUEUE,             0x800000DC);
OS_DEF_GLOBAL_VAR(OSThread*, CURRENT_THREAD,               0x800000E4);
OS_DEF_GLOBAL_VAR(u32, DEBUG_MONITOR_SIZE,                 0x800000E8);
OS_DEF_GLOBAL_VAR(void*, DEBUG_MONITOR,                    0x800000EC);
OS_DEF_GLOBAL_VAR(u32, SIMULATED_MEM_SIZE,                 0x800000F0);
OS_DEF_GLOBAL_VAR(OSBI2*, DVD_BI2,                         0x800000F4);
OS_DEF_GLOBAL_VAR(u32, BUS_CLOCK_SPEED,                    0x800000F8);
OS_DEF_GLOBAL_VAR(u32, CPU_CLOCK_SPEED,                    0x800000FC);
// clang-format on

/**
 * 0x80003000 - 0x80003F00
 */
// clang-format off
OS_DEF_GLOBAL_ARR(void*, EXCEPTION_TABLE, [15],          0x80003000);
OS_DEF_GLOBAL_VAR(void*, INTR_HANDLER_TABLE,             0x80003040);
OS_DEF_GLOBAL_ARR(volatile s32, EXI_LAST_INSERT, [2],    0x800030C0);
OS_DEF_GLOBAL_VAR(void*, FIRST_REL,                      0x800030C8);
OS_DEF_GLOBAL_VAR(void*, LAST_REL,                       0x800030CC);
OS_DEF_GLOBAL_VAR(void*, REL_NAME_TABLE,                 0x800030D0);
OS_DEF_GLOBAL_VAR(u32, DOL_TOTAL_TEXT_DATA,              0x800030D4);
OS_DEF_GLOBAL_VAR(s64, SYSTEM_TIME,                      0x800030D8);
OS_DEF_GLOBAL_VAR(s8, PAD_FLAGS,                         0x800030E3);
OS_DEF_GLOBAL_VAR(u16, GC_PAD_3_BTN,                     0x800030E4);
OS_DEF_GLOBAL_VAR(volatile u16, DVD_DEVICE_CODE,         0x800030E6);
OS_DEF_GLOBAL_VAR(u8, BI2_DEBUG_FLAG,                    0x800030E8);
OS_DEF_GLOBAL_VAR(u8, PAD_SPEC,                          0x800030E9);
OS_DEF_GLOBAL_VAR(OSExecParams*, DOL_EXEC_PARAMS,        0x800030F0);
OS_DEF_GLOBAL_VAR(u32, PHYSICAL_MEM1_SIZE,               0x80003100);
OS_DEF_GLOBAL_VAR(u32, SIMULATED_MEM1_SIZE,              0x80003104);
OS_DEF_GLOBAL_VAR(void*, USABLE_MEM1_START,              0x8000310C);
OS_DEF_GLOBAL_VAR(void*, USABLE_MEM1_END,                0x80003110);
OS_DEF_GLOBAL_VAR(u32, PHYSICAL_MEM2_SIZE,               0x80003118);
OS_DEF_GLOBAL_VAR(u32, SIMULATED_MEM2_SIZE,              0x8000311C);
OS_DEF_GLOBAL_VAR(void*, ACCESSIBLE_MEM2_END,            0x80003120);
OS_DEF_GLOBAL_VAR(void*, USABLE_MEM2_START,              0x80003124);
OS_DEF_GLOBAL_VAR(void*, USABLE_MEM2_END,                0x80003128);
OS_DEF_GLOBAL_VAR(void*, IPC_BUFFER_START,               0x80003130);
OS_DEF_GLOBAL_VAR(void*, IPC_BUFFER_END,                 0x80003134);
OS_DEF_GLOBAL_VAR(u32, HOLLYWOOD_REV,                    0x80003138);
OS_DEF_GLOBAL_VAR(u32, IOS_VERSION,                      0x80003140);
OS_DEF_GLOBAL_VAR(u32, IOS_BUILD_DATE,                   0x80003144);
OS_DEF_GLOBAL_VAR(void*, IOS_HEAP_START,                 0x80003148);
OS_DEF_GLOBAL_VAR(void*, IOS_HEAP_END,                   0x8000314C);
OS_DEF_GLOBAL_VAR(u32, GDDR_VENDOR_CODE,                 0x80003158);
OS_DEF_GLOBAL_VAR(u8, BOOT_PROGRAM_TARGET,               0x8000315C);
OS_DEF_GLOBAL_VAR(u8, APPLOADER_TARGET,                  0x8000315D);
OS_DEF_GLOBAL_VAR(BOOL, MIOS_SHUTDOWN_FLAG,              0x80003164);
OS_DEF_GLOBAL_VAR(u32, CURRENT_APP_NAME,                 0x80003180);
OS_DEF_GLOBAL_VAR(u8, CURRENT_APP_TYPE,                  0x80003184);
OS_DEF_GLOBAL_VAR(u32, MINIMUM_IOS_VERSION,              0x80003188);
OS_DEF_GLOBAL_VAR(u32, NAND_TITLE_LAUNCH_CODE,           0x8000318C);
OS_DEF_GLOBAL_VAR(u32, NAND_TITLE_RETURN_CODE,           0x80003190);
OS_DEF_GLOBAL_VAR(u32, BOOT_PARTITION_TYPE,              0x80003194);
OS_DEF_GLOBAL_VAR(u32, BOOT_PARTITION_OFFSET,            0x80003198);
OS_DEF_GLOBAL_VAR(s8, WIFI_AFH_CHANNEL,                  0x800031A2);
OS_DEF_GLOBAL_ARR(u8, NWC24_USER_ID_BUFFER, [32],        0x800031C0);
OS_DEF_GLOBAL_VAR(u64, NWC24_USER_ID,                    0x800031C0);
OS_DEF_GLOBAL_ARR(u8, SC_PRDINFO, [0x100],               0x80003800);
// clang-format on

/**
 * PI hardware globals
 */
volatile u32 DECL_HW_REGS(PI) DECL_ADDRESS(0xCC003000);
typedef enum  {
    PI_INTSR ,
    PI_INTMR ,
    PI_REG_0x8 ,
    PI_REG_0xC ,
    PI_REG_0x10 ,
    PI_REG_0x14 ,
    PI_REG_0x18 ,
    PI_REG_0x1C ,
    PI_REG_0x20 ,
    PI_RESET ,
} PIHwReg;

// INTSR - Interrupt Cause Register
#ifndef PI_INTSR_ERROR
#define PI_INTSR_ERROR (1 << 0)
#endif
#ifndef PI_INTSR_RSW
#define PI_INTSR_RSW (1 << 1)
#endif
#ifndef PI_INTSR_DI
#define PI_INTSR_DI (1 << 2)
#endif
#ifndef PI_INTSR_SI
#define PI_INTSR_SI (1 << 3)
#endif
#ifndef PI_INTSR_EXI
#define PI_INTSR_EXI (1 << 4)
#endif
#ifndef PI_INTSR_AI
#define PI_INTSR_AI (1 << 5)
#endif
#ifndef PI_INTSR_DSP
#define PI_INTSR_DSP (1 << 6)
#endif
#ifndef PI_INTSR_MEM
#define PI_INTSR_MEM (1 << 7)
#endif
#ifndef PI_INTSR_VI
#define PI_INTSR_VI (1 << 8)
#endif
#ifndef PI_INTSR_PE_TOKEN
#define PI_INTSR_PE_TOKEN (1 << 9)
#endif
#ifndef PI_INTSR_PE_FINISH
#define PI_INTSR_PE_FINISH (1 << 10)
#endif
#ifndef PI_INTSR_CP
#define PI_INTSR_CP (1 << 11)
#endif
#ifndef PI_INTSR_DEBUG
#define PI_INTSR_DEBUG (1 << 12)
#endif
#ifndef PI_INTSR_HSP
#define PI_INTSR_HSP (1 << 13)
#endif
#ifndef PI_INTSR_ACR
#define PI_INTSR_ACR (1 << 14)
#endif
#ifndef PI_INTSR_RSWST
#define PI_INTSR_RSWST (1 << 16)
#endif

// INTMR - Interrupt Mask Register
#ifndef PI_INTMR_ERROR
#define PI_INTMR_ERROR (1 << 0)
#endif
#ifndef PI_INTMR_RSW
#define PI_INTMR_RSW (1 << 1)
#endif
#ifndef PI_INTMR_DI
#define PI_INTMR_DI (1 << 2)
#endif
#ifndef PI_INTMR_SI
#define PI_INTMR_SI (1 << 3)
#endif
#ifndef PI_INTMR_EXI
#define PI_INTMR_EXI (1 << 4)
#endif
#ifndef PI_INTMR_AI
#define PI_INTMR_AI (1 << 5)
#endif
#ifndef PI_INTMR_DSP
#define PI_INTMR_DSP (1 << 6)
#endif
#ifndef PI_INTMR_MEM
#define PI_INTMR_MEM (1 << 7)
#endif
#ifndef PI_INTMR_VI
#define PI_INTMR_VI (1 << 8)
#endif
#ifndef PI_INTMR_PE_TOKEN
#define PI_INTMR_PE_TOKEN (1 << 9)
#endif
#ifndef PI_INTMR_PE_FINISH
#define PI_INTMR_PE_FINISH (1 << 10)
#endif
#ifndef PI_INTMR_CP
#define PI_INTMR_CP (1 << 11)
#endif
#ifndef PI_INTMR_DEBUG
#define PI_INTMR_DEBUG (1 << 12)
#endif
#ifndef PI_INTMR_HSP
#define PI_INTMR_HSP (1 << 13)
#endif
#ifndef PI_INTMR_ACR
#define PI_INTMR_ACR (1 << 14)
#endif

/**
 * MI hardware registers
 */
volatile u16 DECL_HW_REGS(MI) DECL_ADDRESS(0xCC004000);
typedef enum  {
    MI_PAGE_MEM0_H ,
    MI_PAGE_MEM0_L ,
    MI_PAGE_MEM1_H ,
    MI_PAGE_MEM1_L ,
    MI_PAGE_MEM2_H ,
    MI_PAGE_MEM2_L ,
    MI_PAGE_MEM3_H ,
    MI_PAGE_MEM3_L ,
    MI_PROT_MEM0 ,
    MI_PROT_MEM1 ,
    MI_PROT_MEM2 ,
    MI_PROT_MEM3 ,
    MI_REG_0x18 ,
    MI_REG_0x1A ,
    MI_INTMR ,
    MI_INTSR ,
    MI_REG_0x20 ,
    MI_ADDRLO ,
    MI_ADDRHI ,
    MI_REG_0x26 ,
    MI_REG_0x28 ,
} MIHwReg;

// INTMR - Interrupt Mask Register
#ifndef MI_INTMR_MEM0
#define MI_INTMR_MEM0 (1 << 0)
#endif
#ifndef MI_INTMR_MEM1
#define MI_INTMR_MEM1 (1 << 1)
#endif
#ifndef MI_INTMR_MEM2
#define MI_INTMR_MEM2 (1 << 2)
#endif
#ifndef MI_INTMR_MEM3
#define MI_INTMR_MEM3 (1 << 3)
#endif
#ifndef MI_INTMR_ADDR
#define MI_INTMR_ADDR (1 << 4)
#endif

// INTSR - Interrupt Cause Register
#ifndef MI_INTSR_MEM0
#define MI_INTSR_MEM0 (1 << 0)
#endif
#ifndef MI_INTSR_MEM1
#define MI_INTSR_MEM1 (1 << 1)
#endif
#ifndef MI_INTSR_MEM2
#define MI_INTSR_MEM2 (1 << 2)
#endif
#ifndef MI_INTSR_MEM3
#define MI_INTSR_MEM3 (1 << 3)
#endif
#ifndef MI_INTSR_ADDR
#define MI_INTSR_ADDR (1 << 4)
#endif

/**
 * DI hardware registers
 */
volatile u32 DECL_HW_REGS(DI) DECL_ADDRESS(0xCD006000);
typedef enum  {
    DI_DMA_ADDR = 5,
    DI_CONFIG = 9,
} DIHwReg;

#ifdef __cplusplus
}
#endif
#endif
