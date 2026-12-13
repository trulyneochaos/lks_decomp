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
extern OSThreadQueue RunQueue_804F1410[32];
extern volatile int RunQueueBits_80557DD8;
void OSExitThread(void *thread);

void OSSleepThread(void *queue);

void OSWakeupThread(void* queue);

void* OSSetIdleFunction(void* param_1, void* param_2, void* param_3, void* param_4);

extern char IdleThread_804F17D8[0x300];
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

void fn_803C5020(void);
extern unsigned short UcsAnsiTable_804B3D68[];
extern unsigned short* UcsSjisTable_804BF7A8[];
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
ResetCb fn_803A397C(ResetCb callback);

extern unsigned char StmVdInBuf_804F1B80[];
extern unsigned char StmVdOutBuf_804F1BA0[];
int __OSSetVIForceDimming(int param_1, int param_2, unsigned param_3);

int __OSUnRegisterStateEvent(void);

int __OSVIDimReplyHandler(void);

void __OSDefaultResetCallback(void);

void __OSDefaultPowerCallback(void);

void PlayRecordCallback_803A403C(int, int);
void PlayRecordAlarmCallback(void);

void __OSStartPlayRecord(void);

extern unsigned char StateFlags_804F1DC0[0x20];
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
void __OSPlayTimeRebootCallback(void);

extern int ESP_GetTicketViews(unsigned int, unsigned int, int, unsigned int *);
extern int NANDSecretGetUsage(char *, unsigned int *, unsigned int *);
extern char lbl_804BFEC0[];
int __OSCheckTmdSysVersion(int param_1);

void __init_cpp(void);

void exit(int status);

void PSMTXIdentity(Mtx* m);

extern float Unit01_805570F0;
#pragma push
#pragma ppc_ps on
extern void PSMTXConcat(const float (*a)[4], const float (*b)[4], float (*c)[4]);
void fn_803A680C(const float (*a)[4], const float (*b)[4], float (*c)[4]);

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

void fn_803A77A0(Vec3 *v, Vec3 *axis, Vec3 *out);

float PSVECSquareDistance(float *a, float *b);

extern void* BootInfo_80557E7C;
extern void* FstStart_80557E78;
extern unsigned int MaxEntryNum_80557E70;
extern void* FstStringStart_80557E74;
void __DVDFSInit(void);

extern unsigned int LastError_80557EF8;
extern unsigned int executing_80557F10;
extern unsigned int LastState;
extern unsigned int NumInternalRetry_80557E98;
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

extern volatile int FatalErrorFlag_80557E8C;
extern volatile int PausingFlag_80557E88;
extern unsigned int executing_80557F10;
extern char DummyCommandBlock_804F6A20[];
int DVDGetCommandBlockStatus(DVDCommandBlock*);
extern volatile int PauseFlag_80557E84;
void stateReady(void);
void DVDResume(void);

extern int Canceling_80557E90;
extern int Breaking_80557EA0;
extern int WaitingForCoverOpen_80557EA4;
extern int WaitingForCoverClose_80557EA8;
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

extern volatile int __BS2DVDLowIntType_80557EC0;
void __BS2DVDLowCallback(int arg0);

extern unsigned int LastResetEnd_80557EE8;
extern unsigned int lbl_80557EEC;
unsigned long DVDLowGetCoverRegister(void);
unsigned int __DVDGetCoverStatus(void);

void __DVDResetWithNoSpinup(void);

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
void cbForStateReset(unsigned int intType);

void stateDownRotation(void);

extern unsigned int NumInternalRetry_80557E98;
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
void __DVDShowFatalMessage(void) {
    char* message;
    char** messageList;
    unsigned char bg[4];
    unsigned char fg[4];

    fg[0] = lbl_8055EF98;
    fg[1] = lbl_8055EF99;
    fg[2] = lbl_8055EF9A;
    fg[3] = lbl_8055EF9B;

    if (SCGetLanguage() == 0) {
        OSSetFontEncode(1);
    } else {
        OSSetFontEncode(0);
    }

    messageList = (SCGetProductGameRegion() == 2) ? lbl_80493F58 : lbl_80493F74;

    if (SCGetLanguage() > 6) {
        message = messageList[1];
    } else {
        message = messageList[SCGetLanguage()];
    }

    OSFatal(*(unsigned int*)fg, 0, message);
}

extern unsigned long FatalFunc_80557F28;
int __DVDGetAutoFatalMessaging(void)
{
    return FatalFunc_80557F28 != 0;
}

int DVDLowSetSpinupFlag(int a)
{
    spinUpValue_80557F48 = a;
    return 1;
}

unsigned long DVDLowGetCoverRegister(void)
{
    extern unsigned long diRegValCache_804F6EE0[8];
    return diRegValCache_804F6EE0[1];
}

int DVDLowUnmaskStatusInterrupts(void)
{
    return 0x1;
}

int DVDLowMaskCoverInterrupt(void)
{
    return 0x1;
}

extern unsigned long statusRegister_804F6FE0[8];
unsigned long DVDLowGetStatusRegister(void)
{
    return statusRegister_804F6FE0[0];
}

extern unsigned long diRegValCache_804F6EE0[8];
unsigned long DVDLowGetImmBufferReg(void)
{
    return diRegValCache_804F6EE0[0];
}

int __DVDLowTestAlarm(void)
{
    return 0x0;
}

unsigned int VISetPreRetraceCallback(unsigned int value)
{
    unsigned int old = PreCB_80557FE0;
    int enabled = OSDisableInterrupts();
    PreCB_80557FE0 = value;
    OSRestoreInterrupts(enabled);
    return old;
}

extern unsigned int PostCB_80557FDC;
unsigned int VISetPostRetraceCallback(unsigned int value)
{
    unsigned int old = PostCB_80557FDC;
    int enabled = OSDisableInterrupts();
    PostCB_80557FDC = value;
    OSRestoreInterrupts(enabled);
    return old;
}

extern unsigned int changed_80557F98;
extern unsigned int lbl_80557F9C;
extern unsigned char regs_804F7078[];
extern unsigned char HorVer_804F70F0[];
void setHorizontalRegs(unsigned char *p)
{
    unsigned int x;
    unsigned int v;
    unsigned char *r9;
    unsigned char *r6;
    unsigned int a;
    unsigned int b;

    r9 = regs_804F7078;
    r6 = HorVer_804F70F0;
    x = changed_80557F98;
    v = lbl_80557F9C;
    lbl_80557F9C = v;
    *(unsigned short *)(r9 + 6) = *(unsigned short *)(p + 0x1a);
    if (*(unsigned int *)(r6 + 0x28) == 8) {
        changed_80557F98 = x | 0x10000000;
        changed_80557F98 = x | 0x30000000;
        *(unsigned short *)(r9 + 4) = *(unsigned char *)(p + 0x1c) | (*(unsigned char *)(p + 0x1d) << 8);
        a = *(unsigned char *)(p + 0x1f) + 0xac;
        b = *(unsigned short *)(p + 0x20);
    } else {
        changed_80557F98 = x | 0x10000000;
        changed_80557F98 = x | 0x30000000;
        *(unsigned short *)(r9 + 4) = *(unsigned char *)(p + 0x1c) | (*(unsigned char *)(p + 0x1d) << 8);
        a = 0;
        b = 0;
    }
    changed_80557F98 = x | 0x70000000;
    *(unsigned short *)(r9 + 0xa) = *(unsigned char *)(p + 0x1c) | (a << 7);
    *(unsigned short *)(r9 + 8) = (a >> 9) | (b << 1);
}

extern unsigned long retraceCount_8055800C;
unsigned long VIGetRetraceCount(void)
{
    return retraceCount_8055800C;
}

void __VISetFilter4EURGB60(unsigned char v)
{
    unsigned char buf[2];
    buf[0] = 0x6e;
    buf[1] = v;
    __VISendI2CData(0xe0, buf, 2);
    WaitMicroTime(2);
}

void __VISetCGMS(void)
{
    unsigned char buf[3];
    buf[0] = 5;
    buf[1] = ((__wd1_80557161 & 0xf) << 2) | (__wd0_80557160 & 3);
    buf[2] = __wd2_80557162;
    __VISendI2CData(0xe0, buf, 3);
    WaitMicroTime(2);
}

void __VISetWSS(void)
{
    unsigned char buf[3];
    buf[0] = 8;
    buf[1] = ((__gp2_80557164 & 0xf) << 4) | (__gp1_80557163 & 0xf);
    buf[2] = ((__gp4_80557166 & 7) << 3) | (__gp3_80557165 & 7);
    __VISendI2CData(0xe0, buf, 3);
    WaitMicroTime(2);
}

void __VISetClosedCaption(void)
{
    unsigned char buf[5];
    buf[0] = 0x7a;
    buf[1] = __cc1_80557167 & 0x7f;
    buf[2] = __cc2_80557168 & 0x7f;
    buf[3] = __cc3_80557169 & 0x7f;
    buf[4] = __cc4_8055716A & 0x7f;
    __VISendI2CData(0xe0, buf, 5);
    WaitMicroTime(2);
}

void __VISetGamma(void)
{
    __VISetGammaImm(gammaSet_804C2060 + __gamma_80558020 * 0x22);
}

void VISetGamma(int v)
{
    if ((int)__gamma_80558020 == v) {
        return;
    }
    __gamma_80558020 = v;
    Vdac_Flag_Changed |= 0x10;
}

void __VISetTrapFilter(void)
{
    unsigned char buf[2];
    buf[0] = 3;
    if (__filter_80557170 == 1) {
        buf[1] = 0;
    } else {
        buf[1] = 1;
    }
    __VISendI2CData(0xe0, buf, 2);
    WaitMicroTime(2);
}

void __VISetRGBOverDrive(void)
{
    unsigned char buf[2];
    if (Vdac_Flag_Region_80558028 == 3) {
        buf[0] = 10;
        buf[1] = (__level_8055801C * 2) | 1;
        __VISendI2CData(0xe0, buf, 2);
        WaitMicroTime(2);
    } else {
        buf[0] = 10;
        buf[1] = 0;
        __VISendI2CData(0xe0, buf, 2);
        WaitMicroTime(2);
    }
}

void __VISetRGBModeImm(void)
{
    unsigned char buf[2];
    Vdac_Flag_Region_80558028 = 3;
    buf[0] = 1;
    buf[1] = 3;
    __VISendI2CData(0xe0, buf, 2);
    WaitMicroTime(2);
}

int __PADDisableRecalibration(int disable)
{
    unsigned char reg;
    unsigned char old;
    int enabled;

    enabled = OSDisableInterrupts();
    reg = *(volatile unsigned char*)0x800030E3;
    old = (reg >> 6) & 1;
    *(volatile unsigned char*)0x800030E3 = reg & 0xBF;
    if (disable != 0) {
        *(volatile unsigned char*)0x800030E3 |= 0x40;
    }
    OSRestoreInterrupts(enabled);
    return old;
}

extern unsigned int __AID_Callback_80558070;
extern unsigned int __AID_Active_8055803C;
extern unsigned int __CallbackStack_8055806C;
void OSSetCurrentContext(void*);
void __AICallbackStackSwitch();
unsigned int AIRegisterDMACallback(unsigned int value)
{
    unsigned int old = __AID_Callback_80558070;
    int enabled = OSDisableInterrupts();
    __AID_Callback_80558070 = value;
    OSRestoreInterrupts(enabled);
    return old;
}

void AIInitDMA(void* addr, int size)
{
    unsigned int a = (unsigned int)addr;
    int enabled = OSDisableInterrupts();
    *(volatile unsigned short*)0xCC005030 = (*(volatile unsigned short*)0xCC005030 & ~0x1FFF) | (a >> 16);
    *(volatile unsigned short*)0xCC005032 = (*(volatile unsigned short*)0xCC005032 & ~0xFFE0) | (a & 0xFFFF);
    *(volatile unsigned short*)0xCC005036 = (*(volatile unsigned short*)0xCC005036 & ~0x7FFF) | ((size >> 5) & 0xFFFF);
    OSRestoreInterrupts(enabled);
}

void AIStartDMA(void)
{
    *(unsigned short*)0xCC005036 |= 0x8000;
}

void AIStopDMA(void)
{
    *(unsigned short*)0xCC005036 &= 0x7fff;
}

unsigned int AIGetDMAStartAddr(void)
{
    return ((*(volatile unsigned short*)0xCC005030 & 0x1fff) << 16) | (*(volatile unsigned short*)0xCC005032 & 0xffe0);
}

extern unsigned long __AI_init_flag_80558038;
unsigned long AICheckInit(void)
{
    return __AI_init_flag_80558038;
}

unsigned int AIGetDSPSampleRate(void)
{
    return ((*(volatile unsigned int*)0xCD006C00 >> 6) & 1) ^ 1;
}

void __AIDHandler(unsigned int unused, void* ctx)
{
    long long context[89];
    void (*handler)(void);

    *(volatile unsigned short*)0xCC00500A = (*(volatile unsigned short*)0xCC00500A & ~0xA0) | 8;
    OSClearContext(context);
    OSSetCurrentContext(context);
    handler = (void (*)(void))__AID_Callback_80558070;
    if (handler != 0 && __AID_Active_8055803C == 0) {
        __AID_Active_8055803C = 1;
        if (__CallbackStack_8055806C != 0) {
            __AICallbackStackSwitch(handler);
        } else {
            handler();
        }
        __AID_Active_8055803C = 0;
    }
    OSClearContext(context);
    OSSetCurrentContext(ctx);
}

extern unsigned int __OldStack_80558068;
extern void* __alloca(unsigned int);
void __AICallbackStackSwitch(void (*handler)(void))
{
    void* sp = __alloca(0);

    __OldStack_80558068 = (unsigned int)sp;
    sp = (void*)__CallbackStack_8055806C;
    __alloca(8);
    handler();
    sp = (void*)__OldStack_80558068;
}

void AXInit(void)
{
    if (__init_80558078 == 0) {
        OSRegisterVersion(__AXVersion);
        __AXInitVoiceStacks();
        __AXVPBInit();
        __AXSPBInit();
        __AXAuxInit();
        __AXClInit();
        __AXOutInit(0);
        __init_80558078 = 1;
    }
}

void fn_803B5744(void* a, void* b)
{
    if (__init_80558078 == 0) {
        OSRegisterVersion(__AXVersion);
        __AXInitVoiceStacks();
        fn_803B85BC(a, b);
        __AXSPBInit();
        __AXAuxInit();
        __AXClInit();
        __AXOutInit(0);
        __init_80558078 = 1;
    }
}

void fn_803B57B8(void)
{
    if (__init_80558078 != 0) {
        fn_803B7690();
        __AXAllocInit();
        fn_803B8888();
        fn_803B7B6C();
        fn_803B5E84();
        fn_803B6FD0();
        __init_80558078 = 0;
    }
}

extern unsigned long __init_80558078;
unsigned long fn_803B5800(void)
{
    return __init_80558078;
}

extern void* __AXStackHead_804F7190[];
void* __AXGetStackHead(int i)
{
    return __AXStackHead_804F7190[i];
}

void __AXServiceCallbackStack(void)
{
    int* node;

    node = (int*)__AXCallbackStack_80558080;
    if (node != 0)
        __AXCallbackStack_80558080 = node[2];
    while (node != 0) {
        if (node[3] != 0) {
            if (node[4] != 0)
                ((void (*)(int*))node[4])(node);
            __AXRemoveFromStack(node);
            node[0] = (int)__AXStackHead_804F7190[0];
            __AXStackHead_804F7190[0] = node;
            node[3] = 0;
        }
        node = (int*)__AXCallbackStack_80558080;
        if (node != 0)
            __AXCallbackStack_80558080 = node[2];
    }
}

void __AXInitVoiceStacks(void)
{
    int i;
    *(volatile int*)&__AXCallbackStack_80558080 = 0;
    for (i = 0; i < 32; i++) {
        __AXStackTail_804F7210[i] = 0;
        __AXStackHead_804F7190[i] = 0;
    }
}

void __AXAllocInit(void)
{
    int i;
    *(volatile int*)&__AXCallbackStack_80558080 = 0;
    for (i = 0; i < 32; i++) {
        __AXStackTail_804F7210[i] = 0;
        __AXStackHead_804F7190[i] = 0;
    }
}

void __AXPushFreeStack(int* node)
{
    node[0] = (int)__AXStackHead_804F7190[0];
    __AXStackHead_804F7190[0] = node;
    node[3] = 0;
}

void __AXRemoveFromStack(int* p)
{
    int idx = p[3];
    int* head = (int*)__AXStackHead_804F7190[idx];
    int* tail = (int*)__AXStackTail_804F7210[idx];
    int* next;
    int* prev;

    if (head == tail) {
        __AXStackTail_804F7210[idx] = 0;
        __AXStackHead_804F7190[idx] = 0;
        return;
    }
    if (p == head) {
        next = (int*)p[0];
        __AXStackHead_804F7190[idx] = next;
        next[1] = 0;
        return;
    }
    if (p == tail) {
        prev = (int*)p[1];
        __AXStackTail_804F7210[idx] = prev;
        prev[0] = 0;
        return;
    }
    prev = (int*)p[1];
    next = (int*)p[0];
    prev[0] = (int)next;
    next[1] = (int)prev;
}

void AXFreeVoice(int* p)
{
    int enabled = OSDisableInterrupts();

    __AXRemoveFromStack(p);
    if (*(unsigned short*)((char*)p + 0x38) == 1) {
        p[8] = 1;
    }
    __AXSetPBDefault(p);
    p[0] = (int)__AXStackHead_804F7190[0];
    __AXStackHead_804F7190[0] = p;
    p[3] = 0;
    OSRestoreInterrupts(enabled);
}

void AXSetVoicePriority(int* p, int idx)
{
    int enabled = OSDisableInterrupts();

    __AXRemoveFromStack(p);
    p[0] = (int)__AXStackHead_804F7190[idx];
    p[1] = 0;
    if (__AXStackHead_804F7190[idx] != 0) {
        ((int*)__AXStackHead_804F7190[idx])[1] = (int)p;
        __AXStackHead_804F7190[idx] = p;
    } else {
        __AXStackHead_804F7190[idx] = p;
        __AXStackTail_804F7210[idx] = p;
    }
    p[3] = idx;
    OSRestoreInterrupts(enabled);
}

void fn_803B5E84(void) {
    __AXCallbackAuxA_805580C0 = 0;
    __AXCallbackAuxB_805580BC = 0;
    __AXCallbackAuxC_805580B8 = 0;
}

void __AXGetAuxAInputDpl2(unsigned int* out)
{
    *out = (unsigned int)&__AXBufferAuxA_804F72A0[__AXAuxDspWritePosition_80558090].value;
}

extern unsigned int __AXAuxDspReadPosition_8055808C;
void __AXGetAuxAOutputDpl2Rs(unsigned int* out)
{
    *out = (unsigned int)&__AXBufferAuxA_804F72A0[__AXAuxDspReadPosition_8055808C].value;
}

extern Unk_804F72A0 __AXBufferAuxB_804F84A0[3];
void __AXGetAuxBInputDpl2(unsigned int* out)
{
    *out = (unsigned int)&__AXBufferAuxB_804F84A0[__AXAuxDspWritePosition_80558090].value;
}

void __AXGetAuxBOutputDpl2Rs(unsigned int* out)
{
    *out = (unsigned int)&__AXBufferAuxB_804F84A0[__AXAuxDspReadPosition_8055808C].value;
}

void __AXGetAuxCInput(unsigned int* out)
{
    if (__AXCallbackAuxC_805580B8 != 0) {
        *out = (unsigned int)&__AXBufferAuxC_804F96A0[__AXAuxDspWritePosition_80558090 * 0x480];
    } else {
        *out = 0;
    }
}

void __AXGetAuxCOutput(unsigned int* out)
{
    *out = (unsigned int)&__AXBufferAuxC_804F96A0[__AXAuxDspReadPosition_8055808C * 0x480];
}

void AXRegisterAuxACallback(unsigned int a, unsigned int b)
{
    int enabled = OSDisableInterrupts();
    __AXCallbackAuxA_805580C0 = a;
    __AXContextAuxA_805580B4 = b;
    if (a == 0)
        memset(&__clearAuxA_805580CC, 1, 3);
    OSRestoreInterrupts(enabled);
}

extern char __clearAuxB_805580C8;
void AXRegisterAuxBCallback(unsigned int a, unsigned int b)
{
    int enabled = OSDisableInterrupts();
    __AXCallbackAuxB_805580BC = a;
    __AXContextAuxB_805580B0 = b;
    if (a == 0)
        memset(&__clearAuxB_805580C8, 1, 3);
    OSRestoreInterrupts(enabled);
}

extern char __clearAuxC_805580C4;
void AXRegisterAuxCCallback(unsigned int a, unsigned int b)
{
    int enabled = OSDisableInterrupts();
    __AXCallbackAuxC_805580B8 = a;
    __AXContextAuxC_805580AC = b;
    if (a == 0)
        memset(&__clearAuxC_805580C4, 1, 3);
    OSRestoreInterrupts(enabled);
}

extern unsigned int __AXCallbackAuxA_805580C0;
extern unsigned int __AXContextAuxA_805580B4;
void AXGetAuxACallback(unsigned int* a, unsigned int* b) {
    *a = __AXCallbackAuxA_805580C0;
    *b = __AXContextAuxA_805580B4;
}

extern unsigned int __AXCallbackAuxB_805580BC;
extern unsigned int __AXContextAuxB_805580B0;
void AXGetAuxBCallback(unsigned int* a, unsigned int* b) {
    *a = __AXCallbackAuxB_805580BC;
    *b = __AXContextAuxB_805580B0;
}

extern unsigned int __AXCallbackAuxC_805580B8;
extern unsigned int __AXContextAuxC_805580AC;
void AXGetAuxCCallback(unsigned int* a, unsigned int* b) {
    *a = __AXCallbackAuxC_805580B8;
    *b = __AXContextAuxC_805580AC;
}

extern unsigned long __AXCommandListCycles_805580DC;
unsigned long __AXGetCommandListCycles(void)
{
    return __AXCommandListCycles_805580DC;
}

void* __AXGetCommandListAddress(void)
{
    int i = __AXCommandListPosition_805580E8;
    int n = (i + 1) & 1;
    char* cur = &__AXCommandList_804FA420[i << 7];
    char* next = &__AXCommandList_804FA420[n << 7];

    __AXCommandListPosition_805580E8 = n;
    __AXClWrite_805580E4 = next;
    return cur;
}

void __AXClInit(void)
{
    __AXClMode = 0;
    __AXCommandListPosition_805580E8 = 0;
    __AXClWrite_805580E4 = __AXCommandList_804FA420;
    __AXCompressor_805580D8 = 1;
    __AXMasterVolume_805580D6 = 0x8000;
    __AXAuxAVolume_805580D4 = 0x8000;
    __AXAuxBVolume_805580D2 = 0x8000;
    __AXAuxCVolume_805580D0 = 0x8000;
}

void fn_803B6FD0(void)
{
}

extern int __AXClMode;
void fn_803B6FD4(int arg0) {
    __AXClMode = arg0;
}

extern unsigned short __AXAuxAVolume_805580D4;
unsigned short fn_803B6FDC(void)
{
    return __AXAuxAVolume_805580D4;
}

extern unsigned short __AXAuxBVolume_805580D2;
unsigned short fn_803B6FE4(void)
{
    return __AXAuxBVolume_805580D2;
}

extern unsigned short __AXAuxCVolume_805580D0;
unsigned short fn_803B6FEC(void)
{
    return __AXAuxCVolume_805580D0;
}

void fn_803B6FF4(unsigned int value)
{
    if (value > 0x8000) {
        value = 0x8000;
    }
    __AXMasterVolume_805580D6 = value;
}

void fn_803B700C(unsigned short value)
{
    __AXAuxAVolume_805580D4 = value;
}

void fn_803B7014(unsigned short value)
{
    __AXAuxBVolume_805580D2 = value;
}

void fn_803B701C(unsigned short value)
{
    __AXAuxCVolume_805580D0 = value;
}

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
void fn_803B7284(void)
{
    unsigned int next;

    if (__AXDSPDoneFlag_80558114 == 1)
        return;
    if (__AXOutDspReady_80558120 == 1) {
        __AXOutDspReady_80558120 = 0;
        __AXOutNewFrame();
    } else {
        __AXOutDspReady_80558120 = 2;
        DSPAssertTask(__AXDSPTask_804FB280);
    }
    if (__AXOutputBufferMode_80558100 == 1) {
        AIInitDMA(lbl_804FAE00 + __AXAiDmaFrame_80558124 * 0x180, 0x180);
        next = __AXAiDmaFrame_80558124 + 1;
        next %= 3;
        if (next != __AXOutFrame_80558128)
            __AXAiDmaFrame_80558124 = next;
    }
}

extern int __AXDSPInitFlag_80558118;
void __AXDSPInitCallback(void) {
    __AXDSPInitFlag_80558118 = 1;
}

void __AXDSPResumeCallback(void) {
    if (__AXOutDspReady_80558120 == 2) {
        __AXOutDspReady_80558120 = 0;
        __AXOutNewFrame();
        if (__AXExceedCallback_805580F0 != 0) {
            __AXExceedCallback_805580F0();
        }
    } else {
        __AXOutDspReady_80558120 = 1;
    }
}

void __AXDSPRequestCallback(void)
{
}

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
void __AXOutInitDSP(void)
{
    __AXAiDmaFrame_80558124 = 0;
    __AXDSPInitFlag_80558118 = (int)lbl_804C42E0;
    __AXExceedCallback_805580F0 = (void (*)(void))lbl_8055718C;
    __AXOutThreadQueue_80558108[0] = 0;
    __AXDebugSteppingMode_80558110 = __AXDSPInitCallback;
    __AXDramImage_804FB2E0[0] = 0x40;
    lbl_8055718C = 0xcd2;
    lbl_80557188 = lbl_8055718A;
    lbl_8055718A = lbl_8055718C;
    lbl_804FA560_p = __AXDSPResumeCallback;
    lbl_804FB320_p = __AXDSPDoneCallback;
    lbl_804C7010_p = __AXDSPRequestCallback;
    __AXDSPDoneFlag_80558114 = 0;
    OSInitThreadQueue((unsigned int*)__AXOutThreadQueue_80558108);
    if (DSPCheckInit() == 0) {
        DSPInit();
    }
    DSPAddTask(__AXDSPTask_804FB280);
    while (__AXDSPInitFlag_80558118 == 0) {
    }
}

void fn_803B7690(void) {
    int level;
    int zero = 0;
    level = OSDisableInterrupts();
    __AXUserFrameCallback_8055811C = zero;
    fn_803BC4F8(__AXDSPTask_804FB280);
    OSSleepThread(__AXOutThreadQueue_80558108);
    AIRegisterDMACallback(0);
    AIStopDMA();
    __AXExceedCallback_805580F0 = (void (*)(void))zero;
    OSRestoreInterrupts(level);
}

extern unsigned int __AXUserFrameCallback_8055811C;
unsigned int AXRegisterCallback(unsigned int value)
{
    unsigned int old = __AXUserFrameCallback_8055811C;
    int enabled = OSDisableInterrupts();
    __AXUserFrameCallback_8055811C = value;
    OSRestoreInterrupts(enabled);
    return old;
}

int AXRmtGetSamplesLeft(void) {
    int r = __AXRmtDspPtr_805580F8 - 0x24;
    if (r < 0) {
        r += __AXRmtBuffLen_805580FC;
    }
    r -= __AXRmtCpuPtr_805580F4;
    if (r < 0) {
        r += __AXRmtBuffLen_805580FC;
    }
    return r;
}

extern short __AXRmtOutBuffer_804FA560[];
void (*lbl_804FA560_p)(void);
void DCInvalidateRange(void*, unsigned int);
int AXRmtGetSamples(int idx, short *dst, int max)
{
    short *src;
    int pos;
    int count;
    int i;
    int ofs;

    count = __AXRmtDspPtr_805580F8 - 0x24;
    if (count < 0) count += __AXRmtBuffLen_805580FC;
    count -= __AXRmtCpuPtr_805580F4;
    if (count < 0) count += __AXRmtBuffLen_805580FC;
    if (max <= count) {
        goto have;
    }
    count = max;
have:
    ofs = idx * 0x168;
    src = (short *)((char *)__AXRmtOutBuffer_804FA560 + ofs);
    pos = __AXRmtCpuPtr_805580F4;
    for (i = 0; i < count; i++) {
        *dst = src[pos];
        dst++;
        pos++;
        if (pos >= __AXRmtBuffLen_805580FC) pos = 0;
    }
    DCInvalidateRange((char *)__AXRmtOutBuffer_804FA560 + ofs, __AXRmtBuffLen_805580FC * 2);
    return count;
}

void AXRmtAdvancePtr(int n) {
    int a = __AXRmtDspPtr_805580F8 - 0x24;
    if (a < 0) a += __AXRmtBuffLen_805580FC;
    a = a - __AXRmtCpuPtr_805580F4;
    if (a < 0) a += __AXRmtBuffLen_805580FC;
    if (n > a) n = a;
    {
        int r = __AXRmtCpuPtr_805580F4 + n;
        int s = __AXRmtBuffLen_805580FC;
        __AXRmtCpuPtr_805580F4 = r;
        if (r >= s) __AXRmtCpuPtr_805580F4 = r - s;
    }
}

extern char __AXStudio_804FB320[];
void *__AXGetStudio(void)
{
    return __AXStudio_804FB320;
}

#pragma global_optimizer reset
void __AXDepopFadeMain(int* a, int* b, short* c) {
    int v = *a;
    int q = v / 0x60;
    if (q != 0) {
        if (q > 0x14) q = 0x14;
        if (q < -0x14) q = -0x14;
        *b = v;
        *a = *a - q * 0x60;
        *c = -q;
        return;
    }
    *a = 0;
    *b = 0;
    *c = 0;
}

void __AXDepopFadeRmt(int* a, int* b, short* c) {
    int v = *a;
    int q = v / 0x12;
    if (q != 0) {
        if (q > 0x14) q = 0x14;
        if (q < -0x14) q = -0x14;
        *b = v;
        *a = *a - q * 0x12;
        *c = -q;
        return;
    }
    *a = 0;
    *b = 0;
    *c = 0;
}

extern unsigned int __AXSpbAux3_80558130, __AXSpbAux2_80558134, __AXSpbAux1_80558138, __AXSpbAux0_8055813C, __AXSpbMain3_80558140, __AXSpbMain2_80558144, __AXSpbMain1_80558148, __AXSpbMain0_8055814C, __AXSpbACS_80558150, __AXSpbACR_80558154, __AXSpbACL_80558158, __AXSpbABS_8055815C, __AXSpbABR_80558160, __AXSpbABL_80558164, __AXSpbAAS_80558168, __AXSpbAAR_8055816C, __AXSpbAAL_80558170, __AXSpbAS_80558174, __AXSpbAR_80558178, __AXSpbAL_8055817C;
extern char __s_AXPB_804FB3A0[], __s_AXITD_80502BA0[], __s_AXVPB_805043A0[];
void __AXSPBInit(void)
{
    __AXSpbAux3_80558130 = 0;
    __AXSpbAux2_80558134 = 0;
    __AXSpbAux1_80558138 = 0;
    __AXSpbAux0_8055813C = 0;
    __AXSpbMain3_80558140 = 0;
    __AXSpbMain2_80558144 = 0;
    __AXSpbMain1_80558148 = 0;
    __AXSpbMain0_8055814C = 0;
    __AXSpbACS_80558150 = 0;
    __AXSpbACR_80558154 = 0;
    __AXSpbACL_80558158 = 0;
    __AXSpbABS_8055815C = 0;
    __AXSpbABR_80558160 = 0;
    __AXSpbABL_80558164 = 0;
    __AXSpbAAS_80558168 = 0;
    __AXSpbAAR_8055816C = 0;
    __AXSpbAAL_80558170 = 0;
    __AXSpbAS_80558174 = 0;
    __AXSpbAR_80558178 = 0;
    __AXSpbAL_8055817C = 0;
}

void fn_803B7B6C(void)
{
}

extern unsigned long __AXNumVoices_80558190;
unsigned long __AXGetNumVoices(void)
{
    return __AXNumVoices_80558190;
}

extern unsigned long __AXPB_80558180;
unsigned long __AXGetPBs(void)
{
    return __AXPB_80558180;
}

void __AXSetPBDefault(int* q)
{
    unsigned char* p = (unsigned char*)q;
    *(unsigned short*)(p + 0x38) = 0;
    *(unsigned short*)(p + 0x6c) = 0;
    *(unsigned int*)(p + 0x1c) = 0x18a80024;
    *(unsigned short*)(p + 0xe2) = 0;
    *(unsigned short*)(p + 0xea) = 0;
    *(unsigned short*)(p + 0xfe) = 0;
    *(unsigned short*)(p + 0x13c) = 0;
    *(unsigned short*)(p + 0x132) = 0;
    *(unsigned short*)(p + 0x134) = 0;
    *(unsigned short*)(p + 0x136) = 0;
    *(unsigned short*)(p + 0x138) = 0;
    *(unsigned short*)(p + 0x13a) = 0;
}

void __AXVPBInit(void)
{
    __AXMaxVoices = 0x60;
    __AXPB_80558180 = (unsigned long)__s_AXPB_804FB3A0;
    __AXITD_80558184 = (unsigned long)__s_AXITD_80502BA0;
    __AXVPB_80558188 = (unsigned long)__s_AXVPB_805043A0;
    __AXVPBInitCommon();
}

void fn_803B85BC(void *pa, void *pb)
{
    unsigned long a = (unsigned long)pa;
    unsigned long b = (unsigned long)pb;
    if (a > 0x60) return;
    if (b == 0) return;
    if ((b & 0x1f) != 0) return;
    __AXMaxVoices = a;
    __AXPB_80558180 = b;
    __AXITD_80558184 = b + a * 0x140;
    __AXVPB_80558188 = __AXITD_80558184 + a * 0x40;
    __AXVPBInitCommon();
}

void fn_803B8888(void)
{
    __AXPB_80558180 = 0;
    __AXITD_80558184 = 0;
    __AXVPB_80558188 = 0;
    __AXMaxVoices = 0;
}

void AXSetVoiceState(char *o, unsigned int v)
{
    int en = OSDisableInterrupts();
    if (*(unsigned short *)(o + 0x38) == v) {
        OSRestoreInterrupts(en);
        return;
    }
    *(unsigned short *)(o + 0x38) = v;
    *(unsigned int *)(o + 0x1c) |= 4;
    if (v == 0) *(unsigned int *)(o + 0x20) = 1;
    OSRestoreInterrupts(en);
}

void AXSetVoiceAddr(char *param_1, unsigned int *param_2)
{
  unsigned short uVar1;
  unsigned int level;
  level = OSDisableInterrupts();
  *((unsigned int *) (param_1 + 0x96)) = param_2[0];
  *((unsigned int *) (param_1 + 0x9a)) = param_2[1];
  *((unsigned int *) (param_1 + 0x9e)) = param_2[2];
  *((unsigned int *) (param_1 + 0xa2)) = param_2[3];
  uVar1 = *((unsigned short *) (((char *) param_2) + 2));
  switch (uVar1)
  {
    case 10:
      *((unsigned int *) (param_1 + 0xa6)) = 0;
      *((unsigned int *) (param_1 + 0xaa)) = 0;
      *((unsigned int *) (param_1 + 0xae)) = 0;
      *((unsigned int *) (param_1 + 0xb2)) = 0;
      *((unsigned int *) (param_1 + 0xb6)) = 0;
      *((unsigned int *) (param_1 + 0xba)) = 0;
      *((unsigned int *) (param_1 + 0xbe)) = 0;
      *((unsigned int *) (param_1 + 0xc2)) = 0;
      *((unsigned int *) (param_1 + 0xc6)) = 0x8000000;
      *((unsigned int *) (param_1 + 0xca)) = 0;
      break;

    case 0x19:
      *((unsigned int *) (param_1 + 0xa6)) = 0;
      *((unsigned int *) (param_1 + 0xaa)) = 0;
      *((unsigned int *) (param_1 + 0xae)) = 0;
      *((unsigned int *) (param_1 + 0xb2)) = 0;
      *((unsigned int *) (param_1 + 0xb6)) = 0;
      *((unsigned int *) (param_1 + 0xba)) = 0;
      *((unsigned int *) (param_1 + 0xc6)) = 0x1000000;
      *((unsigned int *) (param_1 + 0xbe)) = 0;
      *((unsigned int *) (param_1 + 0xc2)) = 0;
      *((unsigned int *) (param_1 + 0xca)) = 0;
      break;

  }

  *((unsigned int *) (param_1 + 0x1c)) = ((*((unsigned int *) (param_1 + 0x1c))) & 0xFFFF87FF) | 0x8400;
  OSRestoreInterrupts(level);
}

void AXGetLpfCoefs(unsigned int n, short *b, short *a)
{
    float f = lbl_8055EFA0 - (float)cos(lbl_8055EFA4 * (float)n / lbl_8055EFA8);
    float g = f * f;
    int v = (int)(lbl_8055EFB0 * -((float)sqrt(g - lbl_8055EFAC) - f));
    *a = v;
    *b = 0x7fff - (unsigned short)v;
}

extern int __AXMaxDspCycles_80558198;
void AXSetMaxDspCycles(int arg0) {
    __AXMaxDspCycles_80558198 = arg0;
}

extern unsigned long __AXMaxVoices;
unsigned long AXGetMaxVoices(void)
{
    return __AXMaxVoices;
}

E38 *__AXGetCurrentProfile(void)
{
    unsigned int i;
    unsigned int n;
    if (__AXProfileInitialized_805581A0 != 0) {
        i = __AXCurrentProfile_805581A4;
        n = __AXMaxProfiles_805581A8;
        __AXCurrentProfile_805581A4 = (i + 1) % n;
        return __AXProfile_805581AC + i;
    }
    return 0;
}

void AXFXReverbHiInit(char *s)
{
    float h = *(float *)(s + 0x14c);
    float o = lbl_8055EFC4;
    float e = *(float *)(s + 0x15c);
    float d = *(float *)(s + 0x154);
    float c = *(float *)(s + 0x148);
    float b = *(float *)(s + 0x150);
    float z = lbl_8055EFC0;
    float a = *(float *)(s + 0x158);
    *(int *)(s + 0x110) = 5;
    *(float *)(s + 0x114) = a;
    *(float *)(s + 0x118) = a;
    *(int *)(s + 0x11c) = 0;
    *(float *)(s + 0x120) = b;
    *(float *)(s + 0x124) = c;
    *(float *)(s + 0x128) = d;
    *(float *)(s + 0x12c) = e;
    *(float *)(s + 0x130) = z;
    *(float *)(s + 0x134) = o;
    *(int *)(s + 0x138) = 0;
    *(int *)(s + 0x13c) = 0;
    *(float *)(s + 0x140) = h;
    *(float *)(s + 0x144) = z;
    AXFXReverbHiExpInit();
}

extern void AXFXReverbHiExpShutdown();
int AXFXReverbHiShutdown(void)
{
    AXFXReverbHiExpShutdown();
    return 1;
}

void AXFXReverbHiExpCallback(char* p);
void AXFXReverbHiCallback(char* p)
{
    AXFXReverbHiExpCallback(p);
}

int AXFXReverbHiExpGetMemSize(char* p)
{
    int* a = __FilterSizeTable_804C63A0;
    int s = __EarlySizeTable_804C62E0[0x5c / 4] + (int)(lbl_8055EFC8 * *(float*)(p + 0x114));
    s += a[0xc0 / 4];
    s += a[0xc4 / 4];
    s += a[0xc8 / 4];
    s += a[0xcc / 4];
    s += a[0xd0 / 4];
    s *= 3;
    s += a[0xd4 / 4];
    s += a[0xd8 / 4];
    s += a[0xdc / 4];
    return s << 2;
}

int fn_803B8E94(int* p)
{
    int b;
    int a = OSDisableInterrupts();
    p[0x10c / 4] |= 1;
    __BzeroDelayLines(p);
    if (__InitParams(p) == 0) {
        b = OSDisableInterrupts();
        p[0x10c / 4] |= 1;
        __FreeDelayLine(p);
        OSRestoreInterrupts(b);
        OSRestoreInterrupts(a);
        return 0;
    }
    p[0x10c / 4] = (p[0x10c / 4] | 2) & ~1;
    OSRestoreInterrupts(a);
    return 1;
}

void AXFXReverbHiExpShutdown(int* p)
{
    int a = OSDisableInterrupts();
    p[0x10c / 4] |= 1;
    __FreeDelayLine(p);
    OSRestoreInterrupts(a);
}

extern float lbl_8055EFCC;
extern float lbl_8055EFD0, lbl_8055EFD4, lbl_8055EFD8;
extern double lbl_8055EFE0;
void AXFXReverbHiExpCallback(char* p)
{
    int i, j;
    int *s0, *s1, *s2;
    int *d0, *d1, *d2;
    int *r0, *r1, *r2;
    float f11, f13, f5, f6, f3, f4, f1v, f9, f10, f8, f7, f2;
    if (*(int*)(p + 0x10c) & 1) {
        *(int*)(p + 0x10c) &= ~1;
        return;
    }
    s0 = *(int**)(p + 0);
    s1 = *(int**)(p + 4);
    s2 = *(int**)(p + 8);
    if (*(int**)(p + 0x138) != 0) {
        s0 = *(int * const *)(p + 0x138);
    }
    d0 = s0; d1 = s1; d2 = s2;
    if (*(int**)(p + 0x13c) != 0) {
        r0 = *(int * const *)(p + 0x13c);
        r1 = r0 + 1;
        r2 = r0 + 2;
    }
    f1v = *(float*)(p + 0x108);
    f5 = lbl_8055EFD4 * *(float*)(p + 0x134);
    f6 = lbl_8055EFD8 * *(float*)(p + 0x12c);
    f3 = *(float*)(p + 0xf8);
    f4 = lbl_8055EFD0 - f1v;
    for (i = 0; i < 0x60; i++) {
        float v[3];
        int *mp = *(int**)(p + 0);
        for (j = 0; j < 3; j++) {
            if (*(int**)(p + 0x138) == 0) {
                unsigned int x = (unsigned int)(*d0);
                v[j] = (float)(x ^ 0x80000000) - lbl_8055EFE0;
            } else {
                int a = *d0;
                int b = *s0;
                d0++;
                s0++;
                v[j] = (float)(unsigned int)(b + a ^ 0x80000000) - lbl_8055EFE0;
            }
        }
        f11 = v[0];
        f8 = *(float*)((char*)mp + mp[0xc] * 4);
        f2 = *(float*)((char*)mp + mp[0x10] * 4);
        f7 = *(float*)((char*)mp + mp[0x14] * 4);
        f9 = f8 * *(float*)(p + 0x20);
        *(float*)((char*)mp + mp[0x14] * 4) = f11;
        f9 += f2 * *(float*)(p + 0x24);
        f7 *= *(float*)(p + 0x28);
        f9 += f7;
        if (*(int*)(p + 0x3c) != 0) {
            f10 = *(float*)((char*)mp + mp[0xe] * 4);
            *(float*)((char*)mp + mp[0xe] * 4) = f11;
            f11 = f10;
        }
        f8 = *(float*)((char*)mp + mp[0x11] * 4);
        f7 = *(float*)((char*)mp + mp[0x12] * 4);
        f10 = *(float*)((char*)mp + mp[0x13] * 4);
        f7 = f7 * *(float*)(p + 0x8c) + f8;
        f10 = f10 * *(float*)(p + 0x90) + f9;
        f7 = f7 + f11;
        *(float*)((char*)mp + mp[0x11] * 4) = f7;
        f8 = *(float*)((char*)mp + mp[0x12] * 4);
        f7 = f8 * *(float*)(p + 0x94) + f9;
        f7 = f7 + f11;
        *(float*)((char*)mp + mp[0x12] * 4) = f7;
        f8 = *(float*)((char*)mp + mp[0xb0] * 4);
        f7 = f8 * f3;
        f7 = f7 + f9;
        f9 = f7 * f3;
        f7 = f7 * f3;
        f7 = f7 * f3;
        f7 = f7 * f3;
        (void)f2; (void)r1; (void)r2; (void)d1; (void)d2;
        f13 = v[1] + v[2];
        (void)f13; (void)f4; (void)f1v;
        if (i == 0) {
            f5 = f5;
            f6 = f6;
        }
    }
}

int fn_803B9B88(char *p)
{
    return (int)(lbl_8055F008 * *(float *)(p + 0x38)) * 12;
}

void fn_803BA0F8(int *p)
{
    int e = OSDisableInterrupts();
    p[13] |= 1;
    if (p[0] != 0) {
        ((void (*)(int))lbl_80557194)(p[0]);
        p[0] = 0;
    }
    if (p[1] != 0) {
        ((void (*)(int))lbl_80557194)(p[1]);
        p[1] = 0;
    }
    if (p[2] != 0) {
        ((void (*)(int))lbl_80557194)(p[2]);
        p[2] = 0;
    }
    OSRestoreInterrupts(e);
}

void* fn_803BA610(void* p)
{
    return (void*)OSAllocFromHeap(__OSCurrHeap, p);
}

void OSFreeToHeap();
void fn_803BA61C(void* p)
{
    OSFreeToHeap(__OSCurrHeap, p);
}

void fn_803BA628(unsigned int a, unsigned int b)
{
    extern unsigned int lbl_80557190;
    extern unsigned int lbl_80557194;

    lbl_80557190 = a;
    lbl_80557194 = b;
}

extern unsigned int lbl_80557190;
extern unsigned int lbl_80557194;
void fn_803BA634(unsigned int* a, unsigned int* b) {
    *a = lbl_80557190;
    *b = lbl_80557194;
}

void fn_803BA648(int *p)
{
    char *base = lbl_804C6480;
    unsigned int a = p[6];
    unsigned int b = p[7];
    unsigned int a2 = 127 - a;
    unsigned int b2 = 127 - b;
    if ((unsigned int)lbl_805581BC == 3) {
        short *t = (short *)(base + 0x990);
        short *u = (short *)(base + 0xa90);
        p[9] = t[a];
        p[10] = t[a2];
        p[11] = t[b2];
        p[12] = t[b];
        p[13] = u[a2];
        p[14] = u[a];
    } else {
        int *t = (int *)(base + 0x790);
        p[9] = t[a];
        p[10] = t[a2];
        p[11] = t[b2];
        p[12] = t[b];
        p[13] = 0;
        p[14] = 0;
    }
}

unsigned short fn_803BA6FC(int x)
{
    if (x <= -0x388) return 0;
    if (x >= 0x3c) return 0xFF64;
    return ((unsigned short*)lbl_804C6480)[x + 0x388];
}

void fn_803BC320(int i)
{
    int off = i * 0x44;
    int* p = (int*)((char*)lbl_805581C0 + off);
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
    p[5] = -0x3c0;
    p[6] = -0x3c0;
    p[7] = -0x3c0;
    p[8] = -0x3c0;
    ((short*)p)[0x40 / 2] = 0;
    ((short*)p)[0x3c / 2] = 0;
    ((short*)p)[0x38 / 2] = 0;
    ((short*)p)[0x34 / 2] = 0;
    ((short*)p)[0x30 / 2] = 0;
    ((short*)p)[0x2c / 2] = 0;
    ((short*)p)[0x28 / 2] = 0;
    ((short*)p)[0x24 / 2] = 0;
}

unsigned int DSPReadMailFromDSP(void)
{
    return (*(volatile unsigned short*)0xCC005004 << 16) | *(volatile unsigned short*)0xCC005006;
}

void DSPSendMailToDSP(unsigned int value)
{
    *(volatile unsigned short*)0xCC005000 = (unsigned short)(value >> 16);
    *(volatile unsigned short*)0xCC005002 = (unsigned short)value;
}

void DSPInit(void)
{
    int en;
    fn_803BC5F4(lbl_804C7010 + 0x48, lbl_804C7010 + 0x68, lbl_804C7010 + 0x74);
    if ((int)__DSP_init_flag_805581C8 != 1) {
        OSRegisterVersion(__DSPVersion);
        en = OSDisableInterrupts();
        __OSSetInterruptHandler(7, __DSPHandler);
        __OSUnmaskInterrupts(0x1000000);
        *(volatile unsigned short*)0xcc00500a = (*(volatile unsigned short*)0xcc00500a & -0xa9) | 0x800;
        *(volatile unsigned short*)0xcc00500a = *(volatile unsigned short*)0xcc00500a & -0xad;
        lbl_805581D8 = 0;
        __DSP_curr_task = 0;
        __DSP_last_task = 0;
        __DSP_first_task = 0;
        __DSP_init_flag_805581C8 = 1;
        OSRestoreInterrupts(en);
    }
}

extern unsigned long __DSP_init_flag_805581C8;
unsigned long DSPCheckInit(void)
{
    return __DSP_init_flag_805581C8;
}

void *DSPAddTask(void *vp)
{
    int en;
    int *p = vp;
    en = OSDisableInterrupts();
    __DSP_insert_task(p);
    p[0] = 0;
    p[2] = 1;
    OSRestoreInterrupts(en);
    if (p == (int *)__DSP_first_task) __DSP_boot_task(p);
    return p;
}

void *fn_803BC4F8(void *vp)
{
    int *p = vp;
    int en = OSDisableInterrupts();
    p[2] |= 2;
    OSRestoreInterrupts(en);
    return p;
}

void *DSPAssertTask(void *vp)
{
    int en;
    int *p = vp;
    int *cur;
    en = OSDisableInterrupts();
    cur = (int *)__DSP_curr_task;
    if (cur == p) {
        __DSP_rude_task = (int)p;
        __DSP_rude_task_pending = 1;
        OSRestoreInterrupts(en);
        return p;
    }
    if ((unsigned)p[1] < (unsigned)cur[1]) {
        __DSP_rude_task = (int)p;
        __DSP_rude_task_pending = 1;
        if ((unsigned)cur[0] == 1) {
            int en2 = OSDisableInterrupts();
            *(volatile unsigned short *)0xCC00500A = (*(volatile unsigned short *)0xCC00500A & ~0xA8) | 2;
            OSRestoreInterrupts(en2);
        }
        OSRestoreInterrupts(en);
        return p;
    }
    OSRestoreInterrupts(en);
    return 0;
}

void fn_803BC5F4(const char *fmt, ...)
{
}

#pragma optimize_for_size on
void __DSP_insert_task(void* p) {
    QNode* n = (QNode*)p;
    QNode* cur = __DSP_first_task;
    if (cur == 0) {
        __DSP_first_task = n;
        __DSP_curr_task = n;
        __DSP_last_task = n;
        n->prev = 0;
        n->next = 0;
        return;
    }
    while (cur != 0) {
        if (n->prio < cur->prio) {
            n->prev = cur->prev;
            cur->prev = n;
            n->next = cur;
            if (n->prev == 0) {
                __DSP_first_task = n;
            } else {
                n->prev->next = n;
            }
            break;
        }
        cur = cur->next;
    }
    if (cur == 0) {
        __DSP_last_task->next = n;
        n->next = 0;
        n->prev = __DSP_last_task;
        __DSP_last_task = n;
    }
}
#pragma global_optimizer off
void __DSP_remove_task(QNode* n) {
    QNode* t;
    n->unk_8 = 0;
    n->state = 3;
    if (__DSP_first_task == n) {
        t = n->next;
        if (t != 0) {
            __DSP_first_task = t;
            n->next->prev = 0;
        } else {
            __DSP_curr_task = 0;
            __DSP_last_task = 0;
            __DSP_first_task = 0;
        }
        return;
    }
    if (__DSP_last_task == n) {
        __DSP_last_task = n->prev;
        n->prev->next = 0;
        __DSP_curr_task = __DSP_first_task;
        return;
    }
    __DSP_curr_task = n->next;
    n->prev->next = n->next;
    n->next->prev = n->prev;
}

extern char saaTexRegion_804E1368[];
int GXGetTexObjFmt(void *p);
unsigned char GXGetTexObjMipMap(int a);
char *__GXDefaultTexRegionCallback(int a, int b)
{
    int type;
    unsigned char flag;
    char *p;

    type = GXGetTexObjFmt((void *)a);
    flag = GXGetTexObjMipMap(a);
    switch (type) {
    case 6:
        p = saaTexRegion_804E1368 + b * 16 + 0x2d8;
        if (flag != 0) {
            p = saaTexRegion_804E1368 + b * 16 + 0x358;
        }
        break;
    case 7:
    case 8:
    case 9:
    case 10:
        p = saaTexRegion_804E1368 + b * 16 + 0x258;
        break;
    default:
        p = saaTexRegion_804E1368 + b * 16 + 0x258;
        if (flag != 0) {
            p = saaTexRegion_804E1368 + b * 16 + 0x2d8;
        }
        break;
    }
    return p;
}

#pragma global_optimizer reset
char* __GXDefaultTlutRegionCallback(unsigned int i) {
    if (i >= 0x14) return 0;
    return (char*)__GXData + i * 16 + 0x3d8;
}

#pragma optimize_for_size off
void GXInitFifoBase(int *f, int base, unsigned int size)
{
    int z = 0;
    int e;
    f[0] = base;
    f[1] = base + size - 4;
    f[2] = size;
    f[7] = z;
    f[3] = size - 0x4000;
    f[4] = (size >> 1) & 0x7fffffe0;
    e = OSDisableInterrupts();
    f[5] = base;
    f[6] = base;
    f[7] = z;
    if (f[7] < 0)
        f[7] = f[7] + f[2];
    OSRestoreInterrupts(e);
}

extern const char lbl_804C7420[];
extern const char lbl_804C7438[];
int CPGPLinkCheck(void)
{
    unsigned int match = 0;
    unsigned int write;
    unsigned int read;

    if (CPUFifoReady_80558210 == 0 || GPFifoReady_80558211 == 0)
        return 0;
    if (*(unsigned int *)CPUFifo_8050D144 == *(unsigned int *)GPFifo_8050D120)
        match++;
    if (*(unsigned int *)(CPUFifo_8050D144 + 4) == *(unsigned int *)(GPFifo_8050D120 + 4))
        match++;
    if (match == 2)
        return 1;
    write = *(unsigned int *)GPFifo_8050D120 - *(unsigned int *)CPUFifo_8050D144;
    read = *(unsigned int *)(GPFifo_8050D120 + 4) - *(unsigned int *)(CPUFifo_8050D144 + 4);
    if (((int)write > 0 && (int)read > 0) || ((int)write < 0 && (int)read < 0))
        return 0;
    OSReport(lbl_804C7420, *(unsigned int *)GPFifo_8050D120, *(unsigned int *)(GPFifo_8050D120 + 4));
    OSReport(lbl_804C7438, *(unsigned int *)GPFifo_8050D120, *(unsigned int *)(GPFifo_8050D120 + 4));
    return 0;
}

#pragma optimize_for_size reset
extern unsigned char GPFifoReady_80558211;
unsigned char __GXIsGPFifoReady(void)
{
    return GPFifoReady_80558211;
}

extern unsigned int BreakPointCB_8055821C;
unsigned int GXSetBreakPtCallback(unsigned int value)
{
    unsigned int old = BreakPointCB_8055821C;
    int enabled = OSDisableInterrupts();
    BreakPointCB_8055821C = value;
    OSRestoreInterrupts(enabled);
    return old;
}

void __GXFifoInit(void)
{
    __OSSetInterruptHandler(0x11, GXCPInterruptHandler);
    __OSUnmaskInterrupts(0x4000);
    __GXCurrentThread_80558224 = OSGetCurrentThread();
    GXOverflowSuspendInProgress_80558220 = 0;
    memset(CPUFifo_8050D144, 0, 0x24);
    memset(GPFifo_8050D120, 0, 0x24);
    CPUFifoReady_80558210 = 0;
    GPFifoReady_80558211 = 0;
}

#pragma optimize_for_size off
void __GXSetVCD(void)
{
    char *gx = (char *)__GXData;
    unsigned int v, t;
    *(volatile unsigned char *)0xCC008000 = 0x08;
    *(volatile unsigned char *)0xCC008000 = 0x50;
    *(volatile unsigned int *)0xCC008000 = *(unsigned int *)(gx + 0x14);
    *(volatile unsigned char *)0xCC008000 = 0x08;
    *(volatile unsigned char *)0xCC008000 = 0x60;
    *(volatile unsigned int *)0xCC008000 = *(unsigned int *)(gx + 0x18);
    if (*(unsigned char *)(gx + 0x525) != 0)
        t = 2;
    else
        t = (unsigned int)(-(int)*(unsigned char *)(gx + 0x524) | *(unsigned char *)(gx + 0x524)) >> 31;
    v = ((((unsigned int)(0x21 - __cntlzw((*(unsigned int *)(gx + 0x14) >> 13) & 0xf))) >> 1) |
         ((0x21 - __cntlzw(*(unsigned int *)(gx + 0x18) & 0xffff)) << 3 & 0xfffffff0)) | (t << 2);
    *(volatile unsigned char *)0xCC008000 = 0x10;
    *(volatile unsigned int *)0xCC008000 = 0x1008;
    *(volatile unsigned int *)0xCC008000 = v;
    *(unsigned short *)(gx + 2) = 1;
}
#pragma optimize_for_size reset
void GXGetVtxDescv(int* p)
{
    int i = 0;
    int off = 0;
    do {
        *(int*)((char*)p + off) = i;
        GXGetVtxDesc(i, (char*)p + off + 4);
        i++;
        off += 8;
    } while (i <= 0x14);
    *(int*)((char*)p + i * 8) = 0x19;
    GXGetVtxDesc(0x19, (char*)p + i * 8 + 4);
    i++;
    *(int*)((char*)p + i * 8) = 0xff;
}

void GXClearVtxDesc(void)
{
    char* g = (char*)__GXData;
    GX2F0 v;
    unsigned int one = 1;
    *(unsigned int*)&v = 0;
    v.f = one;
    *(GX2F0*)(g + 0x14) = v;
    *(unsigned int*)(g + 0x18) = 0;
    *(unsigned char*)(g + 0x524) = 0;
    *(unsigned char*)(g + 0x525) = 0;
    *(unsigned int*)(g + 0x5fc) |= 8;
}

void __GXSetVAT(void)
{
    char* g = (char*)__GXData;
    char* q = g;
    unsigned int i = 0;
    unsigned int mask = *(unsigned char*)(g + 0x5fb);
    do {
        if (mask & 1) {
            *(volatile unsigned char*)0xCC008000 = 8;
            *(volatile unsigned char*)0xCC008000 = 0x70 | i;
            *(volatile unsigned int*)0xCC008000 = *(unsigned int*)(q + 0x1c);
            *(volatile unsigned char*)0xCC008000 = 8;
            *(volatile unsigned char*)0xCC008000 = 0x80 | i;
            *(volatile unsigned int*)0xCC008000 = *(unsigned int*)(q + 0x3c);
            *(volatile unsigned char*)0xCC008000 = 8;
            *(volatile unsigned char*)0xCC008000 = 0x90 | i;
            *(volatile unsigned int*)0xCC008000 = *(unsigned int*)(q + 0x5c);
        }
        mask >>= 1;
        i++;
        q += 4;
    } while (mask != 0);
    *(volatile unsigned char*)0xCC008000 = 0;
    *(unsigned char*)(g + 0x5fb) = 0;
}

#pragma optimize_for_size off
void GXGetVtxAttrFmtv(int a, int* o)
{
    int i = 9;
    do {
        *o = i;
        GXGetVtxAttrFmt(a, i, o + 1, o + 2, o + 3);
        i++;
        o += 4;
    } while (i <= 20);
    *o = 0xff;
}
#pragma optimize_for_size reset
void GXSetArray(int a, unsigned int b, unsigned int c)
{
    volatile unsigned char* f8 = (volatile unsigned char*)0xCC008000;
    volatile unsigned int* f32 = (volatile unsigned int*)0xCC008000;
    int i;
    if (a == 0x19) a = 10;
    i = a - 9;
    *f8 = 8;
    *f8 = 0xa0 | i;
    *f32 = b & 0x3fffffff;
    *f8 = 8;
    *f8 = 0xb0 | i;
    *f32 = c;
}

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
void GXInvalidateVtxCache(void)
{
    int value = 0x48;
    *(volatile unsigned char*)0xCC008000 = (unsigned char)value;
}

void GXSetNumTexGens(unsigned int v)
{
    ((GXBF4*)((char*)__GXData + 0x254))->f = v;
    *(unsigned int*)((char*)__GXData + 0x5fc) |= 0x2000004;
}

void GXSetMisc(int token, unsigned int val) {
    char* gx;
    switch (token) {
    case 0:
        return;
    case 1: {
        unsigned short v = val;
        gx = (char*)__GXData;
        *(unsigned short*)(gx + 4) = v;
        *(unsigned short*)(gx + 0) = (v == 0);
        *(unsigned short*)(gx + 2) = 1;
        if (v != 0) {
            *(unsigned int*)(gx + 0x5fc) |= 8;
        }
        break;
    }
    case 2:
        gx = (char*)__GXData;
        *(unsigned char*)(gx + 0x5f9) = ((0 - val) | val) >> 31;
        break;
    case 3:
        gx = (char*)__GXData;
        *(unsigned char*)(gx + 0x5fa) = ((0 - val) | val) >> 31;
        break;
    }
}

void GXDrawDone(void) {
    int level = OSDisableInterrupts();
    *(volatile unsigned char*)0xCC008000 = 0x61;
    *(volatile unsigned int*)0xCC008000 = 0x45000002;
    if (*(int*)((char*)__GXData + 0x5fc) != 0) {
        __GXSetDirtyState();
    }
    {
        unsigned int z = 0;
        volatile unsigned int* w = (volatile unsigned int*)0xCC008000;
        *w = z; *w = z; *w = z; *w = z; *w = z; *w = z; *w = z; *w = z;
        PPCSync();
        DrawDone_80558238 = z;
    }
    OSRestoreInterrupts(level);
    level = OSDisableInterrupts();
    while (DrawDone_80558238 == 0) {
        OSSleepThread(FinishQueue_80558230);
    }
    OSRestoreInterrupts(level);
}

void GXPixModeSync(void) {
    char* gx;
    *(volatile unsigned char*)0xCC008000 = 0x61;
    gx = (char*)__GXData;
    *(volatile unsigned int*)0xCC008000 = *(unsigned int*)(gx + 0x22c);
    *(unsigned short*)(gx + 2) = 0;
}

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
void GXPokeAlphaMode(short param_1, unsigned char param_2)
{
    *(volatile unsigned short*)((volatile unsigned short*)__peReg + 3) = (param_1 << 8) | param_2;
}

extern int __DSP_rude_task, __DSP_rude_task_pending;
void GXPokeAlphaRead(unsigned short v)
{
    *(volatile unsigned short *)((char *)__peReg + 8) = (v & 3) | 4;
}

void GXPokeAlphaUpdate(unsigned short param_1)
{
    ((PE1E4*)((unsigned short*)__peReg + 1))->c = param_1;
}

void GXPokeBlendMode(int mode, unsigned int b, unsigned int a, unsigned int d)
{
    PE148 v;
    *(unsigned int *)&v = ((volatile unsigned short *)__peReg)[1];
    v.m1 = (mode == 1 || mode == 3);
    v.m3 = (mode == 3);
    v.m2 = (mode == 2);
    v.d = d;
    v.b = b;
    v.a = a;
    v.x = 0x41;
    ((volatile unsigned short *)__peReg)[1] = *(unsigned int *)&v;
}

void GXPokeColorUpdate(unsigned short param_1) {
    ((PeRegs*)__peReg)->bits.f = param_1;
}

void GXPokeDstAlpha(unsigned short a, unsigned short b) {
    PEBits2 v;
    *(unsigned short*)&v = 0;
    v.lo = b;
    v.hi = a;
    *((unsigned short*)__peReg + 2) = *(unsigned short*)&v;
}

void GXPokeDither(unsigned short x) {
    ((PEBits*)((unsigned short*)__peReg + 1))->b = x;
}

void GXPokeZMode(unsigned short a, unsigned short b, unsigned short c)
{
    PE1E4 v;
    *(unsigned short*)&v = 0;
    v.a = a;
    v.b = b;
    v.c = c;
    *(unsigned short*)__peReg = *(unsigned short*)&v;
}

extern unsigned int TokenCB_80558240;
unsigned int GXSetDrawSyncCallback(unsigned int value)
{
    unsigned int old = TokenCB_80558240;
    int enabled = OSDisableInterrupts();
    TokenCB_80558240 = value;
    OSRestoreInterrupts(enabled);
    return old;
}

void GXTokenInterruptHandler(int unused, void *ctx)
{
    char buf[0x2c8];
    unsigned short v = ((unsigned short *)__peReg)[7];
    if (TokenCB_80558240 != 0) {
        OSClearContext(buf);
        OSSetCurrentContext(buf);
        ((void (*)(unsigned short))TokenCB_80558240)(v);
        OSClearContext(buf);
        OSSetCurrentContext(ctx);
    }
    ((volatile unsigned short *)__peReg)[5] |= 4;
}

extern unsigned int DrawDoneCB_8055823C;
unsigned int GXSetDrawDoneCallback(unsigned int value)
{
    unsigned int old = DrawDoneCB_8055823C;
    int enabled = OSDisableInterrupts();
    DrawDoneCB_8055823C = value;
    OSRestoreInterrupts(enabled);
    return old;
}

extern unsigned char DrawDone_80558238;
extern int FinishQueue_80558230[2];
void GXFinishInterruptHandler(int unused, void *ctx)
{
    char buf[0x2c8];
    *((unsigned short *)__peReg + 5) |= 8;
    DrawDone_80558238 = 1;
    if (DrawDoneCB_8055823C != 0) {
        OSClearContext(buf);
        OSSetCurrentContext(buf);
        ((void (*)(void))DrawDoneCB_8055823C)();
        OSClearContext(buf);
        OSSetCurrentContext(ctx);
    }
    OSWakeupThread(FinishQueue_80558230);
}

void __GXPEInit(void)
{
    __OSSetInterruptHandler(0x12, (void (*)(short, void*))GXTokenInterruptHandler);
    __OSSetInterruptHandler(0x13, (void (*)(short, void*))GXFinishInterruptHandler);
    OSInitThreadQueue((unsigned int*)FinishQueue_80558230);
    __OSUnmaskInterrupts(0x2000);
    __OSUnmaskInterrupts(0x1000);
    *(volatile unsigned short*)((char*)__peReg + 0xa) |= 0xf;
}

void __GXSendFlushPrim(void)
{
    unsigned int v;
    unsigned int n;
    unsigned int i;
    unsigned int j;
    volatile unsigned int* p;

    n = *(unsigned short*)((char*)__GXData + 4) * *(unsigned short*)((char*)__GXData + 6);
    *(volatile unsigned char*)0xCC008000 = 0x98;
    *(volatile unsigned short*)0xCC008000 = *(unsigned short*)((char*)__GXData + 4);
    if (n != 0) {
        p = (volatile unsigned int*)0xCC008000;
        for (j = 0; j < (n & ~31); j += 32) {
            for (i = 0; i < 8; i++) {
                *p = 0;
            }
        }
        for (i = 0; i < ((n - j) >> 2); i++) {
            *p = 0;
        }
    }
    *(unsigned short*)((char*)__GXData + 2) = 1;
}

void GXSetLineWidth(unsigned int a, unsigned int b)
{
    GX7CBits* r = (GX7CBits*)((char*)__GXData + 0x7c);
    r->a1 = a;
    r->b1 = b;
    *(volatile unsigned char*)0xcc008000 = 0x61;
    *(volatile unsigned int*)0xcc008000 = *(unsigned int*)r;
    *(unsigned short*)((char*)__GXData + 2) = 0;
}


void fn_803C08C0(unsigned char* a, unsigned int* b)
{
    *a = *(unsigned int*)((char*)__GXData + 0x7c);
    *b = (*(unsigned int*)((char*)__GXData + 0x7c) >> 16) & 7;
}

void GXSetPointSize(unsigned int a, unsigned int b)
{
    GX7CBits* r = (GX7CBits*)((char*)__GXData + 0x7c);
    r->a2 = a;
    r->b2 = b;
    *(volatile unsigned char*)0xcc008000 = 0x61;
    *(volatile unsigned int*)0xcc008000 = *(unsigned int*)r;
    *(unsigned short*)((char*)__GXData + 2) = 0;
}

void GXEnableTexOffsets(int idx, unsigned int a, unsigned int b)
{
  char *g = (char *) __GXData;
  GXBF108 *p = (GXBF108 *) ((g + (idx * 4)) + 0x108);
  GXBF108 *new_var;
  GXBF108 v = *((GXBF108 *) ((g + (idx * 4)) + 0x108));
  v.f18 = a;
  v.f19 = b;
  *p = v;
  *((volatile unsigned char *) 0xCC008000) = 0x61;
  new_var = p;
  *((volatile unsigned int *) 0xCC008000) = *((unsigned int *) new_var);
  *((unsigned short *) (g + 2)) = 0;
}

void GXSetCullMode(unsigned int v)
{
    unsigned int* p = __GXData;
    unsigned int t = ((v & 1) << 1) | ((v >> 1) & 1);
    ((GXBF254A*)((char*)p + 0x254))->f = t;
    p[0x17f] |= 4;
}

void GXSetCoPlanar(unsigned int v)
{
    char* g = (char*)__GXData;
    ((GXBF254B*)(g + 0x254))->f = v;
    *(volatile unsigned char*)0xCC008000 = 0x61;
    *(volatile unsigned int*)0xCC008000 = 0xfe080000;
    *(volatile unsigned char*)0xCC008000 = 0x61;
    *(volatile unsigned int*)0xCC008000 = *(unsigned int*)(g + 0x254);
}

void __GXSetGenMode(void)
{
    char* gx;
    *(volatile unsigned char*)0xCC008000 = 0x61;
    gx = (char*)__GXData;
    *(volatile unsigned int*)0xCC008000 = *(unsigned int*)(gx + 0x254);
    *(unsigned short*)(gx + 2) = 0;
}

void GXSetDispCopySrc(unsigned int a, unsigned int b, int c, int d)
{
    GXScis r0, r1;
    int c1 = c - 1;
    int d1 = d - 1;
    *(unsigned int*)&r0 = 0;
    r0.x = a;
    r0.y = b;
    r0.op = 0x49;
    *(unsigned int*)&r1 = 0;
    r1.x = c1;
    r1.y = d1;
    r1.op = 0x4a;
    *(GXScis*)((char*)__GXData + 0x230) = r0;
    *(GXScis*)((char*)__GXData + 0x234) = r1;
}

void GXSetTexCopySrc(unsigned int a, unsigned int b, int c, int d)
{
    char* gx;
    GXScis r0, r1;
    *(unsigned int*)&r0 = 0;
    r0.x = a;
    r0.y = b;
    *(unsigned int*)&r1 = 0;
    r1.x = c - 1;
    r1.y = d - 1;
    r0.op = 0x49;
    gx = (char*)__GXData;
    r1.op = 0x4a;
    *(GXScis*)(gx + 0x240) = r0;
    *(GXScis*)(gx + 0x244) = r1;
}

void GXSetDispCopyDst(unsigned int v) {
    GXBits238* q = (GXBits238*)((char*)__GXData + 0x238);
    GXBits238 r;
    *(unsigned int*)&r = 0;
    r.lo = (int)((v & 0x7fff) << 1) >> 5;
    r.op = 0x4d;
    *q = r;
}

void GXSetDispCopyFrame2Field(unsigned int v) {
    char* g = (char*)__GXData;
    ((GXBitsC*)(g + 0x23c))->f = v;
    ((GXBitsC*)(g + 0x24c))->f = 0;
}

void GXSetCopyClamp(unsigned int v) {
    char* g = (char*)__GXData;
    GXBitsE* a = (GXBitsE*)(g + 0x23c);
    GXBitsE* b = (GXBitsE*)(g + 0x24c);
    a->b0 = v;
    a->b1 = v >> 1;
    b->b0 = v;
    b->b1 = v >> 1;
}

extern float lbl_8055F048;
int __cvt_fp2unsigned(double);
int GXSetDispCopyYScale(float f)
{
    unsigned int r = __cvt_fp2unsigned(lbl_8055F048 / f);
    unsigned int n = r & 0x1ff;
    int q;
    int t;
    volatile unsigned char *f8 = (volatile unsigned char *)0xCC008000;
    volatile unsigned int *f32 = (volatile unsigned int *)0xCC008000;
    char *g = (char *)__GXData;
    unsigned int v;

    *f8 = 0x61;
    *f32 = (r & 0x1ff) | 0x4e000000;
    *(unsigned short *)(g + 2) = 0;
    v = *(unsigned int *)(g + 0x23c);
    v = (v & ~0x400u) | ((((0x100 - n) | (n - 0x100)) >> 21 & 1) << 10);
    *(unsigned int *)(g + 0x23c) = v;
    q = ((*(unsigned int *)(g + 0x234) >> 12) & 0x3ff) + 1;
    t = ((q - 1) << 8) / n + 1;
    if (n > 0x80) {
        if (n < 0x100) {
            while ((n & 1) == 0)
                n >>= 1;
            if (q % n == 0)
                t++;
        }
    }
    if (t > 0x400)
        t = 0x400;
    return t;
}

void GXSetCopyClear(unsigned char* p, unsigned int c) {
    GXBytes4 a, b;
    GXBits24 d;
    volatile unsigned char* f8 = (volatile unsigned char*)0xCC008000;
    volatile unsigned int* f32 = (volatile unsigned int*)0xCC008000;
    *(unsigned int*)&a = 0;
    a.b0 = p[0];
    a.b1 = p[3];
    a.op = 0x4f;
    *f8 = 0x61;
    *f32 = *(unsigned int*)&a;
    *(unsigned int*)&b = 0;
    b.b0 = p[2];
    b.b1 = p[1];
    b.op = 0x50;
    *f8 = 0x61;
    *f32 = *(unsigned int*)&b;
    *(unsigned int*)&d = 0;
    d.v = c;
    d.op = 0x51;
    *f8 = 0x61;
    *f32 = *(unsigned int*)&d;
    *(unsigned short*)((char*)__GXData + 2) = 0;
}

void GXSetDispCopyGamma(unsigned int v)
{
    GXBF* p = (GXBF*)((char*)__GXData + 0x23c);
    p->f = v;
}

void GXClearBoundingBox(void)
{
    volatile unsigned int *p = (volatile unsigned int *)0xCC008000;
    *(volatile unsigned char *)p = 0x61;
    *p = 0x550003FF;
    *(volatile unsigned char *)p = 0x61;
    *p = 0x560003FF;
    *(unsigned short *)((char *)__GXData + 2) = 0;
}

void GXInitLightAttn(float *p, float a, float b, float c, float d, float e, float f)
{
    p[4] = a;
    p[5] = b;
    p[6] = c;
    p[7] = d;
    p[8] = e;
    p[9] = f;
}

void GXInitLightAttnA(void* p, float x, float y, float z)
{
    *(float*)((char*)p + 0x10) = x;
    *(float*)((char*)p + 0x14) = y;
    *(float*)((char*)p + 0x18) = z;
}

void GXInitLightAttnK(void* p, float x, float y, float z)
{
    *(float*)((char*)p + 0x1c) = x;
    *(float*)((char*)p + 0x20) = y;
    *(float*)((char*)p + 0x24) = z;
}

extern float lbl_8055F058;
extern float lbl_8055F070;
extern float lbl_8055F084;
void GXInitLightDistAttn(int self, float a, float b)
{
    int mode;
    float f4;
    float f3;

    if (a < lbl_8055F058) {
        mode = 0;
    } else {
        if (b <= lbl_8055F058 || b >= lbl_8055F070) {
            mode = 0;
        } else {
            mode = 2;
        }
    }
    f4 = lbl_8055F058;
    f3 = lbl_8055F058;
    switch (mode) {
    case 0:
        break;
    case 1:
        f4 = (lbl_8055F070 - b) / (b * a);
        break;
    case 2:
        f3 = (lbl_8055F070 - b) / (a * (b * a));
        f4 = (lbl_8055F084 * (lbl_8055F070 - b)) / (b * a);
        break;
    case 3:
        f4 = (lbl_8055F070 - b) / (a * (b * a));
        break;
    }
    *(float *)(self + 0x1c) = lbl_8055F070;
    *(float *)(self + 0x20) = f4;
    *(float *)(self + 0x24) = f3;
}

void GXInitLightPos(void* p, float x, float y, float z)
{
    *(float*)((char*)p + 0x28) = x;
    *(float*)((char*)p + 0x2c) = y;
    *(float*)((char*)p + 0x30) = z;
}

void GXGetLightPos(float* p, float* a, float* b, float* c)
{
    float x = p[10];
    float y = p[11];
    float z;
    *a = x;
    z = p[12];
    *b = y;
    *c = z;
}

void GXInitLightDir(void* p, float x, float y, float z)
{
    *(float*)((char*)p + 0x34) = -x;
    *(float*)((char*)p + 0x38) = -y;
    *(float*)((char*)p + 0x3c) = -z;
}

void GXGetLightDir(char *o, float *a, float *b, float *c)
{
  float x = *((float *) (0x34 + o));
  float y = *((float *) (o + 0x38));
  float z = *((float *) (o + 0x3c));
  *a = -x;
  *b = -y;
  *c = -z;
}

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
void GXInitLightColor(char *a, int *b)
{
    *(int *)(a + 0xc) = *b;
}

void GXLoadLightObjImm(char *m, unsigned int n)
{
    *(volatile unsigned char *)0xCC008000 = 0x10;
    *(volatile unsigned int *)0xCC008000 = (((31 - __cntlzw(n)) << 4) & 0x70) + 0x600 | 0xF0000;
    *(unsigned short *)((char *)__GXData + 2) = 1;
}

void GXSetChanAmbColor(int type, unsigned int *src)
{
    char *gx = (char *)__GXData;
    unsigned int val;
    int idx;

    if (type > 5) {
        return;
    }
    switch (type) {
    case 0:
        val = (*(unsigned int *)(gx + 0xa8) & 0xffffff00) | (*(unsigned int *)src & 0xff);
        idx = 0;
        break;
    case 1:
        val = (*(unsigned int *)(gx + 0xac) & 0xffffff00) | (*(unsigned int *)src & 0xff);
        idx = 1;
        break;
    case 2:
        val = (*(unsigned int *)(gx + 0xa8) & 0xffffff00) | *((unsigned char *)src + 3);
        idx = 0;
        break;
    case 3:
        val = (*(unsigned int *)(gx + 0xac) & 0xffffff00) | *((unsigned char *)src + 3);
        idx = 1;
        break;
    case 4:
        val = *(unsigned int *)src;
        idx = 0;
        break;
    case 5:
        val = *(unsigned int *)src;
        idx = 1;
        break;
    }
    *(unsigned int *)(gx + 0x5fc) |= 0x100 << idx;
    *(unsigned int *)(gx + 0xa8 + idx * 4) = val;
}

void GXSetChanMatColor(int id, unsigned char *val)
{
    unsigned int v;
    int idx;

    switch (id) {
    case 0:
        idx = 0;
        v = (*(unsigned int *)((char *)__GXData + 0xb0) & 0xffffff00) | *(unsigned int *)val;
        break;
    case 1:
        idx = 1;
        v = (*(unsigned int *)((char *)__GXData + 0xb4) & 0xffffff00) | *(unsigned int *)val;
        break;
    case 2:
        idx = 0;
        v = (*(unsigned int *)((char *)__GXData + 0xb0) & 0xffffff) | ((unsigned int)val[3] << 24);
        break;
    case 3:
        idx = 1;
        v = (*(unsigned int *)((char *)__GXData + 0xb4) & 0xffffff) | ((unsigned int)val[3] << 24);
        break;
    case 4:
        idx = 0;
        v = *(unsigned int *)val;
        break;
    case 5:
        idx = 1;
        v = *(unsigned int *)val;
        break;
    default:
        return;
    }
    *(unsigned int *)((char *)__GXData + 0x5fc) |= 0x400 << idx;
    *(unsigned int *)((char *)__GXData + 0xb0 + idx * 4) = v;
}

void GXSetNumChans(unsigned int v)
{
    ((GXBF254 *)((char *)__GXData + 0x254))->f = v;
    *(unsigned int *)((char *)__GXData + 0x5fc) |= 0x1000004;
}

void GXSetChanCtrl(int id, unsigned int a, unsigned int b, unsigned int c, unsigned int d, unsigned int e, unsigned int g)
{
    char *gx;
    GXTexMode m;
    unsigned int v;
    int idx = id & 3;
    *(unsigned int *)&m = 0;
    m.a = a;
    m.c = c;
    m.b = b;
    if (g == 0)
        e = 0;
    m.e = e;
    m.f22 = ((2 - g) | (g - 2)) >> 31;
    gx = (char *)__GXData;
    m.f21 = (-g | g) >> 31;
    m.lo = d;
    m.hi = d >> 4;
    v = *(unsigned int *)&m;
    *(unsigned int *)(gx + idx * 4 + 0xb8) = v;
    *(unsigned int *)(gx + 0x5fc) |= 0x1000 << idx;
    if (id == 4) {
        *(unsigned int *)(gx + 0xc0) = v;
        *(unsigned int *)(gx + 0x5fc) |= 0x5000;
    } else if (id == 5) {
        *(unsigned int *)(gx + 0xc4) = v;
        *(unsigned int *)(gx + 0x5fc) |= 0xa000;
    }
}

void __GetImageTileCount(unsigned int fmt, int w, int h, int *ow, int *oh, int *extra)
{
    int sw, sh, t;
    switch (fmt) {
    case 0: case 8: case 14:
        sw = 3; sh = 3; break;
    case 1: case 2: case 9: case 17:
        sw = 3; sh = 2; break;
    case 3: case 4: case 5: case 6: case 10: case 19: case 22:
        sw = 2; sh = 2; break;
    case 7: case 11: case 12: case 13: case 15: case 16: case 18: case 20: case 21: case 23:
    case 24: case 60:
    default:
        sw = 0; sh = 0; break;
    }
    if (w == 0) w = 1;
    if (h == 0) h = 1;
    t = 0;
    *ow = (w + (1 << sw) - 1) >> sw;
    *oh = (h + (1 << sh) - 1) >> sh;
    if ((int)fmt == 6 || (int)fmt == 22) t = 1;
    *extra = ((unsigned int)(-t | t) >> 31) + 1;
}

void GXInitTexObjCI(char* p, int a, int b, int c, int d, int e, int f, int g, int v)
{
    GXInitTexObj();
    *(int*)(p + 0x18) = v;
    ((Byte1F*)(p + 0x1f))->f = 0;
}

void GXInitTexObjWrapMode(Bf2190 *p, unsigned int a, unsigned int b)
{
    p->a = a;
    p->b = b;
}

void GXInitTexObjTlut(void* p, int v) {
    *(int*)((char*)p + 0x18) = v;
}

void fn_803C21AC(GXBF21* p, int idx, int n)
{
    p->x = (unsigned int)__cntlzw(n - 1) >> 5;
    p->y = GX2HWFiltConv_805571F0[idx];
}

void GXInitTexObjUserData(unsigned int *object, unsigned int value) {
    object[4] = value;
}

void* GXGetTexObjUserData(void* p) {
    return *(void**)((char*)p + 0x10);
}

void GXGetTexObjAll(unsigned int* p, int* a, short* b, short* c, unsigned int* d, unsigned int* e, unsigned int* f, unsigned char* g)
{
    unsigned int u2, u0;
    unsigned char bv;
    u2 = p[2];
    *a = (p[3] & 0xffffff) << 5;
    u0 = p[0];
    *b = (u2 & 0x3ff) + 1;
    bv = *((unsigned char*)p + 0x1f);
    *c = ((u2 >> 10) & 0x3ff) + 1;
    *d = p[5];
    *e = u0 & 3;
    *f = (u0 >> 2) & 3;
    *g = bv & 1;
}

unsigned int fn_803C2248(unsigned int *p)
{
    return (p[3] & 0xFFFFFF) << 5;
}

unsigned short GXGetTexObjWidth(unsigned int *p)
{
    return (p[2] & 0x3ff) + 1;
}

unsigned short GXGetTexObjHeight(int *p)
{
    return (((unsigned int)p[2] >> 10) & 0x3ff) + 1;
}

int GXGetTexObjFmt(void* p) {
    return *(int*)((char*)p + 0x14);
}

extern float lbl_8055EF40;
unsigned int GXGetTexObjWrapS(unsigned int *p)
{
    return *p & 3;
}

unsigned int GXGetTexObjWrapT(unsigned int *p)
{
    return (*p >> 2) & 3;
}

void GXGetTexObjLODAll(int *self, int *a, int *b, float *c, float *d, float *e,
                 unsigned char *f, unsigned char *g, int *h)
{
    unsigned int lo = (unsigned int)self[1];
    unsigned int hi = (unsigned int)self[0];
    unsigned int zero = 0;

    *a = *(unsigned char *)(HW2GXFiltConv_805571F8 + ((hi >> 5) & 7));
    *b = (hi >> 4) & 1;
    *c = (float)(lo & 0xff) * lbl_8055F0B8;
    *d = (float)((lo >> 8) & 0xff) * lbl_8055F0B8;
    *e = (float)(short)(signed char)((hi >> 9) & 0xff) * lbl_8055F0BC;
    *f = (hi >> 21) & 1;
    *g = (unsigned int)__cntlzw((hi >> 8) & 1) >> 5;
    *h = (hi >> 19) & 3;
    (void)zero;
}

int GXGetTexObjTlut(char* p) {
    return *(int*)(p + 0x18);
}

void GXLoadTexObj(int a, int b)
{
    int r = ((int (*)(void))*(unsigned int*)((char*)__GXData + 0x518))();
    GXLoadTexObjPreLoaded(a, r, b);
}

void GXInitTlutObj(GX254C* p, unsigned int a, unsigned int c, unsigned short h)
{
    *(unsigned int*)p = 0;
    p->c = c;
    p->h = h;
    p->addr = a >> 5;
    p->op = 0x64;
}

extern void __GXFlushTextureState(void);
void GXLoadTlut(unsigned int* a, int b)
{
    unsigned int* r = ((unsigned int* (*)(int))*(unsigned int*)((char*)__GXData + 0x51c))(b);
    unsigned int v;
    __GXFlushTextureState();
    *(volatile unsigned char*)0xcc008000 = 0x61;
    *(volatile unsigned int*)0xcc008000 = a[1];
    *(volatile unsigned char*)0xcc008000 = 0x61;
    *(volatile unsigned int*)0xcc008000 = r[0];
    __GXFlushTextureState();
    v = a[0];
    ((TB10*)&v)->lo = ((TB10*)r)->lo;
    r[1] = v;
    r[2] = a[1];
    r[3] = a[2];
    a[0] = v;
}

#pragma global_optimizer off
void GXInitTexCacheRegion(void* region, unsigned char is32bMipmap, unsigned int tmemAddrEven, int sizeEven, unsigned int tmemAddrOdd, int sizeOdd)
{
    unsigned int* p = (unsigned int*)region;
    GXTexRegionBits r;
    GXTexRegionBits r2;

    switch (sizeEven) {
    case 0: sizeEven = 3; break;
    case 1: sizeEven = 4; break;
    case 2: sizeEven = 5; break;
    default: break;
    }
    *(unsigned int*)&r = 0;
    r.addr = tmemAddrEven >> 5;
    r.size0 = sizeEven;
    r.size1 = sizeEven;
    p[0] = *(unsigned int*)&r;
    switch (sizeOdd) {
    case 0: sizeEven = 3; break;
    case 1: sizeEven = 4; break;
    case 2: sizeEven = 5; break;
    case 3: sizeEven = 0; break;
    default: break;
    }
    *(unsigned int*)&r2 = 0;
    r2.addr = tmemAddrOdd >> 5;
    r2.size0 = sizeEven;
    r2.size1 = sizeEven;
    ((unsigned char*)region)[0xc] = is32bMipmap;
    ((unsigned char*)region)[0xd] = 1;
    p[1] = *(unsigned int*)&r2;
}
#pragma global_optimizer reset
void GXInitTlutRegion(GXTlutReg *r, int addr, unsigned int size)
{
    r->base = (addr - 0x80000) >> 9;
    r->size = size;
    r->op = 0x65;
}

void GXInvalidateTexAll(void)
{
    volatile unsigned char* f8 = (volatile unsigned char*)0xCC008000;
    volatile unsigned int* f32 = (volatile unsigned int*)0xCC008000;
    unsigned int v;

    __GXFlushTextureState();
    v = 0x66001000;
    *f8 = 0x61;
    *f32 = v;
    v += 0x100;
    *f8 = 0x61;
    *f32 = v;
    __GXFlushTextureState();
}

unsigned int GXSetTexRegionCallback(unsigned int v)
{
    unsigned int old = *(unsigned int*)((char*)__GXData + 0x518);
    *(unsigned int*)((char*)__GXData + 0x518) = v;
    return old;
}

extern unsigned int* const __GXData;
unsigned int GXSetTlutRegionCallback(unsigned int v)
{
    unsigned int old = *(unsigned int*)((char*)__GXData + 0x51c);
    *(unsigned int*)((char*)__GXData + 0x51c) = v;
    return old;
}

void __SetSURegs(int a, int b)
{
    char* g = (char*)__GXData;
    unsigned int t;
    GXTexSizeBits* img;
    GXTexSizeBits* mode;

    t = *(unsigned int*)(g + a * 4 + 0x564);
    img = (GXTexSizeBits*)(g + b * 4 + 0x108);
    mode = (GXTexSizeBits*)(g + b * 4 + 0x128);
    img->size = t & 0x3ff;
    mode->size = (t >> 10) & 0x3ff;
    t = *(unsigned int*)(g + a * 4 + 0x584);
    img->f = (unsigned int)__cntlzw((t & 3) - 1) >> 5;
    mode->f = (unsigned int)__cntlzw(((t >> 2) & 3) - 1) >> 5;
    *(volatile unsigned char*)0xCC008000 = 0x61;
    *(volatile unsigned int*)0xCC008000 = *(unsigned int*)img;
    *(volatile unsigned char*)0xCC008000 = 0x61;
    *(volatile unsigned int*)0xCC008000 = *(unsigned int*)mode;
    *(unsigned short*)(g + 2) = 0;
}

void GXSetTevIndirect(int a, unsigned int p2, unsigned int p3, unsigned int p4, unsigned int p5, unsigned int p6, unsigned int p7, unsigned int p8, unsigned char p9, unsigned int p10)
{
    GX2C98 v;
    *(unsigned int *)&v = 0;
    v.p2 = p2;
    v.p3 = p3;
    v.p4 = p4;
    v.p10 = p10;
    v.p5 = p5;
    v.p6 = p6;
    v.p7 = p7;
    v.p9 = p9;
    v.p8 = p8;
    v.x = a + 0x10;
    *(volatile unsigned char *)0xcc008000 = 0x61;
    *(volatile unsigned int *)0xcc008000 = *(unsigned int *)&v;
    *(unsigned short *)((char *)__GXData + 2) = 0;
}

#pragma global_optimizer off
void GXSetIndTexOrder(int id, unsigned int a, unsigned int b)
{
    GX2F58R* r;
    if ((int)b == 0xff) {
        b = 0;
    }
    if ((int)a == 0xff) {
        a = 0;
    }
    switch (id) {
    case 0:
        r = (GX2F58R*)((char*)__GXData + 0x170);
        r->hi = b;
        r->lo = a;
        break;
    case 1:
        r = (GX2F58R*)((char*)__GXData + 0x170);
        r->hi = b;
        r->lo = a;
        break;
    case 2:
        r = (GX2F58R*)((char*)__GXData + 0x170);
        r->hi = b;
        r->lo = a;
        break;
    case 3:
        r = (GX2F58R*)((char*)__GXData + 0x170);
        r->hi = b;
        r->lo = a;
        break;
    }
    *(volatile unsigned char*)0xCC008000 = 0x61;
    *(volatile unsigned int*)0xCC008000 = *(unsigned int*)((char*)__GXData + 0x170);
    *(unsigned int*)((char*)__GXData + 0x5fc) |= 3;
    *(unsigned short*)((char*)__GXData + 2) = 0;
}
#pragma global_optimizer reset
void GXSetNumIndStages(unsigned int v)
{
    ((GXBF3*)((char*)__GXData + 0x254))->f = v;
    *(unsigned int*)((char*)__GXData + 0x5fc) |= 6;
}

void GXSetTevDirect(int a)
{
    GXSetTevIndirect(a, 0, 0, 0, 0, 0, 0, 0, 0, 0);
}

int fn_803A4E7C(int value, void* out);
void __GXUpdateBPMask(void)
{
}

void __GXSetIndirectMask(unsigned int m)
{
    GXBF174 *r = (GXBF174 *)((char *)__GXData + 0x174);
    r->f = m;
    *(volatile unsigned char *)0xcc008000 = 0x61;
    *(volatile unsigned int *)0xcc008000 = *(unsigned int *)r;
    *(unsigned short *)((char *)__GXData + 2) = 0;
}

void __GXFlushTextureState(void);
void __GXFlushTextureState(void)
{
    char* gx;
    *(volatile unsigned char*)0xCC008000 = 0x61;
    gx = (char*)__GXData;
    *(volatile unsigned int*)0xCC008000 = *(unsigned int*)(gx + 0x174);
    *(unsigned short*)(gx + 2) = 0;
}

void GXSetTevOp(int i, int idx) {
    char* t = (char*)lbl_804C7BE0;
    char* gx;
    unsigned int *a, *b;
    unsigned int w;
    if (i == 0) {
        a = (unsigned int*)(t + idx * 4);
        b = (unsigned int*)(t + 0x28 + idx * 4);
    } else {
        a = (unsigned int*)(t + 0x14 + idx * 4);
        b = (unsigned int*)(t + 0x3c + idx * 4);
    }
    gx = (char*)__GXData + i * 4;
    w = (*a & 0xffffff) | (*(unsigned int*)(gx + 0x180) & 0xff000000);
    *(volatile unsigned char*)0xCC008000 = 0x61;
    *(volatile unsigned int*)0xCC008000 = w;
    *(unsigned int*)(gx + 0x180) = w;
    w = (*b & 0xfffff0) | (*(unsigned int*)(gx + 0x1c0) & 0xff00000f);
    *(volatile unsigned char*)0xCC008000 = 0x61;
    *(volatile unsigned int*)0xCC008000 = w;
    *(unsigned int*)(gx + 0x1c0) = w;
    *(unsigned short*)((char*)__GXData + 2) = 0;
}

void GXSetTevColorIn(int i, unsigned int a, unsigned int b, unsigned int c, unsigned int d) {
    char* gx = (char*)__GXData;
    GXW4 w = *(GXW4*)(gx + i * 4 + 0x180);
    w.f0 = a;
    w.f1 = b;
    w.f2 = c;
    w.f3 = d;
    *(volatile unsigned char*)0xCC008000 = 0x61;
    *(volatile unsigned int*)0xCC008000 = *(unsigned int*)&w;
    *(unsigned int*)(gx + i * 4 + 0x180) = *(unsigned int*)&w;
    *(unsigned short*)(gx + 2) = 0;
}

void GXSetTevAlphaIn(int i, unsigned int a, unsigned int b, unsigned int c, unsigned int d) {
    char* gx = (char*)__GXData;
    GXW3 w = *(GXW3*)(gx + i * 4 + 0x1c0);
    w.f0 = a;
    w.f1 = b;
    w.f2 = c;
    w.f3 = d;
    *(volatile unsigned char*)0xCC008000 = 0x61;
    *(volatile unsigned int*)0xCC008000 = *(unsigned int*)&w;
    *(unsigned int*)(gx + i * 4 + 0x1c0) = *(unsigned int*)&w;
    *(unsigned short*)(gx + 2) = 0;
}

void GXSetTevColorOp(int i, int b, unsigned int c, unsigned int d, unsigned int e, unsigned int f)
{
    char* gx = (char*)__GXData;
    GX31F8* r = (GX31F8*)(gx + i * 4 + 0x180);
    GX31F8 v = *r;
    v.f13 = b;
    if (b <= 1) {
        v.f10 = d;
        v.f14 = c;
    } else {
        v.f10 = (b & 6) >> 1;
        v.f14 = 3;
    }
    *(volatile unsigned char*)0xCC008000 = 0x61;
    v.f12 = e;
    v.f8 = f;
    *(volatile GX31F8*)0xCC008000 = v;
    *r = v;
    *(unsigned short*)(gx + 2) = 0;
}

void GXSetTevAlphaOp(int i, int b, unsigned int c, unsigned int d, unsigned int e, unsigned int f)
{
    char* gx = (char*)__GXData;
    GX31F8 v = *(GX31F8*)(gx + i * 4 + 0x1c0);
    v.f13 = b;
    if (b <= 1) {
        v.f10 = d;
        v.f14 = c;
    } else {
        v.f10 = (b & 6) >> 1;
        v.f14 = 3;
    }
    *(volatile unsigned char*)0xCC008000 = 0x61;
    v.f12 = e;
    v.f8 = f;
    *(volatile GX31F8*)0xCC008000 = v;
    *(GX31F8*)(gx + i * 4 + 0x1c0) = v;
    *(unsigned short*)(gx + 2) = 0;
}

void GXSetTevColor(int i, unsigned int* p)
{
    unsigned int v = *p;
    unsigned int w0 = ((i * 2 + 0xe0) << 24) | (v >> 24) | ((v & 0xff) << 12);
    unsigned int w1 = ((i * 2 + 0xe1) << 24) | ((v >> 8) & 0xff) | (((v >> 16) & 0xff) << 12);
    char* gx;
    *(volatile unsigned char*)0xCC008000 = 0x61;
    *(volatile unsigned int*)0xCC008000 = w0;
    *(volatile unsigned char*)0xCC008000 = 0x61;
    *(volatile unsigned int*)0xCC008000 = w1;
    *(volatile unsigned char*)0xCC008000 = 0x61;
    *(volatile unsigned int*)0xCC008000 = w1;
    *(volatile unsigned char*)0xCC008000 = 0x61;
    *(volatile unsigned int*)0xCC008000 = w1;
    gx = (char*)__GXData;
    *(unsigned short*)(gx + 2) = 0;
}

void GXSetTevColorS10(int i, unsigned int* p)
{
    Bf3308 w0;
    Bf3308 w1;
    char* gx;
    *(unsigned int*)&w0 = (i * 2 + 0xe0) << 24;
    w0.a = *p >> 16;
    w0.b = p[1] & 0x7ff;
    *(volatile unsigned char*)0xCC008000 = 0x61;
    *(volatile unsigned int*)0xCC008000 = *(unsigned int*)&w0;
    *(unsigned int*)&w1 = (i * 2 + 0xe1) << 24;
    w1.a = p[1] >> 16;
    w1.b = *p & 0x7ff;
    *(volatile unsigned char*)0xCC008000 = 0x61;
    *(volatile unsigned int*)0xCC008000 = *(unsigned int*)&w1;
    *(volatile unsigned char*)0xCC008000 = 0x61;
    *(volatile unsigned int*)0xCC008000 = *(unsigned int*)&w1;
    *(volatile unsigned char*)0xCC008000 = 0x61;
    *(volatile unsigned int*)0xCC008000 = *(unsigned int*)&w1;
    gx = (char*)__GXData;
    *(unsigned short*)(gx + 2) = 0;
}

void GXSetTevKColor(int i, unsigned int* p)
{
    unsigned int v = *p;
    GX32A8 w0;
    GX32A8 w1;
    char* gx;
    *(unsigned int*)&w0 = (i * 2 + 0xe0) << 24;
    w0.lo = v >> 24;
    w0.m = v & 0xff;
    w0.pad = 8;
    *(unsigned int*)&w1 = (i * 2 + 0xe1) << 24;
    w1.lo = v >> 24;
    w1.m = (v >> 16) & 0xff;
    w1.pad = 8;
    *(volatile unsigned char*)0xCC008000 = 0x61;
    *(volatile unsigned int*)0xCC008000 = *(unsigned int*)&w0;
    *(volatile unsigned char*)0xCC008000 = 0x61;
    *(volatile unsigned int*)0xCC008000 = *(unsigned int*)&w1;
    gx = (char*)__GXData;
    *(unsigned short*)(gx + 2) = 0;
}

void GXSetTevKColorSel(unsigned int i, unsigned int v)
{
    Bf33C8 *r = (Bf33C8 *)((char *)__GXData + 0x200 + (i >> 1) * 4);
    if (i & 1) r->a = v;
    else r->b = v;
    *(volatile unsigned char *)0xCC008000 = 0x61;
    *(volatile unsigned int *)0xCC008000 = *(unsigned int *)r;
    *(unsigned short *)((char *)__GXData + 2) = 0;
}

void GXSetTevKAlphaSel(unsigned int i, unsigned int v)
{
    Bf3418 *r = (Bf3418 *)((char *)__GXData + 0x200 + (i >> 1) * 4);
    if (i & 1) r->a = v;
    else r->b = v;
    *(volatile unsigned char *)0xCC008000 = 0x61;
    *(volatile unsigned int *)0xCC008000 = *(unsigned int *)r;
    *(unsigned short *)((char *)__GXData + 2) = 0;
}

void GXSetTevSwapMode(int i, unsigned int a, unsigned int b)
{
    Bf2190 *r = (Bf2190 *)((char *)__GXData + 0x1c0 + i * 4);
    r->a = a;
    r->b = b;
    *(volatile unsigned char *)0xCC008000 = 0x61;
    *(volatile unsigned int *)0xCC008000 = *(unsigned int *)r;
    *(unsigned short *)((char *)__GXData + 2) = 0;
}

void GXSetTevSwapModeTable(int i, unsigned int a, unsigned int b, unsigned int c, unsigned int d)
{
    char *gx = (char *)__GXData;
    unsigned int *tab = (unsigned int *)(gx + 0x200);
    int j = i * 2;
    int k = j + 1;
    Bf2190 *r0 = (Bf2190 *)&tab[j];
    r0->a = a;
    r0->b = b;
    *(volatile unsigned char *)0xCC008000 = 0x61;
    *(volatile unsigned int *)0xCC008000 = tab[j];
    {
        Bf2190 *r1 = (Bf2190 *)&tab[k];
        r1->a = c;
        r1->b = d;
    }
    *(volatile unsigned char *)0xCC008000 = 0x61;
    *(volatile unsigned int *)0xCC008000 = tab[k];
    *(unsigned short *)(gx + 2) = 0;
}

void GXSetAlphaCompare(unsigned int a, unsigned int b, unsigned int c, unsigned int d, unsigned int e) {
    *(volatile unsigned char*)0xCC008000 = 0x61;
    {
        GXBits3520 r;
        *(unsigned int*)&r = 0xf3000000;
        r.b0 = b;
        r.b1 = e;
        r.f1 = a;
        r.f3 = d;
        r.f2 = c;
        *(volatile unsigned int*)0xCC008000 = *(unsigned int*)&r;
    }
    *(unsigned short*)((char*)__GXData + 2) = 0;
}

void GXSetZTexture(unsigned int a, int b, unsigned int c) {
    GXBits24 w1;
    GXBits3558 w2;
    unsigned int t;
    *(unsigned int*)&w1 = 0;
    w1.v = c;
    w1.op = 0xf4;
    switch (b) {
    case 0x13: t = 1; break;
    case 0x11: t = 0; break;
    case 0x16: t = 2; break;
    default: t = 2; break;
    }
    *(volatile unsigned char*)0xCC008000 = 0x61;
    *(volatile unsigned int*)0xCC008000 = *(unsigned int*)&w1;
    *(unsigned int*)&w2 = 0;
    w2.f = t;
    w2.g = a;
    w2.op = 0xf5;
    *(volatile unsigned char*)0xCC008000 = 0x61;
    *(volatile unsigned int*)0xCC008000 = *(unsigned int*)&w2;
    *(unsigned short*)((char*)__GXData + 2) = 0;
}

void GXSetNumTevStages(unsigned int v)
{
    unsigned int t = v - 1;
    GXBF254b *r = (GXBF254b *)((char *)__GXData + 0x254);
    r->f = t;
    *(unsigned int *)((char *)__GXData + 0x5fc) |= 4;
}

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
