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
char lbl_804C0198[];
char lbl_80557100;

extern unsigned char __filter_80557170;
extern int Vdac_Flag_Region_80558028;
extern unsigned int __level_8055801C;
void __VISendI2CData(int, void*, int);
void WaitMicroTime(int);

extern unsigned char __cc1_80557167;
extern unsigned char __cc2_80557168;
extern unsigned char __cc3_80557169;
extern unsigned char __cc4_8055716A;
extern unsigned int __gamma_80558020;
extern unsigned int Vdac_Flag_Changed;
extern unsigned char gammaSet_804C2060[];
void __VISendI2CData(int, void*, int);
void WaitMicroTime(int);
void __VISetGammaImm(void*);
extern unsigned short UcsAnsiTable_804B3D68[];
extern unsigned short* UcsSjisTable_804BF7A8[];
extern float lbl_8055F008;
extern int __AXCompressor_805580D8;
extern void* __AXClWrite_805580E4;
extern int __AXCommandListPosition_805580E8;
extern unsigned short __AXMasterVolume_805580D6;
extern unsigned short __AXAuxCVolume_805580D0;
extern unsigned short __AXAuxBVolume_805580D2;
extern unsigned short __AXAuxAVolume_805580D4;
extern int __AXClMode;
extern char __AXCommandList_804FA420[];
extern int __AXDSPDoneFlag_80558114;
extern unsigned int __AXOutputBufferMode_80558100;
extern unsigned int __AXAiDmaFrame_80558124;
extern unsigned int __AXOutFrame_80558128;
extern char lbl_804FAE00[];

extern char NandInfo_804F6BE0[];
extern char NandCb_804F6C6C[];
extern int NextOffset_80557F1C;
extern void (*Callback_80557F20)(int, int);
extern void DCFlushRange(void*, unsigned int);
extern int NANDWriteAsync(char*, char*, unsigned int, void*, char*);
extern int NANDCloseAsync(char*, void*, char*);
extern void cbForNandWrite(void);
extern void cbForNandClose(void);

extern unsigned char __wd0_80557160;
extern unsigned char __wd1_80557161;
extern unsigned char __wd2_80557162;
extern unsigned char __gp1_80557163;
extern unsigned char __gp2_80557164;
extern unsigned char __gp3_80557165;
extern unsigned char __gp4_80557166;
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
extern int __GXCurrentThread_80558224;
extern unsigned char HW2GXFiltConv_805571F8[];
extern float lbl_8055F0B8;
extern float lbl_8055F0BC;
extern float lbl_8055F0BC;

typedef struct { unsigned int pad : 26; unsigned int f1 : 3; unsigned int f2 : 3; } GX2F58;
typedef struct { unsigned int lo : 3; unsigned int hi : 3; unsigned int pad : 26; } GX2F58R;
typedef struct { unsigned int lo : 3; unsigned int hi : 3; } GX2F58E;
typedef struct { GX2F58E e[4]; } GX2F58V;

extern unsigned int changed_80557F98;
extern unsigned int lbl_80557F9C;
extern unsigned char regs_804F7078[];
extern unsigned char HorVer_804F70F0[];

static __inline__ unsigned int GXFlushW(unsigned int v)
{
    lbl_80557F9C = lbl_80557F9C;
    return v;
}

static __inline__ void GXSetW(unsigned int v)
{
    changed_80557F98 = changed_80557F98 | v;
}

#define GXSETW(v) (changed_80557F98 = changed_80557F98 | (v))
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
extern int GXOverflowSuspendInProgress_80558220;
extern char CPUFifo_8050D144[];
extern char GPFifo_8050D120[];
extern unsigned char CPUFifoReady_80558210;
extern unsigned char GPFifoReady_80558211;
void GXCPInterruptHandler(short, void*);
extern unsigned int lbl_80557194;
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
extern unsigned long __DSP_init_flag_805581C8;
void fn_803BC5F4(const char* fmt, ...);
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
extern void (*__AXExceedCallback_805580F0)(void);
extern int __AXOutThreadQueue_80558108[2];
extern unsigned int __AXUserFrameCallback_8055811C;
extern unsigned int __AXOutDspReady_80558120;
extern void* fn_803BC4F8(void*);
extern char __AXDSPTask_804FB280[];
void __AXOutNewFrame(void);
void __GXSetDirtyState(void);
extern int FinishQueue_80558230[2];
extern unsigned char DrawDone_80558238;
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

extern unsigned long __AXPB_80558180;
extern unsigned long __AXITD_80558184;
extern unsigned long __AXVPB_80558188;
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
extern unsigned int __AXProfileInitialized_805581A0, __AXCurrentProfile_805581A4, __AXMaxProfiles_805581A8;
typedef struct { char d[0x38]; } E38;
extern E38 *__AXProfile_805581AC;
extern double sqrt(double);
void AXFXReverbHiExpInit(void);
extern void (*_ctors[])(void);
extern void (*_dtors[])(void);
void abort(void);

extern unsigned int autoInvalidation_8055710C;
extern unsigned int ResetRequired_80557EF4;
extern unsigned int ResumeFromHere_80557E94;
extern int PreparingCover_80557EB4;
void cbForStateError(void);
void cbForPrepareCoverRegister(void);
void DVDLowStopMotor(int, int, void (*)(void));
int DVDLowSetSpinupFlag(int);
void DVDLowReset(void (*)(void));
void DVDLowPrepareCoverRegister(void (*)(void));

extern volatile void* __cpReg;
extern unsigned long __init_80558078;
extern const char* __AXVersion;
void __AXInitVoiceStacks(void);
void __AXVPBInit(void);
void __AXSetPBDefault(int*);
typedef struct { unsigned int a : 13; unsigned int f : 3; unsigned int b : 16; } GXBF3;
typedef struct { unsigned int a : 24; unsigned int y : 3; unsigned int x : 1; unsigned int b : 4; } GXBF21;
typedef struct { unsigned int pad : 11; unsigned int size1 : 3; unsigned int size0 : 3; unsigned int addr : 15; } GXTexRegionBits;
typedef struct { unsigned int pad : 15; unsigned int f : 1; unsigned int size : 16; } GXTexSizeBits;
extern unsigned char GX2HWFiltConv_805571F0[8];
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
extern int __EarlySizeTable_804C62E0[];
extern int __FilterSizeTable_804C63A0[];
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
extern volatile int __AXRmtCpuPtr_805580F4;
extern volatile int __AXRmtDspPtr_805580F8;
extern volatile int __AXRmtBuffLen_805580FC;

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

extern unsigned int __AXContextAuxC_805580AC;

extern unsigned int __AXContextAuxB_805580B0;

extern unsigned char __AXBufferAuxC_804F96A0[];
extern void* __AXClWrite_805580E4;
extern int __AXCommandListPosition_805580E8;

extern unsigned int __AXCallbackAuxA_805580C0;
extern unsigned int __AXCallbackAuxB_805580BC;
extern unsigned int __AXCallbackAuxC_805580B8;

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
extern HeapDesc* HeapArray_80557D6C;
extern int NumHeaps_80557D68;
extern void* ArenaEnd_80557D60;
extern void* ArenaStart_80557D64;
extern void (*lbl_8055720C)(void);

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

extern unsigned short FontEncode_805570B0;
extern void (*ParseString_80557D90)(void);
unsigned char* ParseStringS(int, unsigned char*, void*, void*);
void ParseStringW(void);
extern unsigned int __AXContextAuxA_805580B4;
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

extern unsigned int PreCB_80557FE0;
extern unsigned int __AXAuxDspWritePosition_80558090;
typedef struct {
    unsigned char pad0[0x480];
    unsigned int value;
    unsigned char pad1[0x17C];
} Unk_804F72A0;
extern Unk_804F72A0 __AXBufferAuxA_804F72A0[3];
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

extern void __mtspr(int, unsigned int);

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

void PPCSetFpNonIEEEMode(void);

struct OSContext;
extern const char lbl_804B22F0[];
void OSReport(const char *, ...);
extern int __OSInIPL;
extern char* AppGameNameForSysMenu_80557078;
extern char GameNameBuffer_80557D38[5];
void OSDumpContext(struct OSContext *);
void PPCHalt(void);
#pragma push
#pragma auto_inline off
#pragma dont_inline on
void __DBExceptionDestinationAux(void);

struct DBInterface;
extern struct DBInterface *__DBInterface;
int __DBIsExceptionMarked(unsigned char ex);

#pragma pop

#pragma dont_inline reset
#pragma auto_inline reset

void DBPrintf(const char *fmt, ...);

void OSExceptionVector(void);
void __OSDBJump(void);

typedef void (*OSExceptionHandlerFn)(unsigned char, void*);
extern OSExceptionHandlerFn* OSExceptionTable_80557D20;
OSExceptionHandlerFn __OSSetExceptionHandler(unsigned char exception, OSExceptionHandlerFn handler);

OSExceptionHandlerFn __OSGetExceptionHandler(unsigned char exception);

unsigned char __OSGetDIConfig(void);

void OSRegisterVersion(const char* id);

extern int __OSInIPL;
extern char* AppGameNameForSysMenu_80557078;
extern char GameNameBuffer_80557D38[5];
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

void OSSetPeriodicAlarm(OSAlarm* alarm, long long start, long long period, OSAlarmHandler handler);

#pragma pop
void OSSetAlarmTag(int* p, int v);

int OnReset_80399BA4(int final)
{
    OSAlarm* alarm;
    OSAlarm* next;

    if (final) {
        alarm = AlarmQueue_80557D58.head;
        next = alarm ? alarm->next : 0;
        while (alarm) {
            if (!__DVDTestAlarm(alarm)) {
                OSCancelAlarm(alarm);
            }
            alarm = next;
            next = next ? next->next : 0;
        }
    }
    return 1;
}

void OSSetAlarmUserData(void* self, unsigned int v);

unsigned int OSGetAlarmUserData(void* self);

Cell* DLInsert(Cell* head, Cell* cell);

void* OSSetCurrentHeap(void* heap);

extern void (*lbl_8055720C)(void);
extern HeapDesc* HeapArray_80557D6C;
extern int NumHeaps_80557D68;
extern void* ArenaEnd_80557D60;
extern void* ArenaStart_80557D64;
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

unsigned int LCQueueLength(void);

extern void __OSSaveFPUContext(int a, int b, void *c);
#pragma global_optimizer off
void OSSaveFPUContext(int a, int b);

unsigned int OSGetCurrentContext(void);

#pragma global_optimizer reset
void* OSGetStackPointer(void);

void* memset(void* dst, int val, unsigned long n);
extern char __clearAuxA_805580CC;
void OSClearContext(void* context);

extern void* memset(void*, int, unsigned long);
extern unsigned long strlen(const char*);
extern char* strcpy(char*, const char*);
int fn_8039B9EC(char* buf, int argc, unsigned int* argv);

extern int Prepared_80557D88;
void fn_8039BECC(void);

extern int DVDLowIntType_80557D80;
void callback(int arg0);

#pragma global_optimizer off
void ConfigureVideo(unsigned short fbWidth, unsigned short xfbHeight);
#pragma global_optimizer reset
#pragma push
#pragma global_optimizer off
unsigned short OSGetFontEncode(void);
#pragma pop
unsigned short OSSetFontEncode(unsigned short encode);

extern unsigned short* FontDataAnsi_80557D9C;
extern unsigned short* FontDataSjis_80557D98;
unsigned int GetFontCode(unsigned int);
unsigned char* ParseStringS(int type, unsigned char* src, void* out1, void* out2);

#pragma push
#pragma optimize_for_size on
void OSGetFontWidth(const char *str, unsigned int *width);

int OSDisableInterrupts(void);

int OSEnableInterrupts(void);

int OSRestoreInterrupts(int enabled);

extern void* __AXStackTail_804F7210[];
extern int __AXCallbackStack_80558080;
extern void (**InterruptHandlerTable_80557DB0)(short, void*);
void (*__OSSetInterruptHandler(short interrupt, void (*handler)(short, void*)))(short, void*);

void (*__OSGetInterruptHandler(int interrupt))(short, void*);

unsigned int __OSMaskInterrupts(unsigned int mask);

extern void ExternalInterruptHandler(unsigned char, void*);
extern int OSDisableInterrupts(void);
extern int OSRestoreInterrupts(int);
#pragma optimize_for_size off
void __OSInterruptInit(void);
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
extern unsigned int SaveStart_80557DB8;
extern unsigned int SaveEnd_80557DBC;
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
extern int bootThisDol_80557DC0;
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
void fn_803A1A38(unsigned int *p, unsigned int value);

void fn_803A1A64(unsigned char *p);

void fn_803A1AA0(unsigned char *p);

long long fn_803A1B6C(unsigned char *p);

extern unsigned char SystemCallVector[];
extern unsigned char __OSSystemCallVectorEnd[];
extern void DCFlushRangeNoSync(void*, unsigned int);
extern void ICInvalidateRange(void*, unsigned int);
void __OSInitSystemCall(void);

void DefaultSwitchThreadCallback_803A1C84(void)
{
}

void OSInitThreadQueue(unsigned int* p)
{
    p[1] = 0;
    p[0] = 0;
}

int OSGetCurrentThread(void)
{
    return *(int *)0x800000E4;
}

extern int Reschedule_80557DD0;
int OSDisableScheduler(void)
{
    int enabled = OSDisableInterrupts();
    int reschedule = Reschedule_80557DD0;
    Reschedule_80557DD0 = reschedule + 1;
    OSRestoreInterrupts(enabled);
    return reschedule;
}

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
extern OSThreadQueue RunQueue_804F1410[32];
extern volatile int RunQueueBits_80557DD8;
void OSExitThread(void *thread)
{
    char *cur;
    int enabled = OSDisableInterrupts();
    cur = *(char **)0x800000E4;
    OSClearContext(cur);
    if (*(unsigned short *)(cur + 0x2ca) & 1) {
        char *next = *(char **)(cur + 0x2fc);
        char *prev = *(char **)(cur + 0x300);
        if (next == 0)
            *(char **)0x800000E0 = prev;
        else
            *(char **)(next + 0x300) = prev;
        if (prev == 0)
            *(char **)0x800000DC = next;
        else
            *(char **)(prev + 0x2fc) = next;
        *(unsigned short *)(cur + 0x2c8) = 0;
    } else {
        *(unsigned short *)(cur + 0x2c8) = 8;
        *(char **)(cur + 0x2d8) = thread;
    }
    __OSUnlockAllMutex(cur);
    OSWakeupThread(cur + 0x2e8);
    RunQueueHint_80557DD4 = 1;
    if (RunQueueHint_80557DD4 != 0)
        SelectThread(0);
    OSRestoreInterrupts(enabled);
}

void OSSleepThread(void *queue)
{
    char *cur;
    char *next;
    char *prev;
    int enabled = OSDisableInterrupts();
    cur = *(char **)0x800000E4;
    *(unsigned short *)(cur + 0x2c8) = 4;
    *(void **)(cur + 0x2dc) = queue;
    next = *(char **)queue;
    while (next != 0 && *(int *)(next + 0x2d0) <= *(int *)(cur + 0x2d0))
        next = *(char **)(next + 0x2e0);
    if (next == 0) {
        prev = *(char **)((char *)queue + 4);
        if (prev == 0)
            *(char **)queue = cur;
        else
            *(char **)(prev + 0x2e0) = cur;
        *(char **)(cur + 0x2e4) = prev;
        *(char **)(cur + 0x2e0) = 0;
        *(char **)((char *)queue + 4) = cur;
    } else {
        *(char **)(cur + 0x2e0) = next;
        prev = *(char **)(next + 0x2e4);
        *(char **)(next + 0x2e4) = cur;
        *(char **)(cur + 0x2e4) = prev;
        if (prev == 0)
            *(char **)queue = cur;
        else
            *(char **)(prev + 0x2e0) = cur;
    }
    RunQueueHint_80557DD4 = 1;
    if (RunQueueHint_80557DD4 != 0)
        SelectThread(0);
    OSRestoreInterrupts(enabled);
}

void OSWakeupThread(void* queue)
{
    int enabled = OSDisableInterrupts();
    void* thread;
    OSThreadQueue* q = (OSThreadQueue*)queue;
    void* tail;
    OSThreadQueue* target;

    while ((thread = q->head) != 0) {
        tail = *(void**)((char*)thread + 0x2e0);
        if (tail == 0)
            q->tail = 0;
        else
            *(void**)((char*)tail + 0x2e4) = 0;
        q->head = tail;
        *(unsigned short*)((char*)thread + 0x2c8) = 1;
        if (*(int*)((char*)thread + 0x2cc) > 0)
            continue;
        target = &RunQueue_804F1410[*(int*)((char*)thread + 0x2d0)];
        *(OSThreadQueue**)((char*)thread + 0x2dc) = target;
        tail = target->head;
        if (tail == 0)
            target->head = thread;
        else
            *(void**)((char*)tail + 0x2e0) = thread;
        *(void**)((char*)thread + 0x2e4) = tail;
        *(void**)((char*)thread + 0x2e0) = 0;
        target->tail = thread;
        RunQueueBits_80557DD8 |= 1 << (31 - *(int*)((char*)thread + 0x2d0));
        RunQueueHint_80557DD4 = 1;
    }
    if (RunQueueHint_80557DD4 != 0)
        SelectThread(0);
    OSRestoreInterrupts(enabled);
}

void* OSSetIdleFunction(void* param_1, void* param_2, void* param_3, void* param_4)
{
    extern char IdleThread_804F17D8[0x300];
    extern void OSCancelThread(void*);
    extern int OSCreateThread(void*, void (*)(void), int, void*, int, int, int);
    extern void OSResumeThread();

    if (param_1 != 0) {
        if (*(unsigned short*)(IdleThread_804F17D8 + 0x2c8) == 0) {
            OSCreateThread(IdleThread_804F17D8, (void (*)(void))param_1, (int)param_2, param_3, (int)param_4, 0x1f, 1);
            OSResumeThread(IdleThread_804F17D8);
            return IdleThread_804F17D8;
        }
    } else if (*(unsigned short*)(IdleThread_804F17D8 + 0x2c8) != 0) {
        OSCancelThread(IdleThread_804F17D8);
    }
    return 0;
}

extern char IdleThread_804F17D8[0x300];
extern void OSCancelThread(void*);
unsigned int fn_803A3210(void)
{
    extern char IdleThread_804F17D8[0x300];

    return *(unsigned short*)(IdleThread_804F17D8 + 0x2c8) ? (unsigned int)IdleThread_804F17D8 : 0;
}

unsigned int OSGetAlarmUserData();
void OSResumeThread();
void SleepAlarmHandler(void) {
    OSGetAlarmUserData();
    OSResumeThread();
}

void OSSleepTicks(long long ticks)
{
    extern void OSSuspendThread(void*);
    unsigned char alarm[0x38];
    void* thread;
    int enabled;

    enabled = OSDisableInterrupts();
    thread = *(void**)0x800000E4;
    if (thread == 0) {
        OSRestoreInterrupts(enabled);
        return;
    }
    OSCreateAlarm((int*)alarm);
    OSSetAlarmTag((int*)alarm, (int)thread);
    OSSetAlarmUserData(alarm, (unsigned int)thread);
    OSSetAlarm((OSAlarm*)alarm, ticks, (OSAlarmHandler)SleepAlarmHandler);
    OSSuspendThread(thread);
    OSCancelAlarm((OSAlarm*)alarm);
    OSRestoreInterrupts(enabled);
}

unsigned long __mftb(void);
#pragma push
#pragma optimize_for_size on
unsigned int OSGetTick(void)
{
    return (unsigned int)__mftb();
}
#pragma pop
long long __OSTimeToSystemTime(long long time)
{
    int enabled = OSDisableInterrupts();

    time += *(long long*)0x800030D8;
    OSRestoreInterrupts(enabled);
    return time;
}

unsigned short* OSUTF16to32(unsigned short* src, unsigned int* dst)
{
    unsigned int c;
    unsigned int d;
    c = *src;
    if (c != 0) src++;
    if (c < 0xd800 || c > 0xdfff) {
        *dst = c;
        return src;
    }
    if (c > 0xdbff) return 0;
    d = *src;
    src++;
    if (d < 0xdc00 || d > 0xdfff) return 0;
    *dst = ((c & 0x3ff) << 10 | (d & 0x3ff)) + 0x10000;
    return src;
}

void fn_803C5020(void);
extern unsigned short UcsAnsiTable_804B3D68[];
extern unsigned short* UcsSjisTable_804BF7A8[];
unsigned short OSUTF32toSJIS(unsigned int c)
{
    unsigned short* page;
    if (c >= 0x10000) return 0;
    page = UcsSjisTable_804BF7A8[(c >> 8) & 0xff];
    if (page != 0) return page[c & 0xff];
    return 0;
}

extern unsigned long IpcBufferHi_80557DE0;
unsigned long fn_803A3954(void)
{
    return IpcBufferHi_80557DE0;
}

extern unsigned long IpcBufferLo_805570C8;
unsigned long fn_803A395C(void)
{
    return IpcBufferLo_805570C8;
}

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
extern unsigned char StmImInBuf_804F1B40[];
extern unsigned char StmImOutBuf_804F1B60[];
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
ResetCb fn_803A397C(ResetCb callback) {
    ResetCb prev;
    int enabled;
    enabled = OSDisableInterrupts();
    prev = ResetCallback_80557E04;
    if (callback != 0) {
        *(volatile ResetCb*)&ResetCallback_80557E04 = callback;
    } else {
        *(volatile ResetCb*)&ResetCallback_80557E04 = __OSDefaultResetCallback;
    }
    if (StmEhRegistered_80557DF8 == 0) {
        int e2 = OSDisableInterrupts();
        if (IOS_IoctlAsync(StmEhDesc_80557DF4, 0x1000, StmEhInBuf_804F1B00, 0x20, StmEhOutBuf_804F1B20, 0x20, (void*)__OSStateEventHandler, 0) == 0) {
            *(volatile int*)&StmEhRegistered_80557DF8 = 1;
        } else {
            *(volatile int*)&StmEhRegistered_80557DF8 = 0;
        }
        OSRestoreInterrupts(e2);
    }
    OSRestoreInterrupts(enabled);
    if (prev == __OSDefaultResetCallback) {
        return 0;
    }
    return prev;
}

extern unsigned char StmVdInBuf_804F1B80[];
extern unsigned char StmVdOutBuf_804F1BA0[];
int __OSSetVIForceDimming(int param_1, int param_2, unsigned param_3)
{
    int r;
    if (StmReady_80557DEC == 0)
        return -10;
    OSDisableInterrupts();
    if (StmVdInUse_80557DFC != 0) {
        OSRestoreInterrupts(0);
        return 0;
    }
    *(volatile int *)&StmVdInUse_80557DFC = 1;
    OSRestoreInterrupts(0);
    *(unsigned int *)StmVdInBuf_804F1B80 = (param_1 << 7 | param_2 << 3) | param_3;
    *(unsigned int *)(StmVdInBuf_804F1B80 + 0x4) = 0;
    *(unsigned int *)(StmVdInBuf_804F1B80 + 0x8) = 0;
    *(unsigned int *)(StmVdInBuf_804F1B80 + 0xc) = 0;
    *(unsigned int *)(StmVdInBuf_804F1B80 + 0x10) = 0;
    *(unsigned int *)(StmVdInBuf_804F1B80 + 0x14) = 0xffffffff;
    *(unsigned int *)(StmVdInBuf_804F1B80 + 0x18) = 0xffff0000;
    *(unsigned int *)(StmVdInBuf_804F1B80 + 0x1c) = 0;
    r = IOS_IoctlAsync(StmImDesc_80557DF0, 0x5001, StmVdInBuf_804F1B80, 0x20, StmVdOutBuf_804F1BA0, 0x20, (void *)__OSVIDimReplyHandler, 0);
    if (r == 0)
        r = 1;
    return r;
}

int __OSUnRegisterStateEvent(void)
{
    int result;
    if (StmEhRegistered_80557DF8 == 0)
        return 0;
    if (StmReady_80557DEC == 0)
        return -6;
    result = IOS_Ioctl(StmImDesc_80557DF0, 0x3002, StmImInBuf_804F1B40, 0x20, StmImOutBuf_804F1B60, 0x20);
    if (result == 0)
        *(volatile int *)&StmEhRegistered_80557DF8 = 0;
    return result;
}

int __OSVIDimReplyHandler(void)
{
    StmVdInUse_80557DFC = 0;
    return 0;
}

void __OSDefaultResetCallback(void)
{
}

void __OSDefaultPowerCallback(void)
{
}

void PlayRecordCallback_803A403C(int, int);
void PlayRecordAlarmCallback(void)
{
    PlayRecordCallback_803A403C(0, 0);
}

void __OSStartPlayRecord(void)
{
    if (NANDInit() == 0) {
        PlayRecordTerminate_80557E18 = 0;
        PlayRecordGet_80557E10 = 0;
        PlayRecordState_805570D0 = 0;
        PlayRecordError_80557E14 = 0;
        PlayRecordRetry_80557E20 = 0;
        PlayRecordTerminated_80557E1C = 0;
        PlayRecordLastError_80557E24 = 0;
        PlayRecordCallback_803A403C(0, 0);
    }
}

extern unsigned char StateFlags_804F1DC0[0x20];
extern char lbl_804BFCB8[];
extern int NANDOpen(const char *, void *, unsigned char);
extern int NANDWrite(void *, void *, unsigned long);
extern int NANDClose(void *);
extern void *memcpy(void *, const void *, unsigned long);
#pragma optimize_for_size off
int __OSWriteStateFlags(void *flags)
{
    unsigned char fileInfo[0x80];
    unsigned int sum;
    int result;

    memcpy(StateFlags_804F1DC0, flags, 0x20);
    sum = *(unsigned int *)(StateFlags_804F1DC0 + 0x4) + *(unsigned int *)(StateFlags_804F1DC0 + 0x8);
    sum += *(unsigned int *)(StateFlags_804F1DC0 + 0xc);
    sum += *(unsigned int *)(StateFlags_804F1DC0 + 0x10);
    sum += *(unsigned int *)(StateFlags_804F1DC0 + 0x14);
    sum += *(unsigned int *)(StateFlags_804F1DC0 + 0x18);
    sum += *(unsigned int *)(StateFlags_804F1DC0 + 0x1c);
    *(unsigned int *)StateFlags_804F1DC0 = sum;

    result = NANDOpen(lbl_804BFCB8, fileInfo, 2);
    if (result == 0) {
        result = NANDWrite(fileInfo, StateFlags_804F1DC0, 0x20);
        if ((unsigned int)result != 0x20) {
            NANDClose(fileInfo);
            return 0;
        }
        result = NANDClose(fileInfo);
        if (result == 0) {
            return 1;
        }
        return 0;
    }
    return 0;
}

int NWC24SuspendScheduler(void)
{
    int rt;
    int closeRt;
    int fd;
    rt = OSGetCurrentThread();
    if (rt == 0) {
        return -1;
    }
    rt = 0;
    if (rt < 0)
        return rt;
    fd = IOS_Open(lbl_804BFDA0, 0);
    if (fd < 0) {
        if (fd == -6)
            rt = -0x1d;
        else
            rt = -0x2a;
    } else {
        rt = 0;
    }
    if (rt < 0)
        return rt;
    rt = IOS_Ioctl(fd, 1, 0, 0, lbl_804F1E00, 0x20);
    if (rt < 0)
        return -0x2a;
    rt = *lbl_804F1E00;
    closeRt = IOS_Close((void *)fd);
    if (closeRt < 0)
        closeRt = -0x2a;
    if (closeRt >= 0)
        closeRt = 0;
    if (closeRt < 0)
        return closeRt;
    return rt;
}

#pragma optimize_for_size reset
int fn_803A4C34(int param_1, void* param_2)
{
    *(int*)lbl_804F1E20 = param_1;
    if (IOS_IoctlAsync(lbl_805570D8, 0x28, lbl_804F1E20, 0x20, lbl_804F1E40, 0x20, (void*)fn_803A4E7C, param_2) < 0) {
        return -42;
    }
    lbl_80557E34 = 1;
    return 0;
}
#pragma optimize_for_size reset
int fn_803A4E7C(int value, void* out)
{
    int rc = 0;

    if (out != 0) {
        *(int*)out = value;
    }
    lbl_80557E34 = 0;
    return rc;
}

extern unsigned int spinUpValue_80557F48;
extern char lbl_804BFE48[];
extern int NANDPrivateGetStatus(void*, void*);
extern int NANDPrivateDelete(const char*);
extern int NANDPrivateCreate(void*, int, int);
extern unsigned long long __OSExpireTime;
extern void OSSuspendThread(void*);
extern void __OSPlayTimeRebootThread(void);
extern int OSCreateThread(void*, void (*)(void), int, void*, int, int, int);
extern void __OSHotResetForError(void);
void __OSPlayTimeRebootCallback(void)
{
  unsigned char *thread;
  unsigned char *p;
  thread = (unsigned char *) (*((unsigned int *) 0x800000dc));
  while (thread != 0)
  {
    OSSuspendThread(thread);
    thread = (unsigned char *) (*((unsigned int *) (thread + 0x2fc)));
  }

  p = (unsigned char *) ((*((unsigned int *) 0x80003128)) - 0x1320);
      if (OSCreateThread((unsigned char *) ((*((unsigned int *) 0x80003128)) - 0x1320), (void (*)(void))__OSPlayTimeRebootThread, 0, p + 0x1320, 0x1000, 0, 0) == 0)
  {
    __OSHotResetForError();
  }
  OSResumeThread(p);
  if (__OSPlayTimeRebootThread)
  {
  }
}

extern int ESP_GetTicketViews(unsigned int, unsigned int, int, unsigned int *);
extern int NANDSecretGetUsage(char *, unsigned int *, unsigned int *);
extern char lbl_804BFEC0[];
int __OSCheckTmdSysVersion(int param_1)
{
    unsigned int a;
    unsigned int b;
    unsigned int c;
    char buf[128];
    unsigned int v1;
    unsigned int v2;

    a = 0;
    b = 0;
    c = 0;
    v2 = *(unsigned int *)(param_1 + 8);
    v1 = *(unsigned int *)(param_1 + 4);
    if (ESP_GetTicketViews(v1, v2, 0, &a) == 0 && a == 1) {
        sprintf(buf, lbl_804BFEC0, v1, v2);
        if (NANDSecretGetUsage(buf, &b, &c) == 0) {
            if (c > 2) {
                return 1;
            }
        }
    }
    return 0;
}

void __init_cpp(void)
{
    void (**p)(void);
    for (p = _ctors; *p != 0; p++) {
        (*p)();
    }
}

void exit(int status)
{
    void (**p)(void);
    for (p = _dtors; *p != 0; p++) {
        (*p)();
    }
    PPCHalt();
}

void PSMTXIdentity(Mtx* m)
{
    P2* p = (P2*)m;
    P2 zero, onezero, zeroone;

    zero.x = lbl_8055EF44;
    zero.y = lbl_8055EF44;
    onezero.x = lbl_8055EF40;
    onezero.y = lbl_8055EF44;
    zeroone.x = lbl_8055EF44;
    zeroone.y = lbl_8055EF40;
    p[0] = onezero;
    p[1] = zero;
    p[2] = zeroone;
    p[3] = zero;
    p[4] = zero;
    p[5] = onezero;
}

extern float Unit01_805570F0;
#pragma push
#pragma ppc_ps on
extern void PSMTXConcat(const float (*a)[4], const float (*b)[4], float (*c)[4]);
void fn_803A680C(const float (*a)[4], const float (*b)[4], float (*c)[4])
{
    PSMTXConcat(a, b, c);
}

#pragma push
#pragma ppc_ps on
int PSMTXInverse(const float (*a)[4], float (*b)[4])
{
    float f0 = a[0][0];
    float f1 = a[0][1];
    float f2 = a[1][0];
    float f3 = a[1][1];
    float f4 = a[2][0];
    float f5 = a[2][1];
    float f6 = f1 * f2;
    float f7 = f3 * f4;
    float f8 = f5 * f4;
    float f11 = f3 * f1;
    float f13 = f5 * f3;
    float f12 = f1 * f5;
    float f10 = f3 * f4;
    float f9 = f0 * f5;
    float det, inv;

    f11 = f3 * f6 - f11;
    f13 = f5 * f7 - f13;
    f12 = f1 * f8 - f12;
    f10 = f4 * f5 - f10;
    f9 = f0 * f3 - f9;
    f8 = f0 * f1 - f8;
    det = f0 * f13 + f2 * f12 + f4 * f11;
    if (det == 0.0f)
        return 0;
    inv = __frsqrte(det);
    inv = (inv + inv) - det * (inv * inv) * inv;
    f13 *= inv;
    f12 *= inv;
    f11 *= inv;
    f10 *= inv;
    f9 *= inv;
    f8 *= inv;
    b[0][0] = f13;
    b[0][1] = f12;
    b[1][0] = f11;
    b[1][1] = f10;
    b[2][0] = f9;
    b[2][1] = f8;
    b[0][2] = f13 * a[0][3] + f12 * a[1][3] - f11 * a[2][3];
    b[1][2] = f10 * a[0][3] + f9 * a[1][3] - f8 * a[2][3];
    b[0][3] = 0.0f;
    b[1][3] = 0.0f;
    b[2][3] = 0.0f;
    return 1;
}
#pragma pop

#pragma pop
extern float lbl_8055EF84;
extern double sin(double x);
extern double cos(double x);
void __PSMTXRotAxisRadInternal(float (*m)[4], const float* axis, float s, float c);
void PSMTXRotTrig(float (*m)[4], int axis, float sinA, float cosA)
{
    float z = 0.0f;
    switch (axis) {
    case 'X':
    case 'x':
        m[0][0] = 1.0f; m[0][1] = z;    m[0][2] = z;    m[0][3] = z;
        m[1][0] = z;    m[1][1] = cosA; m[1][2] = -sinA; m[1][3] = z;
        m[2][0] = z;    m[2][1] = sinA; m[2][2] = cosA;  m[2][3] = z;
        break;
    case 'Y':
    case 'y':
        m[0][0] = cosA; m[0][1] = z;    m[0][2] = sinA;  m[0][3] = z;
        m[1][0] = z;    m[1][1] = 1.0f; m[1][2] = z;     m[1][3] = z;
        m[2][0] = -sinA; m[2][1] = z;   m[2][2] = cosA;  m[2][3] = z;
        break;
    case 'Z':
    case 'z':
        m[0][0] = cosA; m[0][1] = -sinA; m[0][2] = z;    m[0][3] = z;
        m[1][0] = sinA; m[1][1] = cosA;  m[1][2] = z;    m[1][3] = z;
        m[2][0] = z;    m[2][1] = z;     m[2][2] = 1.0f; m[2][3] = z;
        break;
    }
}

void __PSMTXRotAxisRadInternal(float (*m)[4], const float* axis, float s, float c)
{
    float x = axis[0];
    float y = axis[1];
    float z = axis[2];
    float sq = x*x + y*y + z*z;
    float r = __frsqrte(sq);
    float t;

    r = (3.0f - sq*r*r) * (0.5f*r);
    x *= r;
    y *= r;
    z *= r;
    t = 1.0f - c;

    m[0][0] = c + t*x*x;
    m[0][1] = t*x*y - s*z;
    m[0][2] = t*x*z + s*y;
    m[0][3] = 0.0f;
    m[1][0] = t*x*y + s*z;
    m[1][1] = c + t*y*y;
    m[1][2] = t*y*z - s*x;
    m[1][3] = 0.0f;
    m[2][0] = t*x*z - s*y;
    m[2][1] = t*y*z + s*x;
    m[2][2] = c + t*z*z;
    m[2][3] = 0.0f;
}

void PSMTXTrans(float (*m)[4], float x, float y, float z)
{
    m[0][0] = 1.0f; m[0][1] = 0.0f; m[0][2] = 0.0f; m[0][3] = x;
    m[1][0] = 0.0f; m[1][1] = 1.0f; m[1][2] = 0.0f; m[1][3] = y;
    m[2][0] = 0.0f; m[2][1] = 0.0f; m[2][2] = 1.0f; m[2][3] = z;
}

void PSMTXTransApply(const float (*src)[4], float (*dst)[4], float x, float y, float z)
{
    dst[0][0] = src[0][0];
    dst[0][1] = src[0][1];
    dst[0][2] = src[0][2];
    dst[0][3] = src[0][3] + x;
    dst[1][0] = src[1][0];
    dst[1][1] = src[1][1];
    dst[1][2] = src[1][2];
    dst[1][3] = src[1][3] + y;
    dst[2][0] = src[2][0];
    dst[2][1] = src[2][1];
    dst[2][2] = src[2][2];
    dst[2][3] = src[2][3] + z;
}

void PSMTXScale(float (*m)[4], float x, float y, float z)
{
    float zero = lbl_8055EF44;

    m[0][0] = x;    m[0][1] = zero; m[0][2] = zero; m[0][3] = zero;
    m[1][0] = zero; m[1][1] = y;    m[1][2] = zero; m[1][3] = zero;
    m[2][0] = zero; m[2][1] = zero; m[2][2] = z;    m[2][3] = zero;
}

extern float lbl_8055EF48;
extern float lbl_8055EF54;
extern float lbl_8055EF58;
extern double tan(double x);
void C_MTXLightPerspective(float *m, float a, float b, float c, float d, float e, float f)
{
    float t = (float)tan((double)(lbl_8055EF58 * (lbl_8055EF48 * a)));
    float inv = lbl_8055EF40 / t;
    float zero = lbl_8055EF44;
    float w = lbl_8055EF54;
    float s = inv / b;

    m[6] = -e;
    m[10] = w;
    m[1] = zero;
    m[2] = -d;
    m[3] = zero;
    m[4] = zero;
    m[7] = zero;
    m[8] = zero;
    m[9] = zero;
    m[11] = zero;
    m[0] = c * s;
    m[5] = inv * f;
}

extern float lbl_8055EF60;
extern float lbl_8055EF68;
extern float lbl_8055EF6C;
extern float lbl_8055EF70;
extern float lbl_8055EF74;
extern double tan(double);
void C_MTXPerspective(float *m, float a, float b, float c)
{
    float z = lbl_8055EF68;
    float t;
    float inv;
    float s;
    float u;
    t = (float)tan((double)(lbl_8055EF74 * (lbl_8055EF70 * a)));
    inv = lbl_8055EF60 / t;
    s = lbl_8055EF60 / (c - b);
    m[14] = lbl_8055EF6C;
    m[1] = z;
    m[2] = z;
    m[3] = z;
    m[4] = z;
    m[6] = z;
    m[7] = z;
    m[8] = z;
    m[9] = z;
    m[12] = z;
    m[13] = z;
    m[15] = z;
    m[5] = inv * (c * b) * s;
    u = inv / a;
    m[10] = inv * (-(c * b)) * s;
    m[0] = u;
}

void PSVECNormalize(Vec3 *v, Vec3 *out)
{
    Vec3 *src = v;
    Vec3 t;
    float sq = v->x*v->x + v->y*v->y + v->z*v->z;
    float r = __frsqrte(sq);
    r = (3.0f - r*r*sq) * (0.5f*r);
    t.x = v->x*r;
    t.y = v->y*r;
    t.z = v->z*r;
    *out = t;
}

extern float lbl_8055EF78;
extern float lbl_8055EF7C;
#pragma paired on
float PSVECMag(const float* v)
{
    float half = lbl_8055EF78;
    float sq = v[0]*v[0] + v[1]*v[1] + v[2]*v[2];
    float r;

    if (sq == half - half) {
        return sq;
    }
    r = __frsqrte(sq);
    r = (lbl_8055EF7C - (r*r)*sq) * (r*half);
    return sq * r;
}
#pragma paired reset
float PSVECDotProduct(const float* a, const float* b)
{
    return a[0]*b[0] + a[1]*b[1] + a[2]*b[2];
}

void PSVECCrossProduct(const float* a, const float* b, float* dst)
{
    dst[0] = a[1]*b[2] - a[2]*b[1];
    dst[1] = a[2]*b[0] - a[0]*b[2];
    dst[2] = a[0]*b[1] - a[1]*b[0];
}

void PSVECNormalize(Vec3 *v, Vec3 *out);
void PSVECAdd(Vec3 *a, Vec3 *b, Vec3 *out);
float PSVECDotProduct(const float *a, const float *b);
void C_VECHalfAngle(float *pa, float *pb, float *out)
{
    float ax = -pa[0];
    float ay = -pa[1];
    float az = -pa[2];
    float bx = -pb[0];
    float by = -pb[1];
    float bz = -pb[2];
    float tmp[3];
    float tmp2[3];
    float cr[3];
    float len;

    tmp[0] = ax;
    tmp[1] = ay;
    tmp[2] = az;
    tmp2[0] = bx;
    tmp2[1] = by;
    tmp2[2] = bz;
    PSVECNormalize((Vec3 *)tmp, (Vec3 *)tmp);
    PSVECNormalize((Vec3 *)tmp2, (Vec3 *)tmp2);
    PSVECAdd((Vec3 *)tmp, (Vec3 *)tmp2, (Vec3 *)cr);
    len = PSVECDotProduct(cr, cr);
    if (len > 0.0f) {
        float *o = out;
        PSVECNormalize((Vec3 *)cr, (Vec3 *)o);
        return;
    }
    *(Vec3 *)out = *(Vec3 *)cr;
}

void fn_803A77A0(Vec3 *v, Vec3 *axis, Vec3 *out)
{
    Vec3 u, n;
    float t, k;
    float x, y, z;

    x = -v->x;
    y = -v->y;
    z = -v->z;
    u.x = x;
    u.y = y;
    u.z = z;
    PSVECNormalize(&u, &u);
    PSVECNormalize(axis, &n);
    t = PSVECDotProduct((float*)&u, (float*)&n);
    k = lbl_8055EF84 * t;
    out->x = k * n.x - u.x;
    out->y = k * n.y - u.y;
    out->z = k * n.z - u.z;
    PSVECNormalize(out, out);
}

float PSVECSquareDistance(float *a, float *b) {
    float dx = a[1] - b[1];
    float dy = a[0] - b[0];
    return dx * dx + dy * dy;
}

extern void* BootInfo_80557E7C;
extern void* FstStart_80557E78;
extern unsigned int MaxEntryNum_80557E70;
extern void* FstStringStart_80557E74;
void __DVDFSInit(void)
{
    BootInfo_80557E7C = (void*)0x80000000;
    FstStart_80557E78 = *(void**)0x80000038;
    if (FstStart_80557E78 == 0)
        return;
    MaxEntryNum_80557E70 = *(unsigned int*)((char*)FstStart_80557E78 + 8);
    FstStringStart_80557E74 = (char*)FstStart_80557E78 + MaxEntryNum_80557E70 * 0xc;
}

extern unsigned int LastError_80557EF8;
extern unsigned int executing_80557F10;
extern unsigned int LastState;
extern unsigned int NumInternalRetry_80557E98;
void stateDownRotation(void);

int DVDClose(void *self)
{
    DVDCancel();
    return 1;
}

extern void OSPanic(const char*, int, const char*, ...);
extern int DVDReadAbsAsyncPrio(int, int, int, int, void*, int);
extern void cbForReadAsync(void);
extern char lbl_804C0198[];
extern char lbl_80557100;
int DVDReadAsyncPrio(int self, int a, int b, int c, int d, int e)
{
    int off;
    if (!(c >= 0) || !((unsigned int)c <= *(unsigned int *)(self + 0x34)))
        OSPanic(lbl_804C0198, 0x337, &lbl_80557100);
    if (!(c + b >= 0) || !((unsigned int)(c + b) < (unsigned int)(*(int *)(self + 0x34) + 0x20)))
        OSPanic(lbl_804C0198, 0x33d, &lbl_80557100);
    off = *(int *)(self + 0x30);
    *(int *)(self + 0x38) = d;
    DVDReadAbsAsyncPrio(self, a, b, off + (c >> 2), (void*)cbForReadAsync, e);
    return 1;
}

extern unsigned char __DVDThreadQueue[8];
extern unsigned char __DVDThreadQueue[8];
void cbForReadSync(void)
{
    OSWakeupThread(__DVDThreadQueue);
}

void defaultOptionalCommandChecker(void)
{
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
    ResetRequired_80557EF4 = 0;
    ResumeFromHere_80557E94 = 0;
}

int CategorizeError(unsigned int msg)
{
    unsigned int uMsg = msg & 0xFFFFFF;
    int count;

    if (!(msg != 0x20400)) {
        LastError_80557EF8 = msg;
        return 1;
    }
    if (uMsg == 0x62800 || uMsg == 0x23A00 || uMsg == 0x53000 || uMsg == 0xB5A01) {
        return 0;
    }
    if (uMsg == 0x52000) {
        if (*(unsigned int *)(executing_80557F10 + 8) == 0x25 || LastState == (unsigned int)stateDownRotation) {
            return 0;
        }
    }
    count = NumInternalRetry_80557E98 + 1;
    NumInternalRetry_80557E98 = count;
    if (count == 2) {
        if (uMsg == LastError_80557EF8) {
            LastError_80557EF8 = uMsg;
            return 1;
        }
        LastError_80557EF8 = uMsg;
        return 2;
    }
    LastError_80557EF8 = uMsg;
    if (uMsg == 0x31100 || *(unsigned int *)(executing_80557F10 + 8) == 5) {
        return 2;
    }
    return 3;
}

extern unsigned int CommandInfoCounter_80557E80;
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

extern DVDErrorInfo CancelCallback_80557F00;
extern DVDErrorInfo CancelCallback_80557F00;
extern void DVDLowClearCoverInterrupt(int);
extern void DVDLowSetMaximumRotation(int, void (*)(void));
void cbForStateDownRotation(void);
extern unsigned int OSGetTick(void);
extern void DVDLowStopMotor(int, int, void (*)(void));
extern void cbForStateGoToRetry(void);
void cbForStoreErrorCode3(void)
{
    int level;
    unsigned int *p;

    level = OSDisableInterrupts();
    if (!(CommandInfoCounter_80557E80 < 5))
        CommandInfoCounter_80557E80 = 0;
    p = (unsigned int *)__ErrorInfo;
    *(unsigned int *)((char *)p + CommandInfoCounter_80557E80 * 0x14 + 0x1c) = 0x10;
    *(unsigned int *)((char *)p + CommandInfoCounter_80557E80 * 0x14 + 0x20) = 0;
    *(unsigned int *)((char *)p + CommandInfoCounter_80557E80 * 0x14 + 0x24) = 0;
    *(unsigned int *)((char *)p + CommandInfoCounter_80557E80 * 0x14 + 0x2c) = OSGetTick();
    CommandInfoCounter_80557E80 = CommandInfoCounter_80557E80 + 1;
    OSRestoreInterrupts(level);
    DVDLowStopMotor(0, 0, cbForStateGoToRetry);
}

extern void __DVDStoreErrorCode(unsigned int, void (*)(void));
extern unsigned long DVDLowGetImmBufferReg(void);
void cbForUnrecoveredErrorRetry(unsigned int intType)
{
    int level;
    unsigned int i;

    level = OSDisableInterrupts();
    i = CommandInfoCounter_80557E80;
    if (i == 0) {
        *(unsigned int*)((char*)__ErrorInfo + 0x78) = intType;
    } else {
        *(unsigned int*)((char*)__ErrorInfo + (i - 1) * 0x14 + 0x1c) = intType;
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

void CoverAlarmHandler(void)
{
    if (PreparingCover_80557EB4 != 0) return;
    PreparingCover_80557EB4 = 1;
    DVDLowPrepareCoverRegister(cbForPrepareCoverRegister);
}

int DVDReadAbsAsyncPrio(int self, int addr, int len, int a4, void* cb, int cmd)
{
    extern unsigned int autoInvalidation_8055710C;
    extern unsigned int executing_80557F10;
    extern volatile int PauseFlag_80557E84;
    void stateReady(void);
    void DCInvalidateRange(void*, unsigned int);
    int __DVDPushWaitingQueue(int, void*);
    int enabled;
    int result;
    unsigned int type;

    *(unsigned int*)(self + 8) = 1;
    *(int*)(self + 0x18) = addr;
    *(int*)(self + 0x14) = len;
    *(int*)(self + 0x10) = a4;
    *(int*)(self + 0x20) = 0;
    *(void**)(self + 0x28) = cb;
    if (autoInvalidation_8055710C != 0) {
        type = *(unsigned int*)(self + 8);
        if (type == 1 || type == 4 || type == 5 || type == 0x21 || type == 0xe) {
            DCInvalidateRange(*(void**)(self + 0x18), *(unsigned int*)(self + 0x14));
        }
    }
    enabled = OSDisableInterrupts();
    *(int*)(self + 0xc) = 2;
    result = __DVDPushWaitingQueue(cmd, (void*)self);
    if (executing_80557F10 == 0 && PauseFlag_80557E84 == 0) {
        stateReady();
    }
    OSRestoreInterrupts(enabled);
    return result;
}

int __DVDPushWaitingQueue(int, void*);
int DVDInquiryAsync(char* cmd, void* addr, void* cb)
{
    extern unsigned int executing_80557F10;
    extern volatile int PauseFlag_80557E84;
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
    if (autoInvalidation_8055710C != 0) {
        if (type == 1 || type == 4 || type == 5 || type == 0x21 || type == 0xe) {
            DCInvalidateRange(*(void**)(c + 0x18), *(unsigned int*)(c + 0x14));
        }
    }
    enabled = OSDisableInterrupts();
    *(volatile int*)(c + 0xc) = 2;
    result = __DVDPushWaitingQueue(2, cmd);
    if (executing_80557F10 == 0 && PauseFlag_80557E84 == 0) {
        stateReady();
    }
    OSRestoreInterrupts(enabled);
    return result;
}

unsigned int DVDSetAutoInvalidation(unsigned int value)
{
    unsigned int old = autoInvalidation_8055710C;
    autoInvalidation_8055710C = value;
    return old;
}

DVDCommandBlock* __DVDGetNextWaitingQueue(void);
int DVDGetCommandBlockStatus(DVDCommandBlock *arg)
{
    extern char DummyCommandBlock_804F6A20[];
    extern unsigned int executing_80557F10;
    DVDCommandBlock *base = (DVDCommandBlock *)DummyCommandBlock_804F6A20;
    int result;
    int enabled;

    if (*(int *)((char *)arg + 0xc) == 3) {
        result = 1;
    } else if (*(int *)((char *)arg + 0xc) == 5) {
        result = 4;
    } else {
        enabled = OSDisableInterrupts();
        if (executing_80557F10 == (unsigned int)base) {
            DVDCommandBlock *cur = __DVDGetNextWaitingQueue();
            if (cur != 0) {
                if (arg == cur) {
                    result = 1;
                } else {
                    result = *(int *)((char *)arg + 0xc);
                }
            } else if (arg == base) {
                result = 0;
            } else {
                result = *(int *)((char *)arg + 0xc);
            }
        } else {
            result = *(int *)((char *)arg + 0xc);
        }
        OSRestoreInterrupts(enabled);
    }
    return result;
}

extern volatile int FatalErrorFlag_80557E8C;
extern volatile int PausingFlag_80557E88;
extern unsigned int executing_80557F10;
extern char DummyCommandBlock_804F6A20[];
int DVDGetCommandBlockStatus(DVDCommandBlock*);
extern volatile int PauseFlag_80557E84;
void stateReady(void);
void DVDResume(void)
{
    int enabled = OSDisableInterrupts();

    PauseFlag_80557E84 = 0;
    if (PausingFlag_80557E88 != 0) {
        PausingFlag_80557E88 = 0;
        stateReady();
    }
    OSRestoreInterrupts(enabled);
}

extern int Canceling_80557E90;
extern int Breaking_80557EA0;
extern int WaitingForCoverOpen_80557EA4;
extern int WaitingForCoverClose_80557EA8;
void __DVDDequeueWaitingQueue(DVDCommandBlock*);
int DVDCancelAsync(DVDCommandBlock* cmd, void (*cb)(int, DVDCommandBlock*))
{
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
        CancelCallback_80557F00 = *(DVDErrorInfo*)cb;
        Canceling_80557E90 = 1;
        command = cmd->command;
        if (command == 4 || command == 0x21 || command == 0x22 || command == 0x29 || command == 0x2a) {
            break;
        }
        if (command == 1) {
            Breaking_80557EA0 = 1;
        }
        if (cb != 0) {
            cb(0, cmd);
        }
        break;
    case 3:
        __DVDDequeueWaitingQueue(cmd);
        cmd->state = 0xa;
        callback = (void (*)(int, DVDCommandBlock*))cmd->callback;
        if (callback != 0) {
            callback(-3, cmd);
        }
        if (cb != 0) {
            cb(0, cmd);
        }
        break;
    case 0xa:
        switch (cmd->command) {
        case 1:
        case 2:
        case 0xc:
            if (cb != 0) {
                cb(0, cmd);
            }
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
                if (cb != 0) {
                    cb(0, cmd);
                }
                stateReady();
            }
            break;
        case 0:
            if (Canceling_80557E90 != 0) {
                OSRestoreInterrupts(enabled);
                return 0;
            }
            CancelCallback_80557F00 = *(DVDErrorInfo*)cb;
            Canceling_80557E90 = 1;
            break;
        case 3:
            if (WaitingForCoverClose_80557EA8 == 0 && WaitingForCoverOpen_80557EA4 == 0) {
                OSRestoreInterrupts(enabled);
                return 0;
            }
            if (WaitingForCoverOpen_80557EA4 != 0) {
                OSCancelAlarm((OSAlarm*)CoverAlarm_804F6A80);
                WaitingForCoverOpen_80557EA4 = 0;
            }
            if (cmd->state == 4) {
                ResumeFromHere_80557E94 = 3;
            } else if (cmd->state == 5) {
                ResumeFromHere_80557E94 = 4;
            } else if (cmd->state == 6) {
                ResumeFromHere_80557E94 = 1;
            } else if (cmd->state == 0xb) {
                ResumeFromHere_80557E94 = 2;
            } else if (cmd->state == 7) {
                ResumeFromHere_80557E94 = 7;
            }
            executing_80557F10 = (unsigned int)DummyCommandBlock_804F6A20;
            cmd->state = 0xa;
            callback = (void (*)(int, DVDCommandBlock*))cmd->callback;
            if (callback != 0) {
                callback(-3, cmd);
            }
            if (cb != 0) {
                cb(0, cmd);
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
            if (cb != 0) {
                cb(0, cmd);
            }
            stateReady();
            break;
        }
        break;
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
            switch (cmd->command) {
            case 4:
            case 5:
            case 0xd:
            case 0x21:
            case 0x22:
            case 0x29:
            case 0x2a:
            case 0xf:
            case 0x25:
                goto done;
            }
        }
        OSSleepThread(__DVDThreadQueue);
        OSRestoreInterrupts(enabled);
    }
done:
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

extern volatile int __BS2DVDLowIntType_80557EC0;
void __BS2DVDLowCallback(int arg0) {
    __BS2DVDLowIntType_80557EC0 = arg0;
}

extern unsigned int LastResetEnd_80557EE8;
extern unsigned int lbl_80557EEC;
unsigned long DVDLowGetCoverRegister(void);
unsigned int __DVDGetCoverStatus(void)
{
    unsigned long reg;
    long long time;

    __BS2DVDLowIntType_80557EC0 = 0;
    DVDLowPrepareCoverRegister((void (*)(void))__BS2DVDLowCallback);
    while (__BS2DVDLowIntType_80557EC0 == 0) {
    }
    if (!(__BS2DVDLowIntType_80557EC0 & 1)) {
        return 0;
    }
    reg = DVDLowGetCoverRegister();
    time = __OSGetSystemTime() - *(long long*)&LastResetEnd_80557EE8;
    if (time < (*(unsigned int*)0x800000F8 >> 2) / 1000 * 100) {
        return 0;
    }
    if (reg & 1) {
        return 1;
    }
    return 2;
}

void __DVDResetWithNoSpinup(void)
{
    __BS2DVDLowIntType_80557EC0 = 0;
    DVDLowSetSpinupFlag(0);
    DVDLowReset((void (*)(void))__BS2DVDLowCallback);
    while (__BS2DVDLowIntType_80557EC0 == 0) {
    }
}

extern int Prepared_80557EC4;

extern int MotorState_80557EF0;
extern unsigned int CurrCommand_80557F04;
extern unsigned int jumptable_804C027C[];

void __DVDClearWaitingQueue(void);
void stateBusy_803AB678(void);
void DVDLowReset(void (*)(void));
void cbForStateReset(unsigned int);
extern char ResetAlarm_804F6B20[];
extern void cbForStateGettingError(void);
void stateCoverClosed_803AA854(void)
{
    unsigned int state = CurrCommand_80557F04;
    unsigned int cb;

    MotorState_80557EF0 = 1;
    switch (state) {
    case 4:
    case 5:
    case 13:
    case 15:
        __DVDClearWaitingQueue();
        break;
    case 30:
    case 31:
        cb = executing_80557F10;
        executing_80557F10 = (unsigned int)DummyCommandBlock_804F6A20;
        if (*(int*)(cb + 0x28) != 0) {
            ((void (*)(int))*(int*)(cb + 0x28))(-4);
        }
        stateReady();
        return;
    case 28:
        MotorState_80557EF0 = 0;
        *(int*)(executing_80557F10 + 0xc) = 1;
        stateBusy_803AB678();
        return;
    default:
        break;
    }
    if (__OSInIPL != 0) return;
    MotorState_80557EF0 = 0;
    DVDLowSetSpinupFlag(1);
    DVDLowReset((void (*)(void))cbForStateReset);
}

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
        LastResetEnd_80557EE8 = (unsigned int)(time >> 32);
        ResetRequired_80557EF4 = 0;
        ResumeFromHere_80557E94 = 0;
        OSCreateAlarm((int*)ResetAlarm_804F6B20);
        OSSetAlarm((OSAlarm*)ResetAlarm_804F6B20, (*(unsigned int*)0x800000F8 / 4 / 1000) * 100, (OSAlarmHandler)ResetAlarmHandler);
    } else {
        StampCommand(0x27, 0, 0);
        DVDLowRequestError(cbForStateGettingError);
    }
}

void stateDownRotation(void)
{
    int level;
    unsigned int *p;
    unsigned int i;
    unsigned int tick;

    DVDLowClearCoverInterrupt(0);
    level = OSDisableInterrupts();
    if (CommandInfoCounter_80557E80 >= 5) {
        CommandInfoCounter_80557E80 = 0;
    }
    p = (unsigned int *)__ErrorInfo;
    i = CommandInfoCounter_80557E80;
    *(unsigned int *)((char *)p + i * 0x14 + 0x1c) = 0x25;
    *(unsigned int *)((char *)p + i * 0x14 + 0x20) = 0;
    *(unsigned int *)((char *)p + i * 0x14 + 0x24) = 0;
    tick = OSGetTick();
    i = CommandInfoCounter_80557E80;
    *(unsigned int *)((char *)p + i * 0x14 + 0x2c) = tick;
    i = CommandInfoCounter_80557E80;
    CommandInfoCounter_80557E80 = i + 1;
    OSRestoreInterrupts(level);
    DVDLowSetMaximumRotation(0x20000, cbForStateDownRotation);
}

extern unsigned int NumInternalRetry_80557E98;
extern void cbForStoreErrorCode2(void);
extern void cbForStateGettingError(void);
extern void stateCheckID(void);
extern void cbForStoreErrorCode1(void);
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

void fn_803AD008(void) {
    Prepared_80557EC4 = 1;
}

int __DVDStopMotorAsync(void)
{
    return 0x1;
}

void __DVDRestartMotor(void)
{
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

void cbForNandWrite(void)
{
    if (NANDCloseAsync(NandInfo_804F6BE0, cbForNandClose, NandCb_804F6C6C) != 0) {
        if (Callback_80557F20 != 0) {
            Callback_80557F20(2, 0);
        }
    }
}

extern char NandInfo_804F6BE0[];
extern char NandCb_804F6C6C[];
extern int NextOffset_80557F1C;
extern void (*Callback_80557F20)(int, int);
extern void DCFlushRange(void*, unsigned int);
extern int NANDWriteAsync(char*, char*, unsigned int, void*, char*);
extern int NANDCloseAsync(char*, void*, char*);
extern void cbForNandWrite(void);
extern void cbForNandClose(void);
extern void cbForNandSeek2(void);
void cbForNandSeek(unsigned int addr)
{
    char *base;
    unsigned int i;

    base = NandInfo_804F6BE0;
    i = NextOffset_80557F1C;
    if (addr == (i + 1) * 0x80) {
        DCFlushRange(base + 0x160, 0x80);
        if (NANDWriteAsync(base, base + 0x160, 0x80, cbForNandWrite, base + 0x8c) != 0
            && NANDCloseAsync(base, cbForNandClose, base + 0x8c) != 0) {
            if (Callback_80557F20 != 0) {
                Callback_80557F20(2, 0);
            }
            return;
        }
    }
    if (Callback_80557F20 != 0) {
        Callback_80557F20(2, 0);
    }
}

void cbForNandRead(unsigned int addr)
{
    char *base;
    int i;

    base = NandInfo_804F6BE0;
    if (addr == 0x80) {
        i = *(int*)(base + 0x1e0 + 0x18);
        NextOffset_80557F1C = i;
        if (NANDSeekAsync(base, (char*)0x80, 0, cbForNandSeek2, base + 0x8c) != 0
            && Callback_80557F20 != 0) {
            Callback_80557F20(2, 0);
        }
    } else {
        base[0x160 + 0x18] = 1;
        if (NANDWriteAsync(base, base + 0x160, 0x80, cbForNandWrite, base + 0x8c) != 0
            && NANDCloseAsync(base, cbForNandClose, base + 0x8c) != 0
            && Callback_80557F20 != 0) {
            Callback_80557F20(2, 0);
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
#pragma global_optimizer off
void cbForNandSeek1(unsigned int addr)
{
    char *base;
    char *file;
    char *block;

    file = NandInfo_804F6BE0;
    base = file;
    block = base + 0x160;
    if (addr == 0x80) {
        if (NANDReadAsync(file, block + 0x80, 0x80, cbForNandRead, base + 0x8c) != 0) {
            *(int*)(block + 0x18) = 1;
            if (NANDWriteAsync(file, block + 0x80, 0x80, cbForNandWrite, base + 0x8c) != 0
                && NANDCloseAsync(file, cbForNandClose, base + 0x8c) != 0
                && Callback_80557F20 != 0) {
                Callback_80557F20(2, 0);
            }
        }
    } else {
        if (NANDSeekAsync(file, 0, 0, cbForNandSeek0, base + 0x8c) != 0
            && Callback_80557F20 != 0) {
            Callback_80557F20(2, 0);
        }
    }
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

extern unsigned long statusRegister_804F6FE0[8];
unsigned long DVDLowGetStatusRegister(void);

extern unsigned long diRegValCache_804F6EE0[8];
unsigned long DVDLowGetImmBufferReg(void);

int __DVDLowTestAlarm(void);

unsigned int VISetPreRetraceCallback(unsigned int value);

extern unsigned int PostCB_80557FDC;
unsigned int VISetPostRetraceCallback(unsigned int value);

extern unsigned int changed_80557F98;
extern unsigned int lbl_80557F9C;
extern unsigned char regs_804F7078[];
extern unsigned char HorVer_804F70F0[];
void setHorizontalRegs(unsigned char *p);

extern unsigned long retraceCount_8055800C;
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

extern unsigned int __AID_Callback_80558070;
extern unsigned int __AID_Active_8055803C;
extern unsigned int __CallbackStack_8055806C;
void OSSetCurrentContext(void*);
void __AICallbackStackSwitch();
unsigned int AIRegisterDMACallback(unsigned int value);

void AIInitDMA(void* addr, int size);

void AIStartDMA(void);

void AIStopDMA(void);

unsigned int AIGetDMAStartAddr(void);

extern unsigned long __AI_init_flag_80558038;
unsigned long AICheckInit(void);

unsigned int AIGetDSPSampleRate(void);

void __AIDHandler(unsigned int unused, void* ctx);

extern unsigned int __OldStack_80558068;
extern void* __alloca(unsigned int);
void __AICallbackStackSwitch(void (*handler)(void));

void AXInit(void);

void fn_803B5744(void* a, void* b);

void fn_803B57B8(void);

extern unsigned long __init_80558078;
unsigned long fn_803B5800(void);

extern void* __AXStackHead_804F7190[];
void* __AXGetStackHead(int i);

void __AXServiceCallbackStack(void);

void __AXInitVoiceStacks(void);

void __AXAllocInit(void);

void __AXPushFreeStack(int* node);

void __AXRemoveFromStack(int* p);

void AXFreeVoice(int* p);

void AXSetVoicePriority(int* p, int idx);

void fn_803B5E84(void);

void __AXGetAuxAInputDpl2(unsigned int* out);

extern unsigned int __AXAuxDspReadPosition_8055808C;
void __AXGetAuxAOutputDpl2Rs(unsigned int* out);

extern Unk_804F72A0 __AXBufferAuxB_804F84A0[3];
void __AXGetAuxBInputDpl2(unsigned int* out);

void __AXGetAuxBOutputDpl2Rs(unsigned int* out);

void __AXGetAuxCInput(unsigned int* out);

void __AXGetAuxCOutput(unsigned int* out);

void AXRegisterAuxACallback(unsigned int a, unsigned int b);

extern char __clearAuxB_805580C8;
void AXRegisterAuxBCallback(unsigned int a, unsigned int b);

extern char __clearAuxC_805580C4;
void AXRegisterAuxCCallback(unsigned int a, unsigned int b);

extern unsigned int __AXCallbackAuxA_805580C0;
extern unsigned int __AXContextAuxA_805580B4;
void AXGetAuxACallback(unsigned int* a, unsigned int* b);

extern unsigned int __AXCallbackAuxB_805580BC;
extern unsigned int __AXContextAuxB_805580B0;
void AXGetAuxBCallback(unsigned int* a, unsigned int* b);

extern unsigned int __AXCallbackAuxC_805580B8;
extern unsigned int __AXContextAuxC_805580AC;
void AXGetAuxCCallback(unsigned int* a, unsigned int* b);

extern unsigned long __AXCommandListCycles_805580DC;
unsigned long __AXGetCommandListCycles(void);

void* __AXGetCommandListAddress(void);

void __AXClInit(void);

void fn_803B6FD0(void);

extern int __AXClMode;
void fn_803B6FD4(int arg0);

extern unsigned short __AXAuxAVolume_805580D4;
unsigned short fn_803B6FDC(void);

extern unsigned short __AXAuxBVolume_805580D2;
unsigned short fn_803B6FE4(void);

extern unsigned short __AXAuxCVolume_805580D0;
unsigned short fn_803B6FEC(void);

void fn_803B6FF4(unsigned int value);

void fn_803B700C(unsigned short value);

void fn_803B7014(unsigned short value);

void fn_803B701C(unsigned short value);

extern int __AXCompressor_805580D8;
extern void* __AXClWrite_805580E4;
extern int __AXCommandListPosition_805580E8;
extern unsigned short __AXMasterVolume_805580D6;
extern char __AXCommandList_804FA420[];
extern unsigned short __AXMasterVolume_805580D6;
extern int __AXDSPDoneFlag_80558114;
extern unsigned int __AXOutDspReady_80558120;
extern unsigned int __AXOutputBufferMode_80558100;
extern unsigned int __AXAiDmaFrame_80558124;
extern unsigned int __AXOutFrame_80558128;
extern char lbl_804FAE00[];
void __AXOutNewFrame(void);
void* DSPAssertTask(void*);
void AIInitDMA(void*, int);
void fn_803B7284(void);

extern int __AXDSPInitFlag_80558118;
void __AXDSPInitCallback(void);

void __AXDSPResumeCallback(void);

void __AXDSPRequestCallback(void);

extern int __AXDramImage_804FB2E0[];
extern int lbl_804C42E0[];
extern unsigned short lbl_80557188;
extern unsigned short lbl_8055718A;
extern unsigned short lbl_8055718C;
extern void (*__AXDebugSteppingMode_80558110)(void);
void __AXDSPInitCallback(void);
void __AXDSPResumeCallback(void);
void __AXDSPDoneCallback(void);
void __AXDSPRequestCallback(void);
void DSPInit(void);
unsigned long DSPCheckInit(void);
void* DSPAddTask(void*);
#define lbl_804FB280_a ((Ctx *)__AXDSPTask_804FB280)
void __AXOutInitDSP(void);

void fn_803B7690(void);

extern unsigned int __AXUserFrameCallback_8055811C;
unsigned int AXRegisterCallback(unsigned int value);

int AXRmtGetSamplesLeft(void);

extern short __AXRmtOutBuffer_804FA560[];
void (*lbl_804FA560_p)(void);
void DCInvalidateRange(void*, unsigned int);
int AXRmtGetSamples(int idx, short *dst, int max);

void AXRmtAdvancePtr(int n);

extern char __AXStudio_804FB320[];
void *__AXGetStudio(void);

#pragma global_optimizer reset
void __AXDepopFadeMain(int* a, int* b, short* c);

void __AXDepopFadeRmt(int* a, int* b, short* c);

extern unsigned int __AXSpbAux3_80558130, __AXSpbAux2_80558134, __AXSpbAux1_80558138, __AXSpbAux0_8055813C, __AXSpbMain3_80558140, __AXSpbMain2_80558144, __AXSpbMain1_80558148, __AXSpbMain0_8055814C, __AXSpbACS_80558150, __AXSpbACR_80558154, __AXSpbACL_80558158, __AXSpbABS_8055815C, __AXSpbABR_80558160, __AXSpbABL_80558164, __AXSpbAAS_80558168, __AXSpbAAR_8055816C, __AXSpbAAL_80558170, __AXSpbAS_80558174, __AXSpbAR_80558178, __AXSpbAL_8055817C;
extern char __s_AXPB_804FB3A0[], __s_AXITD_80502BA0[], __s_AXVPB_805043A0[];
void __AXSPBInit(void);

void fn_803B7B6C(void);

extern unsigned long __AXNumVoices_80558190;
unsigned long __AXGetNumVoices(void);

extern unsigned long __AXPB_80558180;
unsigned long __AXGetPBs(void);

void __AXSetPBDefault(int* q);

void __AXVPBInit(void);

void fn_803B85BC(void *pa, void *pb);

void fn_803B8888(void);

void AXSetVoiceState(char *o, unsigned int v);

void AXSetVoiceAddr(char *param_1, unsigned int *param_2);

void AXGetLpfCoefs(unsigned int n, short *b, short *a);

extern int __AXMaxDspCycles_80558198;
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

int fn_803B8E94(int* p);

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

extern unsigned int lbl_80557190;
extern unsigned int lbl_80557194;
void fn_803BA634(unsigned int* a, unsigned int* b);

void fn_803BA648(int *p);

unsigned short fn_803BA6FC(int x);

void fn_803BC320(int i);

unsigned int DSPReadMailFromDSP(void);

void DSPSendMailToDSP(unsigned int value);

void DSPInit(void);

extern unsigned long __DSP_init_flag_805581C8;
unsigned long DSPCheckInit(void);

void *DSPAddTask(void *vp);

void *fn_803BC4F8(void *vp);

void *DSPAssertTask(void *vp);

void fn_803BC5F4(const char *fmt, ...);

#pragma optimize_for_size on
void __DSP_insert_task(void* p);
#pragma global_optimizer off
void __DSP_remove_task(QNode* n);

extern char saaTexRegion_804E1368[];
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
extern unsigned char GPFifoReady_80558211;
unsigned char __GXIsGPFifoReady(void);

extern unsigned int BreakPointCB_8055821C;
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

extern unsigned char __wd0_80557160;
extern unsigned char __wd1_80557161;
extern unsigned char __wd2_80557162;
extern unsigned char __gp1_80557163;
extern unsigned char __gp2_80557164;
extern unsigned char __gp3_80557165;
extern unsigned char __gp4_80557166;
void OSSetCurrentContext(void*);
void __AICallbackStackSwitch();
extern unsigned int __AID_Active_8055803C;
extern unsigned int __CallbackStack_8055806C;
void GXInvalidateVtxCache(void);

void GXSetNumTexGens(unsigned int v);

void GXSetMisc(int token, unsigned int val);

void GXDrawDone(void);

void GXPixModeSync(void);

extern volatile void* __peReg;
extern unsigned char __cc1_80557167;
extern unsigned char __cc2_80557168;
extern unsigned char __cc3_80557169;
extern unsigned char __cc4_8055716A;
extern unsigned int __gamma_80558020;
extern unsigned int Vdac_Flag_Changed;
extern unsigned char gammaSet_804C2060[];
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

extern unsigned int TokenCB_80558240;
unsigned int GXSetDrawSyncCallback(unsigned int value);

void GXTokenInterruptHandler(int unused, void *ctx);

extern unsigned int DrawDoneCB_8055823C;
unsigned int GXSetDrawDoneCallback(unsigned int value);

extern unsigned char DrawDone_80558238;
extern int FinishQueue_80558230[2];
void GXFinishInterruptHandler(int unused, void *ctx);

void __GXPEInit(void);

void __GXSendFlushPrim(void);

void GXSetLineWidth(unsigned int a, unsigned int b);


void fn_803C08C0(unsigned char* a, unsigned int* b);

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
extern unsigned char StmImInBuf_804F1B40[];
extern unsigned char StmImOutBuf_804F1B60[];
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

extern void (*_ctors[])(void);
extern void (*_dtors[])(void);
void abort(void);
void fn_803C5018(void);

void fn_803C501C(void);

extern void (*lbl_80557208)(void);
extern long long __OSTimeToSystemTime(long long time);
extern int __DVDTestAlarm(OSAlarm* alarm);
extern void OSCancelAlarm(OSAlarm* alarm);
void fn_803C5020(void);

void fn_803C502C(void);
  extern unsigned int spinUpValue_80557F48;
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
