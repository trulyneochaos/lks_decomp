extern void __mtspr(int, unsigned int);
extern void wrHID4_5E20(unsigned int);
extern void __mtspr_hid4(int, unsigned int);
extern unsigned int __AXAuxDspReadPosition;
typedef struct {
    unsigned char pad0[0x600];
    unsigned int value;
    unsigned char pad1[0x1FC];
} Unk_804F72A0_600;
extern Unk_804F72A0_600 lbl_804F72A0_600[];
void __OSFPRInit(void);
void OSReport(const char *, ...);

// OS.c: the game's source file of this code, named by the assert strings in it. decompdecomp moved its stand-in file here;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_80397E00.c
typedef struct OSCtxFPU { unsigned int gpr[32]; } OSCtxFPU;
#pragma push
extern double __ppc_fp_zero;
extern double __ppc_fp_one;

typedef struct { float x, y, z; } Vec3 __attribute__((aligned(8)));
void OSPanic(const char*, int, const char*, ...);
void cbForReadAsync(void);
char lbl_80557100;

extern unsigned int lbl_80003140;
extern unsigned int lbl_80003144;
extern unsigned short DriveInfo;
extern unsigned char lbl_80000040[];
typedef struct {
    unsigned char field_0x0;
    unsigned char field_0x1;
    unsigned char field_0x2;
    unsigned char field_0x3;
    unsigned char field_0x4;
    unsigned char field_0x5;
    unsigned short field_0x6;
} OSIOSRev;

extern unsigned char __filter;
extern int Vdac_Flag_Region;
extern unsigned int __level;
void __VISendI2CData(int, void*, int);
void WaitMicroTime(int);

extern unsigned char __cc1;
extern unsigned char __cc2;
extern unsigned char __cc3;
extern unsigned char __cc4;
extern unsigned int __gamma;
extern unsigned int Vdac_Flag_Changed;
extern unsigned char gammaSet[];
void __VISendI2CData(int, void*, int);
void WaitMicroTime(int);
void __VISetGammaImm(void*);
extern unsigned short UcsAnsiTable[];
extern unsigned short* UcsSjisTable[];
extern float lbl_8055F008;
extern int __AXCompressor;
extern void* __AXClWrite;
extern int __AXCommandListPosition;
extern unsigned short __AXMasterVolume;
extern unsigned short __AXAuxCVolume;
extern unsigned short __AXAuxBVolume;
extern unsigned short __AXAuxAVolume;
extern int __AXClMode;
extern char __AXCommandList[];
extern void OSSwitchFPUContext(void);
void ICFlashInvalidate(void);
void __sync(void);
void __isync(void);
extern int __AXDSPDoneFlag;
extern unsigned int __AXOutputBufferMode;
extern unsigned int __AXAiDmaFrame;
extern unsigned int __AXOutFrame;
extern char lbl_804FAE00[];

extern char NandInfo[];
extern char NandCb[];
extern int NextOffset;
extern void (*Callback)(int, int);
extern void DCFlushRange(void*, unsigned int);
extern int NANDWriteAsync(char*, char*, unsigned int, void*, char*);
extern int NANDCloseAsync(char*, void*, char*);
extern void cbForNandWrite(void);
extern void cbForNandClose(void);
extern void cbForNandWrite0(void);

extern unsigned char __wd0;
extern unsigned char __wd1;
extern unsigned char __wd2;
extern unsigned char __gp1;
extern unsigned char __gp2;
extern unsigned char __gp3;
extern unsigned char __gp4;
void __VISendI2CData(int, void*, int);
void WaitMicroTime(int);

typedef struct { unsigned int pad : 25; unsigned int f : 3; unsigned int rest : 4; } GXBF254;
typedef struct { unsigned int op : 8; unsigned int pad : 3; unsigned int size : 11; unsigned int base : 10; } GXTlutReg;
typedef struct { unsigned int pad : 17; unsigned int hi : 4; unsigned int f21 : 1; unsigned int f22 : 1; unsigned int e : 2; unsigned int b : 1; unsigned int lo : 4; unsigned int a : 1; unsigned int c : 1; } GXTexMode;
typedef struct GlobalDtorChain {
    struct GlobalDtorChain *next;
    void *dtor;
    void *obj;
} GlobalDtorChain;
extern GlobalDtorChain *__global_destructor_chain;
int __cntlzw(unsigned int);
extern int __GXCurrentThread;
extern unsigned char HW2GXFiltConv[];
extern float lbl_8055F0B8;
extern float lbl_8055F0BC;
extern float lbl_8055F0BC;

typedef struct { unsigned int pad : 26; unsigned int f1 : 3; unsigned int f2 : 3; } GX2F58;
typedef struct { unsigned int lo : 3; unsigned int hi : 3; unsigned int pad : 26; } GX2F58R;
typedef struct { unsigned int lo : 3; unsigned int hi : 3; } GX2F58E;
typedef struct { GX2F58E e[4]; } GX2F58V;

extern unsigned int changed;
extern unsigned int lbl_80557F9C;
extern unsigned char regs[];
extern unsigned char HorVer[];

static __inline__ unsigned int GXFlushW(unsigned int v)
{
    lbl_80557F9C = lbl_80557F9C;
    return v;
}

static __inline__ void GXSetW(unsigned int v)
{
    changed = changed | v;
}

#define GXSETW(v) (changed = changed | (v))
#define GXFLUSHW() (lbl_80557F9C = lbl_80557F9C)

typedef struct {
    int count;
    int unk4;
    int hi0;
    int lo0;
    int hi1;
    int lo1;
    int hi2;
    int lo2;
    int unk20;
    int unk24;
    int active;
} UnkTimeStruct;
extern int GXOverflowSuspendInProgress;
extern char CPUFifo[];
extern char GPFifo[];
extern unsigned char CPUFifoReady;
extern unsigned char GPFifoReady;
void GXCPInterruptHandler(short, void*);
extern unsigned int __AXFXFree;
extern int lbl_805581BC;
extern char lbl_804C6480[];
extern int* lbl_805581C0;
extern char lbl_804C7010[];
extern void (*lbl_804C7010_p)(void);
extern void (*lbl_804FA560_p)(void);
extern void (*lbl_804FB320_p)(void);
typedef struct {
    char pad0[4];
    int f4;
    char pad8[4];
    int fc;
    int f10;
    int f14;
    char *f18;
    int f1c;
    int f20;
    unsigned short f24;
    unsigned short f26;
    void (*f28)(void);
    void (*f2c)(void);
    void (*f30)(void);
    void (*f34)(void);
} Ctx;
extern Ctx lbl_804FB280_s;
typedef struct { unsigned int hi : 26; unsigned int lo : 6; } GXBF6;
typedef struct {
    unsigned int w0a : 20;
    unsigned int c : 2;
    unsigned int w0b : 10;
    unsigned int op : 8;
    unsigned int addr : 24;
    unsigned short h;
} GX254C;
void GXLoadTexObjPreLoaded(int, int, int);
typedef struct { unsigned int hi : 22; unsigned int lo : 10; } TB10;
typedef struct { unsigned int hi : 23; unsigned int bit : 1; unsigned int lo : 8; } GX224Bits;
typedef struct { unsigned int op : 8; unsigned int pad : 22; unsigned int a : 1; unsigned int b : 1; } GXCmd2;
typedef struct { unsigned int pad0 : 9; unsigned int bit : 1; unsigned int pad1 : 22; } GX7CBit9;
typedef struct {
    unsigned int pad0 : 10;
    unsigned int b2 : 3;
    unsigned int b1 : 3;
    unsigned int a2 : 8;
    unsigned int a1 : 8;
} GX7CBits;
extern unsigned long __DSP_init_flag;
void __DSP_debug_printf(const char* fmt, ...);
extern const char* __DSPVersion;
typedef struct QNode QNode;
struct QNode {
    int state;
    unsigned int prio;
    int unk_8;
    char pad[0x2C];
    QNode* next;
    QNode* prev;
};
extern int lbl_805581D8;
extern QNode *__DSP_curr_task, *__DSP_last_task, *__DSP_first_task;
void __DSPHandler(short, void*);
extern void (*__AXExceedCallback)(void);
extern int __AXOutThreadQueue[2];
extern unsigned int __AXUserFrameCallback;
extern unsigned int __AXOutDspReady;
extern void* fn_803BC4F8(void*);
extern char __AXDSPTask[];
void __AXOutNewFrame(void);
void __GXSetDirtyState(void);
extern int FinishQueue[2];
extern unsigned char DrawDone;
typedef struct { unsigned int pad : 16; unsigned int f0 : 4; unsigned int f1 : 4; unsigned int f2 : 4; unsigned int f3 : 4; } GXW4;
typedef struct { unsigned int pad : 16; unsigned int f0 : 3; unsigned int f1 : 3; unsigned int f2 : 3; unsigned int f3 : 3; unsigned int rest : 4; } GXW3;
typedef struct { unsigned int hi : 16; unsigned int f : 4; unsigned int idx : 12; } GXW42;
extern float lbl_8055F130;
typedef struct { unsigned int hi : 8; unsigned int v : 24; } GXW24;
typedef struct { unsigned int hi : 8; unsigned int v : 20; unsigned int lo : 4; } GXW20;
extern unsigned int lbl_804C7BE0[];
typedef struct { unsigned short a : 12; unsigned short f : 1; unsigned short b : 3; } PeBits;
typedef struct { unsigned short w0; PeBits bits; } PeRegs;
typedef struct {
    float m[3][4];
} Mtx;

typedef struct {
    float x, y;
} P2;

#define HID2 920

extern unsigned long __AXPB;
extern unsigned long __AXITD;
extern unsigned long __AXVPB;
extern unsigned long __AXMaxVoices;
void __AXVPBInitCommon(void);
typedef struct { unsigned pad : 28; unsigned b : 2; unsigned a : 2; } Bf2190;
typedef struct { unsigned p0 : 29; unsigned f : 1; unsigned p1 : 2; } Bf3DC8;
typedef struct { unsigned int p0 : 27; unsigned int f : 1; unsigned int p1 : 4; } Bf3C90;
typedef struct { unsigned int p0 : 13; unsigned int a : 5; unsigned int p1 : 5; unsigned int b : 5; unsigned int p2 : 4; } Bf33C8;
typedef struct { unsigned int op : 8; unsigned int p1 : 1; unsigned int b : 11; unsigned int p0 : 1; unsigned int a : 11; } Bf3308;
typedef struct { unsigned p0 : 8; unsigned a : 5; unsigned p1 : 5; unsigned b : 5; unsigned p2 : 9; } Bf3418;
extern int __DSP_rude_task, __DSP_rude_task_pending;
void __DSP_insert_task(void*);
void __DSP_boot_task(void*);
typedef struct { unsigned short pad : 14; unsigned short a : 2; } Bf011C;
typedef struct { unsigned int x : 8; unsigned int pad : 8; unsigned int d : 4; unsigned int m3 : 1; unsigned int b : 3; unsigned int a : 3; unsigned int keep : 3; unsigned int m2 : 1; unsigned int m1 : 1; } PE148;
typedef struct { unsigned int a : 18; unsigned int f : 4; unsigned int b : 10; } GXBF254b;
typedef struct { unsigned int a : 24; unsigned int f : 8; } GXBF174;
typedef struct { unsigned int x : 8; unsigned int pad : 3; unsigned int p8 : 1; unsigned int p9 : 1; unsigned int p7 : 3; unsigned int p6 : 3; unsigned int p5 : 4; unsigned int p10 : 2; unsigned int p4 : 3; unsigned int p3 : 2; unsigned int p2 : 2; } GX2C98;
void GXSetTevIndirect(int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned char, unsigned int);
extern float lbl_8055EF40;
extern float lbl_8055EFA0, lbl_8055EFA4, lbl_8055EFA8, lbl_8055EFAC, lbl_8055EFB0, lbl_8055EFC0, lbl_8055EFC4;
extern unsigned int __AXProfileInitialized, __AXCurrentProfile, __AXMaxProfiles;
typedef struct { char d[0x38]; } E38;
extern E38 *__AXProfile;
extern double sqrt(double);
void AXFXReverbHiExpInit(void);
extern void (*__init_cpp_exceptions_reference[])(void);
extern void (*__destroy_global_chain_reference[])(void);
void abort(void);

extern unsigned int autoInvalidation;
extern unsigned int ResetRequired;
extern unsigned int ResumeFromHere;
extern int PreparingCover;
void FatalAlarmHandler(void);
extern void* FatalAlarm_804F6A50;
extern void* CancelCallback_80557F00;
extern unsigned int Canceling80557E90;
extern char DummyCommandBlock804F6A20[];
int __DVDGetAutoFatalMessaging(void);
void cbForStoreErrorCode2(void);
void stateReady(void);
void cbForStateError();
void cbForPrepareCoverRegister(void);
extern volatile unsigned int CommandInfoCounter_80557E80;
void __DVDStoreErrorCode(unsigned int, void (*)(void));
void cbForUnrecoveredErrorRetry(unsigned int);
void DVDLowRequestError(void (*)(void));
void DVDLowStopMotor(int, int, void (*)(void));
int DVDLowSetSpinupFlag(int);
void DVDLowReset(void (*)(void));
void DVDLowPrepareCoverRegister(void (*)(void));

extern volatile void* __cpReg;
extern unsigned long __init;
extern const char* __AXVersion;
void __AXInitVoiceStacks(void);
void __AXVPBInit(void);
void __AXSetPBDefault(int*);
typedef struct { unsigned int a : 13; unsigned int f : 3; unsigned int b : 16; } GXBF3;
typedef struct { unsigned int a : 24; unsigned int y : 3; unsigned int x : 1; unsigned int b : 4; } GXBF21;
typedef struct { unsigned int pad : 11; unsigned int size1 : 3; unsigned int size0 : 3; unsigned int addr : 15; } GXTexRegionBits;
typedef struct { unsigned int pad : 15; unsigned int f : 1; unsigned int size : 16; } GXTexSizeBits;
extern unsigned char GX2HWFiltConv[8];
typedef struct {
    unsigned int p0a : 28; unsigned int f : 2; unsigned int e : 2;
    unsigned int p1;
    unsigned int p2a : 12; unsigned int h : 10; unsigned int l : 10;
    unsigned int p3a : 8; unsigned int addr : 24;
    unsigned int p4;
    unsigned int d;
    unsigned int p6;
    unsigned int p7a : 31; unsigned int g : 1;
} GXS21E4;
typedef struct { unsigned int a : 27; unsigned int z : 1; unsigned int y : 3; unsigned int x : 1; } GXBF228;
typedef struct { unsigned int a : 25; unsigned int f : 1; unsigned int b : 6; } GXBF22C;
typedef struct { unsigned int a : 26; unsigned int b : 3; unsigned int t : 3; } GXBF22C2;
typedef struct { unsigned int a : 22; unsigned int f : 1; unsigned int b : 9; } GXBF254C;
typedef struct { unsigned int op : 8; unsigned int c : 13; unsigned int m : 2; unsigned int d : 9; } GXBF224;
extern unsigned int lbl_804C7C58[];
typedef struct { unsigned char a : 6; unsigned char f : 1; unsigned char b : 1; } Byte1F;
void GXInitTexObj(void);
void GXGetVtxAttrFmt(int, int, int*, int*, int*);
typedef struct { unsigned int a : 28; unsigned int f : 4; } GXBF4;
typedef struct { unsigned int a : 23; unsigned int f : 2; unsigned int b : 7; } GXBF;
typedef struct { unsigned int a : 12; unsigned int f19 : 1; unsigned int f18 : 1; unsigned int b : 18; } GXBF108;
typedef struct { unsigned int a : 16; unsigned int f : 2; unsigned int b : 14; } GXBF254A;
typedef struct { unsigned int a : 12; unsigned int f : 1; unsigned int b : 19; } GXBF254B;
typedef struct { unsigned int f0 : 8; unsigned int f1 : 24; } GXBits19C;
extern unsigned int* const __GXData;
void __AXSPBInit(void);
void __AXAuxInit(void);
void __AXClInit(void);
void __AXOutInit(int);
void fn_803B85BC(void*, void*);
void fn_803B7690(void);
void __AXAllocInit(void);
void fn_803B8888(void);
void fn_803B7B6C(void);
void fn_803B5E84(void);
void fn_803B6FD0(void);
void __AXRemoveFromStack(int* p);

extern float lbl_8055EF44;
void GXGetVtxDesc(int, void*);
typedef struct { unsigned short pad : 11; unsigned short c : 1; unsigned short b : 3; unsigned short a : 1; } PE1E4;
typedef struct { unsigned int rest : 9; unsigned int x : 11; unsigned int pad : 1; unsigned int y : 11; } GXViewport;
extern float lbl_8055F128;
extern float lbl_8055F12C;
typedef struct { int id; int v; } E260;
typedef struct { unsigned int op : 8; unsigned int pad : 4; unsigned int m : 8; unsigned int pad2 : 4; unsigned int lo : 8; } GX32A8;
typedef struct { unsigned int pad : 28; unsigned int f : 1; unsigned int rest : 3; } GX3C64;
typedef struct { unsigned int p0 : 8; unsigned int f8 : 2; unsigned int f10 : 2; unsigned int f12 : 1; unsigned int f13 : 1; unsigned int f14 : 2; unsigned int rest : 16; } GX31F8;
typedef struct { unsigned int op : 8; unsigned int pad : 4; unsigned int y : 10; unsigned int x : 10; } GXScis;
typedef struct { unsigned int pad : 21; unsigned int f : 2; unsigned int rest : 9; } GX2F0;
extern int __EarlySizeTable[];
extern int __FilterSizeTable[];
extern float lbl_8055EFC8;
typedef struct { unsigned int hi : 16; unsigned int mid : 4; unsigned int lo : 12; } GXBits4248;
typedef struct { unsigned int op : 8; unsigned int f2 : 2; unsigned int f3 : 3; unsigned int f1 : 3; unsigned int b1 : 8; unsigned int b0 : 8; } GXBits3520;
typedef struct { unsigned int op : 8; unsigned int pad : 20; unsigned int g : 2; unsigned int f : 2; } GXBits3558;
typedef struct { unsigned int pad : 16; unsigned int d : 4; unsigned int f11 : 1; unsigned int b : 3; unsigned int c : 3; unsigned int pad2 : 3; unsigned int f1 : 1; unsigned int f0 : 1; } GXBits220;
typedef struct { unsigned int pad : 30; unsigned int b1 : 1; unsigned int b0 : 1; } GXBitsE;
typedef struct { unsigned int pad : 18; unsigned int f : 2; unsigned int pad2 : 12; } GXBitsC;
typedef struct { unsigned int op : 8; unsigned int mid : 14; unsigned int lo : 10; } GXBits238;
typedef struct { unsigned int op : 8; unsigned int z : 8; unsigned int b1 : 8; unsigned int b0 : 8; } GXBytes4;
typedef struct { unsigned int op : 8; unsigned int v : 24; } GXBits24;
typedef struct { unsigned int lo : 8; unsigned int hi : 24; } GXBits19A;
typedef struct { unsigned int lo : 24; unsigned int hi : 8; } GXBits19B;
typedef struct { unsigned short pad : 7; unsigned short hi : 1; unsigned short lo : 8; } PEBits2;
typedef struct { unsigned short a : 13; unsigned short b : 1; unsigned short c : 2; } PEBits;
extern volatile int __AXRmtCpuPtr;
extern volatile int __AXRmtDspPtr;
extern volatile int __AXRmtBuffLen;

typedef struct OSShutdownFunctionInfo OSShutdownFunctionInfo;
struct OSShutdownFunctionInfo {
    int (*func)(int, unsigned int);
    unsigned int priority;
    OSShutdownFunctionInfo* next;
    OSShutdownFunctionInfo* prev;
};
typedef struct {
    OSShutdownFunctionInfo* head;
    OSShutdownFunctionInfo* tail;
} OSShutdownFunctionQueue;
extern OSShutdownFunctionQueue ShutdownFunctionQueue_80557DC8;
extern void* BootInfo_80557E7C;
extern void* FstStart_80557E78;
extern unsigned int MaxEntryNum_80557E70;
extern void* FstStringStart_80557E74;
unsigned int __DVDGetCoverStatus(void);
int __OSGetRTCFlags(unsigned int*);
int __OSSyncSram(void);

extern unsigned int __AXContextAuxC;

extern unsigned int __AXContextAuxB;

extern unsigned char __AXBufferAuxC[];
extern void* __AXClWrite;
extern int __AXCommandListPosition;

extern unsigned int __AXCallbackAuxA;
extern unsigned int __AXCallbackAuxB;
extern unsigned int __AXCallbackAuxC;

struct OSContext;
typedef struct OSAlarm OSAlarm;
typedef void (*OSAlarmHandler)(OSAlarm* alarm, struct OSContext* context);
struct OSAlarm {
    OSAlarmHandler handler;
    unsigned int tag;
    long long fire;
    OSAlarm* prev;
    OSAlarm* next;
    long long period;
    long long start;
};

extern long long __OSTimeToSystemTime(long long time);
extern int __DVDTestAlarm();
extern void OSCancelAlarm(OSAlarm* alarm);

typedef struct Cell {
    struct Cell* prev;
    struct Cell* next;
    long size;
} Cell;

typedef struct HeapDesc {
    long size;
    Cell* free;
    Cell* allocated;
} HeapDesc;
extern HeapDesc* HeapArray;
extern int NumHeaps;
extern void* ArenaEnd;
extern void* ArenaStart;
extern void (*uhandler__3std)(void);

typedef struct OSAlarmQueue {
    OSAlarm* head;
    OSAlarm* tail;
} OSAlarmQueue;
extern OSAlarmQueue AlarmQueue_80557D58;

typedef struct DVDCommandBlock DVDCommandBlock;
struct DVDCommandBlock {
    DVDCommandBlock* next;
    DVDCommandBlock* prev;
    unsigned int command;
    int state;
    unsigned int offset;
    unsigned int length;
    void* addr;
    unsigned int currTransferSize;
    unsigned int transferredSize;
    void* id;
    void* callback;
    void* userData;
};
typedef struct {
    DVDCommandBlock* head;
    DVDCommandBlock* tail;
} DVDCommandQueue;
extern DVDCommandQueue WaitingQueue_804F6BB0[4];
int __DVDPushWaitingQueue(int, void*);
/* prefix fix */ void __DVDDequeueWaitingQueue(DVDCommandBlock*);
extern int ResetAlarm_804F6B20();
extern unsigned char ShutdownFunctionInfo_804B26F8[];
void DecrementerExceptionHandler(unsigned char, void*);
void OSRegisterShutdownFunction(void*);
long long __OSGetSystemTime(void);
void InsertAlarm(OSAlarm* alarm, long long fire, OSAlarmHandler handler);
extern void* __OSCurrHeap;
void* OSAllocFromHeap();
extern int __OSInIPL;

extern unsigned short FontEncode;
extern void (*ParseString)(void);
unsigned char* ParseStringS(int, unsigned char*, void*, void*);
void ParseStringW(void);
extern unsigned int __AXContextAuxA;
int VIGetTvFormat(void);
void VIConfigure(void*);
void VIConfigurePan(int, int, int, int);

struct RenderModeObj {
    unsigned int viTVmode;
    unsigned short fbWidth;
    unsigned short efbHeight;
    unsigned short xfbHeight;
    unsigned short viXOrigin;
    unsigned short viYOrigin;
    unsigned short viWidth;
    unsigned short viHeight;
    unsigned int viXFBWidth;
    unsigned char field_rendering;
    unsigned char aa;
    unsigned char sample_pattern[24];
    unsigned char vfilter[7];
};

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

// The original PPCMf/t* functions are written in assembly; these helpers let
// plain C callers reach the same special registers.
static inline unsigned int rdMSR(void)
{
    register unsigned int v;
    asm { mfmsr v }
    return v;
}

static inline void wrMSR(register unsigned int v)
{
    asm { mtmsr v }
}

static inline unsigned int rdHID0(void)
{
    register unsigned int v;
    asm { mfspr v, HID0 }
    return v;
}

static inline void wrHID0(register unsigned int v)
{
    asm { mtspr HID0, v }
}

static inline unsigned int rdL2CR(void)
{
    register unsigned int v;
    asm { mfspr v, L2CR }
    return v;
}

static inline void wrL2CR(register unsigned int v)
{
    asm { mtspr L2CR, v }
}

static inline void wrDEC(register unsigned int v)
{
    asm { mtdec v }
}

static inline void wrMMCR0(register unsigned int v)
{
    asm { mtspr MMCR0, v }
}

static inline void wrMMCR1(register unsigned int v)
{
    asm { mtspr MMCR1, v }
}

static inline void wrPMC1(register unsigned int v)
{
    asm { mtspr PMC1, v }
}

static inline void wrPMC2(register unsigned int v)
{
    asm { mtspr PMC2, v }
}

static inline void wrPMC3(register unsigned int v)
{
    asm { mtspr PMC3, v }
}

static inline void wrPMC4(register unsigned int v)
{
    asm { mtspr PMC4, v }
}

static inline void doSyscall(void)
{
    asm { sc }
}

static inline void haltLoop(void)
{
    asm volatile {
        sync
    waitloop:
        nop
        li r3, 0
        nop
        b waitloop
    }
}

static inline unsigned int rdFPSCR(void)
{
    double t[2];
    asm {
        mffs f31
        stfd f31, t
    }
    return ((unsigned int*)&t)[1];
}

static inline void wrFPSCR(register unsigned int val)
{
    double t[2];
    asm {
        li r4, 0
        stw val, t+4
        stw r4, t
        lfd f31, t
        mtfsf 255, f31
    }
}

static inline unsigned int rdHID2(void)
{
    register unsigned int v;
    asm { mfspr v, 920 }
    return v;
}

#define HID2 920
#define WPAR 921
void PPCMthid2_asm(unsigned int);

extern unsigned int PreCB;
extern unsigned int __AXAuxDspWritePosition;
typedef struct {
    unsigned char pad0[0x480];
    unsigned int value;
    unsigned char pad1[0x17C];
} Unk_804F72A0;
extern Unk_804F72A0 __AXBufferAuxA[3];
typedef struct {
    unsigned char pad0[0x300];
    unsigned int value;
} Unk_804F72A0_300;
extern Unk_804F72A0_300 lbl_804F72A0_300[];
typedef struct OSSramEx {
    unsigned char pad0[0x1c];
    unsigned short wirelessPadID[4];
    unsigned char pad1[0xc];
} OSSramEx;

typedef struct OSSramControl {
    unsigned char pad0[0x14];
    OSSramEx sramEx;
    int interruptLevel;
    int locked;
    int sync;
} OSSramControl;

extern OSSramControl Scb_804F10A0;
void UnlockSram(int, int);
int OSDisableInterrupts(void);
int OSRestoreInterrupts(int);
unsigned int SetInterruptMask(unsigned int, unsigned int);
unsigned int __mfmsr(void);
void __mtmsr(unsigned int);
unsigned int __mfspr(int);
unsigned int PPCMfmsr(void);

void PPCMtmsr(unsigned int value);

unsigned int PPCMfhid0(void);

void PPCMthid0(unsigned int value);

unsigned int PPCMfl2cr(void);
void PPCMtl2cr(unsigned int value);

void PPCMtdec(unsigned int value);

void PPCSync(void);

#pragma push
#pragma optimization_level 1
void PPCHalt(void);
#pragma pop
void PPCMtmmcr0(unsigned int value);

void PPCMtmmcr1(unsigned int value);

void PPCMtpmc1(unsigned int value);

void PPCMtpmc2(unsigned int value);

void PPCMtpmc3(unsigned int value);

void PPCMtpmc4(unsigned int value);

unsigned int PPCMffpscr(void);

void PPCMtfpscr(unsigned int value);

unsigned int PPCMfhid2(void);

extern char lbl_804B22B8[];
void PPCMthid4(register unsigned int value);

void PPCMthid2(register unsigned int value);
void PPCMtwpar(register unsigned int value);
#pragma global_optimizer reset
extern unsigned char __DVDThreadQueue[];
void OSWakeupThread(void *);
extern void OSSleepThread(void *);
extern int OSGetCurrentThread(void);
extern char lbl_804BFDA0[];
extern int lbl_804F1E00[];
extern int IOS_Open(char *, int);
extern int IOS_Close(void *);

#pragma auto_inline off
#pragma dont_inline on
void PPCDisableSpeculation(void);

extern void __mtfsf(unsigned int mask);
void PPCSetFpNonIEEEMode(void);

void __OSFPRInit(void);
void OSReport(const char *, ...);
void PPCMthid4(register unsigned int value);

struct OSContext;
extern const char lbl_804B22F0[];
extern int __OSInIPL;
extern char* AppGameNameForSysMenu;
extern char GameNameBuffer[5];
void OSDumpContext(struct OSContext *);
void PPCHalt(void);
#pragma push
#pragma auto_inline off
#pragma dont_inline on
void __DBExceptionDestinationAux(void);

void __DBExceptionDestination(void);

struct DBInterface;
extern struct DBInterface *__DBInterface;
int __DBIsExceptionMarked(unsigned char ex);

#pragma pop

#pragma dont_inline reset
#pragma auto_inline reset

void DBPrintf(const char *fmt, ...);

void __OSGetIOSRev(OSIOSRev *rev);

int InquiryCallback(int result, unsigned int *params);

void __OSDBIntegrator(void);

void OSExceptionVector(void);
void __OSDBJump(void);

typedef void (*OSExceptionHandlerFn)(unsigned char, void*);
extern OSExceptionHandlerFn* OSExceptionTable_80557D20;
OSExceptionHandlerFn __OSSetExceptionHandler(unsigned char exception, OSExceptionHandlerFn handler);

OSExceptionHandlerFn __OSGetExceptionHandler(unsigned char exception);

void __OSPSInit(void);

unsigned char __OSGetDIConfig(void);

void OSRegisterVersion(const char* id);

extern int __OSInIPL;
extern char* AppGameNameForSysMenu;
extern char GameNameBuffer[5];
void* memcpy(void*, const void*, unsigned long);
char* OSGetAppGamename(void);

unsigned char OSGetAppType(void);

extern OSAlarmQueue AlarmQueue_80557D58;
extern unsigned char ShutdownFunctionInfo_804B26F8[];
void DecrementerExceptionHandler(unsigned char, void*);
void OSRegisterShutdownFunction(void*);
long long __OSGetSystemTime(void);
void InsertAlarm(OSAlarm* alarm, long long fire, OSAlarmHandler handler);
void __OSInitAlarm(void);

void OSCreateAlarm(int* p);

#pragma push
#pragma scheduling off
void OSSetAlarm(OSAlarm* alarm, long long tick, OSAlarmHandler handler);

long long __OSTimeToSystemTime(long long time);
void OSSetPeriodicAlarm(OSAlarm* alarm, long long start, long long period, OSAlarmHandler handler);

#pragma pop
void OSSetAlarmTag(int* p, int v);

int OnReset_80399BA4(int final);

void OSSetAlarmUserData(void* self, unsigned int v);

unsigned int OSGetAlarmUserData(void* self);

Cell* DLInsert(Cell* head, Cell* cell);

void* OSSetCurrentHeap(void* p);

extern void (*uhandler__3std)(void);
extern HeapDesc* HeapArray;
extern int NumHeaps;
extern void* ArenaEnd;
extern void* ArenaStart;
void* OSInitAlloc(void* arenaStart, void* arenaEnd, int maxHeaps);

int OSCreateHeap(void* start, void* end);

#pragma optimize_for_size reset
extern unsigned long __OSArenaHi_80557D70;
unsigned long OSGetMEM1ArenaHi(void);

extern unsigned long s_mem2ArenaHi_80557D74;
unsigned long OSGetMEM2ArenaHi(void);

unsigned long OSGetArenaHi(void);

extern unsigned long __OSArenaLo_80557088;
unsigned long OSGetMEM1ArenaLo(void);

extern unsigned long s_mem2ArenaLo_8055708C;
unsigned long OSGetMEM2ArenaLo(void);

unsigned long OSGetArenaLo(void);

void OSSetMEM1ArenaHi(int arg0);

void OSSetMEM2ArenaHi(int arg0);

void OSSetArenaHi(int arg0);

void OSSetMEM1ArenaLo(int arg0);

void OSSetMEM2ArenaLo(int arg0);

void OSSetArenaLo(int arg0);

void* OSAllocFromMEM1ArenaLo(unsigned long size, unsigned long align);

void __sync(void);
unsigned int PPCMfhid0(void);
void PPCMthid0(unsigned int value);
#pragma push
#pragma dont_inline off
#pragma auto_inline on
void DCEnable(void);
#pragma pop
void DCInvalidateRange(void* addr, unsigned int len);

void DCFlushRange(void* addr, unsigned int len);

void DCStoreRange(void* addr, unsigned int len);

void DCFlushRangeNoSync(void* addr, unsigned int len);

void DCStoreRangeNoSync(void* addr, unsigned int len);

void DCZeroRange(void* addr, unsigned int len);

void ICInvalidateRange(void* addr, unsigned int len);

#pragma auto_inline on
void ICEnable(void);

void __LCEnable(void);
void LCEnable(void);

void LCDisable(void);

void LCLoadBlocks(unsigned int a, unsigned int b, unsigned int c);

void LCStoreBlocks(unsigned int addr, unsigned int val, int count);

unsigned int LCStoreData(unsigned int addr, unsigned int len);

unsigned int LCQueueLength(void);

#pragma auto_inline on
int LCQueueWait(unsigned int n);
extern void __OSSaveFPUContext(int a, int b, void *c);
#pragma global_optimizer off
void OSSaveFPUContext(int a, int b);

void OSSetCurrentContext(void*);
#pragma global_optimizer off
void OSSetCurrentContext(void *context);
#pragma global_optimizer reset

unsigned int OSGetCurrentContext(void);

int OSSaveContext(unsigned char* ctx);

#pragma global_optimizer reset
unsigned int OSGetStackPointer(void);

int OSSwitchFiber(int (*fn)(void));

void* memset(void* dst, int val, unsigned long n);
extern char __clearAuxA;
void OSClearContext(void* context);

void OSInitContext(unsigned char* ctx, unsigned int srr0, unsigned int gpr1);

void __OSContextInit(void);

extern void* memset(void*, int, unsigned long);
extern unsigned long strlen(const char*);
extern char* strcpy(char*, const char*);
int fn_8039B9EC(char* buf, int argc, unsigned int* argv);

void Run(void (*addr)(void));

extern int Prepared;
void fn_8039BECC(void);

void __OSGetExecParams(void* params);

extern int DVDLowIntType;
void callback(int arg0);

#pragma global_optimizer off
void ConfigureVideo(unsigned short fbWidth, unsigned short xfbHeight);
#pragma global_optimizer reset
#pragma push
#pragma global_optimizer off
unsigned short OSGetFontEncode(void);
#pragma pop
unsigned short OSSetFontEncode(unsigned short encode);

extern unsigned short* FontDataAnsi;
extern unsigned short* FontDataSjis;
unsigned int GetFontCode(unsigned int);
unsigned char* ParseStringS(int type, unsigned char* src, void* out1, void* out2);

#pragma push
#pragma optimize_for_size on
void OSGetFontWidth(const char *str, unsigned int *width);

extern unsigned int __mfmsr(void);
extern void __mtmsr(unsigned int);
#pragma inline on
#pragma inline on
int OSDisableInterrupts(void);
int OSEnableInterrupts(void);
#pragma inline on
int OSRestoreInterrupts(int enabled);
extern void* __AXStackTail[];
extern int __AXCallbackStack;
extern void (**InterruptHandlerTable_80557DB0)(short, void*);
void (*__OSSetInterruptHandler(short interrupt, void (*handler)(short, void*)))(short, void*);

void (*__OSGetInterruptHandler(int interrupt))(short, void*);

unsigned int __OSMaskInterrupts(unsigned int mask);

extern void ExternalInterruptHandler(unsigned char, void*);
extern int OSDisableInterrupts(void);
extern int OSRestoreInterrupts(int);
#pragma optimize_for_size off
void __OSInterruptInit(void);

unsigned int __OSMaskInterrupts(unsigned int mask);

extern unsigned int SetInterruptMask(unsigned int, unsigned int);
extern unsigned int SetInterruptMask(unsigned int, unsigned int);
#pragma optimize_for_size off
unsigned int __OSUnmaskInterrupts(unsigned int requested);
#pragma optimize_for_size off
void __OSModuleInit(void);
extern void OSInitThreadQueue(unsigned int* p);
#pragma use_lmw_stmw off
#pragma optimize_for_size off
void OSInitMessageQueue(unsigned int *queue, unsigned int *messages, unsigned int capacity);

int OSSendMessage(int *queue, int msg, unsigned int block);

void OSSleepThread(void*);
int OSReceiveMessage(unsigned char* self, int* arg1, int arg2);

int OSJamMessage(int *queue, int msg, unsigned int block);

#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
unsigned int OSGetPhysicalMem1Size(void);

unsigned int OSGetPhysicalMem2Size(void);

unsigned int OSGetConsoleSimulatedMem1Size(void);

unsigned int OSGetConsoleSimulatedMem2Size(void);

int fn_8039FAB4(int enable);

void __OSInitMemoryProtection(void);
void ConfigMEM2_52MB(void);

#pragma inline_max_size 1000
void ConfigMEM2_56MB(void);
extern void MEMIntrruptHandler(short, void *);
extern void BATConfig(void);
extern unsigned char ShutdownFunctionInfo_804B3A70[];
extern unsigned int __OSUnmaskInterrupts(unsigned int);
void __OSInitMemoryProtection(void);

void ConfigMEM2_64MB(void);

void ConfigMEM2_112MB(void);

void ConfigMEM2_128MB(void);

void ConfigMEM_ES1_0(void);

void RealMode(unsigned int addr);

void OSInitMutex(unsigned int *queue);

extern int __OSPromoteThread(char *, int);
void OSLockMutex(char *mutex);

void OSUnlockMutex(char *mutex);

void __OSUnlockAllMutex(char *thread);

int OSTryLockMutex(char *mutex);

extern unsigned int __OSNextPartitionType;
extern void __OSBootDol(int, unsigned int, int *);
void __OSReboot(unsigned int offset, int arg);

#pragma pop
extern unsigned int SaveStart;
extern unsigned int SaveEnd;
void OSGetSaveRegion(unsigned int* a, unsigned int* b);

void OSRegisterShutdownFunction(void* info_);

int __OSCallShutdownFunctions(int arg1, int arg2);

int __OSGetDiscState(unsigned int arg);

extern unsigned char OSGetAppType(void);
void __OSStopPlayRecord(void);
int __OSUnRegisterStateEvent(void);
int OSDisableScheduler(void);
void __OSShutdownDevices(unsigned int);
int OSEnableScheduler(void);
void __OSRelaunchTitle(void*);
void __OSReboot(unsigned int, int);
extern int __OSInNandBoot;
extern int __OSInReboot;
int __OSInitSTM(void);
void __OSHotReset(void);
void OSPanic(const char*, int, const char*, ...);
extern char lbl_804B3A80[];
extern char lbl_804B3A8C[];
extern int bootThisDol;
void OSRestart(void* self);

extern unsigned int __DVDGetCoverStatus(void);
extern int __OSGetRTCFlags(unsigned int*);
int __OSReadStateFlags(void*);
int __DVDPrepareReset(void);
void __OSClearRTCFlags(void);
int __OSWriteStateFlags(void*);
void __OSLaunchMenu(void);
void __VISetRGBModeImm(void);
int __OSGetDiscState(unsigned int);
void __OSReturnToMenu(unsigned char menuMode);

int __OSSyncSram(void);

unsigned short OSGetWirelessID(int chan);

void OSSetWirelessID(int chan, unsigned int value);

void OSInitSemaphore(int *p, int val);

int OSSignalSemaphore(int *p);

extern long long OSGetTime(void);
void OSInitStopwatch(unsigned int *p, unsigned int value);

void OSStartStopwatch(unsigned char *p);

void OSStopStopwatch(unsigned char *p);

long long OSCheckStopwatch(unsigned char *p);

extern unsigned char __OSSystemCallVectorStart[];
extern unsigned char __OSSystemCallVectorEnd[];
extern void DCFlushRangeNoSync(void*, unsigned int);
extern void ICInvalidateRange(void*, unsigned int);
void __OSInitSystemCall(void);

void DefaultSwitchThreadCallback_803A1C84(void);

void OSInitThreadQueue(unsigned int* p);

int OSGetCurrentThread(void);

extern int Reschedule_80557DD0;
int OSDisableScheduler(void);

extern volatile int RunQueueHint_80557DD4;
extern int SelectThread(int);
void __OSUnlockAllMutex(char *);
typedef struct OSThread {
    struct OSThread* next;
    struct OSThread* prev;
    unsigned short state;
    unsigned short attr;
    int suspend;
    int priority;
    void* queue;
} OSThread;
typedef struct OSThreadQueue {
    OSThread* head;
    OSThread* tail;
} OSThreadQueue;
extern OSThreadQueue RunQueue[32];
extern volatile int RunQueueBits_80557DD8;
void OSExitThread(void *thread);

void OSSleepThread(void *queue);

void OSWakeupThread(void* queue);

void* OSSetIdleFunction(void* param_1, void* param_2, void* param_3, void* param_4);

extern char IdleThread[0x300];
extern void OSCancelThread(void*);
unsigned int fn_803A3210(void);

unsigned int OSGetAlarmUserData();
void OSResumeThread();
void SleepAlarmHandler(void);

void OSSleepTicks(long long ticks);

unsigned long __mftb(void);
#pragma push
#pragma optimize_for_size on
unsigned int OSGetTick(void);
#pragma pop
long long __OSTimeToSystemTime(long long time);

unsigned short* OSUTF16to32(unsigned short* src, unsigned int* dst);

void terminate__3stdFv(void);
extern unsigned short UcsAnsiTable[];
extern unsigned short* UcsSjisTable[];
unsigned short OSUTF32toSJIS(unsigned int c);

extern unsigned long IpcBufferHi_80557DE0;
unsigned long fn_803A3954(void);

extern unsigned long IpcBufferLo_805570C8;
unsigned long fn_803A395C(void);

typedef void (*ResetCb)(void);
extern ResetCb ResetCallback_80557E04;
extern int StmEhRegistered_80557DF8;
extern int StmEhDesc_80557DF4;
extern unsigned char StmEhInBuf_804F1B00[];
extern unsigned char StmEhOutBuf_804F1B20[];
extern void __OSDefaultResetCallback(void);
extern void __OSStateEventHandler(int, void*);
extern int lbl_805570D8;
extern int lbl_80557E30;
extern int lbl_80557E34;
extern int lbl_80557E38;
extern int lbl_80557E3C;
extern unsigned char lbl_804F1E20[];
extern unsigned char lbl_804F1E40[];
extern char lbl_804BFDFC[];
int fn_803A4C34(int, void*);
int fn_803A4E7C(int value, void* out);
extern int IOS_IoctlAsync(int, int, void*, unsigned, void*, unsigned, void*, void*);
extern int StmReady_80557DEC;
extern int StmImDesc_80557DF0;
extern unsigned char StmImInBuf[];
extern unsigned char StmImOutBuf[];
extern int IOS_Ioctl(int, int, void*, int, void*, int);
extern int StmVdInUse_80557DFC;
int __OSVIDimReplyHandler(void);
extern int NANDInit(void);
extern int PlayRecordTerminate_80557E18;
extern int PlayRecordGet_80557E10;
extern int PlayRecordState_805570D0;
extern int PlayRecordError_80557E14;
extern int PlayRecordRetry_80557E20;
extern int PlayRecordTerminated_80557E1C;
extern int PlayRecordLastError_80557E24;
extern void PlayRecordCallback_803A403C(int, int);
ResetCb fn_803A397C(ResetCb callback);

extern unsigned char StmVdInBuf[];
extern unsigned char StmVdOutBuf[];
int __OSSetVIForceDimming(int param_1, int param_2, unsigned param_3);

int __OSUnRegisterStateEvent(void);

int __OSVIDimReplyHandler(void);

void __OSDefaultResetCallback(void);

void __OSDefaultPowerCallback(void);

void PlayRecordCallback_803A403C(int, int);
void PlayRecordAlarmCallback(void);

void __OSStartPlayRecord(void);

extern unsigned char StateFlags[0x20];
extern char lbl_804BFCB8[];
extern int NANDOpen(const char *, void *, unsigned char);
extern int NANDWrite(void *, void *, unsigned long);
extern int NANDClose(void *);
extern void *memcpy(void *, const void *, unsigned long);
#pragma optimize_for_size off
int __OSWriteStateFlags(void *flags);

int NWC24SuspendScheduler(void);

#pragma optimize_for_size reset
int fn_803A4C34(int param_1, void* param_2);
#pragma optimize_for_size reset
int fn_803A4E7C(int value, void* out);

extern unsigned int spinUpValue;
extern char lbl_804BFE48[];
extern int NANDPrivateGetStatus(void*, void*);
extern int NANDPrivateDelete(const char*);
extern int NANDPrivateCreate(void*, int, int);
extern unsigned long long __OSExpireTime;
extern void OSSuspendThread(void*);
extern void __OSPlayTimeRebootThread(void);
extern int OSCreateThread(void*, void (*)(void), int, void*, int, int, int);
extern void __OSHotResetForError(void);
void __OSPlayTimeRebootCallback(void);

extern int ESP_GetTicketViews(unsigned int, unsigned int, int, unsigned int *);
extern int NANDSecretGetUsage(char *, unsigned int *, unsigned int *);
extern char lbl_804BFEC0[];
int __OSCheckTmdSysVersion(int param_1);

extern void __init_cpp(void);
void __init_user(void);

void __init_cpp(void);

void exit(int status);

void PSMTXIdentity(Mtx* m);

extern float Unit01;
#pragma push
#pragma ppc_ps on
extern void PSMTXConcat(const float (*a)[4], const float (*b)[4], float (*c)[4]);
void PSMTXConcat(const float (*a)[4], const float (*b)[4], float (*c)[4]);

#pragma push
#pragma ppc_ps on
int PSMTXInverse(const float (*a)[4], float (*b)[4]);
#pragma pop

#pragma pop
extern float lbl_8055EF84;
extern double sin(double x);
extern double cos(double x);
void __PSMTXRotAxisRadInternal(float (*m)[4], const float* axis, float s, float c);
void PSMTXRotTrig(float (*m)[4], int axis, float sinA, float cosA);

void __PSMTXRotAxisRadInternal(float (*m)[4], const float* axis, float s, float c);

void PSMTXTrans(float (*m)[4], float x, float y, float z);

void PSMTXTransApply(const float (*src)[4], float (*dst)[4], float x, float y, float z);

void PSMTXScale(float (*m)[4], float x, float y, float z);

extern float lbl_8055EF48;
extern float lbl_8055EF54;
extern float lbl_8055EF58;
extern double tan(double x);
void C_MTXLightPerspective(float *m, float a, float b, float c, float d, float e, float f);

extern float lbl_8055EF60;
extern float lbl_8055EF68;
extern float lbl_8055EF6C;
extern float lbl_8055EF70;
extern float lbl_8055EF74;
extern double tan(double);
void C_MTXPerspective(float *m, float a, float b, float c);

void PSVECNormalize(Vec3 *v, Vec3 *out);

extern float lbl_8055EF78;
extern float lbl_8055EF7C;
#pragma paired on
float PSVECMag(const float* v);
#pragma paired reset
float PSVECDotProduct(const float* a, const float* b);

void PSVECCrossProduct(const float* a, const float* b, float* dst);

void PSVECNormalize(Vec3 *v, Vec3 *out);
void PSVECAdd(Vec3 *a, Vec3 *b, Vec3 *out);
float PSVECDotProduct(const float *a, const float *b);
void C_VECHalfAngle(float *pa, float *pb, float *out);

void C_VECReflect(Vec3 *v, Vec3 *axis, Vec3 *out);

float PSVECSquareDistance(float *a, float *b);

extern void* BootInfo_80557E7C;
extern void* FstStart_80557E78;
extern unsigned int MaxEntryNum_80557E70;
extern void* FstStringStart_80557E74;
extern unsigned int __DVDLayoutFormat;
void __DVDFSInit(void);

int DVDFastOpen(int entrynum, void* fileinfo);

extern unsigned int LastError;
extern unsigned int executing;
extern unsigned int LastState;
typedef struct { unsigned int field_0; unsigned int field_4; unsigned int field_8; unsigned int pad_0xc[11]; unsigned int field_38; } BootInfo;
typedef struct DVDCommandBlock2 {
    struct DVDCommandBlock2 *next;
    struct DVDCommandBlock2 *prev;
    unsigned int state;
    unsigned int command;
    unsigned int offset;
    unsigned int length;
    void* addr;
    unsigned int currTransferSize;
    unsigned int transferredSize;
    void* id;
    void* callback;
    void* userData;
    unsigned int completed;
} DVDCommandBlock2;
extern char lbl_804F6A00[];
extern BootInfo *bootInfo_80557F08;
extern DVDCommandBlock2 BB2_804F6A00;
void cbForStateReadingFST(unsigned int);
extern char lbl_804C0248[];
extern char lbl_80557114[]; /* string, passed as li @sda21 by target */
extern unsigned int NumInternalRetry;
void DVDLowClearCoverInterrupt(int);
int DVDLowRead(void *, unsigned int, unsigned int, void (*)(unsigned int));
void stateDownRotation(void);

int DVDClose(void *self);

extern void OSPanic(const char*, int, const char*, ...);
extern int DVDReadAbsAsyncPrio(int, int, int, int, void*, int);
extern void cbForReadAsync(void);
extern char lbl_804C0198[];
extern char lbl_80557100;
int DVDReadAsyncPrio(int self, int a, int b, int c, int d, int e);

void cbForReadAsync(void);

extern unsigned char __DVDThreadQueue[8];
extern unsigned char __DVDThreadQueue[8];
void cbForReadSync(void);

void StampCommand(unsigned int command, unsigned int offset, unsigned int length)
{
    extern unsigned int CommandInfoCounter;
    extern unsigned char __ErrorInfo[0x80];
    int level;
    unsigned char *p;
    unsigned int i;

    level = OSDisableInterrupts();
    if (CommandInfoCounter >= 5) {
        CommandInfoCounter = 0;
    }
    p = __ErrorInfo;
    i = CommandInfoCounter;
    *(unsigned int *)(p + i * 0x14 + 0x1c) = command;
    i = CommandInfoCounter;
    *(unsigned int *)(p + i * 0x14 + 0x20) = offset;
    i = CommandInfoCounter;
    *(unsigned int *)(p + i * 0x14 + 0x24) = length;
    *(unsigned int *)(p + i * 0x14 + 0x2c) = OSGetTick();
    CommandInfoCounter = CommandInfoCounter + 1;
    OSRestoreInterrupts(level);
}

void defaultOptionalCommandChecker(void)
{
}

static inline __attribute__((always_inline)) void StampBusy(unsigned int command, unsigned int offset, unsigned int length)
{
    extern unsigned char __ErrorInfo[0x80];
    int level;
    unsigned int i;

    level = OSDisableInterrupts();
    if (CommandInfoCounter_80557E80 >= 5) {
        CommandInfoCounter_80557E80 = 0;
    }
    i = CommandInfoCounter_80557E80;
    *(unsigned int *)((char *)__ErrorInfo + i * 0x14 + 0x1c) = command;
    i = CommandInfoCounter_80557E80;
    *(unsigned int *)((char *)__ErrorInfo + i * 0x14 + 0x20) = offset;
    i = CommandInfoCounter_80557E80;
    *(unsigned int *)((char *)__ErrorInfo + i * 0x14 + 0x24) = length;
    *(unsigned int *)((char *)__ErrorInfo + CommandInfoCounter_80557E80 * 0x14 + 0x2c) = OSGetTick();
    CommandInfoCounter_80557E80 = CommandInfoCounter_80557E80 + 1;
    OSRestoreInterrupts(level);
}

void stateReadingFST(void)
{
    extern unsigned char __ErrorInfo[0x80];
    extern volatile unsigned int CommandInfoCounter_80557E80;
    int level;
    unsigned int offset;
    unsigned int length;
    unsigned int i;

    LastState = (unsigned int)stateReadingFST;
    if (bootInfo_80557F08->field_8 > BB2_804F6A00.completed) {
        OSPanic(lbl_80557114, 0x43b, lbl_804C0248);
    }
    DVDLowClearCoverInterrupt(0);
    level = __DVDLayoutFormat;
    offset = BB2_804F6A00.offset >> level;
    length = ((BB2_804F6A00.length << (1 - (level & 1))) + 0x1f) & ~0x1f;
    level = OSDisableInterrupts();
    if (CommandInfoCounter_80557E80 >= 5) {
        CommandInfoCounter_80557E80 = 0;
    }
    i = CommandInfoCounter_80557E80;
    *(unsigned int *)((char *)__ErrorInfo + i * 0x14 + 0x1c) = 0x25;
    i = CommandInfoCounter_80557E80;
    *(unsigned int *)((char *)__ErrorInfo + i * 0x14 + 0x20) = offset;
    i = CommandInfoCounter_80557E80;
    *(unsigned int *)((char *)__ErrorInfo + i * 0x14 + 0x24) = length;
    *(unsigned int *)((char *)__ErrorInfo + CommandInfoCounter_80557E80 * 0x14 + 0x2c) = OSGetTick();
    CommandInfoCounter_80557E80 = CommandInfoCounter_80557E80 + 1;
    OSRestoreInterrupts(level);
    level = __DVDLayoutFormat;
    offset = BB2_804F6A00.offset >> level;
    length = ((BB2_804F6A00.length << (1 - (level & 1))) + 0x1f) & ~0x1f;
    DVDLowRead((void *)bootInfo_80557F08->field_38, length, offset, cbForStateReadingFST);
}

extern void OSSleepThread(void *);
extern void __DVDPrintFatalMessage(void);
extern void OSWakeupThread(void *);
void FatalAlarmHandler(void)
{
    __DVDPrintFatalMessage();
}

void cbForStoreErrorCode1(void)
{
    DVDLowStopMotor(0, 0, cbForStateError);
}

void cbForStoreErrorCode2(void)
{
    DVDLowSetSpinupFlag(0);
    DVDLowReset(cbForStateError);
    ResetRequired = 0;
    ResumeFromHere = 0;
}

int CategorizeError(unsigned int msg)
{
    unsigned int uMsg;

    if (msg == 0x20400) {
        LastError = msg;
        return 1;
    }
    uMsg = msg & 0xFFFFFF;
    if (uMsg == 0x62800 || uMsg == 0x23A00 || uMsg == 0x53000 || uMsg == 0xB5A01) {
        return 0;
    }
    if (uMsg == 0x52000) {
        if (*(unsigned int *)(executing + 8) == 0x25 || LastState == (unsigned int)stateDownRotation) {
            return 0;
        }
    }
    (*(volatile int *)&NumInternalRetry)++;
    if (*(volatile int *)&NumInternalRetry == 2) {
        if (uMsg == LastError) {
            LastError = uMsg;
            return 1;
        }
        LastError = uMsg;
        return 2;
    }
    LastError = uMsg;
    if (uMsg == 0x31100 || *(unsigned int *)(executing + 8) == 5) {
        return 2;
    }
    return 3;
}

extern unsigned int CommandInfoCounter;
extern unsigned char __ErrorInfo[0x80];

typedef struct DVDCommandInfo {
    unsigned int command;
    unsigned int offset;
    unsigned int length;
    int intType;
    unsigned int tick;
} DVDCommandInfo;

typedef struct DVDErrorInfo {
    char gameName[4];
    unsigned char diskNumber;
    unsigned char gameVersion;
    unsigned char audioStreaming;
    unsigned char streamChecking;
    unsigned int unk_0x8;
    unsigned int unk_0xc;
    unsigned int unk_0x10;
    unsigned int unk_0x14;
    unsigned int status;
    unsigned int error;
    unsigned int dateTime;
    DVDCommandInfo lastCommand[5];
    unsigned int nextOffset;
} DVDErrorInfo;

extern DVDErrorInfo CancelCallback;
extern unsigned int Canceling_80557E90;
extern unsigned int executing_80557F10;
extern void* CancelCallback_80557F00;
extern volatile int PauseFlag;
extern volatile int PausingFlag;
void __DVDClearWaitingQueue(void);
int DVDCancelAsync(DVDCommandBlock*, void (*)(int, DVDCommandBlock*));
DVDCommandBlock* __DVDPopWaitingQueue(void);
void stateReady(void);
extern void DVDLowClearCoverInterrupt(int);
extern void DVDLowSetMaximumRotation(int, void (*)(unsigned int));
void cbForStateDownRotation(unsigned int);
extern unsigned int OSGetTick(void);
extern void DVDLowStopMotor(int, int, void (*)(void));
extern void cbForStateGoToRetry(unsigned int intType);
extern unsigned int __div2i(unsigned int, unsigned int, unsigned int, unsigned int);
void cbForStoreErrorCode3(void)
{
    DVDCommandInfo *p;
    int level;

    level = OSDisableInterrupts();
    if (!(CommandInfoCounter < 5))
        CommandInfoCounter = 0;
    p = ((DVDErrorInfo *)__ErrorInfo)->lastCommand;
    p[CommandInfoCounter].intType = 0x10;
    p[CommandInfoCounter].offset = 0;
    p[CommandInfoCounter].length = 0;
    p[CommandInfoCounter].tick = OSGetTick();
    CommandInfoCounter += 1;
    OSRestoreInterrupts(level);
    DVDLowStopMotor(0, 0, (void (*)(void))cbForStateGoToRetry);
}

void cbForStateGettingError(unsigned int type)
{
    extern unsigned char __ErrorInfo[0x80];
    extern unsigned int Canceling_80557E90, ResumeFromHere_80557E94;
    extern char DummyCommandBlock_804F6A20[];
    extern unsigned long DVDLowGetImmBufferReg(void);
    extern int MotorState_80557EF0;
    extern unsigned int WaitingForCoverOpen_80557EA4, WaitingForCoverClose_80557EA8;
    extern void stateCoverClosed_803AA854(void);
    extern char CoverAlarm_804F6A80[];
    extern void CoverAlarmHandler(void);
    extern void cbForUnrecoveredError(unsigned int);
    extern void cbForStateCheckID1(unsigned int);
    extern void DVDLowSeek(unsigned int, void (*)(unsigned int));
    unsigned int status, error, category, resume;
    int canceled;
    int level = OSDisableInterrupts();
    if (!CommandInfoCounter_80557E80)
        *(unsigned int *)(__ErrorInfo + 120) = type;
    else
        *(unsigned int *)(__ErrorInfo + CommandInfoCounter_80557E80 * 20 + 20) = type;
    OSRestoreInterrupts(level);
    if (type == 16) {
        __DVDStoreErrorCode(0x1234568, cbForStoreErrorCode2);
        return;
    }
    if (type == 32) {
        __DVDStoreErrorCode(0x1234569, cbForStoreErrorCode2);
        return;
    }
    if (type & 2) {
        __DVDStoreErrorCode(0x1234567, cbForStoreErrorCode1);
        return;
    }
    error = DVDLowGetImmBufferReg();
    status = error & 0xff000000;
    category = CategorizeError(error);
    if (category == 1) {
        __DVDStoreErrorCode(error, cbForStoreErrorCode1);
        return;
    }
    if (category == 2 || category == 3) resume = 0;
    else if (status == 0x1000000) resume = 4;
    else if (status == 0x2000000) resume = 6;
    else if (status == 0x3000000) resume = 3;
    else if (!status) {
        if (error == 0x53000) resume = 1;
        else resume = 5;
    }
    else resume = 5;
    if (Canceling_80557E90) {
        unsigned int block = executing_80557F10;
        ResumeFromHere_80557E94 = resume;
        Canceling_80557E90 = 0;
        executing_80557F10 = (unsigned int)DummyCommandBlock_804F6A20;
        *(int *)(block + 12) = 10;
        if (*(void **)(block + 40)) (*(void (**)(int,unsigned int))(block + 40))(-3, block);
        if (CancelCallback_80557F00) ((void (*)(int,unsigned int))CancelCallback_80557F00)(0, block);
        stateReady();
        canceled = 1;
    } else canceled = 0;
    if (canceled) return;
    if (category == 2) {
        __DVDStoreErrorCode(error, cbForStoreErrorCode3);
    } else if (category == 3) {
        if ((error & 0xffffff) == 0x31100) {
            unsigned int offset = *(unsigned int *)(executing_80557F10 + 16);
            level = OSDisableInterrupts();
            if (CommandInfoCounter_80557E80 >= 5) CommandInfoCounter_80557E80 = 0;
            *(unsigned int *)(__ErrorInfo + CommandInfoCounter_80557E80 * 20 + 28) = 2;
            *(unsigned int *)(__ErrorInfo + CommandInfoCounter_80557E80 * 20 + 32) = offset;
            *(unsigned int *)(__ErrorInfo + CommandInfoCounter_80557E80 * 20 + 36) = 0;
            *(unsigned int *)(__ErrorInfo + CommandInfoCounter_80557E80 * 20 + 44) = OSGetTick();
            CommandInfoCounter_80557E80++;
            OSRestoreInterrupts(level);
            DVDLowSeek(*(unsigned int *)(executing_80557F10 + 16), cbForUnrecoveredError);
        } else ((void (*)(unsigned int))LastState)(executing_80557F10);
    } else if (status == 0x1000000) {
        *(int *)(executing_80557F10 + 12) = 5;
        MotorState_80557EF0 = 1;
        if (!WaitingForCoverOpen_80557EA4 && !WaitingForCoverClose_80557EA8) {
            WaitingForCoverOpen_80557EA4 = 1;
            OSCreateAlarm((int *)CoverAlarm_804F6A80);
            OSSetPeriodicAlarm((OSAlarm *)CoverAlarm_804F6A80, OSGetTick(),
                ((*(volatile unsigned int *)0x800000f8 >> 2) / 1000) * 100, (OSAlarmHandler)CoverAlarmHandler);
        }
    } else if (status == 0x2000000) {
        *(int *)(executing_80557F10 + 12) = 3;
        stateCoverClosed_803AA854();
    } else if (status == 0x3000000) {
        *(int *)(executing_80557F10 + 12) = 4;
        MotorState_80557EF0 = 1;
        if (!WaitingForCoverOpen_80557EA4 && !WaitingForCoverClose_80557EA8) {
            WaitingForCoverOpen_80557EA4 = 1;
            OSCreateAlarm((int *)CoverAlarm_804F6A80);
            OSSetPeriodicAlarm((OSAlarm *)CoverAlarm_804F6A80, OSGetTick(),
                ((*(volatile unsigned int *)0x800000f8 >> 2) / 1000) * 100, (OSAlarmHandler)CoverAlarmHandler);
        }
    } else if (!status) {
        if (error == 0x53000) {
            level = OSDisableInterrupts();
            if (CommandInfoCounter_80557E80 >= 5) CommandInfoCounter_80557E80 = 0;
            *(unsigned int *)(__ErrorInfo + CommandInfoCounter_80557E80 * 20 + 28) = 16;
            *(unsigned int *)(__ErrorInfo + CommandInfoCounter_80557E80 * 20 + 32) = 0;
            *(unsigned int *)(__ErrorInfo + CommandInfoCounter_80557E80 * 20 + 36) = 0;
            *(unsigned int *)(__ErrorInfo + CommandInfoCounter_80557E80 * 20 + 44) = OSGetTick();
            CommandInfoCounter_80557E80++;
            OSRestoreInterrupts(level);
            DVDLowStopMotor(0, 0, (void (*)(void))cbForStateCheckID1);
        } else __DVDStoreErrorCode(0x1234567, cbForStoreErrorCode1);
    } else __DVDStoreErrorCode(0x1234567, cbForStoreErrorCode1);
}

void cbForUnrecoveredError(unsigned int intType)
{
    int level;

    level = OSDisableInterrupts();
    if (CommandInfoCounter_80557E80 == 0) {
        *(unsigned int *)(__ErrorInfo + 0x78) = intType;
    } else {
        *(unsigned int *)(__ErrorInfo + CommandInfoCounter_80557E80 * 0x14 + 0x14) = intType;
    }
    OSRestoreInterrupts(level);
    if (intType == 0x10) {
        __DVDStoreErrorCode(0x1234568, cbForStoreErrorCode2);
    } else if (intType == 0x20) {
        __DVDStoreErrorCode(0x1234569, cbForStoreErrorCode2);
    } else if ((intType & 1) != 0) {
        level = OSDisableInterrupts();
        if (CommandInfoCounter_80557E80 >= 5) {
            CommandInfoCounter_80557E80 = 0;
        }
        *(unsigned int *)(__ErrorInfo + CommandInfoCounter_80557E80 * 0x14 + 0x1c) = 0x10;
        *(unsigned int *)(__ErrorInfo + CommandInfoCounter_80557E80 * 0x14 + 0x20) = 0;
        *(unsigned int *)(__ErrorInfo + CommandInfoCounter_80557E80 * 0x14 + 0x24) = 0;
        *(unsigned int *)(__ErrorInfo + CommandInfoCounter_80557E80 * 0x14 + 0x2c) = OSGetTick();
        CommandInfoCounter_80557E80 = CommandInfoCounter_80557E80 + 1;
        OSRestoreInterrupts(level);
        DVDLowStopMotor(0, 0, (void (*)(void))cbForStateGoToRetry);
    } else {
        level = OSDisableInterrupts();
        if (CommandInfoCounter_80557E80 >= 5) {
            CommandInfoCounter_80557E80 = 0;
        }
        *(unsigned int *)(__ErrorInfo + CommandInfoCounter_80557E80 * 0x14 + 0x1c) = 0x27;
        *(unsigned int *)(__ErrorInfo + CommandInfoCounter_80557E80 * 0x14 + 0x20) = 0;
        *(unsigned int *)(__ErrorInfo + CommandInfoCounter_80557E80 * 0x14 + 0x24) = 0;
        *(unsigned int *)(__ErrorInfo + CommandInfoCounter_80557E80 * 0x14 + 0x2c) = OSGetTick();
        CommandInfoCounter_80557E80 = CommandInfoCounter_80557E80 + 1;
        OSRestoreInterrupts(level);
        DVDLowRequestError((void (*)(void))cbForUnrecoveredErrorRetry);
    }
}

extern void __DVDStoreErrorCode(unsigned int, void (*)(void));
extern void (*Callback_80557F20)(void);
int DVDLowPrepareStatusRegister(void (*)(void));
void cbForPrepareStatusRegister(void);
extern unsigned long DVDLowGetImmBufferReg(void);
void cbForUnrecoveredErrorRetry(unsigned int intType)
{
    int level;

    level = OSDisableInterrupts();
    if ((*(volatile int *)&CommandInfoCounter) == 0) {
        *(unsigned int*)((char*)__ErrorInfo + 0x78) = intType;
    } else {
        *(unsigned int*)((char*)__ErrorInfo + (*(volatile int *)&CommandInfoCounter) * 0x14 + 0x14) = intType;
    }
    OSRestoreInterrupts(level);
    if (intType == 0x10) {
        __DVDStoreErrorCode(0x1234568, cbForStoreErrorCode2);
    } else if (intType == 0x20) {
        __DVDStoreErrorCode(0x1234569, cbForStoreErrorCode2);
    } else if ((intType & 2) != 0) {
        __DVDStoreErrorCode(0x1234567, cbForStoreErrorCode1);
    } else {
        __DVDStoreErrorCode((unsigned int)DVDLowGetImmBufferReg(), cbForStoreErrorCode1);
    }
}

extern unsigned int NumInternalRetry_80557E98, CurrCommand_80557F04, WaitingForCoverOpen_80557EA4, WaitingForCoverClose_80557EA8;
void cbForStateOpenPartition(unsigned int);
void cbForStateGettingError();
extern unsigned int *BootGameInfo_80557EC8, *PartInfo_80557ECC, *GameToc_80557ED0;
extern unsigned int __DVDNumTmdBytes_80557EE0, ResumeFromHere_80557E94;
extern unsigned char __DVDTicketViewBuffer_804F1F00[];
extern void cbForStateOpenPartition2(unsigned int);
extern void DVDLowOpenPartition();
extern void DVDLowOpenPartitionWithTmdAndTicketView();
void cbForStateReadingPartitionInfo(unsigned int intType)
{
    extern int MotorState_80557EF0;
    extern void CoverAlarmHandler(void);
    extern void cbForStateGettingError();
    extern volatile unsigned int CommandInfoCounter_80557E80;
    unsigned char *base = __DVDTicketViewBuffer_804F1F00;
    int valid;
    register int level;
    unsigned int offset;
    short i;
    level = OSDisableInterrupts();
    if (!CommandInfoCounter_80557E80)
        ((DVDCommandInfo*)(__ErrorInfo + 0x1c))[4].intType = intType;
    else
        ((DVDCommandInfo*)(__ErrorInfo + 0x1c))[CommandInfoCounter_80557E80 - 1].intType = intType;
    OSRestoreInterrupts(level);
    if (intType == 0x10)
        __DVDStoreErrorCode(0x1234568, cbForStoreErrorCode2);
    else if (intType == 0x20)
        __DVDStoreErrorCode(0x1234569, cbForStoreErrorCode2);
    else if (intType & 1) {
        NumInternalRetry_80557E98 = 0;
        PartInfo_80557ECC = (unsigned int*)(base + 0x4c00);
        BootGameInfo_80557EC8 = 0;
        if (*(unsigned int*)0x80003198) {
            BootGameInfo_80557EC8 = PartInfo_80557ECC;
            BootGameInfo_80557EC8[1] = *(unsigned int*)0x80003194;
            BootGameInfo_80557EC8[0] = *(unsigned int*)0x80003198;
        } else {
            for (i = 0; i < *GameToc_80557ED0; i++, PartInfo_80557ECC += 2)
                if (PartInfo_80557ECC[1] == *(unsigned int*)0x80003194)
                    BootGameInfo_80557EC8 = PartInfo_80557ECC;
        }
        if (BootGameInfo_80557EC8) {
            switch (CurrCommand_80557F04) {
            case 3:
            NumInternalRetry_80557E98 = 0;
            DVDLowClearCoverInterrupt(0);
            offset = BootGameInfo_80557EC8[0];
            level = OSDisableInterrupts();
            if (CommandInfoCounter_80557E80 >= 5) CommandInfoCounter_80557E80 = 0;
            ((DVDCommandInfo*)(__ErrorInfo + 0x1c))[CommandInfoCounter_80557E80].command = 0x22;
            ((DVDCommandInfo*)(__ErrorInfo + 0x1c))[CommandInfoCounter_80557E80].offset = offset;
            ((DVDCommandInfo*)(__ErrorInfo + 0x1c))[CommandInfoCounter_80557E80].length = 0;
            ((DVDCommandInfo*)(__ErrorInfo + 0x1c))[CommandInfoCounter_80557E80].tick = OSGetTick();
            CommandInfoCounter_80557E80++;
            OSRestoreInterrupts(level);
            if (*(unsigned char*)0x80003187 == 0x80)
                DVDLowOpenPartitionWithTmdAndTicketView(*BootGameInfo_80557EC8, &base[0], __DVDNumTmdBytes_80557EE0, base + 0x100, 0, 0, cbForStateOpenPartition);
            else
                DVDLowOpenPartition(*BootGameInfo_80557EC8, 0, 0, 0, base + 0x100, cbForStateOpenPartition);
                break;
            default:
            NumInternalRetry_80557E98 = 0;
            DVDLowClearCoverInterrupt(0);
            offset = BootGameInfo_80557EC8[0];
            level = OSDisableInterrupts();
            if (CommandInfoCounter_80557E80 >= 5) CommandInfoCounter_80557E80 = 0;
            ((DVDCommandInfo*)(__ErrorInfo + 0x1c))[CommandInfoCounter_80557E80].command = 0x22;
            ((DVDCommandInfo*)(__ErrorInfo + 0x1c))[CommandInfoCounter_80557E80].offset = offset;
            ((DVDCommandInfo*)(__ErrorInfo + 0x1c))[CommandInfoCounter_80557E80].length = 0;
            ((DVDCommandInfo*)(__ErrorInfo + 0x1c))[CommandInfoCounter_80557E80].tick = OSGetTick();
            CommandInfoCounter_80557E80++;
            OSRestoreInterrupts(level);
            if (*(unsigned char*)0x80003187 == 0x80)
                DVDLowOpenPartitionWithTmdAndTicketView(*BootGameInfo_80557EC8, &base[0], __DVDNumTmdBytes_80557EE0, base + 0x100, 0, 0, cbForStateOpenPartition2);
            else
                DVDLowOpenPartition(*BootGameInfo_80557EC8, 0, 0, 0, base + 0x100, cbForStateOpenPartition2);
                break;
            }
            return;
        }
        if (Canceling_80557E90 != 0) {
            unsigned int cb = executing_80557F10;
            ResumeFromHere_80557E94 = 1;
            Canceling_80557E90 = 0;
            executing_80557F10 = (unsigned int)(base + 0x4b20);
            *(unsigned int *)(cb + 0xc) = 0xa;
            if (*(void **)(cb + 0x28) != 0) {
                ((void (*)(int, unsigned int))*(void **)(cb + 0x28))(-3, cb);
            }
            if (CancelCallback_80557F00 != 0) {
                ((void (*)(int, unsigned int))CancelCallback_80557F00)(0, cb);
            }
            stateReady();
            valid = 1;
        } else {
            valid = 0;
        }
        if (!valid) {
            unsigned int cb = executing_80557F10;
            *(unsigned int *)(cb + 0xc) = 6;
            MotorState_80557EF0 = 1;
            if (!WaitingForCoverOpen_80557EA4 && !WaitingForCoverClose_80557EA8) {
                WaitingForCoverOpen_80557EA4 = 1;
                OSCreateAlarm((int*)(base + 0x4b80));
                OSSetPeriodicAlarm((OSAlarm*)(base + 0x4b80), (long long)OSGetTick(),
                                   (long long)(((*(volatile unsigned int*)0x800000F8 >> 2) / 1000) * 100),
                                   (OSAlarmHandler)CoverAlarmHandler);
            }
        }
    } else {
        StampCommand(0x27, 0, 0);
        DVDLowRequestError(cbForStateGettingError);
    }
}

extern void cbForStateGettingError_alias();
void cbForStateOpenPartition(unsigned int intType)
{
    int level;
    extern unsigned char __ErrorInfo[0x80];
    extern volatile unsigned int CommandInfoCounter_80557E80;
    extern unsigned int NumInternalRetry_80557E98;

    level = OSDisableInterrupts();
    if (CommandInfoCounter_80557E80 == 0) {
        *(unsigned int *)((char *)__ErrorInfo + 0x78) = intType;
    } else {
        *(unsigned int *)((char *)__ErrorInfo + (CommandInfoCounter_80557E80 - 1) * 0x14 + 0x28) = intType;
    }
    OSRestoreInterrupts(level);
    if (intType == 0x10) {
        __DVDStoreErrorCode(0x1234568, cbForStoreErrorCode2);
    } else if (intType == 0x20) {
        __DVDStoreErrorCode(0x1234569, cbForStoreErrorCode2);
    } else if ((intType & 1) != 0) {
        NumInternalRetry_80557E98 = 0;
        DVDLowClearCoverInterrupt(0);
        level = OSDisableInterrupts();
        if (CommandInfoCounter_80557E80 >= 5) {
            CommandInfoCounter_80557E80 = 0;
        }
        *(unsigned int *)((char *)__ErrorInfo + CommandInfoCounter_80557E80 * 0x14 + 0x1c) = 0x108;
        *(unsigned int *)((char *)__ErrorInfo + CommandInfoCounter_80557E80 * 0x14 + 0x20) = 0x20;
        *(unsigned int *)((char *)__ErrorInfo + CommandInfoCounter_80557E80 * 0x14 + 0x24) = 1;
        *(unsigned int *)((char *)__ErrorInfo + CommandInfoCounter_80557E80 * 0x14 + 0x2c) = OSGetTick();
        CommandInfoCounter_80557E80 = CommandInfoCounter_80557E80 + 1;
        OSRestoreInterrupts(level);
        {
            extern char lbl_804F6A00[];
            extern void cbForStateCheckID2_alias();

            DVDLowRead(lbl_804F6A00, 0x20, 0x108, (void (*)(unsigned int))cbForStateCheckID2_alias);
        }
    } else {
        StampCommand(0x27, 0, 0);
        DVDLowRequestError(cbForStateGettingError_alias);
    }
}

void CoverAlarmHandler(void);
void cbForStoreErrorCode1(void);
void cbForStateCheckID1(unsigned int intType)
{
    int level;
    extern unsigned char __ErrorInfo[0x80];
    extern volatile unsigned int CommandInfoCounter_80557E80;
    extern unsigned int NumInternalRetry_80557E98;
    extern unsigned int Canceling_80557E90;
    extern unsigned int ResumeFromHere_80557E94;
    extern unsigned int executing_80557F10;
    extern char DummyCommandBlock_804F6A20[];
    extern void *CancelCallback_80557F00;
    extern char CoverAlarm_804F6A80[];
    extern unsigned int WaitingForCoverOpen_80557EA4;
    extern unsigned int WaitingForCoverClose_80557EA8;
    unsigned int MotorState_80557EF0;
    int valid;

    level = OSDisableInterrupts();
    if (CommandInfoCounter_80557E80 == 0) {
        *(unsigned int *)((char *)__ErrorInfo + 0x78) = intType;
    } else {
        *(unsigned int *)((char *)__ErrorInfo + CommandInfoCounter_80557E80 * 0x14 + 0x14) = intType;
    }
    OSRestoreInterrupts(level);
    if (intType == 0x10) {
        __DVDStoreErrorCode(0x1234568, cbForStoreErrorCode2);
    } else if (intType == 0x20) {
        __DVDStoreErrorCode(0x1234569, cbForStoreErrorCode2);
    } else if ((intType & 2) != 0) {
        __DVDStoreErrorCode(0x1234567, cbForStoreErrorCode1);
    } else {
        NumInternalRetry_80557E98 = 0;
        if (Canceling_80557E90 != 0) {
            unsigned int cb = executing_80557F10;
            ResumeFromHere_80557E94 = 1;
            Canceling_80557E90 = 0;
            executing_80557F10 = (unsigned int)DummyCommandBlock_804F6A20;
            *(unsigned int *)(cb + 0xc) = 0xa;
            if (*(void **)(cb + 0x28) != 0) {
                ((void (*)(int, unsigned int))*(void **)(cb + 0x28))(-3, cb);
            }
            if (CancelCallback_80557F00 != 0) {
                ((void (*)(int, unsigned int))CancelCallback_80557F00)(0, cb);
            }
            stateReady();
            valid = 1;
        } else {
            valid = 0;
        }
        if (!valid) {
            unsigned int cb = executing_80557F10;
            *(unsigned int *)(cb + 0xc) = 6;
            MotorState_80557EF0 = 1;
            if (WaitingForCoverOpen_80557EA4 || WaitingForCoverClose_80557EA8) {
                WaitingForCoverOpen_80557EA4 = 1;
                OSCreateAlarm((int*)CoverAlarm_804F6A80);
                OSSetPeriodicAlarm((OSAlarm*)CoverAlarm_804F6A80, (long long)OSGetTick(),
                                   (long long)(((*(volatile unsigned int*)0x800000F8 >> 2) / 1000) * 100),
                                   (OSAlarmHandler)CoverAlarmHandler);
            }
        }
    }
}

void cbForStateCheckID2(unsigned int intType)
{
    extern volatile unsigned int CommandInfoCounter_80557E80;
    extern unsigned int NumInternalRetry_80557E98;
    extern unsigned int Data_80557E94;
    int level;
    unsigned int offset;
    unsigned int length;

    level = OSDisableInterrupts();
    if (CommandInfoCounter_80557E80 == 0) {
        *(unsigned int*)((char*)__ErrorInfo + 0x78) = intType;
    } else {
        *(unsigned int*)((char*)__ErrorInfo + (*(volatile unsigned int *)&CommandInfoCounter_80557E80 - 1) * 0x14 + 0x28) = intType;
    }
    OSRestoreInterrupts(level);
    if (intType == 0x10) {
        __DVDStoreErrorCode(0x1234568, cbForStoreErrorCode2);
    } else if (intType == 0x20) {
        __DVDStoreErrorCode(0x1234569, cbForStoreErrorCode2);
    } else if ((intType & 1) != 0) {
        NumInternalRetry_80557E98 = 0;
        LastState = (unsigned int)stateReadingFST;
        if (bootInfo_80557F08->field_8 > *(unsigned int *)((char *)&BB2_804F6A00 + 8)) {
            OSPanic(lbl_80557114, 0x43b, lbl_804C0248);
        }
        DVDLowClearCoverInterrupt(0);
        offset = *(unsigned int *)((char *)&BB2_804F6A00 + 4) >> __DVDLayoutFormat;
        length = ((*(unsigned int *)((char *)&BB2_804F6A00 + 8) << ~(__DVDLayoutFormat & 1) << 0) + 0x1f) & ~0x1f;
        StampCommand(1, offset, length);
        DVDLowRead((void *)bootInfo_80557F08->field_38,
                   ((*(unsigned int *)((char *)&BB2_804F6A00 + 8) << (1 - (__DVDLayoutFormat & 1))) + 0x1f) & ~0x1f,
                   *(unsigned int *)((char *)&BB2_804F6A00 + 4) >> __DVDLayoutFormat,
                   cbForStateReadingFST);
    } else {
        extern void cbForStateGettingError();
        StampCommand(0x27, 0, 0);
        DVDLowRequestError(cbForStateGettingError);
    }
}

void CoverAlarmHandler(void)
{
    if (PreparingCover != 0) return;
    PreparingCover = 1;
    DVDLowPrepareCoverRegister(cbForPrepareCoverRegister);
}

void stateReady(void)
{
    DVDCommandBlock* cb;
    extern int __DVDCheckWaitingQueue(void);
    extern unsigned int executing_80557F10;
    extern volatile int PausingFlag;
    extern volatile int FatalErrorFlag;
    extern unsigned int CurrCommand_80557F04;
    extern unsigned int ResumeFromHere_80557E94;
    extern unsigned int CancelLastError_80557EFC;
    extern unsigned int WaitingForCoverOpen_80557EA4;
    extern unsigned int WaitingForCoverClose_80557EA8;
    extern int MotorState_80557EF0;
    extern unsigned int MotorStopped_80557EAC;
    extern char DummyCommandBlock_804F6A20[];
    extern char CoverAlarm_804F6A80[];
    extern void CoverAlarmHandler(void);
    extern void stateCoverClosed_803AA854(void);
    extern void stateBusy_803AB678(unsigned int);
    extern void cbForStoreErrorCode1(void);
    extern void __DVDStoreErrorCode(unsigned int, void (*)(void));
    extern unsigned int OSGetTick(void);
    extern volatile int PauseFlag;

    if (!__DVDCheckWaitingQueue()) {
        executing_80557F10 = 0;
        return;
    }
    if (PauseFlag != 0) {
        PausingFlag = 1;
        executing_80557F10 = 0;
        return;
    }
    executing_80557F10 = (unsigned int)__DVDPopWaitingQueue();
    if (FatalErrorFlag != 0) {
        ((DVDCommandBlock*)executing_80557F10)->state = -1;
        executing_80557F10 = (unsigned int)DummyCommandBlock_804F6A20;
        cb = (DVDCommandBlock*)executing_80557F10;
        if (cb->callback != 0) {
            ((void (*)(int, unsigned int))cb->callback)(-1, executing_80557F10);
        }
        stateReady();
        return;
    }
    CurrCommand_80557F04 = ((DVDCommandBlock*)executing_80557F10)->command;
    if (CurrCommand_80557F04 == 0x20 || CurrCommand_80557F04 == 0xe || CurrCommand_80557F04 == 0x23) {
        ResumeFromHere_80557E94 = 0;
    }
    if (ResumeFromHere_80557E94 != 0) {
        switch (ResumeFromHere_80557E94) {
        case 1:
        case 6:
        case 7:
            ((DVDCommandBlock*)executing_80557F10)->state = 3;
            stateCoverClosed_803AA854();
            break;
        case 2:
            ((DVDCommandBlock*)executing_80557F10)->state = 4;
            MotorState_80557EF0 = 1;
            if (!WaitingForCoverOpen_80557EA4 && !WaitingForCoverClose_80557EA8) {
                WaitingForCoverOpen_80557EA4 = 1;
                OSCreateAlarm((int*)CoverAlarm_804F6A80);
                OSSetPeriodicAlarm((OSAlarm*)CoverAlarm_804F6A80, OSGetTick(),
                                   ((*(volatile unsigned int*)0x800000F8 >> 2) / 1000) * 100,
                                   (OSAlarmHandler)CoverAlarmHandler);
            }
            break;
        case 3:
        case 5:
            ((DVDCommandBlock*)executing_80557F10)->state = 0xb;
            MotorState_80557EF0 = 1;
            if (!WaitingForCoverOpen_80557EA4 && !WaitingForCoverClose_80557EA8) {
                WaitingForCoverOpen_80557EA4 = 1;
                OSCreateAlarm((int*)CoverAlarm_804F6A80);
                OSSetPeriodicAlarm((OSAlarm*)CoverAlarm_804F6A80, OSGetTick(),
                                   ((*(volatile unsigned int*)0x800000F8 >> 2) / 1000) * 100,
                                   (OSAlarmHandler)CoverAlarmHandler);
            }
            break;
        case 4:
            ((DVDCommandBlock*)executing_80557F10)->state = 5;
            MotorState_80557EF0 = 1;
            if (!WaitingForCoverOpen_80557EA4 && !WaitingForCoverClose_80557EA8) {
                WaitingForCoverOpen_80557EA4 = 1;
                OSCreateAlarm((int*)CoverAlarm_804F6A80);
                OSSetPeriodicAlarm((OSAlarm*)CoverAlarm_804F6A80, OSGetTick(),
                                   ((*(volatile unsigned int*)0x800000F8 >> 2) / 1000) * 100,
                                   (OSAlarmHandler)CoverAlarmHandler);
            }
            break;
        default:
            __DVDStoreErrorCode(CancelLastError_80557EFC, cbForStoreErrorCode1);
            ResumeFromHere_80557E94 = 0;
            return;
        }
    }
    if (MotorState_80557EF0 == 1) {
        ((DVDCommandBlock*)executing_80557F10)->state = 1;
        stateBusy_803AB678((unsigned int)executing_80557F10);
    } else if (MotorState_80557EF0 == 2) {
        if (MotorStopped_80557EAC != 0) {
            ((DVDCommandBlock*)executing_80557F10)->state = 0xc;
        } else {
            ((DVDCommandBlock*)executing_80557F10)->state = 3;
            stateCoverClosed_803AA854();
        }
    } else if (MotorState_80557EF0 == 0) {
        stateCoverClosed_803AA854();
    } else {
        ((DVDCommandBlock*)executing_80557F10)->state = 1;
        stateBusy_803AB678((unsigned int)executing_80557F10);
    }
}

void stateBusy_803AB678(unsigned int arg)
{
    DVDCommandBlock2 *block = (DVDCommandBlock2 *)arg;
    extern char DummyCommandBlock_804F6A20[];
    extern char CurrDiskID_804F6AC0[];
    extern void (*checkOptionalCommand_80557110)(DVDCommandBlock2 *, void *);
    extern void cbForStateBusy(unsigned int);
    extern void DVDLowSeek(unsigned int, void (*)(unsigned int));
    extern int DVDLowReadDiskID(void *, void (*)(unsigned int));
    extern int DVDLowInquiry();
    extern int DVDLowAudioBufferConfig();
    extern int DVDLowUnencryptedRead();
    extern int DVDLowClosePartition();
    extern void DVDLowSetMaximumRotation(int, void (*)(unsigned int));
    extern int DVDLowGetNoDiscBufferSizes();
    extern int DVDLowGetNoDiscOpenPartitionParams();
    unsigned int len;

    LastState = (unsigned int)stateBusy_803AB678;
    switch (block->state) {
    case 2:
    case 3:
    case 5:
    case 13:
    case 14:
    case 15:
    case 16:
        StampBusy(block->state, block->offset, block->length);
        break;
    }
    switch (block->state) {
    case 5:
        DVDLowClearCoverInterrupt(0);
        block->currTransferSize = 0x20;
        DVDLowReadDiskID(block->addr, cbForStateBusy);
        break;
    case 1:
    case 4:
        if (block->length == 0) {
            DVDCommandBlock2 *cur = (DVDCommandBlock2 *)executing_80557F10;
            executing_80557F10 = (unsigned int)DummyCommandBlock_804F6A20;
            cur->command = 0;
            if (cur->callback)
                ((void (*)(int, DVDCommandBlock2 *))cur->callback)(0, cur);
            stateReady();
        } else {
            DVDLowClearCoverInterrupt(0);
            len = block->length - block->transferredSize;
            if (len > 0x80000) len = 0x80000;
            block->currTransferSize = len;
            StampBusy(block->state, block->offset + (block->transferredSize >> 2), len);
            DVDLowRead((char *)block->addr + block->transferredSize, block->currTransferSize,
                       block->offset + (block->transferredSize >> 2), cbForStateBusy);
        }
        break;
    case 2:
        DVDLowClearCoverInterrupt(0);
        DVDLowSeek(block->offset, cbForStateBusy);
        break;
    case 3:
        DVDLowStopMotor(0, 0, (void (*)(void))cbForStateBusy);
        break;
    case 15:
        DVDLowStopMotor(0, 0, (void (*)(void))cbForStateBusy);
        break;
    case 13:
        DVDLowClearCoverInterrupt(0);
        DVDLowAudioBufferConfig(block->offset, block->length, cbForStateBusy);
        break;
    case 14:
        DVDLowClearCoverInterrupt(0);
        block->currTransferSize = 0x20;
        DVDLowInquiry(block->addr, cbForStateBusy);
        break;
    case 16:
        DVDLowClearCoverInterrupt(0);
        DVDLowStopMotor(0, 0, (void (*)(void))cbForStateBusy);
        break;
    case 24:
        DVDLowSetSpinupFlag(1);
        DVDLowReset((void (*)(void))cbForStateBusy);
        break;
    case 26:
        if (block->length == 0) {
            DVDCommandBlock2 *cur = (DVDCommandBlock2 *)executing_80557F10;
            executing_80557F10 = (unsigned int)DummyCommandBlock_804F6A20;
            cur->command = 0;
            if (cur->callback)
                ((void (*)(int, DVDCommandBlock2 *))cur->callback)(0, cur);
            stateReady();
        } else {
            DVDLowClearCoverInterrupt(0);
            len = block->length - block->transferredSize;
            if (len > 0x80000) len = 0x80000;
            block->currTransferSize = len;
            StampBusy(block->state, block->offset + (block->transferredSize >> 2), len);
            DVDLowUnencryptedRead((char *)block->addr + block->transferredSize, block->currTransferSize,
                       block->offset + (block->transferredSize >> 2), cbForStateBusy);
        }
        break;
    case 27:
        DVDLowClearCoverInterrupt(0);
        DVDLowOpenPartition(block->offset, 0, 0, 0, block->addr, cbForStateBusy);
        break;
    case 28:
        DVDLowClearCoverInterrupt(0);
        DVDLowClosePartition(cbForStateBusy);
        break;
    case 29:
        DVDLowPrepareCoverRegister((void (*)(void))cbForStateBusy);
        break;
    case 30:
        DVDLowPrepareCoverRegister((void (*)(void))cbForStateBusy);
        break;
    case 32:
        DVDLowClearCoverInterrupt(0);
        DVDLowSetMaximumRotation(0x20000, cbForStateBusy);
        break;
    case 34:
        DVDLowClearCoverInterrupt(0);
        block->addr = CurrDiskID_804F6AC0;
        block->currTransferSize = 0x20;
        DVDLowReadDiskID(CurrDiskID_804F6AC0, cbForStateBusy);
        break;
    case 36:
        DVDLowClearCoverInterrupt(0);
        {
            char *p = (char *)block->addr;
            if (*(int *)(p + 0x3a0) == 0 && *(int *)(p + 0x4dc0) == 0)
                DVDLowGetNoDiscBufferSizes(block->offset, p + 0x3a0, p + 0x4dc0, cbForStateBusy);
            else
                DVDLowGetNoDiscOpenPartitionParams(block->offset, p, p + 0x3a0, p + 0x3c0, p + 0x4dc0,
                                                   p + 0x4de0, p + 0x5de0, p + 0x5e00, cbForStateBusy);
        }
        break;
    case 42:
        DVDLowClearCoverInterrupt(0);
        {
            char *p = (char *)block->addr;
            DVDLowOpenPartitionWithTmdAndTicketView(block->offset, p + 0x2c0, *(int *)(p + 0x3a0), p + 0x3c0,
                                                    *(int *)(p + 0x4dc0), p + 0x4de0, cbForStateBusy);
        }
        break;
    default:
        checkOptionalCommand_80557110(block, cbForStateBusy);
        break;
    }
}

int DVDReadAbsAsyncPrio(int self, int addr, int len, int a4, void* cb, int cmd)
{
    extern unsigned int autoInvalidation;
    extern unsigned int executing_80557F10;
    extern volatile int PauseFlag;
    void stateReady(void);
    void DCInvalidateRange(void*, unsigned int);
    unsigned int type;
    int enabled;
    int result;

    *(int*)(self + 8) = 1;
    *(int*)(self + 0x18) = addr;
    *(int*)(self + 0x14) = len;
    *(int*)(self + 0x10) = a4;
    *(int*)(self + 0x20) = 0;
    *(void**)(self + 0x28) = cb;
    type = *(unsigned int*)(self + 8);
    if (autoInvalidation != 0) {
        if (type == 1 || type == 4 || type == 5 || type == 0x21 || type == 0xe) {
            DCInvalidateRange(*(void**)(self + 0x18), *(unsigned int*)(self + 0x14));
        }
    }
    result = OSDisableInterrupts();
    *(int*)(self + 0xc) = 2;
    enabled = __DVDPushWaitingQueue(cmd, (void*)self);
    if (executing_80557F10 == 0 && PauseFlag == 0) {
        stateReady();
    }
    OSRestoreInterrupts(result);
    return enabled;
}

int DVDInquiryAsync(char* cmd, void* addr, void* cb)
{
    extern unsigned int executing;
    extern volatile int PauseFlag;
    void stateReady();
    void DCInvalidateRange();
    unsigned int type;
    int result;
    int enabled;
    volatile char* c = cmd;

    *(int*)(c + 8) = 0xe;
    *(void**)(c + 0x18) = addr;
    *(int*)(c + 0x14) = 0x20;
    *(int*)(c + 0x20) = 0;
    *(void**)(c + 0x28) = cb;
    type = *(unsigned int*)(c + 8);
    if (autoInvalidation != 0) {
        if (type == 1 || type == 4 || type == 5 || type == 0x21 || type == 0xe) {
            DCInvalidateRange(*(void**)(c + 0x18), *(unsigned int*)(c + 0x14));
        }
    }
    enabled = OSDisableInterrupts();
    *(volatile int*)(c + 0xc) = 2;
    result = __DVDPushWaitingQueue(2, cmd);
    if (executing == 0 && PauseFlag == 0) {
        stateReady();
    }
    OSRestoreInterrupts(enabled);
    return result;
}

unsigned int DVDSetAutoInvalidation(unsigned int value)
{
    unsigned int old = autoInvalidation;
    autoInvalidation = value;
    return old;
}

DVDCommandBlock* __DVDGetNextWaitingQueue(void);
int DVDGetCommandBlockStatus(DVDCommandBlock *arg)
{
    extern char __DVDStopMotorCommandBlock[];
    extern unsigned int executing_80557F10;
    int result;
    int enabled = OSDisableInterrupts();

    if (*(volatile int *)((char *)arg + 0xc) == 3) {
        result = 1;
    } else if (*(volatile int *)((char *)arg + 0xc) == 5) {
        result = 4;
    } else {
        if (executing_80557F10 == (unsigned int)(DVDCommandBlock *)__DVDStopMotorCommandBlock) {
            DVDCommandBlock *cur = __DVDGetNextWaitingQueue();
            if (cur != 0) {
                if (arg == cur) {
                    result = 1;
                } else {
                    result = *(volatile int *)((char *)arg + 0xc);
                }
            } else if (arg == (DVDCommandBlock *)__DVDStopMotorCommandBlock) {
                result = 0;
            } else {
                result = *(volatile int *)((char *)arg + 0xc);
            }
        } else {
            result = *(volatile int *)((char *)arg + 0xc);
        }
    }
    OSRestoreInterrupts(enabled);
    return result;
}

int DVDGetDriveStatus(void)
{
    extern volatile int FatalErrorFlag;
    extern volatile int PausingFlag;
    extern unsigned int executing;
    extern char DummyCommandBlock[];
    int enabled;
    int status;

    enabled = OSDisableInterrupts();
    if (FatalErrorFlag != 0) {
        status = -1;
    } else if (PausingFlag != 0) {
        status = 8;
    } else if (executing == 0) {
        status = 0;
    } else if (executing == (unsigned int)DummyCommandBlock) {
        status = 0;
    } else {
        status = DVDGetCommandBlockStatus((DVDCommandBlock *)executing);
    }
    OSRestoreInterrupts(enabled);
    return status;
}

extern volatile int FatalErrorFlag;
extern volatile int PausingFlag;
extern unsigned int executing;
extern char DummyCommandBlock[];
int DVDGetCommandBlockStatus(DVDCommandBlock*);
extern volatile int PauseFlag;
void stateReady(void);
void DVDResume(void)
{
    int enabled = OSDisableInterrupts();

    PauseFlag = 0;
    if (PausingFlag != 0) {
        PausingFlag = 0;
        stateReady();
    }
    OSRestoreInterrupts(enabled);
}

extern int Canceling;
extern int Breaking;
extern int WaitingForCoverOpen;
extern unsigned int WaitingForCoverClose_80557EA8;
extern unsigned int WaitingForCoverOpen_80557EA4;
extern char CoverAlarm_804F6A80[];
extern int MotorState_80557EF0;
extern unsigned int executing_80557F10;
extern unsigned int CurrCommand_80557F04;
extern void stateCoverClosed_803AA854(void);
extern int DVDLowMaskCoverInterrupt(void);
static inline void prepared_cover_closed_common(void)
{
    extern int ChangedDisc_80557EB0;
    extern unsigned int ResumeFromHere_80557E94;

    if (CurrCommand_80557F04 == 3) {
        ChangedDisc_80557EB0 = 1;
        if (MotorState_80557EF0 == 2) {
            if (executing_80557F10 != 0) {
                *(int*)(executing_80557F10 + 0xc) = 0xc;
            }
        } else {
            DVDLowMaskCoverInterrupt();
            if (executing_80557F10 != 0) {
                *(int*)(executing_80557F10 + 0xc) = 3;
            }
            stateCoverClosed_803AA854();
        }
    } else {
        ResumeFromHere_80557E94 = 7;
    }
}
int DVDCancelAsync(DVDCommandBlock* cmd, void (*cb)(int, DVDCommandBlock*))
{
    extern unsigned int executing_80557F10;
    extern unsigned int Canceling_80557E90;
    extern unsigned int Breaking_80557EA0;
    extern unsigned int WaitingForCoverOpen_80557EA4;
    extern unsigned int WaitingForCoverClose_80557EA8;
    extern void* CancelCallback_80557F00;
    extern char DummyCommandBlock_804F6A20[];
    extern char CoverAlarm_804F6A80[];
    int enabled;
    unsigned int command;
    void (*callback)(int, DVDCommandBlock*);

    enabled = OSDisableInterrupts();
    switch (cmd->state) {
    case -1:
    case 0:
        if (Canceling_80557E90 != 0) {
            OSRestoreInterrupts(enabled);
            return 0;
        }
        CancelCallback_80557F00 = cb;
        Canceling_80557E90 = 1;
        command = cmd->command;
        if (command == 4 || command == 0x21 || command == 0x22 || command == 0x29 || command == 0x2a) {
            break;
        }
        if (command == 1) {
            Breaking_80557EA0 = 1;
        }
        break;
    case 3:
        __DVDDequeueWaitingQueue(cmd);
        cmd->state = 0xa;
        callback = (void (*)(int, DVDCommandBlock*))cmd->callback;
        if (callback != 0) {
            callback(-3, cmd);
        }
        break;
    case 4:
    case 5:
    case 6:
    case 7:
    case 0xb:
        goto cover;
    case 0xa:
        switch (cmd->command) {
        case 1:
        case 2:
        case 0xc:
            break;
        case 4:
        case 5:
        case 0xd:
        case 0x21:
        case 0x22:
        case 0x29:
        case 0x2a:
        case 0xf:
        case 0x25:
            if (__OSInIPL != 0) {
                executing_80557F10 = (unsigned int)DummyCommandBlock_804F6A20;
                cmd->state = 0xa;
                callback = (void (*)(int, DVDCommandBlock*))cmd->callback;
                if (callback != 0) {
                    callback(-3, cmd);
                }
                stateReady();
            }
            break;
        case 0:
            if (Canceling_80557E90 != 0) {
                OSRestoreInterrupts(enabled);
                return 0;
            }
            CancelCallback_80557F00 = cb;
            Canceling_80557E90 = 1;
            break;
        case 3:
        cover:
            if (WaitingForCoverClose_80557EA8 == 0 && WaitingForCoverOpen_80557EA4 == 0) {
                OSRestoreInterrupts(enabled);
                return 0;
            }
            if (WaitingForCoverOpen_80557EA4 != 0) {
                OSCancelAlarm((OSAlarm*)CoverAlarm_804F6A80);
                WaitingForCoverOpen_80557EA4 = 0;
            }
            if (cmd->state == 4) {
                ResumeFromHere = 3;
            }
            if (cmd->state == 5) {
                ResumeFromHere = 4;
            }
            if (cmd->state == 6) {
                ResumeFromHere = 1;
            }
            if (cmd->state == 0xb) {
                ResumeFromHere = 2;
            }
            if (cmd->state == 7) {
                ResumeFromHere = 7;
            }
            executing_80557F10 = (unsigned int)DummyCommandBlock_804F6A20;
            cmd->state = 0xa;
            callback = (void (*)(int, DVDCommandBlock*))cmd->callback;
            if (callback != 0) {
                callback(-3, cmd);
            }
            stateReady();
            break;
        default:
            executing_80557F10 = (unsigned int)DummyCommandBlock_804F6A20;
            cmd->state = 0xa;
            callback = (void (*)(int, DVDCommandBlock*))cmd->callback;
            if (callback != 0) {
                callback(-3, cmd);
            }
            stateReady();
            break;
        }
        break;
    }
    if (cb != 0) {
        cb(0, cmd);
    }
    OSRestoreInterrupts(enabled);
    return 1;
}

int DVDCancelAsync(DVDCommandBlock*, void (*)(int, DVDCommandBlock*));
void cbForCancelSync(void);
int DVDCancel(DVDCommandBlock* cmd)
{
    int enabled;

    if (!DVDCancelAsync(cmd, (void (*)(int, DVDCommandBlock*))cbForCancelSync)) {
        return -1;
    }
    while (1) {
        enabled = OSDisableInterrupts();
        if (cmd->state == 0 || cmd->state == -1 || cmd->state == 0xa) {
            break;
        }
        if (cmd->state == 3) {
            if (cmd->command == 4 || cmd->command == 5 || cmd->command == 0xd ||
                cmd->command == 0x21 || cmd->command == 0x22 || cmd->command == 0x29 ||
                cmd->command == 0x2a || cmd->command == 0xf || cmd->command == 0x25) {
                break;
            }
        }
        OSSleepThread(__DVDThreadQueue);
        OSRestoreInterrupts(enabled);
    }
    OSRestoreInterrupts(enabled);
    return 0;
}

typedef void (*__OSExceptionHandler)(unsigned char, void*);
extern __OSExceptionHandler* OSExceptionTable_80557D20;
void cbForCancelSync(void)
{
    OSWakeupThread(__DVDThreadQueue);
}

long long OSGetTime(void);
unsigned int DVDGetCurrentDiskID(void)
{
    return 0x80000000;
}

extern volatile int __BS2DVDLowIntType;
void __BS2DVDLowCallback(int arg0) {
    __BS2DVDLowIntType = arg0;
}

extern unsigned int LastResetEnd;
extern unsigned int lbl_80557EEC;
unsigned long DVDLowGetCoverRegister(void);
extern unsigned int LastResetEnd_80557EE8;
unsigned int __DVDGetCoverStatus(void)
{
    unsigned long reg;
    long long time;

    __BS2DVDLowIntType = 0;
    DVDLowPrepareCoverRegister((void (*)(void))__BS2DVDLowCallback);
    while (__BS2DVDLowIntType == 0) {
    }
    if (!(__BS2DVDLowIntType & 1)) {
        return 0;
    }
    reg = DVDLowGetCoverRegister();
    time = __OSGetSystemTime();
    time -= (long long)(((long long)LastResetEnd_80557EE8 << 32) | lbl_80557EEC);
    if (time < (*(volatile unsigned int*)0x800000F8 >> 2) / 1000 * 100) {
        return 0;
    }
    if (reg & 1) {
        return 1;
    }
    return 2;
}

void __DVDResetWithNoSpinup(void)
{
    __BS2DVDLowIntType = 0;
    DVDLowSetSpinupFlag(0);
    DVDLowReset((void (*)(void))__BS2DVDLowCallback);
    while (__BS2DVDLowIntType == 0) {
    }
}

void __DVDPrepareResetAsync(void (*cb)(int, DVDCommandBlock*))
{
    int level1;
    int level2;
    DVDCommandBlock* cmdBlock;

    level1 = OSDisableInterrupts();
    __DVDClearWaitingQueue();
    if (Canceling_80557E90 != 0) {
        CancelCallback_80557F00 = cb;
        goto out;
    }
    cmdBlock = (DVDCommandBlock*)executing_80557F10;
    if (cmdBlock == 0) {
        if (cb != 0) {
            cb(0, 0);
        }
    } else {
        cmdBlock->callback = 0;
        level2 = OSDisableInterrupts();
        level2 = OSDisableInterrupts();
        PauseFlag = 1;
        if (executing_80557F10 == 0) {
            PausingFlag = 1;
            OSRestoreInterrupts(level2);
            goto common;
        }
        DVDCancelAsync(cmdBlock, 0);
        if (__DVDPopWaitingQueue() == 0) {
            if (executing_80557F10 != 0) {
                DVDCancelAsync(cmdBlock, cb);
            } else if (cb != 0) {
                cb(0, 0);
            }
        }
    }
common:
    level2 = OSDisableInterrupts();
    PauseFlag = 0;
    if (PausingFlag != 0) {
        PausingFlag = 0;
        stateReady();
    }
    OSRestoreInterrupts(level2);
    OSRestoreInterrupts(level1);
out:
    OSRestoreInterrupts(level1);
}

extern int Prepared;

extern int MotorState_80557EF0;
extern unsigned int CurrCommand;
extern unsigned int jumptable_804C027C[];

void __DVDClearWaitingQueue(void);
void stateBusy_803AB678(unsigned int);
void DVDLowReset(void (*)(void));
void cbForStateReset(unsigned int);
extern char ResetAlarm[];
extern void cbForStateGettingError();
#pragma push
#pragma optimize_for_size on
void stateCoverClosed_803AA854(void)
{
    unsigned int state = CurrCommand;
    unsigned int cb;

    MotorState_80557EF0 = 1;
    switch (state) {
    case 4:
    case 5:
    case 13:
    case 15:
        __DVDClearWaitingQueue();
    case 0:
    case 42:
    case 30:
    case 31:
        cb = executing;
        executing = (unsigned int)DummyCommandBlock;
        if (*(int*)(cb + 0x28) != 0) {
            ((void (*)(int))*(int*)(cb + 0x28))(-4);
        }
        stateReady();
        return;
    case 28:
        MotorState_80557EF0 = 0;
        *(int*)(executing + 0xc) = 1;
        stateBusy_803AB678(executing);
        return;
    default:
        break;
    }
    if (__OSInIPL != 0) return;
    MotorState_80557EF0 = 0;
    DVDLowSetSpinupFlag(1);
    DVDLowReset((void (*)(void))cbForStateReset);
}

void ResetAlarmHandler(void *alarm, void *context)
{
    extern unsigned int LastState;
    extern unsigned int Canceling_80557E90;
    extern void* CancelCallback_80557F00;
    extern unsigned int ResumeFromHere_80557E94;
    extern unsigned int NumInternalRetry_80557E98;
    extern char DummyCommandBlock_804F6A20[];
    extern unsigned char __ErrorInfo[];
    extern unsigned int CurrCommand_80557F04;
    extern char CurrDiskID_804F6AC0[];
    extern char stateCoverClosed_CMD[];
    extern void cbForStateCoverClosed(unsigned int);
    int level;
    unsigned int valid;

    if (*(volatile unsigned short *)0x800030e6 == 0x8003) {
        LastState = (unsigned int)stateDownRotation;
        DVDLowClearCoverInterrupt(0);
        level = OSDisableInterrupts();
        if (CommandInfoCounter_80557E80 >= 5) {
            CommandInfoCounter_80557E80 = 0;
        }
        *(unsigned int *)((char *)__ErrorInfo + CommandInfoCounter_80557E80 * 0x14 + 0x1c) = 0x25;
        *(unsigned int *)((char *)__ErrorInfo + CommandInfoCounter_80557E80 * 0x14 + 0x20) = 0;
        *(unsigned int *)((char *)__ErrorInfo + CommandInfoCounter_80557E80 * 0x14 + 0x24) = 0;
        *(unsigned int *)((char *)__ErrorInfo + CommandInfoCounter_80557E80 * 0x14 + 0x2c) = OSGetTick();
        CommandInfoCounter_80557E80++;
        OSRestoreInterrupts(level);
        DVDLowSetMaximumRotation(0x20000, cbForStateDownRotation);
    } else {
        DCInvalidateRange(CurrDiskID_804F6AC0, 0x20);
        LastState = (unsigned int)stateCoverClosed_CMD;
        if (CurrCommand_80557F04 == 0x28) {
            NumInternalRetry_80557E98 = 0;
            if (Canceling_80557E90 != 0) {
                unsigned int cb = executing_80557F10;
                ResumeFromHere_80557E94 = 0;
                Canceling_80557E90 = 0;
                executing_80557F10 = (unsigned int)DummyCommandBlock_804F6A20;
                *(unsigned int *)(cb + 0xc) = 0xa;
                if (*(void **)(cb + 0x28) != 0) {
                    ((void (*)(int, unsigned int))*(void **)(cb + 0x28))(-3, cb);
                }
                if (CancelCallback_80557F00 != 0) {
                    ((void (*)(int, unsigned int))CancelCallback_80557F00)(0, cb);
                }
                stateReady();
                valid = 1;
            } else {
                valid = 0;
            }
            if (!valid) {
                *(unsigned int *)(executing_80557F10 + 0xc) = 1;
                stateBusy_803AB678(executing_80557F10);
            }
        } else {
            DVDLowClearCoverInterrupt(0);
            level = OSDisableInterrupts();
            if (CommandInfoCounter_80557E80 >= 5) {
                CommandInfoCounter_80557E80 = 0;
            }
            *(unsigned int *)((char *)__ErrorInfo + CommandInfoCounter_80557E80 * 0x14 + 0x1c) = 0x27;
            *(unsigned int *)((char *)__ErrorInfo + CommandInfoCounter_80557E80 * 0x14 + 0x20) = 0;
            *(unsigned int *)((char *)__ErrorInfo + CommandInfoCounter_80557E80 * 0x14 + 0x24) = 0;
            *(unsigned int *)((char *)__ErrorInfo + CommandInfoCounter_80557E80 * 0x14 + 0x2c) = OSGetTick();
            CommandInfoCounter_80557E80 = CommandInfoCounter_80557E80 + 1;
            OSRestoreInterrupts(level);
            DVDLowReadDiskID(CurrDiskID_804F6AC0, cbForStateCoverClosed);
        }
    }
}

#pragma pop
void ResetAlarmHandler(void* alarm, void* context);
void cbForStateReset(unsigned int intType)
{
    if (intType == 0x10) {
        __DVDStoreErrorCode(0x1234568, cbForStoreErrorCode2);
    } else if (intType == 0x20) {
        __DVDStoreErrorCode(0x1234569, cbForStoreErrorCode2);
    } else if ((intType & 1) != 0) {
        long long time = __OSGetSystemTime();
        lbl_80557EEC = (unsigned int)time;
        LastResetEnd = (unsigned int)(time >> 32);
        ResetRequired = 0;
        ResumeFromHere = 0;
        OSCreateAlarm((int*)ResetAlarm);
        OSSetAlarm((OSAlarm*)ResetAlarm, (*(unsigned int*)0x800000F8 / 4 / 1000) * 100, (OSAlarmHandler)ResetAlarmHandler);
    } else {
        StampCommand(0x27, 0, 0);
        DVDLowRequestError(cbForStateGettingError);
    }
}

extern volatile unsigned int CommandInfoCounter_80557E80;
void stateDownRotation(void)
{
    int level;
    unsigned int *p;
    unsigned int tick;

    DVDLowClearCoverInterrupt(0);
    level = OSDisableInterrupts();
    if (CommandInfoCounter_80557E80 >= 5) {
        CommandInfoCounter_80557E80 = 0;
    }
    p = (unsigned int *)__ErrorInfo;
    *(unsigned int *)((char *)p + CommandInfoCounter_80557E80 * 0x14 + 0x1c) = 0x25;
    *(unsigned int *)((char *)p + CommandInfoCounter_80557E80 * 0x14 + 0x20) = 0;
    *(unsigned int *)((char *)p + CommandInfoCounter_80557E80 * 0x14 + 0x24) = 0;
    tick = OSGetTick();
    *(unsigned int *)((char *)p + CommandInfoCounter_80557E80 * 0x14 + 0x2c) = tick;
    CommandInfoCounter_80557E80++;
    OSRestoreInterrupts(level);
    DVDLowSetMaximumRotation(0x20000, cbForStateDownRotation);
}

void cbForStateDownRotation(unsigned int intType)
{
    extern unsigned char __ErrorInfo[0x80];
    extern volatile unsigned int CommandInfoCounter_80557E80;
    extern unsigned int Canceling_80557E90;
    extern unsigned int executing_80557F10;
    extern unsigned int ResumeFromHere_80557E94;
    extern unsigned int CurrCommand_80557F04;
    extern unsigned int NumInternalRetry_80557E98;
    extern void *CancelCallback_80557F00;
    extern char DummyCommandBlock_804F6A20[];
    extern char CurrDiskID_804F6AC0[];
    extern void cbForStoreErrorCode2(void);
    extern void cbForStateGettingError();
    extern void cbForStateCoverClosed(unsigned int);
    extern void stateCoverClosed_CMD(void);
    extern void stateBusy_803AB678(unsigned int);
    extern void __DVDStoreErrorCode(unsigned int, void (*)(void));
    extern unsigned int OSGetTick(void);
    extern int DVDLowReadDiskID(void *, void (*)(unsigned int));
    extern void DVDLowStopMotor(int, int, void (*)(void));
    extern void StampCommand(unsigned int, unsigned int, unsigned int);
    extern unsigned int LastState;
    int level;
    unsigned int valid;

    level = OSDisableInterrupts();
    if (CommandInfoCounter_80557E80 == 0) {
        *(unsigned int *)((char *)__ErrorInfo + 0x78) = intType;
    } else {
        *(unsigned int *)((char *)__ErrorInfo + (CommandInfoCounter_80557E80 - 1) * 0x14 + 0x28) = intType;
    }
    OSRestoreInterrupts(level);
    if (intType == 0x10) {
        __DVDStoreErrorCode(0x1234568, cbForStoreErrorCode2);
    } else if (intType == 0x20) {
        __DVDStoreErrorCode(0x1234569, cbForStoreErrorCode2);
    } else if ((intType & 1) != 0) {
        void *p;
        unsigned int cb;

        DCInvalidateRange(CurrDiskID_804F6AC0, 0x20);
        LastState = (unsigned int)stateCoverClosed_CMD;
        if (CurrCommand_80557F04 == 0x28) {
            NumInternalRetry_80557E98 = 0;
            if (Canceling_80557E90 != 0) {
                cb = executing_80557F10;
                ResumeFromHere_80557E94 = 0;
                Canceling_80557E90 = 0;
                executing_80557F10 = (unsigned int)DummyCommandBlock_804F6A20;
                *(unsigned int *)(cb + 0xc) = 0xa;
                if (*(void **)(cb + 0x28) != 0) {
                    ((void (*)(int, unsigned int))*(void **)(cb + 0x28))(-3, cb);
                }
                if (CancelCallback_80557F00 != 0) {
                    ((void (*)(int, unsigned int))CancelCallback_80557F00)(0, cb);
                }
                stateReady();
                valid = 1;
            } else {
                valid = 0;
            }
            if (!valid) {
                *(unsigned int *)(executing_80557F10 + 0xc) = 1;
                stateBusy_803AB678(executing_80557F10);
            }
        } else {
            DVDLowClearCoverInterrupt(0);
            p = (void *)OSDisableInterrupts();
            level = (int)p;
            if (CommandInfoCounter_80557E80 >= 5) {
                CommandInfoCounter_80557E80 = 0;
            }
            *(unsigned int *)((char *)__ErrorInfo + CommandInfoCounter_80557E80 * 0x14 + 0x1c) = 0x27;
            *(unsigned int *)((char *)__ErrorInfo + CommandInfoCounter_80557E80 * 0x14 + 0x20) = 0;
            *(unsigned int *)((char *)__ErrorInfo + CommandInfoCounter_80557E80 * 0x14 + 0x24) = 0x20;
            *(unsigned int *)((char *)__ErrorInfo + CommandInfoCounter_80557E80 * 0x14 + 0x2c) = OSGetTick();
            CommandInfoCounter_80557E80 = CommandInfoCounter_80557E80 + 1;
            OSRestoreInterrupts(level);
            DVDLowReadDiskID(CurrDiskID_804F6AC0, cbForStateCoverClosed);
        }
    } else {
        StampCommand(0x27, 0, 0);
        DVDLowRequestError(cbForStateGettingError);
    }
}

void stateCoverClosed_CMD(void)
{
    extern unsigned int CurrCommand_80557F04;
    extern unsigned int Canceling_80557E90;
    extern char DummyCommandBlock_804F6A20[];
    extern unsigned int executing_80557F10;
    extern unsigned int ResumeFromHere_80557E94;
    extern void *CancelCallback_80557F00;
    extern char CurrDiskID_804F6AC0[];
    extern void cbForStateCoverClosed(unsigned int);

    if (CurrCommand_80557F04 == 0x28) {
        int valid;

        NumInternalRetry = 0;
        if (Canceling_80557E90 != 0) {
            unsigned int cb = executing_80557F10;
            ResumeFromHere_80557E94 = 0;
            Canceling_80557E90 = 0;
            executing_80557F10 = (unsigned int)DummyCommandBlock_804F6A20;
            *(unsigned int *)(cb + 0xc) = 0xa;
            if (*(void **)(cb + 0x28) != 0) {
                ((void (*)(int, unsigned int))*(void **)(cb + 0x28))(-3, cb);
            }
            if (CancelCallback_80557F00 != 0) {
                ((void (*)(int, unsigned int))CancelCallback_80557F00)(0, cb);
            }
            stateReady();
            valid = 1;
        } else {
            valid = 0;
        }
        if (!valid) {
            *(unsigned int *)(executing_80557F10 + 0xc) = 1;
            stateBusy_803AB678(executing_80557F10);
        }
    } else {
        int level;
        unsigned int i;
        unsigned char *p;

        DVDLowClearCoverInterrupt(0);
        level = OSDisableInterrupts();
        if (!(CommandInfoCounter_80557E80 < 5)) {
            CommandInfoCounter_80557E80 = 0;
        }
        p = __ErrorInfo;
        *(unsigned int *)(p + CommandInfoCounter_80557E80 * 0x14 + 0x1c) = 0x25;
        *(unsigned int *)(p + CommandInfoCounter_80557E80 * 0x14 + 0x20) = 0;
        *(unsigned int *)(p + CommandInfoCounter_80557E80 * 0x14 + 0x24) = 0;
        *(unsigned int *)(p + CommandInfoCounter_80557E80 * 0x14 + 0x2c) = OSGetTick();
        CommandInfoCounter_80557E80++;
        OSRestoreInterrupts(level);
        DVDLowReadDiskID(CurrDiskID_804F6AC0, cbForStateCoverClosed);
    }
}

extern unsigned int NumInternalRetry;
extern void cbForStoreErrorCode2(void);
extern void cbForStateGettingError();
extern void stateCheckID(void);
extern void cbForStoreErrorCode1(void);
extern unsigned int NumInternalRetry_80557E98;
void cbForStateCoverClosed(unsigned int intType)
{
    int level;
    unsigned int i;

    level = OSDisableInterrupts();
    i = CommandInfoCounter_80557E80;
    if (i == 0) {
        *(unsigned int*)((char*)__ErrorInfo + 0x78) = intType;
    } else {
        i = CommandInfoCounter_80557E80;
        *(unsigned int*)((char*)__ErrorInfo + i * 0x14 + 0x14) = intType;
    }
    OSRestoreInterrupts(level);
    if (intType == 0x10) {
        __DVDStoreErrorCode(0x1234568, cbForStoreErrorCode2);
    } else if (intType == 0x20) {
        __DVDStoreErrorCode(0x1234569, cbForStoreErrorCode2);
    } else if ((intType & 1) != 0) {
        NumInternalRetry_80557E98 = 0;
        stateCheckID();
    } else {
        StampCommand(0x27, 0, 0);
        DVDLowRequestError(cbForStateGettingError);
    }
}

void cbForPrepareCoverRegister(void)
{
    extern int ChangedDisc_80557EB0;
    extern unsigned int ResumeFromHere_80557E94;
    extern int PreparingCover;

    PreparingCover = 0;
    if (WaitingForCoverClose_80557EA8 != 0) {
        if (!(DVDLowGetCoverRegister() & 1)) {
            OSCancelAlarm((OSAlarm*)CoverAlarm_804F6A80);
            WaitingForCoverClose_80557EA8 = 0;
            WaitingForCoverClose_80557EA8 = 0;
            if (CurrCommand_80557F04 == 3) {
                ChangedDisc_80557EB0 = 1;
                if (MotorState_80557EF0 == 2) {
                    if (executing_80557F10 != 0) {
                        *(int*)(executing_80557F10 + 0xc) = 0xc;
                    }
                } else {
                    DVDLowMaskCoverInterrupt();
                    if (executing_80557F10 != 0) {
                        *(int*)(executing_80557F10 + 0xc) = 3;
                    }
                    stateCoverClosed_803AA854();
                }
            } else {
                ResumeFromHere_80557E94 = 7;
            }
            return;
        }
        if (DVDLowGetCoverRegister() & 1) {
            WaitingForCoverOpen_80557EA4 = 0;
            WaitingForCoverClose_80557EA8 = 1;
            if (MotorState_80557EF0 == 2) {
                if (executing_80557F10 != 0) {
                    *(int*)(executing_80557F10 + 0xc) = 0xc;
                }
            } else {
                if (executing_80557F10 != 0) {
                    *(int*)(executing_80557F10 + 0xc) = 5;
                }
            }
        }
        return;
    }
    if (DVDLowGetCoverRegister() & 4) {
        OSCancelAlarm((OSAlarm*)CoverAlarm_804F6A80);
        WaitingForCoverOpen_80557EA4 = 0;
        DVDLowClearCoverInterrupt(0);
        WaitingForCoverClose_80557EA8 = 0;
        if (CurrCommand_80557F04 == 3) {
            ChangedDisc_80557EB0 = 1;
            if (MotorState_80557EF0 == 2) {
                if (executing_80557F10 != 0) {
                    *(int*)(executing_80557F10 + 0xc) = 0xc;
                }
            } else {
                DVDLowMaskCoverInterrupt();
                if (executing_80557F10 != 0) {
                    *(int*)(executing_80557F10 + 0xc) = 3;
                }
                stateCoverClosed_803AA854();
            }
        } else {
            ResumeFromHere_80557E94 = 7;
        }
    }
}

void fn_803AD008(void) {
    Prepared = 1;
}

extern void __DVDClearWaitingQueue(void);
extern DVDCommandBlock* __DVDPopWaitingQueue(void);
extern int DVDCancelAsync(DVDCommandBlock*, void (*)(int, DVDCommandBlock*));
extern void fn_803AD008(void);
extern void stateReady(void);
extern int OSEnableInterrupts(void);
int __DVDPrepareReset(void)
{
    int enabled;
    int level;

    OSDisableInterrupts();
    Prepared = 0;
    enabled = OSDisableInterrupts();
    __DVDClearWaitingQueue();
    if (Canceling_80557E90 != 0) {
        CancelCallback_80557F00 = (void*)fn_803AD008;
    } else if (executing_80557F10 != 0) {
        *(int*)(executing_80557F10 + 0x28) = 0;
        OSDisableInterrupts();
        level = OSDisableInterrupts();
        PauseFlag = 1;
        if (executing_80557F10 == 0) {
            PausingFlag = 1;
        }
        OSRestoreInterrupts(level);
        DVDCancelAsync((DVDCommandBlock*)executing_80557F10, 0);
    } else if (__DVDPopWaitingQueue() == 0) {
        if (executing_80557F10 != 0) {
            DVDCancelAsync((DVDCommandBlock*)executing_80557F10, (void (*)(int, DVDCommandBlock*))fn_803AD008);
        } else if ((void*)fn_803AD008 != 0) {
            Prepared = 1;
        }
    }
    level = OSDisableInterrupts();
    PauseFlag = 0;
    if (PausingFlag != 0) {
        PausingFlag = 0;
        stateReady();
    }
    OSRestoreInterrupts(level);
    OSRestoreInterrupts(enabled);
    OSEnableInterrupts();
    if (Prepared == 1) {
    }
    return Prepared;
}

int __DVDStopMotorAsync(void)
{
    return 0x1;
}

void __DVDRestartMotor(void)
{
}

void __DVDClearWaitingQueue(void)
{
    int i;
    DVDCommandBlock* q;

    for (i = 0; i < 4; i++) {
        q = (DVDCommandBlock*)&WaitingQueue_804F6BB0[i];
        q->next = q;
        q->prev = q;
    }
}

extern int __DVDLowTestAlarm(void);
int __DVDPushWaitingQueue(int prio, void* cmd)
{
    int enabled;
    DVDCommandBlock* cmdBlock = cmd;
    DVDCommandQueue* q;

    enabled = OSDisableInterrupts();
    q = &WaitingQueue_804F6BB0[prio];
    q->tail->next = cmdBlock;
    cmdBlock->prev = q->tail;
    cmdBlock->next = (DVDCommandBlock*)q;
    q->tail = cmdBlock;
    OSRestoreInterrupts(enabled);
    return 1;
}

DVDCommandBlock* __DVDPopWaitingQueue(void)
{
    int enabled;
    int i;
    DVDCommandBlock* cmdBlock;

    enabled = OSDisableInterrupts();
    for (i = 0; i < 4; i++) {
        if (WaitingQueue_804F6BB0[i].head != (DVDCommandBlock*)&WaitingQueue_804F6BB0[i]) {
            OSRestoreInterrupts(enabled);
            enabled = OSDisableInterrupts();
            cmdBlock = WaitingQueue_804F6BB0[i].head;
            WaitingQueue_804F6BB0[i].head = cmdBlock->next;
            cmdBlock->next->prev = (DVDCommandBlock*)&WaitingQueue_804F6BB0[i];
            OSRestoreInterrupts(enabled);
            cmdBlock->next = 0;
            cmdBlock->prev = 0;
            return cmdBlock;
        }
    }
    OSRestoreInterrupts(enabled);
    return 0;
}

int __DVDCheckWaitingQueue(void)
{
    int enabled;
    int i;

    enabled = OSDisableInterrupts();
    for (i = 0; i < 4; i++) {
        if (WaitingQueue_804F6BB0[i].head != (DVDCommandBlock*)&WaitingQueue_804F6BB0[i]) {
            OSRestoreInterrupts(enabled);
            return 1;
        }
    }
    OSRestoreInterrupts(enabled);
    return 0;
}

DVDCommandBlock* __DVDGetNextWaitingQueue(void)
{
    int enabled;
    int i;
    DVDCommandBlock* cmdBlock;

    enabled = OSDisableInterrupts();
    for (i = 0; i < 4; i++) {
        cmdBlock = WaitingQueue_804F6BB0[i].head;
        if (cmdBlock != (DVDCommandBlock*)&WaitingQueue_804F6BB0[i]) {
            OSRestoreInterrupts(enabled);
            return cmdBlock;
        }
    }
    OSRestoreInterrupts(enabled);
    return 0;
}

void __DVDDequeueWaitingQueue(DVDCommandBlock* cmdBlock)
/* stage: 2 */

{
    int enabled;
    DVDCommandBlock* prev;
    DVDCommandBlock* next;

    enabled = OSDisableInterrupts();
    prev = cmdBlock->prev;
    next = cmdBlock->next;
    if (prev == 0) {
        OSRestoreInterrupts(enabled);
        return;
    }
    if (next != 0) {
        prev->next = next;
        next->prev = prev;
    }
    OSRestoreInterrupts(enabled);
}

void cbForNandClose(void)
{
    if (NANDCloseAsync(NandInfo, cbForNandClose, NandCb) != 0) {
        if (Callback != 0) {
            Callback(2, 0);
        }
    }
}

void cbForNandWrite(void)
{
    if (NANDCloseAsync(NandInfo, cbForNandClose, NandCb) != 0) {
        if (Callback != 0) {
            Callback(2, 0);
        }
    }
}

extern char NandInfo[];
extern char NandCb[];
extern int NextOffset;
extern void (*Callback)(int, int);
extern void DCFlushRange(void*, unsigned int);
extern int NANDWriteAsync(char*, char*, unsigned int, void*, char*);
extern int NANDCloseAsync(char*, void*, char*);
extern void cbForNandWrite(void);
extern void cbForNandClose(void);
extern void cbForNandSeek2(unsigned int);
void cbForNandSeek(unsigned int addr)
{
    char *base;
    char *p;
    unsigned int i;

    base = NandInfo;
    i = NextOffset;
    if (addr == (i + 1) * 0x80) {
        DCFlushRange(base + 0x160, 0x80);
        p = base;
        if (NANDWriteAsync(p, base + 0x160, 0x80, cbForNandWrite, base + 0x8c) != 0
            && NANDCloseAsync(p, cbForNandClose, base + 0x8c) != 0) {
            if ((int (*)(int, int))Callback_80557F20 != 0) {
                ((void (*)(int, int))Callback_80557F20)(2, 0);
            }
            return;
        }
    }
    if ((int (*)(int, int))Callback_80557F20 != 0) {
        ((void (*)(int, int))Callback_80557F20)(2, 0);
    }
}

void cbForNandSeek2(unsigned int addr)
{
    char *base = NandInfo;
    char *block;
    unsigned int i;

    if (addr == 0x80) {
        block = base + 0x1e0;
        i = *(int*)(block + 0x18);
        i = (i + 1) % 7;
        *(int*)(block + 0x18) = i;
        if (NANDWriteAsync(base, block, 0x80, cbForNandWrite0, base + 0x8c) != 0) {
            if (Callback != 0) {
                Callback(2, 0);
            }
        } else {
            if (Callback != 0) {
                Callback(2, 0);
            }
        }
    }
}

#pragma opt_common_subs off
void cbForNandRead(unsigned int addr)
{
    extern char NandInfo_804F6BE0[];
    extern int NextOffset_80557F1C;
    char *base;
    int i;

    base = NandInfo_804F6BE0;
    if (addr == 0x80) {
        char *block = base + 0x1e0;
        i = *(int*)(block + 0x18);
        NextOffset_80557F1C = i;
        if (NANDSeekAsync(&base[0], (char*)0x80, 0, cbForNandSeek2, base + 0x8c) != 0
            && Callback_80557F20 != 0) {
            ((void (*)(int, int))Callback_80557F20)(2, 0);
        }
    } else {
        char *block = base + 0x160;
        *(int *)(block + 0x18) = 1;
        if (NANDWriteAsync(&base[0], block, 0x80, cbForNandWrite, base + 0x8c) != 0
            && NANDCloseAsync(&base[0], cbForNandClose, base + 0x8c) != 0
            && Callback_80557F20 != 0) {
            ((void (*)(int, int))Callback_80557F20)(2, 0);
        }
    }
}
void cbForNandSeek0(int addr)
{
    char *base = NandInfo;

    if (addr == 0) {
        NextOffset = 0;
        *(int*)(base + 0x160 + 0x18) = 1;
        if (NANDWriteAsync(base, base + 0x1e0, 0x80, cbForNandWrite0, base + 0x8c) != 0) {
            if (Callback != 0) {
                Callback(2, 0);
            }
        } else {
            if (Callback != 0) {
                Callback(2, 0);
            }
        }
    }
}

void cbForNandRead(unsigned int);
void cbForNandWrite(void);
void cbForNandClose(void);
void cbForNandSeek0(int);
int NANDReadAsync(char*, char*, unsigned int, void*, char*);
int NANDWriteAsync(char*, char*, unsigned int, void*, char*);
int NANDCloseAsync(char*, void*, char*);
int NANDSeekAsync(char*, char*, int, void*, char*);
#pragma push
#pragma optimization_level 2
void cbForNandSeek1(unsigned int addr)
{
    char *base;
    char *file;
    char *block;

    file = NandInfo;
    base = file;
    if (addr == 0x80) {
        if (NANDReadAsync(file, base + 0x1e0, 0x80, cbForNandRead, base + 0x8c) != 0) {
            block = base + 0x160;
            *(int*)(block + 0x18) = 1;
            if (NANDWriteAsync(file, block, 0x80, cbForNandWrite, base + 0x8c) != 0
                && NANDCloseAsync(file, cbForNandClose, base + 0x8c) != 0
                && Callback != 0) {
                Callback(2, 0);
            }
        }
    } else {
        if (NANDSeekAsync(file, 0, 0, cbForNandSeek0, base + 0x8c) != 0
            && Callback != 0) {
            Callback(2, 0);
        }
    }
}

void cbForNandOpen(int result)
{
    extern char NandInfo[];
    extern int NextOffset_80557F1C;
    extern unsigned int ExistFlag_80557F18;
    char *base = NandInfo;
    char *block;

    if (result != 0) {
        if (ExistFlag_80557F18 != 0) {
            if (NANDSeekAsync(base, (char*)0x80, 0, cbForNandSeek1, base + 0x8c) != 0
                && NANDSeekAsync(base, (char*)0, 0, cbForNandSeek0, base + 0x8c) != 0
                && Callback_80557F20 != 0) {
                ((void (*)(int, int))Callback_80557F20)(2, 0);
            }
        } else {
            NextOffset_80557F1C = 0;
            block = base + 0x160;
            *(int *)(block + 0x18) = 1;
            if (NANDWriteAsync(base, base + 0x1e0, 0x80, cbForNandWrite0, base + 0x8c) != 0
                && Callback_80557F20 != 0) {
                ((void (*)(int, int))Callback_80557F20)(2, 0);
            }
        }
    } else {
        if (Callback_80557F20 != 0) {
            ((void (*)(int, int))Callback_80557F20)(2, 0);
        }
    }
}

#pragma pop
extern int NANDPrivateOpenAsync(const char*, void*, int, void*, void*);
void cbForNandWrite0(void);
void cbForNandOpen(int);
void cbForNandSeek0(int);
extern char lbl_804C0570[];
extern int NandInfoInt[];
extern char lbl_804C058C[];
extern char NandCb_804F6C6C[];
extern unsigned int __DVDLayoutFormat;
extern int NANDPrivateCreateAsync(const char*, void*, int, void*, void*);
extern int NANDPrivateCreateDirAsync(const char*, void*, int, void*, void*);
extern void cbForNandCreate(int);
extern void cbForNandCreateDir(int);
extern unsigned int __DVDLayoutFormat;
extern int ExistFlag;
void cbForNandCreate(int result)
{
    if (result != 0) {
        if (result == -6) {
            if (result == -6) {
                ExistFlag = 1;
            }
            if (NANDPrivateOpenAsync(lbl_804C0570, NandInfo, 3, cbForNandOpen, NandCb) != 0) {
                if (Callback != 0) {
                    Callback(2, 0);
                }
            } else {
                if (Callback != 0) {
                    Callback(2, 0);
                }
            }
        }
    }
}

int NANDPrivateCreateAsync2(const char* path, int perm, int attr, void* cb, void* arg);
void cbForNandCreateDir(int result)
{
    if (result != 0) {
        if (result == -6) {
            if (NANDPrivateCreateAsync(lbl_804C0570, (void*)0x3f, 0, cbForNandCreate, NandCb) != 0) {
                if (Callback != 0) {
                    Callback(2, 0);
                }
                return;
            }
        }
    }
    if (Callback != 0) {
        Callback(2, 0);
    }
}

void __DVDStoreErrorCode(unsigned int error, void (*cb)(void))
{
    unsigned int *p;
    unsigned long long start;
    unsigned long long timeBase;

    p = (unsigned int *)__ErrorInfo;
    p[2] = error;
    start = OSGetTime();
    timeBase = *(unsigned int *)0x800000f8;
    p[3] = (unsigned int)(start / (timeBase >> 2));
    Callback_80557F20 = cb;
    DVDLowPrepareStatusRegister(cbForPrepareStatusRegister);
}

#pragma global_optimizer reset
int strncmp(char *, char *, int);
int DVDCompareDiskID(char *a, char *b);

unsigned char SCGetLanguage(void);
unsigned short OSSetFontEncode(unsigned short encode);
void OSFatal(unsigned int fg, unsigned int bg, const char* msg);
signed char SCGetProductGameRegion(void);
extern unsigned char lbl_8055EF98;
extern unsigned char lbl_8055EF99;
extern unsigned char lbl_8055EF9A;
extern unsigned char lbl_8055EF9B;
extern char* lbl_80493F58[];
extern char* lbl_80493F74[];
void __DVDShowFatalMessage(void);

extern unsigned long FatalFunc_80557F28;
int __DVDGetAutoFatalMessaging(void);

int DVDLowSetSpinupFlag(int a);

unsigned long DVDLowGetCoverRegister(void);

int DVDLowUnmaskStatusInterrupts(void);

int DVDLowMaskCoverInterrupt(void);

extern unsigned long statusRegister[8];
unsigned long DVDLowGetStatusRegister(void);

extern unsigned long diRegValCache[8];
unsigned long DVDLowGetImmBufferReg(void);

int __DVDLowTestAlarm(void);

unsigned int VISetPreRetraceCallback(unsigned int value);

extern unsigned int PostCB;
unsigned int VISetPostRetraceCallback(unsigned int value);

extern unsigned int changed;
extern unsigned int lbl_80557F9C;
extern unsigned char regs[];
extern unsigned char HorVer[];
void setHorizontalRegs(unsigned char *p);

extern unsigned long retraceCount;
unsigned long VIGetRetraceCount(void);

void __VISetFilter4EURGB60(unsigned char v);

void __VISetCGMS(void);

void __VISetWSS(void);

void __VISetClosedCaption(void);

void __VISetGamma(void);

void VISetGamma(int v);

void __VISetTrapFilter(void);

void __VISetRGBOverDrive(void);

void __VISetRGBModeImm(void);

int __PADDisableRecalibration(int disable);

extern unsigned int __AID_Callback;
extern unsigned int __AID_Active;
extern unsigned int __CallbackStack;
void OSSetCurrentContext(void*);
void __AICallbackStackSwitch();
unsigned int AIRegisterDMACallback(unsigned int value);

void AIInitDMA(void* addr, int size);

void AIStartDMA(void);

void AIStopDMA(void);

unsigned int AIGetDMAStartAddr(void);

extern unsigned long __AI_init_flag;
unsigned long AICheckInit(void);

unsigned int AIGetDSPSampleRate(void);

void __AIDHandler(unsigned int unused, void* ctx);

extern unsigned int __OldStack;
extern void* __alloca(unsigned int);
void __AICallbackStackSwitch(void (*handler)(void));

void AXInit(void);

void fn_803B5744(void* a, void* b);

void fn_803B57B8(void);

extern unsigned long __init;
unsigned long fn_803B5800(void);

extern void* __AXStackHead[];
void* __AXGetStackHead(int i);

void __AXServiceCallbackStack(void);

void __AXInitVoiceStacks(void);

void __AXAllocInit(void);

void __AXPushFreeStack(int* node);

void __AXRemoveFromStack(int* p);

void AXFreeVoice(int* p);

void AXSetVoicePriority(int* p, int idx);

void fn_803B5E84(void);

void __AXGetAuxAInput(unsigned int* out);

void __AXGetAuxAOutput(unsigned int* out);

void __AXGetAuxAInputDpl2(unsigned int* out);

void __AXGetAuxAOutputDpl2R(unsigned int* out);

extern unsigned int __AXAuxDspReadPosition;
extern Unk_804F72A0 __AXBufferAuxB[3];
void __AXGetAuxAOutputDpl2Rs(unsigned int* out);

void __AXGetAuxBInput(unsigned int* out);

void __AXGetAuxBInputDpl2(unsigned int* out);

void __AXGetAuxBOutputDpl2R(unsigned int* out);

void __AXGetAuxBOutputDpl2Rs(unsigned int* out);

void __AXGetAuxCInput(unsigned int* out);

void __AXGetAuxCOutput(unsigned int* out);

void AXRegisterAuxACallback(unsigned int a, unsigned int b);

extern char __clearAuxB;
void AXRegisterAuxBCallback(unsigned int a, unsigned int b);

extern char __clearAuxC;
void AXRegisterAuxCCallback(unsigned int a, unsigned int b);

extern unsigned int __AXCallbackAuxA;
extern unsigned int __AXContextAuxA;
void AXGetAuxACallback(unsigned int* a, unsigned int* b);

extern unsigned int __AXCallbackAuxB;
extern unsigned int __AXContextAuxB;
void AXGetAuxBCallback(unsigned int* a, unsigned int* b);

extern unsigned int __AXCallbackAuxC;
extern unsigned int __AXContextAuxC;
void AXGetAuxCCallback(unsigned int* a, unsigned int* b);

extern unsigned long __AXCommandListCycles;
unsigned long __AXGetCommandListCycles(void);

void* __AXGetCommandListAddress(void);

void __AXClInit(void);

void fn_803B6FD0(void);

extern int __AXClMode;
void fn_803B6FD4(int arg0);

extern unsigned short __AXAuxAVolume;
unsigned short fn_803B6FDC(void);

extern unsigned short __AXAuxBVolume;
unsigned short fn_803B6FE4(void);

extern unsigned short __AXAuxCVolume;
unsigned short fn_803B6FEC(void);

void fn_803B6FF4(unsigned int value);

void fn_803B700C(unsigned short value);

void fn_803B7014(unsigned short value);

void fn_803B701C(unsigned short value);

extern int __AXCompressor;
extern void* __AXClWrite;
extern int __AXCommandListPosition;
extern unsigned short __AXMasterVolume;
extern char __AXCommandList[];
extern unsigned short __AXMasterVolume;
extern int __AXDSPDoneFlag;
extern unsigned int __AXOutDspReady;
extern unsigned int __AXOutputBufferMode;
extern unsigned int __AXAiDmaFrame;
extern unsigned int __AXOutFrame;
extern char lbl_804FAE00[];
void __AXOutNewFrame(void);
void* DSPAssertTask(void*);
void AIInitDMA(void*, int);
void fn_803B7284(void);

extern int __AXDSPInitFlag;
void __AXDSPInitCallback(void);

void __AXDSPResumeCallback(void);

void __AXDSPRequestCallback(void);

extern int __AXDramImage[];
extern int lbl_804C42E0[];
extern unsigned short lbl_80557188;
extern unsigned short lbl_8055718A;
extern unsigned short lbl_8055718C;
extern void (*__AXDebugSteppingMode)(void);
void __AXDSPInitCallback(void);
void __AXDSPResumeCallback(void);
void __AXDSPDoneCallback(void);
void __AXDSPRequestCallback(void);
void DSPInit(void);
unsigned long DSPCheckInit(void);
void* DSPAddTask(void*);
#define lbl_804FB280_a ((Ctx *)__AXDSPTask)
void __AXOutInitDSP(void);

void fn_803B7690(void);

extern unsigned int __AXUserFrameCallback;
unsigned int AXRegisterCallback(unsigned int value);

int AXRmtGetSamplesLeft(void);

extern short __AXRmtOutBuffer[];
void (*lbl_804FA560_p)(void);
void DCInvalidateRange(void*, unsigned int);
int AXRmtGetSamples(int idx, short *dst, int max);

void AXRmtAdvancePtr(int n);

void fn_803B7884(int enable);

extern char __AXStudio[];
void *__AXGetStudio(void);

#pragma global_optimizer reset
void __AXDepopFadeMain(int* a, int* b, short* c);

void __AXDepopFadeRmt(int* a, int* b, short* c);

extern unsigned int __AXSpbAux3, __AXSpbAux2, __AXSpbAux1, __AXSpbAux0, __AXSpbMain3, __AXSpbMain2, __AXSpbMain1, __AXSpbMain0, __AXSpbACS, __AXSpbACR, __AXSpbACL, __AXSpbABS, __AXSpbABR, __AXSpbABL, __AXSpbAAS, __AXSpbAAR, __AXSpbAAL, __AXSpbAS, __AXSpbAR, __AXSpbAL;
extern char __s_AXPB[], __s_AXITD[], __s_AXVPB[];
void __AXSPBInit(void);

void fn_803B7B6C(void);

extern unsigned long __AXNumVoices;
unsigned long __AXGetNumVoices(void);

extern unsigned long __AXPB;
unsigned long __AXGetPBs(void);

void __AXSetPBDefault(int* q);

void __AXVPBInit(void);

void fn_803B85BC(void *pa, void *pb);

void fn_803B8888(void);

void AXSetVoiceState(char *o, unsigned int v);

void AXSetVoiceAddr(char *param_1, unsigned int *param_2);

void AXGetLpfCoefs(unsigned int n, short *b, short *a);

extern int __AXMaxDspCycles;
void AXSetMaxDspCycles(int arg0);

extern unsigned long __AXMaxVoices;
unsigned long AXGetMaxVoices(void);

E38 *__AXGetCurrentProfile(void);

void AXFXReverbHiInit(char *s);

extern void AXFXReverbHiExpShutdown();
int AXFXReverbHiShutdown(void);

void AXFXReverbHiExpCallback(char* p);
void AXFXReverbHiCallback(char* p);

int AXFXReverbHiExpGetMemSize(char* p);

int AXFXReverbHiExpSettingsUpdate(int* p);

void AXFXReverbHiExpShutdown(int* p);

extern float lbl_8055EFCC;
extern float lbl_8055EFD0, lbl_8055EFD4, lbl_8055EFD8;
extern double lbl_8055EFE0;
void AXFXReverbHiExpCallback(char* p);

int fn_803B9B88(char *p);

void fn_803BA0F8(int *p);

void* fn_803BA610(void* p);

void OSFreeToHeap();

void fn_803BA61C(void* p);

void fn_803BA628(unsigned int a, unsigned int b);

extern unsigned int __AXFXAlloc;
extern unsigned int __AXFXFree;
void fn_803BA634(unsigned int* a, unsigned int* b);

void fn_803BA648(int *p);

unsigned short fn_803BA6FC(int x);

void fn_803BC320(int i);

unsigned int DSPReadMailFromDSP(void);

void DSPSendMailToDSP(unsigned int value);

void DSPInit(void);

extern unsigned long __DSP_init_flag;
unsigned long DSPCheckInit(void);

void *DSPAddTask(void *vp);

void *fn_803BC4F8(void *vp);

void *DSPAssertTask(void *vp);

void __DSP_debug_printf(const char *fmt, ...);

#pragma optimize_for_size on
void __DSP_insert_task(void* p);
#pragma global_optimizer off
void __DSP_remove_task(QNode* n);

extern char saaTexRegion[];
int GXGetTexObjFmt(void *p);
unsigned char GXGetTexObjMipMap(int a);
char *__GXDefaultTexRegionCallback(int a, int b);

#pragma global_optimizer reset
char* __GXDefaultTlutRegionCallback(unsigned int i);

#pragma optimize_for_size off
void GXInitFifoBase(int *f, int base, unsigned int size);

extern const char lbl_804C7420[];
extern const char lbl_804C7438[];
int CPGPLinkCheck(void);

#pragma optimize_for_size reset
extern unsigned char GPFifoReady;
unsigned char __GXIsGPFifoReady(void);

extern unsigned int BreakPointCB;
unsigned int GXSetBreakPtCallback(unsigned int value);

void __GXFifoInit(void);

#pragma optimize_for_size off
void __GXSetVCD(void);
#pragma optimize_for_size reset
void GXGetVtxDescv(int* p);

void GXClearVtxDesc(void);

void __GXSetVAT(void);

#pragma optimize_for_size off
void GXGetVtxAttrFmtv(int a, int* o);
#pragma optimize_for_size reset
void GXSetArray(int a, unsigned int b, unsigned int c);

extern unsigned char __wd0;
extern unsigned char __wd1;
extern unsigned char __wd2;
extern unsigned char __gp1;
extern unsigned char __gp2;
extern unsigned char __gp3;
extern unsigned char __gp4;
void OSSetCurrentContext(void*);
void __AICallbackStackSwitch();
extern unsigned int __AID_Active;
extern unsigned int __CallbackStack;
void GXInvalidateVtxCache(void);

void GXSetNumTexGens(unsigned int v);

void GXSetMisc(int token, unsigned int val);

void GXDrawDone(void);

void GXPixModeSync(void);

extern volatile void* __peReg;
extern unsigned char __cc1;
extern unsigned char __cc2;
extern unsigned char __cc3;
extern unsigned char __cc4;
extern unsigned int __gamma;
extern unsigned int Vdac_Flag_Changed;
extern unsigned char gammaSet[];
void __VISendI2CData(int, void*, int);
void WaitMicroTime(int);
void __VISetGammaImm(void*);
void GXPokeAlphaMode(short param_1, unsigned char param_2);

extern int __DSP_rude_task, __DSP_rude_task_pending;
void GXPokeAlphaRead(unsigned short v);

void GXPokeAlphaUpdate(unsigned short param_1);

void GXPokeBlendMode(int mode, unsigned int b, unsigned int a, unsigned int d);

void GXPokeColorUpdate(unsigned short param_1);

void GXPokeDstAlpha(unsigned short a, unsigned short b);

void GXPokeDither(unsigned short x);

void GXPokeZMode(unsigned short a, unsigned short b, unsigned short c);

extern unsigned int TokenCB;
unsigned int GXSetDrawSyncCallback(unsigned int value);

void GXTokenInterruptHandler(int unused, void *ctx);

extern unsigned int DrawDoneCB;
unsigned int GXSetDrawDoneCallback(unsigned int value);

extern unsigned char DrawDone;
extern int FinishQueue[2];
void GXFinishInterruptHandler(int unused, void *ctx);

void __GXPEInit(void);

void __GXSendFlushPrim(void);

void GXSetLineWidth(unsigned int a, unsigned int b);


void GXGetLineWidth(unsigned char* a, unsigned int* b);

void GXSetPointSize(unsigned int a, unsigned int b);

void GXEnableTexOffsets(int idx, unsigned int a, unsigned int b);

void GXSetCullMode(unsigned int v);

void GXSetCoPlanar(unsigned int v);

void __GXSetGenMode(void);

void GXSetDispCopySrc(unsigned int a, unsigned int b, int c, int d);

void GXSetTexCopySrc(unsigned int a, unsigned int b, int c, int d);

void GXSetDispCopyDst(unsigned int v);

void GXSetDispCopyFrame2Field(unsigned int v);

void GXSetCopyClamp(unsigned int v);

extern float lbl_8055F048;
int __cvt_fp2unsigned(double);
int GXSetDispCopyYScale(float f);

void GXSetCopyClear(unsigned char* p, unsigned int c);

void GXSetDispCopyGamma(unsigned int v);

void GXClearBoundingBox(void);

void GXInitLightAttn(float *p, float a, float b, float c, float d, float e, float f);

void GXInitLightAttnA(void* p, float x, float y, float z);

void GXInitLightAttnK(void* p, float x, float y, float z);

extern float lbl_8055F058;
extern float lbl_8055F070;
extern float lbl_8055F084;
void GXInitLightDistAttn(int self, float a, float b);

void GXInitLightPos(void* p, float x, float y, float z);

void GXGetLightPos(float* p, float* a, float* b, float* c);

void GXInitLightDir(void* p, float x, float y, float z);

void GXGetLightDir(char *o, float *a, float *b, float *c);

extern int StmReady_80557DEC;
extern int StmImDesc_80557DF0;
extern unsigned char StmImInBuf[];
extern unsigned char StmImOutBuf[];
extern int IOS_Ioctl(int, int, void*, int, void*, int);
extern int StmVdInUse_80557DFC;
extern int NANDInit(void);
extern int PlayRecordTerminate_80557E18;
extern int PlayRecordGet_80557E10;
extern int PlayRecordState_805570D0;
extern int PlayRecordError_80557E14;
extern int PlayRecordRetry_80557E20;
extern int PlayRecordTerminated_80557E1C;
extern int PlayRecordLastError_80557E24;
extern void PlayRecordCallback_803A403C(int, int);
void GXInitLightColor(char *a, int *b);

void GXLoadLightObjImm(char *m, unsigned int n);

void GXSetChanAmbColor(int type, unsigned int *src);

void GXSetChanMatColor(int id, unsigned char *val);

void GXSetNumChans(unsigned int v);

void GXSetChanCtrl(int id, unsigned int a, unsigned int b, unsigned int c, unsigned int d, unsigned int e, unsigned int g);

void __GetImageTileCount(unsigned int fmt, int w, int h, int *ow, int *oh, int *extra);

void GXInitTexObjCI(char* p, int a, int b, int c, int d, int e, int f, int g, int v);

void GXInitTexObjWrapMode(Bf2190 *p, unsigned int a, unsigned int b);

void GXInitTexObjTlut(void* p, int v);

void fn_803C21AC(GXBF21* p, int idx, int n);

void GXInitTexObjUserData(unsigned int *object, unsigned int value);

void* GXGetTexObjUserData(void* p);

void GXGetTexObjAll(unsigned int* p, int* a, short* b, short* c, unsigned int* d, unsigned int* e, unsigned int* f, unsigned char* g);

unsigned int fn_803C2248(unsigned int *p);

unsigned short GXGetTexObjWidth(unsigned int *p);

unsigned short GXGetTexObjHeight(int *p);

int GXGetTexObjFmt(void* p);

extern float lbl_8055EF40;
unsigned int GXGetTexObjWrapS(unsigned int *p);

unsigned int GXGetTexObjWrapT(unsigned int *p);

void GXGetTexObjLODAll(int *self, int *a, int *b, float *c, float *d, float *e,
                 unsigned char *f, unsigned char *g, int *h);

int GXGetTexObjTlut(char* p);

void GXLoadTexObj(int a, int b);

void GXInitTlutObj(GX254C* p, unsigned int a, unsigned int c, unsigned short h);

extern void __GXFlushTextureState(void);
void GXLoadTlut(unsigned int* a, int b);

#pragma global_optimizer off
void GXInitTexCacheRegion(void* region, unsigned char is32bMipmap, unsigned int tmemAddrEven, int sizeEven, unsigned int tmemAddrOdd, int sizeOdd);
#pragma global_optimizer reset
void GXInitTlutRegion(GXTlutReg *r, int addr, unsigned int size);

void GXInvalidateTexAll(void);

unsigned int GXSetTexRegionCallback(unsigned int v);

extern unsigned int* const __GXData;
unsigned int GXSetTlutRegionCallback(unsigned int v);

void __SetSURegs(int a, int b);

void GXSetTevIndirect(int a, unsigned int p2, unsigned int p3, unsigned int p4, unsigned int p5, unsigned int p6, unsigned int p7, unsigned int p8, unsigned char p9, unsigned int p10);

#pragma global_optimizer off
void GXSetIndTexOrder(int id, unsigned int a, unsigned int b);
#pragma global_optimizer reset
void GXSetNumIndStages(unsigned int v);

void GXSetTevDirect(int a);

int fn_803A4E7C(int value, void* out);
void __GXUpdateBPMask(void);

void __GXSetIndirectMask(unsigned int m);

void __GXFlushTextureState(void);
void __GXFlushTextureState(void);

void GXSetTevOp(int i, int idx);

void GXSetTevColorIn(int i, unsigned int a, unsigned int b, unsigned int c, unsigned int d);

void GXSetTevAlphaIn(int i, unsigned int a, unsigned int b, unsigned int c, unsigned int d);

void GXSetTevColorOp(int i, int b, unsigned int c, unsigned int d, unsigned int e, unsigned int f);

void GXSetTevAlphaOp(int i, int b, unsigned int c, unsigned int d, unsigned int e, unsigned int f);

void GXSetTevColor(int i, unsigned int* p);

void GXSetTevColorS10(int i, unsigned int* p);

void GXSetTevKColor(int i, unsigned int* p);

void GXSetTevKColorSel(unsigned int i, unsigned int v);

void GXSetTevKAlphaSel(unsigned int i, unsigned int v);

void GXSetTevSwapMode(int i, unsigned int a, unsigned int b);

void GXSetTevSwapModeTable(int i, unsigned int a, unsigned int b, unsigned int c, unsigned int d);

void GXSetAlphaCompare(unsigned int a, unsigned int b, unsigned int c, unsigned int d, unsigned int e);

void GXSetZTexture(unsigned int a, int b, unsigned int c);

void GXSetNumTevStages(unsigned int v);

void GXSetBlendMode(unsigned int a, unsigned int b, unsigned int c, unsigned int d);

void GXSetColorUpdate(unsigned int a);

void GXSetAlphaUpdate(unsigned int v);

void GXSetZMode(unsigned int a, unsigned int b, unsigned int c);

void GXSetZCompLoc(unsigned int a);

void GXSetPixelFmt(int a, unsigned int b);

void GXSetDither(unsigned int v);

void GXSetDstAlpha(unsigned int a, unsigned int b);

void GXSetFieldMask(unsigned int a, unsigned int b);

#pragma optimize_for_size off
void GXSetFieldMode(unsigned int a, unsigned int b);
void GXCallDisplayList(unsigned int a, unsigned int b);
void GXSetProjection(float *m, int t);

extern float lbl_8055F120;
extern float lbl_8055F124;
void GXSetProjectionv(float* m);

void GXGetProjectionv(float* m);

void GXLoadPosMtxImm(float* m, int n);

void GXLoadPosMtxIndx(unsigned int a, unsigned int b);

void GXLoadNrmMtxIndx3x3(unsigned int a, int idx);

void GXSetCurrentMtx(unsigned int v);

void __GXSetViewport(void);

void GXSetViewportJitter(int t, float a, float b, float c, float d, float e, float f);

void GXSetViewport(float a, float b, float c, float d, float e, float f);

extern float lbl_8055F130;
#pragma fp_contract off
void GXSetZScaleOffset(float a, float b);

void GXSetScissor(int x, int y, int w, int h);

void GXGetScissor(int* x1, int* y1, int* w, int* h);

#pragma fp_contract on
void GXSetScissorBoxOffset(int a, int b);

void GXSetClipMode(unsigned int v);

void __GXSetMatrixIndex(int n);

void GXClearGPMetric(void);

unsigned long strlen(const char* s);

int *__va_arg(char *p, int type);

void __register_global_object(void *obj, void *dtor, GlobalDtorChain *chain);

void __destroy_global_chain(void);

extern void (*__init_cpp_exceptions_reference[])(void);
extern void (*__destroy_global_chain_reference[])(void);
void abort(void);
void dthandler__3stdFv(void);

void duhandler__3stdFv(void);

extern void (*thandler__3std)(void);
extern long long __OSTimeToSystemTime(long long time);
extern int __DVDTestAlarm();
extern void OSCancelAlarm(OSAlarm* alarm);
void terminate__3stdFv(void);

void unexpected__3stdFv(void);
  extern unsigned int spinUpValue;
extern char lbl_804BFE48[];
extern int NANDPrivateGetStatus(void*, void*);
extern int NANDPrivateDelete(const char*);
extern int NANDPrivateCreate(void*, int, int);
extern unsigned long long __OSExpireTime;
extern void OSSuspendThread(void*);
extern void __OSPlayTimeRebootThread(void);
extern int OSCreateThread(void*, void (*)(void), int, void*, int, int, int);
extern void __OSHotResetForError(void);

#pragma pop