#ifndef __METROTRK_TRK_H__
#define __METROTRK_TRK_H__

#include <revolution/types.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////// TRK ENUMS /////////////
// Hardware types.
typedef enum  {
    HARDWARE_AMC_DDH = 0,
    HARDWARE_GDEV = 1,
    HARDWARE_BBA = 2,
} HardwareType;

// DS Error returns.
typedef enum  {
    DS_NoError = 0x0,
    DS_StepError = 0x1,
    DS_ParameterError = 0x2,
    DS_EventQueueFull = 0x100,
    DS_NoMessageBufferAvailable = 0x300,
    DS_MessageBufferOverflow = 0x301,
    DS_MessageBufferReadError = 0x302,
    DS_DispatchError = 0x500,
    DS_InvalidMemory = 0x700,
    DS_InvalidRegister = 0x701,
    DS_CWDSException = 0x702,
    DS_UnsupportedError = 0x703,
    DS_InvalidProcessID = 0x704,
    DS_InvalidThreadID = 0x705,
    DS_OSError = 0x706,
    DS_Error800 = 0x800,
} DSError;

// Where to read/write.
typedef enum  {
    DS_Stdin = 0,
    DS_Stdout = 1,
    DS_Stderr = 2,
} DSFileHandle;

// IO returns.
typedef enum  {
    DS_IONoError = 0,
    DS_IOError = 1,
    DS_IOEOF = 2,
} DSIOResult;

// Message command IDs
typedef enum  {
    DSMSG_Ping = 0x0,
    DSMSG_Connect = 0x1,
    DSMSG_Disconnect = 0x2,
    DSMSG_Reset = 0x3,
    DSMSG_Versions = 0x4,
    DSMSG_SupportMask = 0x5,
    DSMSG_Override = 0x7,
    DSMSG_ReadMemory = 0x10,
    DSMSG_WriteMemory = 0x11,
    DSMSG_ReadRegisters = 0x12,
    DSMSG_WriteRegisters = 0x13,
    DSMSG_SetOption = 0x17,
    DSMSG_Continue = 0x18,
    DSMSG_Step = 0x19,
    DSMSG_Stop = 0x1A,
    DSMSG_ReplyACK = 0x80,
    DSMSG_NotifyStopped = 0x90,
    DSMSG_NotifyException = 0x91,
    DSMSG_WriteFile = 0xD0,
    DSMSG_ReadFile = 0xD1,
    DSMSG_OpenFile = 0xD2,
    DSMSG_CloseFile = 0xD3,
    DSMSG_PositionFile = 0xD4,
    DSMSG_ReplyNAK = 0xFF,
} MessageCommandID;

// Register commands.
typedef enum  {
    DSREG_Default = 0,
    DSREG_FP = 1,
    DSREG_Extended1 = 2,
    DSREG_Extended2 = 3,
} DSMessageRegisterOptions;

// Step commands.
typedef enum  {
    DSSTEP_IntoCount = 0x0,
    DSSTEP_IntoRange = 0x1,
    DSSTEP_OverCount = 0x10,
    DSSTEP_OverRange = 0x11,
} DSMessageStepOptions;

typedef enum  {
    DSREPLY_NoError = 0x0,
    DSREPLY_Error = 0x1,
    DSREPLY_PacketSizeError = 0x2,
    DSREPLY_CWDSError = 0x3,
    DSREPLY_EscapeError = 0x4,
    DSREPLY_BadFCS = 0x5,
    DSREPLY_Overflow = 0x6,
    DSREPLY_SequenceMissing = 0x7,
    DSREPLY_UnsupportedCommandError = 0x10,
    DSREPLY_ParameterError = 0x11,
    DSREPLY_UnsupportedOptionError = 0x12,
    DSREPLY_InvalidMemoryRange = 0x13,
    DSREPLY_InvalidRegisterRange = 0x14,
    DSREPLY_CWDSException = 0x15,
    DSREPLY_NotStopped = 0x16,
    DSREPLY_BreakpointsFull = 0x17,
    DSREPLY_BreakpointConflict = 0x18,
    DSREPLY_OSError = 0x20,
    DSREPLY_InvalidProcessID = 0x21,
    DSREPLY_InvalidThreadID = 0x22,
    DSREPLY_DebugSecurityError = 0x23,
} DSReplyError;

typedef enum  {
    DSRECV_Wait = 0,
    DSRECV_Found = 1,
    DSRECV_InFrame = 2,
    DSRECV_FrameOverflow = 3,
} ReceiverState;

#if 0
enum {
    DSMSGMEMORY_Segmented = 0x01,
    DSMSGMEMORY_Extended = 0x02,
    DSMSGMEMORY_Protected = 0x04,
    DSMSGMEMORY_Userview = 0x08,
    DSMSGMEMORY_Space_program = 0x00,
    DSMSGMEMORY_Space_data = 0x40,
    DSMSGMEMORY_Space_io = 0x80,
};
#else
typedef enum  {
    DSMSGMEMORY_Segmented = 0x01,
    DSMSGMEMORY_Extended = 0x02,
    DSMSGMEMORY_Protected = 0x04,
    DSMSGMEMORY_Userview = 0x08,
    DSMSGMEMORY_Space_program = 0x00,
    DSMSGMEMORY_Space_data = 0x40,
    DSMSGMEMORY_Space_io = 0x80,
} ;
#endif

typedef enum  {
    NUBEVENT_Null = 0,
    NUBEVENT_Shutdown = 1,
    NUBEVENT_Request = 2,
    NUBEVENT_Breakpoint = 3,
    NUBEVENT_Exception = 4,
    NUBEVENT_Support = 5,
} NubEventType;

typedef enum  {
    VALIDMEM_Readable = 0,
    VALIDMEM_Writeable = 1,
} ValidMemoryOptions;

typedef enum  {
    MEMACCESS_UserMemory = 0,
    MEMACCESS_DebuggerMemory = 1,
} MemoryAccessOptions;

typedef int UARTError;

typedef enum  {
    UART_NoError = 0,
    UART_UnknownBaudRate = 1,
    UART_ConfigurationError = 2,
    UART_BufferOverflow = 3,
    UART_NoData = 4,
} UARTErrorOptions;

typedef enum  {
    kBaudHWSet = -1,
    kBaud300 = 300,
    kBaud600 = 600,
    kBaud1200 = 1200,
    kBaud1800 = 1800,
    kBaud2000 = 2000,
    kBaud2400 = 2400,
    kBaud3600 = 3600,
    kBaud4800 = 4800,
    kBaud7200 = 7200,
    kBaud9600 = 9600,
    kBaud19200 = 19200,
    kBaud38400 = 38400,
    kBaud57600 = 57600,
    kBaud115200 = 115200,
    kBaud230400 = 230400,
} UARTBaudRate;

////////////////////////////////////

typedef int MessageBufferID;

#ifndef TRKMSGBUF_SIZE
#define TRKMSGBUF_SIZE (0x800 + 0x80)
#endif

typedef struct TRKBuffer {
    /* 0x00 */ u32 _00;
    /* 0x04 */ BOOL isInUse;
    /* 0x08 */ u32 length;
    /* 0x0C */ u32 position;
    /* 0x10 */ u8 data[TRKMSGBUF_SIZE];
} TRKBuffer;

typedef struct TRKFramingState {
    /* 0x00 */ MessageBufferID msgBufID;
    /* 0x04 */ TRKBuffer* buffer;
    /* 0x08 */ ReceiverState receiveState;
    /* 0x0C */ BOOL isEscape;
    /* 0x10 */ u8 fcsType;
} TRKFramingState;

typedef struct TRKState_PPC {
    /* 0x00 */ u32 GPR[32];
    /* 0x80 */ u32 LR;
    /* 0x84 */ u32 CTR;
    /* 0x88 */ u32 XER;
    /* 0x8C */ u32 MSR;
    /* 0x90 */ u32 DAR;
    /* 0x94 */ u32 DSISR;
    /* 0x98 */ BOOL stopped;
    /* 0x9C */ BOOL inputActivated;
    /* 0xA0 */ u8* inputPendingPtr;
} TRKState_PPC;

typedef struct CommandReply {
    /* 0x00 */ u32 _00;
    union {
        /* 0x04 */ u8 b;
        /* 0x04 */ MessageCommandID m;
    } commandID;  // use MessageCommandID enum
    union {
        /* 0x08 */ u8 b;
        /* 0x08 */ DSReplyError r;
    } replyError;  // use DSReplyError enum - should be enum type? check size.
    /* 0x0C */ u32 _0C;
    /* 0x10 */ u8 _10[0x30];  // unknown
} CommandReply;

typedef struct ProcessorRestoreFlags_PPC {
    /* 0x0 */ u8 TBR;
    /* 0x1 */ u8 DEC;
    /* 0x2 */ u8 linker_padding[0x9 - 0x2];
} ProcessorRestoreFlags_PPC;

void TRKSaveExtended1Block();

#ifndef SPR_XER
#define SPR_XER 1
#endif
#ifndef SPR_LR
#define SPR_LR 8
#endif
#ifndef SPR_CTR
#define SPR_CTR 9
#endif
#ifndef SPR_DSISR
#define SPR_DSISR 18
#endif
#ifndef SPR_DAR
#define SPR_DAR 19
#endif
#ifndef SPR_DEC
#define SPR_DEC 22
#endif
#ifndef SPR_SDR1
#define SPR_SDR1 25
#endif
#ifndef SPR_SRR0
#define SPR_SRR0 26
#endif
#ifndef SPR_SRR1
#define SPR_SRR1 27
#endif
#ifndef SPR_SPRG0
#define SPR_SPRG0 272
#endif
#ifndef SPR_SPRG1
#define SPR_SPRG1 273
#endif
#ifndef SPR_SPRG2
#define SPR_SPRG2 274
#endif
#ifndef SPR_SPRG3
#define SPR_SPRG3 275
#endif
#ifndef SPR_EAR
#define SPR_EAR 282
#endif
#ifndef SPR_TBL
#define SPR_TBL 284
#endif
#ifndef SPR_TBU
#define SPR_TBU 285
#endif
#ifndef SPR_PVR
#define SPR_PVR 287
#endif
#ifndef SPR_IBAT0U
#define SPR_IBAT0U 528
#endif
#ifndef SPR_IBAT0L
#define SPR_IBAT0L 529
#endif
#ifndef SPR_IBAT1U
#define SPR_IBAT1U 530
#endif
#ifndef SPR_IBAT1L
#define SPR_IBAT1L 531
#endif
#ifndef SPR_IBAT2U
#define SPR_IBAT2U 532
#endif
#ifndef SPR_IBAT2L
#define SPR_IBAT2L 533
#endif
#ifndef SPR_IBAT3U
#define SPR_IBAT3U 534
#endif
#ifndef SPR_IBAT3L
#define SPR_IBAT3L 535
#endif
#ifndef SPR_IBAT4U
#define SPR_IBAT4U 560
#endif
#ifndef SPR_IBAT4L
#define SPR_IBAT4L 561
#endif
#ifndef SPR_IBAT5U
#define SPR_IBAT5U 562
#endif
#ifndef SPR_IBAT5L
#define SPR_IBAT5L 563
#endif
#ifndef SPR_IBAT6U
#define SPR_IBAT6U 564
#endif
#ifndef SPR_IBAT6L
#define SPR_IBAT6L 565
#endif
#ifndef SPR_IBAT7U
#define SPR_IBAT7U 566
#endif
#ifndef SPR_IBAT7L
#define SPR_IBAT7L 567
#endif
#ifndef SPR_DBAT0U
#define SPR_DBAT0U 536
#endif
#ifndef SPR_DBAT0L
#define SPR_DBAT0L 537
#endif
#ifndef SPR_DBAT1U
#define SPR_DBAT1U 538
#endif
#ifndef SPR_DBAT1L
#define SPR_DBAT1L 539
#endif
#ifndef SPR_DBAT2U
#define SPR_DBAT2U 540
#endif
#ifndef SPR_DBAT2L
#define SPR_DBAT2L 541
#endif
#ifndef SPR_DBAT3U
#define SPR_DBAT3U 542
#endif
#ifndef SPR_DBAT3L
#define SPR_DBAT3L 543
#endif
#ifndef SPR_DBAT4U
#define SPR_DBAT4U 568
#endif
#ifndef SPR_DBAT4L
#define SPR_DBAT4L 569
#endif
#ifndef SPR_DBAT5U
#define SPR_DBAT5U 570
#endif
#ifndef SPR_DBAT5L
#define SPR_DBAT5L 571
#endif
#ifndef SPR_DBAT6U
#define SPR_DBAT6U 572
#endif
#ifndef SPR_DBAT6L
#define SPR_DBAT6L 573
#endif
#ifndef SPR_DBAT7U
#define SPR_DBAT7U 574
#endif
#ifndef SPR_DBAT7L
#define SPR_DBAT7L 575
#endif
#ifndef SPR_GQR0
#define SPR_GQR0 912
#endif
#ifndef SPR_GQR1
#define SPR_GQR1 913
#endif
#ifndef SPR_GQR2
#define SPR_GQR2 914
#endif
#ifndef SPR_GQR3
#define SPR_GQR3 915
#endif
#ifndef SPR_GQR4
#define SPR_GQR4 916
#endif
#ifndef SPR_GQR5
#define SPR_GQR5 917
#endif
#ifndef SPR_GQR6
#define SPR_GQR6 918
#endif
#ifndef SPR_GQR7
#define SPR_GQR7 919
#endif
#ifndef SPR_HID2
#define SPR_HID2 920
#endif
#ifndef SPR_WPAR
#define SPR_WPAR 921
#endif
#ifndef SPR_DMA_U
#define SPR_DMA_U 922
#endif
#ifndef SPR_DMA_L
#define SPR_DMA_L 923
#endif
#ifndef SPR_UMMCR0
#define SPR_UMMCR0 936
#endif
#ifndef SPR_UPMC1
#define SPR_UPMC1 937
#endif
#ifndef SPR_UPMC2
#define SPR_UPMC2 938
#endif
#ifndef SPR_USIA
#define SPR_USIA 939
#endif
#ifndef SPR_UMMCR1
#define SPR_UMMCR1 940
#endif
#ifndef SPR_UPMC3
#define SPR_UPMC3 941
#endif
#ifndef SPR_UPMC4
#define SPR_UPMC4 942
#endif
#ifndef SPR_USDA
#define SPR_USDA 943
#endif
#ifndef SPR_MMCR0
#define SPR_MMCR0 952
#endif
#ifndef SPR_PMC1
#define SPR_PMC1 953
#endif
#ifndef SPR_PMC2
#define SPR_PMC2 954
#endif
#ifndef SPR_SIA
#define SPR_SIA 955
#endif
#ifndef SPR_MMCR1
#define SPR_MMCR1 956
#endif
#ifndef SPR_PMC3
#define SPR_PMC3 957
#endif
#ifndef SPR_PMC4
#define SPR_PMC4 958
#endif
#ifndef SPR_SDA
#define SPR_SDA 959
#endif
#ifndef SPR_HID0
#define SPR_HID0 1008
#endif
#ifndef SPR_HID1
#define SPR_HID1 1009
#endif
#ifndef SPR_IABR
#define SPR_IABR 1010
#endif
#ifndef SPR_HID4
#define SPR_HID4 1011
#endif
#ifndef SPR_DABR
#define SPR_DABR 1013
#endif
#ifndef SPR_L2CR
#define SPR_L2CR 1017
#endif
#ifndef SPR_ICTC
#define SPR_ICTC 1019
#endif
#ifndef SPR_THRM1
#define SPR_THRM1 1020
#endif
#ifndef SPR_THRM2
#define SPR_THRM2 1021
#endif
#ifndef SPR_FPECR
#define SPR_FPECR 1022
#endif

// PPC exceptions
// 0x000 is reserved
#ifndef PPC_SystemReset
#define PPC_SystemReset 0x100
#endif
#ifndef PPC_MachineCheck
#define PPC_MachineCheck 0x200
#endif
#ifndef PPC_DataStorage
#define PPC_DataStorage 0x300
#endif
#ifndef PPC_InstructionStorage
#define PPC_InstructionStorage 0x400
#endif
#ifndef PPC_ExternalInterrupt
#define PPC_ExternalInterrupt 0x500
#endif
#ifndef PPC_Alignment
#define PPC_Alignment 0x600
#endif
#ifndef PPC_Program
#define PPC_Program 0x700
#endif
#ifndef PPC_FloatingPointUnavaiable
#define PPC_FloatingPointUnavaiable 0x800
#endif
#ifndef PPC_Decrementer
#define PPC_Decrementer 0x900
#endif
// 0xA00-0xB00 are reserved
#ifndef PPC_SystemCall
#define PPC_SystemCall 0xC00
#endif
#ifndef PPC_Trace
#define PPC_Trace 0xD00
#endif
#ifndef PPC_FloatingPointAssist
#define PPC_FloatingPointAssist 0xE00  // unimplemented in 750CL
#endif
#ifndef PPC_PerformanceMonitor
#define PPC_PerformanceMonitor 0xF00   // Dolphin/Broadway specific
#endif
// 0x1000-0x1200 are unimplemented in 750CL
#ifndef PPC_InstructionAddressBreakpoint
#define PPC_InstructionAddressBreakpoint 0x1300  // Dolphin/Broadway specific
#endif
// 0x1400-0x2F00 are reserved, but TRK uses some
#ifndef PPC_SystemManagementInterrupt
#define PPC_SystemManagementInterrupt 0x1400
#endif
// 0x1500-0x1600 are unimplemented in 750CL
#ifndef PPC_ThermalManagementInterrupt
#define PPC_ThermalManagementInterrupt 0x1700
#endif
#ifndef PPC_1800Exception
#define PPC_1800Exception 0x1800
#endif
#ifndef PPC_1900Exception
#define PPC_1900Exception 0x1900
#endif
#ifndef PPC_1A00Exception
#define PPC_1A00Exception 0x1A00
#endif
#ifndef PPC_1B00Exception
#define PPC_1B00Exception 0x1B00
#endif
#ifndef PPC_1C00Exception
#define PPC_1C00Exception 0x1C00  // Data breakpoint?
#endif
#ifndef PPC_1D00Exception
#define PPC_1D00Exception 0x1D00  // Instruction breakpoint?
#endif
#ifndef PPC_1E00Exception
#define PPC_1E00Exception 0x1E00  // Peripheral breakpoint?
#endif
#ifndef PPC_1F00Exception
#define PPC_1F00Exception 0x1F00  // Non maskable development port?
#endif
#ifndef PPC_2000Exception
#define PPC_2000Exception 0x2000
#endif

#ifdef __cplusplus
}
#endif

#endif /* __METROTRK_TRK_H__ */
