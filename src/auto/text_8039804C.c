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
typedef void (*OSErrorHandler)(unsigned char, void *, ...);
extern OSErrorHandler __OSErrorTable[17];
extern unsigned int __OSFpscrEnableBits;
OSErrorHandler OSSetErrorHandler(unsigned short, OSErrorHandler);
typedef struct {
    unsigned int gpr[32];
    unsigned int psf[32];
    unsigned int cr;
    unsigned int lr;
    unsigned int ctr;
    unsigned int xer;
    unsigned int msr;
    unsigned int fpscr;
    unsigned int srr0;
    unsigned int srr1;
    unsigned int exc;
    unsigned short state;
    unsigned short pad0;
    unsigned int pc;
} OSContext_OSH;
typedef struct OSThread_OSH {
    unsigned char pad0x0[0x2fc];
    struct OSThread_OSH *next;
} OSThread_OSH;

// OS.c: the game's source file of this code, named by the assert strings in it. decompdecomp moved its stand-in file here;
// each keeps its own pragmas between #pragma push and #pragma pop.

#define __DSPRegs ((volatile unsigned short*)0xCC005000)

extern void VIInit(void);
extern void VISetBlack(int black);
extern void VIFlush(void);
extern void EXISetExiCallback(int chan, void* callback);
extern int EXISync(int chan);
extern int EXIDeselect(int chan);
extern int EXIUnlock(int chan);
extern int EXILock(int chan, int dev, void* callback);
extern void GXAbortFrame(void);
extern void Halt(void);
typedef struct OSFontHeader OSFontHeader;
extern unsigned int OSLoadFont(OSFontHeader *, void *);

typedef struct FatalParam_Halt {
    unsigned char fg[4];
    unsigned char bg[4];
    char *msg;
} FatalParam_Halt;
extern FatalParam_Halt FatalParam_804F1088;

typedef struct HaltYUV {
    unsigned char y, cb, cr, pad;
} HaltYUV;

#define Halt_YUV(out, c) \
    do { \
        float y_ = 0.257f * (c)[0] + 0.504f * (c)[2] + 0.098f * (c)[1] + 16.0f + 0.5f; \
        float cb_ = -0.148f * (c)[0] - 0.291f * (c)[2] + 0.439f * (c)[1] + 128.0f + 0.5f; \
        float cr_ = 0.439f * (c)[0] - 0.368f * (c)[2] - 0.071f * (c)[1] + 128.0f + 0.5f; \
        if (y_ > 235.0f) y_ = 235.0f; else if (y_ < 16.0f) y_ = 16.0f; \
        if (cb_ > 240.0f) cb_ = 240.0f; else if (cb_ < 16.0f) cb_ = 16.0f; \
        if (cr_ > 240.0f) cr_ = 240.0f; else if (cr_ < 16.0f) cr_ = 16.0f; \
        (out).y = (unsigned char)(int)y_; \
        (out).cb = (unsigned char)(int)cb_; \
        (out).cr = (unsigned char)(int)cr_; \
        (out).pad = 0; \
    } while (0)

#pragma always_inline on
static inline HaltYUV Halt_ToYUV(const unsigned char *c)
{
    HaltYUV out;
    float y = 0.257f * c[0] + 0.504f * c[2] + 0.098f * c[1] + 16.0f + 0.5f;
    float cb = -0.148f * c[0] - 0.291f * c[2] + 0.439f * c[1] + 128.0f + 0.5f;
    float cr = 0.439f * c[0] - 0.368f * c[2] - 0.071f * c[1] + 128.0f + 0.5f;

    if (y > 235.0f) y = 235.0f; else if (y < 16.0f) y = 16.0f;
    if (cb > 240.0f) cb = 240.0f; else if (cb < 16.0f) cb = 16.0f;
    if (cr > 240.0f) cr = 240.0f; else if (cr < 16.0f) cr = 16.0f;
    out.y = (unsigned char)(int)y;
    out.cb = (unsigned char)(int)cb;
    out.cr = (unsigned char)(int)cr;
    out.pad = 0;
    return out;
}
#pragma always_inline reset

// --- auto/text_80397E00.c
typedef struct OSCtxFPU { unsigned int gpr[32]; } OSCtxFPU;
#pragma push
extern double __ppc_fp_zero;
extern double __ppc_fp_one;

typedef struct { float x, y, z; } Vec3 __attribute__((aligned(8)));
void OSPanic(const char*, int, const char*, ...);
void cbForReadAsync(void);
char lbl_80557100;

typedef struct {
    unsigned int p0;
    unsigned int p1;
    unsigned int p2;
    unsigned int p3;
    unsigned int p4;
} OSExecParams;
extern OSExecParams __OSRebootParams;
extern unsigned int OSGetResetCode(void);
extern void DCFlushRange(void*, unsigned int);
extern void DCZeroRange(void*, unsigned int);
#define ClearMEM2Area(p, s) \
    do { \
        char* end; \
        unsigned long sz = (unsigned long)(s); \
        if (sz > 4) { \
            end = (char*)(p) + (sz - 4); \
        } else { \
            end = (char*)(p); \
        } \
        DCZeroRange((char*)(p), (unsigned int)sz); \
        DCFlushRange(end, 4); \
    } while (0)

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
extern int NANDWriteAsync(char*, char*, unsigned int, void*, char*);
extern int NANDCloseAsync(char*, void*, char*);
extern void cbForNandWrite(void);
extern void cbForNandClose(void);

extern unsigned char __wd0;
extern void DCFlushRange(void*, unsigned int);
extern void DCZeroRange(void*, unsigned int);
extern unsigned long OSGetMEM2ArenaHi(void);
extern unsigned long OSGetMEM2ArenaLo(void);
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

typedef struct OSContext {
    unsigned int gpr[32];
    unsigned int cr;
    unsigned int lr;
    unsigned int ctr;
    unsigned int xer;
    double fpr[32];
    unsigned int fpscr_pad;
    unsigned int fpscr;
    unsigned int srr0;
    unsigned int srr1;
    unsigned short mode;
    unsigned short state;
    unsigned int gqr[8];
    unsigned int psf_pad;
    double psf[32];
} OSContext;
extern int __cvt_fp2unsigned(double);
extern char lbl_804B29C0[];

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
    unsigned long long period;
    unsigned long long start;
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
void PPCMtdec(unsigned int);

static inline void __setTimer(long long t, long long fire)
{
    long long dif = fire - t;

    if (dif < 0) {
        PPCMtdec(0);
    } else if (dif > 0x7fffffff) {
        PPCMtdec(0x7fffffff);
    } else {
        PPCMtdec((unsigned int)dif);
    }
}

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
unsigned char* ParseStringW(int, unsigned char*, void*, void*);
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

extern char lbl_804B2BA0[];
extern short __OSLastInterrupt;
extern unsigned int __OSLastInterruptSrr0;
extern long long __OSLastInterruptTime;
int OSDisableScheduler(void);
int OSEnableScheduler(void);
void __OSReschedule(void);
extern long long OSGetTime(void);
void OSLoadContext(unsigned int *);
void OSSaveFPUContext(int, int);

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

void __OSFPRInit(void)
{
    unsigned int msr;
    unsigned int hid2;

    msr = PPCMfmsr();
    PPCMtmsr(msr | 0x2000);
    hid2 = PPCMfhid2();
    if ((hid2 >> 29) & 1) {
        double zero[2] = { 0.0, 0.0 };
        double one = 1.0;
        double f0 = zero[0];
        double f1 = f0, f2 = f0, f3 = f0, f4 = f0, f5 = f0, f6 = f0, f7 = f0;
        double f8 = f0, f9 = f0, f10 = f0, f11 = f0, f12 = f0, f13 = f0, f14 = f0, f15 = f0;
        double f16 = f0, f17 = f0, f18 = f0, f19 = f0, f20 = f0, f21 = f0, f22 = f0, f23 = f0;
        double f24 = f0, f25 = f0, f26 = f0, f27 = f0, f28 = f0, f29 = f0, f30 = f0, f31 = f0;
        double g1 = one, g2 = one, g3 = one, g4 = one, g5 = one, g6 = one, g7 = one;
        double g8 = one, g9 = one, g10 = one, g11 = one, g12 = one, g13 = one, g14 = one, g15 = one;
        double g16 = one, g17 = one, g18 = one, g19 = one, g20 = one, g21 = one, g22 = one, g23 = one;
        double g24 = one, g25 = one, g26 = one, g27 = one, g23b = one, g28 = one, g29 = one, g30 = one, g31 = one;
        __mtfsf(f1 + f2 + f3 + f4 + f5 + f6 + f7 + f8 + f9 + g1 + g2 + g3 + g4 + g31 + g31 + g31 + g31 + g31);
        (void)f16; (void)f17; (void)f18; (void)f19; (void)f20; (void)f21; (void)f22; (void)f23;
        (void)f24; (void)f25; (void)f26; (void)f27; (void)f28; (void)f29; (void)f30; (void)f31;
        (void)g5; (void)g6; (void)g7; (void)g8; (void)g9; (void)g10; (void)g11; (void)g12;
        (void)g13; (void)g14; (void)g15; (void)g16; (void)g17; (void)g18; (void)g19; (void)g20;
        (void)g21; (void)g22; (void)g23; (void)g24; (void)g25; (void)g26; (void)g27; (void)g23b;
        (void)g28; (void)g29; (void)g30;
    }
}

void __OSGetIOSRev(OSIOSRev *rev)
{
    unsigned int a = lbl_80003140;
    unsigned int b = lbl_80003144;
    unsigned int t;

    rev->field_0x0 = (unsigned char)(a >> 24);
    rev->field_0x1 = (unsigned char)(a >> 16);
    rev->field_0x2 = (unsigned char)(a >> 8);
    rev->field_0x3 = (unsigned char)a;
    rev->field_0x4 = (unsigned char)(((b >> 20) & 0xF) * 10 + ((b >> 24) & 0xF));
    rev->field_0x5 = (unsigned char)(((b >> 12) & 0xF) * 10 + ((b >> 16) & 0xF));
    t = b;
    rev->field_0x6 = (unsigned short)(((b >> 8) & 0xF) * 10 + (t & 0xF) + 2000);
}

extern void* BootInfo_80557D48;
extern unsigned int OSGetPhysicalMem2Size(void);
unsigned int OSGetConsoleType(void)
{
    void* bi = BootInfo_80557D48;
    unsigned int rev, t, r;
    if (bi == 0) {
        r = 0x10000002;
        goto out;
    }
    if (*(unsigned int*)((char*)bi + 0x2c) != 0) {
        r = *(unsigned int*)((char*)bi + 0x2c);
        goto out;
    }
    t = *(unsigned short*)0x800030E6;
    rev = *(unsigned int*)0x80003138;
    if ((t & 0x8000) == 0) {
        r = 0x100;
        goto out;
    }
    t &= 0xFFFF;
    if (t == 0x203) {
        goto hollywood;
    } else if (t < 0x203) {
        if (t >= 4) {
            if (t < 0x201) {
                r = 0x100;
                goto out;
            }
            goto broadway;
        }
        if (t >= 2) {
            goto hollywood;
        }
        r = 0x100;
        goto out;
    }
    if (t == 0x300) {
        goto hollywood;
    }
    r = 0x100;
    goto out;
hollywood:
    switch (rev) {
    case 0: r = 0x10000010; goto out;
    case 1: r = 0x10000011; goto out;
    case 2: r = 0x10000012; goto out;
    case 0x10: r = 0x10000020; goto out;
    case 0x11: r = 0x10000021; goto out;
    }
    r = 0x100;
    goto out;
broadway:
    switch (rev) {
    case 0: r = 0x10000010; goto out;
    case 1: r = 0x10000011; goto out;
    case 2: r = 0x10000012; goto out;
    case 0x10: r = 0x10000020; goto out;
    case 0x11: r = 0x10000021; goto out;
    }
    if (rev > 0x11) {
        r = 0x10000021;
        goto out;
    }
    r = 0x100;
    goto out;
out:
    (void)OSGetPhysicalMem2Size();
    return r;
}

extern unsigned long OSGetArenaHi(void);
extern unsigned long OSGetArenaLo(void);
#pragma dont_inline on
void ClearArena(void)
{
    unsigned long size;
    unsigned long lo;

    if (OSGetResetCode() >> 31) {
        size = OSGetArenaHi() - OSGetArenaLo();
        lo = OSGetArenaLo();
        if (size > 4) {
            DCFlushRange((char*)lo + size - 4, 4);
        } else {
            DCFlushRange((char*)lo, 4);
        }
        return;
    }
    if (__OSRebootParams.p3 == 0 || (__OSRebootParams.p3 & 0x30000000) == 0) {
        size = OSGetArenaHi() - OSGetArenaLo();
        DCZeroRange((char*)OSGetArenaLo(), size);
        if (size > 4) {
            DCFlushRange((char*)OSGetArenaLo() + size - 4, 4);
        } else {
            DCFlushRange((char*)OSGetArenaLo(), 4);
        }
        return;
    }
    if (OSGetArenaLo() >= __OSRebootParams.p3) {
        if (OSGetArenaHi() <= __OSRebootParams.p3) {
            size = OSGetArenaHi() - OSGetArenaLo();
            lo = OSGetArenaLo();
            if (size > 4) {
                DCFlushRange((char*)lo + size - 4, 4);
            } else {
                DCFlushRange((char*)lo, 4);
            }
            DCZeroRange((char*)lo, size);
            return;
        }
        size = __OSRebootParams.p3 - OSGetArenaLo();
        lo = OSGetArenaLo();
        if (size > 4) {
            DCFlushRange((char*)lo + size - 4, 4);
        } else {
            DCFlushRange((char*)lo, 4);
        }
        DCZeroRange((char*)lo, size);
    }
    if (__OSRebootParams.p4 < OSGetArenaHi()) {
        size = OSGetArenaHi() - __OSRebootParams.p4;
        if (size > 4) {
            DCFlushRange((char*)__OSRebootParams.p4 + size - 4, 4);
        } else {
            DCFlushRange((char*)__OSRebootParams.p4, 4);
        }
        DCZeroRange((char*)__OSRebootParams.p4, size);
    }
}

void ClearMEM2Arena(void)
{
    unsigned long phyRegion;
    unsigned long size;

    if (OSGetResetCode() >> 31) {
        goto restart;
    }
    size = OSGetMEM2ArenaHi() - OSGetMEM2ArenaLo();
    phyRegion = (unsigned long)OSGetMEM2ArenaLo();
    ClearMEM2Area(phyRegion, size);
    return;
restart:
    if (__OSRebootParams.p4 & 0x80000000) {
        if ((__OSRebootParams.p4 & 0xC0000000) != 0x10000000) {
            size = OSGetMEM2ArenaHi() - OSGetMEM2ArenaLo();
            phyRegion = (unsigned long)OSGetMEM2ArenaLo();
            ClearMEM2Area(phyRegion, size);
        } else if ((unsigned long)OSGetMEM2ArenaLo() < (unsigned long)__OSRebootParams.p3) {
            if (OSGetMEM2ArenaHi() > (unsigned long)__OSRebootParams.p3) {
                size = (unsigned long)__OSRebootParams.p3 - (unsigned long)OSGetMEM2ArenaLo();
                phyRegion = (unsigned long)OSGetMEM2ArenaLo();
                ClearMEM2Area(phyRegion, size);
            }
        }
    }
    size = OSGetMEM2ArenaHi() - (unsigned long)__OSRebootParams.p4;
    if ((unsigned long)size) {
        ClearMEM2Area((unsigned long)__OSRebootParams.p4, size);
    }
}

int InquiryCallback(int result, unsigned int *params)
{
    if (params[3] != 0) {
        *(unsigned short *)0x800030E6 = *(unsigned short *)0x804F0D00 | 0x8000;
    } else {
        *(unsigned short *)0x800030E6 = 1;
    }
    return 0;
}

extern char lbl_804B2308[];
unsigned long OSGetMEM1ArenaHi(void);
unsigned long OSGetMEM1ArenaLo(void);
void ReportOSInfo_80398860(void)
{
    char *str = lbl_804B2308;
    unsigned int type;
    unsigned int a;
    unsigned int b;
    unsigned long lo;

    OSReport(str + 0x48);
    OSReport(str + 0x58, str + 0x70, str + 0x7c);
    OSReport(str + 0x88);
    type = OSGetConsoleType();
    switch (type & 0xF0000000u) {
    case 0:
        switch (type) {
        case 0x11: OSReport(str + 0x98); break;
        case 0x12: OSReport(str + 0xb0); break;
        case 0x20: OSReport(str + 0xcc); break;
        case 0x100: OSReport((char *)0x80557054); break;
        default: OSReport(str + 0xe8, type); break;
        }
        break;
    case 0x10000000: {
        unsigned int idx = type - 0x10000008;
        if (idx > 0x19) {
            OSReport(str + 0xe8, type);
        } else {
            switch (idx) {
            case 0: OSReport(str + 0xf4); break;
            case 1: OSReport(str + 0x100); break;
            case 2: OSReport(str + 0x10c); break;
            case 3: OSReport(str + 0x118); break;
            case 4: OSReport(str + 0x124); break;
            case 5: OSReport(str + 0x130); break;
            case 6: OSReport(str + 0x148, type); break;
            case 7: OSReport(str + 0x164, (type & 0xFFFFFFF0) - 3); break;
            default: OSReport((char *)0x8055705C, type); break;
            }
        }
        break;
    }
    case 0x20000000:
        OSReport(str + 0x118);
        break;
    default:
        OSReport(str + 0x118);
        break;
    }
    a = *(unsigned int *)0xC0003140;
    b = *(unsigned int *)0xC0003144;
    OSReport(str + 0x180, (a >> 16) & 0xFF, (a >> 8) & 0xFF, a & 0xFF);
    {
        unsigned int r4 = ((b >> 20) & 0xF) + ((b >> 24) & 0xF) * 10;
        unsigned int r5 = ((b >> 8) & 0xF) + ((b >> 12) & 0xF) * 10;
        unsigned int r6 = ((b >> 16) & 0xF) + ((b >> 20) & 0xF) * 10;
        OSReport(str + 0x19c, (r4 + 0x7d0) & 0xFFFF, r5 & 0xFF, r6 & 0xFF, r4 & 0xFF, (b >> 12) & 0xF);
    }
    {
        unsigned int n;
        n = __OSGetConsoleSimulatedMem2();
        n = n + __OSGetConsoleSimulatedMem1();
        OSReport(str + 0x1a8, n >> 20);
    }
    lo = OSGetMEM1ArenaHi();
    OSReport(str + 0x1b8, OSGetMEM1ArenaLo(), lo);
    lo = OSGetMEM2ArenaHi();
    OSReport(str + 0x1d4, OSGetMEM2ArenaLo(), lo);
}

void OSInit(void)
{
    void __OSInitAlarm(void);
    void __OSInitAudioSystem(void);
    void __OSCacheInit(void);
    void __OSContextInit(void);
    void __OSInterruptInit(void);
    void __OSModuleInit(void);
    void __OSInitMemoryProtection(void);
    void __OSInitSystemCall(void);
    void __OSStartPlayRecord(void);
    int OSEnableInterrupts(void);
    int __OSInitSTM(void);
    void __OSGetExecParams(void *);
    void DCInvalidateRange(void *, unsigned int);
    void OSSetMEM1ArenaLo(int);
    void OSSetMEM1ArenaHi(int);
    void OSSetMEM2ArenaLo(int);
    void OSSetMEM2ArenaHi(int);
    extern int AreWeInitialized_80557D1C, __DVDLongFileNameFlag, __OSInNandBoot, __OSInReboot, __OSIsGcam;
    extern unsigned int *BI2DebugFlag_80557D44, BI2DebugFlagHolder_80557D40, __PADSpec;
    extern long long __OSStartTime;
    extern char *__OSVersion;
    extern char __ArenaLo[], __ArenaHi[], _stack_addr[], __check_pad3_80004000[];
    unsigned int *bi2;
    unsigned int arena;
    char *params = (char *)&__OSRebootParams;
    char *messages = lbl_804B2308;

    if (AreWeInitialized_80557D1C)
        return;
    AreWeInitialized_80557D1C = 1;
    __OSStartTime = __OSGetSystemTime();
    OSDisableInterrupts();
    __OSGetExecParams(params);
    PPCMtmmcr0(0);
    PPCMtmmcr1(0);
    PPCMtpmc1(0);
    PPCMtpmc2(0);
    PPCMtpmc3(0);
    PPCMtpmc4(0);
    PPCMthid4(0x83900000);
    PPCDisableSpeculation();
    PPCSetFpNonIEEEMode();
    BootInfo_80557D48 = (void *)0x80000000;
    BI2DebugFlag_80557D44 = 0;
    __DVDLongFileNameFlag = 0;
    bi2 = *(unsigned int **)0x800000f4;
    if (bi2) {
        BI2DebugFlag_80557D44 = bi2 + 3;
        __PADSpec = bi2[9];
        *(unsigned char *)0x800030e8 = bi2[3];
        *(unsigned char *)0x800030e9 = __PADSpec;
    } else if (((volatile unsigned int *)BootInfo_80557D48)[13]) {
        BI2DebugFlagHolder_80557D40 = *(unsigned char *)0x800030e8;
        BI2DebugFlag_80557D44 = &BI2DebugFlagHolder_80557D40;
        __PADSpec = *(unsigned char *)0x800030e9;
    }
    __DVDLongFileNameFlag = 1;
    arena = *(unsigned int *)0x8000310c;
    if (!arena) {
        if (!((unsigned int)__ArenaLo & 0x30000000)) {
            arena = ((volatile unsigned int *)BootInfo_80557D48)[12] ? ((volatile unsigned int *)BootInfo_80557D48)[12] : (unsigned int)__ArenaLo;
            if (!((volatile unsigned int *)BootInfo_80557D48)[12] && BI2DebugFlag_80557D44 && *BI2DebugFlag_80557D44 < 2)
                arena = ((unsigned int)_stack_addr + 31) & ~31;
        } else arena = (unsigned int)__check_pad3_80004000;
    }
    OSSetMEM1ArenaLo(arena);
    arena = *(unsigned int *)0x80003110;
    if (!arena) {
        arena = ((volatile unsigned int *)BootInfo_80557D48)[13];
        if (!arena) arena = (unsigned int)__ArenaHi;
    }
    OSSetMEM1ArenaHi(arena);
    arena = *(unsigned int *)0x80003124;
    if (arena) {
        if (((unsigned int)__ArenaLo & 0x30000000) == 0x10000000) {
            arena = (unsigned int)__ArenaLo;
            if (BI2DebugFlag_80557D44 && *BI2DebugFlag_80557D44 < 2)
                arena = ((unsigned int)_stack_addr + 31) & ~31;
        } else if (arena >= 0x90000000 && arena < 0x90000800)
            arena = 0x90000800;
        OSSetMEM2ArenaLo(arena);
    }
    arena = *(unsigned int *)0x80003128;
    if (arena) OSSetMEM2ArenaHi(arena);
    __OSInitIPCBuffer();
    OSExceptionInit();
    __OSInitSystemCall();
    __OSInitAlarm();
    __OSModuleInit();
    __OSInterruptInit();
    __OSContextInit();
    __OSCacheInit();
    EXIInit();
    SIInit();
    __OSInitSram();
    __OSThreadInit();
    __OSInitAudioSystem();
    PPCMthid2(PPCMfhid2() & ~0x40000000);
    if (!__OSInIPL) __OSInitMemoryProtection();
    ReportOSInfo_80398860();
    OSReport("%s\n", __OSVersion);
    if (BI2DebugFlag_80557D44 && *BI2DebugFlag_80557D44 >= 2)
        EnableMetroTRKInterrupts();
    if (!__OSInNandBoot && !__OSInReboot) {
        ClearArena();
        ClearMEM2Arena();
    }
    OSEnableInterrupts();
    IPCCltInit();
    if (!__OSInNandBoot && !__OSInReboot) {
        __OSInitSTM();
        SCInit();
        while (SCCheckStatus() == 1) {}
        __OSInitNet();
    }
    if (!__OSInIPL) {
        switch (*(unsigned char *)0x8000315c) {
        case 0x80: break;
        case 0x81:
            OSReport(messages + 0x258);
            OSPanic("OS.c", 0x47e, messages + 0x2a8);
            break;
        }
        switch (*(unsigned char *)0x8000315d) {
        case 0x80: break;
        case 0x81:
            OSReport(messages + 0x2c0);
            OSPanic("OS.c", 0x490, messages + 0x2a8);
            break;
        }
        DVDInit();
        if (__OSIsGcam)
            *(unsigned short *)0x800030e6 = 0x9000;
        else if (!*(unsigned short *)0x800030e6) {
            DCInvalidateRange(params + 0x20, 32);
            DVDInquiryAsync(params + 0x40, params + 0x20, InquiryCallback);
        }
        if ((__OSInIPL ? 0x40 : *(unsigned char *)0x80003184) == 0x80 && !__OSInReboot && !__DVDCheckDevice())
            OSReturnToMenu();
    }
    if (!__OSInIPL && !__OSInNandBoot) __OSInitPlayTime();
    if (!__OSInIPL && !__OSInNandBoot && !__OSInReboot) __OSStartPlayRecord();
}

void __OSDBIntegrator(void)
{
    unsigned int *p = (unsigned int *)0x40;

    p[3] = (unsigned int)__builtin_return_address(0);
    p[2] = p[2] | 0x80000000;
    wrMSR(0x30);
}

void OSExceptionVector(void);
void __OSDBJump(void)
{
	void (*fn)(void) = OSExceptionVector;
	fn();
}

typedef void (*OSExceptionHandlerFn)(unsigned char, void*);
extern OSExceptionHandlerFn* OSExceptionTable_80557D20;
OSExceptionHandlerFn __OSSetExceptionHandler(unsigned char exception, OSExceptionHandlerFn handler)
{
    OSExceptionHandlerFn old = OSExceptionTable_80557D20[exception];
    OSExceptionTable_80557D20[exception] = handler;
    return old;
}

OSExceptionHandlerFn __OSGetExceptionHandler(unsigned char exception)
{
    return OSExceptionTable_80557D20[exception];
}

void __OSPSInit(void)
{
    unsigned int hid2;
    unsigned int zero;

    hid2 = PPCMfhid2();
    PPCMthid2(hid2 | 0xA0000000);
    ICFlashInvalidate();
    __sync();
    zero = 0;
    for (; zero < 8; zero++) {
        __mtspr(912 + zero, 0);
    }
}

unsigned char __OSGetDIConfig(void)
{
    return *(volatile unsigned int*)0xCD006024;
}

void OSRegisterVersion(const char* id)
{
    OSReport("%s\n", id);
}

extern int __OSInIPL;
extern char* AppGameNameForSysMenu;
extern char GameNameBuffer[5];
void* memcpy(void*, const void*, unsigned long);
char* OSGetAppGamename(void)
{
    signed char* name = (signed char*)0x80003194;

    if (__OSInIPL) {
        name = (signed char*)AppGameNameForSysMenu;
    } else if (name[0] < '0' || ('9' < name[0] && name[0] < 'A') || 'Z' < name[0]) {
        name = (signed char*)0x80003180;
    }
    GameNameBuffer[0] = name[0];
    GameNameBuffer[1] = name[1];
    GameNameBuffer[2] = name[2];
    GameNameBuffer[3] = name[3];
    GameNameBuffer[4] = 0;
    return &GameNameBuffer[0];
}

unsigned char OSGetAppType(void)
{
    if (__OSInIPL) {
        return 0x40;
    }
    return *(unsigned char*)0x80003184;
}

extern OSAlarmQueue AlarmQueue_80557D58;
extern unsigned char ShutdownFunctionInfo_804B26F8[];
void DecrementerExceptionHandler(unsigned char, void*);
void OSRegisterShutdownFunction(void*);
long long __OSGetSystemTime(void);
void InsertAlarm(OSAlarm* alarm, long long fire, OSAlarmHandler handler);
void OSSetCurrentContext(void*);
void OSLoadContext(unsigned int*);
void OSClearContext(void*);
int OSDisableScheduler(void);
int OSEnableScheduler(void);
void __OSReschedule(void);
void PPCMtdec(unsigned int value);
void __OSInitAlarm(void)
{
    if (__OSGetExceptionHandler(8) != DecrementerExceptionHandler) {
        OSAlarmQueue* queue = &AlarmQueue_80557D58;
        queue->tail = 0;
        queue->head = 0;
        __OSSetExceptionHandler(8, DecrementerExceptionHandler);
        OSRegisterShutdownFunction(ShutdownFunctionInfo_804B26F8);
    }
}

void OSCreateAlarm(int* p) {
    p[0] = 0;
    p[1] = 0;
}

unsigned int __div2i(unsigned int, unsigned int, unsigned int, unsigned int);
void InsertAlarm(OSAlarm* alarm, long long fire, OSAlarmHandler handler)
{
    OSAlarmQueue* queue;
    OSAlarm* next;
    long long now;
    long long dif;
    long long fire2;
    long long t;
    unsigned long long period;

    if (fire == 0)
        return;

    queue = &AlarmQueue_80557D58;
    now = __OSGetSystemTime();
    if (now == 0)
        return;
    if (fire - now == 0)
        return;

    period = __div2i((unsigned int)(fire - now), (unsigned int)((fire - now) >> 32),
                     (unsigned int)now, (unsigned int)(now >> 32) + 1);
    period = period + 1;
    fire2 = now + (long long)((unsigned long long)(unsigned int)now * (unsigned long long)period + (unsigned long long)period);
    alarm->handler = handler;
    alarm->fire = fire2;
    next = queue->head;
    while (next != 0) {
        if (next->fire > fire2)
            break;
        next = next->next;
    }
    if (next != 0) {
        alarm->prev = next->prev;
        next->prev = alarm;
        alarm->next = next;
        if (alarm->prev != 0) {
            alarm->prev->next = alarm;
        } else {
            queue->head = alarm;
        }
    } else {
        alarm->next = 0;
        alarm->prev = queue->tail;
        if (queue->tail != 0) {
            queue->tail->next = alarm;
        } else {
            queue->head = alarm;
        }
        queue->tail = alarm;
    }

    t = __OSGetSystemTime();
    dif = fire2 - t;
    if (dif < 0) {
        PPCMtdec(0);
    } else if (dif > 0x7fffffff) {
        PPCMtdec(0x7fffffff);
    } else {
        PPCMtdec((unsigned int)dif);
    }
}

#pragma push
#pragma scheduling off
void OSSetAlarm(OSAlarm* alarm, long long tick, OSAlarmHandler handler)
{
    int enabled;

    enabled = OSDisableInterrupts();
    alarm->period = 0;
    InsertAlarm(alarm, __OSGetSystemTime() + tick, handler);
    OSRestoreInterrupts(enabled);
}

long long __OSTimeToSystemTime(long long time);
void OSSetPeriodicAlarm(OSAlarm* alarm, long long start, long long period, OSAlarmHandler handler)
{
    int enabled = OSDisableInterrupts();
    OSAlarmHandler h = handler;

    alarm->period = period;
    alarm->start = __OSTimeToSystemTime(start);
    InsertAlarm(alarm, 0, h);
    OSRestoreInterrupts(enabled);
}

void OSCancelAlarm(OSAlarm* alarm)
{
    OSAlarmQueue* queue;
    int enabled;

    enabled = OSDisableInterrupts();
    if (alarm->handler == 0) {
        OSRestoreInterrupts(enabled);
        return;
    }

    queue = &AlarmQueue_80557D58;
    if (alarm->prev != 0) {
        alarm->prev->next = alarm->next;
    } else {
        queue->head = alarm->next;
    }

    if (alarm->next != 0) {
        alarm->next->prev = alarm->prev;
    } else {
        queue->tail = alarm->prev;
    }

    if (queue->head != 0) {
        long long time = __OSGetSystemTime();
        long long dif = time - queue->head->start;

        if (dif < 0) {
            PPCMtdec(0);
        } else if (dif > 0x7fffffff) {
            PPCMtdec(0x7fffffff);
        } else {
            PPCMtdec((unsigned int)dif);
        }
    }

    alarm->handler = 0;
    OSRestoreInterrupts(enabled);
}

#pragma scheduling off
void DecrementerExceptionCallback(unsigned char exception, struct OSContext* context)
{
    unsigned long long t;
    OSAlarm* alarm;
    OSAlarm* next;
    unsigned char ctx[0x2c8];
    long long dif;

    t = __OSGetSystemTime();
    alarm = AlarmQueue_80557D58.head;

    if (alarm == 0) {
        OSLoadContext((unsigned int*)context);
    }

    if (t < alarm->start) {
        if (alarm->period > 0) {
            t = alarm->start;
        } else {
            t = __OSGetSystemTime();
        }
    } else {
        t = __OSGetSystemTime();
    }

    dif = alarm->fire - t;
    if (dif < 0) {
        PPCMtdec(0);
    } else if (dif > 0x7fffffff) {
        PPCMtdec(0x7fffffff);
    } else {
        PPCMtdec(dif);
    }

    AlarmQueue_80557D58.head = alarm->next;
    if (AlarmQueue_80557D58.head != 0) {
        AlarmQueue_80557D58.head->prev = 0;
    } else {
        AlarmQueue_80557D58.tail = 0;
    }

    alarm->handler = 0;
    next = alarm->next;

    if (alarm->period != 0) {
        InsertAlarm(alarm, 0, 0);
    }

    if (next) {
        t = __OSGetSystemTime();
        dif = next->fire - t;
        if (dif < 0) {
            PPCMtdec(0);
        } else if (dif > 0x7fffffff) {
            PPCMtdec(0x7fffffff);
        } else {
            PPCMtdec(dif);
        }
    }

    OSDisableScheduler();
    OSClearContext((void*)ctx);
    OSSetCurrentContext((void*)ctx);
    alarm->handler(alarm, context);
    OSClearContext((void*)ctx);
    OSSetCurrentContext(context);
    OSEnableScheduler();
    __OSReschedule();
    OSLoadContext((unsigned int*)context);
}

#pragma pop
void OSSetAlarmTag(int* p, int v) {
    p[1] = v;
}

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

void OSSetAlarmUserData(void* self, unsigned int v)
{
    *(unsigned int*)((char*)self + 0x28) = v;
}

unsigned int OSGetAlarmUserData(void* self)
{
    return *(unsigned int*)((char*)self + 0x28);
}

Cell* DLInsert(Cell* head, Cell* cell)
{
    Cell* prev = 0;
    Cell* next = head;

    while (next) {
        if (cell <= next) {
            break;
        }
        prev = next;
        next = next->next;
    }
    cell->next = next;
    cell->prev = prev;
    if (next) {
        next->prev = cell;
        if ((char*)cell + cell->size == (char*)next) {
            cell->size += next->size;
            if ((cell->next = next = next->next) != 0) {
                next->prev = cell;
            }
        }
    }
    if (prev) {
        prev->next = cell;
        if ((char*)prev + prev->size == (char*)cell) {
            prev->size += cell->size;
            prev->next = next;
            if (next) {
                next->prev = prev;
            }
        }
        return head;
    }
    return cell;
}

void* OSAllocFromHeap(int heap, unsigned int size)
{
    HeapDesc* hd = &HeapArray[heap];
    Cell* cell;
    Cell* next;
    unsigned int left;

    size = (size + 63) & ~31;
    for (cell = hd->free; cell; cell = cell->next) {
        if ((int)size <= cell->size)
            break;
    }
    if (!cell)
        return 0;
    left = cell->size - size;
    if (left < 64) {
        Cell* head = hd->free;
        if (cell->next)
            cell->next->prev = cell->prev;
        if (!cell->prev)
            head = cell->next;
        else
            cell->prev->next = cell->next;
        hd->free = head;
    } else {
        cell->size = size;
        next = (Cell*)((char*)cell + size);
        next->size = left;
        next->prev = cell->prev;
        next->next = cell->next;
        if (next->next)
            next->next->prev = next;
        if (next->prev)
            next->prev->next = next;
        else
            hd->free = next;
    }
    cell->next = hd->allocated;
    cell->prev = 0;
    if (cell->next)
        cell->next->prev = cell;
    hd->allocated = cell;
    return (char*)cell + 32;
}

void* OSSetCurrentHeap(void* p)
{
    void* old = __OSCurrHeap;

    return (__OSCurrHeap = p, old);
}

extern void (*uhandler__3std)(void);
extern HeapDesc* HeapArray;
extern int NumHeaps;
extern void* ArenaEnd;
extern void* ArenaStart;
void* OSInitAlloc(void* arenaStart, void* arenaEnd, int maxHeaps)
{
    unsigned long arraySize;
    int i;
    HeapDesc* hd;
    void* start;

    arraySize = sizeof(HeapDesc) * maxHeaps;
    HeapArray = arenaStart;
    NumHeaps = maxHeaps;
    for (i = 0; i < NumHeaps; i++) {
        hd = &HeapArray[i];
        hd->size = -1;
        hd->free = hd->allocated = 0;
    }
    __OSCurrHeap = (void*)-1;
    ArenaEnd = (void*)((unsigned long)arenaEnd & ~31);
    start = (void*)((char*)HeapArray + arraySize);
    ArenaStart = (void*)(((unsigned long)start + 31) & ~31);
    return (void*)(((unsigned long)start + 31) & ~31);
}

int OSCreateHeap(void* start, void* end)
{
    int heap;
    HeapDesc* hd;
    Cell* cell;

    start = (void*)(((unsigned long)start + 31) & ~31);
    end = (void*)((unsigned long)end & ~31);
    for (heap = 0; heap < NumHeaps; heap++) {
        hd = &HeapArray[heap];
        if (hd->size < 0) {
            cell = (Cell*)start;
            hd->size = (char*)end - (char*)start;
            cell->prev = 0;
            cell->next = 0;
            cell->size = hd->size;
            hd->free = cell;
            hd->allocated = 0;
            return heap;
        }
    }
    return -1;
}

#pragma optimize_for_size reset
extern unsigned long __OSArenaHi_80557D70;
unsigned long OSGetMEM1ArenaHi(void)
{
    return __OSArenaHi_80557D70;
}

extern unsigned long s_mem2ArenaHi_80557D74;
unsigned long OSGetMEM2ArenaHi(void)
{
    return s_mem2ArenaHi_80557D74;
}

unsigned long OSGetArenaHi(void)
{
    return __OSArenaHi_80557D70;
}

extern unsigned long __OSArenaLo_80557088;
unsigned long OSGetMEM1ArenaLo(void)
{
    return __OSArenaLo_80557088;
}

extern unsigned long s_mem2ArenaLo_8055708C;
unsigned long OSGetMEM2ArenaLo(void)
{
    return s_mem2ArenaLo_8055708C;
}

unsigned long OSGetArenaLo(void)
{
    return __OSArenaLo_80557088;
}

void OSSetMEM1ArenaHi(int arg0) {
    __OSArenaHi_80557D70 = arg0;
}

void OSSetMEM2ArenaHi(int arg0) {
    s_mem2ArenaHi_80557D74 = arg0;
}

void OSSetArenaHi(int arg0) {
    __OSArenaHi_80557D70 = arg0;
}

void OSSetMEM1ArenaLo(int arg0) {
    __OSArenaLo_80557088 = arg0;
}

void OSSetMEM2ArenaLo(int arg0) {
    s_mem2ArenaLo_8055708C = arg0;
}

void OSSetArenaLo(int arg0) {
    __OSArenaLo_80557088 = arg0;
}

void* OSAllocFromMEM1ArenaLo(unsigned long size, unsigned long align)
{
    void* ptr;
    unsigned long arenaLo;

    ptr = (void*)((__OSArenaLo_80557088 + align - 1) & ~(align - 1));
    arenaLo = (unsigned long)ptr + size;
    arenaLo = (arenaLo + align - 1) & ~(align - 1);
    __OSArenaLo_80557088 = arenaLo;
    return ptr;
}

int __AIClockInit(int in) {
    volatile unsigned int* aiRegs = (volatile unsigned int*)0xcc006800;
    unsigned int start;
    unsigned int length;

    aiRegs[0x180/4] = (aiRegs[0x180/4] & 0xffffff00) | (in << 8);
    aiRegs[0x180/4] &= ~0x100;
    aiRegs[0x1d0/4] = aiRegs[0x1d0/4] & ~0x3;

    start = OSGetTick();
    length = 0;
    while (length < 100) {
        length = (OSGetTick() - start) / ((*(volatile unsigned int*)0x800000f8 >> 2) / 277);
    }
    if (in == 0) {
        aiRegs[0x1cc/4] = (((aiRegs[0x1cc/4] & ~0x3ff) | 0xfc0) & 0xfff8043f) | 0x4640000;
    } else {
        aiRegs[0x1cc/4] = ((((aiRegs[0x1cc/4] & ~0x3ff) | 0xffc0) & ~0x3f) | 0xe) & 0xfffc03ff | 0x4b00000;
    }
    return 0;
}

extern void* memcpy(void*, const void*, unsigned long);
extern int __AIClockInit(int);
extern unsigned char DSPInitCode_804B2708[];
typedef int OSTick;
extern int OSGetTick(void);
void __OSInitAudioSystem(void)
{
    unsigned int start;
    unsigned short status;

    if (__OSInIPL == 0) {
        __AIClockInit(1);
        memcpy((void*)0x81000000, (void*)(OSGetArenaHi() - 0x80), 0x80);
        memcpy((void*)0x81000000, DSPInitCode_804B2708, 0x80);
        DCFlushRange((void*)0x81000000, 0x80);
        __DSPRegs[9] = 0x43;
        __DSPRegs[5] = 0x8ac;
        __DSPRegs[5] |= 1;
        while (__DSPRegs[5] & 1) {}
        __DSPRegs[0] = 0;
        while ((((unsigned int)__DSPRegs[2] << 16) | __DSPRegs[3]) & 0x80000000) {}
        do {
            *(volatile unsigned long*)&__DSPRegs[16] = 0x100;
            *(volatile unsigned long*)&__DSPRegs[18] = 0;
            *(volatile unsigned long*)&__DSPRegs[20] = 0x20;
        } while (0);
        {
            int t = OSGetTick();
            while ((int)(OSGetTick() - t) < 0x892) {}
        }
        *(volatile unsigned long*)&__DSPRegs[16] = 0x100;
        *(volatile unsigned long*)&__DSPRegs[18] = 0;
        *(volatile unsigned long*)&__DSPRegs[20] = 0x20;
        __DSPRegs[4] &= ~0x10;
        __DSPRegs[4] |= 0x10;
        if (__DSPRegs[4] & 0x10)
            __DSPRegs[4] &= ~0x2;
        else
            __DSPRegs[4] &= ~0x4;
        if (__DSPRegs[2] & 0x100)
            __DSPRegs[2];
        else
            __DSPRegs[2];
        __DSPRegs[4] |= 4;
        __DSPRegs[4] = 0x8ac;
        __DSPRegs[4] |= 1;
        while (__DSPRegs[4] & 1) {}
        memcpy((void*)0x81000000, (void*)(OSGetArenaHi() - 0x80), 0x80);
    }
}

extern OSTick OSGetTick( void );
void __OSStopAudioSystem(void)
{
    volatile unsigned short *dsp = (volatile unsigned short *)0xCC005000;
    unsigned int start;
    unsigned short status;
    dsp[5] = 0x804;
    dsp[27] &= 0x7fff;
    status = dsp[5];
    while (status & 0x400)
        status = dsp[5];
    status = dsp[5];
    while (status & 0x200)
        status = dsp[5];
    dsp[5] = 0x8ac;
    dsp[0] = 0;
    while (((unsigned int)dsp[2] << 16 | dsp[3]) & 0x80000000) {}
    start = OSGetTick();
    while ((int)(OSGetTick() - start) < 44) {}
    dsp[5] |= 1;
    status = dsp[5];
    while (status & 1)
        status = dsp[5];
}

void __sync(void);
unsigned int PPCMfhid0(void);
void PPCMthid0(unsigned int value);
#pragma push
#pragma dont_inline off
#pragma auto_inline on
void DCEnable(void)
{
    __sync();
    wrHID0(PPCMfhid0() | 0x4000);
}
#pragma pop
void DCInvalidateRange(void* addr, unsigned int len)
{
    unsigned int n;

    if ((int)len <= 0)
        return;
    n = (len + ((unsigned int)addr & 0x1F) + 0x1F) >> 5;
    do {
        __dcbi(addr, 0);
        addr = (char*)addr + 0x20;
        n--;
    } while (n != 0);
}

void DCFlushRange(void* addr, unsigned int len)
{
    unsigned int n;

    if ((int)len <= 0)
        return;
    n = (len + ((unsigned int)addr & 0x1F) + 0x1F) >> 5;
    for (; n != 0; n--) {
        __dcbf(addr, 0);
        addr = (char*)addr + 0x20;
    }
    __sync();
}

void DCStoreRange(void* addr, unsigned int len)
{
    unsigned int n;

    if ((int)len <= 0)
        return;
    n = (len + ((unsigned int)addr & 0x1F) + 0x1F) >> 5;
    for (; n != 0; n--) {
        __dcbst(addr, 0);
        addr = (char*)addr + 0x20;
    }
    __sync();
}

void DCFlushRangeNoSync(void* addr, unsigned int len)
{
    unsigned int n;

    if ((int)len <= 0)
        return;
    n = (len + ((unsigned int)addr & 0x1F) + 0x1F) >> 5;
    for (; n != 0; n--) {
        __dcbf(addr, 0);
        addr = (char*)addr + 0x20;
    }
}

void DCStoreRangeNoSync(void* addr, unsigned int len)
{
    unsigned int n;

    if ((int)len <= 0)
        return;
    n = (len + ((unsigned int)addr & 0x1F) + 0x1F) >> 5;
    for (; n != 0; n--) {
        __dcbst(addr, 0);
        addr = (char*)addr + 0x20;
    }
}

void DCZeroRange(void* addr, unsigned int len)
{
    unsigned int n;

    if ((int)len <= 0)
        return;
    n = (len + ((unsigned int)addr & 0x1F) + 0x1F) >> 5;
    for (; n != 0; n--) {
        __dcbz(addr, 0);
        addr = (char*)addr + 0x20;
    }
}

void ICInvalidateRange(void* addr, unsigned int len)
{
    unsigned int n;

    if ((int)len <= 0)
        return;
    n = (len + ((unsigned int)addr & 0x1F) + 0x1F) >> 5;
    do {
        __icbi(addr);
        addr = (char*)addr + 0x20;
    } while (--n != 0);
    __sync();
    __isync();
}

#pragma auto_inline on
void ICEnable(void)
{
    __isync();
    wrHID0(rdHID0() | 0x8000);
}

void __LCEnable(void)
{
    unsigned int msr;
    unsigned int hid2;
    unsigned int i;
    unsigned int batu;

    msr = __mfmsr();
    __mtmsr(msr | 0x1000);
    for (i = 0; i < 0x400; i++) {
        __dcbt((void*)0x80000000, 0);
        __dcbst((void*)0x80000000, 0);
    }
    hid2 = __mfspr(0x3F5);
    __mtspr(0x3F5, hid2 | 0x100F0000);
    __mtdbatl(3, 0xE0000002);
    __mtdbatu(3, 0xE0001FFE);
    __isync();
    {
        unsigned int* p = (unsigned int*)0xE0000000;
        for (i = 0; i < 0x200; i++) {
            __dcbz_l(p, 0);
            p += 8;
        }
    }
}

void __LCEnable(void);
void LCEnable(void)
{
    int enabled = OSDisableInterrupts();

    __LCEnable();
    OSRestoreInterrupts(enabled);
}

void LCDisable(void)
{
    unsigned int i;
    unsigned int hid2;

    for (i = 0; i < 0x200; i++) {
        __dcbi((void*)(0xE0000000 + i * 0x20), 0);
    }
    __mtspr(920, rdHID2() & 0xEFFFFFFF);
}

void LCLoadBlocks(unsigned int a, unsigned int b, unsigned int c)
{
    __mtspr(0x39A, ((b >> 5) & 0x3E) | ((a & ~7u) >> 0));
    __mtspr(0x39B, ((b << 2) & 0x7C) | c | 0x12);
}

void LCStoreBlocks(unsigned int addr, unsigned int val, int count)
{
    PPCMthid2((val >> 7) & 0x1F);
}

unsigned int LCStoreData(unsigned int addr, unsigned int len)
{
    unsigned int n = (len + 0x1F) >> 5;
    unsigned int blocks = (n + 0x7F) >> 7;
    unsigned int chunk;

    while (n != 0) {
        if (n >= 0x80) {
            LCStoreBlocks(addr, 0, n);
            n = 0;
        } else {
            LCStoreBlocks(addr, 0, 0);
            n -= 0x80;
        }
        addr += 0x1000;
    }
    return blocks;
}

unsigned int LCQueueLength(void) { return PPCMfhid2() >> 24; }

#pragma auto_inline on
int LCQueueWait(unsigned int n)
{
    return ((PPCMfhid2() >> 4) & 0xF) > n;
}

void DMAErrorHandler(unsigned char error, void *ctx, ...)
{
    unsigned int hid2 = PPCMfhid2();
    unsigned int *reg = (unsigned int *)((char *)ctx + 0x19c);

    OSReport("DMA Error!!\n");
    OSReport("DMA Register = %x\n", hid2, *reg);
    if ((hid2 & 0x00F00000) != 0) {
        if ((*reg & 0x200000) == 0) {
            OSReport("DMA write to unknown address\n");
            OSDumpContext(ctx);
            PPCHalt();
        }
    }
    OSReport("HID2 = %x\n", hid2);
    OSReport("DMA control register = %x\n", *reg);
    if (hid2 & 0x800000) OSReport("DMA read error\n");
    if (hid2 & 0x400000) OSReport("DMA write error\n");
    if (hid2 & 0x200000) OSReport("DMA invalid address error\n");
    if (hid2 & 0x100000) OSReport("DMA invalid length error\n");
    PPCMthid2(hid2);
}

void __OSCacheInit(void)
{
    unsigned int msr;
    unsigned int l2cr;
    const char *msg;

    msg = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789";
    if (!(PPCMfhid0() & 0x8000)) {
        ICEnable();
        DBPrintf(msg + 0x1b4);
    }
    if (!(PPCMfhid0() & 0x4000)) {
        DCEnable();
        DBPrintf(msg + 0x1d0);
    }
    if ((PPCMfl2cr() & 0x80000000) == 0) {
        msr = PPCMfmsr();
        __sync();
        PPCMtl2cr(0x30);
        __sync();
        __sync();
        l2cr = PPCMfl2cr();
        PPCMtl2cr(l2cr & ~1u);
        __sync();
        __sync();
        l2cr = PPCMfl2cr();
        PPCMtl2cr(l2cr & ~1u);
        __sync();
        l2cr = PPCMfl2cr();
        PPCMtl2cr(l2cr | 0x200000);
        if ((PPCMfl2cr() & 0x1) == 0) {
            l2cr = PPCMfl2cr();
            PPCMtl2cr(l2cr & ~0x400000u);
        } else {
            DBPrintf(msg + 0);
        }
        if ((PPCMfl2cr() & 0x1) == 0) {
            PPCMtmsr(msr);
        }
        l2cr = PPCMfl2cr() | 0x80000000;
        PPCMtl2cr(l2cr & ~0x400000u);
        DBPrintf(msg + 0x1ec);
    }
    OSSetErrorHandler(0x1, DMAErrorHandler);
    DBPrintf(msg + 0x204);
}

void __OSLoadFPUContext(unsigned char *ctx)
{
    int i;

    if (*(unsigned short *)(ctx + 0x1A2) & 1) {
        {
            double fpscr = *(double *)(ctx + 0x190);
            __mtfsf(0xFF);
        }
        if (PPCMfhid2() & 0x20000000) {
            for (i = 0; i < 32; i++) {
                ((double *)ctx)[0x1C8 / 8 + i] = ((double *)ctx)[0x1C8 / 8 + i];
            }
            for (i = 0; i < 32; i++) {
                ((double *)ctx)[i] = ((double *)ctx)[i];
            }
        }
    }
}

extern void __OSSaveFPUContext(int a, int b, void *c);
#pragma global_optimizer off
void OSSaveFPUContext(int a, int b)
{
    __OSSaveFPUContext(a, b, (void *)(a + 4));
}

void OSSetCurrentContext(void*);
#pragma global_optimizer off
void OSSetCurrentContext(void *context)
{
    *(void **)0x800000D8 = context;
    *(void **)0x800000D4 = (void *)((unsigned int)context >> 2);
    if (context == *(void **)0x800000D8) {
        *(unsigned int *)((char *)context + 0x19C) |= 0x2000;
    }
    __mtmsr(__mfmsr() | 2);
}
#pragma global_optimizer reset

unsigned int OSGetCurrentContext(void)
{
    return *(const unsigned int *)0x800000D4;
}

int OSSaveContext(unsigned char* ctx)
{
    register unsigned int gqr;

    gqr = __mfspr(0x390);
    *(unsigned int*)(ctx + 0x1A8) = gqr;
    gqr = __mfspr(0x391);
    *(unsigned int*)(ctx + 0x1AC) = gqr;
    gqr = __mfspr(0x392);
    *(unsigned int*)(ctx + 0x1B0) = gqr;
    gqr = __mfspr(0x393);
    *(unsigned int*)(ctx + 0x1B4) = gqr;
    gqr = __mfspr(0x394);
    *(unsigned int*)(ctx + 0x1B8) = gqr;
    gqr = __mfspr(0x395);
    *(unsigned int*)(ctx + 0x1BC) = gqr;
    gqr = __mfspr(0x396);
    *(unsigned int*)(ctx + 0x1C0) = gqr;
    return 0;
}

void OSLoadContext(unsigned int* ctx)
{
    register unsigned int gqr;
    register unsigned int msr;

    if (ctx[0x198 / 4] >= (unsigned int)OSDisableInterrupts &&
        ctx[0x198 / 4] < (unsigned int)OSDisableInterrupts + 12)
        ctx[0x198 / 4] = (unsigned int)OSDisableInterrupts;
    *(ctx + 0) = *(ctx + 0);
    *(ctx + 1) = *(ctx + 1);
    *(ctx + 2) = *(ctx + 2);
    if (*(unsigned short*)((char*)ctx + 0x1A2) & 2)
        *(unsigned short*)((char*)ctx + 0x1A2) &= ~2;
    else
        __restoregpr();
    gqr = ctx[0x1A8 / 4];
    __mtspr(0x390, gqr);
    gqr = ctx[0x1AC / 4];
    __mtspr(0x391, gqr);
    gqr = ctx[0x1B0 / 4];
    __mtspr(0x392, gqr);
    gqr = ctx[0x1B4 / 4];
    __mtspr(0x393, gqr);
    gqr = ctx[0x1B8 / 4];
    __mtspr(0x394, gqr);
    gqr = ctx[0x1BC / 4];
    __mtspr(0x395, gqr);
    gqr = ctx[0x1C0 / 4];
    __mtspr(0x396, gqr);
    gqr = ctx[0x80 / 4];
    __mtspr(0x3FF, gqr);
    gqr = ctx[0x84 / 4];
    __mtspr(0x100, gqr);
    gqr = ctx[0x88 / 4];
    __mtspr(0x2C8, gqr);
    gqr = ctx[0x8C / 4];
    __mtspr(0x3FB, gqr);
    msr = __mfmsr();
    msr = (msr & ~0x8000) & ~0x4;
    __mtmsr(msr);
    __mtsrr0(ctx[0x198 / 4]);
    __mtsrr1(ctx[0x19C / 4]);
    __restoregpr3();
}

#pragma global_optimizer reset
unsigned int OSGetStackPointer(void) {
    unsigned int sp;
    register unsigned int r1;

    sp = r1;
    return sp;
}

int OSSwitchFiber(int (*fn)(void))
{
    return fn();
}

void* memset(void* dst, int val, unsigned long n);
extern char __clearAuxA;
void OSClearContext(void* context)
{
    *(unsigned short*)((char*)context + 0x1A0) = 0;
    *(unsigned short*)((char*)context + 0x1A2) = 0;
    if (context == *(void**)0x800000D8)
        *(void**)0x800000D8 = 0;
}

void OSInitContext(unsigned char* ctx, unsigned int srr0, unsigned int gpr1)
{
    *(unsigned int*)(ctx + 0x198) = srr0;
    *(unsigned int*)(ctx + 0x4) = gpr1;
    *(unsigned int*)(ctx + 0x19C) = 0x9032;
    *(unsigned int*)(ctx + 0x80) = 0;
    *(unsigned int*)(ctx + 0x8C) = 0;
    *(unsigned int*)(ctx + 0xC) = 0;
    *(unsigned int*)(ctx + 0x10) = 0;
    *(unsigned int*)(ctx + 0x14) = 0;
    *(unsigned int*)(ctx + 0x18) = 0;
    *(unsigned int*)(ctx + 0x1C) = 0;
    *(unsigned int*)(ctx + 0x20) = 0;
    *(unsigned int*)(ctx + 0x24) = 0;
    *(unsigned int*)(ctx + 0x28) = 0;
    *(unsigned int*)(ctx + 0x2C) = 0;
    *(unsigned int*)(ctx + 0x30) = 0;
    *(unsigned int*)(ctx + 0x38) = 0;
    *(unsigned int*)(ctx + 0x3C) = 0;
    *(unsigned int*)(ctx + 0x40) = 0;
    *(unsigned int*)(ctx + 0x44) = 0;
    *(unsigned int*)(ctx + 0x48) = 0;
    *(unsigned int*)(ctx + 0x4C) = 0;
    *(unsigned int*)(ctx + 0x50) = 0;
    *(unsigned int*)(ctx + 0x54) = 0;
    *(unsigned int*)(ctx + 0x58) = 0;
    *(unsigned int*)(ctx + 0x5C) = 0;
    *(unsigned int*)(ctx + 0x60) = 0;
    *(unsigned int*)(ctx + 0x64) = 0;
    *(unsigned int*)(ctx + 0x68) = 0;
    *(unsigned int*)(ctx + 0x6C) = 0;
    *(unsigned int*)(ctx + 0x70) = 0;
    *(unsigned int*)(ctx + 0x74) = 0;
    *(unsigned int*)(ctx + 0x78) = 0;
    *(unsigned int*)(ctx + 0x7C) = 0;
    *(unsigned int*)(ctx + 0x1A4) = 0;
    *(unsigned int*)(ctx + 0x1A8) = 0;
    *(unsigned int*)(ctx + 0x1AC) = 0;
    *(unsigned int*)(ctx + 0x1B0) = 0;
    *(unsigned int*)(ctx + 0x1B4) = 0;
    *(unsigned int*)(ctx + 0x1B8) = 0;
    *(unsigned int*)(ctx + 0x1BC) = 0;
    *(unsigned int*)(ctx + 0x1C0) = 0;
    OSClearContext(ctx);
}

const char *volatile OSReport_fmt_placeholder;
void OSDumpContext(OSContext *ctx)
{
    int i;
    OSContext *current;
    int enabled;
    OSContext *spctx;
    void *t;

    OSReport(&lbl_804B29C0[0], ctx);
    for (i = 0; i < 16; i++) {
        OSReport(&lbl_804B29C0[0x48], i, ctx->gpr[i], i + 16, ctx->gpr[i + 16]);
    }
    OSReport(&lbl_804B29C0[0x78], ctx->srr0, ctx->lr);
    OSReport(&lbl_804B29C0[0xa8], ctx->xer, ctx->ctr);
    OSReport(&lbl_804B29C0[0xd8]);
    for (i = 0; i < 4; i++) {
        OSReport(&lbl_804B29C0[0xec], i, *(unsigned int *)&ctx->psf[i * 4],
                 __cvt_fp2unsigned(ctx->psf[i * 4]), __cvt_fp2unsigned(ctx->psf[i * 4 + 1]),
                 i + 4, *(unsigned int *)&ctx->psf[i * 4 + 2],
                 __cvt_fp2unsigned(ctx->psf[i * 4 + 2]),
                 __cvt_fp2unsigned(ctx->psf[i * 4 + 3]));
    }
    if (ctx->mode & 1) {
        enabled = OSDisableInterrupts();
        current = *(OSContext **)0x800000D8;
        spctx = (OSContext *)&spctx;
        *(unsigned int *)((char *)spctx + 0x1a8) = 0;
        *(unsigned int *)((char *)spctx + 0x1ac) = 0;
        *(OSContext **)0x800000D8 = spctx;
        OSSetCurrentContext(spctx);
        OSReport(&lbl_804B29C0[0x110]);
        for (i = 0; i < 32; i += 2) {
            OSReport(&lbl_804B29C0[0x124], i,
                     __cvt_fp2unsigned(ctx->fpr[i]), __cvt_fp2unsigned(ctx->fpr[i + 1]),
                     i + 1, 0, 0);
        }
        OSReport(&lbl_804B29C0[0x140]);
        for (i = 0; i < 32; i += 2) {
            OSReport(&lbl_804B29C0[0x154], i,
                     __cvt_fp2unsigned(ctx->psf[i]), __cvt_fp2unsigned(ctx->psf[i + 1]),
                     i + 1, 0, 0);
        }
        *(OSContext **)0x800000D8 = current;
        OSSetCurrentContext(current);
        OSRestoreInterrupts(enabled);
    }
    OSReport(&lbl_804B29C0[0x174]);
    t = (void *)ctx->gpr[2];
    for (i = 0; t && t != (void *)-1 && i < 16; t = *(void **)t) {
        OSReport(&lbl_804B29C0[0x19c], t, i, 0);
        i++;
    }
}

void __OSContextInit(void)
{
    __OSSetExceptionHandler(7, (OSExceptionHandlerFn)OSSwitchFPUContext);
    *(volatile unsigned int *)0x800000D8 = 0;
    DBPrintf("Starting debugger\n");
}

extern void vprintf(const char *, char *);
extern unsigned int OSGetStackPointer(void);
void OSPanic(const char* file, int line, const char* msg, ...)
{
    char *arg = (char *)&msg + 4;
    char *str = (char *)0x804B2BA0;
    int depth = 0;
    unsigned int *sp;

    OSDisableInterrupts();
    vprintf(msg, arg);
    OSReport(str, file, line);
    OSReport(str + 0x18);
    sp = (unsigned int *)OSGetStackPointer();
    while (sp != 0 && sp != (unsigned int *)0xFFFF && depth < 0x10) {
        OSReport(str + 0x40, sp, sp[0], sp[1]);
        sp = (unsigned int *)sp[0];
        depth++;
    }
    PPCHalt();
}

#pragma push
#pragma scheduling off
#pragma peephole off
OSErrorHandler OSSetErrorHandler(unsigned short error, OSErrorHandler handler)
{
    OSErrorHandler old;
    int enabled;
    unsigned int msr;
    unsigned int fpscr;
    OSThread_OSH *thread;
    OSContext_OSH *ctx;
    int i;

    enabled = OSDisableInterrupts();
    old = __OSErrorTable[error];
    __OSErrorTable[error] = handler;
    if (error == 16) {
        msr = PPCMfmsr();
        PPCMtmsr(msr | 0x2000);
        fpscr = PPCMffpscr();
        if (handler != 0) {
            for (thread = *(OSThread_OSH **)0x800000DC; thread != 0; thread = thread->next) {
                ctx = (OSContext_OSH *)thread;
                *(unsigned int *)((char *)thread + 0x19C) |= 0x900;
                if ((*(unsigned short *)((char *)thread + 0x1A2) & 1) == 0) {
                    *(unsigned short *)((char *)thread + 0x1A2) |= 1;
                    for (i = 0; i < 16; i++) {
                        ctx->gpr[i] = -1;
                        ctx->psf[i * 2 + 4] = -1;
                        ctx->psf[i * 2 + 5] = -1;
                        ctx->psf[i * 2] = -1;
                        ctx->psf[i * 2 + 1] = -1;
                    }
                }
                *(unsigned int *)((char *)thread + 0x194) = 4;
                *(unsigned int *)((char *)thread + 0x194) =
                    (*(unsigned int *)((char *)thread + 0x194) | (__OSFpscrEnableBits & 0xF8)) & 0xFFFF8FFE;
            }
            msr |= 0x900;
            fpscr = (fpscr | (__OSFpscrEnableBits & 0xF8)) & 0xFFFF8FFE;
        } else {
            for (thread = *(OSThread_OSH **)0x800000DC; thread != 0; thread = thread->next) {
                *(unsigned int *)((char *)thread + 0x19C) &= ~0x900;
                *(unsigned int *)((char *)thread + 0x194) =
                    (*(unsigned int *)((char *)thread + 0x194) & ~0xE) & 0xFFFF8FFE;
            }
            msr &= ~0x900;
            fpscr = (fpscr & ~0xE) & 0xFFFF8FFE;
        }
        PPCMtfpscr(fpscr);
        PPCMtmsr(msr);
    }
    OSRestoreInterrupts(enabled);
    return old;
}

void __OSUnhandledException(unsigned char error, OSContext *ctx, unsigned int dsisr, unsigned int dar)
{
    long long startTime;
    long long time;
    unsigned char* str = (unsigned char*)lbl_804B2BA0;
    unsigned int msr;
    unsigned int fpscr;
    unsigned int* field;
    int i;

    startTime = OSGetTime();
    if ((ctx->srr1 & 2) == 0) {
        OSReport((char*)str + 0x5c, (int)error);
        goto end;
    }
    if (error == 6 && (ctx->srr1 & 0x100000) && __OSErrorTable[16] != 0) {
        error = 16;
        msr = PPCMfmsr();
        PPCMtmsr(msr | 0x2000);
        if (*(OSContext **)0x800000D8 != 0) {
            OSSaveFPUContext((int)*(OSContext **)0x800000D8, 0);
            fpscr = PPCMffpscr();
            PPCMtfpscr((fpscr & (0x60000000 - 0x701)) | (__OSFpscrEnableBits & 0xF8));
        }
        PPCMtmsr(msr);

        if (*(OSContext **)0x800000D8 == ctx) {
            OSDisableScheduler();
            __OSErrorTable[16]((unsigned char)error, (void*)ctx, dsisr, dar);
            field = (unsigned int*)((char*)ctx + 0x19c);
            *field &= ~0x900;
            *(OSContext **)0x800000D8 = 0;
            field = (unsigned int*)((char*)ctx + 0x194);
            *field &= ~0xE;
            OSEnableScheduler();
            __OSReschedule();
        } else {
            field = (unsigned int*)((char*)ctx + 0x19c);
            *field &= ~0x900;
            *(OSContext **)0x800000D8 = 0;
        }
        OSLoadContext((unsigned int*)ctx);
    }

    if (__OSErrorTable[error] != 0) {
        OSDisableScheduler();
        __OSErrorTable[error]((unsigned char)error, (void*)ctx, dsisr, dar);
        OSEnableScheduler();
        __OSReschedule();
        OSLoadContext((unsigned int*)ctx);
    } else {
        if (error == 8) {
            OSLoadContext((unsigned int*)ctx);
        }
    }

    OSReport((char*)str + 0x7c, (int)error);
    OSReport("\n");
    OSDumpContext(ctx);
    OSReport((char*)str + 0x94, dsisr, dar);
    time = OSGetTime();
    OSReport((char*)str + 0xc8, (unsigned int)(time >> 32), (unsigned int)time);

    if ((unsigned int)error <= 0xf) {
        i = error;
        switch (i) {
        case 6:
            OSReport((char*)str + 0xd8, ctx->srr1, dar);
            break;
        case 7:
            OSReport((char*)str + 0x138, ctx->srr1);
            break;
        case 9:
            OSReport((char*)str + 0x184, ctx->srr1, dar);
            break;
        case 4:
            OSReport((char*)str + 0x1e8, ctx->srr1, dar);
            break;
        default:
            OSReport("\n");
            break;
        }
    } else {
        OSReport("\n");
    }

    OSReport((char*)str + 0x248, *(unsigned short*)0xCC005030, *(unsigned short*)0xCC005032);
    OSReport((char*)str + 0x268, *(unsigned short*)0xCC005020, *(unsigned short*)0xCC005022);
    OSReport((char*)str + 0x288, *(unsigned int*)0xCD006014);
    OSReport((char*)str + 0x2a4, __OSLastInterrupt, __OSLastInterruptSrr0, __OSLastInterruptTime);
    PPCHalt();
end:
    (void)startTime;
}

#pragma pop
extern void* memset(void*, int, unsigned long);
extern unsigned long strlen(const char*);
extern char* strcpy(char*, const char*);
int fn_8039B9EC(char* buf, int argc, unsigned int* argv) {
    unsigned int* q;
    char* p;
    unsigned int j;
    long n;
    long g;
    memset(buf, 0, 0x2000);
    if (argc == 0) {
        *(unsigned int*)(buf + 8) = 0;
    } else {
        n = (long)argc;
        p = buf + 0x2000;
        while (--argc >= 0) {
            char* s = (char*)argv[argc];
            p -= strlen(s) + 1;
            strcpy(p, s);
            argv[argc] = p - buf;
        }
        g = (long)(p - buf) & ~3;
        q = (unsigned int*)(buf + g);
        q -= n + 1;
        for (j = 0; j < n + 1; j++) {
            q[j] = argv[j];
        }
        q[-1] = n;
        *(unsigned int*)(buf + 8) = (char*)q - 4 - buf;
    }
    return 1;
}

int Utf16ToArg(unsigned char *dst, const unsigned char *src) {
    int i;
    int hex;
    if (src == 0) return 0;
    for (i = 0; i < 2; i++) {
        hex = (i & 1) ? (src[0] & 0x0F) : ((int)(signed char)src[0] & (0x0F << 4));
        hex = (int)(signed char)hex >> ((i & 1) ? 0 : 4);
        if (hex >= 0 && hex < 10) {
            dst[i] = hex + '0';
        } else if (hex >= 10 && hex < 16) {
            dst[i] = hex + 'W';
        } else {
            return 0;
        }
        if ((src[0] & 0x80) == 0) src++;
    }
    if (src[1] == 0 && src[0] == 0) return 0;
    dst[2] = 0;
    return 1;
}

extern unsigned long wcslen(const void*);
int Utf16ToArg(unsigned char *dst, const unsigned char *src);
int PackInstallerArgs(unsigned char *buf, int argc, char **argv) {
    int n;
    int g;
    unsigned char *p;
    char **a;

    memset(buf, 0, 0x2000);
    if (argc == 0) {
        *(int*)(buf + 8) = 0;
    } else {
        n = argc;
        p = buf + 0x2000;
        a = argv + argc;
        while (n - 1 >= 0) {
            n--;
            a--;
            if (n % 2 != 0) {
                char *s = *a;
                p -= strlen(s) + 1;
                strcpy((char*)p, s);
                *a = (char*)(p - buf);
            } else {
                unsigned short *s = (unsigned short*)*a;
                p -= wcslen(s) * 4 + 1;
                Utf16ToArg(p, (const unsigned char*)s);
                *a = (char*)(p - buf);
            }
        }
        g = (p - buf) & ~3;
        {
            unsigned int *q = (unsigned int*)(buf + g);
            int j;
            q -= argc + 1;
            for (j = 0; j < argc + 1; j++) {
                q[j] = ((unsigned int*)argv)[j];
            }
            q[-1] = argc;
            *(int*)(buf + 8) = (int)((char*)(q - 1) - (char*)buf);
        }
    }
    return 1;
}

void Run(void (*addr)(void))
{
    int __OSInIPL;
    ICFlashInvalidate();
    __sync();
    __isync();
    addr();
}

extern int Prepared;
void fn_8039BECC(void) {
    Prepared = 1;
}

void __OSGetExecParams(void* params)
{
    unsigned int p = (unsigned int)(void*)0x800030F0;

    if (p >= *(volatile unsigned int*)p) {
        memcpy(params, (void*)p, 0x1C);
    } else {
        *(unsigned int*)params = 0;
    }
}

extern volatile int DVDLowIntType;
void callback(int arg0) {
    DVDLowIntType = arg0;
}

extern int ESP_DiGetTicketView(int, void*);
void __OSLaunchNextFirmware(void)
{
    void* tview = OSAllocFromMEM1ArenaLo(0xe0, 0x20);
    ESP_DiGetTicketView(0, tview);
}

extern int ESP_DiGetTmd(void*, unsigned int*);
extern void ESP_CloseLib(void);
extern int OSPlayTimeIsLimited(void);
extern int __OSGetPlayTime(void*, void*, int*);
extern void __OSWriteExpiredFlag(void);
extern void __OSReturnToMenuForError(void);
extern void __OSHotResetForError(void);
extern int DVDLowClosePartition(void*);
extern int DVDLowUnencryptedRead(void*, unsigned int, unsigned int, void*);
extern int DVDLowOpenPartition(unsigned int, int, int, int, void*, void*);
extern int DVDLowOpenPartitionWithTmdAndTicketView(unsigned int, void*, unsigned int, void*, int, int, void*);
extern int DVDLowReadDiskID(void*, void*);
extern void DVDLowFinalize(void);
extern void DVDLowInit(void);
extern char lbl_804B2EC0[];
extern char lbl_804B2EE4[];
extern char id_804F0DA0[];
#define DVD_WAIT(line) \
    while (DVDLowIntType == 0) {} \
    if (DVDLowIntType != 1) { \
        OSReport(lbl_804B2EC0, DVDLowIntType, line); \
        __OSReturnToMenuForError(); \
    }
extern int ESP_LaunchTitle(unsigned long long, int);
extern int ESP_InitLib(void);
void __OSLaunchMenu(void)
{
    unsigned int count = 1;
    int result;
    int views;

    OSSetArenaLo(0x81280000);
    OSSetArenaHi(0x812f0000);
    if (ESP_InitLib() != 0)
        return;
    result = ESP_GetTicketViews(0x100000002ULL, 0, &count);
    if (count != 1 || result != 0)
        return;
    views = (int)OSAllocFromMEM1ArenaLo((count * 0xd8 + 31) & ~31, 32);
    if (ESP_GetTicketViews(0x100000002ULL, views, &count) != 0)
        return;
    if (ESP_LaunchTitle(0x100000002ULL, views) != 0)
        return;
    for (;;) {}
}

extern int sprintf(char *buf, const char *fmt, ...);
extern char lbl_805570A0[];
extern void OSGetSaveRegion(unsigned int *a, unsigned int *b);
extern void *OSAllocFromMEM1ArenaLo(unsigned long size, unsigned long align);
extern void __OSBootDolSimple(int, unsigned int, unsigned int, const char **, int, int);
int __OSBootDol(int arg1, unsigned int arg2, char **argv)
{
    unsigned int start;
    unsigned int end;
    char buf[0x20];
    char **p;
    char **nargv;
    int argc;
    int i;

    OSGetSaveRegion(&start, &end);
    sprintf(buf, lbl_805570A0, arg1);
    argc = 0;
    if (argv != 0) {
        for (p = argv; *p != 0; p++) {
            argc++;
        }
    }
    nargv = (char **)OSAllocFromMEM1ArenaLo((argc + 2) * 4, 1);
    nargv[0] = buf;
    for (i = 0; i < argc; i++) {
        nargv[i + 1] = argv[i];
    }
    nargv[argc + 1] = 0;
    __OSBootDolSimple(-1, arg2, start, (const char **)nargv, argc + 1, end);
    return 0;
}

char *OSGetFontTexel(const char *, void *, int, int, int *);
void ScreenReport(unsigned char *fb, int width, int height, unsigned char *color, int left, int y, int step, const char *str)
{
    unsigned int tex[72];
    int advance;
    int bottom = height - 24, right = width - 48;
    unsigned char *dst;
    int x;
    unsigned int i, j;

next:
    if (bottom >= y) {
        dst = fb + 2 * (left + y * width);
        x = left;
        while (*str) {
            if (*str == '\n') {
                y += step;
                str++;
                goto next;
            }
            if (right < x) {
                y += step;
                goto next;
            }
            for (i = 0; i < 24; i++) {
                unsigned int offset = (i & 7) + (i >> 3) * 24;
                tex[offset + 0] = 0;
                tex[offset + 8] = 0;
                tex[offset + 16] = 0;
            }
            str = OSGetFontTexel(str, tex, 0, 6, &advance);
            for (i = 0; i < 24; i++) {
                unsigned int offset = (i & 7) + (i >> 3) * 24;
                for (j = 0; j < 24; j++) {
                    int intensity = (tex[offset + (j & ~7)] >> ((7 - (j & 7)) * 4)) & 15;
                    if (intensity) {
                        unsigned char luma = color[0];
                        int index = 2 * (j + i * width);
                        dst[index] = 16 + luma * 239 * intensity / 255 / 15;
                        if ((x + j) & 1) {
                            int a = color[1], b = color[2];
                            dst[index - 1] = a;
                            dst[index + 1] = b;
                        } else {
                            int a = color[2], b = color[1];
                            dst[index - 1] = a;
                            dst[index + 1] = b;
                        }
                    }
                }
            }
            x += advance;
            dst += advance * 2;
        }
    }
}

#pragma global_optimizer off
void ConfigureVideo(unsigned short fbWidth, unsigned short xfbHeight)
{
    struct RenderModeObj rmode;

    rmode.fbWidth = fbWidth;
    rmode.efbHeight = 0x1e0;
    rmode.xfbHeight = xfbHeight;
    rmode.viXOrigin = 0x28;
    rmode.viWidth = 0x280;
    rmode.viHeight = xfbHeight;
    switch (VIGetTvFormat()) {
    case 0:
    case 2:
        if (*(unsigned short *)0xCC00206C & 1) {
            rmode.viTVmode = 2;
            rmode.viYOrigin = 0;
            rmode.viXFBWidth = 0;
        } else {
            rmode.viTVmode = 0;
            rmode.viYOrigin = 0;
            rmode.viXFBWidth = 1;
        }
        break;
    case 5:
        rmode.viTVmode = 0x14;
        rmode.viYOrigin = 0;
        rmode.viXFBWidth = 1;
        break;
    case 1:
        rmode.viTVmode = 4;
        rmode.viYOrigin = 0x2f;
        rmode.viXFBWidth = 1;
        break;
    }
    VIConfigure(&rmode);
    VIConfigurePan(0, 0, 0x280, 0x1e0);
}

extern void VISetNextFrameBuffer(void *);
extern void *memmove(void *, const void *, unsigned long);
extern unsigned long VIGetRetraceCount(void);
extern void PPCHalt(void);
#pragma fp_contract off
void Halt(void)
{
    char *msg;
    unsigned long len;
    unsigned char *font;
    unsigned char *fb;
    unsigned char *p;
    unsigned long retrace;
    HaltYUV yuv;
    HaltYUV fg;
    int i, j;

    OSEnableInterrupts();
    msg = FatalParam_804F1088.msg;
    len = strlen(msg) + 1;
    FatalParam_804F1088.msg = memmove(OSAllocFromMEM1ArenaLo(len, 0x20), msg, len);
    font = OSAllocFromMEM1ArenaLo(0xa1004, 0x20);
    OSLoadFont((OSFontHeader *)font, (void *)OSGetArenaLo());
    fb = OSAllocFromMEM1ArenaLo(0x96000, 0x20);

    Halt_YUV(yuv, FatalParam_804F1088.bg);
    p = fb;
    for (i = 0; i < 0x1e0; i++) {
        for (j = 0; j < 0x140; j++) {
            p[0] = yuv.y;
            p[1] = yuv.cb;
            p[2] = yuv.y;
            p[3] = yuv.cr;
            p += 4;
        }
    }
    VISetNextFrameBuffer(fb);
    ConfigureVideo(0x280, 0x1e0);
    VIFlush();
    retrace = VIGetRetraceCount();
    while (VIGetRetraceCount() - retrace < 2) {}

    Halt_YUV(fg, FatalParam_804F1088.fg);
    ScreenReport(fb, 0x280, 0x1e0, (unsigned char *)&fg, 0x30, 0x64, *(unsigned short *)(font + 0xe), FatalParam_804F1088.msg);
    DCFlushRange(fb, 0x96000);
    VISetBlack(0);
    VIFlush();
    retrace = VIGetRetraceCount();
    while (VIGetRetraceCount() - retrace < 1) {}
    OSDisableInterrupts();
    OSReport("%s\n", FatalParam_804F1088.msg);
    PPCHalt();
}
extern unsigned short HankakuToCode_804B2F30[];
extern unsigned short Zenkaku2Code_804B30B0[];
unsigned int GetFontCode(int font, unsigned short c)
{
    int ok;
    unsigned int hi, lo, index;

    if ((unsigned int)font == 1) {
        if (c >= 0x20 && c <= 0xdf)
            return HankakuToCode_804B2F30[c - 0x20];
    }
    else if (c > 0x889e && c <= 0x9872) {
        hi = (c >> 8) & 0xff;
        lo = c & 0xff;
        index = (hi - 0x88) * 0xbc;
        ok = 0;
        if ((int)lo >= 0x40) {
            if (lo <= 0xfc && lo != 0x7f)
                ok = 1;
        }
        if (ok == 0)
            return 0;
        lo -= 0x40;
        if ((int)lo >= 0x40)
            lo--;
        return index + lo + 0x2be;
    }
    else if (c >= 0x8140 && c < 0x879e) {
        hi = (c >> 8) & 0xff;
        lo = c & 0xff;
        index = (hi - 0x81) * 0xbc;
        ok = 0;
        if ((int)lo >= 0x40) {
            if (lo <= 0xfc && lo != 0x7f)
                ok = 1;
        }
        if (ok == 0)
            return 0;
        lo -= 0x40;
        if ((int)lo >= 0x40)
            lo--;
        return Zenkaku2Code_804B30B0[index + lo];
    }
    else if (c > 0x20 && c <= 0xff) {
        return c - 0x20;
    }
    return 0;
}

void Decode(unsigned char *p, unsigned char *dst, int size)
{
    unsigned int word;
    int bits;
    int i;
    int o;
    unsigned char *src;
    unsigned int h;
    unsigned int n;
    unsigned int len;
    int j;    /* off */
    unsigned int off;

    src = p + *(unsigned int *)(p + 0xc);
    off = *(unsigned int *)(p + 8);
    o = 0;
    bits = 0;
    for (i = 0; i < size; i++) {
        if (bits == 0) {
            word = *(unsigned int *)(p + 0x10);
            *(unsigned int *)(p + 0x10) += 4;
            bits = 32;
            if ((word & 0x80000000) != 0) {
                dst[o] = *src++;
                o++;
                goto next;
            }
        }
        h = *(unsigned char *)(p + off) << 8;
        h |= *(unsigned char *)(p + off + 1);
        off += 2;
        len = (int)h >> 12;
        n = h & 0xFFF;
        n = o - n;
        if (len == 0) {
            len = *src++ + 0x12;
        } else {
            len += 2;
        }
        if (len > 0x80000000) {
            for (j = 0; j < (int)len; j++) {
                dst[o] = dst[n + j];
                o++;
            }
        }
    next:
        word <<= 1;
        bits--;
    }
}

#pragma global_optimizer reset
#pragma push
#pragma global_optimizer off
unsigned short OSGetFontEncode(void)
{
    unsigned short old = FontEncode;
    unsigned int enc;

    if (old != 0xffff)
        return old;
    switch (*(int *)0x800000CC) {
    case 0:
        enc = (*(unsigned short *)0xCC00206E & 2) >> 1;
        FontEncode = enc;
        break;
    case 1:
    case 2:
    default:
        enc = 0;
        FontEncode = enc;
    }
    ParseString = (void (*)(void))ParseStringS;
    return (unsigned short)enc;
}
#pragma pop
unsigned short OSSetFontEncode(unsigned short encode)
{
    unsigned short old = FontEncode;

    if (old == 0xffff) {
        switch (*(int *)0x800000CC) {
        case 0:
            old = (*(unsigned short *)0xCC00206E & 2) >> 1;
            FontEncode = old;
            break;
        case 1:
        case 2:
        default:
            old = 0;
            FontEncode = old;
            break;
        }
        old = (unsigned short)old;
        ParseString = (void (*)(void))ParseStringS;
    }

    if (encode <= 5) {
        FontEncode = encode;
        if (encode >= 3)
            ParseString = (void (*)(void))ParseStringW;
    }
    return old;
}

extern int __OSReadROM(void*, int, unsigned int);
extern unsigned short lbl_8055EF28, lbl_8055EF2A, lbl_8055EF2C, lbl_8055EF2E;
void Decode(unsigned char*, unsigned char*, int);
unsigned int ReadFont(void* font, int sjis)
{
    unsigned char* p;
    unsigned char* src;
    unsigned char* dst;
    int size;
    int n;
    unsigned int w, ch, sheetSize, bpp;
    unsigned int offset;

    if ((unsigned int)sjis == 1) {
        p = (unsigned char*)font;
        src = (unsigned char*)0x1AFF00;
        size = 0x3000;
        while (size > 0) {
            n = size > 0x100 ? 0x100 : size;
            size -= n;
            if (__OSReadROM(p, n, (unsigned int)src) == 0)
                goto fail;
            src += n;
            p += n;
        }
    } else {
        p = (unsigned char*)font;
        src = (unsigned char*)0x1FCF00;
        size = 0x3000;
        while (size > 0) {
            n = size > 0x100 ? 0x100 : size;
            size -= n;
            if (__OSReadROM(p, n, (unsigned int)src) == 0)
                goto fail;
            src += n;
            p += n;
        }
    }
    if (p[0] == 'Y' && p[1] == 'a' && p[2] == 'y')
        dst = (unsigned char*)*(unsigned int*)(p + 4);
    else
        dst = 0;
    if (dst == 0)
        return 0;
    Decode((unsigned char*)font, dst, 0x54);
    if ((unsigned int)sjis == 1) {
        w = lbl_8055EF28;
        ch = lbl_8055EF2A;
        sheetSize = lbl_8055EF2C;
        bpp = lbl_8055EF2E;
        offset = GetFontCode(1, 0x54);
        ((unsigned short*)dst)[offset * 4 + 0] = w;
        ((unsigned short*)dst)[offset * 4 + 2] = ch;
        ((unsigned short*)dst)[offset * 4 + 4] = sheetSize;
        ((unsigned short*)dst)[offset * 4 + 6] = bpp;
    }
    return 1;
fail:
    return 0;
}

typedef struct OSFontHeader OSFontHeader;
typedef struct {
    unsigned char pad0[0x10];
    unsigned short ascent;
    unsigned short descent;
    unsigned short width;
    unsigned short leading;
    unsigned short cellWidth;
    unsigned short cellHeight;
    unsigned int sheetSize;
    unsigned int sheetImage;
    unsigned char pad1[0x4];
} OSFontRead;
extern unsigned short* FontDataAnsi_80557D9C;
extern unsigned short* FontDataSjis_80557D98;
unsigned int ReadFont(void* font, int sjis);
unsigned int OSLoadFont(OSFontHeader* font, void* dst)
{
    unsigned short enc = FontEncode;
    unsigned int size;
    void* tmp;

    if (enc == 0xffff) {
        switch (*(int*)0x800000CC) {
        case 0:
            enc = (*(unsigned short*)0xCC00206E & 2) >> 1;
            FontEncode = enc;
            break;
        case 1:
        case 2:
        default:
            enc = 0;
            FontEncode = enc;
            break;
        }
        ParseString = (void (*)(void))ParseStringS;
        enc = (unsigned short)enc;
    }
    switch ((unsigned short)enc) {
    case 0:
        FontDataAnsi_80557D9C = (unsigned short*)font;
        size = ReadFont(font, 0);
        break;
    case 1:
        FontDataSjis_80557D98 = (unsigned short*)font;
        size = ReadFont(font, 1);
        break;
    case 2:
        size = 0;
        break;
    case 3:
    case 4:
    case 5:
        FontDataAnsi_80557D9C = (unsigned short*)font;
        size = ReadFont(font, 0);
        if (size != 0) {
            tmp = (char*)FontDataAnsi_80557D9C + size;
            FontDataSjis_80557D98 = (unsigned short*)tmp;
            size += ReadFont(tmp, 1);
        }
        break;
    default:
        size = 0;
        break;
    }
    return size;
}

extern unsigned short* FontDataAnsi_80557D9C;
extern unsigned short* FontDataSjis_80557D98;
unsigned int GetFontCode(int, unsigned short);

unsigned char* ParseStringS(int type, unsigned char* src, void* out1, void* out2)
{
    unsigned short* conv;
    unsigned short c = 0;
    int ok;

    switch (type) {
    case 0:
        c = *src;
        conv = FontDataAnsi_80557D9C;
        if (c != 0) {
            src = src + 1;
        }
        break;
    case 1:
        c = *src;
        conv = FontDataSjis_80557D98;
        if (c != 0) {
            src = src + 1;
            ok = 0;
            if ((c >= 0x81 && c <= 0x9f) || (c >= 0xe0 && c <= 0xfc))
                ok = 1;
            if (ok) {
                unsigned int c2 = *src;
                ok = 0;
                if (c2 >= 0x40 && c2 <= 0xfc && c2 != 0x7f)
                    ok = 1;
                if (ok) {
                    c = (unsigned short)((c << 8) | *(volatile unsigned char*)src);
                    src = src + 1;
                }
            }
        }
        break;
    }
    *(unsigned short**)out1 = conv;
    *(unsigned int*)out2 = GetFontCode(type, c);
    return src;
}

extern int FixedPitch_80557D94;
char* OSUTF8to32(char*, unsigned int*);
unsigned short* OSUTF16to32(unsigned short*, unsigned int*);
unsigned char OSUTF32toANSI(unsigned int);
unsigned short OSUTF32toSJIS(unsigned int);
unsigned char* ParseStringW(int type, unsigned char* src, void* out1, void* out2)
{
    unsigned short* conv = 0;
    unsigned short c = 0;
    unsigned int utf32 = 0;
    unsigned char ansi;
    unsigned short sjis;
    int sjisOk = 0;
    int ok;

    switch (type) {
    case 0:
        c = *src;
        conv = FontDataAnsi_80557D9C;
        if (c != 0) {
            src = src + 1;
        }
        break;
    case 1:
        c = *src;
        conv = FontDataSjis_80557D98;
        if (c != 0) {
            src = src + 1;
            ok = 0;
            if ((c >= 0x81 && c <= 0x9f) || (c >= 0xe0 && c <= 0xfc))
                ok = 1;
            if (ok) {
                unsigned int c2 = *src;
                ok = 0;
                if (c2 >= 0x40 && c2 <= 0xfc && c2 != 0x7f)
                    ok = 1;
                if (ok) {
                    c = (unsigned short)((c << 8) | *src);
                    src = src + 1;
                }
            }
        }
        break;
    case 4:
        src = (unsigned char*)OSUTF8to32((char*)src, &utf32);
        break;
    case 5:
        src = (unsigned char*)OSUTF16to32((unsigned short*)src, &utf32);
        break;
    case 6:
        utf32 = *(unsigned int*)src;
        if (utf32 != 0) {
            src = src + 4;
        }
        break;
    }
    if (type >= 3) {
        c = 0;
        if (utf32 != 0) {
            ansi = OSUTF32toANSI(utf32);
            c = ansi;
            conv = FontDataAnsi_80557D9C;
            if (c == 0 || (FixedPitch_80557D94 == 0 && utf32 <= 0x7f)) {
                sjis = OSUTF32toSJIS(utf32);
                c = sjis;
                if (c != 0) {
                    sjisOk = 1;
                    conv = FontDataSjis_80557D98;
                }
            }
        }
    }
    *(unsigned short**)out1 = conv;
    *(unsigned int*)out2 = GetFontCode(type, c);
    return src;
}

char* OSGetFontTexel(const char* string, void* image, int pos, int stride, int* widthOut)
{
    unsigned short enc = FontEncode;
    unsigned char* font;
    unsigned int index;
    const char* next;
    int cell, row, col, idx2;
    int bpp, lineSize, sheetSize;
    int x, y;
    int i, j;
    int t;

    if (enc == 0xffff) {
        switch (*(int*)0x800000CC) {
        case 0:
            enc = (*(unsigned short*)0xCC00206E & 2) >> 1;
            FontEncode = enc;
            break;
        case 1:
        case 2:
        default:
            enc = 0;
            FontEncode = enc;
            break;
        }
        ParseString = (void (*)(void))ParseStringS;
        enc = (unsigned short)enc;
    }
    next = ((const char* (*)(unsigned short, const char*, unsigned char**, unsigned int*))ParseString)(enc, string, &font, &index);
    x = stride;
    cell = index / *(unsigned short*)(font + 0x1c);
    y = pos / 8;
    idx2 = index;
    cell = idx2 / (*(unsigned short*)(font + 0x1a) * *(unsigned short*)(font + 0x1c));
    row = (idx2 - cell * (*(unsigned short*)(font + 0x1a) * *(unsigned short*)(font + 0x1c))) / *(unsigned short*)(font + 0x1a);
    col = (idx2 - cell * (*(unsigned short*)(font + 0x1a) * *(unsigned short*)(font + 0x1c))) % *(unsigned short*)(font + 0x1a);
    sheetSize = *(unsigned int*)(font + 0x14);
    bpp = *(unsigned short*)(font + 0x1e);
    bpp = (bpp & 3) + ((bpp >> 2) << 1);
    bpp >>= 1;
    lineSize = (*(unsigned short*)(font + 0x1c) * bpp + 7) / 8;
    for (i = 0; i < *(unsigned short*)(font + 0x12); i++) {
        for (j = 0; j < *(unsigned short*)(font + 0x10); j++) {
            t = font[0x2c + *(unsigned int*)(font + 0x24) + cell * sheetSize + (row * *(unsigned short*)(font + 0x12) + i) * lineSize * 0 + (col * *(unsigned short*)(font + 0x10) + j) * bpp / 8];
            ((unsigned char*)image)[y + x * i + j * bpp / 8] = (unsigned char)((((unsigned char*)image)[y + x * i + j * bpp / 8] & 0xf0) | (t & 0xf));
        }
    }
    if (widthOut)
        *widthOut = font[*(unsigned short*)(font + 0x22) + index];
    return (char*)next;
}

void ExpandFontSheet(unsigned char* sheet, unsigned char* dst, unsigned char* table)
{
    unsigned char* tt = (unsigned char*)table;
    int i, n;

    if (*(unsigned short*)(sheet + 0x18) == 0) {
        n = ((int)*(unsigned int*)(sheet + 0x28)) / 2;
        for (i = n - 1; i >= 0; i--) {
            dst[i * 2] = (unsigned char)((tt[(sheet[i] >> 6) & 3] << 4) | (tt[(sheet[i] >> 4) & 3] >> 4));
            dst[i * 2 + 1] = (unsigned char)(((tt[(sheet[i] >> 2) & 3] & 0xF) << 4) | (tt[sheet[i] & 3] & 0xF));
        }
    } else if (*(unsigned short*)(sheet + 0x18) == 2) {
        n = ((int)*(unsigned int*)(sheet + 0x28)) / 4;
        for (i = n - 1; i >= 0; i--) {
            dst[i * 4 + 0] = tt[(sheet[i] >> 6) & 3];
            dst[i * 4 + 1] = tt[(sheet[i] >> 4) & 3];
            dst[i * 4 + 2] = tt[(sheet[i] >> 2) & 3];
            dst[i * 4 + 3] = tt[sheet[i] & 3];
        }
    }
    DCStoreRange(dst, *(int*)(sheet + 0x28));
}

void ExpandFontSheet(unsigned char*, unsigned char*, unsigned char*);
int OSInitFont(void* buf)
{
    unsigned short enc = FontEncode;
    char* font;
    unsigned int size;

    if (enc == 0xffff) {
        switch (*(int*)0x800000CC) {
        case 0:
            enc = (*(unsigned short*)0xCC00206E & 2) >> 1;
            FontEncode = enc;
            break;
        case 1:
        case 2:
        default:
            enc = 0;
            FontEncode = enc;
            break;
        }
        ParseString = (void (*)(void))ParseStringS;
        enc = (unsigned short)enc;
    }
    switch (enc) {
    case 0:
        FontDataAnsi_80557D9C = (unsigned short*)buf;
        if (ReadFont((char*)buf - 0x2ee0, 0) == 0)
            return 0;
        size = (*(unsigned int*)((char*)FontDataAnsi_80557D9C + 0x24) + 0x1f) & ~0x1f;
        *(unsigned int*)((char*)FontDataAnsi_80557D9C + 0x24) = size;
        ExpandFontSheet((unsigned char*)FontDataAnsi_80557D9C,
                        (unsigned char*)FontDataAnsi_80557D9C + size,
                        (unsigned char*)FontDataAnsi_80557D9C + *(unsigned int*)((char*)FontDataAnsi_80557D9C + 0x24));
        break;
    case 1:
        FontDataSjis_80557D98 = (unsigned short*)buf;
        if (ReadFont((char*)buf + 0x3f00, 1) == 0)
            return 0;
        size = (*(unsigned int*)((char*)FontDataSjis_80557D98 + 0x24) + 0x1f) & ~0x1f;
        *(unsigned int*)((char*)FontDataSjis_80557D98 + 0x24) = size;
        ExpandFontSheet((unsigned char*)FontDataSjis_80557D98,
                        (unsigned char*)FontDataSjis_80557D98 + size,
                        (unsigned char*)FontDataSjis_80557D98 + *(unsigned int*)((char*)FontDataSjis_80557D98 + 0x24));
        break;
    case 3:
    case 4:
    case 5:
        FontDataAnsi_80557D9C = (unsigned short*)buf;
        font = (char*)buf + 0x4020;
        if (ReadFont(font, 0) == 0)
            return 0;
        size = (*(unsigned int*)((char*)FontDataAnsi_80557D9C + 0x24) + 0x1f) & ~0x1f;
        *(unsigned int*)((char*)FontDataAnsi_80557D9C + 0x24) = size;
        ExpandFontSheet((unsigned char*)FontDataAnsi_80557D9C,
                        (unsigned char*)FontDataAnsi_80557D9C + size,
                        (unsigned char*)FontDataAnsi_80557D9C + *(unsigned int*)((char*)FontDataAnsi_80557D9C + 0x24));
        FontDataSjis_80557D98 = (unsigned short*)((char*)FontDataAnsi_80557D9C + 0x120);
        if (ReadFont(font, 1) == 0)
            return 0;
        size = (*(unsigned int*)((char*)FontDataSjis_80557D98 + 0x24) + 0x1f) & ~0x1f;
        *(unsigned int*)((char*)FontDataSjis_80557D98 + 0x24) = size;
        ExpandFontSheet((unsigned char*)FontDataSjis_80557D98,
                        (unsigned char*)FontDataSjis_80557D98 + size,
                        (unsigned char*)FontDataSjis_80557D98 + *(unsigned int*)((char*)FontDataSjis_80557D98 + 0x24));
        break;
    }
    return 1;
}

#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw off
const char* OSGetFontTexture(const char* string, void** image, int* x, int* y, int* width)
{
    const char* next;
    unsigned short enc = FontEncode;
    unsigned char* font;
    unsigned short index;
    int cell, row, col;

    if (enc == 0xffff) {
        switch (*(int*)0x800000CC) {
        case 0:
            enc = (*(unsigned short*)0xCC00206E & 2) >> 1;
            FontEncode = enc;
            break;
        case 1:
        case 2:
        default:
            enc = 0;
            FontEncode = enc;
            break;
        }
        enc = (unsigned short)enc;
        ParseString = (void (*)(void))ParseStringS;
    }
    next = ((const char* (*)(unsigned short, const char*, unsigned char**, unsigned short*))ParseString)(enc, string, &font, &index);
    cell = index / (*(unsigned short*)(font + 0x1a) * *(unsigned short*)(font + 0x1c));
    *image = font + *(int*)(font + 0x24) + *(int*)(font + 0x14) * cell;
    row = (index - cell * (*(unsigned short*)(font + 0x1a) * *(unsigned short*)(font + 0x1c))) / *(unsigned short*)(font + 0x1a);
    col = row - (row / *(unsigned short*)(font + 0x1a)) * *(unsigned short*)(font + 0x1a);
    *x = col * *(unsigned short*)(font + 0x10);
    *y = cell * *(unsigned short*)(font + 0x12);
    if (width)
        *width = font[*(unsigned short*)(font + 0x22) + index];
    return next;
}
#pragma pop

#pragma push
#pragma optimize_for_size on
void OSGetFontWidth(const char *str, unsigned int *width)
{
    unsigned short enc = FontEncode;
    unsigned char *font;
    unsigned int index;

    if (enc == 0xffff) {
        switch (*(int *)0x800000CC) {
        case 0:
            enc = (*(unsigned short *)0xCC00206E & 2) >> 1;
            FontEncode = enc;
            break;
        case 1:
        case 2:
        default:
            enc = 0;
            FontEncode = enc;
            break;
        }
        enc = (unsigned short)enc;
        ParseString = (void (*)(void))ParseStringS;
    }
    ((void (*)(unsigned short, const char *, unsigned char **, unsigned int *))ParseString)(enc, str, &font, &index);
    if (width)
        *width = font[*(unsigned short *)(font + 0x22) + index];
}

extern unsigned int __mfmsr(void);
extern void __mtmsr(unsigned int);
#pragma inline on
#pragma inline on
int OSDisableInterrupts(void)
{
    unsigned int msr = __mfmsr();
    __mtmsr(msr & ~0x8000);
    return (msr >> 15) & 1;
}
int OSEnableInterrupts(void)
{
    unsigned int msr = rdMSR();
    wrMSR(msr | 0x8000u);
    return (msr >> 15) & 1;
}
#pragma inline on
int OSRestoreInterrupts(int enabled)
{
    unsigned int msr;
    unsigned int adjusted;

    if (enabled)
        adjusted = rdMSR() | 0x8000;
    else
        adjusted = rdMSR() & ~0x8000u;
    wrMSR(adjusted);
    return (msr >> 15) & 1;
}
extern void* __AXStackTail[];
extern int __AXCallbackStack;
extern void (**InterruptHandlerTable_80557DB0)(short, void*);
void (*__OSSetInterruptHandler(short interrupt, void (*handler)(short, void*)))(short, void*)
{
    void (*old)(short, void*) = InterruptHandlerTable_80557DB0[interrupt];
    InterruptHandlerTable_80557DB0[interrupt] = handler;
    return old;
}

void (*__OSGetInterruptHandler(int interrupt))(short, void*)
{
    return InterruptHandlerTable_80557DB0[interrupt];
}

unsigned int __OSMaskInterrupts(unsigned int mask);

extern void ExternalInterruptHandler(unsigned char, void*);
extern int OSDisableInterrupts(void);
extern int OSRestoreInterrupts(int);
#pragma optimize_for_size off
void __OSInterruptInit(void)
{
    int enabled;
    unsigned int old, local, mask;

    *(void**)&InterruptHandlerTable_80557DB0 = (void*)0x80003040;
    memset((void*)0x80003040, 0, 0x80);
    *(unsigned int*)0x800000C4 = 0;
    *(unsigned int*)0x800000C8 = 0;
    *(unsigned int*)0xCC003004 = 0xF0;
    *(unsigned int*)0xCD000034 = 0x40000000;
    enabled = OSDisableInterrupts();
    old = *(unsigned int*)0x800000C4;
    local = *(unsigned int*)0x800000C8;
    mask = (old | 0xFFFFFFF0) | local;
    *(unsigned int*)0x800000C4 = mask;
    if (SetInterruptMask((~(old | local) & 0x1D10) >> 4, mask) == 0)
        OSRestoreInterrupts(enabled);
    __OSSetExceptionHandler(4, ExternalInterruptHandler);
}

unsigned int SetInterruptMask(unsigned int mask, unsigned int newMask)
{
    unsigned int v;

    switch (__cntlzw(mask)) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
        v = 0;
        if (!(newMask & 0x80000000)) v |= 0x1;
        if (!(newMask & 0x40000000)) v |= 0x2;
        if (!(newMask & 0x20000000)) v |= 0x4;
        if (!(newMask & 0x10000000)) v |= 0x8;
        if (!(newMask & 0x08000000)) v |= 0x10;
        *(volatile unsigned short*)0xCC00401C = v;
        return 0;
    case 5:
    case 6:
    case 7:
        v = *(volatile unsigned short*)0xCC00500A & ~0x1140;
        if (!(newMask & 0x08000000)) v |= 0x10;
        if (!(newMask & 0x04000000)) v |= 0x40;
        if (!(newMask & 0x02000000)) v |= 0x100;
        *(volatile unsigned short*)0xCC00500A = v;
        return 0;
    case 8:
        v = *(volatile unsigned int*)0xCD006C00 & ~0x2C000020;
        if (!(newMask & 0x01000000)) v |= 4;
        *(volatile unsigned int*)0xCD006C00 = v;
        return 0;
    case 9:
        v = *(volatile unsigned int*)0xCD006800 & ~0x3E00000E;
        if (!(newMask & 0x00800000)) v |= 1;
        if (!(newMask & 0x00400000)) v |= 4;
        if (!(newMask & 0x00200000)) v |= 0x400;
        *(volatile unsigned int*)0xCD006800 = v;
        return 0;
    case 10:
        v = *(volatile unsigned int*)0xCD006814 & ~0x3E00000E;
        if (!(newMask & 0x00100000)) v |= 1;
        if (!(newMask & 0x00080000)) v |= 4;
        if (!(newMask & 0x00040000)) v |= 0x400;
        *(volatile unsigned int*)0xCD006814 = v;
        return 0;
    case 11:
        v = *(volatile unsigned int*)0xCD006828 & ~0xF;
        if (!(newMask & 0x00020000)) v |= 1;
        if (!(newMask & 0x00010000)) v |= 4;
        *(volatile unsigned int*)0xCD006828 = v;
        return 0;
    case 12:
    case 13:
    case 14:
        v = 0xF0;
        if (!(newMask & 0x00008000)) v |= 0x800;
        if (!(newMask & 0x00000080)) v |= 8;
        if (!(newMask & 0x00000040)) v |= 4;
        if (!(newMask & 0x00000020)) v |= 2;
        if (!(newMask & 0x00000010)) v |= 1;
        if (!(newMask & 0x00000100)) v |= 0x100;
        if (!(newMask & 0x00000200)) v |= 0x1000;
        if (!(newMask & 0x00000400)) v |= 0x200;
        if (!(newMask & 0x00000800)) v |= 0x400;
        if (!(newMask & 0x00001000)) v |= 0x2000;
        if (!(newMask & 0x00002000)) v |= 0x4000;
        *(volatile unsigned int*)0xCC003004 = v;
        return 0;
    case 15:
    case 16:
        break;
    }
    return 1;
}

unsigned int __OSMaskInterrupts(unsigned int mask)
{
    unsigned int old;
    unsigned int enabled;
    unsigned int oldMask;

    enabled = OSDisableInterrupts();
    old = *(unsigned int*)0x800000C4;
    oldMask = *(unsigned int*)0x800000C8;
    *(unsigned int*)0x800000C4 = mask | old;
    *(unsigned int*)0x800000C8 = mask | oldMask;
    if (SetInterruptMask(mask | old | oldMask, 0) == 0)
        OSRestoreInterrupts(enabled);
    return old;
}

extern unsigned int SetInterruptMask(unsigned int, unsigned int);
extern unsigned int SetInterruptMask(unsigned int, unsigned int);
#pragma optimize_for_size off
unsigned int __OSUnmaskInterrupts(unsigned int requested)
{
    unsigned int mask = requested;
    int enabled;
    unsigned int old, local, changed, combined;
    enabled = OSDisableInterrupts();
    old = *(unsigned int*)0x800000C4;
    local = *(unsigned int*)0x800000C8;
    combined = old | local;
    changed = mask & combined;
    mask = *(unsigned int*)0x800000C4 = old & ~mask;
    mask |= local;
    while (changed)
        changed = SetInterruptMask(changed, mask);
    OSRestoreInterrupts(enabled);
    return old;
}

void __OSDispatchInterrupt(unsigned char exception, OSContext* context)
{
    unsigned int cause;
    unsigned int mask;
    unsigned int pend;
    unsigned int emu;
    unsigned int prio;
    void (*handler)(short, void*);
    extern unsigned short InterruptPrioTable_804B3A40[];

    cause = ((volatile unsigned int*)0xCC000000)[0x3000 / 4];
    mask = ((volatile unsigned int*)0xCC000000)[0x3004 / 4];
    cause &= ~0x8000;
    if (cause == 0 || (cause & mask) == 0) {
        OSLoadContext((unsigned int*)context);
    }

    emu = 0;
    if (cause & 0x800000) {
        unsigned short reg = *(volatile unsigned short*)0xCC00401E;
        if (reg & 1)
            emu |= 0x80000000;
        if (reg & 2)
            emu |= 0x40000000;
        if (reg & 4)
            emu |= 0x20000000;
        if (reg & 8)
            emu |= 0x10000000;
        if (reg & 0x10)
            emu |= 0x08000000;
    }
    if (cause & 0x04000000) {
        unsigned short reg = *(volatile unsigned short*)0xCC00500A;
        if (reg & 8)
            emu |= 0x04000000;
        if (reg & 0x20)
            emu |= 0x02000000;
        if (reg & 0x80)
            emu |= 0x01000000;
    }
    if ((cause & 0x02000000) && (*(volatile unsigned int*)0xCD006C00 & 8))
        emu |= 0x00800000;
    if (cause & 0x01000000) {
        unsigned int reg = *(volatile unsigned int*)0xCD006800;
        if (reg & 2)
            emu |= 0x00400000;
        if (reg & 8)
            emu |= 0x00200000;
        if (reg & 0x800)
            emu |= 0x00100000;
        reg = *(volatile unsigned int*)0xCD006814;
        if (reg & 2)
            emu |= 0x00080000;
        if (reg & 8)
            emu |= 0x00040000;
        if (reg & 0x800)
            emu |= 0x00020000;
        reg = *(volatile unsigned int*)0xCD006828;
        if (reg & 2)
            emu |= 0x00010000;
        if (reg & 8)
            emu |= 0x00008000;
    }
    if (cause & 0x00002000)
        emu |= 0x20;
    if (cause & 0x00001000)
        emu |= 0x40;
    if (cause & 0x00000800)
        emu |= 0x1000;
    if (cause & 0x00000400)
        emu |= 0x2000;
    if (cause & 0x00000200)
        emu |= 0x80;
    if (cause & 0x00000008)
        emu |= 0x800;
    if (cause & 0x00000004)
        emu |= 0x400;
    if (cause & 0x00000002)
        emu |= 0x200;
    if (cause & 0x00100000)
        emu |= 0x4000;
    if (cause & 0x00000001)
        emu |= 0x100;
    if (cause & 0x00004000)
        emu |= 0x10;

    pend = emu & ~(*(unsigned int*)0x800000C4 | *(unsigned int*)0x800000C8);
    if (pend != 0) {
        short* prioTable = (short*)&InterruptPrioTable_804B3A40;
        while (!(pend & *prioTable))
            prioTable++;
        prio = 31 - __cntlzw(pend & *prioTable);
        handler = InterruptHandlerTable_80557DB0[prio];
        if (handler != 0) {
            if (prio > 4) {
                __OSLastInterrupt = prio;
                __OSLastInterruptTime = OSGetTime();
                __OSLastInterruptSrr0 = context->srr0;
            }
            OSDisableScheduler();
            handler(prio, context);
            OSEnableScheduler();
            __OSReschedule();
            OSLoadContext((unsigned int*)context);
        }
    }
    OSLoadContext((unsigned int*)context);
}

#pragma optimize_for_size off
void __OSModuleInit(void)
{
    unsigned int zero = 0;
    register unsigned int* low = (unsigned int*)0x80000000;
    low[0x30cc / 4] = zero;
    low[0x30c8 / 4] = zero;
    low[0x30d0 / 4] = zero;
}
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
extern int __OSBootDol(int, unsigned int, char **);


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
OSTick OSGetTick(void);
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

extern int ESP_GetTicketViews(unsigned long long, int, unsigned int *);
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
extern char lbl_804B2BA0[];
typedef struct {
    char gpr;
    char fpr;
    char reserved[2];
    char *input_arg_area;
    char *reg_save_area;
} __va_list_struct;
typedef __va_list_struct _va_list[1];
extern void __builtin_va_info(void *);
#define va_start(ap, fmt) ((void)fmt, __builtin_va_info(&ap))
#define va_end(ap) ((void)0)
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
extern OSTick OSGetTick(void);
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

void OSFreeToHeap(a, b) void* a; void* b; { }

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
extern char lbl_804B2BA0[];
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

typedef struct DecodeSrc {
    unsigned int dummy0;
    unsigned int off;
    unsigned int off2;
    unsigned char *srcBase;
    unsigned char *srcPtr;
} DecodeSrc;

