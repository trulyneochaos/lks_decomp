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
typedef struct { unsigned short a, a1; } AXPBPAIR;
typedef struct {
    unsigned short vL, vDeltaL, vR, vDeltaR;
    unsigned short vAuxAL, vDeltaAuxAL, vAuxAR, vDeltaAuxAR;
    unsigned short vAuxBL, vDeltaAuxBL, vAuxBR, vDeltaAuxBR;
    unsigned short vAuxCL, vDeltaAuxCL, vAuxCR, vDeltaAuxCR;
    unsigned short vS, vDeltaS, vAuxAS, vDeltaAuxAS;
    unsigned short vAuxBS, vDeltaAuxBS, vAuxCS, vDeltaAuxCS;
} AXPBMIX_T;
#pragma pack(1)
typedef struct {
    void* next;
    void* prev;
    void* next1;
    unsigned int priority;
    void* callback;
    unsigned int userContext;
    unsigned int index;
    unsigned int sync;
    unsigned int depop;
    void* itdBuffer;
    unsigned short nextHi, nextLo, currHi, currLo;
    unsigned short srcSelect, coefSelect;
    unsigned int mixerCtrl;
    unsigned short state;
    unsigned short type;
    AXPBMIX_T mix;
    unsigned short itdFlag, itdBufferHi, itdBufferLo, itdShiftL, itdShiftR;
    unsigned short itdTargetShiftL, itdTargetShiftR;
    unsigned short dpop[12];
    unsigned short ve[2];
    unsigned short addr[8];
    unsigned short adpcm[20];
    unsigned int srcRatio;
    unsigned short srcFrac;
    unsigned short srcLast[4];
    unsigned short adpcmLoop[3];
    unsigned short lpfOn, lpfYn1, lpfA0, lpfB0;
    unsigned short biquadOn;
    unsigned short biquad[9];
    unsigned short remote;
    unsigned short rmtMixerCtrl;
    unsigned short rmtMix[16];
    unsigned short rmtDpop[8];
    unsigned short rmtSrc[5];
    unsigned short rmtIIR[18];
    unsigned short pad3[4];
} AXPB_T;
typedef struct {
    void* next;
    void* prev;
    void* next1;
    unsigned int priority;
    void* callback;
    unsigned int userContext;
    unsigned int index;
    unsigned int sync;
    unsigned int depop;
    void* itdBuffer;
    AXPB_T pb;
} AXVPB_T;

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
extern int __AXMaxDspCycles;
extern int __AXRecDspCycles;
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
extern char lbl_804FA520[];
extern void __AXSyncPBs(unsigned int baseCycles);
extern void __AXServiceVPB(void* vpb);
extern void __AXPrintStudio(void);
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
typedef void (*AXCallbackAux)(void**, unsigned int);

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
extern char __clearAuxB;
extern char __clearAuxC;
extern unsigned int __AXAuxCpuReadWritePosition;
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
extern const char *__AIVersion;
extern unsigned int bound_32KHz;
extern unsigned int bound_48KHz;
extern unsigned int min_wait;
extern unsigned int max_wait;
extern unsigned int buffer;
extern unsigned int lbl_80558064;
extern unsigned int lbl_8055805C;
extern unsigned int lbl_80558054;
extern unsigned int lbl_8055804C;
extern unsigned int lbl_80558044;
extern unsigned long __AI_init_flag;
extern void __AI_SRC_INIT(void);
void __AIDHandler(unsigned int unused, void* ctx);
unsigned int AIGetDSPSampleRate(void);
unsigned int AIRegisterDMACallback(unsigned int value)
{
    unsigned int old = __AID_Callback;
    int enabled = OSDisableInterrupts();
    __AID_Callback = value;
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

unsigned short AIGetDMABytesLeft(void)
{
  volatile unsigned short *new_var;
  new_var = (volatile unsigned short *) 0xCC00503A;
  return (((*new_var) & 0xFFFFFFFFFFFFFFFFu) & 0x7FFF) << 5;
}

unsigned int AIGetDMAStartAddr(void)
{
    return ((*(volatile unsigned short*)0xCC005030 & 0x1fff) << 16) | (*(volatile unsigned short*)0xCC005032 & 0xffe0);
}

unsigned short AIGetDMALength(void)
{
  volatile unsigned short *new_var;
  new_var = (volatile unsigned short *) 0xCC005036;
  return (((*new_var) & 0xFFFFFFFFFFFFFFFFu) & 0x7FFF) << 5;
}

extern unsigned long __AI_init_flag;
unsigned long AICheckInit(void)
{
    return __AI_init_flag;
}

unsigned int AIGetDSPSampleRate(void)
{
    return ((*(volatile unsigned int*)0xCD006C00 >> 6) & 1) ^ 1;
}

void AIInit(unsigned int *stack)
{
    unsigned int t;
    int enabled;

    if ((int)__AI_init_flag == 1) {
        return;
    }
    OSRegisterVersion(__AIVersion);
    t = *(unsigned int *)0x800000F8 / 4 / 125000;
    bound_32KHz = 0;
    bound_48KHz = 0;
    min_wait = 0;
    max_wait = 0;
    buffer = 0;
    lbl_80558064 = t * 31524 / 8000;
    lbl_8055805C = t * 42024 / 8000;
    lbl_80558054 = t * 42000 / 8000;
    lbl_8055804C = t * 63000 / 8000;
    lbl_80558044 = t * 3000 / 8000;
    *(volatile unsigned int *)0xCD006C00 &= ~0x15;
    *(volatile unsigned int *)0xCD006C04 = 0;
    *(volatile unsigned int *)0xCD006C0C = 0;
    *(volatile unsigned int *)0xCD006C00 = (*(volatile unsigned int *)0xCD006C00 & ~0x20) | 0x20;
    if ((((*(volatile unsigned int *)0xCD006C00 >> 6) & 1) ^ 1) != 0) {
        *(volatile unsigned int *)0xCD006C00 &= ~0x40;
        enabled = OSDisableInterrupts();
        __AI_SRC_INIT();
        *(volatile unsigned int *)0xCD006C00 |= 0x40;
        OSRestoreInterrupts(enabled);
    }
    __AID_Callback = 0;
    __CallbackStack = (unsigned int)stack;
    __OSSetInterruptHandler(5, (void (*)(short, void *))__AIDHandler);
    __OSUnmaskInterrupts(0x4000000);
    __AI_init_flag = 1;
}

void __AIDHandler(unsigned int unused, void* ctx)
{
    long long context[89];
    void (*handler)(void);

    *(volatile unsigned short*)0xCC00500A = (*(volatile unsigned short*)0xCC00500A & ~0xA0) | 8;
    OSClearContext(context);
    OSSetCurrentContext(context);
    handler = (void (*)(void))__AID_Callback;
    if (handler != 0 && __AID_Active == 0) {
        __AID_Active = 1;
        if (__CallbackStack != 0) {
            __AICallbackStackSwitch(handler);
        } else {
            handler();
        }
        __AID_Active = 0;
    }
    OSClearContext(context);
    OSSetCurrentContext(ctx);
}

extern unsigned int __OldStack;
extern void* __alloca(unsigned int);
void __AICallbackStackSwitch(void (*handler)(void))
{
    __OldStack = (unsigned int)&__OldStack;
    __CallbackStack = __CallbackStack - 8;
    OSDisableInterrupts();
}

void __AI_SRC_INIT(void)
{
    unsigned long long time;
    unsigned long long time2;
    unsigned int count = 0;
    unsigned int timecount = 0;
    unsigned int tmp;

    *(volatile unsigned int *)0xCD006C00 = (*(volatile unsigned int *)0xCD006C00 & ~0x20) | 0x20;
    *(volatile unsigned int *)0xCD006C00 &= ~0x40;
    *(volatile unsigned int *)0xCD006C00 = (*(volatile unsigned int *)0xCD006C00 & ~1) | 0x20;
    while (1) {
        if ((*(volatile unsigned int *)0xCD006C08 & 1) != (*(volatile unsigned int *)0xCD006C08 & 1)) {
            break;
        }
        time = (unsigned long long)OSGetTime();
        *(volatile unsigned int *)0xCD006C00 = (*(volatile unsigned int *)0xCD006C00 & ~0x40) | 2;
        *(volatile unsigned int *)0xCD006C00 = (*(volatile unsigned int *)0xCD006C00 & ~1) | 1;
        while (1) {
            if ((*(volatile unsigned int *)0xCD006C08 & 1) == (*(volatile unsigned int *)0xCD006C08 & 1)) {
                break;
            }
            time2 = (unsigned long long)OSGetTime();
            *(volatile unsigned int *)0xCD006C00 = (*(volatile unsigned int *)0xCD006C00 & ~0x40) | 0;
            *(volatile unsigned int *)0xCD006C00 &= ~1;
            if (time2 - time > (long long)(lbl_80558064 + lbl_80558044)) {
                count = max_wait;
                timecount = lbl_8055804C;
            } else if (time2 - time > (long long)lbl_80558064 + lbl_80558044) {
                count = min_wait;
                timecount = lbl_80558054;
            }
            count = 1;
        }
        if (count != 0) {
            tmp = timecount;
            time = (unsigned long long)OSGetTime() - (tmp + time);
        }
    }
}

void AXInit(void)
{
    if (__init == 0) {
        OSRegisterVersion(__AXVersion);
        __AXInitVoiceStacks();
        __AXVPBInit();
        __AXSPBInit();
        __AXAuxInit();
        __AXClInit();
        __AXOutInit(0);
        __init = 1;
    }
}

void fn_803B5744(void* a, void* b)
{
    if (__init == 0) {
        OSRegisterVersion(__AXVersion);
        __AXInitVoiceStacks();
        fn_803B85BC(a, b);
        __AXSPBInit();
        __AXAuxInit();
        __AXClInit();
        __AXOutInit(0);
        __init = 1;
    }
}

void fn_803B57B8(void)
{
    if (__init != 0) {
        fn_803B7690();
        __AXAllocInit();
        fn_803B8888();
        fn_803B7B6C();
        fn_803B5E84();
        fn_803B6FD0();
        __init = 0;
    }
}

extern unsigned long __init;
unsigned long fn_803B5800(void)
{
    return __init;
}

extern void* __AXStackHead[];
void* __AXGetStackHead(int i)
{
    return __AXStackHead[i];
}

void __AXServiceCallbackStack(void)
{
    int* node;

    node = (int*)__AXCallbackStack;
    if (node != 0)
        __AXCallbackStack = node[2];
    while (node != 0) {
        if (node[3] != 0) {
            if (node[4] != 0)
                ((void (*)(int*))node[4])(node);
            __AXRemoveFromStack(node);
            node[0] = (int)__AXStackHead[0];
            __AXStackHead[0] = node;
            node[3] = 0;
        }
        node = (int*)__AXCallbackStack;
        if (node != 0)
            __AXCallbackStack = node[2];
    }
}

void __AXInitVoiceStacks(void)
{
    int i;
    *(volatile int*)&__AXCallbackStack = 0;
    for (i = 0; i < 32; i++) {
        __AXStackTail[i] = 0;
        __AXStackHead[i] = 0;
    }
}

void __AXAllocInit(void)
{
    int i;
    *(volatile int*)&__AXCallbackStack = 0;
    for (i = 0; i < 32; i++) {
        __AXStackTail[i] = 0;
        __AXStackHead[i] = 0;
    }
}

void __AXPushFreeStack(int* node)
{
    node[0] = (int)__AXStackHead[0];
    __AXStackHead[0] = node;
    node[3] = 0;
}

void __AXPushCallbackStack(int* node)
{
    node[2] = __AXCallbackStack;
    __AXCallbackStack = (int)node;
}

void __AXRemoveFromStack(int* p)
{
    int idx = p[3];
    int* head = (int*)__AXStackHead[idx];
    int* tail = (int*)__AXStackTail[idx];
    int* next;
    int* prev;

    if (head == tail) {
        __AXStackTail[idx] = 0;
        __AXStackHead[idx] = 0;
        return;
    }
    if (p == head) {
        next = (int*)p[0];
        __AXStackHead[idx] = next;
        next[1] = 0;
        return;
    }
    if (p == tail) {
        prev = (int*)p[1];
        __AXStackTail[idx] = prev;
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
    p[0] = (int)__AXStackHead[0];
    __AXStackHead[0] = p;
    p[3] = 0;
    OSRestoreInterrupts(enabled);
}

int* AXAcquireVoice(int prio, void* callback, int userContext)
{
    int* voice;
    int enabled = OSDisableInterrupts();
    int i;

    voice = (int*)__AXStackHead[0];
    if (voice != 0)
        __AXStackHead[0] = (void*)voice[0];
    if (voice == 0) {
        for (i = 1; i < (unsigned int)prio; i++) {
            int* head = (int*)__AXStackHead[i];
            int* tail;
            int* next;
            voice = 0;
            if (head != 0) {
                tail = (int*)__AXStackTail[i];
                if (head == tail) {
                    __AXStackTail[i] = 0;
                    voice = head;
                    __AXStackHead[i] = 0;
                } else if (tail != 0) {
                    voice = tail;
                    next = (int*)tail[1];
                    __AXStackTail[i] = (void*)next;
                    next[0] = 0;
                }
            }
        }
        if (voice != 0) {
            if (*(unsigned short*)((char*)voice + 0x38) == 1)
                voice[8] = 1;
            if (voice[4] != 0) {
                ((void (*)(int*))voice[4])(voice);
                goto done;
            }
        }
    }
    if (voice != 0) {
        voice[0] = (int)__AXStackHead[prio];
        voice[1] = 0;
        if (__AXStackHead[prio] != 0)
            ((int*)__AXStackHead[prio])[1] = (int)voice;
        else
            __AXStackTail[prio] = voice;
        __AXStackHead[prio] = voice;
        voice[3] = prio;
        voice[4] = (int)callback;
        voice[5] = userContext;
        __AXSetPBDefault(voice);
    }
done:
    OSRestoreInterrupts(enabled);
    return voice;
}

void AXSetVoicePriority(int* p, int idx)
{
    void** slot;
    int enabled = OSDisableInterrupts();
    int* head;

    __AXRemoveFromStack(p);
    slot = &__AXStackHead[idx];
    head = (int*)*slot;
    p[0] = (int)head;
    p[1] = 0;
    if (head != 0) {
        head[1] = (int)p;
        *slot = p;
    } else {
        *slot = p;
        __AXStackTail[idx] = p;
    }
    p[3] = idx;
    OSRestoreInterrupts(enabled);
}

extern unsigned int __AXAuxADspWrite;

extern unsigned int __AXAuxBDspWrite;
extern unsigned int __AXAuxADspRead;
extern unsigned int __AXAuxBDspRead;
extern unsigned int __AXAuxCDspWrite;
extern unsigned int __AXAuxCDspRead;
#pragma push
#pragma optimize_for_size on
void __AXAuxInit(void)
{
    int i;
    unsigned int *c = (unsigned int *)((char *)__AXBufferAuxA + 0x2400);
    unsigned int *a = (unsigned int *)((char *)__AXBufferAuxA + 0);
    unsigned int *b = (unsigned int *)((char *)__AXBufferAuxA + 0x1200);

    __AXCallbackAuxA = 0;
    __AXCallbackAuxB = 0;
    __AXCallbackAuxC = 0;
    __AXContextAuxA = 0;
    __AXContextAuxB = 0;
    __AXContextAuxC = 0;
    __AXAuxDspWritePosition = 0;
    __AXAuxDspReadPosition = 1;
    __AXAuxCpuReadWritePosition = 2;
    for (i = 0; i < 32; i++) {
        a[0] = 0; b[0] = 0; c[0] = 0;
        a[1] = 0; b[1] = 0; c[1] = 0;
        a[2] = 0; b[2] = 0; c[2] = 0;
        a[3] = 0; b[3] = 0; c[3] = 0;
        a[4] = 0; b[4] = 0; c[4] = 0;
        a[5] = 0; b[5] = 0; c[5] = 0;
        a[6] = 0; b[6] = 0; c[6] = 0;
        a[7] = 0; b[7] = 0; c[7] = 0;
        a[8] = 0; b[8] = 0; c[8] = 0;
        a += 9; b += 9; c += 9;
    }
    memset(&__clearAuxA, 0, 3);
    memset(&__clearAuxB, 0, 3);
    memset(&__clearAuxC, 0, 3);
}
#pragma pop
void fn_803B5E84(void) {
    __AXCallbackAuxA = 0;
    __AXCallbackAuxB = 0;
    __AXCallbackAuxC = 0;
}

void __AXGetAuxAInput(unsigned int* out)
{
    if (__AXCallbackAuxA != 0) {
        *out = (unsigned int)&__AXBufferAuxA[__AXAuxDspWritePosition];
    } else {
        *out = 0;
    }
}

void __AXGetAuxAOutput(unsigned int* out)
{
    *out = (unsigned int)&__AXBufferAuxA[__AXAuxDspReadPosition * 0x600];
}

void __AXGetAuxAInputDpl2(unsigned int* out)
{
    *out = (unsigned int)&__AXBufferAuxA[__AXAuxDspWritePosition].value;
}

void __AXGetAuxAOutputDpl2R(unsigned int* out)
{
    *out = (unsigned int)((char*)&__AXBufferAuxA[__AXAuxDspReadPosition] + 0x180);
}

void __AXGetAuxAOutputDpl2Ls(unsigned int* out)
{
    *out = (unsigned int)((char*)__AXBufferAuxA + __AXAuxDspReadPosition * 0x600) + 0x300;
}

extern unsigned int __AXAuxDspReadPosition;
extern Unk_804F72A0 __AXBufferAuxB[3];
void __AXGetAuxAOutputDpl2Rs(unsigned int* out)
{
    *out = (unsigned int)&__AXBufferAuxA[__AXAuxDspReadPosition].value;
}

void __AXGetAuxBInput(unsigned int* out)
{
    if (__AXCallbackAuxB != 0) {
        *out = (unsigned int)&__AXBufferAuxB[__AXAuxDspWritePosition];
    } else {
        *out = 0;
    }
}

void __AXGetAuxBInputDpl2(unsigned int* out)
{
    *out = (unsigned int)&__AXBufferAuxB[__AXAuxDspWritePosition].value;
}

void __AXGetAuxBOutputDpl2R(unsigned int* out)
{
    *out = (unsigned int)((char*)&__AXBufferAuxB[__AXAuxDspReadPosition] + 0x180);
}

void __AXGetAuxBOutputDpl2Ls(unsigned int* out)
{
    *out = (unsigned int)((char*)__AXBufferAuxA + __AXAuxDspReadPosition * 0x600) + 0x300;
}

void __AXGetAuxBOutputDpl2Rs(unsigned int* out)
{
    *out = (unsigned int)&__AXBufferAuxB[__AXAuxDspReadPosition].value;
}

void __AXGetAuxCInput(unsigned int* out)
{
    if (__AXCallbackAuxC != 0) {
        *out = (unsigned int)&__AXBufferAuxC[__AXAuxDspWritePosition * 0x480];
    } else {
        *out = 0;
    }
}

void __AXGetAuxCOutput(unsigned int* out)
{
    *out = (unsigned int)&__AXBufferAuxC[__AXAuxDspReadPosition * 0x480];
}

void __AXProcessAux(void)
{
    char *base = (char *)__AXBufferAuxA;
    char *a = base;
    char *b = base + 0x1200;
    char *c = base + 0x2400;
    unsigned int pos;

    __AXAuxADspWrite = (unsigned int)(a + __AXAuxDspWritePosition * 0x600);
    __AXAuxBDspWrite = (unsigned int)(b + __AXAuxDspWritePosition * 0x600);
    __AXAuxADspRead = (unsigned int)(a + __AXAuxDspReadPosition * 0x600);
    __AXAuxBDspRead = (unsigned int)(b + __AXAuxDspReadPosition * 0x600);
    __AXAuxCDspWrite = (unsigned int)(c + __AXAuxDspWritePosition * 0x480);
    __AXAuxCDspRead = (unsigned int)(c + __AXAuxDspReadPosition * 0x480);

    if (__AXCallbackAuxA != 0) {
        if ((unsigned int)__AXClMode == 2u) {
            char *p = a + __AXAuxCpuReadWritePosition * 0x600;
            void *block[4];
            block[0] = p;
            block[1] = p + 0x180;
            block[2] = p + 0x300;
            block[3] = p + 0x480;
            DCInvalidateRange(block, 0x600);
            ((AXCallbackAux)__AXCallbackAuxA)(block, __AXContextAuxA);
            DCFlushRangeNoSync(block[0], 0x600);
        } else {
            char *p = a + __AXAuxCpuReadWritePosition * 0x600;
            void *block[3];
            block[0] = p;
            block[1] = p + 0x180;
            block[2] = p + 0x300;
            DCInvalidateRange(block, 0x480);
            ((AXCallbackAux)__AXCallbackAuxA)(block, __AXContextAuxA);
            DCFlushRangeNoSync(block[0], 0x480);
        }
    } else if (((unsigned char *)&__clearAuxA)[__AXAuxCpuReadWritePosition] != 0) {
        char *p = a + __AXAuxCpuReadWritePosition * 0x600;
        memset(p, 0, 0x600);
        DCFlushRange(p, 0x600);
        ((unsigned char *)&__clearAuxA)[__AXAuxCpuReadWritePosition] = 0;
    }

    if (__AXCallbackAuxB != 0) {
        if ((unsigned int)__AXClMode == 2u) {
            char *p = b + __AXAuxCpuReadWritePosition * 0x600;
            void *block[4];
            block[0] = p;
            block[1] = p + 0x180;
            block[2] = p + 0x300;
            block[3] = p + 0x480;
            DCInvalidateRange(block, 0x600);
            ((AXCallbackAux)__AXCallbackAuxB)(block, __AXContextAuxB);
            DCFlushRangeNoSync(block[0], 0x600);
        } else {
            char *p = b + __AXAuxCpuReadWritePosition * 0x600;
            void *block[3];
            block[0] = p;
            block[1] = p + 0x180;
            block[2] = p + 0x300;
            DCInvalidateRange(block, 0x480);
            ((AXCallbackAux)__AXCallbackAuxB)(block, __AXContextAuxB);
            DCFlushRangeNoSync(block[0], 0x480);
        }
    } else if (((unsigned char *)&__clearAuxB)[__AXAuxCpuReadWritePosition] != 0) {
        char *p = b + __AXAuxCpuReadWritePosition * 0x600;
        memset(p, 0, 0x600);
        DCFlushRange(p, 0x600);
        ((unsigned char *)&__clearAuxB)[__AXAuxCpuReadWritePosition] = 0;
    }

    if (__AXCallbackAuxC != 0) {
        if ((unsigned int)__AXClMode != 2u) {
            char *p = c + __AXAuxCpuReadWritePosition * 0x480;
            void *block[3];
            block[0] = p;
            block[1] = p + 0x180;
            block[2] = p + 0x300;
            DCInvalidateRange(block, 0x480);
            ((AXCallbackAux)__AXCallbackAuxC)(block, __AXContextAuxC);
            DCFlushRangeNoSync(block[0], 0x480);
        }
    } else if (((unsigned char *)&__clearAuxC)[__AXAuxCpuReadWritePosition] != 0) {
        char *p = c + __AXAuxCpuReadWritePosition * 0x480;
        memset(p, 0, 0x480);
        DCFlushRange(p, 0x480);
        ((unsigned char *)&__clearAuxC)[__AXAuxCpuReadWritePosition] = 0;
    }

    pos = __AXAuxDspWritePosition;
    __AXAuxDspWritePosition = (pos + 1) % 3;
    pos = __AXAuxDspReadPosition;
    __AXAuxDspReadPosition = (pos + 1) % 3;
    pos = __AXAuxCpuReadWritePosition;
    __AXAuxCpuReadWritePosition = (pos + 1) % 3;
}

void AXRegisterAuxACallback(unsigned int a, unsigned int b)
{
    int enabled = OSDisableInterrupts();
    __AXCallbackAuxA = a;
    __AXContextAuxA = b;
    if (a == 0)
        memset(&__clearAuxA, 1, 3);
    OSRestoreInterrupts(enabled);
}

void AXRegisterAuxBCallback(unsigned int a, unsigned int b)
{
    int enabled = OSDisableInterrupts();
    __AXCallbackAuxB = a;
    __AXContextAuxB = b;
    if (a == 0)
        memset(&__clearAuxB, 1, 3);
    OSRestoreInterrupts(enabled);
}

void AXRegisterAuxCCallback(unsigned int a, unsigned int b)
{
    int enabled = OSDisableInterrupts();
    __AXCallbackAuxC = a;
    __AXContextAuxC = b;
    if (a == 0)
        memset(&__clearAuxC, 1, 3);
    OSRestoreInterrupts(enabled);
}

extern unsigned int __AXCallbackAuxA;
extern unsigned int __AXContextAuxA;
void AXGetAuxACallback(unsigned int* a, unsigned int* b) {
    *a = __AXCallbackAuxA;
    *b = __AXContextAuxA;
}

extern unsigned int __AXCallbackAuxB;
extern unsigned int __AXContextAuxB;
void AXGetAuxBCallback(unsigned int* a, unsigned int* b) {
    *a = __AXCallbackAuxB;
    *b = __AXContextAuxB;
}

extern unsigned int __AXCallbackAuxC;
extern unsigned int __AXContextAuxC;
void AXGetAuxCCallback(unsigned int* a, unsigned int* b) {
    *a = __AXCallbackAuxC;
    *b = __AXContextAuxC;
}

extern unsigned long __AXCommandListCycles;
unsigned long __AXGetCommandListCycles(void)
{
    return __AXCommandListCycles;
}

void *__AXGetCommandListAddress(void)
{
  int pos = __AXCommandListPosition;
  char *cur = &__AXCommandList[pos << 7];
  char *next;
  pos = (__AXCommandListPosition = (pos + 1) & 1);
  next = &__AXCommandList[pos << 7];
  __AXClWrite = next;
  return cur;
}

void __AXClInit(void)
{
    __AXClMode = 0;
    __AXCommandListPosition = 0;
    __AXClWrite = __AXCommandList;
    __AXCompressor = 1;
    __AXMasterVolume = 0x8000;
    __AXAuxAVolume = 0x8000;
    __AXAuxBVolume = 0x8000;
    __AXAuxCVolume = 0x8000;
}

void fn_803B6FD0(void)
{
}

extern int __AXClMode;
void fn_803B6FD4(int arg0) {
    __AXClMode = arg0;
}

extern unsigned short __AXAuxAVolume;
unsigned short fn_803B6FDC(void)
{
    return __AXAuxAVolume;
}

extern unsigned short __AXAuxBVolume;
unsigned short fn_803B6FE4(void)
{
    return __AXAuxBVolume;
}

extern unsigned short __AXAuxCVolume;
unsigned short fn_803B6FEC(void)
{
    return __AXAuxCVolume;
}

void fn_803B6FF4(unsigned int value)
{
    if (value > 0x8000) {
        value = 0x8000;
    }
    __AXMasterVolume = value;
}

typedef struct {
    int *LR;
    char *rmt[3];
} AXOutPtr;

void fn_803B700C(unsigned short value)
{
    __AXAuxAVolume = value;
}

void fn_803B7014(unsigned short value)
{
    __AXAuxBVolume = value;
}

void fn_803B701C(unsigned short value)
{
    __AXAuxCVolume = value;
}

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
void fn_803B7284(void)
{
    unsigned int next;

    if (__AXDSPDoneFlag == 1)
        return;
    if (__AXOutDspReady == 1) {
        __AXOutDspReady = 0;
        __AXOutNewFrame();
    } else {
        __AXOutDspReady = 2;
        DSPAssertTask(__AXDSPTask);
    }
    if (__AXOutputBufferMode == 1) {
        AIInitDMA(lbl_804FAE00 + __AXAiDmaFrame * 0x180, 0x180);
        next = __AXAiDmaFrame + 1;
        next %= 3;
        if (next != __AXOutFrame)
            __AXAiDmaFrame = next;
    }
}

extern int __AXDSPInitFlag;
void __AXDSPInitCallback(void) {
    __AXDSPInitFlag = 1;
}

void __AXDSPResumeCallback(void) {
    if (__AXOutDspReady == 2) {
        __AXOutDspReady = 0;
        __AXOutNewFrame();
        if (__AXExceedCallback != 0) {
            __AXExceedCallback();
        }
    } else {
        __AXOutDspReady = 1;
    }
}

void __AXDSPDoneCallback(void)
{
    __AXDSPDoneFlag = 1;
    OSWakeupThread(__AXOutThreadQueue);
}

void __AXDSPRequestCallback(void)
{
}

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
static inline void __AXOutZeroWords(unsigned int* p, int n, int count)
{
    int i;

    for (i = 0; i < count; i++, p += n) {
        switch (n) {
        case 9:
            p[0] = 0;
            p[1] = 0;
            p[2] = 0;
            p[3] = 0;
            p[4] = 0;
            p[5] = 0;
            p[6] = 0;
            p[7] = 0;
            p[8] = 0;
            break;
        case 8:
            p[0] = 0;
            p[1] = 0;
            p[2] = 0;
            p[3] = 0;
            p[4] = 0;
            p[5] = 0;
            p[6] = 0;
            p[7] = 0;
            break;
        }
    }
}

#define lbl_804FB280_a ((Ctx *)__AXDSPTask)
void __AXOutInitDSP(void)
{
    Ctx *ctx = (Ctx *)__AXDSPTask;

    ctx->f4 = 0;
    __AXDSPInitFlag = 0;
    ctx->fc = (int)lbl_804C42E0;
    ctx->f10 = lbl_8055718C;
    ctx->f14 = 0;
    ctx->f18 = (char *)__AXDramImage;
    ctx->f1c = 0x40;
    ctx->f20 = 0xcd2;
    ctx->f24 = lbl_80557188;
    ctx->f26 = lbl_8055718A;
    ctx->f28 = __AXDSPInitCallback;
    ctx->f2c = __AXDSPResumeCallback;
    ctx->f30 = __AXDSPDoneCallback;
    ctx->f34 = __AXDSPRequestCallback;
    __AXDSPDoneFlag = 0;
    OSInitThreadQueue((unsigned int *)__AXOutThreadQueue);
    if (DSPCheckInit() == 0) {
        DSPInit();
    }
    DSPAddTask(__AXDSPTask);
    while (__AXDSPInitFlag == 0) {
    }
}

extern char lbl_804FA520[];
typedef struct _AXPROFILE { long long f0; long long f1; long long f2; long long f3; long long f4; long long f5; int numVoices; int pad; } AXPROFILE;
void DSPSendMailToDSP(unsigned int value);
unsigned int DSPCheckMailToDSP(void);
void __AXSyncPBs(unsigned int baseCycles);
void __AXProcessAux(void);
void __AXOutInitDSP(void);
unsigned int AIRegisterDMACallback(unsigned int);
void fn_803B7284(void);
void __AXNextFrame(void*, void*, void*);
void AIStartDMA(void);
void __AXOutInit(int mode)
{
    void* rmt[4];

    __AXOutFrame = 0;
    __AXAiDmaFrame = 0;
    __AXOutputBufferMode = mode;
    __AXDebugSteppingMode = 0;

    __AXOutZeroWords((unsigned int*)(lbl_804FA520 + 0x8e0), 9, 0x20);
    DCFlushRange(lbl_804FA520 + 0x8e0, 0x480);

    __AXOutZeroWords((unsigned int*)(lbl_804FA520 + 0x5e0), 8, 0x18);
    DCFlushRange(lbl_804FA520 + 0x5e0, 0x300);

    __AXOutZeroWords((unsigned int*)(lbl_804FA520 + 0x40), 10, 0x24);
    DCFlushRange(lbl_804FA520 + 0x40, 0x5a0);

    __AXOutInitDSP();
    AIRegisterDMACallback((unsigned int)fn_803B7284);

    rmt[0] = lbl_804FA520 + 0x40;
    rmt[1] = lbl_804FA520 + 0x40 + 0x168;
    rmt[2] = lbl_804FA520 + 0x40 + 0x2d0;
    rmt[3] = lbl_804FA520 + 0x40 + 0x438;
    __AXRmtCpuPtr = 0x12;
    __AXRmtDspPtr = 0x12;
    __AXRmtBuffLen = 0xb4;

    if (__AXOutputBufferMode == 1) {
        __AXNextFrame(lbl_804FA520 + 0x5e0, lbl_804FA520 + 0x8e0 + 0x300, rmt);
    } else {
        __AXNextFrame(lbl_804FA520 + 0x5e0, lbl_804FA520 + 0x8e0 + 0x180, rmt);
    }

    __AXOutDspReady = 1;
    __AXUserFrameCallback = 0;
    if (__AXOutputBufferMode == 1) {
        AIInitDMA(lbl_804FA520 + 0x8e0 + __AXAiDmaFrame * 0x180, 0x180);
        __AXAiDmaFrame++;
    } else {
        AIInitDMA(lbl_804FA520 + 0x8e0 + __AXOutFrame * 0x180, 0x180);
    }
    AIStartDMA();
    __AXExceedCallback = 0;
}

void fn_803B7690(void) {
    int level;
    int zero = 0;
    level = OSDisableInterrupts();
    __AXUserFrameCallback = zero;
    fn_803BC4F8(__AXDSPTask);
    OSSleepThread(__AXOutThreadQueue);
    AIRegisterDMACallback(0);
    AIStopDMA();
    __AXExceedCallback = (void (*)(void))zero;
    OSRestoreInterrupts(level);
}

extern unsigned int __AXUserFrameCallback;
unsigned int AXRegisterCallback(unsigned int value)
{
    unsigned int old = __AXUserFrameCallback;
    int enabled = OSDisableInterrupts();
    __AXUserFrameCallback = value;
    OSRestoreInterrupts(enabled);
    return old;
}

int AXRmtGetSamplesLeft(void) {
    int r = __AXRmtDspPtr - 0x24;
    if (r < 0) {
        r += __AXRmtBuffLen;
    }
    r -= __AXRmtCpuPtr;
    if (r < 0) {
        r += __AXRmtBuffLen;
    }
    return r;
}

extern short __AXRmtOutBuffer[];
void (*lbl_804FA560_p)(void);
void DCInvalidateRange(void*, unsigned int);
int AXRmtGetSamples(int idx, short *dst, int max)
{
    short *src;
    int pos;
    int count;
    int i;

    count = __AXRmtDspPtr - 0x24;
    if (count < 0) count += __AXRmtBuffLen;
    count -= __AXRmtCpuPtr;
    if (count < 0) count += __AXRmtBuffLen;
    max = max > count ? max : count;
    src = __AXRmtOutBuffer + idx * 0x168;
    pos = __AXRmtCpuPtr;
    for (i = 0; i < max; i++) {
        *dst = src[pos];
        dst++;
        pos++;
        if (pos >= __AXRmtBuffLen) pos = 0;
    }
    DCInvalidateRange(__AXRmtOutBuffer + idx * 0x168, __AXRmtBuffLen * 2);
    return max;
}

void AXRmtAdvancePtr(int n) {
    int a = __AXRmtDspPtr - 0x24;
    if (a < 0) a += __AXRmtBuffLen;
    a = a - __AXRmtCpuPtr;
    if (a < 0) a += __AXRmtBuffLen;
    if (n > a) n = a;
    {
        int r = __AXRmtCpuPtr + n;
        int s = __AXRmtBuffLen;
        __AXRmtCpuPtr = r;
        if (r >= s) __AXRmtCpuPtr = r - s;
    }
}

void fn_803B7884(int enable)
{
    int level = OSDisableInterrupts();

    __AXExceedCallback = (void (*)(void))enable;
    OSRestoreInterrupts(level);
}

typedef struct _AXSTUDIO {
    int L; short dL;
    int R; short dR;
    int S; short dS;
    int AuxAL; short dAuxAL;
    int AuxAR; short dAuxAR;
    int AuxAS; short dAuxAS;
    int AuxBL; short dAuxBL;
    int AuxBR; short dAuxBR;
    int AuxBS; short dAuxBS;
    int AuxCL; short dAuxCL;
    int AuxCR; short dAuxCR;
    int AuxCS; short dAuxCS;
    int Main0; short dMain0;
    int Aux0; short dAux0;
    int Main1; short dMain1;
    int Aux1; short dAux1;
    int Main2; short dMain2;
    int Aux2; short dAux2;
    int Main3; short dMain3;
    int Aux3; short dAux3;
} AXSTUDIO;

extern char __AXStudio[];
void *__AXGetStudio(void)
{
    return __AXStudio;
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

extern int __AXSpbAL_8055817C, __AXSpbAAL_80558170, __AXSpbABL_80558164, __AXSpbACL_80558158;
extern int __AXSpbAR_80558178, __AXSpbAAR_8055816C, __AXSpbABR_80558160, __AXSpbACR_80558154;
extern int __AXSpbAS_80558174, __AXSpbAAS_80558168, __AXSpbABS_8055815C, __AXSpbACS_80558150;
extern int __AXSpbMain0_8055814C, __AXSpbMain1_80558148, __AXSpbMain2_80558144, __AXSpbMain3_80558140;
extern int __AXSpbAux0_8055813C, __AXSpbAux1_80558138, __AXSpbAux2_80558134, __AXSpbAux3_80558130;
extern void __AXDepopFadeMain(int* a, int* b, short* c);
extern void __AXDepopFadeRmt(int* a, int* b, short* c);
extern char lbl_804FB320[];
#pragma pack(push, 1)
#pragma pack(pop)
extern char __AXStudio_804FB320[];
void __AXPrintStudio(void)
{
    char* studio = __AXStudio_804FB320;
    __AXDepopFadeMain(&__AXSpbAL_8055817C, (int*)studio, (short*)(studio + 4));
    __AXDepopFadeMain(&__AXSpbAR_80558178, (int*)(studio + 6), (short*)(studio + 10));
    __AXDepopFadeMain(&__AXSpbAS_80558174, (int*)(studio + 12), (short*)(studio + 16));
    __AXDepopFadeMain(&__AXSpbAAL_80558170, (int*)(studio + 18), (short*)(studio + 22));
    __AXDepopFadeMain(&__AXSpbAAR_8055816C, (int*)(studio + 24), (short*)(studio + 28));
    __AXDepopFadeMain(&__AXSpbAAS_80558168, (int*)(studio + 30), (short*)(studio + 34));
    __AXDepopFadeMain(&__AXSpbABL_80558164, (int*)(studio + 36), (short*)(studio + 40));
    __AXDepopFadeMain(&__AXSpbABR_80558160, (int*)(studio + 42), (short*)(studio + 46));
    __AXDepopFadeMain(&__AXSpbABS_8055815C, (int*)(studio + 48), (short*)(studio + 52));
    __AXDepopFadeMain(&__AXSpbACL_80558158, (int*)(studio + 54), (short*)(studio + 58));
    __AXDepopFadeMain(&__AXSpbACR_80558154, (int*)(studio + 60), (short*)(studio + 64));
    __AXDepopFadeMain(&__AXSpbACS_80558150, (int*)(studio + 66), (short*)(studio + 70));
    __AXDepopFadeRmt(&__AXSpbMain0_8055814C, (int*)(studio + 72), (short*)(studio + 76));
    __AXDepopFadeRmt(&__AXSpbMain1_80558148, (int*)(studio + 84), (short*)(studio + 88));
    __AXDepopFadeRmt(&__AXSpbMain2_80558144, (int*)(studio + 96), (short*)(studio + 100));
    __AXDepopFadeRmt(&__AXSpbMain3_80558140, (int*)(studio + 108), (short*)(studio + 112));
    __AXDepopFadeRmt(&__AXSpbAux0_8055813C, (int*)(studio + 78), (short*)(studio + 82));
    __AXDepopFadeRmt(&__AXSpbAux1_80558138, (int*)(studio + 90), (short*)(studio + 94));
    __AXDepopFadeRmt(&__AXSpbAux2_80558134, (int*)(studio + 102), (short*)(studio + 106));
    __AXDepopFadeRmt(&__AXSpbAux3_80558130, (int*)(studio + 114), (short*)(studio + 118));
    DCFlushRange(studio, 0x78);
}
extern unsigned int __AXSpbAux3, __AXSpbAux2, __AXSpbAux1, __AXSpbAux0, __AXSpbMain3, __AXSpbMain2, __AXSpbMain1, __AXSpbMain0, __AXSpbACS, __AXSpbACR, __AXSpbACL, __AXSpbABS, __AXSpbABR, __AXSpbABL, __AXSpbAAS, __AXSpbAAR, __AXSpbAAL, __AXSpbAS, __AXSpbAR, __AXSpbAL;
#define __AXSpbAL_8055817C __AXSpbAL
#define __AXSpbAAL_80558170 __AXSpbAAL
#define __AXSpbABL_80558164 __AXSpbABL
#define __AXSpbACL_80558158 __AXSpbACL
#define __AXSpbAR_80558178 __AXSpbAR
#define __AXSpbAAR_8055816C __AXSpbAAR
#define __AXSpbABR_80558160 __AXSpbABR
#define __AXSpbACR_80558154 __AXSpbACR
#define __AXSpbAS_80558174 __AXSpbAS
#define __AXSpbAAS_80558168 __AXSpbAAS
#define __AXSpbABS_8055815C __AXSpbABS
#define __AXSpbACS_80558150 __AXSpbACS
#define __AXSpbMain0_8055814C __AXSpbMain0
#define __AXSpbMain1_80558148 __AXSpbMain1
#define __AXSpbMain2_80558144 __AXSpbMain2
#define __AXSpbMain3_80558140 __AXSpbMain3
#define __AXSpbAux0_8055813C __AXSpbAux0
#define __AXSpbAux1_80558138 __AXSpbAux1
#define __AXSpbAux2_80558134 __AXSpbAux2
#define __AXSpbAux3_80558130 __AXSpbAux3
extern char __s_AXPB[], __s_AXITD[], __s_AXVPB[];
typedef struct { char pad[0x52]; short al; short aal; short abl; short acl; short ar; short aar; short abr; short acr; short as; short aas; short abs; short acs; char pad2[0x90]; short main0; short main1; short main2; short main3; short aux0; short aux1; short aux2; short aux3; } AXDepopVoicePB;
void __AXSPBInit(void)
{
    __AXSpbAux3 = 0;
    __AXSpbAux2 = 0;
    __AXSpbAux1 = 0;
    __AXSpbAux0 = 0;
    __AXSpbMain3 = 0;
    __AXSpbMain2 = 0;
    __AXSpbMain1 = 0;
    __AXSpbMain0 = 0;
    __AXSpbACS = 0;
    __AXSpbACR = 0;
    __AXSpbACL = 0;
    __AXSpbABS = 0;
    __AXSpbABR = 0;
    __AXSpbABL = 0;
    __AXSpbAAS = 0;
    __AXSpbAAR = 0;
    __AXSpbAAL = 0;
    __AXSpbAS = 0;
    __AXSpbAR = 0;
    __AXSpbAL = 0;
}

void fn_803B7B6C(void)
{
}

void __AXDepopVoice(AXDepopVoicePB* pb)
{
    __AXSpbAL_8055817C += pb->al;
    __AXSpbAAL_80558170 += pb->aal;
    __AXSpbABL_80558164 += pb->abl;
    __AXSpbACL_80558158 += pb->acl;
    __AXSpbAR_80558178 += pb->ar;
    __AXSpbAAR_8055816C += pb->aar;
    __AXSpbABR_80558160 += pb->abr;
    __AXSpbACR_80558154 += pb->acr;
    __AXSpbAS_80558174 += pb->as;
    __AXSpbAAS_80558168 += pb->aas;
    __AXSpbABS_8055815C += pb->abs;
    __AXSpbACS_80558150 += pb->acs;
    __AXSpbMain0_8055814C += pb->main0;
    __AXSpbMain1_80558148 += pb->main1;
    __AXSpbMain2_80558144 += pb->main2;
    __AXSpbMain3_80558140 += pb->main3;
    __AXSpbAux0_8055813C += pb->aux0;
    __AXSpbAux1_80558138 += pb->aux1;
    __AXSpbAux2_80558134 += pb->aux2;
    __AXSpbAux3_80558130 += pb->aux3;
}

extern unsigned long __AXNumVoices;
unsigned long __AXGetNumVoices(void)
{
    return __AXNumVoices;
}

void __AXServiceVPB(void *voice)
{
    AXVPB_T *vpb = voice;
    char *dst;
    char *src;
    unsigned int sync;
    unsigned long *buffer;
    
    __AXNumVoices++;
    dst = (char *)(__AXPB + vpb->index * 0x140);
    src = (char *)&vpb->pb;
    sync = vpb->sync;
    if (!sync) {
        *(unsigned short *)(src + 0x10) = *(unsigned short *)(dst + 0x10);
        *(unsigned short *)(src + 0x6a) = *(unsigned short *)(dst + 0x6a);
        *(unsigned short *)(src + 0x7a) = *(unsigned short *)(dst + 0x7a);
        *(unsigned short *)(src + 0x7c) = *(unsigned short *)(dst + 0x7c);
        return;
    }
    if (sync & 0x80000000) {
        memcpy(dst, src, 0x140);
        return;
    }
    if (sync & 0x1) {
        *(unsigned short *)(dst + 0x8) = *(unsigned short *)(src + 0x8);
        *(unsigned short *)(dst + 0xa) = *(unsigned short *)(src + 0xa);
    }
    if (sync & 0x2) {
        *(unsigned int *)(dst + 0xc) = *(unsigned int *)(src + 0xc);
    }
    if (sync & 0x4) {
        *(unsigned short *)(dst + 0x10) = *(unsigned short *)(src + 0x10);
    } else {
        *(unsigned short *)(src + 0x10) = *(unsigned short *)(dst + 0x10);
    }
    if (sync & 0x8) {
        *(unsigned short *)(dst + 0x12) = *(unsigned short *)(src + 0x12);
    }
    if (sync & 0x10) {
        memcpy(dst + 0x14, src + 0x14, 0x30);
    }
    if (sync & 0x40) {
        *(unsigned short *)(dst + 0x4e) = *(unsigned short *)(src + 0x4e);
        *(unsigned short *)(dst + 0x50) = *(unsigned short *)(src + 0x50);
    } else if (sync & 0x20) {
        *(unsigned short *)(dst + 0x44) = *(unsigned short *)(src + 0x44);
        *(unsigned short *)(dst + 0x46) = *(unsigned short *)(src + 0x46);
        *(unsigned short *)(dst + 0x48) = *(unsigned short *)(src + 0x48);
        *(unsigned short *)(dst + 0x4a) = *(unsigned short *)(src + 0x4a);
        *(unsigned short *)(dst + 0x4c) = *(unsigned short *)(src + 0x4c);
        *(unsigned short *)(dst + 0x4e) = *(unsigned short *)(src + 0x4e);
        *(unsigned short *)(dst + 0x50) = *(unsigned short *)(src + 0x50);
        buffer = vpb->itdBuffer;
        buffer[0] = 0;
        buffer[1] = 0;
        buffer[2] = 0;
        buffer[3] = 0;
        buffer[4] = 0;
        buffer[5] = 0;
        buffer[6] = 0;
        buffer[7] = 0;
        buffer[8] = 0;
        buffer[9] = 0;
        buffer[10] = 0;
        buffer[11] = 0;
        buffer[12] = 0;
        buffer[13] = 0;
        buffer[14] = 0;
        buffer[15] = 0;
    }
    if (sync & 0x80) {
        memcpy(dst + 0x52, src + 0x52, 0x18);
    }
    if (sync & 0x200) {
        *(unsigned short *)(src + 0x6a) = *(unsigned short *)(dst + 0x6a);
        *(short *)(dst + 0x6c) = *(short *)(src + 0x6c);
    } else if (sync & 0x100) {
        *(unsigned short *)(dst + 0x6a) = *(unsigned short *)(src + 0x6a);
        *(short *)(dst + 0x6c) = *(short *)(src + 0x6c);
    }
    if (sync & 0x7800) {
        if (sync & 0x800) {
            *(unsigned short *)(dst + 0x6e) = *(unsigned short *)(src + 0x6e);
        }
        if (sync & 0x1000) {
            *(unsigned int *)(dst + 0x72) = *(unsigned int *)(src + 0x72);
        }
        if (sync & 0x2000) {
            *(unsigned int *)(dst + 0x76) = *(unsigned int *)(src + 0x76);
        }
        if (sync & 0x4000) {
            *(unsigned int *)(dst + 0x7a) = *(unsigned int *)(src + 0x7a);
        } else {
            *(unsigned int *)(src + 0x7a) = *(unsigned int *)(dst + 0x7a);
        }
    } else if (sync & 0x400) {
        *(unsigned int *)(dst + 0x6e) = *(unsigned int *)(src + 0x6e);
        *(unsigned int *)(dst + 0x72) = *(unsigned int *)(src + 0x72);
        *(unsigned int *)(dst + 0x76) = *(unsigned int *)(src + 0x76);
        *(unsigned int *)(dst + 0x7a) = *(unsigned int *)(src + 0x7a);
    } else {
        *(unsigned short *)(src + 0x7a) = *(unsigned short *)(dst + 0x7a);
        *(unsigned short *)(src + 0x7c) = *(unsigned short *)(dst + 0x7c);
    }
    if (sync & 0x8000) {
        *(unsigned int *)(dst + 0x7e) = *(unsigned int *)(src + 0x7e);
        *(unsigned int *)(dst + 0x82) = *(unsigned int *)(src + 0x82);
        *(unsigned int *)(dst + 0x86) = *(unsigned int *)(src + 0x86);
        *(unsigned int *)(dst + 0x8a) = *(unsigned int *)(src + 0x8a);
        *(unsigned int *)(dst + 0x8e) = *(unsigned int *)(src + 0x8e);
        *(unsigned int *)(dst + 0x92) = *(unsigned int *)(src + 0x92);
        *(unsigned int *)(dst + 0x96) = *(unsigned int *)(src + 0x96);
        *(unsigned int *)(dst + 0x9a) = *(unsigned int *)(src + 0x9a);
        *(unsigned int *)(dst + 0x9e) = *(unsigned int *)(src + 0x9e);
        *(unsigned int *)(dst + 0xa2) = *(unsigned int *)(src + 0xa2);
    }
    if (sync & 0x20000) {
        *(unsigned short *)(dst + 0xa6) = *(unsigned short *)(src + 0xa6);
        *(unsigned short *)(dst + 0xa8) = *(unsigned short *)(src + 0xa8);
    } else if (sync & 0x10000) {
        *(unsigned short *)(dst + 0xa6) = *(unsigned short *)(src + 0xa6);
        *(unsigned short *)(dst + 0xa8) = *(unsigned short *)(src + 0xa8);
        *(unsigned short *)(dst + 0xaa) = *(unsigned short *)(src + 0xaa);
        *(unsigned short *)(dst + 0xac) = *(unsigned short *)(src + 0xac);
        *(unsigned short *)(dst + 0xae) = *(unsigned short *)(src + 0xae);
        *(unsigned short *)(dst + 0xb0) = *(unsigned short *)(src + 0xb0);
        *(unsigned short *)(dst + 0xb2) = *(unsigned short *)(src + 0xb2);
    }
    if (sync & 0x40000) {
        *(unsigned short *)(dst + 0xb4) = *(unsigned short *)(src + 0xb4);
        *(unsigned short *)(dst + 0xb6) = *(unsigned short *)(src + 0xb6);
        *(unsigned short *)(dst + 0xb8) = *(unsigned short *)(src + 0xb8);
    }
    if (sync & 0x100000) {
        *(unsigned short *)(dst + 0xbe) = *(unsigned short *)(src + 0xbe);
        *(unsigned short *)(dst + 0xc0) = *(unsigned short *)(src + 0xc0);
    } else if (sync & 0x80000) {
        *(unsigned short *)(dst + 0xba) = *(unsigned short *)(src + 0xba);
        *(unsigned short *)(dst + 0xbc) = *(unsigned short *)(src + 0xbc);
        *(unsigned short *)(dst + 0xbe) = *(unsigned short *)(src + 0xbe);
        *(unsigned short *)(dst + 0xc0) = *(unsigned short *)(src + 0xc0);
    }
    if (sync & 0x400000) {
        *(unsigned short *)(dst + 0xcc) = *(unsigned short *)(src + 0xcc);
        *(unsigned short *)(dst + 0xce) = *(unsigned short *)(src + 0xce);
        *(unsigned short *)(dst + 0xd0) = *(unsigned short *)(src + 0xd0);
        *(unsigned short *)(dst + 0xd2) = *(unsigned short *)(src + 0xd2);
        *(unsigned short *)(dst + 0xd4) = *(unsigned short *)(src + 0xd4);
    } else if (sync & 0x200000) {
        *(unsigned short *)(dst + 0xc2) = *(unsigned short *)(src + 0xc2);
        *(unsigned short *)(dst + 0xc4) = *(unsigned short *)(src + 0xc4);
        *(unsigned short *)(dst + 0xc6) = *(unsigned short *)(src + 0xc6);
        *(unsigned short *)(dst + 0xc8) = *(unsigned short *)(src + 0xc8);
        *(unsigned short *)(dst + 0xca) = *(unsigned short *)(src + 0xca);
        *(unsigned short *)(dst + 0xcc) = *(unsigned short *)(src + 0xcc);
        *(unsigned short *)(dst + 0xce) = *(unsigned short *)(src + 0xce);
        *(unsigned short *)(dst + 0xd0) = *(unsigned short *)(src + 0xd0);
        *(unsigned short *)(dst + 0xd2) = *(unsigned short *)(src + 0xd2);
        *(unsigned short *)(dst + 0xd4) = *(unsigned short *)(src + 0xd4);
    }
    if (sync & 0x800000) {
        *(unsigned short *)(dst + 0xd6) = *(unsigned short *)(src + 0xd6);
    }
    if (sync & 0x1000000) {
        *(unsigned short *)(dst + 0xd8) = *(unsigned short *)(src + 0xd8);
    }
    if (sync & 0x2000000) {
        memcpy(dst + 0xda, src + 0xda, 0x20);
    }
    if (sync & 0x4000000) {
        memcpy(dst + 0xfa, src + 0xfa, 0x10);
    }
    if (sync & 0x8000000) {
        memcpy(dst + 0x10a, src + 0x10a, 0xa);
    }
    if (sync & 0x20000000) {
        *(unsigned short *)(dst + 0x118) = *(unsigned short *)(src + 0x118);
        *(unsigned short *)(dst + 0x11a) = *(unsigned short *)(src + 0x11a);
    } else if (sync & 0x40000000) {
        *(unsigned short *)(dst + 0x11e) = *(unsigned short *)(src + 0x11e);
        *(unsigned short *)(dst + 0x120) = *(unsigned short *)(src + 0x120);
        *(unsigned short *)(dst + 0x122) = *(unsigned short *)(src + 0x122);
        *(unsigned short *)(dst + 0x124) = *(unsigned short *)(src + 0x124);
        *(unsigned short *)(dst + 0x126) = *(unsigned short *)(src + 0x126);
    } else if (sync & 0x10000000) {
        *(unsigned short *)(dst + 0x114) = *(unsigned short *)(src + 0x114);
        *(unsigned short *)(dst + 0x116) = *(unsigned short *)(src + 0x116);
        *(unsigned short *)(dst + 0x118) = *(unsigned short *)(src + 0x118);
        *(unsigned short *)(dst + 0x11a) = *(unsigned short *)(src + 0x11a);
        *(unsigned short *)(dst + 0x11c) = *(unsigned short *)(src + 0x11c);
        *(unsigned short *)(dst + 0x11e) = *(unsigned short *)(src + 0x11e);
        *(unsigned short *)(dst + 0x120) = *(unsigned short *)(src + 0x120);
        *(unsigned short *)(dst + 0x122) = *(unsigned short *)(src + 0x122);
        *(unsigned short *)(dst + 0x124) = *(unsigned short *)(src + 0x124);
        *(unsigned short *)(dst + 0x126) = *(unsigned short *)(src + 0x126);
    }
}

extern unsigned long __AXPB, __AXITD, __AXVPB, __AXMaxVoices;
extern int __AXMaxDspCycles, __AXRecDspCycles;
extern unsigned long __AXMixCycles[];
extern unsigned long __AXRmtMixCycles[];
extern unsigned long __AXGetCommandListCycles(void);
extern void* __AXGetStackHead(int i);
extern void __AXPushCallbackStack(int* node);
extern void DCInvalidateRange(void*, unsigned int);
void __AXSyncPBs(unsigned int baseCycles)
{
    unsigned long offset;
    int i;
    AXPB_T* vpb;
    AXPB_T* pb;
    unsigned int mix;
    unsigned int mix2;
    unsigned int ratio;
    unsigned int t;
    unsigned short* sp;

    __AXNumVoices = 0;
    DCInvalidateRange((void*)__AXPB, __AXMaxVoices * 0x140);
    DCInvalidateRange((void*)__AXITD, __AXMaxVoices << 6);
    offset = __AXGetCommandListCycles();
    offset += __AXMaxVoices * 0x258;
    offset += baseCycles;
    offset += 0x20;
    for (i = 0x1f; i > 0; i--) {
        for (vpb = (AXPB_T*)__AXGetStackHead(i); vpb != 0; vpb = vpb->next) {
            if (vpb->itdFlag != 1) continue;
            offset += 0x81;
            if (vpb->depop != 0) {
                pb = (AXPB_T*)(__AXPB + vpb->index * 0x140);
                __AXDepopVoice((void*)pb);
            }
            if (vpb->state != 1) goto service;
            offset += 0x183;
            if (vpb->lpfOn != 0) {
                offset += 0x135;
                if (vpb->biquadOn != 0) offset += 0x400;
            }
            if (vpb->itdFlag == 1) offset += 0x1b;
            sp = (unsigned short*)&vpb->srcRatio;
            ratio = (sp[0] << 16) | sp[1];
            if (vpb->srcSelect == 0) {
                t = (((ratio << 9) + 0x8000) >> 16) + 0x619;
            } else if (vpb->srcSelect == 1) {
                t = (((ratio << 9) + 0x8000) >> 16) + 0x5ba;
            } else {
                t = 0x25d;
            }
            offset += t;
            mix = vpb->mixerCtrl;
            offset += __AXMixCycles[mix >> 13 & 0x1f] + __AXMixCycles[mix >> 27 & 0x1f] +
                      __AXMixCycles[mix >> 8 & 0x1f] + __AXMixCycles[mix >> 18 & 0x1f];
            if (vpb->remote == 1) {
                offset += 0x265;
                if (vpb->rmtMixerCtrl == 1) {
                    offset += 0x76;
                } else if (vpb->rmtMixerCtrl == 2) {
                    offset += 0x342;
                }
                mix2 = vpb->rmtMixerCtrl;
                offset += __AXRmtMixCycles[mix2 >> 1 & 3] + __AXRmtMixCycles[mix2 & 3] +
                          __AXRmtMixCycles[mix2 >> 5 & 3] + __AXRmtMixCycles[mix2 >> 13 & 3] +
                          __AXRmtMixCycles[mix2 >> 3 & 3] + __AXRmtMixCycles[mix2 >> 4 & 3] +
                          __AXRmtMixCycles[mix2 >> 14 & 3] + __AXRmtMixCycles[mix2 >> 15 & 3];
            }
            if (__AXMaxDspCycles < offset) goto service;
            pb = (AXPB_T*)(__AXPB + vpb->index * 0x140);
            if (pb->state == 1) {
                __AXDepopVoice((void*)pb);
            }
            vpb->state = 0;
            pb->state = 0;
            __AXPushCallbackStack((int*)vpb);
            continue;
        service:
            __AXServiceVPB((void*)vpb);
            vpb->sync = 0;
            vpb->depop = 0;
        }
    }
    __AXRecDspCycles = offset;
    for (vpb = (AXPB_T*)__AXGetStackHead(0); vpb != 0; vpb = vpb->next) {
        if (vpb->depop != 0) {
            pb = (AXPB_T*)(__AXPB + vpb->index * 0x140);
            __AXDepopVoice((void*)pb);
        }
        vpb->depop = 0;
        pb = (AXPB_T*)(__AXPB + vpb->index * 0x140);
        pb->state = 0;
    }
    DCFlushRange((void*)__AXPB, __AXMaxVoices * 0x140);
    DCFlushRange((void*)__AXITD, __AXMaxVoices << 6);
}

extern unsigned long __AXPB;
unsigned long __AXGetPBs(void)
{
    return __AXPB;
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
    __AXPB = (unsigned long)__s_AXPB;
    __AXITD = (unsigned long)__s_AXITD;
    __AXVPB = (unsigned long)__s_AXVPB;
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
    __AXPB = b;
    __AXITD = b + a * 0x140;
    __AXVPB = __AXITD + (a << 6);
    __AXVPBInitCommon();
}

void __AXVPBInitCommon(void)
{
    unsigned long i;
    unsigned int n;
    unsigned int *p;

    __AXMaxDspCycles = *(unsigned int *)0x800000F8 / 667;
    __AXRecDspCycles = 0;

    p = (unsigned int *)__AXPB;
    n = __AXMaxVoices * 0x50;
    for (; n != 0; n--) *p++ = 0;
    p = (unsigned int *)__AXITD;
    n = __AXMaxVoices * 16;
    for (; n != 0; n--) *p++ = 0;
    p = (unsigned int *)__AXVPB;
    n = __AXMaxVoices * 0x5a;
    for (; n != 0; n--) *p++ = 0;

    for (i = 0; i < __AXMaxVoices; i++) {
        char *pb = (char *)__AXPB + i * 0x140;
        char *itd = (char *)__AXITD + i * 0x40;
        char *vpb = (char *)__AXVPB + i * 0x168;
        *(unsigned int *)(vpb + 0x18) = i;
        *(char **)(vpb + 0x24) = itd;
        *(unsigned short *)(vpb + 0x38) = 0;
        *(unsigned short *)(vpb + 0x6c) = 0;
        *(unsigned int *)(vpb + 0x1c) = 0x18a80024;
        *(unsigned short *)(vpb + 0xe2) = 0;
        *(unsigned short *)(vpb + 0xea) = 0;
        *(unsigned short *)(vpb + 0xfe) = 0;
        *(unsigned short *)(vpb + 0x13c) = 0;
        *(unsigned short *)(vpb + 0x132) = 0;
        *(unsigned short *)(vpb + 0x134) = 0;
        *(unsigned short *)(vpb + 0x136) = 0;
        *(unsigned short *)(vpb + 0x138) = 0;
        *(unsigned short *)(vpb + 0x13a) = 0;
        if (i == __AXMaxVoices - 1) {
            *(unsigned short *)(pb + 2) = 0;
            *(unsigned short *)(pb + 0) = 0;
            *(unsigned short *)(vpb + 0x2a) = 0;
            *(unsigned short *)(vpb + 0x28) = 0;
        } else {
            unsigned int nx = (unsigned int)pb + 0x140;
            *(unsigned short *)(vpb + 0x28) = nx >> 16;
            *(unsigned short *)(vpb + 0x2a) = nx;
            *(unsigned short *)(pb + 0) = nx >> 16;
            *(unsigned short *)(pb + 2) = nx;
        }
        *(unsigned short *)(vpb + 0x2c) = (unsigned int)pb >> 16;
        *(unsigned short *)(vpb + 0x2e) = (unsigned int)pb;
        *(unsigned short *)(pb + 4) = (unsigned int)pb >> 16;
        *(unsigned short *)(pb + 6) = (unsigned int)pb;
        *(unsigned short *)(vpb + 0x6e) = (unsigned int)itd >> 16;
        *(unsigned short *)(vpb + 0x70) = (unsigned int)itd;
        *(unsigned short *)(pb + 0x46) = (unsigned int)itd >> 16;
        *(unsigned short *)(pb + 0x48) = (unsigned int)itd;
        *(unsigned int *)(vpb + 0xc) = 1;
        __AXPushFreeStack((int *)vpb);
    }
    DCFlushRange((void *)__AXPB, __AXMaxVoices * 0x140);
}

void fn_803B8888(void)
{
    __AXPB = 0;
    __AXITD = 0;
    __AXVPB = 0;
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
    case 0:
      break;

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
      *((unsigned int *) (param_1 + 0xbe)) = 0;
      *((unsigned int *) (param_1 + 0xc2)) = 0;
      *((unsigned int *) (param_1 + 0xc6)) = 0x1000000;
      *((unsigned int *) (param_1 + 0xca)) = 0;
      break;

  }

  *((unsigned int *) (param_1 + 0x1c)) = ((*((unsigned int *) (param_1 + 0x1c))) & 0xFFFF87FF) | 0x8400;
  OSRestoreInterrupts(level);
}

void AXGetLpfCoefs(unsigned int n, short *b, short *a)
{
    short *pv;
    float f;
    float g;
    pv = a;
    f = lbl_8055EFA0 - (float)cos(lbl_8055EFA4 * (float)n / lbl_8055EFA8);
    g = f * f;
    g = (float)sqrt(g - lbl_8055EFAC);
    pv[0] = (int)(lbl_8055EFB0 * -(g - f));
    b[0] = 0x7fff - (unsigned short)pv[0];
}

extern int __AXMaxDspCycles;
void AXSetMaxDspCycles(int arg0) {
    __AXMaxDspCycles = arg0;
}

extern unsigned long __AXMaxVoices;
unsigned long AXGetMaxVoices(void)
{
    return __AXMaxVoices;
}

E38 *__AXGetCurrentProfile(void)
{
  E38 *new_var;
  unsigned int cur;
  unsigned int next;
  if (__AXProfileInitialized != 0)
  {
    cur = __AXCurrentProfile;
    new_var = __AXProfile;
    new_var = new_var + cur;
    next = cur + 1;
    __AXCurrentProfile = next % __AXMaxProfiles;
    return new_var;
  }
  return 0;
}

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
