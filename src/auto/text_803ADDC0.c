extern void __mtspr(int, unsigned int);
extern char lbl_804C0C48[];
typedef int (*DvdCmdFunc)(void *, unsigned int, unsigned int, void *);
typedef struct DiCommand {
    unsigned char command;
    unsigned char pad[3];
    unsigned int offset;
    unsigned int length;
    unsigned int unk_0xc;
    unsigned int unk_0x10;
    unsigned int unk_0x14;
    unsigned int unk_0x18;
    unsigned int unk_0x1c;
} DiCommand;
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
void cbForStateError(void);
void cbForPrepareCoverRegister(void);
void DVDLowStopMotor(int, int, void (*)(void));
int DVDLowSetSpinupFlag(int);
void DVDLowReset(void (*)(void));
int DVDLowPrepareCoverRegister(void (*)(void));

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
extern int __DVDTestAlarm(OSAlarm* alarm);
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
extern void doTransactionCallback(int, unsigned char *);
extern char lbl_804C0C48[];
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
typedef struct DvdContext {
    void *callback;
    unsigned int field_0x4;
    unsigned int field_0x8;
    unsigned int field_0xc;
    unsigned int field_0x10;
    unsigned int field_0x14;
    unsigned int field_0x18;
    unsigned int field_0x1c;
} DvdContext;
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
void __DVDFSInit(void);

extern unsigned int LastError;
extern unsigned int executing;
extern unsigned int LastState;
extern unsigned int NumInternalRetry;
void stateDownRotation(void);

int DVDClose(void *self);

extern void OSPanic(const char*, int, const char*, ...);
extern int DVDReadAbsAsyncPrio(int, int, int, int, void*, int);
extern void cbForReadAsync(void);
extern char lbl_804C0198[];
extern char lbl_80557100;
int DVDReadAsyncPrio(int self, int a, int b, int c, int d, int e);

extern unsigned char __DVDThreadQueue[8];
extern unsigned char __DVDThreadQueue[8];
void cbForReadSync(void);

void defaultOptionalCommandChecker(void);

extern void OSSleepThread(void *);
extern void __DVDPrintFatalMessage(void);
extern void OSWakeupThread(void *);
void FatalAlarmHandler(void);

void cbForStoreErrorCode1(void);

void cbForStoreErrorCode2(void);

int CategorizeError(unsigned int msg);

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
extern DVDErrorInfo CancelCallback;
extern int DVDLowClearCoverInterrupt(int);
extern int DVDLowSetMaximumRotation(int);
void cbForStateDownRotation(void);
extern unsigned int OSGetTick(void);
extern void DVDLowStopMotor(int, int, void (*)(void));
extern void cbForStateGoToRetry(void);
void cbForStoreErrorCode3(void);

extern void __DVDStoreErrorCode(unsigned int, void (*)(void));
extern unsigned long DVDLowGetImmBufferReg(void);
void cbForUnrecoveredErrorRetry(unsigned int intType);

void CoverAlarmHandler(void);

int DVDReadAbsAsyncPrio(int self, int addr, int len, int a4, void* cb, int cmd);

int __DVDPushWaitingQueue(int, void*);
int DVDInquiryAsync(char* cmd, void* addr, void* cb);

unsigned int DVDSetAutoInvalidation(unsigned int value);

DVDCommandBlock* __DVDGetNextWaitingQueue(void);
int DVDGetCommandBlockStatus(DVDCommandBlock *arg);

extern volatile int FatalErrorFlag;
extern volatile int PausingFlag;
extern unsigned int executing;
extern char DummyCommandBlock[];
int DVDGetCommandBlockStatus(DVDCommandBlock*);
extern volatile int PauseFlag;
void stateReady(void);
void DVDResume(void);

extern int Canceling;
extern int Breaking;
extern int WaitingForCoverOpen;
extern int WaitingForCoverClose;
void __DVDDequeueWaitingQueue(DVDCommandBlock*);
int DVDCancelAsync(DVDCommandBlock* cmd, void (*cb)(int, DVDCommandBlock*));

int DVDCancelAsync(DVDCommandBlock*, void (*)(int, DVDCommandBlock*));
void cbForCancelSync(void);
int DVDCancel(DVDCommandBlock* cmd);

typedef void (*__OSExceptionHandler)(unsigned char, void*);
extern __OSExceptionHandler* OSExceptionTable_80557D20;
void cbForCancelSync(void);

long long OSGetTime(void);
unsigned int DVDGetCurrentDiskID(void);

extern volatile int __BS2DVDLowIntType;
void __BS2DVDLowCallback(int arg0);

extern unsigned int LastResetEnd;
extern unsigned int lbl_80557EEC;
unsigned long DVDLowGetCoverRegister(void);
unsigned int __DVDGetCoverStatus(void);

void __DVDResetWithNoSpinup(void);

extern int Prepared;

extern int MotorState_80557EF0;
extern unsigned int CurrCommand;
extern unsigned int jumptable_804C027C[];

void __DVDClearWaitingQueue(void);
void stateBusy_803AB678(void);
void DVDLowReset(void (*)(void));
void cbForStateReset(unsigned int);
extern char ResetAlarm[];
extern void cbForStateGettingError(void);
void stateCoverClosed_803AA854(void);

void ResetAlarmHandler(void* alarm, void* context);
void cbForStateReset(unsigned int intType);

void stateDownRotation(void);

extern unsigned int NumInternalRetry;
extern void cbForStoreErrorCode2(void);
extern void cbForStateGettingError(void);
extern void stateCheckID(void);
extern void cbForStoreErrorCode1(void);
void cbForStateCoverClosed(unsigned int intType);

void fn_803AD008(void);

int __DVDStopMotorAsync(void);

void __DVDRestartMotor(void);

DVDCommandBlock* __DVDPopWaitingQueue(void);

int __DVDCheckWaitingQueue(void);

DVDCommandBlock* __DVDGetNextWaitingQueue(void);

void cbForNandWrite(void);

extern char NandInfo[];
extern char NandCb[];
extern int NextOffset;
extern void (*Callback)(int, int);
extern void DCFlushRange(void*, unsigned int);
extern int NANDWriteAsync(char*, char*, unsigned int, void*, char*);
extern int NANDCloseAsync(char*, void*, char*);
extern void cbForNandWrite(void);
extern void cbForNandClose(void);
extern void cbForNandSeek2(void);
void cbForNandSeek(unsigned int addr);

void cbForNandRead(unsigned int addr);

void cbForNandRead(unsigned int);
void cbForNandWrite(void);
void cbForNandClose(void);
void cbForNandSeek0(int);
int NANDReadAsync(char*, char*, unsigned int, void*, char*);
int NANDWriteAsync(char*, char*, unsigned int, void*, char*);
int NANDCloseAsync(char*, void*, char*);
int NANDSeekAsync(char*, char*, int, void*, char*);
#pragma global_optimizer off
void cbForNandSeek1(unsigned int addr);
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
extern unsigned long FatalFunc_80557F28;
void DVDSetAutoFatalMessaging(unsigned long func);
#pragma push
#pragma optimization_level 4
void __DVDShowFatalMessage(void) {
    char* message;
    char** messageList;
    struct Color { unsigned char rgba[4]; } bg = {0};
    struct Color fg;

    fg.rgba[0] = lbl_8055EF98;
    fg.rgba[1] = lbl_8055EF99;
    fg.rgba[2] = lbl_8055EF9A;
    fg.rgba[3] = lbl_8055EF9B;

    if (SCGetLanguage() == 0) {
        OSSetFontEncode(1);
    } else {
        OSSetFontEncode(0);
    }

    if (SCGetProductGameRegion() != 2)
        messageList = lbl_80493F58;
    else
        messageList = lbl_80493F74;

    if (SCGetLanguage() > 6) {
        message = messageList[1];
    } else {
        message = messageList[SCGetLanguage()];
    }

    ((void (*)(struct Color, struct Color, const char *))OSFatal)(fg, bg, message);
}
#pragma pop
void DVDSetAutoFatalMessaging(unsigned long func)
{
    unsigned long old;
    int enabled;

    enabled = OSDisableInterrupts();
    old = FatalFunc_80557F28;
    if (func != 0) {
        FatalFunc_80557F28 = (unsigned long)__DVDShowFatalMessage;
        return;
    }
    OSRestoreInterrupts(enabled);
}

extern unsigned long FatalFunc_80557F28;
int __DVDGetAutoFatalMessaging(void)
{
    return FatalFunc_80557F28 != 0;
}

void __DVDPrintFatalMessage(void)
{
    void (*func)(void) = (void (*)(void))FatalFunc_80557F28;

    if (FatalFunc_80557F28 == 0) {
        return;
    }
    func();
}

void lowCallback(int type)
{
    extern int lowIntType_80557F30;
    extern int lowDone_80557120;

    lowIntType_80557F30 = type;
    lowDone_80557120 = 1;
}

extern void OSReport(const char *, ...);
extern char lbl_804C0C48[];
extern char lbl_804C0CA8[];
void doTransactionCallback(int result, unsigned char *pkt)
{
    extern int requestInProgress_80557F38;
    extern int callbackInProgress_80557F39;
    extern int breakRequested_80557F58;
    extern unsigned long readLength_80557F4C;

    if (*(unsigned int *)(pkt + 0xc) != 0x4100E513) {
        OSReport(lbl_804C0C48);
        *(unsigned int *)(pkt + 0xc) = 0xFEEBDAED;
    } else {
        requestInProgress_80557F38 = 0;
        if (*(unsigned int *)pkt != 0) {
            callbackInProgress_80557F39 = 1;
            if (breakRequested_80557F58 == 1) {
                breakRequested_80557F58 = 0;
                if ((result & 8) != 0) {
                    readLength_80557F4C = 0;
                }
            }
            ((void (*)(int))(*(void **)pkt))(result);
            callbackInProgress_80557F39 = 0;
        }
    }
    pkt[8] = 0;
}

void doPrepareCoverRegisterCallback(int result, unsigned char *pkt)
{
    extern unsigned long diRegValCache[8];
    extern unsigned long registerBuf_804F6F00;
    extern int requestInProgress_80557F38;
    extern int callbackInProgress_80557F39;
    extern int breakRequested_80557F58;

    requestInProgress_80557F38 = 0;
    diRegValCache[1] = registerBuf_804F6F00;
    if (*(unsigned int *)(pkt + 0xc) != 0x4100E513) {
        OSReport(lbl_804C0C48);
        *(unsigned int *)(pkt + 0xc) = 0xFEEBDAED;
    } else if (*(unsigned int *)pkt != 0) {
        callbackInProgress_80557F39 = 1;
        if (breakRequested_80557F58 == 1) {
            unsigned long keep = 0;
            breakRequested_80557F58 = 0;
            if ((result & 8) != 0) {
                keep = 1;
                keep = 0;
            }
        }
        ((void (*)(int))(*(void **)pkt))(result);
        callbackInProgress_80557F39 = 0;
    }
    pkt[8] = 0;
}

int DVDLowFinalize(void)
{
    extern int DiFD;
    extern unsigned char DVDLowInitCalled_80557F45;
extern unsigned char dvdContextsInited_80557F44;
    extern int IOS_Close(void *);

    if (IOS_Close((void *)DiFD) != 0) {
        OSReport(lbl_804C0CA8);
        return 0;
    }
    DVDLowInitCalled_80557F45 = 0;
    return 1;
}

int DVDLowReadDiskID(void *out, void *callback)
{
    extern unsigned char dvdContexts_804F6E60[];
    extern unsigned int freeDvdContext_80557F40;
    extern int requestInProgress_80557F38;
    extern unsigned int freeCommandBuf_80557F3C;
    extern unsigned char diCommand_80557F54[];
    extern unsigned long diRegValCache[8];
    extern int DiFD;
    extern char lbl_804C0C48[];
    unsigned char *ctx;
    unsigned char *pkt;
    char *strings;
    unsigned int i;
    int r;

    strings = lbl_804C0C48;
    *(unsigned char *)&requestInProgress_80557F38 = 1;
    i = freeDvdContext_80557F40;
    ctx = dvdContexts_804F6E60 + i * 0x20;
    if ((unsigned int)(-ctx[8] | ctx[8]) >> 31) {
        OSReport(strings + 0x240, i);
        OSReport(strings + 0x278);
    } else {
        if (*(unsigned int *)(ctx + 0xc) != 0xFEEBDAED) {
            OSReport(strings + 0x2a8);
        }
        *(void **)ctx = out;
        *(unsigned int *)(ctx + 4) = 1;
        ctx[8] = 1;
        freeDvdContext_80557F40 = i + 1;
        if ((int)(i + 1) >= 4) {
            freeDvdContext_80557F40 = 0;
        }
    }
    if ((int)out == 0) {
        OSReport(strings + 0x2e8);
    }
    i = freeCommandBuf_80557F3C;
    freeCommandBuf_80557F3C = i + 1;
    if ((int)(i + 1) >= 4) {
        freeCommandBuf_80557F3C = 0;
    }
    pkt = diCommand_80557F54 + i * 0x20;
    pkt[0] = 0x70;
    r = IOS_IoctlAsync(DiFD, 0x70, pkt, 0x20, (void *)diRegValCache, 0x20, doTransactionCallback,
                       dvdContexts_804F6E60 + freeDvdContext_80557F40 * 0x20);
    if (r != 0) {
        OSReport(strings + 0x324, r);
        ctx[8] = 0;
        return 0;
    }
    return 1;
}

int DVDLowOpenPartition(unsigned int offset, void *ticket, unsigned int certsSize, unsigned int *certs, void *tmd, void *callback)
{
    extern unsigned char dvdContexts_804F6E60[];
    extern unsigned int freeDvdContext_80557F40;
    extern int requestInProgress_80557F38;
    extern unsigned int freeCommandBuf_80557F3C;
    extern unsigned char diCommand_80557F54[];
    extern unsigned int ioVec_804F6F20[];
    extern int DiFD;
    char *strings = lbl_804C0C48;
    unsigned char *base;
    unsigned char *ctx;
    unsigned char *pkt;
    unsigned int i;
    int r;

    if (ticket != 0 && ((unsigned int)ticket & 0x1f) != 0) {
        OSReport(strings + 0x360);
        return 0;
    }
    if (tmd != 0 && ((unsigned int)tmd & 0x1f) != 0) {
        OSReport(strings + 0x398);
        return 0;
    }
    if (callback != 0 && ((unsigned int)callback & 0x1f) != 0) {
        OSReport(strings + 0x398);
        return 0;
    }
    requestInProgress_80557F38 = 1;
    base = dvdContexts_804F6E60;
    i = freeDvdContext_80557F40;
    ctx = base + i * 0x20;
    if ((unsigned int)(-ctx[8] | ctx[8]) >> 31) {
        OSReport(strings + 0x240, i);
        OSReport(strings + 0x278);
    } else {
        if (*(unsigned int *)(ctx + 0xc) != 0xFEEBDAED) {
            OSReport(strings + 0x2a8);
        }
        *(unsigned int *)ctx = (unsigned int)certs;
        *(unsigned int *)(ctx + 4) = 1;
        ctx[8] = 1;
        freeDvdContext_80557F40 = i + 1;
        if ((int)(i + 1) >= 4) {
            freeDvdContext_80557F40 = 0;
        }
    }
    i = freeCommandBuf_80557F3C;
    freeCommandBuf_80557F3C = i + 1;
    if ((int)(i + 1) >= 4) {
        freeCommandBuf_80557F3C = 0;
    }
    pkt = diCommand_80557F54 + i * 0x20;
    pkt[0] = 0x8b;
    ioVec_804F6F20[0] = (unsigned int)pkt;
    ioVec_804F6F20[1] = 0x20;
    ioVec_804F6F20[2] = ticket == 0 ? 0 : 0x2a4;
    ioVec_804F6F20[3] = certsSize;
    ioVec_804F6F20[4] = tmd == 0 ? 0 : (unsigned int)tmd;
    ioVec_804F6F20[5] = 0x49e4;
    ioVec_804F6F20[6] = callback == 0 ? 0 : (unsigned int)callback;
    ioVec_804F6F20[7] = 0x20;
    r = fn_803E217C(DiFD, 0x8b, 3, 2, ioVec_804F6F20, doTransactionCallback,
                    base + freeDvdContext_80557F40 * 0x20);
    if (r != 0) {
        OSReport(strings + 0x3d0, r);
        base[freeDvdContext_80557F40 * 0x20 + 8] = 0;
        return 0;
    }
    return 1;
}

int DVDLowOpenPartitionWithTmdAndTicketView(unsigned int offset, void *ticket, unsigned int tmdSize,
                                             void *tmd, unsigned int certsSize, void *certs,
                                             void *callback)
{
    extern unsigned char dvdContexts_804F6E60[];
    extern unsigned int freeDvdContext_80557F40;
    extern int requestInProgress_80557F38;
    extern unsigned int freeCommandBuf_80557F3C;
    extern unsigned char diCommand_80557F54[];
    extern unsigned int ioVec_804F6F20[];
    extern int DiFD;
    extern char lbl_804C0C48[];
    char *strings;
    unsigned char *packet;
    unsigned char *ctx;
    unsigned int i;
    int r;

    strings = lbl_804C0C48;
    if ((unsigned int)callback == 0 || ((unsigned int)callback & 0x1f) != 0) {
        return 0;
    }
    if (tmdSize == 0) {
        OSReport(strings + 0x458, strings + 0x4c8);
        return 0;
    }
    if (tmdSize & 0x1f) {
        OSReport(strings + 0x47c, strings + 0x4c8);
        return 0;
    }
    if (certsSize == 0) {
        OSReport(strings + 0x4f0, strings + 0x4c8);
        return 0;
    }
    if (certsSize & 0x1f) {
        OSReport(strings + 0x51c, strings + 0x4c8);
        return 0;
    }
    *(unsigned char *)&requestInProgress_80557F38 = 1;
    i = freeDvdContext_80557F40;
    if (((unsigned int)(-dvdContexts_804F6E60[i * 0x20 + 8] | dvdContexts_804F6E60[i * 0x20 + 8]) >> 31) == 1) {
        OSReport(strings + 0x240, i);
        OSReport(strings + 0x278);
    } else {
        if (*(unsigned int *)(dvdContexts_804F6E60 + i * 0x20 + 0xc) != 0xFEEBDAED) {
            OSReport(strings + 0x2a8);
        }
        *(void **)(dvdContexts_804F6E60 + i * 0x20) = (void *)offset;
        *(unsigned int *)(dvdContexts_804F6E60 + i * 0x20 + 4) = 1;
        dvdContexts_804F6E60[i * 0x20 + 8] = 1;
        freeDvdContext_80557F40 = i + 1;
        if ((int)(i + 1) >= 4) {
            freeDvdContext_80557F40 = 0;
        }
    }
    i = freeCommandBuf_80557F3C;
    freeCommandBuf_80557F3C = i + 1;
    if ((int)(i + 1) >= 4) {
        freeCommandBuf_80557F3C = 0;
    }
    ctx = dvdContexts_804F6E60 + freeDvdContext_80557F40 * 0x20;
    packet = diCommand_80557F54 + freeCommandBuf_80557F3C * 0x20;
    packet[0] = 0x94;
    *(unsigned int *)(packet + 4) = offset;
    ioVec_804F6F20[0] = (unsigned int)(diCommand_80557F54 + freeCommandBuf_80557F3C * 0x20);
    ioVec_804F6F20[1] = 0x20;
    ioVec_804F6F20[2] = (unsigned int)ticket;
    ioVec_804F6F20[3] = 0xd8;
    ioVec_804F6F20[4] = tmdSize;
    ioVec_804F6F20[5] = (unsigned int)tmd;
    ioVec_804F6F20[6] = certsSize;
    if (certs == 0) {
        ioVec_804F6F20[7] = 0;
    } else {
        ioVec_804F6F20[7] = (unsigned int)certs;
    }
    ioVec_804F6F20[8] = (unsigned int)callback;
    ioVec_804F6F20[9] = 0x20;
    r = fn_803E217C(DiFD, 0x94, 4, 1, ioVec_804F6F20, doTransactionCallback, ctx);
    if (r != 0) {
        OSReport(strings + 0x3d0, r);
        ctx[8] = 0;
        return 0;
    }
    return 1;
}

int DVDLowGetNoDiscBufferSizes(unsigned int offset, unsigned int *tmdSize, unsigned int *certsSize, void *callback)
{
    extern unsigned char dvdContexts_804F6E60[];
    extern unsigned int freeDvdContext_80557F40;
    extern int requestInProgress_80557F38;
    extern unsigned int freeCommandBuf_80557F3C;
    extern unsigned char diCommand_80557F54[];
    extern unsigned int ioVec_804F6F20[];
    extern int DiFD;
    extern char lbl_804C0C48[];
    char *strings = lbl_804C0C48;
    unsigned char *ctx;
    unsigned char *pkt;
    unsigned int i;
    int r;

    if (tmdSize == 0) {
        OSReport(strings + 0x560, strings + 0x544);
        return 0;
    }
    if ((unsigned int)tmdSize & 0x1f) {
        OSReport(strings + 0x584, strings + 0x544);
        return 0;
    }
    if ((unsigned int)certsSize & 0x1f) {
        OSReport(strings + 0x5ac, strings + 0x544);
        return 0;
    }
    *(unsigned char *)&requestInProgress_80557F38 = 1;
    i = freeDvdContext_80557F40;
    ctx = dvdContexts_804F6E60 + i * 0x20;
    if ((unsigned int)(-ctx[8] | ctx[8]) >> 31 == 1) {
        OSReport(strings + 0x240, i);
        OSReport(strings + 0x278);
    } else {
        if (*(unsigned int *)(ctx + 0xc) != 0xFEEBDAED) {
            OSReport(strings + 0x2a8);
        }
        *(unsigned int *)ctx = (unsigned int)callback;
        *(unsigned int *)(ctx + 4) = 1;
        ctx[8] = 1;
        freeDvdContext_80557F40 = i + 1;
        if ((int)(i + 1) >= 4) {
            freeDvdContext_80557F40 = 0;
        }
    }
    i = freeCommandBuf_80557F3C;
    ctx = dvdContexts_804F6E60 + freeDvdContext_80557F40 * 0x20;
    freeCommandBuf_80557F3C = i + 1;
    if ((int)(i + 1) >= 4) {
        freeCommandBuf_80557F3C = 0;
    }
    pkt = diCommand_80557F54 + i * 0x20;
    pkt[0] = 0x92;
    ioVec_804F6F20[0] = (unsigned int)pkt;
    ioVec_804F6F20[2] = (unsigned int)tmdSize;
    ioVec_804F6F20[4] = (unsigned int)certsSize;
    ioVec_804F6F20[1] = 0x20;
    ioVec_804F6F20[5] = 4;
    ioVec_804F6F20[3] = 4;
    r = fn_803E217C(DiFD, 0x92, 1, 2, ioVec_804F6F20, doTransactionCallback, ctx);
    if (r != 0) {
        OSReport(strings + 0x5d4, r);
        ctx[8] = 0;
        return 0;
    }
    return 1;
}

int DVDLowGetNoDiscOpenPartitionParams(unsigned int offset, void *tmd, unsigned int tmdSize, void *certs, unsigned int certsSize, void *ticket, void *callback)
{
    extern unsigned char dvdContexts_804F6E60[];
    extern unsigned int freeDvdContext_80557F40;
    extern int requestInProgress_80557F38;
    extern unsigned int freeCommandBuf_80557F3C;
    extern unsigned char diCommand_80557F54[];
    extern unsigned int ioVec_804F6F20[];
    extern int DiFD;
    char *strings;
    unsigned char *base;
    unsigned char *ctx;
    unsigned char *pkt;
    unsigned int i;
    int r;

    strings = lbl_804C0C48;
    if (tmd == 0 || certs == 0 || tmdSize == 0 || certsSize == 0 || ticket == 0 || callback == 0) {
        OSReport(strings + 0x560, strings + 0x604);
        return 0;
    }
    if ((tmdSize & 0x1f) || (certsSize & 0x1f) || (offset & 0x1f) || ((unsigned int)ticket & 0x1f) || ((unsigned int)callback & 0x1f)) {
        OSReport(strings + 0x628, strings + 0x604);
        return 0;
    }
    *(unsigned char *)&requestInProgress_80557F38 = 1;
    base = dvdContexts_804F6E60;
    i = freeDvdContext_80557F40;
    ctx = base + i * 0x20;
    if ((unsigned int)(-ctx[8] | ctx[8]) >> 31) {
        OSReport(strings + 0x240, i);
        OSReport(strings + 0x278);
    } else {
        if (*(unsigned int *)(ctx + 0xc) != 0xFEEBDAED) {
            OSReport(strings + 0x2a8);
        }
        *(void **)ctx = (void *)offset;
        *(unsigned int *)(ctx + 4) = 1;
        ctx[8] = 1;
        freeDvdContext_80557F40 = i + 1;
        if ((int)(i + 1) >= 4) {
            freeDvdContext_80557F40 = 0;
        }
    }
    i = freeCommandBuf_80557F3C;
    freeCommandBuf_80557F3C = i + 1;
    if ((int)(i + 1) >= 4) {
        freeCommandBuf_80557F3C = 0;
    }
    ctx = base + freeDvdContext_80557F40 * 0x20;
    pkt = diCommand_80557F54 + freeCommandBuf_80557F3C * 0x20;
    pkt[0] = 0x90;
    *(unsigned int *)(pkt + 4) = offset;
    ioVec_804F6F20[0] = (unsigned int)pkt;
    ioVec_804F6F20[1] = 0x20;
    ioVec_804F6F20[2] = (unsigned int)tmd;
    ioVec_804F6F20[3] = tmdSize;
    ioVec_804F6F20[4] = (unsigned int)certs;
    ioVec_804F6F20[5] = certsSize;
    ioVec_804F6F20[6] = (unsigned int)ticket;
    ioVec_804F6F20[7] = 0x2a4;
    ioVec_804F6F20[8] = (unsigned int)callback;
    ioVec_804F6F20[9] = 0x20;
    ioVec_804F6F20[10] = 0x20;
    ioVec_804F6F20[11] = 0x20;
    ioVec_804F6F20[12] = 0x20;
    ioVec_804F6F20[13] = 0x20;
    ioVec_804F6F20[14] = 0x20;
    ioVec_804F6F20[15] = 0x20;
    ioVec_804F6F20[16] = 0x80;
    r = fn_803E217C(DiFD, 0x90, 3, 2, ioVec_804F6F20, doTransactionCallback, ctx);
    if (r != 0) {
        OSReport(strings + 0x5d4, r);
        ctx[8] = 0;
        return 0;
    }
    return 1;
}

int DVDLowUnencryptedRead(void *dst, unsigned int length, unsigned int offset, void *callback)
{
    extern unsigned char dvdContexts_804F6E60[];
    extern unsigned int freeDvdContext_80557F40;
    extern int requestInProgress_80557F38;
    extern unsigned int freeCommandBuf_80557F3C;
    extern unsigned char diCommand_80557F54[];
    extern int DiFD;
    extern char lbl_804C0C48[];
    extern unsigned long readLength_80557F4C;
    unsigned char *base;
    unsigned char *ctx;
    unsigned char *pkt;
    unsigned int i;
    int r;

    *(unsigned char *)&requestInProgress_80557F38 = 1;
    base = dvdContexts_804F6E60;
    i = freeDvdContext_80557F40;
    ctx = base + i * 0x20;
    if ((unsigned char)!ctx[8] == 1) {
        OSReport(lbl_804C0C48 + 0x240, i);
        OSReport(lbl_804C0C48 + 0x278);
    } else {
        if (*(unsigned int *)(ctx + 0xc) != 0xFEEBDAED) {
            OSReport(lbl_804C0C48 + 0x2a8);
        }
        *(void **)ctx = dst;
        *(unsigned int *)(ctx + 4) = 1;
        ctx[8] = 1;
        freeDvdContext_80557F40 = i + 1;
        if ((int)(i + 1) >= 4) {
            freeDvdContext_80557F40 = 0;
        }
    }
    readLength_80557F4C = length;
    i = freeCommandBuf_80557F3C;
    freeCommandBuf_80557F3C = i + 1;
    if ((int)(i + 1) >= 4) {
        freeCommandBuf_80557F3C = 0;
    }
    ctx = dvdContexts_804F6E60 + freeDvdContext_80557F40 * 0x20;
    i = freeCommandBuf_80557F3C;
    pkt = diCommand_80557F54 + i * 0x20;
    pkt[0] = 0x8d;
    r = IOS_IoctlAsync(DiFD, 0x8d, pkt, 0x20, 0, 0x20, (void *)doTransactionCallback, ctx);
    if (r != 0) {
        OSReport(lbl_804C0C48 + 0x6a8, r);
        ctx[8] = 0;
        return 0;
    }
    return 1;
}

void DVDLowStopMotor(int a, int b, void (*cb)(void))
{
    extern unsigned char dvdContexts_804F6E60[];
    extern unsigned int freeDvdContext_80557F40;
    extern int requestInProgress_80557F38;
    extern unsigned int freeCommandBuf_80557F3C;
    extern unsigned char diCommand_80557F54[];
    extern unsigned long diRegValCache[8];
    extern int DiFD;
    extern char lbl_804C0C48[];
    unsigned char *pkt;
    int dvd;

    requestInProgress_80557F38 = 1;
    if (1) {
        unsigned int i = freeDvdContext_80557F40;
        unsigned char *ctx = dvdContexts_804F6E60 + i * 0x20;
        if ((unsigned int)(-ctx[8] | ctx[8]) >> 31) {
            OSReport(lbl_804C0C48 + 0x240, i);
            OSReport(lbl_804C0C48 + 0x278);
        } else {
            if (*(unsigned int *)(ctx + 0xc) != 0xFEEBDAED) {
                OSReport(lbl_804C0C48 + 0x2a8);
            }
            *(void **)ctx = (void *)DVDLowStopMotor;
            *(unsigned int *)(ctx + 4) = 1;
            ctx[8] = 1;
            freeDvdContext_80557F40 = i + 1;
            if ((int)(i + 1) >= 4) {
                freeDvdContext_80557F40 = 0;
            }
        }
    }
    if (1) {
        if (++freeCommandBuf_80557F3C >= 4) {
            freeCommandBuf_80557F3C = 0;
        }
    }
    pkt = diCommand_80557F54 + freeCommandBuf_80557F3C * 0x20;
    pkt[0] = 0x6b;
    *(unsigned int *)(pkt + 4) = (unsigned int)a;
    *(unsigned int *)(pkt + 8) = (unsigned int)b;
    dvd = IOS_IoctlAsync(DiFD, 0x6b, pkt, 0x20,
                         (void *)diRegValCache, 0x20, doTransactionCallback,
                         dvdContexts_804F6E60 + freeDvdContext_80557F40 * 0x20);
    if (dvd != 0) {
        OSReport(lbl_804C0C48 + 0x6e8, dvd);
        dvdContexts_804F6E60[freeDvdContext_80557F40 * 0x20 + 8] = 0;
    }
}

int DVDLowInquiry(void *out, void *callback)
{
    extern unsigned char dvdContexts_804F6E60[];
    extern unsigned int freeDvdContext_80557F40;
    extern int requestInProgress_80557F38;
    extern unsigned int freeCommandBuf_80557F3C;
    extern unsigned char diCommand_80557F54[];
    extern unsigned long diRegValCache[8];
    extern int DiFD;
    unsigned char *ctx;
    unsigned char *pkt;
    int i;
    int r;

    *(unsigned char *)&requestInProgress_80557F38 = 1;
    i = freeDvdContext_80557F40;
    ctx = dvdContexts_804F6E60 + i * 0x20;
    if (ctx[8] != 0) {
        OSReport(lbl_804C0C48 + 0x240, i);
        OSReport(lbl_804C0C48 + 0x278);
    } else {
        if (*(unsigned int *)(ctx + 0xc) != 0xFEEBDAED) {
            OSReport(lbl_804C0C48 + 0x2a8);
        }
        *(void **)ctx = out;
        ctx[4] = 1;
        ctx[8] = 1;
        freeDvdContext_80557F40 = ++i;
        if (i >= 4) {
            freeDvdContext_80557F40 = 0;
        }
    }
    i = freeCommandBuf_80557F3C;
    freeCommandBuf_80557F3C = ++i;
    if (i >= 4) {
        freeCommandBuf_80557F3C = 0;
    }
    pkt = diCommand_80557F54 + i * 0x20;
    pkt[0] = 0x12;
    r = IOS_IoctlAsync(DiFD, 0x12, diCommand_80557F54 + freeCommandBuf_80557F3C * 0x20, 0x20,
                       diRegValCache, 0x20, doTransactionCallback, callback);
    if (r != 0) {
        OSReport(lbl_804C0C48 + 0x768, r);
        ctx[8] = 0;
        return 0;
    }
    return 1;
}

extern int DVDLowRequestError(void)
{
    extern unsigned char dvdContexts_804F6E60[];
    extern unsigned int freeDvdContext_80557F40;
    extern int requestInProgress_80557F38;
    extern unsigned int freeCommandBuf_80557F3C;
    extern unsigned char diCommand_80557F54[];
    extern unsigned long diRegValCache[8];
    extern int DiFD;
    extern char lbl_804C0C48[];
    unsigned char *base;
    unsigned char *ctx;
    unsigned int i;

    *(unsigned char *)&requestInProgress_80557F38 = 1;
    base = dvdContexts_804F6E60;
    i = freeDvdContext_80557F40;
    ctx = base + i * 0x20;
    if ((signed char)ctx[8] < 0) {
        OSReport(lbl_804C0C48 + 0x240);
        OSReport(lbl_804C0C48 + 0x278);
    } else {
        if (*(unsigned int *)(ctx + 0xc) != 0xFEEBDAED) {
            OSReport(lbl_804C0C48 + 0x2a8);
        }
        *(void **)ctx = (void *)DVDLowRequestError;
        *(unsigned int *)(ctx + 4) = 1;
        ctx[8] = 1;
        freeDvdContext_80557F40 = i + 1;
        if ((int)(i + 1) >= 4) {
            freeDvdContext_80557F40 = 0;
        }
    }
    i = freeCommandBuf_80557F3C;
    freeCommandBuf_80557F3C = i + 1;
    if ((int)(i + 1) >= 4) {
        freeCommandBuf_80557F3C = 0;
    }
    *(unsigned char *)(diCommand_80557F54 + freeCommandBuf_80557F3C * 0x20) = 0xe0;
    if (IOS_IoctlAsync(DiFD, 0xe0, diCommand_80557F54 + freeCommandBuf_80557F3C * 0x20, 0x20,
                       (void *)diRegValCache, 0x20, doTransactionCallback, ctx) != 0) {
        OSReport(lbl_804C0C48 + 0x7a0);
        ctx[8] = 0;
        return 0;
    }
    return 1;
}

int DVDLowSetSpinupFlag(int a)
{
    spinUpValue = a;
    return 1;
}

void DVDLowReset(void (*callback)(void))
{
    extern unsigned char dvdContexts_804F6E60[];
    extern unsigned int freeDvdContext_80557F40;
    extern int requestInProgress_80557F38;
    extern unsigned int freeCommandBuf_80557F3C;
    extern unsigned char diCommand_80557F54[];
    extern unsigned int spinUpValue_80557F48;
    extern int DiFD;
    extern char lbl_804C0C48[];
    unsigned char *ctx;
    unsigned int i;

    requestInProgress_80557F38 = 1;
    i = freeDvdContext_80557F40;
    ctx = dvdContexts_804F6E60 + i * 0x20;
    if (ctx[8] != 0) {
        OSReport(lbl_804C0C48 + 0x240);
        OSReport(lbl_804C0C48 + 0x278);
    } else {
        if (*(unsigned int *)(ctx + 0xc) != 0xFEEBDAED) {
            OSReport(lbl_804C0C48 + 0x2a8);
        }
        *(void **)ctx = (void *)DVDLowReset;
        *(unsigned int *)(ctx + 4) = 1;
        ctx[8] = 1;
        i++;
        freeDvdContext_80557F40 = i;
        if (i >= 4) {
            freeDvdContext_80557F40 = 0;
        }
    }
    i = freeCommandBuf_80557F3C;
    freeCommandBuf_80557F3C = i + 1;
    if (i + 1 >= 4) {
        freeCommandBuf_80557F3C = 0;
    }
    diCommand_80557F54[i * 0x20] = 0x8a;
    *(unsigned int *)(diCommand_80557F54 + freeCommandBuf_80557F3C * 0x20 + 4) = spinUpValue_80557F48;
    if (IOS_IoctlAsync(DiFD, 0x8a, diCommand_80557F54 + freeCommandBuf_80557F3C * 0x20, 0x20,
                       (void *)ctx, 0, doTransactionCallback, 0) != 0) {
        OSReport(lbl_804C0C48 + 0x860);
        ctx[8] = 0;
        return;
    }
}

int DVDLowAudioBufferConfig(int enable, unsigned int size, void (*callback)(void))
{
    extern unsigned char dvdContexts_804F6E60[];
    extern unsigned int freeDvdContext_80557F40;
    extern int requestInProgress_80557F38;
    extern unsigned int freeCommandBuf_80557F3C;
    extern unsigned char diCommand_80557F54[];
    extern unsigned char diRegValCache_804F6EE0[];
    extern int DiFD;
    extern char lbl_804C0C48[];
    unsigned char *base;
    unsigned char *ctx;
    unsigned char *pkt;
    unsigned char *dvd;
    unsigned int i;
    int r;

    *(unsigned char *)&requestInProgress_80557F38 = 1;
    base = dvdContexts_804F6E60;
    i = freeDvdContext_80557F40;
    ctx = base + i * 0x20;
    if ((unsigned int)(-ctx[8] | ctx[8]) >> 31) {
        OSReport(lbl_804C0C48 + 0x240, i);
        OSReport(lbl_804C0C48 + 0x278);
    } else {
        if (*(unsigned int *)(ctx + 0xc) != 0xFEEBDAED) {
            OSReport(lbl_804C0C48 + 0x2a8);
        }
        *(unsigned int *)ctx = size;
        *(unsigned int *)(ctx + 4) = 1;
        ctx[8] = 1;
        freeDvdContext_80557F40 = i + 1;
        if ((int)(i + 1) >= 4) {
            freeDvdContext_80557F40 = 0;
        }
    }
    ctx = base + i * 0x20;
    i = freeCommandBuf_80557F3C;
    freeCommandBuf_80557F3C = i + 1;
    if ((int)(i + 1) >= 4) {
        freeCommandBuf_80557F3C = 0;
    }
    pkt = diCommand_80557F54 + i * 0x20;
    pkt[0] = 0xe4;
    r = IOS_IoctlAsync(DiFD + 0xe4 * 0, 0xe4, dvd, 0x20, diRegValCache_804F6EE0, 0x20, doTransactionCallback, ctx);
    if (r != 0) {
        OSReport(lbl_804C0C48 + 0x898, r);
        ctx[8] = 0;
        return 0;
    }
    return 1;
}

int DVDLowReportKey(void *out, unsigned int offset, unsigned int length, void *callback)
{
    extern unsigned char dvdContexts_804F6E60[];
    extern unsigned int freeDvdContext_80557F40;
    extern int requestInProgress_80557F38;
    extern unsigned int freeCommandBuf_80557F3C;
    extern unsigned char diCommand_80557F54[];
    extern unsigned long diRegValCache[8];
    extern int DiFD;
    unsigned char *ctx;
    unsigned char *pkt;
    unsigned int i;
    unsigned int j;
    int r;

    *(unsigned char *)&requestInProgress_80557F38 = 1;
    i = freeDvdContext_80557F40;
    ctx = dvdContexts_804F6E60 + i * 0x20;
    if (ctx[8] != 0) {
        OSReport(lbl_804C0C48 + 0x240, i);
        OSReport(lbl_804C0C48 + 0x278);
    } else {
        if (*(unsigned int *)(ctx + 0xc) != 0xFEEBDAED) {
            OSReport(lbl_804C0C48 + 0x2a8);
        }
        *(void **)ctx = out;
        *(unsigned int *)(ctx + 4) = 1;
        ctx[8] = 1;
        freeDvdContext_80557F40 = i + 1;
        if ((int)(i + 1) >= 4) {
            freeDvdContext_80557F40 = 0;
        }
    }
    ctx = dvdContexts_804F6E60 + i * 0x20;
    i = freeCommandBuf_80557F3C;
    freeCommandBuf_80557F3C = i + 1;
    if ((int)(i + 1) >= 4) {
        freeCommandBuf_80557F3C = 0;
    }
    pkt = diCommand_80557F54 + i * 0x20;
    *(unsigned char *)pkt = 0xa4;
    j = freeCommandBuf_80557F3C;
    pkt = diCommand_80557F54 + j * 0x20;
    *(unsigned int *)(pkt + 4) = offset >> 16;
    j = freeCommandBuf_80557F3C;
    pkt = diCommand_80557F54 + j * 0x20;
    *(unsigned int *)(pkt + 8) = length;
    j = freeCommandBuf_80557F3C;
    pkt = diCommand_80557F54 + j * 0x20;
    r = IOS_IoctlAsync(DiFD, 0xa4, pkt, 0x20, (void *)diRegValCache, 0x20, doTransactionCallback, ctx);
    if (r != 0) {
        OSReport(lbl_804C0C48 + 0xa98, r);
        ctx[8] = 0;
        return 0;
    }
    return 1;
}

int DVDLowSetMaximumRotation(int flags)
{
    extern unsigned char dvdContexts_804F6E60[];
    extern unsigned int freeDvdContext_80557F40;
    extern int requestInProgress_80557F38;
    extern unsigned int freeCommandBuf_80557F3C;
    extern unsigned char diCommand_80557F54[];
    extern int DiFD;
    extern char lbl_804C0C48[];
    unsigned char *ctx;
    unsigned char *pkt;
    unsigned int i;
    int dvd;

    *(unsigned char *)&requestInProgress_80557F38 = 1;
    i = freeDvdContext_80557F40;
    ctx = dvdContexts_804F6E60 + i * 0x20;
    if (ctx[8] != 0) {
        OSReport(lbl_804C0C48 + 0x240, i);
        OSReport(lbl_804C0C48 + 0x278);
    } else {
        if (*(unsigned int *)(ctx + 0xc) != 0xFEEBDAED) {
            OSReport(lbl_804C0C48 + 0x2a8);
        }
        *(void **)ctx = (void *)DVDLowSetMaximumRotation;
        *(unsigned int *)(ctx + 4) = 1;
        ctx[8] = 1;
        i++;
        freeDvdContext_80557F40 = i;
        if (i >= 4) {
            freeDvdContext_80557F40 = 0;
        }
    }
    ctx = dvdContexts_804F6E60 + i * 0x20;
    i = freeCommandBuf_80557F3C;
    freeCommandBuf_80557F3C = i + 1;
    if ((int)(i + 1) >= 4) {
        freeCommandBuf_80557F3C = 0;
    }
    pkt = diCommand_80557F54 + i * 0x20;
    pkt[0] = 0xdd;
    *(unsigned int *)(pkt + 4) = (flags >> 8) & 3;
    dvd = IOS_IoctlAsync(DiFD, 0xdd, pkt, 0x20, 0, 0, (void *)doTransactionCallback, ctx);
    if (dvd != 0) {
        OSReport(lbl_804C0C48 + 0xc4c, dvd);
        ctx[8] = 0;
        return 0;
    }
    return 1;
}

int DVDLowRead(void *dst, unsigned int length, unsigned int offset, void *callback)
{
    extern unsigned char dvdContexts_804F6E60[];
    extern unsigned int freeDvdContext_80557F40;
    extern int requestInProgress_80557F38;
    extern unsigned int freeCommandBuf_80557F3C;
    extern unsigned char diCommand_80557F54[];
    extern unsigned long diRegValCache[8];
    extern int DiFD;
    extern char lbl_804C0C48[];
    extern unsigned long readLength_80557F4C;
    unsigned char *ctx;
    unsigned char *pkt;
    unsigned int i;
    int r;

    if ((unsigned int)dst & 0x1f) {
        OSReport(lbl_804C0C48 + 0xc8c);
        return 0;
    }
    *(unsigned char *)&requestInProgress_80557F38 = 1;
    i = freeDvdContext_80557F40;
    ctx = dvdContexts_804F6E60 + i * 0x20;
    if ((unsigned int)(-(unsigned int)ctx[8] | (unsigned int)ctx[8]) >> 31) {
        OSReport(lbl_804C0C48 + 0x240, i);
        OSReport(lbl_804C0C48 + 0x278);
    } else {
        if (*(unsigned int *)(ctx + 0xc) != 0xFEEBDAED) {
            OSReport(lbl_804C0C48 + 0x2a8);
        }
        *(void **)ctx = dst;
        *(unsigned int *)(ctx + 4) = 1;
        ctx[8] = 1;
        i++;
        freeDvdContext_80557F40 = i;
        if ((int)i >= 4) {
            freeDvdContext_80557F40 = 0;
        }
    }
    readLength_80557F4C = length;
    i = freeCommandBuf_80557F3C;
    freeCommandBuf_80557F3C = i + 1;
    if ((int)(i + 1) >= 4) {
        freeCommandBuf_80557F3C = 0;
    }
    ctx = dvdContexts_804F6E60 + freeDvdContext_80557F40 * 0x20;
    i = freeCommandBuf_80557F3C;
    pkt = diCommand_80557F54 + i * 0x20;
    pkt[0] = 0x71;
    r = IOS_IoctlAsync(DiFD, 0x71, pkt, 0x20, diRegValCache, 0x20,
                       doTransactionCallback, ctx);
    if (r != 0) {
        OSReport(lbl_804C0C48 + 0xccc, r);
        ctx[8] = 0;
        return 0;
    }
    return 1;
}

int DVDLowSeek(unsigned int offset, void *callback)
{
    extern unsigned char dvdContexts_804F6E60[];
    extern unsigned int freeDvdContext_80557F40;
    extern int requestInProgress_80557F38;
    extern unsigned int freeCommandBuf_80557F3C;
    extern unsigned char diCommand_80557F54[];
    extern unsigned long diRegValCache[8];
    extern int DiFD;
    extern char lbl_804C0C48[];
    unsigned char *ctx;
    unsigned int i;

    *(unsigned char *)&requestInProgress_80557F38 = 1;
    i = freeDvdContext_80557F40;
    ctx = dvdContexts_804F6E60 + i * 0x20;
    if ((unsigned int)(-ctx[8] | ctx[8]) >> 31) {
        OSReport(lbl_804C0C48 + 0x240, i);
        OSReport(lbl_804C0C48 + 0x278);
        goto skip;
    }
    if (*(unsigned int *)(ctx + 0xc) != 0xFEEBDAED) {
        OSReport(lbl_804C0C48 + 0x2a8);
    }
    *(void **)ctx = (void *)DVDLowSeek;
    *(unsigned int *)(ctx + 4) = 1;
    ctx[8] = 1;
    i++;
    freeDvdContext_80557F40 = i;
    if ((int)i >= 4) {
        freeDvdContext_80557F40 = 0;
    }
skip:
    i = freeCommandBuf_80557F3C;
    freeCommandBuf_80557F3C = i + 1;
    ctx = dvdContexts_804F6E60 + freeDvdContext_80557F40 * 0x20;
    if ((int)freeCommandBuf_80557F3C >= 4) {
        freeCommandBuf_80557F3C = 0;
    }
    diCommand_80557F54[i * 0x20] = 0xab;
    *(unsigned int *)(diCommand_80557F54 + freeCommandBuf_80557F3C * 0x20 + 4) = offset;
    if (IOS_IoctlAsync(DiFD, 0xab, diCommand_80557F54 + freeCommandBuf_80557F3C * 0x20, 0x20,
                       (void *)diRegValCache, 0x20, (void (*)())0, ctx) != 0) {
        OSReport(lbl_804C0C48 + 0xd00, 0);
        ctx[8] = 0;
        return 0;
    }
    return 1;
}

unsigned long DVDLowGetCoverRegister(void)
{
    extern unsigned long diRegValCache[8];
    return diRegValCache[1];
}

int DVDLowUnmaskStatusInterrupts(void)
{
    return 0x1;
}

int DVDLowMaskCoverInterrupt(void)
{
    return 0x1;
}

int DVDLowClearCoverInterrupt(int type)
{
    extern unsigned char dvdContexts_804F6E60[];
    extern unsigned char diCommand_80557F54[];
    extern unsigned int freeDvdContext_80557F40;
    extern int requestInProgress_80557F38;
    extern unsigned int freeCommandBuf_80557F3C;
    extern unsigned long diRegValCache[8];
    extern int DiFD;
    extern char lbl_804C0C48[];
    unsigned char *ctx;
    unsigned int i;

    i = freeCommandBuf_80557F3C + 1;
    freeCommandBuf_80557F3C = i;
    if (i >= 4) {
        i = 0;
        freeCommandBuf_80557F3C = i;
    }
    diCommand_80557F54[freeCommandBuf_80557F3C * 0x20] = 0x86;
    if (freeDvdContext_80557F40 >= 4) {
        freeDvdContext_80557F40 = 0;
    }
    ctx = dvdContexts_804F6E60 + freeDvdContext_80557F40 * 0x20;
    if (ctx[8] != 0) {
        OSReport(lbl_804C0C48 + 0x240);
        OSReport(lbl_804C0C48 + 0x278);
    } else {
        if (*(unsigned int *)(ctx + 0xc) != 0xFEEBDAED) {
            OSReport(lbl_804C0C48 + 0x2a8);
        }
        *(void **)ctx = (void *)type;
        *(unsigned int *)(ctx + 4) = 1;
        ctx[8] = 1;
        freeDvdContext_80557F40 = (freeDvdContext_80557F40 + 1) % 4;
    }
    requestInProgress_80557F38 = 1;
    if (IOS_IoctlAsync(DiFD, 0x86, diCommand_80557F54 + freeCommandBuf_80557F3C * 0x20, 0x20,
                       (void *)diRegValCache, 0x20, doTransactionCallback, ctx) != 0) {
        OSReport(lbl_804C0C48 + 0xe3c);
        ctx[8] = 0;
        return 0;
    }
    return 1;
}

extern unsigned long statusRegister[8];
unsigned long DVDLowGetStatusRegister(void)
{
    return statusRegister[0];
}

extern int DVDLowPrepareStatusRegister(void)
{
    extern unsigned char dvdContexts_804F6E60[];
    extern unsigned int freeDvdContext_80557F40;
    extern int requestInProgress_80557F38;
    extern unsigned int freeCommandBuf_80557F3C;
    extern unsigned char diCommand_80557F54[];
    extern unsigned long statusRegister_804F6FE0[8];
    extern int DiFD;
    extern char lbl_804C0C48[];
    unsigned char *ctx;
    unsigned char state;
    unsigned int i;
    unsigned int j;
    int result;
    char *msg;

    msg = lbl_804C0C48;
    i = freeCommandBuf_80557F3C;
    freeCommandBuf_80557F3C = i + 1;
    if ((int)freeCommandBuf_80557F3C >= 4) {
        freeCommandBuf_80557F3C = 0;
    }
    diCommand_80557F54[freeCommandBuf_80557F3C * 0x20] = 0x95;
    requestInProgress_80557F38 = 1;
    i = freeDvdContext_80557F40;
    ctx = dvdContexts_804F6E60 + i * 0x20;
    state = ctx[8];
    if ((unsigned char)!state == 1) {
        OSReport(msg + 0x240);
        OSReport(msg + 0x278);
    } else {
        if (*(unsigned int *)(ctx + 0xc) != 0xFEEBDAED) {
            OSReport(msg + 0x2a8);
        }
        *(void **)ctx = (void *)DVDLowPrepareStatusRegister;
        *(unsigned int *)(ctx +4) = 1;
        ctx[8] = 1;
        j = i + 1;
        freeDvdContext_80557F40 = j;
        if (j < 4) {
            goto skip;
        }
        freeDvdContext_80557F40 = 0;
    }
skip:
    result = IOS_IoctlAsync(DiFD, 0x95, diCommand_80557F54 + freeCommandBuf_80557F3C * 0x20, 0x20,
                            statusRegister_804F6FE0, 0x20, doTransactionCallback, ctx);
    if (result != 0) {
        OSReport(msg + 0xdf4, result);
        ctx[8] = 0;
        return 0;
    }
    return 1;
}

extern unsigned long diRegValCache[8];
unsigned long DVDLowGetImmBufferReg(void)
{
    return diRegValCache[0];
}

int __DVDLowTestAlarm(void)
{
    return 0x0;
}

int fn_803B05FC(int a, int cmd)
{
    int enabled;
    int n;
    int idx;
    unsigned int h;
    unsigned char *base;
    unsigned char *p78;
    unsigned char *p;
    extern unsigned int changed;
    extern unsigned int lbl_80557F9C;
    extern unsigned int changeMode_80557F90;
    extern unsigned int shdwChangeMode_80557FA0;
    extern unsigned int shdwChanged_80557FA8;
    extern unsigned int lbl_80557FAC;
    extern unsigned int flushFlag_80558008;
    extern unsigned int flushFlag3in1_80558004;
    extern unsigned int NextBufAddr_80557FCC;
    extern unsigned long retraceCount_8055800C;
    extern unsigned int lbl_8055713C;
    extern unsigned int lbl_80557FB8;
    extern unsigned char lbl_804F7000[];
    extern unsigned int __shl2i(unsigned int, unsigned int, int);
    extern int OSDisableInterrupts(void);
    extern int OSRestoreInterrupts(int);
    extern int __cntlzw(unsigned int);
    extern void VISetRGBModeImm(void);

    base = lbl_804F7000;
    if (a == 0) {
        if (cmd < 4) {
            if (cmd == 0) {
                return 1;
            }
            if (cmd >= 0) {
                return 1;
            }
            return 1;
        }
        if (cmd < 7) {
            return 1;
        }
        return 1;
    }
    if (lbl_8055713C != 0) {
        VISetRGBModeImm();
        enabled = OSDisableInterrupts();
        shdwChangeMode_80557FA0 = changeMode_80557F90 | shdwChangeMode_80557FA0;
        changeMode_80557F90 = 0;
        shdwChanged_80557FA8 = changed | shdwChanged_80557FA8;
        lbl_80557FAC = lbl_80557F9C | lbl_80557FAC;
        p = base;
        p78 = base + 0x78;
        while (changed | lbl_80557F9C) {
            n = __cntlzw(changed);
            if (n < 32) {
                idx = n;
            } else {
                idx = __cntlzw(lbl_80557F9C & -1) + 32;
            }
            *(unsigned short *)(p + idx * 2) = *(unsigned short *)(p78 + idx * 2);
            h = __shl2i(1, 0, 63 - idx);
            changed = changed & ~h;
            lbl_80557F9C = lbl_80557F9C & ~h;
        }
        {
            unsigned int *pbuf = (unsigned int *)(base + 0xf0);
            flushFlag_80558008 = 1;
            flushFlag3in1_80558004 = 1;
            NextBufAddr_80557FCC = pbuf[0x30 / 4];
        }
        OSRestoreInterrupts(enabled);
        lbl_80557FB8 = retraceCount_8055800C;
        lbl_8055713C = 0;
        return 0;
    }
    if (lbl_80557FB8 == retraceCount_8055800C) {
        return 0;
    }
    return 1;
}

unsigned int VISetPreRetraceCallback(unsigned int value)
{
    unsigned int old = PreCB;
    int enabled = OSDisableInterrupts();
    PreCB = value;
    OSRestoreInterrupts(enabled);
    return old;
}

extern unsigned int PostCB;
unsigned int VISetPostRetraceCallback(unsigned int value)
{
    unsigned int old = PostCB;
    int enabled = OSDisableInterrupts();
    PostCB = value;
    OSRestoreInterrupts(enabled);
    return old;
}

extern char timing_804C1B50[];
extern char *timingExtra_80557FB4;
char *getTiming_803B1028(unsigned int id) {
    switch (id) {
    case 0: return timing_804C1B50 + 0x0;
    case 1: return timing_804C1B50 + 0x26;
    case 2: return timing_804C1B50 + 0x4c;
    case 3: return timing_804C1B50 + 0x72;
    case 4: return timing_804C1B50 + 0x0;
    case 5: return timing_804C1B50 + 0x26;
    case 6: return timing_804C1B50 + 0x98;
    case 7: return timing_804C1B50 + 0xbe;
    case 8: return timing_804C1B50 + 0xe4;
    case 9: return timing_804C1B50 + 0x10a;
    case 10: return timing_804C1B50 + 0x4c;
    case 11: return timing_804C1B50 + 0x72;
    case 12: return timing_804C1B50 + 0x130;
    case 13: return timing_804C1B50 + 0x156;
    case 14: return timing_804C1B50 + 0x17c;
    case 15: return timingExtra_80557FB4;
    default:
    case 16:
    case 17:
    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
    case 26:
    case 27:
    case 28:
    case 29:
    case 30:
    case 31:
    case 32:
    case 33:
    case 34:
        return 0;
    }
}

extern unsigned int lbl_80557FD8;
extern char *getTiming_803B1028(unsigned int id);
void __VIInit(unsigned int mode)
{
    volatile unsigned short *regs;
    unsigned int tvMode;
    unsigned int scan;
    volatile int i;
    char *timing;
    int field;

    scan = mode & 3;
    tvMode = mode >> 2;
    *(volatile unsigned int *)0x800000CC = tvMode;
    timing = getTiming_803B1028(mode);
    regs = (volatile unsigned short *)0xCC002000;
    regs[1] = 2;
    for (i = 0; i <= 999; i++) {
    }
    regs[1] = 0;
    regs[3] = *(unsigned short *)(timing + 0x1A);
    regs[2] = *(unsigned char *)(timing + 0x1D) << 8 | *(unsigned char *)(timing + 0x1E);
    regs[5] = *(unsigned char *)(timing + 0x1C) | (*(unsigned char *)(timing + 0x1F) << 7);
    regs[4] = *(unsigned short *)(timing + 0x20) << 1;
    if (lbl_80557FD8 == 0) {
        regs[0x39] = *(unsigned char *)(timing + 0x22) | 0x8000;
        regs[0x3A] = *(unsigned short *)(timing + 0x24);
    }
    regs[0] = *(unsigned char *)(timing + 0);
    regs[7] = *(unsigned short *)(timing + 4) + (*(unsigned short *)(timing + 2) << 1) - 2;
    regs[6] = *(unsigned short *)(timing + 8) + 2;
    regs[9] = *(unsigned short *)(timing + 6) + (*(unsigned short *)(timing + 2) << 1) - 2;
    regs[8] = *(unsigned short *)(timing + 0xA) + 2;
    regs[0xB] = *(unsigned char *)(timing + 0xC) | (*(unsigned short *)(timing + 0x10) << 5);
    regs[0xA] = *(unsigned char *)(timing + 0xE) | (*(unsigned short *)(timing + 0x14) << 5);
    regs[0xD] = *(unsigned char *)(timing + 0xD) | (*(unsigned short *)(timing + 0x12) << 5);
    regs[0xC] = *(unsigned char *)(timing + 0xF) | (*(unsigned short *)(timing + 0x16) << 5);
    regs[0x24] = 0x2828;
    regs[0x1B] = 1;
    regs[0x1A] = 0x1001;
    regs[0x19] = *(unsigned short *)(timing + 0x1A) + 1;
    regs[0x18] = (*(unsigned short *)(timing + 0x18) >> 1) + 1 | 0x1000;
    if (tvMode >= 4 || tvMode < 1) {
        field = 0;
    } else {
        field = 1;
    }
    if (scan <= 1) {
        regs[1] = 1 | (field << 8) | (scan << 2);
        regs[0x36] = 0;
    } else {
        regs[1] = 5 | (field << 8);
        regs[0x36] = 1;
    }
}

void VIWaitForRetrace(void)
{
    extern unsigned long retraceCount_8055800C;
    extern int retraceQueue_80557FE8;

    int enabled = OSDisableInterrupts();
    unsigned long count = retraceCount_8055800C;
    OSSleepThread(&retraceQueue_80557FE8);
    while (count == retraceCount_8055800C) {
    }
    OSRestoreInterrupts(enabled);
}

void setFbbRegs_old(unsigned char *p, unsigned char *a, unsigned char *b, unsigned char *c, unsigned char *d)
{
	unsigned int v;
	unsigned int w;
	unsigned short y;
	int field;

	y = *(unsigned short *)(p + 0x16) << 5 >> 5;
	v = *(unsigned char *)(p + 0x2c) * 0x20 * *(unsigned short *)(p + 0xe) +
	    ((unsigned int)(*(unsigned char **)(p + 0x20)) + y * 0x20);
	*(unsigned int *)a = v;
	*(unsigned int *)b = v;
	if (*(int *)(p + 0x20)) {
		*(unsigned int *)b += *(unsigned char *)(p + 0x2c) * 0x20;
	}
	field = (*(unsigned short *)(p + 0x6) >> 15) ^ (*(unsigned short *)(p + 0x6) & 1);
	if (field == 1) {
		unsigned int t = *(unsigned int *)a;
		*(unsigned int *)a = *(unsigned int *)b;
		*(unsigned int *)b = t;
	}
	*(unsigned int *)a &= ~3;
	*(unsigned int *)b &= ~3;
	if (*(int *)(p + 0x44)) {
		v = *(unsigned char *)(p + 0x2c) * 0x20 * *(unsigned short *)(p + 0xe) +
		    ((unsigned int)(*(unsigned char **)(p + 0x48)) + y * 0x20);
		*(unsigned int *)c = v;
		*(unsigned int *)d = v;
		if (!*(int *)(p + 0x20)) {
			*(unsigned int *)d += *(unsigned char *)(p + 0x2c) * 0x20;
		}
		if (field == 1) {
			unsigned int t = *(unsigned int *)c;
			*(unsigned int *)c = *(unsigned int *)d;
			*(unsigned int *)d = t;
		}
		*(unsigned int *)c &= ~3;
		*(unsigned int *)d &= ~3;
	}
	w = (*(unsigned int *)a >= 0x10000 || *(unsigned int *)b >= 0x10000 ||
	     *(unsigned int *)c >= 0x10000 || *(unsigned int *)d >= 0x10000) ? 0 : 1;
	if (w) {
		*(unsigned int *)a >>= 5;
		*(unsigned int *)b >>= 5;
		*(unsigned int *)c >>= 5;
		*(unsigned int *)d >>= 5;
	}
	(void)y;
}

extern unsigned int changed;
extern unsigned int lbl_80557F9C;
extern unsigned char regs[];
extern unsigned char HorVer[];
void setHorizontalRegs(unsigned char *p)
{
    extern unsigned char HorVer_804F70F0[];
    int a;
    int b;
    int c;

    GXFLUSHW();
    *(unsigned short *)(regs + 6) = *(unsigned short *)(p + 0x1a);
    c = (*(unsigned int *)(HorVer_804F70F0 + 0x28) == 8);
    GXSETW(0x10000000);
    GXSETW(0x20000000);
    *(unsigned short *)(regs + 4) = *(unsigned char *)(p + 0x1c) | (*(unsigned char *)(p + 0x1d) << 8);
    GXSETW(0x20000000);
    GXFLUSHW();
    GXSETW(0x40000000);
    if (c) {
        a = *(unsigned char *)(p + 0x1f) + 0xac;
        b = *(unsigned short *)(p + 0x20) + (0x28 - 0x2d0);
    } else {
        a = 0;
        b = 0;
    }
    *(unsigned short *)(regs + 0xa) = *(unsigned char *)(p + 0x1c) | (a << 7);
    *(unsigned short *)(regs + 8) = (a >> 9) | (b << 1);
    GXSETW(0x80000000);
}

extern char regs_804F7078[];
extern unsigned int changed_80557F98;
extern unsigned int lbl_804F707C[1];
/*
 * HELPER for setFbbRegs: this file's #pragma warn_notinlined off does not stop the
 * compiler from refusing to inline the 'static __inline__' helper defined at global
 * scope (it emits a BL to a non-existent name or errors 'redeclared'). Defining it
 * BETWEEN two matched functions keeps compile_patch/compile_and_diff legal helpers.
 */
#define fbbregs_inline_helper(p, a, b) do { \
	unsigned int n_ = *(unsigned char *)((p) + 0x2c) << 5; \
	unsigned int v_ = n_ * *(unsigned short *)((p) + 0xe) + \
	    ((unsigned int)(*(unsigned char **)((p) + 0x20)) + \
	     ((*(unsigned short *)((p) + 0x16) << 5 >> 5) << 5)); \
	unsigned int t_; \
	int field_; \
	*(unsigned int *)(a) = v_; \
	if (*(int *)((p) + 0x20) == 0) { \
		v_ += n_; \
	} \
	*(unsigned int *)(b) = v_; \
	field_ = (*(unsigned short *)((p) + 0x6) >> 15) ^ (*(unsigned short *)((p) + 0x6) & 1); \
	if (field_ == 1) { \
		t_ = *(unsigned int *)(a); \
		*(unsigned int *)(a) = v_; \
		*(unsigned int *)(b) = t_; \
	} \
	*(unsigned int *)(a) &= ~3; \
	*(unsigned int *)(b) &= ~3; \
} while (0)
void setVerticalRegs(unsigned short a1, unsigned short a2, unsigned char a3, unsigned short a4,
                     unsigned short a5, unsigned short a6, unsigned short a7, unsigned short a8)
{
    int c;
    int a;
    int b;
    unsigned int v;
    unsigned short r4, r5, r6, r7;
    unsigned short *r;

    c = *(unsigned int *)(HorVer + 0x24);
    if (c == 2 || c == 3) {
        a = 1;
        b = 2;
    } else {
        a = 2;
        b = 1;
    }
    if ((int)a1 % 2 == 0) {
        v = (a * a5 - a2 - a1) * b;
        r4 = a8 + v;
        r5 = a7 + v;
        r7 = a7 + b * a1;
        r6 = a6 + b * a1;
    } else {
        v = (a * a5 - a2 - a1) * b;
        r4 = a7 + v;
        r5 = a8 + v;
        r7 = a7 + b * a1;
        r6 = a6 + b * a1;
    }
    a4 = a4 / a;
    r = (unsigned short *)regs_804F7078;
    changed_80557F98 = changed_80557F98 | 0x40000000;
    lbl_804F707C[0] = lbl_804F707C[0] + 0;
    changed_80557F98 = changed_80557F98 | 0x80000000;
    lbl_804F707C[0] = lbl_804F707C[0] + 0;
    changed_80557F98 = changed_80557F98 | 0x10000000;
    lbl_804F707C[0] = lbl_804F707C[0] + 0;
    r[1] = a4;
    changed_80557F98 = changed_80557F98 | 0x20000000;
    lbl_804F707C[0] = lbl_804F707C[0] + 0;
    r[2] = r6;
    r[3] = r7;
    r[4] = r5;
    r[5] = r4;
}

extern unsigned int __shl2i(unsigned int hi, unsigned int lo, int n);
extern unsigned int changeMode_80557F90;
extern unsigned int shdwChangeMode_80557FA0;
extern unsigned int shdwChanged_80557FA8;
extern unsigned int lbl_80557F7A0;
extern unsigned int flushFlag_80558008;
extern unsigned int flushFlag3in1_80558004;
extern unsigned int NextBufAddr_80557FCC;
extern unsigned char lbl_804F7000[];
extern unsigned int lbl_80557FAC;
extern unsigned int NextBufAddr_80557F77D0;
void VIFlush(void)
{
    int enabled;
    unsigned int zero;
    unsigned long long mask;
    unsigned int ch;
    unsigned int hi;
    unsigned int lo;
    int idx;

    enabled = OSDisableInterrupts();
    zero = 0;
    shdwChangeMode_80557FA0 = shdwChangeMode_80557FA0 | changeMode_80557F90;
    changeMode_80557F90 = zero;
    ch = shdwChanged_80557FA8;
    lo = lbl_80557FAC;
    shdwChanged_80557FA8 = ch | changed;
    lbl_80557FAC = lo | lbl_80557F9C;
    while (changed | lbl_80557F9C) {
        hi = changed;
        lo = lbl_80557F9C;
        if ((int)__cntlzw(hi) < 32) {
            idx = __cntlzw(hi);
        } else {
            lo = lo & -1;
            idx = __cntlzw(lo) + 32;
        }
        *(unsigned short *)(lbl_804F7000 + idx * 2) = *(unsigned short *)(lbl_804F7000 + 0x78 + idx * 2);
        mask = 1ULL << (63 - idx);
        changed = (mask >> 32) & (changed ^ 0xffffffff);
        lbl_80557F9C = (unsigned int)mask & (lbl_80557F9C ^ 0xffffffff);
    }
    changed = changed | zero;
    lbl_80557F9C = lbl_80557F9C | zero;
    flushFlag_80558008 = 1;
    flushFlag3in1_80558004 = 1;
    NextBufAddr_80557F77D0 = *(unsigned int *)(lbl_804F7000 + 0xf0 + 0x30);
    OSRestoreInterrupts(enabled);
}

void __DVDShowFatalMessage(void);
extern unsigned char HorVer_804F70F0[];
extern unsigned int FBSet_80557FB0;
extern void setFbbRegs(unsigned char*, unsigned char*, unsigned char*, unsigned char*, unsigned char*);
void VISetNextFrameBuffer(unsigned char* fb)
{
    int enabled;

    enabled = OSDisableInterrupts();
    *(unsigned char**)(HorVer_804F70F0 + 0x30) = fb;
    FBSet_80557FB0 = 1;
    setFbbRegs(HorVer_804F70F0, HorVer_804F70F0 + 0x34, HorVer_804F70F0 + 0x38, HorVer_804F70F0 + 0x4c, HorVer_804F70F0 + 0x50);
    OSRestoreInterrupts(enabled);
}

void setVerticalRegs(unsigned short, unsigned short, unsigned char, unsigned short, unsigned short, unsigned short, unsigned short, unsigned short);
void VISetBlack(int black)
{
    int enabled;
    unsigned char *regs;

    enabled = OSDisableInterrupts();
    *(int *)(HorVer_804F70F0 + 0x40) = black;
    regs = *(unsigned char **)(HorVer_804F70F0 + 0x54);
    setVerticalRegs(*(unsigned short *)(HorVer_804F70F0 + 0xA),
                    *(unsigned short *)(HorVer_804F70F0 + 0x6),
                    regs[0], *(unsigned short *)(regs + 2), *(unsigned short *)(regs + 4),
                    *(unsigned short *)(regs + 6), *(unsigned short *)(regs + 8),
                    *(unsigned short *)(regs + 0xA));
    OSRestoreInterrupts(enabled);
}

extern unsigned long retraceCount;
unsigned long VIGetRetraceCount(void)
{
    return retraceCount;
}

int fn_803B2A50(void)
{
    unsigned int enabled;
    unsigned int p;
    unsigned int a;
    unsigned int b;
    unsigned int c;
    unsigned int pS;
    unsigned int y;
    extern int CurrTiming_80557FD4;
    extern unsigned char HorVer_804F70F0[];

    enabled = OSDisableInterrupts();
    a = (*(volatile unsigned short *)0xCC00202C & 0x7FF);
    b = (*(volatile unsigned short *)0xCC00202E & 0x7FF);
    c = (*(volatile unsigned short *)0xCC00202C & 0x7FF);
    if (a == c) {
        p = ((c - 1) * 2) + ((b - 1) / *(unsigned short *)(CurrTiming_80557FD4 + 0x1A));
    } else {
        p = 0;
    }
    y = *(unsigned short *)(CurrTiming_80557FD4 + 0x18);
    pS = (p & 0x80000000) >> 31;
    OSRestoreInterrupts(enabled);
    return ((~pS) ^ (*(unsigned short *)(HorVer_804F70F0 + 0xA) & 1));
}

extern int CurrTiming_80557FD4;
static inline void VIDisplayPositionToXY_inline(unsigned int hcount, unsigned int vcount, short *x, short *y,
                                                unsigned int pos, int vmode)
{
    unsigned int vctr = *(unsigned short *)(CurrTiming_80557FD4 + 0x18);
    unsigned int xfb;
    unsigned int xof;

    if (vmode == 0) {
        if (pos < vctr) {
            xfb = *(unsigned char *)(CurrTiming_80557FD4 + 0);
            xof = *(unsigned short *)(CurrTiming_80557FD4 + 4);
            if (pos < xof + xfb * 3) {
                *x = -1;
                goto final;
            }
            if (pos >= vctr - *(unsigned short *)(CurrTiming_80557FD4 + 8)) {
                *x = -1;
                goto final;
            }
            *x = (pos - xfb - xof) >> 1;
            goto final;
        }
        pos -= vctr;
        xfb = *(unsigned char *)(CurrTiming_80557FD4 + 0);
        xof = *(unsigned short *)(CurrTiming_80557FD4 + 6);
        if (pos < xof + xfb * 3) {
            *x = -1;
            goto final;
        }
        if (pos >= vctr - *(unsigned short *)(CurrTiming_80557FD4 + 0xa)) {
            *x = -1;
            goto final;
        }
        *x = ((pos - xfb - xof) >> 1) + 1;
        goto final;
    }
    if (vmode == 1) {
        if (pos >= vctr) {
            pos -= vctr;
            xfb = *(unsigned char *)(CurrTiming_80557FD4 + 0);
            xof = *(unsigned short *)(CurrTiming_80557FD4 + 6);
            if (pos < xof + xfb * 3) {
                *x = -1;
                goto final;
            }
            if (pos >= vctr - *(unsigned short *)(CurrTiming_80557FD4 + 0xa)) {
                *x = -1;
                goto final;
            }
            *x = (pos - xfb - xof) >> 1;
            goto final;
        }
        xfb = *(unsigned char *)(CurrTiming_80557FD4 + 0);
        xof = *(unsigned short *)(CurrTiming_80557FD4 + 4);
        if (pos < xof + xfb * 3) {
            *x = -1;
            goto final;
        }
        if (pos >= vctr - *(unsigned short *)(CurrTiming_80557FD4 + 8)) {
            *x = -1;
            goto final;
        }
        *x = ((pos - xfb - xof) >> 1) + 1;
        goto final;
    }
    if (vmode == 2) {
        if (pos < vctr) {
            xfb = *(unsigned char *)(CurrTiming_80557FD4 + 0);
            xof = *(unsigned short *)(CurrTiming_80557FD4 + 4);
            if (pos < xof + xfb * 3) {
                *x = -1;
                goto final;
            }
            if (pos >= vctr - *(unsigned short *)(CurrTiming_80557FD4 + 8)) {
                *x = -1;
                goto final;
            }
            *x = (pos - xfb - xof) >> 1;
            goto final;
        }
        pos -= vctr;
        xfb = *(unsigned char *)(CurrTiming_80557FD4 + 0);
        xof = *(unsigned short *)(CurrTiming_80557FD4 + 6);
        if (pos < xof + xfb * 3) {
            *x = -1;
            goto final;
        }
        if (pos >= vctr - *(unsigned short *)(CurrTiming_80557FD4 + 0xa)) {
            *x = -1;
            goto final;
        }
        *x = ((pos - xfb - xof) >> 1) + 1;
    }
final:
    *y = hcount - 1;
}
unsigned int VIGetCurrentLine(void)
{
    unsigned int enabled;
    unsigned int line;
    unsigned int vctr1;
    unsigned int vctr2;
    unsigned int y;
    int timing;

    timing = CurrTiming_80557FD4;
    line = timing;
    enabled = OSDisableInterrupts();
    vctr1 = (*(volatile unsigned short *)0xCC00202C & 0x7FF);
    vctr2 = (*(volatile unsigned short *)0xCC00202E & 0x7FF);
    vctr2 = (*(volatile unsigned short *)0xCC00202C & 0x7FF);
    if (vctr1 != vctr2) {
        OSRestoreInterrupts(enabled);
        y = line;
    } else {
        line = ((vctr2 - 1) * 2) +
               ((vctr1 - 1) / *(unsigned short *)(CurrTiming_80557FD4 + 0x1A));
        OSRestoreInterrupts(enabled);
        if (line >= *(unsigned short *)(timing + 0x18)) {
            line -= *(unsigned short *)(timing + 0x18);
        }
        y = line;
    }
    return y >> 1;
}

extern unsigned int CurrTvMode_80557FD0;
typedef int (*func)(void);
int VIGetTvFormat(void)
{
    int tvMode;
    int enabled;

    enabled = OSDisableInterrupts();
    if (CurrTvMode_80557FD0 <= 8) {
        return ((func *)0x804C2018)[CurrTvMode_80557FD0]();
    }
    OSRestoreInterrupts(enabled);
    return tvMode;
}

unsigned char VIGetScanMode(void)
{
    int enabled = OSDisableInterrupts();
    unsigned char mode;

    if ((*(volatile unsigned short *)0xCC00206C & 1) == 1) {
        mode = 2;
    } else {
        mode = (*(volatile unsigned short *)0xCC002002 & 4) != 0;
    }
    OSRestoreInterrupts(enabled);
    return mode;
}

unsigned char VIGetDTVStatus(void)
{
    int enabled = OSDisableInterrupts();
    unsigned char status = *(volatile unsigned short *)0xCC00206E & 3;
    OSRestoreInterrupts(enabled);
    return status & 1;
}

void __VIDisplayPositionToXY(unsigned int hcount, unsigned int vcount, short *x, short *y)
{
    unsigned int pos;
    int vmode;
    unsigned int vctr;
    unsigned int xfb;
    unsigned int xof;

    pos = ((vcount - 1) * 2) + ((hcount - 1) / *(unsigned short *)(CurrTiming_80557FD4 + 0x1A));
    vmode = *(int *)(HorVer_804F70F0 + 0x24);
    if (vmode == 0) {
        if (pos < *(unsigned short *)(CurrTiming_80557FD4 + 0x18)) {
            xfb = *(unsigned char *)(CurrTiming_80557FD4 + 0);
            xof = *(unsigned short *)(CurrTiming_80557FD4 + 4);
            if (pos < xof + xfb * 3) {
                *x = -1;
                goto final;
            }
            if (pos >= *(unsigned short *)(CurrTiming_80557FD4 + 0x18) - *(unsigned short *)(CurrTiming_80557FD4 + 8)) {
                *x = -1;
                goto final;
            }
            *x = (pos - xfb - xof) >> 1;
            goto final;
        }
        pos -= *(unsigned short *)(CurrTiming_80557FD4 + 0x18);
        xfb = *(unsigned char *)(CurrTiming_80557FD4 + 0);
        xof = *(unsigned short *)(CurrTiming_80557FD4 + 6);
        if (pos < xof + xfb * 3) {
            *x = -1;
            goto final;
        }
        if (pos >= *(unsigned short *)(CurrTiming_80557FD4 + 0x18) - *(unsigned short *)(CurrTiming_80557FD4 + 0xa)) {
            *x = -1;
            goto final;
        }
        *x = ((pos - xfb - xof) >> 1) + 1;
        goto final;
    }
    if ((unsigned int)vmode == 1) {
        vctr = *(unsigned short *)(CurrTiming_80557FD4 + 0x18);
        if (pos < vctr) {
            xfb = *(unsigned char *)(CurrTiming_80557FD4 + 0);
            xof = *(unsigned short *)(CurrTiming_80557FD4 + 4);
            if (pos < xof + xfb * 3) {
                *x = -1;
                goto final;
            }
            if (pos >= vctr - *(unsigned short *)(CurrTiming_80557FD4 + 8)) {
                *x = -1;
                goto final;
            }
            *x = ((pos - xfb - xof) >> 1) + 1;
            goto final;
        }
        pos -= vctr;
        xfb = *(unsigned char *)(CurrTiming_80557FD4 + 0);
        xof = *(unsigned short *)(CurrTiming_80557FD4 + 6);
        if (pos < xof + xfb * 3) {
            *x = -1;
            goto final;
        }
        if (pos >= vctr - *(unsigned short *)(CurrTiming_80557FD4 + 0xa)) {
            *x = -1;
            goto final;
        }
        *x = (pos - xfb - xof) >> 1;
        goto final;
    }
    if ((unsigned int)vmode == 2) {
        vctr = *(unsigned short *)(CurrTiming_80557FD4 + 0x18);
        if (pos < vctr) {
            xfb = *(unsigned char *)(CurrTiming_80557FD4 + 0);
            xof = *(unsigned short *)(CurrTiming_80557FD4 + 4);
            if (pos < xof + xfb * 3) {
                *x = -1;
                goto final;
            }
            if (pos >= vctr - *(unsigned short *)(CurrTiming_80557FD4 + 8)) {
                *x = -1;
                goto final;
            }
            *x = (pos - xfb - xof) >> 1;
            goto final;
        }
        pos -= vctr;
        xfb = *(unsigned char *)(CurrTiming_80557FD4 + 0);
        xof = *(unsigned short *)(CurrTiming_80557FD4 + 6);
        if (pos < xof + xfb * 3) {
            *x = -1;
            goto final;
        }
        if (pos >= vctr - *(unsigned short *)(CurrTiming_80557FD4 + 0xa)) {
            *x = -1;
            goto final;
        }
        *x = ((pos - xfb - xof) >> 1) + 1;
    }
final:
    *y = hcount - 1;
}

int SCGetScreenSaverMode(void);
extern int __VIDimmingFlag_Enable_80558000;
int VIEnableDimming(int enable)
{
    int enabled = __VIDimmingFlag_Enable_80558000;
    if (enable == 1 && (unsigned char)SCGetScreenSaverMode() == 0) {
        enable = 0;
    }
    __VIDimmingFlag_Enable_80558000 = enable;
    return enabled;
}

extern unsigned int g_current_time_to_dim_80557FF8;
extern unsigned int NEW_TIME_TO_DIMMING_80557F74;
extern unsigned int CurrTvMode_80557FD0;
extern func jumptable_804C203C[];
int VISetTimeToDimming(unsigned int time);
int VISetTimeToDimming(unsigned int time)
{
    int enabled;
    unsigned int prev = g_current_time_to_dim_80557FF8;
    int mode;

    g_current_time_to_dim_80557FF8 = time;
    enabled = OSDisableInterrupts();
    if (CurrTvMode_80557FD0 <= 8) {
        mode = jumptable_804C203C[CurrTvMode_80557FD0]();
    } else {
        mode = 1;
    }
    OSRestoreInterrupts(enabled);
    if (mode != 1) {
        switch (g_current_time_to_dim_80557FF8) {
        case 1: NEW_TIME_TO_DIMMING_80557F74 = 30000; break;
        case 2: NEW_TIME_TO_DIMMING_80557F74 = 45000; break;
        default: NEW_TIME_TO_DIMMING_80557F74 = 60000; break;
        }
    } else {
        switch (g_current_time_to_dim_80557FF8) {
        case 1: NEW_TIME_TO_DIMMING_80557F74 = 60000; break;
        case 2: NEW_TIME_TO_DIMMING_80557F74 = 45000; break;
        default: NEW_TIME_TO_DIMMING_80557F74 = 30000; break;
        }
    }
    return prev;
}

int VIResetDimmingCount(void) { *(volatile int *)0x804F7148 = 0; return 1; }

extern int __VIDimmingFlag_RF_IDLE_80557FF4;
int __VIResetRFIdle(void) { __VIDimmingFlag_RF_IDLE_80557FF4 = 0; return 1; }

extern int jumptable_804C203C_alt[];
static inline int VIGetTvModeFromTable(void) {
    if (CurrTvMode_80557FD0 <= 8) {
        return ((int (*)(void))jumptable_804C203C_alt[CurrTvMode_80557FD0])();
    }
    return 1;
}

extern int fn_804C203C_table[];
typedef int (*fn_804C203C_sig)(void);
static inline int GetTvModeForDimming(void) {
    int prev = 1;
    if (CurrTvMode_80557FD0 <= 8) {
        prev = ((fn_804C203C_sig *)fn_804C203C_table)[CurrTvMode_80557FD0]();
    }
    return prev;
}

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
extern int __DVDTestAlarm(OSAlarm* alarm);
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
