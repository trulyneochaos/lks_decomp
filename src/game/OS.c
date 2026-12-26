extern void __mtspr(int, unsigned int);
extern void wrHID4_5E20(unsigned int);
extern void __mtspr_hid4(int, unsigned int);
extern unsigned int lbl_8055808C;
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
void fn_803A8558(void);
char lbl_80557100;

extern unsigned int lbl_80003140;
extern unsigned int lbl_80003144;
extern unsigned short lbl_804F0D00;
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

extern unsigned char lbl_80557170;
extern int lbl_80558028;
extern unsigned int lbl_8055801C;
void fn_803B3474(int, void*, int);
void fn_803B3028(int);

extern unsigned char lbl_80557167;
extern unsigned char lbl_80557168;
extern unsigned char lbl_80557169;
extern unsigned char lbl_8055716A;
extern unsigned int lbl_80558020;
extern unsigned int lbl_80558018;
extern unsigned char lbl_804C2060[];
void fn_803B3474(int, void*, int);
void fn_803B3028(int);
void fn_803B49D8(void*);
extern unsigned short lbl_804B3D68[];
extern unsigned short* lbl_804BF7A8[];
extern float lbl_8055F008;
extern int lbl_805580D8;
extern void* lbl_805580E4;
extern int lbl_805580E8;
extern unsigned short lbl_805580D6;
extern unsigned short lbl_805580D0;
extern unsigned short lbl_805580D2;
extern unsigned short lbl_805580D4;
extern int lbl_805580E0;
extern char lbl_804FA420[];
extern void OSSwitchFPUContext(void);
void ICFlashInvalidate(void);
void __sync(void);
void __isync(void);
extern int lbl_80558114;
extern unsigned int lbl_80558100;
extern unsigned int lbl_80558124;
extern unsigned int lbl_80558128;
extern char lbl_804FAE00[];

extern char lbl_804F6BE0[];
extern char lbl_804F6C6C[];
extern int lbl_80557F1C;
extern void (*lbl_80557F20)(int, int);
extern void DCFlushRange(void*, unsigned int);
extern int fn_803E3448(char*, char*, unsigned int, void*, char*);
extern int fn_803E428C(char*, void*, char*);
extern void fn_803AD3F8(void);
extern void fn_803AD3CC(void);

extern unsigned char lbl_80557160;
extern unsigned char lbl_80557161;
extern unsigned char lbl_80557162;
extern unsigned char lbl_80557163;
extern unsigned char lbl_80557164;
extern unsigned char lbl_80557165;
extern unsigned char lbl_80557166;
void fn_803B3474(int, void*, int);
void fn_803B3028(int);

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
extern int lbl_80558224;
extern unsigned char lbl_805571F8[];
extern float lbl_8055F0B8;
extern float lbl_8055F0BC;
extern float lbl_8055F0BC;

typedef struct { unsigned int pad : 26; unsigned int f1 : 3; unsigned int f2 : 3; } GX2F58;
typedef struct { unsigned int lo : 3; unsigned int hi : 3; unsigned int pad : 26; } GX2F58R;
typedef struct { unsigned int lo : 3; unsigned int hi : 3; } GX2F58E;
typedef struct { GX2F58E e[4]; } GX2F58V;

extern unsigned int lbl_80557F98;
extern unsigned int lbl_80557F9C;
extern unsigned char lbl_804F7078[];
extern unsigned char lbl_804F70F0[];

static __inline__ unsigned int GXFlushW(unsigned int v)
{
    lbl_80557F9C = lbl_80557F9C;
    return v;
}

static __inline__ void GXSetW(unsigned int v)
{
    lbl_80557F98 = lbl_80557F98 | v;
}

#define GXSETW(v) (lbl_80557F98 = lbl_80557F98 | (v))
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
extern int lbl_80558220;
extern char lbl_8050D144[];
extern char lbl_8050D120[];
extern unsigned char lbl_80558210;
extern unsigned char lbl_80558211;
void fn_803BE0A4(short, void*);
extern unsigned int lbl_80557194;
extern int lbl_805581BC;
extern char lbl_804C6480[];
extern int* __MIXRmtChannel;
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
void fn_803C2394(int, int, int);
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
extern unsigned long lbl_805581C8;
void fn_803BC5F4(const char* fmt, ...);
extern const char* lbl_80557198;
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
extern QNode *lbl_805581E4, *lbl_805581DC, *lbl_805581E0;
void fn_803BC644(short, void*);
extern void (*lbl_805580F0)(void);
extern int lbl_80558108[2];
extern unsigned int lbl_8055811C;
extern unsigned int lbl_80558120;
extern void* DSPCancelTask(void*);
extern char lbl_804FB280[];
void fn_803B7024(void);
void fn_803C03F0(void);
extern int lbl_80558230[2];
extern unsigned char lbl_80558238;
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

extern unsigned long lbl_80558180;
extern unsigned long lbl_80558184;
extern unsigned long lbl_80558188;
extern unsigned long lbl_8055818C;
void fn_803B8600(void);
typedef struct { unsigned pad : 28; unsigned b : 2; unsigned a : 2; } Bf2190;
typedef struct { unsigned p0 : 29; unsigned f : 1; unsigned p1 : 2; } Bf3DC8;
typedef struct { unsigned int p0 : 27; unsigned int f : 1; unsigned int p1 : 4; } Bf3C90;
typedef struct { unsigned int p0 : 13; unsigned int a : 5; unsigned int p1 : 5; unsigned int b : 5; unsigned int p2 : 4; } Bf33C8;
typedef struct { unsigned int op : 8; unsigned int p1 : 1; unsigned int b : 11; unsigned int p0 : 1; unsigned int a : 11; } Bf3308;
typedef struct { unsigned p0 : 8; unsigned a : 5; unsigned p1 : 5; unsigned b : 5; unsigned p2 : 9; } Bf3418;
extern int lbl_805581D4, lbl_805581D0;
void fn_803BCDA8(void*);
void fn_803BCC1C(void*);
typedef struct { unsigned short pad : 14; unsigned short a : 2; } Bf011C;
typedef struct { unsigned int x : 8; unsigned int pad : 8; unsigned int d : 4; unsigned int m3 : 1; unsigned int b : 3; unsigned int a : 3; unsigned int keep : 3; unsigned int m2 : 1; unsigned int m1 : 1; } PE148;
typedef struct { unsigned int a : 18; unsigned int f : 4; unsigned int b : 10; } GXBF254b;
typedef struct { unsigned int a : 24; unsigned int f : 8; } GXBF174;
typedef struct { unsigned int x : 8; unsigned int pad : 3; unsigned int p8 : 1; unsigned int p9 : 1; unsigned int p7 : 3; unsigned int p6 : 3; unsigned int p5 : 4; unsigned int p10 : 2; unsigned int p4 : 3; unsigned int p3 : 2; unsigned int p2 : 2; } GX2C98;
void fn_803C2C98(int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned char, unsigned int);
extern float lbl_8055EF40;
extern float lbl_8055EFA0, lbl_8055EFA4, lbl_8055EFA8, lbl_8055EFAC, lbl_8055EFB0, lbl_8055EFC0, lbl_8055EFC4;
extern unsigned int lbl_805581A0, lbl_805581A4, lbl_805581A8;
typedef struct { char d[0x38]; } E38;
extern E38 *lbl_805581AC;
extern double fn_803D4F94(double);
void fn_803B8C28(void);
extern void (*_ctors[])(void);
extern void (*_dtors[])(void);
void fn_803D0C38(void);

extern unsigned int lbl_8055710C;
extern unsigned int lbl_80557EF4;
extern unsigned int lbl_80557E94;
extern int lbl_80557EB4;
void fn_803A8BAC(void);
void fn_803AB1A4(void);
void fn_803AF3C8(int, int, void (*)(void));
int fn_803AF82C(int);
void fn_803AF838(void (*)(void));
void fn_803B01A4(void (*)(void));

extern volatile void* __cpReg;
extern unsigned long lbl_80558078;
extern const char* lbl_80557180;
void fn_803B58C8(void);
void fn_803B858C(void);
void fn_803B854C(int*);
typedef struct { unsigned int a : 13; unsigned int f : 3; unsigned int b : 16; } GXBF3;
typedef struct { unsigned int a : 24; unsigned int y : 3; unsigned int x : 1; unsigned int b : 4; } GXBF21;
typedef struct { unsigned int pad : 11; unsigned int size1 : 3; unsigned int size0 : 3; unsigned int addr : 15; } GXTexRegionBits;
typedef struct { unsigned int pad : 15; unsigned int f : 1; unsigned int size : 16; } GXTexSizeBits;
extern unsigned char lbl_805571F0[8];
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
void fn_803C1E38(void);
void fn_803BF708(int, int, int*, int*, int*);
typedef struct { unsigned int a : 28; unsigned int f : 4; } GXBF4;
typedef struct { unsigned int a : 23; unsigned int f : 2; unsigned int b : 7; } GXBF;
typedef struct { unsigned int a : 12; unsigned int f19 : 1; unsigned int f18 : 1; unsigned int b : 18; } GXBF108;
typedef struct { unsigned int a : 16; unsigned int f : 2; unsigned int b : 14; } GXBF254A;
typedef struct { unsigned int a : 12; unsigned int f : 1; unsigned int b : 19; } GXBF254B;
typedef struct { unsigned int f0 : 8; unsigned int f1 : 24; } GXBits19C;
extern unsigned int* const __GXData;
void fn_803B7B14(void);
void fn_803B5D70(void);
void fn_803B6F94(void);
void fn_803B7498(int);
void fn_803B85BC(void*, void*);
void __AXOutQuit(void);
void fn_803B5978(void);
void fn_803B8888(void);
void fn_803B7B6C(void);
void fn_803B5E84(void);
void __AXClQuit(void);
void fn_803B5A54(int* p);

extern float lbl_8055EF44;
void fn_803BF0AC(int, void*);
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
extern int lbl_804C62E0[];
extern int lbl_804C63A0[];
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
extern volatile int lbl_805580F4;
extern volatile int lbl_805580F8;
extern volatile int lbl_805580FC;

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

extern unsigned int lbl_805580AC;

extern unsigned int lbl_805580B0;

extern unsigned char lbl_804F96A0[];
extern void* lbl_805580E4;
extern int lbl_805580E8;

extern unsigned int lbl_805580C0;
extern unsigned int lbl_805580BC;
extern unsigned int lbl_805580B8;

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

extern long long fn_803A338C(long long time);
extern int fn_803AD148(OSAlarm* alarm);
extern void fn_80399808(OSAlarm* alarm);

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
extern HeapDesc* lbl_80557D6C;
extern int lbl_80557D68;
extern void* lbl_80557D60;
extern void* lbl_80557D64;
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
extern void* lbl_80557080;
void* fn_80399CEC();
extern int __OSInIPL;

extern unsigned short lbl_805570B0;
extern void (*lbl_80557D90)(void);
unsigned char* fn_8039E468(int, unsigned char*, void*, void*);
void fn_8039E564(void);
extern unsigned int lbl_805580B4;
int VIGetTvFormat(void);
void fn_803B1E18(void*);
void fn_803B24FC(int, int, int, int);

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

extern unsigned int lbl_80557FE0;
extern unsigned int lbl_80558090;
typedef struct {
    unsigned char pad0[0x480];
    unsigned int value;
    unsigned char pad1[0x17C];
} Unk_804F72A0;
extern Unk_804F72A0 lbl_804F72A0[3];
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
unsigned int PPCMfmsr(void)
{
    return rdMSR();
}

void PPCMtmsr(unsigned int value)
{
    wrMSR(value);
}

unsigned int PPCMfhid0(void)
{
    return rdHID0();
}

void fn_80397E18(unsigned int value)
{
    wrHID0(value);
}

unsigned int PPCMfl2cr(void)
{
    return rdL2CR();
}
void PPCMtl2cr(unsigned int value)
{
    wrL2CR(value);
}

void PPCMtdec(unsigned int value)
{
    wrDEC(value);
}

void fn_80397E38(void)
{
    doSyscall();
}

#pragma push
#pragma optimization_level 1
void PPCHalt(void)
{
    haltLoop();
}
#pragma pop
void PPCMtmmcr0(unsigned int value)
{
    wrMMCR0(value);
}

void PPCMtmmcr1(unsigned int value)
{
    wrMMCR1(value);
}

void PPCMtpmc1(unsigned int value)
{
    wrPMC1(value);
}

void PPCMtpmc2(unsigned int value)
{
    wrPMC2(value);
}

void PPCMtpmc3(unsigned int value)
{
    wrPMC3(value);
}

void PPCMtpmc4(unsigned int value)
{
    wrPMC4(value);
}

unsigned int PPCMffpscr(void)
{
    return rdFPSCR();
}

void PPCMtfpscr(unsigned int value)
{
    wrFPSCR(value);
}

unsigned int PPCMfhid2(void)
{
    return rdHID2();
}

extern char lbl_804B22B8[];
void PPCMthid4(register unsigned int value);

void PPCMthid2(register unsigned int value)
{
    __mtspr(920, value);
}
void PPCMtwpar(register unsigned int value)
{
    wrL2CR(value);
}
#pragma global_optimizer reset
extern unsigned char __DVDThreadQueue[];
void fn_803A3084(void *);
extern void OSSleepThread(void *);
extern int fn_803A1F1C(void);
extern char lbl_804BFDA0[];
extern int lbl_804F1E00[];
extern int IOS_Open(char *, int);
extern int fn_803E1758(void *);

#pragma auto_inline off
#pragma dont_inline on
void PPCDisableSpeculation(void)
{
    fn_80397E18(PPCMfhid0() | 0x200);
}

extern void __mtfsf(unsigned int mask);
void PPCSetFpNonIEEEMode(void)
{
    __mtfsf(0x40);
}

void __OSFPRInit(void);
void OSReport(const char *, ...);
void PPCMthid4(register unsigned int value)
{
    if (value & 0x80000000) {
        wrHID4_5E20(value);
    } else {
        OSReport(lbl_804B22B8);
        wrHID4_5E20(value + 0x80000000);
    }
}

struct OSContext;
extern const char lbl_804B22F0[];
extern int __OSInIPL;
extern char* lbl_80557078;
extern char lbl_80557D38[5];
void OSDumpContext(struct OSContext *);
void PPCHalt(void);
#pragma push
#pragma auto_inline off
#pragma dont_inline on
void fn_80397F8C(void)
{
    unsigned int contextAddress = *(unsigned int *)0xC0;
    struct OSContext *context = (struct OSContext *)(contextAddress + 0x80000000u);

    OSReport(lbl_804B22F0);
    OSDumpContext(context);
    PPCHalt();
}

void __DBExceptionDestination(void)
{
    PPCMtmsr(PPCMfmsr() | 0x30);
    fn_80397F8C();
}

struct DBInterface;
extern struct DBInterface *__DBInterface;
int __DBIsExceptionMarked(unsigned char ex)
{
    return ((const unsigned int *)__DBInterface)[1] & (1u << ex);
}

#pragma pop

#pragma dont_inline reset
#pragma auto_inline reset

void DBPrintf(const char *fmt, ...)
{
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

int InquiryCallback(int result, unsigned int *params)
{
    if (params[3] != 0) {
        *(unsigned short *)0x800030E6 = *(unsigned short *)0x804F0D00 | 0x8000;
    } else {
        *(unsigned short *)0x800030E6 = 1;
    }
    return 0;
}

void __OSDBIntegrator(void)
{
    unsigned int *p = (unsigned int *)0x40;

    p[3] = (unsigned int)__builtin_return_address(0);
    p[2] = p[2] | 0x80000000;
    wrMSR(0x30);
}

void OSExceptionVector(void);
void fn_80399228(void)
{
	((void (*)(void))((char*)OSExceptionVector + 0x38))();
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
}

unsigned char fn_80399398(void)
{
    return *(volatile unsigned int*)0xCD006024;
}

void OSRegisterVersion(const char* id)
{
    OSReport("%s\n", id);
}

extern int __OSInIPL;
extern char* lbl_80557078;
extern char lbl_80557D38[5];
void* memcpy(void*, const void*, unsigned long);
char* fn_803993B8(void)
{
    signed char* name = (signed char*)0x80003194;

    if (__OSInIPL) {
        name = (signed char*)lbl_80557078;
    } else if (name[0] < '0' || ('9' < name[0] && name[0] < 'A') || 'Z' < name[0]) {
        name = (signed char*)0x80003180;
    }
    lbl_80557D38[0] = name[0];
    lbl_80557D38[1] = name[1];
    lbl_80557D38[2] = name[2];
    lbl_80557D38[3] = name[3];
    lbl_80557D38[4] = 0;
    return &lbl_80557D38[0];
}

unsigned char fn_8039943C(void)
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

long long fn_803A338C(long long time);
void fn_80399784(OSAlarm* alarm, long long start, long long period, OSAlarmHandler handler)
{
    int enabled = OSDisableInterrupts();
    OSAlarmHandler h = handler;

    alarm->period = period;
    alarm->start = fn_803A338C(start);
    InsertAlarm(alarm, 0, h);
    OSRestoreInterrupts(enabled);
}

#pragma pop
void fn_80399B9C(int* p, int v) {
    p[1] = v;
}

int fn_80399BA4(int final)
{
    OSAlarm* alarm;
    OSAlarm* next;

    if (final) {
        alarm = AlarmQueue_80557D58.head;
        next = alarm ? alarm->next : 0;
        while (alarm) {
            if (!fn_803AD148(alarm)) {
                fn_80399808(alarm);
            }
            alarm = next;
            next = next ? next->next : 0;
        }
    }
    return 1;
}

void fn_80399C30(void* self, unsigned int v)
{
    *(unsigned int*)((char*)self + 0x28) = v;
}

unsigned int fn_80399C38(void* self)
{
    return *(unsigned int*)((char*)self + 0x28);
}

Cell* fn_80399C40(Cell* head, Cell* cell)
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

void* fn_80399E5C(void* p)
{
    void* old = lbl_80557080;

    return (lbl_80557080 = p, old);
}

extern void (*uhandler__3std)(void);
extern HeapDesc* lbl_80557D6C;
extern int lbl_80557D68;
extern void* lbl_80557D60;
extern void* lbl_80557D64;
void* fn_80399E6C(void* arenaStart, void* arenaEnd, int maxHeaps)
{
    unsigned long arraySize;
    int i;
    HeapDesc* hd;
    void* start;

    arraySize = sizeof(HeapDesc) * maxHeaps;
    lbl_80557D6C = arenaStart;
    lbl_80557D68 = maxHeaps;
    for (i = 0; i < lbl_80557D68; i++) {
        hd = &lbl_80557D6C[i];
        hd->size = -1;
        hd->free = hd->allocated = 0;
    }
    lbl_80557080 = (void*)-1;
    lbl_80557D60 = (void*)((unsigned long)arenaEnd & ~31);
    start = (void*)((char*)lbl_80557D6C + arraySize);
    lbl_80557D64 = (void*)(((unsigned long)start + 31) & ~31);
    return (void*)(((unsigned long)start + 31) & ~31);
}

int fn_80399EDC(void* start, void* end)
{
    int heap;
    HeapDesc* hd;
    Cell* cell;

    start = (void*)(((unsigned long)start + 31) & ~31);
    end = (void*)((unsigned long)end & ~31);
    for (heap = 0; heap < lbl_80557D68; heap++) {
        hd = &lbl_80557D6C[heap];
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

void fn_80399F88(int arg0) {
    __OSArenaHi_80557D70 = arg0;
}

void OSSetMEM1ArenaLo(int arg0) {
    __OSArenaLo_80557088 = arg0;
}

void OSSetMEM2ArenaLo(int arg0) {
    s_mem2ArenaLo_8055708C = arg0;
}

void fn_80399FA0(int arg0) {
    __OSArenaLo_80557088 = arg0;
}

void* fn_80399FA8(unsigned long size, unsigned long align)
{
    void* ptr;
    unsigned long arenaLo;

    ptr = (void*)((__OSArenaLo_80557088 + align - 1) & ~(align - 1));
    arenaLo = (unsigned long)ptr + size;
    arenaLo = (arenaLo + align - 1) & ~(align - 1);
    __OSArenaLo_80557088 = arenaLo;
    return ptr;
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

void fn_8039A500(void* addr, unsigned int len)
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

void fn_8039A55C(void* addr, unsigned int len)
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

void fn_8039A60C(void);
void fn_8039A6D8(void)
{
    int enabled = OSDisableInterrupts();

    fn_8039A60C();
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

void fn_8039A738(unsigned int a, unsigned int b, unsigned int c)
{
    __mtspr(0x39A, ((b >> 5) & 0x3E) | ((a & ~7u) >> 0));
    __mtspr(0x39B, ((b << 2) & 0x7C) | c | 0x12);
}

void fn_8039A75C(unsigned int addr, unsigned int val, int count)
{
    PPCMthid2((val >> 7) & 0x1F);
}

unsigned int fn_8039A780(unsigned int addr, unsigned int len)
{
    unsigned int n = (len + 0x1F) >> 5;
    unsigned int blocks = (n + 0x7F) >> 7;
    unsigned int chunk;

    while (n != 0) {
        if (n >= 0x80) {
            fn_8039A75C(addr, 0, n);
            n = 0;
        } else {
            fn_8039A75C(addr, 0, 0);
            n -= 0x80;
        }
        addr += 0x1000;
    }
    return blocks;
}

unsigned int fn_8039A820(void) { return PPCMfhid2() >> 24; }

#pragma auto_inline on
int fn_8039A82C(unsigned int n)
{
    return ((PPCMfhid2() >> 4) & 0xF) > n;
}
extern void __OSSaveFPUContext(int a, int b, void *c);
#pragma global_optimizer off
void OSSaveFPUContext(int a, int b)
{
    __OSSaveFPUContext(a, b, &((OSCtxFPU *)a)->gpr[0]);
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

unsigned int fn_8039AD70(void)
{
    return *(const unsigned int *)0x800000D4;
}

int fn_8039AD7C(unsigned char* ctx)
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

#pragma global_optimizer reset
unsigned int OSGetStackPointer(void) {
    register unsigned int sp;
    __builtin_ppc_get_sp(sp);
    return sp;
}

int fn_8039AEDC(int (*fn)(void))
{
    return fn();
}

void* memset(void* dst, int val, unsigned long n);
extern char lbl_805580CC;
void OSClearContext(void* context)
{
    *(unsigned short*)((char*)context + 0x1A0) = 0;
    *(unsigned short*)((char*)context + 0x1A2) = 0;
    if (context == *(void**)0x800000D8)
        *(void**)0x800000D8 = 0;
}

void fn_8039AF60(unsigned char* ctx, unsigned int srr0, unsigned int gpr1)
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

void __OSContextInit(void)
{
    __OSSetExceptionHandler(7, (OSExceptionHandlerFn)OSSwitchFPUContext);
    *(volatile unsigned int *)0x800000D8 = 0;
    DBPrintf("Starting debugger\n");
}

extern void* memset(void*, int, unsigned long);
extern unsigned long strlen(const char*);
extern char* strcpy(char*, const char*);
int fn_8039B9EC(char* buf, int argc, unsigned int* argv) {
    unsigned int* q;
    char* p;
    unsigned int j;
    int n;
    memset(buf, 0, 0x2000);
    if (argc == 0) {
        *(unsigned int*)(buf + 8) = 0;
    } else {
        n = argc;
        p = buf + 0x2000;
        while (--argc >= 0) {
            char* s = (char*)argv[argc];
            p -= strlen(s) + 1;
            strcpy(p, s);
            argv[argc] = p - buf;
        }
        q = (unsigned int*)(buf + ((p - buf) & ~3));
        q -= n + 1;
        for (j = 0; j < n + 1; j++) {
            q[j] = argv[j];
        }
        q[-1] = n;
        *(unsigned int*)(buf + 8) = (char*)q - 4 - buf;
    }
    return 1;
}

void fn_8039BE90(void (*addr)(void))
{
    int __OSInIPL;
    ICFlashInvalidate();
    __sync();
    __isync();
    addr();
}

extern int lbl_80557D88;
void fn_8039BECC(void) {
    lbl_80557D88 = 1;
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

extern int lbl_80557D80;
void fn_8039BEFC(int arg0) {
    lbl_80557D80 = arg0;
}

#pragma global_optimizer off
void fn_8039D380(unsigned short fbWidth, unsigned short xfbHeight)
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
    fn_803B1E18(&rmode);
    fn_803B24FC(0, 0, 0x280, 0x1e0);
}
#pragma global_optimizer reset
#pragma push
#pragma global_optimizer off
unsigned short fn_8039DF6C(void)
{
    unsigned short old = lbl_805570B0;
    unsigned int enc;

    if (old != 0xffff)
        return old;
    switch (*(int *)0x800000CC) {
    case 0:
        enc = (*(unsigned short *)0xCC00206E & 2) >> 1;
        lbl_805570B0 = enc;
        break;
    case 1:
    case 2:
    default:
        enc = 0;
        lbl_805570B0 = enc;
    }
    lbl_80557D90 = (void (*)(void))fn_8039E468;
    return (unsigned short)enc;
}
#pragma pop
unsigned short OSSetFontEncode(unsigned short encode)
{
    unsigned short old = lbl_805570B0;

    if (old == 0xffff) {
        switch (*(int *)0x800000CC) {
        case 0:
            old = (*(unsigned short *)0xCC00206E & 2) >> 1;
            lbl_805570B0 = old;
            break;
        case 1:
        case 2:
        default:
            old = 0;
            lbl_805570B0 = old;
            break;
        }
        old = (unsigned short)old;
        lbl_80557D90 = (void (*)(void))fn_8039E468;
    }

    if (encode <= 5) {
        lbl_805570B0 = encode;
        if (encode >= 3)
            lbl_80557D90 = fn_8039E564;
    }
    return old;
}

extern unsigned short* lbl_80557D9C;
extern unsigned short* lbl_80557D98;
unsigned int fn_8039DC94(unsigned int);
unsigned char* fn_8039E468(int type, unsigned char* src, void* out1, void* out2)
{
    unsigned char* p = src;
    unsigned short* conv = 0;
    unsigned char c;
    int ok;

    switch (type) {
    case 1:
        c = *src;
        conv = lbl_80557D98;
        if (c != 0) {
            p = src + 1;
            ok = 0;
            if (c >= 0x81) {
                if (c <= 0x9f)
                    ok = 1;
                else if (c >= 0xe0 && c <= 0xfc)
                    ok = 1;
            }
            if (ok) {
                unsigned char c2 = *p;
                ok = 0;
                if (c2 >= 0x40 && c2 <= 0xfc && c2 != 0x7f)
                    ok = 1;
                if (ok) {
                    c = (unsigned char)((c << 8) | *p);
                    p = p + 1;
                } else {
                    conv = 0;
                }
            } else {
                conv = 0;
            }
        } else {
            conv = 0;
        }
        break;
    case 0:
        c = *src;
        conv = lbl_80557D9C;
        if (c != 0) {
            p = src + 1;
        } else {
            conv = 0;
        }
        break;
    default:
        conv = (unsigned short*)out2;
        break;
    }
    *(unsigned short**)out1 = conv;
    *(unsigned int*)out2 = fn_8039DC94(c);
    return p;
}

#pragma push
#pragma optimize_for_size on
void fn_8039EF5C(const char *str, unsigned int *width)
{
    unsigned short enc = lbl_805570B0;
    unsigned char *font;
    unsigned int index;

    if (enc == 0xffff) {
        switch (*(int *)0x800000CC) {
        case 0:
            enc = (*(unsigned short *)0xCC00206E & 2) >> 1;
            lbl_805570B0 = enc;
            break;
        case 1:
        case 2:
        default:
            enc = 0;
            lbl_805570B0 = enc;
            break;
        }
        enc = (unsigned short)enc;
        lbl_80557D90 = (void (*)(void))fn_8039E468;
    }
    ((void (*)(unsigned short, const char *, unsigned char **, unsigned int *))lbl_80557D90)(enc, str, &font, &index);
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
extern void* lbl_804F7210[];
extern int lbl_80558080;
extern void (**InterruptHandlerTable_80557DB0)(short, void*);
void (*__OSSetInterruptHandler(short interrupt, void (*handler)(short, void*)))(short, void*)
{
    void (*old)(short, void*) = InterruptHandlerTable_80557DB0[interrupt];
    InterruptHandlerTable_80557DB0[interrupt] = handler;
    return old;
}

void (*fn_8039F074(int interrupt))(short, void*)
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
    unsigned int old, local, changed, mask;
    *(void**)&InterruptHandlerTable_80557DB0 = (void*)0x80003040;
    memset((void*)0x80003040, 0, 0x80);
    *(unsigned int*)0x800000C4 = 0;
    *(unsigned int*)0x800000C8 = 0;
    *(unsigned int*)0xCC003004 = 0xF0;
    *(unsigned int*)0xCD000034 = 0x40000000;
    enabled = OSDisableInterrupts();
    old = *(unsigned int*)0x800000C4;
    local = *(unsigned int*)0x800000C8;
    changed = ~(old | local) & 0x1D10;
    old |= 0xFFFFFFF0;
    *(unsigned int*)0x800000C4 = old;
    mask = old | local;
    while (changed)
        changed = SetInterruptMask(changed, mask);
    OSRestoreInterrupts(enabled);
    __OSSetExceptionHandler(4, ExternalInterruptHandler);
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
    mask = old & ~mask;
    *(unsigned int*)0x800000C4 = mask;
    mask |= local;
    while (changed)
        changed = SetInterruptMask(changed, mask);
    OSRestoreInterrupts(enabled);
    return old;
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
void fn_8039F7B0(unsigned int *queue, unsigned int *messages, unsigned int capacity)
{
    OSInitThreadQueue(queue);
    OSInitThreadQueue(queue + 2);
    queue[4] = (unsigned int)messages;
    queue[5] = capacity;
    queue[6] = 0;
    queue[7] = 0;
}

int fn_8039F810(int *queue, int msg, unsigned int block)
{
    int enabled;
    int count;
    int head;
    int *buf;

    enabled = OSDisableInterrupts();
    while ((block & 1) == 0) {
        OSSleepThread(queue);
        if ((block & 1) != 0) {
            break;
        }
        OSRestoreInterrupts(enabled);
        return 0;
    }
    head = queue[7];
    count = queue[5];
    if (count > head) {
        buf = (int *)queue[4];
        buf[(queue[6] + head) % count] = msg;
        queue[7] = queue[7] + 1;
        fn_803A3084(queue + 2);
    }
    OSRestoreInterrupts(enabled);
    return 1;
}

void OSSleepThread(void*);
int fn_8039F8D8(unsigned char* self, int* arg1, int arg2)
{
    int enabled;
    int flag;
    int index;

    enabled = OSDisableInterrupts();
    flag = arg2 & 1;
    while (1) {
        if (flag != 0) {
            OSRestoreInterrupts(enabled);
            return 0;
        }
        OSSleepThread(self + 8);
        if (*(int*)(self + 0x1c) != 0)
            break;
    }
    if (arg1 != 0) {
        *arg1 = *(int*)(*(unsigned char**)(self + 0x10) + *(int*)(self + 0x18) * 4);
    }
    index = *(int*)(self + 0x18) + 1;
    *(int*)(self + 0x1c) = *(int*)(self + 0x1c) - 1;
    *(int*)(self + 0x18) = index % *(int*)(self + 0x14);
    fn_803A3084(self);
    OSRestoreInterrupts(enabled);
    return 1;
}

int fn_8039F9B4(int *queue, int msg, unsigned int block)
{
    int enabled;
    int count;
    int head;
    int *buf;

    enabled = OSDisableInterrupts();
    while ((block & 1) == 0) {
        OSSleepThread(queue);
        if ((block & 1) != 0) {
            break;
        }
        OSRestoreInterrupts(enabled);
        return 0;
    }
    count = queue[5];
    if (queue[7] < count) {
        head = (queue[6] + count - 1) % count;
        queue[6] = head;
        buf = (int *)queue[4];
        buf[head] = msg;
        queue[7] = queue[7] + 1;
        fn_803A3084(queue + 2);
    }
    OSRestoreInterrupts(enabled);
    return 1;
}

#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
unsigned int fn_8039FA84(void)
{
    return *(unsigned int *)0x80003100;
}

unsigned int OSGetPhysicalMem2Size(void)
{
    return *(unsigned int *)0x80003118;
}

unsigned int OSGetConsoleSimulatedMem1Size(void) {
    return *(volatile unsigned int *)0x80003104;
}

unsigned int OSGetConsoleSimulatedMem2Size(void) {
    return *(volatile unsigned int *)0x8000311c;
}

int fn_8039FAB4(int enable) {
    if (enable) {
        volatile unsigned short *reg = (volatile unsigned short *)0xCC004000;
        reg[0x8] = 0xff;
        __OSMaskInterrupts(0xf0000000);
    }
    return 1;
}

void __OSInitMemoryProtection(void);
void fn_8039FC38(void)
{
    (void)__OSInitMemoryProtection;
}

#pragma inline_max_size 1000
void fn_8039FD18(void)
{
    wrMMCR0(0x1000002);
    wrMMCR1(0x900003ff);
    wrPMC1(0x100002a);
    wrPMC2(0xd00007ff);
    wrPMC3(0);
    wrPMC4(0);
    wrMMCR0(0x12000002);
    wrMMCR1(0x920001ff);
    wrPMC1(0x13000002);
    wrPMC2(0x930000ff);
    wrPMC3(0);
    wrPMC4(0);
    __returnFromInterrupt(rdMSR(), rdMSR() | 0x30);
}
extern void MEMIntrruptHandler(short, void *);
extern void BATConfig(void);
extern unsigned char ShutdownFunctionInfo_804B3A70[];
extern unsigned int __OSUnmaskInterrupts(unsigned int);
void __OSInitMemoryProtection(void)
{
    int level = OSDisableInterrupts();
    volatile unsigned short *mem = (volatile unsigned short *)0xCC004000;
    mem[0x20 / 2] = 0;
    mem[0x10 / 2] = 0xFF;
    __OSMaskInterrupts(0xF0000000);
    __OSSetInterruptHandler(0, MEMIntrruptHandler);
    __OSSetInterruptHandler(1, MEMIntrruptHandler);
    __OSSetInterruptHandler(2, MEMIntrruptHandler);
    __OSSetInterruptHandler(3, MEMIntrruptHandler);
    __OSSetInterruptHandler(4, MEMIntrruptHandler);
    OSRegisterShutdownFunction(ShutdownFunctionInfo_804B3A70);
    BATConfig();
    __OSUnmaskInterrupts(0x08000000);
    OSRestoreInterrupts(level);
}

asm void fn_8039FDF8(void)
{
    nofralloc
    li r7, 0
    lis r4, 0x1000
    addi r4, r4, 2
    lis r3, 0x9000
    addi r3, r3, 0x7ff
    lis r6, 0x1000
    addi r6, r6, 0x2a
    lis r5, 0xd000
    addi r5, r5, 0x7ff
    isync
    mtspr 568, r7
    mtspr 569, r4
    mtspr 568, r3
    isync
    mtspr 560, r7
    mtspr 561, r4
    mtspr 560, r3
    isync
    mtspr 570, r7
    mtspr 571, r6
    mtspr 570, r5
    isync
    mtspr 562, r7
    mtspr 563, r7
    isync
    mtspr 564, r7
    mtspr 565, r7
    isync
    mtspr 566, r7
    mtspr 567, r7
    isync
    mtspr 572, r7
    mtspr 573, r7
    isync
    mtspr 574, r7
    mtspr 575, r7
    isync
    mfmsr r3
    ori r3, r3, 0x30
    mtsrr1 r3
    mflr r3
    mtsrr0 r3
    rfi
}

void fn_8039FEA4(void)
{
    wrMMCR0(0x1000002);
    wrMMCR1(0x900007ff);
    wrPMC1(0x100002a);
    wrPMC2(0xd0000fff);
    wrPMC3(0);
    wrPMC4(0);
    wrMMCR0(0x12000002);
    wrMMCR1(0x940003ff);
    wrPMC1(0x16000002);
    wrPMC2(0x960001ff);
    wrPMC3(0);
    wrPMC4(0);
    __returnFromInterrupt(rdMSR(), rdMSR() | 0x30);
}

asm void fn_8039FF84(void)
{
    nofralloc
    li r7, 0
    lis r4, 0x1000
    addi r4, r4, 2
    lis r3, 0x9000
    addi r3, r3, 0xfff
    lis r6, 0x1000
    addi r6, r6, 0x2a
    lis r5, 0xd000
    addi r5, r5, 0xfff
    isync
    mtspr 568, r7
    mtspr 569, r4
    mtspr 568, r3
    isync
    mtspr 560, r7
    mtspr 561, r4
    mtspr 560, r3
    isync
    mtspr 570, r7
    mtspr 571, r6
    mtspr 570, r5
    isync
    mtspr 562, r7
    mtspr 563, r7
    isync
    mtspr 564, r7
    mtspr 565, r7
    isync
    mtspr 566, r7
    mtspr 567, r7
    isync
    mtspr 572, r7
    mtspr 573, r7
    isync
    mtspr 574, r7
    mtspr 575, r7
    isync
    mfmsr r3
    ori r3, r3, 0x30
    mtsrr1 r3
    mflr r3
    mtsrr0 r3
    rfi
}

asm void fn_803A0030(void)
{
    nofralloc
    li r7, 0
    lis r4, 0x0000
    addi r4, r4, 2
    lis r3, 0x8000
    addi r3, r3, 0xfff
    isync
    mtdbatu 0, r7
    mtdbatl 0, r4
    mtdbatu 0, r3
    isync
    mtibatu 0, r7
    mtibatl 0, r4
    mtibatu 0, r3
    isync
    mfmsr r3
    ori r3, r3, 0x30
    mtsrr1 r3
    mflr r3
    mtsrr0 r3
    rfi
}

asm void fn_803A0080(unsigned int addr)
{
    nofralloc
    clrlwi r3, r3, 2
    mtsrr0 r3
    mfmsr r3
    rlwinm r3, r3, 0, 28, 25
    mtsrr1 r3
    rfi
}

void fn_803A0298(unsigned int *queue)
{
    OSInitThreadQueue(queue);
    queue[2] = 0;
    queue[3] = 0;
}

extern int fn_803A2238(char *, int);
void fn_803A02D0(char *mutex)
{
    int enabled = OSDisableInterrupts();
    char *thread = (char *)fn_803A1F1C();
    char *owner;
    char *tail;
    for (;;) {
        owner = *(char **)(mutex + 8);
        if (owner == 0) {
            *(char **)(mutex + 8) = thread;
            ++*(int *)(mutex + 0xc);
            tail = *(char **)(thread + 0x2f8);
            if (tail == 0)
                *(char **)(thread + 0x2f4) = mutex;
            else
                *(char **)(tail + 0x10) = mutex;
            *(char **)(mutex + 0x14) = tail;
            *(char **)(mutex + 0x10) = 0;
            *(char **)(thread + 0x2f8) = mutex;
            break;
        }
        if (owner == thread) {
            ++*(int *)(mutex + 0xc);
            break;
        }
        *(char **)(thread + 0x2f0) = mutex;
        fn_803A2238(*(char **)(mutex + 8), *(int *)(thread + 0x2d0));
        OSSleepThread(mutex);
        *(char **)(thread + 0x2f0) = 0;
    }
    OSRestoreInterrupts(enabled);
}

void fn_803A03AC(char *mutex)
{
    int enabled = OSDisableInterrupts();
    char *thread = (char *)fn_803A1F1C();
    char *owner = *(char **)(mutex + 8);
    if (owner == thread) {
        --*(int *)(mutex + 0xc);
        if (*(int *)(mutex + 0xc) == 0) {
            char *next = *(char **)(mutex + 0x10);
            char *prev = *(char **)(mutex + 0x14);
            if (next == 0)
                *(char **)(thread + 0x2f8) = prev;
            else
                *(char **)(next + 0x14) = prev;
            if (prev == 0)
                *(char **)(thread + 0x2f4) = next;
            else
                *(char **)(prev + 0x10) = next;
            *(char **)(mutex + 8) = 0;
            if (*(int *)(thread + 0x2d0) < *(int *)(thread + 0x2d4))
                *(int *)(thread + 0x2d0) = fn_803A2048(thread);
            fn_803A3084(mutex);
        }
    }
    OSRestoreInterrupts(enabled);
}

void fn_803A0474(char *thread)
{
    char *mutex;
    while ((mutex = *(char **)(thread + 0x2f4)) != 0) {
        char *next = *(char **)(mutex + 0x10);
        if (next == 0)
            *(char **)(thread + 0x2f8) = 0;
        else
            *(char **)(next + 0x14) = 0;
        *(char **)(thread + 0x2f4) = next;
        *(int *)(mutex + 0xc) = 0;
        *(char **)(mutex + 8) = 0;
        fn_803A3084(mutex);
    }
}

int fn_803A04E0(char *mutex)
{
    int enabled = OSDisableInterrupts();
    char *thread = (char *)fn_803A1F1C();
    char *owner = *(char **)(mutex + 8);
    int acquired;
    if (owner == 0) {
        char *tail;
        *(char **)(mutex + 8) = thread;
        ++*(int *)(mutex + 0xc);
        tail = *(char **)(thread + 0x2f8);
        if (tail == 0)
            *(char **)(thread + 0x2f4) = mutex;
        else
            *(char **)(tail + 0x10) = mutex;
        *(char **)(mutex + 0x14) = tail;
        acquired = 1;
        *(char **)(mutex + 0x10) = 0;
        *(char **)(thread + 0x2f8) = mutex;
    } else if (owner == thread) {
        acquired = 1;
        ++*(int *)(mutex + 0xc);
    } else {
        acquired = 0;
    }
    OSRestoreInterrupts(enabled);
    return acquired;
}

extern unsigned int lbl_80557D78;
extern void fn_8039CE7C(int, unsigned int, int *);
void fn_803A059C(unsigned int offset, int arg)
{
    int result;
    OSDisableInterrupts();
    fn_80399FA0(0x81280000);
    fn_80399F88(0x812f0000);
    result = 0;
    lbl_80557D78 = *(unsigned int *)0x80003194;
    fn_8039CE7C(arg, offset | 0x80000000, &result);
}

#pragma pop
extern unsigned int lbl_80557DB8;
extern unsigned int lbl_80557DBC;
void fn_803A0608(unsigned int* a, unsigned int* b) {
    *a = lbl_80557DB8;
    *b = lbl_80557DBC;
}

void OSRegisterShutdownFunction(void* info_)
{
    OSShutdownFunctionInfo* info = (OSShutdownFunctionInfo*)info_;
    OSShutdownFunctionInfo* iter;
    OSShutdownFunctionInfo* prev;
    OSShutdownFunctionInfo* tail;

    for (iter = ShutdownFunctionQueue_80557DC8.head;
         iter != 0 && iter->priority <= info->priority;
         iter = iter->next) {
    }
    if (iter == 0) {
        tail = ShutdownFunctionQueue_80557DC8.tail;
        if (tail == 0) {
            ShutdownFunctionQueue_80557DC8.head = info;
        } else {
            tail->next = info;
        }
        info->prev = tail;
        info->next = 0;
        ShutdownFunctionQueue_80557DC8.tail = info;
    } else {
        info->next = iter;
        prev = iter->prev;
        iter->prev = info;
        info->prev = prev;
        if (prev == 0) {
            ShutdownFunctionQueue_80557DC8.head = info;
        } else {
            prev->next = info;
        }
    }
}

int fn_803A06A4(int arg1, int arg2)
{
    OSShutdownFunctionInfo* info;
    int failed = 0;
    unsigned int priority = 0;

    for (info = ShutdownFunctionQueue_80557DC8.head; info != 0; info = info->next) {
        if (failed && priority != info->priority)
            break;
        failed |= info->func(arg1, arg2) == 0;
        priority = info->priority;
    }
    failed |= __OSSyncSram() == 0;
    return !failed;
}

int fn_803A08E4(unsigned int arg)
{
    unsigned int flags;

    if (__DVDGetCoverStatus() != 2)
        return 3;
    if (arg == 1 && __OSGetRTCFlags(&flags) != 0 && flags == 0)
        return 1;
    return 2;
}

extern unsigned char fn_8039943C(void);
void __OSStopPlayRecord(void);
int __OSUnRegisterStateEvent(void);
int OSDisableScheduler(void);
void __OSShutdownDevices(unsigned int);
int OSEnableScheduler(void);
void fn_803A5E90(void*);
void fn_803A059C(unsigned int, int);
extern int __OSInNandBoot;
extern int __OSInReboot;
int __OSInitSTM(void);
void __OSHotReset(void);
void OSPanic(const char*, int, const char*, ...);
extern char lbl_804B3A80[];
extern char lbl_804B3A8C[];
extern int lbl_80557DC0;
void fn_803A0A6C(void* self)
{
    unsigned char state = fn_8039943C();

    __OSStopPlayRecord();
    __OSUnRegisterStateEvent();
    if (state == 0x81) {
        OSDisableScheduler();
        __OSShutdownDevices(4);
        OSEnableScheduler();
        fn_803A5E90(self);
    } else if (state == 0x80) {
        OSDisableScheduler();
        __OSShutdownDevices(4);
        OSEnableScheduler();
        fn_803A059C((unsigned int)self, lbl_80557DC0);
    }
    OSDisableScheduler();
    __OSShutdownDevices(1);
    if (__OSInNandBoot || __OSInReboot) {
        __OSInitSTM();
    }
    __OSHotReset();
    OSPanic(lbl_804B3A80, 0x3d3, lbl_804B3A8C);
}

extern unsigned int __DVDGetCoverStatus(void);
extern int __OSGetRTCFlags(unsigned int*);
int __OSReadStateFlags(void*);
int __DVDPrepareReset(void);
void __OSClearRTCFlags(void);
int __OSWriteStateFlags(void*);
void __OSLaunchMenu(void);
void __VISetRGBModeImm(void);
int fn_803A08E4(unsigned int);
void __OSReturnToMenu(unsigned char menuMode)
{
    unsigned char state[32];
    unsigned char discState;
    unsigned int flags;

    __OSStopPlayRecord();
    __OSUnRegisterStateEvent();
    __DVDPrepareReset();
    __OSReadStateFlags(state);
    discState = state[6];
    if (__DVDGetCoverStatus() != 2) {
        discState = 3;
    } else if (discState == 1 && __OSGetRTCFlags(&flags) != 0 && flags == 0) {
        discState = 1;
    } else {
        discState = 2;
    }
    state[6] = discState;
    state[5] = 3;
    state[7] = menuMode;
    __OSClearRTCFlags();
    __OSWriteStateFlags(state);
    OSDisableScheduler();
    __OSShutdownDevices(5);
    OSEnableScheduler();
    __OSLaunchMenu();
    OSDisableScheduler();
    __VISetRGBModeImm();
    if (__OSInNandBoot || __OSInReboot) {
        __OSInitSTM();
    }
    __OSHotReset();
    OSPanic(lbl_804B3A80, 0x3d3, lbl_804B3A8C);
}

int __OSSyncSram(void)
{
    return Scb_804F10A0.sync;
}

unsigned short fn_803A15D0(int chan)
{
    unsigned short id;
    OSSramEx* sramEx;
    int enabled = OSDisableInterrupts();

    if (Scb_804F10A0.locked) {
        OSRestoreInterrupts(enabled);
        sramEx = 0;
    } else {
        Scb_804F10A0.interruptLevel = enabled;
        Scb_804F10A0.locked = 1;
        sramEx = &Scb_804F10A0.sramEx;
    }
    id = sramEx->wirelessPadID[chan];
    UnlockSram(0, 0x14);
    return id;
}

void fn_803A1648(int chan, unsigned int value)
{
    OSSramEx* sramEx;
    int enabled = OSDisableInterrupts();

    if (Scb_804F10A0.locked) {
        OSRestoreInterrupts(enabled);
        sramEx = 0;
    } else {
        Scb_804F10A0.interruptLevel = enabled;
        Scb_804F10A0.locked = 1;
        sramEx = &Scb_804F10A0.sramEx;
    }
    if (value != sramEx->wirelessPadID[chan]) {
        sramEx->wirelessPadID[chan] = value;
        UnlockSram(1, 0x14);
    } else {
        UnlockSram(0, 0x14);
    }
}

void fn_803A1910(int *p, int val)
{
    int enabled = OSDisableInterrupts();
    OSInitThreadQueue((unsigned int *)(p + 1));
    *p = val;
    OSRestoreInterrupts(enabled);
}

int fn_803A19D8(int *p)
{
    int enabled = OSDisableInterrupts();
    int count = *p;
    *p = count + 1;
    fn_803A3084(p + 1);
    OSRestoreInterrupts(enabled);
    return count;
}

extern long long OSGetTime(void);
void fn_803A1A38(unsigned int *p, unsigned int value)
{
    p[0] = value;
    p[3] = 0;
    p[2] = 0;
    p[1] = 0;
    p[5] = 0xffffffff;
    p[4] = 0;
    p[7] = 0;
    p[6] = 0;
}

void fn_803A1A64(unsigned char *p)
{
    *(unsigned int *)(p + 0x28) = 1;
    *(long long *)(p + 0x20) = OSGetTime();
}

void fn_803A1AA0(unsigned char *p)
{
    long long now;
    long long delta;
    long long *minp;
    long long *maxp;

    if (*(int *)(p + 0x28) != 0) {
        now = OSGetTime();
        delta = now - *(long long *)(p + 0x20);
        *(long long *)(p + 8) = *(long long *)(p + 8) + delta;
        *(int *)(p + 0x28) = 0;
        *(int *)(p + 4) = *(int *)(p + 4) + 1;
        if (delta > *(long long *)(p + 0x10)) {
            *(long long *)(p + 0x10) = delta;
        }
        if (*(long long *)(p + 0x18) > delta) {
            *(long long *)(p + 0x18) = delta;
        }
    }
}

long long fn_803A1B6C(unsigned char *p)
{
    long long t = *(long long *)(p + 8);
    if (*(int *)(p + 0x28) != 0) {
        t += OSGetTime() - *(long long *)(p + 0x20);
    }
    return t;
}

extern unsigned char __OSSystemCallVectorStart[];
extern unsigned char __OSSystemCallVectorEnd[];
extern void DCFlushRangeNoSync(void*, unsigned int);
extern void ICInvalidateRange(void*, unsigned int);
void __OSInitSystemCall(void)
{
    void* vector = (void*)0x80000c00;
    memcpy(vector, __OSSystemCallVectorStart,
        __OSSystemCallVectorEnd - __OSSystemCallVectorStart);
    DCFlushRangeNoSync(vector, 0x100);
    __sync();
    ICInvalidateRange(vector, 0x100);
}

void fn_803A1C84(void)
{
}

void OSInitThreadQueue(unsigned int* p)
{
    p[1] = 0;
    p[0] = 0;
}

int fn_803A1F1C(void)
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
void fn_803A0474(char *);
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
extern OSThreadQueue lbl_804F1410[32];
extern volatile int RunQueueBits_80557DD8;
void fn_803A2770(void *thread)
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
    fn_803A0474(cur);
    fn_803A3084(cur + 0x2e8);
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

void fn_803A3084(void* queue)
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
        target = &lbl_804F1410[*(int*)((char*)thread + 0x2d0)];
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

void* fn_803A3178(void* param_1, void* param_2, void* param_3, void* param_4)
{
    extern char lbl_804F17D8[0x300];
    extern void OSCancelThread(void*);
    extern int fn_803A2504(void*, void (*)(void), int, void*, int, int, int);
    extern void fn_803A2B6C();

    if (param_1 != 0) {
        if (*(unsigned short*)(lbl_804F17D8 + 0x2c8) == 0) {
            fn_803A2504(lbl_804F17D8, (void (*)(void))param_1, (int)param_2, param_3, (int)param_4, 0x1f, 1);
            fn_803A2B6C(lbl_804F17D8);
            return lbl_804F17D8;
        }
    } else if (*(unsigned short*)(lbl_804F17D8 + 0x2c8) != 0) {
        OSCancelThread(lbl_804F17D8);
    }
    return 0;
}

extern char lbl_804F17D8[0x300];
extern void OSCancelThread(void*);
unsigned int fn_803A3210(void)
{
    extern char lbl_804F17D8[0x300];

    return *(unsigned short*)(lbl_804F17D8 + 0x2c8) ? (unsigned int)lbl_804F17D8 : 0;
}

unsigned int fn_80399C38();
void fn_803A2B6C();
void fn_803A3230(void) {
    fn_80399C38();
    fn_803A2B6C();
}

void fn_803A3254(long long ticks)
{
    extern void fn_803A2E04(void*);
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
    fn_80399B9C((int*)alarm, (int)thread);
    fn_80399C30(alarm, (unsigned int)thread);
    OSSetAlarm((OSAlarm*)alarm, ticks, (OSAlarmHandler)fn_803A3230);
    fn_803A2E04(thread);
    fn_80399808((OSAlarm*)alarm);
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
long long fn_803A338C(long long time)
{
    int enabled = OSDisableInterrupts();

    time += *(long long*)0x800030D8;
    OSRestoreInterrupts(enabled);
    return time;
}

unsigned short* fn_803A382C(unsigned short* src, unsigned int* dst)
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

void terminate__3stdFv(void);
extern unsigned short lbl_804B3D68[];
extern unsigned short* lbl_804BF7A8[];
unsigned short fn_803A3914(unsigned int c)
{
    unsigned short* page;
    if (c >= 0x10000) return 0;
    page = lbl_804BF7A8[(c >> 8) & 0xff];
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
extern unsigned char lbl_804F1B40[];
extern unsigned char lbl_804F1B60[];
extern int fn_803E1F10(int, int, void*, int, void*, int);
extern int StmVdInUse_80557DFC;
int fn_803A3EC4(void);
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

extern unsigned char lbl_804F1B80[];
extern unsigned char lbl_804F1BA0[];
int fn_803A3D54(int param_1, int param_2, unsigned param_3)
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
    *(unsigned int *)lbl_804F1B80 = (param_1 << 7 | param_2 << 3) | param_3;
    *(unsigned int *)(lbl_804F1B80 + 0x4) = 0;
    *(unsigned int *)(lbl_804F1B80 + 0x8) = 0;
    *(unsigned int *)(lbl_804F1B80 + 0xc) = 0;
    *(unsigned int *)(lbl_804F1B80 + 0x10) = 0;
    *(unsigned int *)(lbl_804F1B80 + 0x14) = 0xffffffff;
    *(unsigned int *)(lbl_804F1B80 + 0x18) = 0xffff0000;
    *(unsigned int *)(lbl_804F1B80 + 0x1c) = 0;
    r = IOS_IoctlAsync(StmImDesc_80557DF0, 0x5001, lbl_804F1B80, 0x20, lbl_804F1BA0, 0x20, (void *)fn_803A3EC4, 0);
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
    result = fn_803E1F10(StmImDesc_80557DF0, 0x3002, lbl_804F1B40, 0x20, lbl_804F1B60, 0x20);
    if (result == 0)
        *(volatile int *)&StmEhRegistered_80557DF8 = 0;
    return result;
}

int fn_803A3EC4(void)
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
void fn_803A4030(void)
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

extern unsigned char lbl_804F1DC0[0x20];
extern char lbl_804BFCB8[];
extern int fn_803E3FA0(const char *, void *, unsigned char);
extern int fn_803E33E0(void *, void *, unsigned long);
extern int fn_803E4220(void *);
extern void *memcpy(void *, const void *, unsigned long);
#pragma optimize_for_size off
int __OSWriteStateFlags(void *flags)
{
    unsigned char fileInfo[0x80];
    unsigned int sum;
    int result;

    memcpy(lbl_804F1DC0, flags, 0x20);
    sum = *(unsigned int *)(lbl_804F1DC0 + 0x4) + *(unsigned int *)(lbl_804F1DC0 + 0x8);
    sum += *(unsigned int *)(lbl_804F1DC0 + 0xc);
    sum += *(unsigned int *)(lbl_804F1DC0 + 0x10);
    sum += *(unsigned int *)(lbl_804F1DC0 + 0x14);
    sum += *(unsigned int *)(lbl_804F1DC0 + 0x18);
    sum += *(unsigned int *)(lbl_804F1DC0 + 0x1c);
    *(unsigned int *)lbl_804F1DC0 = sum;

    result = fn_803E3FA0(lbl_804BFCB8, fileInfo, 2);
    if (result == 0) {
        result = fn_803E33E0(fileInfo, lbl_804F1DC0, 0x20);
        if ((unsigned int)result != 0x20) {
            fn_803E4220(fileInfo);
            return 0;
        }
        result = fn_803E4220(fileInfo);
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
    rt = fn_803A1F1C();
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
    rt = fn_803E1F10(fd, 1, 0, 0, lbl_804F1E00, 0x20);
    if (rt < 0)
        return -0x2a;
    rt = *lbl_804F1E00;
    closeRt = fn_803E1758((void *)fd);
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

extern unsigned int lbl_80557F48;
extern char lbl_804BFE48[];
extern int fn_803E3D94(void*, void*);
extern int fn_803E30D0(const char*);
extern int fn_803E2EBC(void*, int, int);
extern unsigned long long __OSExpireTime;
extern void fn_803A2E04(void*);
extern void fn_803A5410(void);
extern int fn_803A2504(void*, void (*)(void), int, void*, int, int, int);
extern void fn_803A0DE0(void);
void fn_803A50B8(void)
{
  unsigned char *thread;
  unsigned char *p;
  thread = (unsigned char *) (*((unsigned int *) 0x800000dc));
  while (thread != 0)
  {
    fn_803A2E04(thread);
    thread = (unsigned char *) (*((unsigned int *) (thread + 0x2fc)));
  }

  p = (unsigned char *) ((*((unsigned int *) 0x80003128)) - 0x1320);
      if (fn_803A2504((unsigned char *) ((*((unsigned int *) 0x80003128)) - 0x1320), (void (*)(void))fn_803A5410, 0, p + 0x1320, 0x1000, 0, 0) == 0)
  {
    fn_803A0DE0();
  }
  fn_803A2B6C(p);
  if (fn_803A5410)
  {
  }
}

extern int fn_80450550(unsigned int, unsigned int, int, unsigned int *);
extern int fn_803E5448(char *, unsigned int *, unsigned int *);
extern char lbl_804BFEC0[];
int fn_803A5BCC(int param_1)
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
    if (fn_80450550(v1, v2, 0, &a) == 0 && a == 1) {
        sprintf(buf, lbl_804BFEC0, v1, v2);
        if (fn_803E5448(buf, &b, &c) == 0) {
            if (c > 2) {
                return 1;
            }
        }
    }
    return 0;
}

extern void __init_cpp(void);
void __init_user(void)
{
    __init_cpp();
    __init_cpp();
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

void fn_803A67AC(Mtx* m)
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

extern float lbl_805570F0;
#pragma push
#pragma ppc_ps on
extern void PSMTXConcat(const float (*a)[4], const float (*b)[4], float (*c)[4]);
void fn_803A680C(const float (*a)[4], const float (*b)[4], float (*c)[4])
{
    PSMTXConcat(a, b, c);
}

#pragma push
#pragma ppc_ps on
int fn_803A6AC0(const float (*a)[4], float (*b)[4])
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
extern double fn_803D4BE0(double x);
extern double fn_803D46D8(double x);
void fn_803A6CE4(float (*m)[4], const float* axis, float s, float c);
void fn_803A6C34(float (*m)[4], int axis, float sinA, float cosA)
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

void fn_803A6CE4(float (*m)[4], const float* axis, float s, float c)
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

void fn_803A6E10(float (*m)[4], float x, float y, float z)
{
    m[0][0] = 1.0f; m[0][1] = 0.0f; m[0][2] = 0.0f; m[0][3] = x;
    m[1][0] = 0.0f; m[1][1] = 1.0f; m[1][2] = 0.0f; m[1][3] = y;
    m[2][0] = 0.0f; m[2][1] = 0.0f; m[2][2] = 1.0f; m[2][3] = z;
}

void fn_803A6E44(const float (*src)[4], float (*dst)[4], float x, float y, float z)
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

void fn_803A6E90(float (*m)[4], float x, float y, float z)
{
    float zero = lbl_8055EF44;

    m[0][0] = x;    m[0][1] = zero; m[0][2] = zero; m[0][3] = zero;
    m[1][0] = zero; m[1][1] = y;    m[1][2] = zero; m[1][3] = zero;
    m[2][0] = zero; m[2][1] = zero; m[2][2] = z;    m[2][3] = zero;
}

extern float lbl_8055EF48;
extern float lbl_8055EF54;
extern float lbl_8055EF58;
extern double fn_803D4CB8(double x);
void fn_803A71CC(float *m, float a, float b, float c, float d, float e, float f)
{
    float t = (float)fn_803D4CB8((double)(lbl_8055EF58 * (lbl_8055EF48 * a)));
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
extern double fn_803D4CB8(double);
void fn_803A743C(float *m, float a, float b, float c)
{
    float z = lbl_8055EF68;
    float t;
    float inv;
    float s;
    float u;
    t = (float)fn_803D4CB8((double)(lbl_8055EF74 * (lbl_8055EF70 * a)));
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

void fn_803A75E4(Vec3 *v, Vec3 *out)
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
float fn_803A7628(const float* v)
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
float fn_803A766C(const float* a, const float* b)
{
    return a[0]*b[0] + a[1]*b[1] + a[2]*b[2];
}

void fn_803A768C(const float* a, const float* b, float* dst)
{
    dst[0] = a[1]*b[2] - a[2]*b[1];
    dst[1] = a[2]*b[0] - a[0]*b[2];
    dst[2] = a[0]*b[1] - a[1]*b[0];
}

void fn_803A75E4(Vec3 *v, Vec3 *out);
void fn_803A75C0(Vec3 *a, Vec3 *b, Vec3 *out);
float fn_803A766C(const float *a, const float *b);
void fn_803A76C8(float *pa, float *pb, float *out)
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
    fn_803A75E4((Vec3 *)tmp, (Vec3 *)tmp);
    fn_803A75E4((Vec3 *)tmp2, (Vec3 *)tmp2);
    fn_803A75C0((Vec3 *)tmp, (Vec3 *)tmp2, (Vec3 *)cr);
    len = fn_803A766C(cr, cr);
    if (len > 0.0f) {
        float *o = out;
        fn_803A75E4((Vec3 *)cr, (Vec3 *)o);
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
    fn_803A75E4(&u, &u);
    fn_803A75E4(axis, &n);
    t = fn_803A766C((float*)&u, (float*)&n);
    k = lbl_8055EF84 * t;
    out->x = k * n.x - u.x;
    out->y = k * n.y - u.y;
    out->z = k * n.z - u.z;
    fn_803A75E4(out, out);
}

float fn_803A7874(float *a, float *b) {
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

extern unsigned int lbl_80557EF8;
extern unsigned int lbl_80557F10;
extern unsigned int lbl_80557F14;
extern unsigned int lbl_80557E98;
void fn_803AAC4C(void);

int fn_803A82A4(void *self)
{
    fn_803ACCEC();
    return 1;
}

extern void OSPanic(const char*, int, const char*, ...);
extern int fn_803AC608(int, int, int, int, void*, int);
extern void fn_803A8558(void);
extern char lbl_804C0198[];
extern char lbl_80557100;
int fn_803A8488(int self, int a, int b, int c, int d, int e)
{
    int off;
    if (!(c >= 0) || !((unsigned int)c <= *(unsigned int *)(self + 0x34)))
        OSPanic(lbl_804C0198, 0x337, &lbl_80557100);
    if (!(c + b >= 0) || !((unsigned int)(c + b) < (unsigned int)(*(int *)(self + 0x34) + 0x20)))
        OSPanic(lbl_804C0198, 0x33d, &lbl_80557100);
    off = *(int *)(self + 0x30);
    *(int *)(self + 0x38) = d;
    fn_803AC608(self, a, b, off + (c >> 2), (void*)fn_803A8558, e);
    return 1;
}

extern unsigned char __DVDThreadQueue[8];
extern unsigned char __DVDThreadQueue[8];
void fn_803A8698(void)
{
    fn_803A3084(__DVDThreadQueue);
}

void fn_803A8754(void)
{
}

extern void OSSleepThread(void *);
extern void fn_803ADF00(void);
extern void fn_803A3084(void *);
void fn_803A8BA8(void)
{
    fn_803ADF00();
}

void fn_803A8CBC(void)
{
    fn_803AF3C8(0, 0, fn_803A8BAC);
}

void fn_803A8CD0(void)
{
    fn_803AF82C(0);
    fn_803AF838(fn_803A8BAC);
    lbl_80557EF4 = 0;
    lbl_80557E94 = 0;
}

int fn_803A8D0C(unsigned int msg)
{
    unsigned int uMsg = msg & 0xFFFFFF;
    int count;

    if (!(msg != 0x20400)) {
        lbl_80557EF8 = msg;
        return 1;
    }
    if (uMsg == 0x62800 || uMsg == 0x23A00 || uMsg == 0x53000 || uMsg == 0xB5A01) {
        return 0;
    }
    if (uMsg == 0x52000) {
        if (*(unsigned int *)(lbl_80557F10 + 8) == 0x25 || lbl_80557F14 == (unsigned int)fn_803AAC4C) {
            return 0;
        }
    }
    count = lbl_80557E98 + 1;
    lbl_80557E98 = count;
    if (count == 2) {
        if (uMsg == lbl_80557EF8) {
            lbl_80557EF8 = uMsg;
            return 1;
        }
        lbl_80557EF8 = uMsg;
        return 2;
    }
    lbl_80557EF8 = uMsg;
    if (uMsg == 0x31100 || *(unsigned int *)(lbl_80557F10 + 8) == 5) {
        return 2;
    }
    return 3;
}

extern unsigned int lbl_80557E80;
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

extern DVDErrorInfo lbl_80557F00;
extern DVDErrorInfo lbl_80557F00;
extern void fn_803B0490(int);
extern void fn_803AFCDC(int, void (*)(void));
void fn_803AAD14(void);
extern unsigned int OSGetTick(void);
extern void fn_803AF3C8(int, int, void (*)(void));
extern void fn_803A967C(void);
void fn_803A8E00(void)
{
    int level;
    unsigned int *p;

    level = OSDisableInterrupts();
    if (!(lbl_80557E80 < 5))
        lbl_80557E80 = 0;
    p = (unsigned int *)__ErrorInfo;
    *(unsigned int *)((char *)p + lbl_80557E80 * 0x14 + 0x1c) = 0x10;
    *(unsigned int *)((char *)p + lbl_80557E80 * 0x14 + 0x20) = 0;
    *(unsigned int *)((char *)p + lbl_80557E80 * 0x14 + 0x24) = 0;
    *(unsigned int *)((char *)p + lbl_80557E80 * 0x14 + 0x2c) = OSGetTick();
    lbl_80557E80 = lbl_80557E80 + 1;
    OSRestoreInterrupts(level);
    fn_803AF3C8(0, 0, fn_803A967C);
}

extern void fn_803ADC68(unsigned int, void (*)(void));
extern unsigned long DVDLowGetImmBufferReg(void);
void fn_803A95A8(unsigned int intType)
{
    int level;
    unsigned int i;

    level = OSDisableInterrupts();
    i = lbl_80557E80;
    if (i == 0) {
        *(unsigned int*)((char*)__ErrorInfo + 0x78) = intType;
    } else {
        *(unsigned int*)((char*)__ErrorInfo + (i - 1) * 0x14 + 0x1c) = intType;
    }
    OSRestoreInterrupts(level);
    if (intType == 0x10) {
        fn_803ADC68(0x1234568, fn_803A8CD0);
    } else if (intType == 0x20) {
        fn_803ADC68(0x1234569, fn_803A8CD0);
    } else if ((intType & 2) != 0) {
        fn_803ADC68(0x1234567, fn_803A8CBC);
    } else {
        fn_803ADC68((unsigned int)DVDLowGetImmBufferReg(), fn_803A8CBC);
    }
}

void fn_803AB32C(void)
{
    if (lbl_80557EB4 != 0) return;
    lbl_80557EB4 = 1;
    fn_803B01A4(fn_803AB1A4);
}

int fn_803AC608(int self, int addr, int len, int a4, void* cb, int cmd)
{
    extern unsigned int lbl_8055710C;
    extern unsigned int lbl_80557F10;
    extern volatile int lbl_80557E84;
    void fn_803AB350(void);
    void DCInvalidateRange(void*, unsigned int);
    int fn_803AD1AC(int, void*);
    int enabled;
    int result;
    unsigned int type;

    *(unsigned int*)(self + 8) = 1;
    *(int*)(self + 0x18) = addr;
    *(int*)(self + 0x14) = len;
    *(int*)(self + 0x10) = a4;
    *(int*)(self + 0x20) = 0;
    *(void**)(self + 0x28) = cb;
    if (lbl_8055710C != 0) {
        type = *(unsigned int*)(self + 8);
        if (type == 1 || type == 4 || type == 5 || type == 0x21 || type == 0xe) {
            DCInvalidateRange(*(void**)(self + 0x18), *(unsigned int*)(self + 0x14));
        }
    }
    enabled = OSDisableInterrupts();
    *(int*)(self + 0xc) = 2;
    result = fn_803AD1AC(cmd, (void*)self);
    if (lbl_80557F10 == 0 && lbl_80557E84 == 0) {
        fn_803AB350();
    }
    OSRestoreInterrupts(enabled);
    return result;
}

int fn_803AD1AC(int, void*);
int DVDInquiryAsync(char* cmd, void* addr, void* cb)
{
    extern unsigned int lbl_80557F10;
    extern volatile int lbl_80557E84;
    void fn_803AB350();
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
    if (lbl_8055710C != 0) {
        if (type == 1 || type == 4 || type == 5 || type == 0x21 || type == 0xe) {
            DCInvalidateRange(*(void**)(c + 0x18), *(unsigned int*)(c + 0x14));
        }
    }
    enabled = OSDisableInterrupts();
    *(volatile int*)(c + 0xc) = 2;
    result = fn_803AD1AC(2, cmd);
    if (lbl_80557F10 == 0 && lbl_80557E84 == 0) {
        fn_803AB350();
    }
    OSRestoreInterrupts(enabled);
    return result;
}

unsigned int fn_803AC928(unsigned int value)
{
    unsigned int old = lbl_8055710C;
    lbl_8055710C = value;
    return old;
}

DVDCommandBlock* fn_803AD30C(void);
int fn_803AC7C4(DVDCommandBlock *arg)
{
    extern char lbl_804F6A20[];
    extern unsigned int lbl_80557F10;
    DVDCommandBlock *base = (DVDCommandBlock *)lbl_804F6A20;
    int result;
    int enabled;

    if (*(int *)((char *)arg + 0xc) == 3) {
        result = 1;
    } else if (*(int *)((char *)arg + 0xc) == 5) {
        result = 4;
    } else {
        enabled = OSDisableInterrupts();
        if (lbl_80557F10 == (unsigned int)base) {
            DVDCommandBlock *cur = fn_803AD30C();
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

extern volatile int lbl_80557E8C;
extern volatile int lbl_80557E88;
extern unsigned int lbl_80557F10;
extern char lbl_804F6A20[];
int fn_803AC7C4(DVDCommandBlock*);
extern volatile int lbl_80557E84;
void fn_803AB350(void);
void fn_803AC938(void)
{
    int enabled = OSDisableInterrupts();

    lbl_80557E84 = 0;
    if (lbl_80557E88 != 0) {
        lbl_80557E88 = 0;
        fn_803AB350();
    }
    OSRestoreInterrupts(enabled);
}

extern int lbl_80557E90;
extern int lbl_80557EA0;
extern int lbl_80557EA4;
extern int lbl_80557EA8;
void fn_803AD36C(DVDCommandBlock*);
int fn_803AC988(DVDCommandBlock* cmd, void (*cb)(int, DVDCommandBlock*))
{
    extern char lbl_804F6A20[];
    extern char lbl_804F6A80[];
    int enabled;
    unsigned int command;
    void (*callback)(int, DVDCommandBlock*);

    enabled = OSDisableInterrupts();
    switch (cmd->state) {
    case -1:
    case 0:
        if (lbl_80557E90 != 0) {
            OSRestoreInterrupts(enabled);
            return 0;
        }
        lbl_80557F00 = *(DVDErrorInfo*)cb;
        lbl_80557E90 = 1;
        command = cmd->command;
        if (command == 4 || command == 0x21 || command == 0x22 || command == 0x29 || command == 0x2a) {
            break;
        }
        if (command == 1) {
            lbl_80557EA0 = 1;
        }
        if (cb != 0) {
            cb(0, cmd);
        }
        break;
    case 3:
        fn_803AD36C(cmd);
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
                lbl_80557F10 = (unsigned int)lbl_804F6A20;
                cmd->state = 0xa;
                callback = (void (*)(int, DVDCommandBlock*))cmd->callback;
                if (callback != 0) {
                    callback(-3, cmd);
                }
                if (cb != 0) {
                    cb(0, cmd);
                }
                fn_803AB350();
            }
            break;
        case 0:
            if (lbl_80557E90 != 0) {
                OSRestoreInterrupts(enabled);
                return 0;
            }
            lbl_80557F00 = *(DVDErrorInfo*)cb;
            lbl_80557E90 = 1;
            break;
        case 3:
            if (lbl_80557EA8 == 0 && lbl_80557EA4 == 0) {
                OSRestoreInterrupts(enabled);
                return 0;
            }
            if (lbl_80557EA4 != 0) {
                fn_80399808((OSAlarm*)lbl_804F6A80);
                lbl_80557EA4 = 0;
            }
            if (cmd->state == 4) {
                lbl_80557E94 = 3;
            } else if (cmd->state == 5) {
                lbl_80557E94 = 4;
            } else if (cmd->state == 6) {
                lbl_80557E94 = 1;
            } else if (cmd->state == 0xb) {
                lbl_80557E94 = 2;
            } else if (cmd->state == 7) {
                lbl_80557E94 = 7;
            }
            lbl_80557F10 = (unsigned int)lbl_804F6A20;
            cmd->state = 0xa;
            callback = (void (*)(int, DVDCommandBlock*))cmd->callback;
            if (callback != 0) {
                callback(-3, cmd);
            }
            if (cb != 0) {
                cb(0, cmd);
            }
            fn_803AB350();
            break;
        default:
            lbl_80557F10 = (unsigned int)lbl_804F6A20;
            cmd->state = 0xa;
            callback = (void (*)(int, DVDCommandBlock*))cmd->callback;
            if (callback != 0) {
                callback(-3, cmd);
            }
            if (cb != 0) {
                cb(0, cmd);
            }
            fn_803AB350();
            break;
        }
        break;
    }
    OSRestoreInterrupts(enabled);
    return 1;
}

int fn_803AC988(DVDCommandBlock*, void (*)(int, DVDCommandBlock*));
void fn_803ACDC8(void);
int fn_803ACCEC(DVDCommandBlock* cmd)
{
    int enabled;

    if (!fn_803AC988(cmd, (void (*)(int, DVDCommandBlock*))fn_803ACDC8)) {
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
void fn_803ACDC8(void)
{
    fn_803A3084(__DVDThreadQueue);
}

long long OSGetTime(void);
unsigned int fn_803ACDD0(void)
{
    return 0x80000000;
}

extern volatile int lbl_80557EC0;
void fn_803ACDD8(int arg0) {
    lbl_80557EC0 = arg0;
}

extern unsigned int lbl_80557EE8;
extern unsigned int lbl_80557EEC;
unsigned long fn_803B0188(void);
unsigned int __DVDGetCoverStatus(void)
{
    unsigned long reg;
    long long time;

    lbl_80557EC0 = 0;
    fn_803B01A4((void (*)(void))fn_803ACDD8);
    while (lbl_80557EC0 == 0) {
    }
    if (!(lbl_80557EC0 & 1)) {
        return 0;
    }
    reg = fn_803B0188();
    time = __OSGetSystemTime() - *(long long*)&lbl_80557EE8;
    if (time < (*(unsigned int*)0x800000F8 >> 2) / 1000 * 100) {
        return 0;
    }
    if (reg & 1) {
        return 1;
    }
    return 2;
}

void fn_803ACEA8(void)
{
    lbl_80557EC0 = 0;
    fn_803AF82C(0);
    fn_803AF838((void (*)(void))fn_803ACDD8);
    while (lbl_80557EC0 == 0) {
    }
}

extern int lbl_80557EC4;

extern int MotorState_80557EF0;
extern unsigned int lbl_80557F04;
extern unsigned int jumptable_804C027C[];

void __DVDClearWaitingQueue(void);
void fn_803AB678(void);
void fn_803AF838(void (*)(void));
void fn_803AAB68(unsigned int);
extern char lbl_804F6B20[];
extern void fn_803A8EC4(void);
void fn_803AA854(void)
{
    unsigned int state = lbl_80557F04;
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
        cb = lbl_80557F10;
        lbl_80557F10 = (unsigned int)lbl_804F6A20;
        if (*(int*)(cb + 0x28) != 0) {
            ((void (*)(int))*(int*)(cb + 0x28))(-4);
        }
        fn_803AB350();
        return;
    case 28:
        MotorState_80557EF0 = 0;
        *(int*)(lbl_80557F10 + 0xc) = 1;
        fn_803AB678();
        return;
    default:
        break;
    }
    if (__OSInIPL != 0) return;
    MotorState_80557EF0 = 0;
    fn_803AF82C(1);
    fn_803AF838((void (*)(void))fn_803AAB68);
}

void fn_803AA918(void* alarm, void* context);
void fn_803AAB68(unsigned int intType)
{
    if (intType == 0x10) {
        fn_803ADC68(0x1234568, fn_803A8CD0);
    } else if (intType == 0x20) {
        fn_803ADC68(0x1234569, fn_803A8CD0);
    } else if ((intType & 1) != 0) {
        long long time = __OSGetSystemTime();
        lbl_80557EEC = (unsigned int)time;
        lbl_80557EE8 = (unsigned int)(time >> 32);
        lbl_80557EF4 = 0;
        lbl_80557E94 = 0;
        OSCreateAlarm((int*)lbl_804F6B20);
        OSSetAlarm((OSAlarm*)lbl_804F6B20, (*(unsigned int*)0x800000F8 / 4 / 1000) * 100, (OSAlarmHandler)fn_803AA918);
    } else {
        fn_803A86A0(0x27, 0, 0);
        DVDLowRequestError(fn_803A8EC4);
    }
}

void fn_803AAC4C(void)
{
    int level;
    unsigned int *p;
    unsigned int i;
    unsigned int tick;

    fn_803B0490(0);
    level = OSDisableInterrupts();
    if (lbl_80557E80 >= 5) {
        lbl_80557E80 = 0;
    }
    p = (unsigned int *)__ErrorInfo;
    i = lbl_80557E80;
    *(unsigned int *)((char *)p + i * 0x14 + 0x1c) = 0x25;
    *(unsigned int *)((char *)p + i * 0x14 + 0x20) = 0;
    *(unsigned int *)((char *)p + i * 0x14 + 0x24) = 0;
    tick = OSGetTick();
    i = lbl_80557E80;
    *(unsigned int *)((char *)p + i * 0x14 + 0x2c) = tick;
    i = lbl_80557E80;
    lbl_80557E80 = i + 1;
    OSRestoreInterrupts(level);
    fn_803AFCDC(0x20000, fn_803AAD14);
}

extern unsigned int lbl_80557E98;
extern void fn_803A8CD0(void);
extern void fn_803A8EC4(void);
extern void fn_803A98BC(void);
extern void fn_803A8CBC(void);
void fn_803AB0CC(unsigned int intType)
{
    int level;
    unsigned int i;

    level = OSDisableInterrupts();
    i = lbl_80557E80;
    if (i == 0) {
        *(unsigned int*)((char*)__ErrorInfo + 0x78) = intType;
    } else {
        i = lbl_80557E80;
        *(unsigned int*)((char*)__ErrorInfo + i * 0x14 + 0x14) = intType;
    }
    OSRestoreInterrupts(level);
    if (intType == 0x10) {
        fn_803ADC68(0x1234568, fn_803A8CD0);
    } else if (intType == 0x20) {
        fn_803ADC68(0x1234569, fn_803A8CD0);
    } else if ((intType & 1) != 0) {
        lbl_80557E98 = 0;
        fn_803A98BC();
    } else {
        fn_803A86A0(0x27, 0, 0);
        DVDLowRequestError(fn_803A8EC4);
    }
}

void fn_803AD008(void) {
    lbl_80557EC4 = 1;
}

int fn_803AD168(void)
{
    return 0x1;
}

void fn_803AD170(void)
{
}

DVDCommandBlock* fn_803AD214(void)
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

int fn_803AD2B4(void)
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

DVDCommandBlock* fn_803AD30C(void)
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

void fn_803AD3F8(void)
{
    if (fn_803E428C(lbl_804F6BE0, fn_803AD3CC, lbl_804F6C6C) != 0) {
        if (lbl_80557F20 != 0) {
            lbl_80557F20(2, 0);
        }
    }
}

extern char lbl_804F6BE0[];
extern char lbl_804F6C6C[];
extern int lbl_80557F1C;
extern void (*lbl_80557F20)(int, int);
extern void DCFlushRange(void*, unsigned int);
extern int fn_803E3448(char*, char*, unsigned int, void*, char*);
extern int fn_803E428C(char*, void*, char*);
extern void fn_803AD3F8(void);
extern void fn_803AD3CC(void);
extern void fn_803AD63C(void);
void fn_803AD454(unsigned int addr)
{
    char *base;
    unsigned int i;

    base = lbl_804F6BE0;
    i = lbl_80557F1C;
    if (addr == (i + 1) * 0x80) {
        DCFlushRange(base + 0x160, 0x80);
        if (fn_803E3448(base, base + 0x160, 0x80, fn_803AD3F8, base + 0x8c) != 0
            && fn_803E428C(base, fn_803AD3CC, base + 0x8c) != 0) {
            if (lbl_80557F20 != 0) {
                lbl_80557F20(2, 0);
            }
            return;
        }
    }
    if (lbl_80557F20 != 0) {
        lbl_80557F20(2, 0);
    }
}

void fn_803AD6F8(unsigned int addr)
{
    char *base;
    int i;

    base = lbl_804F6BE0;
    if (addr == 0x80) {
        i = *(int*)(base + 0x1e0 + 0x18);
        lbl_80557F1C = i;
        if (fn_803E3560(base, (char*)0x80, 0, fn_803AD63C, base + 0x8c) != 0
            && lbl_80557F20 != 0) {
            lbl_80557F20(2, 0);
        }
    } else {
        base[0x160 + 0x18] = 1;
        if (fn_803E3448(base, base + 0x160, 0x80, fn_803AD3F8, base + 0x8c) != 0
            && fn_803E428C(base, fn_803AD3CC, base + 0x8c) != 0
            && lbl_80557F20 != 0) {
            lbl_80557F20(2, 0);
        }
    }
}

void fn_803AD6F8(unsigned int);
void fn_803AD3F8(void);
void fn_803AD3CC(void);
void fn_803AD7E0(int);
int fn_803E3368(char*, char*, unsigned int, void*, char*);
int fn_803E3448(char*, char*, unsigned int, void*, char*);
int fn_803E428C(char*, void*, char*);
int fn_803E3560(char*, char*, int, void*, char*);
#pragma global_optimizer off
void fn_803AD880(unsigned int addr)
{
    char *base;
    char *file;
    char *block;

    file = lbl_804F6BE0;
    base = file;
    block = base + 0x160;
    if (addr == 0x80) {
        if (fn_803E3368(file, block + 0x80, 0x80, fn_803AD6F8, base + 0x8c) != 0) {
            *(int*)(block + 0x18) = 1;
            if (fn_803E3448(file, block + 0x80, 0x80, fn_803AD3F8, base + 0x8c) != 0
                && fn_803E428C(file, fn_803AD3CC, base + 0x8c) != 0
                && lbl_80557F20 != 0) {
                lbl_80557F20(2, 0);
            }
        }
    } else {
        if (fn_803E3560(file, 0, 0, fn_803AD7E0, base + 0x8c) != 0
            && lbl_80557F20 != 0) {
            lbl_80557F20(2, 0);
        }
    }
}
#pragma global_optimizer reset
int fn_803CE6C8(char *, char *, int);
int fn_803ADCD0(char *a, char *b)
{
    if (a[0] != '\0' && b[0] != '\0' && fn_803CE6C8(a, b, 4) != 0)
        return 0;
    if (a[4] != '\0' && b[4] != '\0' && fn_803CE6C8(a + 4, b + 4, 2) != 0)
        return 0;
    if ((unsigned char)a[6] != 0xff && (unsigned char)b[6] != 0xff &&
        (unsigned char)a[6] != (unsigned char)b[6])
        return 0;
    if ((unsigned char)a[7] != 0xff && (unsigned char)b[7] != 0xff &&
        (unsigned char)a[7] != (unsigned char)b[7])
        return 0;
    return 1;
}

unsigned char SCGetLanguage(void);
unsigned short OSSetFontEncode(unsigned short encode);
void OSFatal(unsigned int fg, unsigned int bg, const char* msg);
signed char fn_803E7EA4(void);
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

    messageList = (fn_803E7EA4() == 2) ? lbl_80493F58 : lbl_80493F74;

    if (SCGetLanguage() > 6) {
        message = messageList[1];
    } else {
        message = messageList[SCGetLanguage()];
    }

    OSFatal(*(unsigned int*)fg, 0, message);
}

extern unsigned long FatalFunc_80557F28;
int fn_803ADEEC(void)
{
    return FatalFunc_80557F28 != 0;
}

int fn_803AF82C(int a)
{
    lbl_80557F48 = a;
    return 1;
}

unsigned long fn_803B0188(void)
{
    extern unsigned long lbl_804F6EE0[8];
    return lbl_804F6EE0[1];
}

int DVDLowUnmaskStatusInterrupts(void)
{
    return 0x1;
}

int DVDLowMaskCoverInterrupt(void)
{
    return 0x1;
}

extern unsigned long lbl_804F6FE0[8];
unsigned long fn_803B0198(void)
{
    return lbl_804F6FE0[0];
}

extern unsigned long lbl_804F6EE0[8];
unsigned long DVDLowGetImmBufferReg(void)
{
    return lbl_804F6EE0[0];
}

int fn_803B05F4(void)
{
    return 0x0;
}

unsigned int fn_803B0FA0(unsigned int value)
{
    unsigned int old = lbl_80557FE0;
    int enabled = OSDisableInterrupts();
    lbl_80557FE0 = value;
    OSRestoreInterrupts(enabled);
    return old;
}

extern unsigned int lbl_80557FDC;
unsigned int fn_803B0FE4(unsigned int value)
{
    unsigned int old = lbl_80557FDC;
    int enabled = OSDisableInterrupts();
    lbl_80557FDC = value;
    OSRestoreInterrupts(enabled);
    return old;
}

extern unsigned int lbl_80557F98;
extern unsigned int lbl_80557F9C;
extern unsigned char lbl_804F7078[];
extern unsigned char lbl_804F70F0[];
void fn_803B1BA4(unsigned char *p)
{
    unsigned int x;
    unsigned int v;
    unsigned char *r9;
    unsigned char *r6;
    unsigned int a;
    unsigned int b;

    r9 = lbl_804F7078;
    r6 = lbl_804F70F0;
    x = lbl_80557F98;
    v = lbl_80557F9C;
    lbl_80557F9C = v;
    *(unsigned short *)(r9 + 6) = *(unsigned short *)(p + 0x1a);
    if (*(unsigned int *)(r6 + 0x28) == 8) {
        lbl_80557F98 = x | 0x10000000;
        lbl_80557F98 = x | 0x30000000;
        *(unsigned short *)(r9 + 4) = *(unsigned char *)(p + 0x1c) | (*(unsigned char *)(p + 0x1d) << 8);
        a = *(unsigned char *)(p + 0x1f) + 0xac;
        b = *(unsigned short *)(p + 0x20);
    } else {
        lbl_80557F98 = x | 0x10000000;
        lbl_80557F98 = x | 0x30000000;
        *(unsigned short *)(r9 + 4) = *(unsigned char *)(p + 0x1c) | (*(unsigned char *)(p + 0x1d) << 8);
        a = 0;
        b = 0;
    }
    lbl_80557F98 = x | 0x70000000;
    *(unsigned short *)(r9 + 0xa) = *(unsigned char *)(p + 0x1c) | (a << 7);
    *(unsigned short *)(r9 + 8) = (a >> 9) | (b << 1);
}

extern unsigned long lbl_8055800C;
unsigned long fn_803B2A48(void)
{
    return lbl_8055800C;
}

void fn_803B3AE8(unsigned char v)
{
    unsigned char buf[2];
    buf[0] = 0x6e;
    buf[1] = v;
    fn_803B3474(0xe0, buf, 2);
    fn_803B3028(2);
}

void fn_803B3B28(void)
{
    unsigned char buf[3];
    buf[0] = 5;
    buf[1] = ((lbl_80557161 & 0xf) << 2) | (lbl_80557160 & 3);
    buf[2] = lbl_80557162;
    fn_803B3474(0xe0, buf, 3);
    fn_803B3028(2);
}

void fn_803B3B80(void)
{
    unsigned char buf[3];
    buf[0] = 8;
    buf[1] = ((lbl_80557164 & 0xf) << 4) | (lbl_80557163 & 0xf);
    buf[2] = ((lbl_80557166 & 7) << 3) | (lbl_80557165 & 7);
    fn_803B3474(0xe0, buf, 3);
    fn_803B3028(2);
}

void fn_803B3BE4(void)
{
    unsigned char buf[5];
    buf[0] = 0x7a;
    buf[1] = lbl_80557167 & 0x7f;
    buf[2] = lbl_80557168 & 0x7f;
    buf[3] = lbl_80557169 & 0x7f;
    buf[4] = lbl_8055716A & 0x7f;
    fn_803B3474(0xe0, buf, 5);
    fn_803B3028(2);
}

void fn_803B4B6C(void)
{
    fn_803B49D8(lbl_804C2060 + lbl_80558020 * 0x22);
}

void fn_803B4B84(int v)
{
    if ((int)lbl_80558020 == v) {
        return;
    }
    lbl_80558020 = v;
    lbl_80558018 |= 0x10;
}

void fn_803B4BA4(void)
{
    unsigned char buf[2];
    buf[0] = 3;
    if (lbl_80557170 == 1) {
        buf[1] = 0;
    } else {
        buf[1] = 1;
    }
    fn_803B3474(0xe0, buf, 2);
    fn_803B3028(2);
}

void fn_803B4C00(void)
{
    unsigned char buf[2];
    if (lbl_80558028 == 3) {
        buf[0] = 10;
        buf[1] = (lbl_8055801C * 2) | 1;
        fn_803B3474(0xe0, buf, 2);
        fn_803B3028(2);
    } else {
        buf[0] = 10;
        buf[1] = 0;
        fn_803B3474(0xe0, buf, 2);
        fn_803B3028(2);
    }
}

void __VISetRGBModeImm(void)
{
    unsigned char buf[2];
    lbl_80558028 = 3;
    buf[0] = 1;
    buf[1] = 3;
    fn_803B3474(0xe0, buf, 2);
    fn_803B3028(2);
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

extern unsigned int lbl_80558070;
extern unsigned int lbl_8055803C;
extern unsigned int lbl_8055806C;
void OSSetCurrentContext(void*);
void fn_803B54C8();
unsigned int fn_803B5164(unsigned int value)
{
    unsigned int old = lbl_80558070;
    int enabled = OSDisableInterrupts();
    lbl_80558070 = value;
    OSRestoreInterrupts(enabled);
    return old;
}

void fn_803B51A8(void* addr, int size)
{
    unsigned int a = (unsigned int)addr;
    int enabled = OSDisableInterrupts();
    *(volatile unsigned short*)0xCC005030 = (*(volatile unsigned short*)0xCC005030 & ~0x1FFF) | (a >> 16);
    *(volatile unsigned short*)0xCC005032 = (*(volatile unsigned short*)0xCC005032 & ~0xFFE0) | (a & 0xFFFF);
    *(volatile unsigned short*)0xCC005036 = (*(volatile unsigned short*)0xCC005036 & ~0x7FFF) | ((size >> 5) & 0xFFFF);
    OSRestoreInterrupts(enabled);
}

void fn_803B5224(void)
{
    *(unsigned short*)0xCC005036 |= 0x8000;
}

void fn_803B5238(void)
{
    *(unsigned short*)0xCC005036 &= 0x7fff;
}

unsigned int fn_803B525C(void)
{
    return ((*(volatile unsigned short*)0xCC005030 & 0x1fff) << 16) | (*(volatile unsigned short*)0xCC005032 & 0xffe0);
}

extern unsigned long lbl_80558038;
unsigned long fn_803B5284(void)
{
    return lbl_80558038;
}

unsigned int fn_803B528C(void)
{
    return ((*(volatile unsigned int*)0xCD006C00 >> 6) & 1) ^ 1;
}

void fn_803B5420(unsigned int unused, void* ctx)
{
    long long context[89];
    void (*handler)(void);

    *(volatile unsigned short*)0xCC00500A = (*(volatile unsigned short*)0xCC00500A & ~0xA0) | 8;
    OSClearContext(context);
    OSSetCurrentContext(context);
    handler = (void (*)(void))lbl_80558070;
    if (handler != 0 && lbl_8055803C == 0) {
        lbl_8055803C = 1;
        if (lbl_8055806C != 0) {
            fn_803B54C8(handler);
        } else {
            handler();
        }
        lbl_8055803C = 0;
    }
    OSClearContext(context);
    OSSetCurrentContext(ctx);
}

extern unsigned int lbl_80558068;
extern void* __alloca(unsigned int);
void fn_803B54C8(void (*handler)(void))
{
    void* sp = __alloca(0);

    lbl_80558068 = (unsigned int)sp;
    sp = (void*)lbl_8055806C;
    __alloca(8);
    handler();
    sp = (void*)lbl_80558068;
}

void fn_803B56F0(void)
{
    if (lbl_80558078 == 0) {
        OSRegisterVersion(lbl_80557180);
        fn_803B58C8();
        fn_803B858C();
        fn_803B7B14();
        fn_803B5D70();
        fn_803B6F94();
        fn_803B7498(0);
        lbl_80558078 = 1;
    }
}

void fn_803B5744(void* a, void* b)
{
    if (lbl_80558078 == 0) {
        OSRegisterVersion(lbl_80557180);
        fn_803B58C8();
        fn_803B85BC(a, b);
        fn_803B7B14();
        fn_803B5D70();
        fn_803B6F94();
        fn_803B7498(0);
        lbl_80558078 = 1;
    }
}

void fn_803B57B8(void)
{
    if (lbl_80558078 != 0) {
        __AXOutQuit();
        fn_803B5978();
        fn_803B8888();
        fn_803B7B6C();
        fn_803B5E84();
        __AXClQuit();
        lbl_80558078 = 0;
    }
}

extern unsigned long lbl_80558078;
unsigned long AXIsInit(void)
{
    return lbl_80558078;
}

extern void* lbl_804F7190[];
void* fn_803B5808(int i)
{
    return lbl_804F7190[i];
}

void fn_803B581C(void)
{
    int* node;

    node = (int*)lbl_80558080;
    if (node != 0)
        lbl_80558080 = node[2];
    while (node != 0) {
        if (node[3] != 0) {
            if (node[4] != 0)
                ((void (*)(int*))node[4])(node);
            fn_803B5A54(node);
            node[0] = (int)lbl_804F7190[0];
            lbl_804F7190[0] = node;
            node[3] = 0;
        }
        node = (int*)lbl_80558080;
        if (node != 0)
            lbl_80558080 = node[2];
    }
}

void fn_803B58C8(void)
{
    int i;
    *(volatile int*)&lbl_80558080 = 0;
    for (i = 0; i < 32; i++) {
        lbl_804F7210[i] = 0;
        lbl_804F7190[i] = 0;
    }
}

void fn_803B5978(void)
{
    int i;
    *(volatile int*)&lbl_80558080 = 0;
    for (i = 0; i < 32; i++) {
        lbl_804F7210[i] = 0;
        lbl_804F7190[i] = 0;
    }
}

void fn_803B5A28(int* node)
{
    node[0] = (int)lbl_804F7190[0];
    lbl_804F7190[0] = node;
    node[3] = 0;
}

void fn_803B5A54(int* p)
{
    int idx = p[3];
    int* head = (int*)lbl_804F7190[idx];
    int* tail = (int*)lbl_804F7210[idx];
    int* next;
    int* prev;

    if (head == tail) {
        lbl_804F7210[idx] = 0;
        lbl_804F7190[idx] = 0;
        return;
    }
    if (p == head) {
        next = (int*)p[0];
        lbl_804F7190[idx] = next;
        next[1] = 0;
        return;
    }
    if (p == tail) {
        prev = (int*)p[1];
        lbl_804F7210[idx] = prev;
        prev[0] = 0;
        return;
    }
    prev = (int*)p[1];
    next = (int*)p[0];
    prev[0] = (int)next;
    next[1] = (int)prev;
}

void fn_803B5AD8(int* p)
{
    int enabled = OSDisableInterrupts();

    fn_803B5A54(p);
    if (*(unsigned short*)((char*)p + 0x38) == 1) {
        p[8] = 1;
    }
    fn_803B854C(p);
    p[0] = (int)lbl_804F7190[0];
    lbl_804F7190[0] = p;
    p[3] = 0;
    OSRestoreInterrupts(enabled);
}

void fn_803B5CD4(int* p, int idx)
{
    int enabled = OSDisableInterrupts();

    fn_803B5A54(p);
    p[0] = (int)lbl_804F7190[idx];
    p[1] = 0;
    if (lbl_804F7190[idx] != 0) {
        ((int*)lbl_804F7190[idx])[1] = (int)p;
        lbl_804F7190[idx] = p;
    } else {
        lbl_804F7190[idx] = p;
        lbl_804F7210[idx] = p;
    }
    p[3] = idx;
    OSRestoreInterrupts(enabled);
}

void fn_803B5E84(void) {
    lbl_805580C0 = 0;
    lbl_805580BC = 0;
    lbl_805580B8 = 0;
}

void fn_803B5E98(unsigned int* out)
{
    if (lbl_805580C0 != 0) {
        *out = (unsigned int)&lbl_804F72A0[lbl_80558090];
    } else {
        *out = 0;
    }
}

void fn_803B5ECC(unsigned int* out)
{
    *out = (unsigned int)&lbl_804F72A0[lbl_8055808C * 0x600];
}

void fn_803B5EE8(unsigned int* out)
{
    *out = (unsigned int)&lbl_804F72A0[lbl_80558090].value;
}

void fn_803B5F08(unsigned int* out)
{
    *out = (unsigned int)((char*)&lbl_804F72A0[lbl_8055808C] + 0x180);
}

extern unsigned int lbl_8055808C;
extern Unk_804F72A0 lbl_804F84A0[3];
void fn_803B5F48(unsigned int* out)
{
    *out = (unsigned int)&lbl_804F72A0[lbl_8055808C].value;
}

void fn_803B5F68(unsigned int* out)
{
    if (lbl_805580BC != 0) {
        *out = (unsigned int)&lbl_804F84A0[lbl_80558090];
    } else {
        *out = 0;
    }
}

void fn_803B5FB8(unsigned int* out)
{
    *out = (unsigned int)&lbl_804F84A0[lbl_80558090].value;
}

void fn_803B5FD8(unsigned int* out)
{
    *out = (unsigned int)((char*)&lbl_804F84A0[lbl_8055808C] + 0x180);
}

void fn_803B6018(unsigned int* out)
{
    *out = (unsigned int)&lbl_804F84A0[lbl_8055808C].value;
}

void fn_803B6038(unsigned int* out)
{
    if (lbl_805580B8 != 0) {
        *out = (unsigned int)&lbl_804F96A0[lbl_80558090 * 0x480];
    } else {
        *out = 0;
    }
}

void fn_803B606C(unsigned int* out)
{
    *out = (unsigned int)&lbl_804F96A0[lbl_8055808C * 0x480];
}

void fn_803B6434(unsigned int a, unsigned int b)
{
    int enabled = OSDisableInterrupts();
    lbl_805580C0 = a;
    lbl_805580B4 = b;
    if (a == 0)
        memset(&lbl_805580CC, 1, 3);
    OSRestoreInterrupts(enabled);
}

extern char lbl_805580C8;
void fn_803B6498(unsigned int a, unsigned int b)
{
    int enabled = OSDisableInterrupts();
    lbl_805580BC = a;
    lbl_805580B0 = b;
    if (a == 0)
        memset(&lbl_805580C8, 1, 3);
    OSRestoreInterrupts(enabled);
}

extern char lbl_805580C4;
void fn_803B64FC(unsigned int a, unsigned int b)
{
    int enabled = OSDisableInterrupts();
    lbl_805580B8 = a;
    lbl_805580AC = b;
    if (a == 0)
        memset(&lbl_805580C4, 1, 3);
    OSRestoreInterrupts(enabled);
}

extern unsigned int lbl_805580C0;
extern unsigned int lbl_805580B4;
void fn_803B6560(unsigned int* a, unsigned int* b) {
    *a = lbl_805580C0;
    *b = lbl_805580B4;
}

extern unsigned int lbl_805580BC;
extern unsigned int lbl_805580B0;
void fn_803B6574(unsigned int* a, unsigned int* b) {
    *a = lbl_805580BC;
    *b = lbl_805580B0;
}

extern unsigned int lbl_805580B8;
extern unsigned int lbl_805580AC;
void fn_803B6588(unsigned int* a, unsigned int* b) {
    *a = lbl_805580B8;
    *b = lbl_805580AC;
}

extern unsigned long lbl_805580DC;
unsigned long fn_803B659C(void)
{
    return lbl_805580DC;
}

void* fn_803B65A4(void)
{
    int i = lbl_805580E8;
    int n = (i + 1) & 1;
    char* cur = &lbl_804FA420[i << 7];
    char* next = &lbl_804FA420[n << 7];

    lbl_805580E8 = n;
    lbl_805580E4 = next;
    return cur;
}

void fn_803B6F94(void)
{
    lbl_805580E0 = 0;
    lbl_805580E8 = 0;
    lbl_805580E4 = lbl_804FA420;
    lbl_805580D8 = 1;
    lbl_805580D6 = 0x8000;
    lbl_805580D4 = 0x8000;
    lbl_805580D2 = 0x8000;
    lbl_805580D0 = 0x8000;
}

void __AXClQuit(void)
{
}

extern int lbl_805580E0;
void AXSetMode(int arg0) {
    lbl_805580E0 = arg0;
}

extern unsigned short lbl_805580D4;
unsigned short AXGetAuxAReturnVolume(void)
{
    return lbl_805580D4;
}

extern unsigned short lbl_805580D2;
unsigned short AXGetAuxBReturnVolume(void)
{
    return lbl_805580D2;
}

extern unsigned short lbl_805580D0;
unsigned short AXGetAuxCReturnVolume(void)
{
    return lbl_805580D0;
}

void AXSetMasterVolume(unsigned int value)
{
    if (value > 0x8000) {
        value = 0x8000;
    }
    lbl_805580D6 = value;
}

void AXSetAuxAReturnVolume(unsigned short value)
{
    lbl_805580D4 = value;
}

void AXSetAuxBReturnVolume(unsigned short value)
{
    lbl_805580D2 = value;
}

void AXSetAuxCReturnVolume(unsigned short value)
{
    lbl_805580D0 = value;
}

extern int lbl_805580D8;
extern void* lbl_805580E4;
extern int lbl_805580E8;
extern unsigned short lbl_805580D6;
extern char lbl_804FA420[];
extern unsigned short lbl_805580D6;
extern int lbl_80558114;
extern unsigned int lbl_80558120;
extern unsigned int lbl_80558100;
extern unsigned int lbl_80558124;
extern unsigned int lbl_80558128;
extern char lbl_804FAE00[];
void fn_803B7024(void);
void* fn_803BC538(void*);
void fn_803B51A8(void*, int);
void __AXOutAiCallback(void)
{
    unsigned int next;

    if (lbl_80558114 == 1)
        return;
    if (lbl_80558120 == 1) {
        lbl_80558120 = 0;
        fn_803B7024();
    } else {
        lbl_80558120 = 2;
        fn_803BC538(lbl_804FB280);
    }
    if (lbl_80558100 == 1) {
        fn_803B51A8(lbl_804FAE00 + lbl_80558124 * 0x180, 0x180);
        next = lbl_80558124 + 1;
        next %= 3;
        if (next != lbl_80558128)
            lbl_80558124 = next;
    }
}

extern int lbl_80558118;
void fn_803B7334(void) {
    lbl_80558118 = 1;
}

void fn_803B7340(void) {
    if (lbl_80558120 == 2) {
        lbl_80558120 = 0;
        fn_803B7024();
        if (lbl_805580F0 != 0) {
            lbl_805580F0();
        }
    } else {
        lbl_80558120 = 1;
    }
}

void fn_803B73A4(void)
{
}

extern int lbl_804FB2E0[];
extern int axDspSlave[];
extern unsigned short axDspInitVector;
extern unsigned short axDspResumeVector;
extern unsigned short axDspSlaveLength;
extern void (*lbl_80558110)(void);
void fn_803B7334(void);
void fn_803B7340(void);
void fn_803B7394(void);
void fn_803B73A4(void);
void fn_803BC3C0(void);
unsigned long fn_803BC480(void);
void* fn_803BC488(void*);
#define lbl_804FB280_a ((Ctx *)lbl_804FB280)
void fn_803B73A8(void)
{
    lbl_80558124 = 0;
    lbl_80558118 = (int)axDspSlave;
    lbl_805580F0 = (void (*)(void))axDspSlaveLength;
    lbl_80558108[0] = 0;
    lbl_80558110 = fn_803B7334;
    lbl_804FB2E0[0] = 0x40;
    axDspSlaveLength = 0xcd2;
    axDspInitVector = axDspResumeVector;
    axDspResumeVector = axDspSlaveLength;
    lbl_804FA560_p = fn_803B7340;
    lbl_804FB320_p = fn_803B7394;
    lbl_804C7010_p = fn_803B73A4;
    lbl_80558114 = 0;
    OSInitThreadQueue((unsigned int*)lbl_80558108);
    if (fn_803BC480() == 0) {
        fn_803BC3C0();
    }
    fn_803BC488(lbl_804FB280);
    while (lbl_80558118 == 0) {
    }
}

void __AXOutQuit(void) {
    int level;
    int zero = 0;
    level = OSDisableInterrupts();
    lbl_8055811C = zero;
    DSPCancelTask(lbl_804FB280);
    OSSleepThread(lbl_80558108);
    fn_803B5164(0);
    fn_803B5238();
    lbl_805580F0 = (void (*)(void))zero;
    OSRestoreInterrupts(level);
}

extern unsigned int lbl_8055811C;
unsigned int fn_803B76F8(unsigned int value)
{
    unsigned int old = lbl_8055811C;
    int enabled = OSDisableInterrupts();
    lbl_8055811C = value;
    OSRestoreInterrupts(enabled);
    return old;
}

int fn_803B773C(void) {
    int r = lbl_805580F8 - 0x24;
    if (r < 0) {
        r += lbl_805580FC;
    }
    r -= lbl_805580F4;
    if (r < 0) {
        r += lbl_805580FC;
    }
    return r;
}

extern short lbl_804FA560[];
void (*lbl_804FA560_p)(void);
void DCInvalidateRange(void*, unsigned int);
int fn_803B7768(int idx, short *dst, int max)
{
    short *src;
    int pos;
    int count;
    int i;
    int ofs;

    count = lbl_805580F8 - 0x24;
    if (count < 0) count += lbl_805580FC;
    count -= lbl_805580F4;
    if (count < 0) count += lbl_805580FC;
    if (max <= count) {
        goto have;
    }
    count = max;
have:
    ofs = idx * 0x168;
    src = (short *)((char *)lbl_804FA560 + ofs);
    pos = lbl_805580F4;
    for (i = 0; i < count; i++) {
        *dst = src[pos];
        dst++;
        pos++;
        if (pos >= lbl_805580FC) pos = 0;
    }
    DCInvalidateRange((char *)lbl_804FA560 + ofs, lbl_805580FC * 2);
    return count;
}

void fn_803B782C(int n) {
    int a = lbl_805580F8 - 0x24;
    if (a < 0) a += lbl_805580FC;
    a = a - lbl_805580F4;
    if (a < 0) a += lbl_805580FC;
    if (n > a) n = a;
    {
        int r = lbl_805580F4 + n;
        int s = lbl_805580FC;
        lbl_805580F4 = r;
        if (r >= s) lbl_805580F4 = r - s;
    }
}

void AXRegisterExceedCallback(int enable)
{
    int level = OSDisableInterrupts();

    lbl_805580F0 = (void (*)(void))enable;
    OSRestoreInterrupts(level);
}

extern char lbl_804FB320[];
void *fn_803B78B8(void)
{
    return lbl_804FB320;
}

#pragma global_optimizer reset
void fn_803B78C4(int* a, int* b, short* c) {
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

void fn_803B7930(int* a, int* b, short* c) {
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

extern unsigned int lbl_80558130, lbl_80558134, lbl_80558138, lbl_8055813C, lbl_80558140, lbl_80558144, lbl_80558148, lbl_8055814C, lbl_80558150, lbl_80558154, lbl_80558158, lbl_8055815C, lbl_80558160, lbl_80558164, lbl_80558168, lbl_8055816C, lbl_80558170, lbl_80558174, lbl_80558178, lbl_8055817C;
extern char lbl_804FB3A0[], lbl_80502BA0[], lbl_805043A0[];
void fn_803B7B14(void)
{
    lbl_80558130 = 0;
    lbl_80558134 = 0;
    lbl_80558138 = 0;
    lbl_8055813C = 0;
    lbl_80558140 = 0;
    lbl_80558144 = 0;
    lbl_80558148 = 0;
    lbl_8055814C = 0;
    lbl_80558150 = 0;
    lbl_80558154 = 0;
    lbl_80558158 = 0;
    lbl_8055815C = 0;
    lbl_80558160 = 0;
    lbl_80558164 = 0;
    lbl_80558168 = 0;
    lbl_8055816C = 0;
    lbl_80558170 = 0;
    lbl_80558174 = 0;
    lbl_80558178 = 0;
    lbl_8055817C = 0;
}

void fn_803B7B6C(void)
{
}

extern unsigned long lbl_80558190;
unsigned long fn_803B7CDC(void)
{
    return lbl_80558190;
}

extern unsigned long lbl_80558180;
unsigned long fn_803B8544(void)
{
    return lbl_80558180;
}

void fn_803B854C(int* q)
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

void fn_803B858C(void)
{
    lbl_8055818C = 0x60;
    lbl_80558180 = (unsigned long)lbl_804FB3A0;
    lbl_80558184 = (unsigned long)lbl_80502BA0;
    lbl_80558188 = (unsigned long)lbl_805043A0;
    fn_803B8600();
}

void fn_803B85BC(void *pa, void *pb)
{
    unsigned long a = (unsigned long)pa;
    unsigned long b = (unsigned long)pb;
    if (a > 0x60) return;
    if (b == 0) return;
    if ((b & 0x1f) != 0) return;
    lbl_8055818C = a;
    lbl_80558180 = b;
    lbl_80558184 = b + a * 0x140;
    lbl_80558188 = lbl_80558184 + a * 0x40;
    fn_803B8600();
}

void fn_803B8888(void)
{
    lbl_80558180 = 0;
    lbl_80558184 = 0;
    lbl_80558188 = 0;
    lbl_8055818C = 0;
}

void fn_803B88A0(char *o, unsigned int v)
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

void fn_803B8910(char *param_1, unsigned int *param_2)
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

void fn_803B8A08(unsigned int n, short *b, short *a)
{
    float f = lbl_8055EFA0 - (float)fn_803D46D8(lbl_8055EFA4 * (float)n / lbl_8055EFA8);
    float g = f * f;
    int v = (int)(lbl_8055EFB0 * -((float)fn_803D4F94(g - lbl_8055EFAC) - f));
    *a = v;
    *b = 0x7fff - (unsigned short)v;
}

extern int lbl_80558198;
void fn_803B8AC4(int arg0) {
    lbl_80558198 = arg0;
}

extern unsigned long lbl_8055818C;
unsigned long fn_803B8ACC(void)
{
    return lbl_8055818C;
}

E38 *fn_803B8AD4(void)
{
    unsigned int i;
    unsigned int n;
    if (lbl_805581A0 != 0) {
        i = lbl_805581A4;
        n = lbl_805581A8;
        lbl_805581A4 = (i + 1) % n;
        return lbl_805581AC + i;
    }
    return 0;
}

void fn_803B8B14(char *s)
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
    fn_803B8C28();
}

extern void fn_803B8F48();
int fn_803B8B78(void)
{
    fn_803B8F48();
    return 1;
}

void fn_803B8F9C(char* p);
void fn_803B8B9C(char* p)
{
    fn_803B8F9C(p);
}

int fn_803B8BA0(char* p)
{
    int* a = lbl_804C63A0;
    int s = lbl_804C62E0[0x5c / 4] + (int)(lbl_8055EFC8 * *(float*)(p + 0x114));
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
    fn_803B962C(p);
    if (fn_803B9864(p) == 0) {
        b = OSDisableInterrupts();
        p[0x10c / 4] |= 1;
        fn_803B9750(p);
        OSRestoreInterrupts(b);
        OSRestoreInterrupts(a);
        return 0;
    }
    p[0x10c / 4] = (p[0x10c / 4] | 2) & ~1;
    OSRestoreInterrupts(a);
    return 1;
}

void fn_803B8F48(int* p)
{
    int a = OSDisableInterrupts();
    p[0x10c / 4] |= 1;
    fn_803B9750(p);
    OSRestoreInterrupts(a);
}

extern float lbl_8055EFCC;
extern float lbl_8055EFD0, lbl_8055EFD4, lbl_8055EFD8;
extern double lbl_8055EFE0;
void fn_803B8F9C(char* p)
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

int AXFXDelayExpGetMemSize(char *p)
{
    return (int)(lbl_8055F008 * *(float *)(p + 0x38)) * 12;
}

void AXFXDelayExpShutdown(int *p)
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
    return (void*)fn_80399CEC(lbl_80557080, p);
}

void fn_80399DE4(a, b) void* a; void* b; { }

void fn_803BA61C(void* p)
{
    fn_80399DE4(lbl_80557080, p);
}

void AXFXSetHooks(unsigned int a, unsigned int b)
{
    extern unsigned int lbl_80557190;
    extern unsigned int lbl_80557194;

    lbl_80557190 = a;
    lbl_80557194 = b;
}

extern unsigned int lbl_80557190;
extern unsigned int lbl_80557194;
void AXFXGetHooks(unsigned int* a, unsigned int* b) {
    *a = lbl_80557190;
    *b = lbl_80557194;
}

void __MIXSetPan(int *p)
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

unsigned short __MIXGetVolume(int x)
{
    if (x <= -0x388) return 0;
    if (x >= 0x3c) return 0xFF64;
    return ((unsigned short*)lbl_804C6480)[x + 0x388];
}

void __MIXRmtResetChannel(int i)
{
    int off = i * 0x44;
    int* p = (int*)((char*)__MIXRmtChannel + off);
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

unsigned int fn_803BC398(void)
{
    return (*(volatile unsigned short*)0xCC005004 << 16) | *(volatile unsigned short*)0xCC005006;
}

void fn_803BC3AC(unsigned int value)
{
    *(volatile unsigned short*)0xCC005000 = (unsigned short)(value >> 16);
    *(volatile unsigned short*)0xCC005002 = (unsigned short)value;
}

void fn_803BC3C0(void)
{
    int en;
    fn_803BC5F4(lbl_804C7010 + 0x48, lbl_804C7010 + 0x68, lbl_804C7010 + 0x74);
    if ((int)lbl_805581C8 != 1) {
        OSRegisterVersion(lbl_80557198);
        en = OSDisableInterrupts();
        __OSSetInterruptHandler(7, fn_803BC644);
        __OSUnmaskInterrupts(0x1000000);
        *(volatile unsigned short*)0xcc00500a = (*(volatile unsigned short*)0xcc00500a & -0xa9) | 0x800;
        *(volatile unsigned short*)0xcc00500a = *(volatile unsigned short*)0xcc00500a & -0xad;
        lbl_805581D8 = 0;
        lbl_805581E4 = 0;
        lbl_805581DC = 0;
        lbl_805581E0 = 0;
        lbl_805581C8 = 1;
        OSRestoreInterrupts(en);
    }
}

extern unsigned long lbl_805581C8;
unsigned long fn_803BC480(void)
{
    return lbl_805581C8;
}

void *fn_803BC488(void *vp)
{
    int en;
    int *p = vp;
    en = OSDisableInterrupts();
    fn_803BCDA8(p);
    p[0] = 0;
    p[2] = 1;
    OSRestoreInterrupts(en);
    if (p == (int *)lbl_805581E0) fn_803BCC1C(p);
    return p;
}

void *DSPCancelTask(void *vp)
{
    int *p = vp;
    int en = OSDisableInterrupts();
    p[2] |= 2;
    OSRestoreInterrupts(en);
    return p;
}

void *fn_803BC538(void *vp)
{
    int en;
    int *p = vp;
    int *cur;
    en = OSDisableInterrupts();
    cur = (int *)lbl_805581E4;
    if (cur == p) {
        lbl_805581D4 = (int)p;
        lbl_805581D0 = 1;
        OSRestoreInterrupts(en);
        return p;
    }
    if ((unsigned)p[1] < (unsigned)cur[1]) {
        lbl_805581D4 = (int)p;
        lbl_805581D0 = 1;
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
void fn_803BCDA8(void* p) {
    QNode* n = (QNode*)p;
    QNode* cur = lbl_805581E0;
    if (cur == 0) {
        lbl_805581E0 = n;
        lbl_805581E4 = n;
        lbl_805581DC = n;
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
                lbl_805581E0 = n;
            } else {
                n->prev->next = n;
            }
            break;
        }
        cur = cur->next;
    }
    if (cur == 0) {
        lbl_805581DC->next = n;
        n->next = 0;
        n->prev = lbl_805581DC;
        lbl_805581DC = n;
    }
}
#pragma global_optimizer off
void fn_803BCE44(QNode* n) {
    QNode* t;
    n->unk_8 = 0;
    n->state = 3;
    if (lbl_805581E0 == n) {
        t = n->next;
        if (t != 0) {
            lbl_805581E0 = t;
            n->next->prev = 0;
        } else {
            lbl_805581E4 = 0;
            lbl_805581DC = 0;
            lbl_805581E0 = 0;
        }
        return;
    }
    if (lbl_805581DC == n) {
        lbl_805581DC = n->prev;
        n->prev->next = 0;
        lbl_805581E4 = lbl_805581E0;
        return;
    }
    lbl_805581E4 = n->next;
    n->prev->next = n->next;
    n->next->prev = n->prev;
}

extern char lbl_804E1368[];
int fn_803C227C(void *p);
unsigned char fn_803C229C(int a);
char *fn_803BCED8(int a, int b)
{
    int type;
    unsigned char flag;
    char *p;

    type = fn_803C227C((void *)a);
    flag = fn_803C229C(a);
    switch (type) {
    case 6:
        p = lbl_804E1368 + b * 16 + 0x2d8;
        if (flag != 0) {
            p = lbl_804E1368 + b * 16 + 0x358;
        }
        break;
    case 7:
    case 8:
    case 9:
    case 10:
        p = lbl_804E1368 + b * 16 + 0x258;
        break;
    default:
        p = lbl_804E1368 + b * 16 + 0x258;
        if (flag != 0) {
            p = lbl_804E1368 + b * 16 + 0x2d8;
        }
        break;
    }
    return p;
}

#pragma global_optimizer reset
char* fn_803BCFCC(unsigned int i) {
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
int fn_803BE290(void)
{
    unsigned int match = 0;
    unsigned int write;
    unsigned int read;

    if (lbl_80558210 == 0 || lbl_80558211 == 0)
        return 0;
    if (*(unsigned int *)lbl_8050D144 == *(unsigned int *)lbl_8050D120)
        match++;
    if (*(unsigned int *)(lbl_8050D144 + 4) == *(unsigned int *)(lbl_8050D120 + 4))
        match++;
    if (match == 2)
        return 1;
    write = *(unsigned int *)lbl_8050D120 - *(unsigned int *)lbl_8050D144;
    read = *(unsigned int *)(lbl_8050D120 + 4) - *(unsigned int *)(lbl_8050D144 + 4);
    if (((int)write > 0 && (int)read > 0) || ((int)write < 0 && (int)read < 0))
        return 0;
    OSReport(lbl_804C7420, *(unsigned int *)lbl_8050D120, *(unsigned int *)(lbl_8050D120 + 4));
    OSReport(lbl_804C7438, *(unsigned int *)lbl_8050D120, *(unsigned int *)(lbl_8050D120 + 4));
    return 0;
}

#pragma optimize_for_size reset
extern unsigned char lbl_80558211;
unsigned char fn_803BE7F8(void)
{
    return lbl_80558211;
}

extern unsigned int lbl_8055821C;
unsigned int fn_803BE800(unsigned int value)
{
    unsigned int old = lbl_8055821C;
    int enabled = OSDisableInterrupts();
    lbl_8055821C = value;
    OSRestoreInterrupts(enabled);
    return old;
}

void __GXFifoInit(void)
{
    __OSSetInterruptHandler(0x11, fn_803BE0A4);
    __OSUnmaskInterrupts(0x4000);
    lbl_80558224 = fn_803A1F1C();
    lbl_80558220 = 0;
    memset(lbl_8050D144, 0, 0x24);
    memset(lbl_8050D120, 0, 0x24);
    lbl_80558210 = 0;
    lbl_80558211 = 0;
}

#pragma optimize_for_size off
void fn_803BEED0(void)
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
void fn_803BF260(int* p)
{
    int i = 0;
    int off = 0;
    do {
        *(int*)((char*)p + off) = i;
        fn_803BF0AC(i, (char*)p + off + 4);
        i++;
        off += 8;
    } while (i <= 0x14);
    *(int*)((char*)p + i * 8) = 0x19;
    fn_803BF0AC(0x19, (char*)p + i * 8 + 4);
    i++;
    *(int*)((char*)p + i * 8) = 0xff;
}

void fn_803BF2F0(void)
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

void fn_803BF688(void)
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
void fn_803BF974(int a, int* o)
{
    int i = 9;
    do {
        *o = i;
        fn_803BF708(a, i, o + 1, o + 2, o + 3);
        i++;
        o += 4;
    } while (i <= 20);
    *o = 0xff;
}
#pragma optimize_for_size reset
void fn_803BF9E8(int a, unsigned int b, unsigned int c)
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

extern unsigned char lbl_80557160;
extern unsigned char lbl_80557161;
extern unsigned char lbl_80557162;
extern unsigned char lbl_80557163;
extern unsigned char lbl_80557164;
extern unsigned char lbl_80557165;
extern unsigned char lbl_80557166;
void OSSetCurrentContext(void*);
void fn_803B54C8();
extern unsigned int lbl_8055803C;
extern unsigned int lbl_8055806C;
void fn_803BFA28(void)
{
    int value = 0x48;
    *(volatile unsigned char*)0xCC008000 = (unsigned char)value;
}

void fn_803BFC60(unsigned int v)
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

void fn_803C0028(void) {
    int level = OSDisableInterrupts();
    *(volatile unsigned char*)0xCC008000 = 0x61;
    *(volatile unsigned int*)0xCC008000 = 0x45000002;
    if (*(int*)((char*)__GXData + 0x5fc) != 0) {
        fn_803C03F0();
    }
    {
        unsigned int z = 0;
        volatile unsigned int* w = (volatile unsigned int*)0xCC008000;
        *w = z; *w = z; *w = z; *w = z; *w = z; *w = z; *w = z; *w = z;
        fn_80397E38();
        lbl_80558238 = z;
    }
    OSRestoreInterrupts(level);
    level = OSDisableInterrupts();
    while (lbl_80558238 == 0) {
        OSSleepThread(lbl_80558230);
    }
    OSRestoreInterrupts(level);
}

void fn_803C00E8(void) {
    char* gx;
    *(volatile unsigned char*)0xCC008000 = 0x61;
    gx = (char*)__GXData;
    *(volatile unsigned int*)0xCC008000 = *(unsigned int*)(gx + 0x22c);
    *(unsigned short*)(gx + 2) = 0;
}

extern volatile void* __peReg;
extern unsigned char lbl_80557167;
extern unsigned char lbl_80557168;
extern unsigned char lbl_80557169;
extern unsigned char lbl_8055716A;
extern unsigned int lbl_80558020;
extern unsigned int lbl_80558018;
extern unsigned char lbl_804C2060[];
void fn_803B3474(int, void*, int);
void fn_803B3028(int);
void fn_803B49D8(void*);
void fn_803C010C(short param_1, unsigned char param_2)
{
    *(volatile unsigned short*)((volatile unsigned short*)__peReg + 3) = (param_1 << 8) | param_2;
}

extern int lbl_805581D4, lbl_805581D0;
void fn_803C011C(unsigned short v)
{
    *(volatile unsigned short *)((char *)__peReg + 8) = (v & 3) | 4;
}

void fn_803C0134(unsigned short param_1)
{
    ((PE1E4*)((unsigned short*)__peReg + 1))->c = param_1;
}

void fn_803C0148(int mode, unsigned int b, unsigned int a, unsigned int d)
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

void fn_803C01A4(unsigned short param_1) {
    ((PeRegs*)__peReg)->bits.f = param_1;
}

void fn_803C01B8(unsigned short a, unsigned short b) {
    PEBits2 v;
    *(unsigned short*)&v = 0;
    v.lo = b;
    v.hi = a;
    *((unsigned short*)__peReg + 2) = *(unsigned short*)&v;
}

void fn_803C01D0(unsigned short x) {
    ((PEBits*)((unsigned short*)__peReg + 1))->b = x;
}

void fn_803C01E4(unsigned short a, unsigned short b, unsigned short c)
{
    PE1E4 v;
    *(unsigned short*)&v = 0;
    v.a = a;
    v.b = b;
    v.c = c;
    *(unsigned short*)__peReg = *(unsigned short*)&v;
}

extern unsigned int lbl_80558240;
unsigned int fn_803C0200(unsigned int value)
{
    unsigned int old = lbl_80558240;
    int enabled = OSDisableInterrupts();
    lbl_80558240 = value;
    OSRestoreInterrupts(enabled);
    return old;
}

void fn_803C0244(int unused, void *ctx)
{
    char buf[0x2c8];
    unsigned short v = ((unsigned short *)__peReg)[7];
    if (lbl_80558240 != 0) {
        OSClearContext(buf);
        OSSetCurrentContext(buf);
        ((void (*)(unsigned short))lbl_80558240)(v);
        OSClearContext(buf);
        OSSetCurrentContext(ctx);
    }
    ((volatile unsigned short *)__peReg)[5] |= 4;
}

extern unsigned int lbl_8055823C;
unsigned int fn_803C02C8(unsigned int value)
{
    unsigned int old = lbl_8055823C;
    int enabled = OSDisableInterrupts();
    lbl_8055823C = value;
    OSRestoreInterrupts(enabled);
    return old;
}

extern unsigned char lbl_80558238;
extern int lbl_80558230[2];
void fn_803C030C(int unused, void *ctx)
{
    char buf[0x2c8];
    *((unsigned short *)__peReg + 5) |= 8;
    lbl_80558238 = 1;
    if (lbl_8055823C != 0) {
        OSClearContext(buf);
        OSSetCurrentContext(buf);
        ((void (*)(void))lbl_8055823C)();
        OSClearContext(buf);
        OSSetCurrentContext(ctx);
    }
    fn_803A3084(lbl_80558230);
}

void __GXPEInit(void)
{
    __OSSetInterruptHandler(0x12, (void (*)(short, void*))fn_803C0244);
    __OSSetInterruptHandler(0x13, (void (*)(short, void*))fn_803C030C);
    OSInitThreadQueue((unsigned int*)lbl_80558230);
    __OSUnmaskInterrupts(0x2000);
    __OSUnmaskInterrupts(0x1000);
    *(volatile unsigned short*)((char*)__peReg + 0xa) |= 0xf;
}

void fn_803C07B4(void)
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

void fn_803C088C(unsigned int a, unsigned int b)
{
    GX7CBits* r = (GX7CBits*)((char*)__GXData + 0x7c);
    r->a1 = a;
    r->b1 = b;
    *(volatile unsigned char*)0xcc008000 = 0x61;
    *(volatile unsigned int*)0xcc008000 = *(unsigned int*)r;
    *(unsigned short*)((char*)__GXData + 2) = 0;
}


void GXGetLineWidth(unsigned char* a, unsigned int* b)
{
    *a = *(unsigned int*)((char*)__GXData + 0x7c);
    *b = (*(unsigned int*)((char*)__GXData + 0x7c) >> 16) & 7;
}

void fn_803C08DC(unsigned int a, unsigned int b)
{
    GX7CBits* r = (GX7CBits*)((char*)__GXData + 0x7c);
    r->a2 = a;
    r->b2 = b;
    *(volatile unsigned char*)0xcc008000 = 0x61;
    *(volatile unsigned int*)0xcc008000 = *(unsigned int*)r;
    *(unsigned short*)((char*)__GXData + 2) = 0;
}

void fn_803C0910(int idx, unsigned int a, unsigned int b)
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

void fn_803C094C(unsigned int v)
{
    unsigned int* p = __GXData;
    unsigned int t = ((v & 1) << 1) | ((v >> 1) & 1);
    ((GXBF254A*)((char*)p + 0x254))->f = t;
    p[0x17f] |= 4;
}

void fn_803C0974(unsigned int v)
{
    char* g = (char*)__GXData;
    ((GXBF254B*)(g + 0x254))->f = v;
    *(volatile unsigned char*)0xCC008000 = 0x61;
    *(volatile unsigned int*)0xCC008000 = 0xfe080000;
    *(volatile unsigned char*)0xCC008000 = 0x61;
    *(volatile unsigned int*)0xCC008000 = *(unsigned int*)(g + 0x254);
}

void fn_803C09A8(void)
{
    char* gx;
    *(volatile unsigned char*)0xCC008000 = 0x61;
    gx = (char*)__GXData;
    *(volatile unsigned int*)0xCC008000 = *(unsigned int*)(gx + 0x254);
    *(unsigned short*)(gx + 2) = 0;
}

void fn_803C0B04(unsigned int a, unsigned int b, int c, int d)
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

void fn_803C0B44(unsigned int a, unsigned int b, int c, int d)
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

void fn_803C0B84(unsigned int v) {
    GXBits238* q = (GXBits238*)((char*)__GXData + 0x238);
    GXBits238 r;
    *(unsigned int*)&r = 0;
    r.lo = (int)((v & 0x7fff) << 1) >> 5;
    r.op = 0x4d;
    *q = r;
}

void fn_803C0CC4(unsigned int v) {
    char* g = (char*)__GXData;
    ((GXBitsC*)(g + 0x23c))->f = v;
    ((GXBitsC*)(g + 0x24c))->f = 0;
}

void fn_803C0CE4(unsigned int v) {
    char* g = (char*)__GXData;
    GXBitsE* a = (GXBitsE*)(g + 0x23c);
    GXBitsE* b = (GXBitsE*)(g + 0x24c);
    a->b0 = v;
    a->b1 = v >> 1;
    b->b0 = v;
    b->b1 = v >> 1;
}

extern float lbl_8055F048;
int fn_803C5908(double);
int fn_803C0F3C(float f)
{
    unsigned int r = fn_803C5908(lbl_8055F048 / f);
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

void fn_803C1008(unsigned char* p, unsigned int c) {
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

void fn_803C1264(unsigned int v)
{
    GXBF* p = (GXBF*)((char*)__GXData + 0x23c);
    p->f = v;
}

void fn_803C150C(void)
{
    volatile unsigned int *p = (volatile unsigned int *)0xCC008000;
    *(volatile unsigned char *)p = 0x61;
    *p = 0x550003FF;
    *(volatile unsigned char *)p = 0x61;
    *p = 0x560003FF;
    *(unsigned short *)((char *)__GXData + 2) = 0;
}

void fn_803C1544(float *p, float a, float b, float c, float d, float e, float f)
{
    p[4] = a;
    p[5] = b;
    p[6] = c;
    p[7] = d;
    p[8] = e;
    p[9] = f;
}

void fn_803C1560(void* p, float x, float y, float z)
{
    *(float*)((char*)p + 0x10) = x;
    *(float*)((char*)p + 0x14) = y;
    *(float*)((char*)p + 0x18) = z;
}

void fn_803C1570(void* p, float x, float y, float z)
{
    *(float*)((char*)p + 0x1c) = x;
    *(float*)((char*)p + 0x20) = y;
    *(float*)((char*)p + 0x24) = z;
}

extern float lbl_8055F058;
extern float lbl_8055F070;
extern float lbl_8055F084;
void fn_803C1708(int self, float a, float b)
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

void fn_803C17D8(void* p, float x, float y, float z)
{
    *(float*)((char*)p + 0x28) = x;
    *(float*)((char*)p + 0x2c) = y;
    *(float*)((char*)p + 0x30) = z;
}

void fn_803C17E8(float* p, float* a, float* b, float* c)
{
    float x = p[10];
    float y = p[11];
    float z;
    *a = x;
    z = p[12];
    *b = y;
    *c = z;
}

void fn_803C1804(void* p, float x, float y, float z)
{
    *(float*)((char*)p + 0x34) = -x;
    *(float*)((char*)p + 0x38) = -y;
    *(float*)((char*)p + 0x3c) = -z;
}

void fn_803C1820(char *o, float *a, float *b, float *c)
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
extern unsigned char lbl_804F1B40[];
extern unsigned char lbl_804F1B60[];
extern int fn_803E1F10(int, int, void*, int, void*, int);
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
void fn_803C1954(char *a, int *b)
{
    *(int *)(a + 0xc) = *b;
}

void fn_803C1960(char *m, unsigned int n)
{
    *(volatile unsigned char *)0xCC008000 = 0x10;
    *(volatile unsigned int *)0xCC008000 = (((31 - __cntlzw(n)) << 4) & 0x70) + 0x600 | 0xF0000;
    *(unsigned short *)((char *)__GXData + 2) = 1;
}

void fn_803C19DC(int type, unsigned int *src)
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

void fn_803C1AB4(int id, unsigned char *val)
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

void fn_803C1B8C(unsigned int v)
{
    ((GXBF254 *)((char *)__GXData + 0x254))->f = v;
    *(unsigned int *)((char *)__GXData + 0x5fc) |= 0x1000004;
}

void fn_803C1BB0(int id, unsigned int a, unsigned int b, unsigned int c, unsigned int d, unsigned int e, unsigned int g)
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

void fn_803C1D78(unsigned int fmt, int w, int h, int *ow, int *oh, int *extra)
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

void fn_803C2044(char* p, int a, int b, int c, int d, int e, int f, int g, int v)
{
    fn_803C1E38();
    *(int*)(p + 0x18) = v;
    ((Byte1F*)(p + 0x1f))->f = 0;
}

void fn_803C2190(Bf2190 *p, unsigned int a, unsigned int b)
{
    p->a = a;
    p->b = b;
}

void fn_803C21A4(void* p, int v) {
    *(int*)((char*)p + 0x18) = v;
}

void fn_803C21AC(GXBF21* p, int idx, int n)
{
    p->x = (unsigned int)__cntlzw(n - 1) >> 5;
    p->y = lbl_805571F0[idx];
}

void fn_803C21D4(unsigned int *object, unsigned int value) {
    object[4] = value;
}

void* fn_803C21DC(void* p) {
    return *(void**)((char*)p + 0x10);
}

void fn_803C21E4(unsigned int* p, int* a, short* b, short* c, unsigned int* d, unsigned int* e, unsigned int* f, unsigned char* g)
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

unsigned short fn_803C2254(unsigned int *p)
{
    return (p[2] & 0x3ff) + 1;
}

unsigned short fn_803C2268(int *p)
{
    return (((unsigned int)p[2] >> 10) & 0x3ff) + 1;
}

int fn_803C227C(void* p) {
    return *(int*)((char*)p + 0x14);
}

extern float lbl_8055EF40;
unsigned int fn_803C2284(unsigned int *p)
{
    return *p & 3;
}

unsigned int fn_803C2290(unsigned int *p)
{
    return (*p >> 2) & 3;
}

void fn_803C22A8(int *self, int *a, int *b, float *c, float *d, float *e,
                 unsigned char *f, unsigned char *g, int *h)
{
    unsigned int lo = (unsigned int)self[1];
    unsigned int hi = (unsigned int)self[0];
    unsigned int zero = 0;

    *a = *(unsigned char *)(lbl_805571F8 + ((hi >> 5) & 7));
    *b = (hi >> 4) & 1;
    *c = (float)(lo & 0xff) * lbl_8055F0B8;
    *d = (float)((lo >> 8) & 0xff) * lbl_8055F0B8;
    *e = (float)(short)(signed char)((hi >> 9) & 0xff) * lbl_8055F0BC;
    *f = (hi >> 21) & 1;
    *g = (unsigned int)__cntlzw((hi >> 8) & 1) >> 5;
    *h = (hi >> 19) & 3;
    (void)zero;
}

int fn_803C238C(char* p) {
    return *(int*)(p + 0x18);
}

void fn_803C24F8(int a, int b)
{
    int r = ((int (*)(void))*(unsigned int*)((char*)__GXData + 0x518))();
    fn_803C2394(a, r, b);
}

void fn_803C254C(GX254C* p, unsigned int a, unsigned int c, unsigned short h)
{
    *(unsigned int*)p = 0;
    p->c = c;
    p->h = h;
    p->addr = a >> 5;
    p->op = 0x64;
}

extern void __GXFlushTextureState(void);
void fn_803C2574(unsigned int* a, int b)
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

void fn_803C26DC(void)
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

unsigned int fn_803C2724(unsigned int v)
{
    unsigned int old = *(unsigned int*)((char*)__GXData + 0x518);
    *(unsigned int*)((char*)__GXData + 0x518) = v;
    return old;
}

extern unsigned int* const __GXData;
unsigned int fn_803C2738(unsigned int v)
{
    unsigned int old = *(unsigned int*)((char*)__GXData + 0x51c);
    *(unsigned int*)((char*)__GXData + 0x51c) = v;
    return old;
}

void fn_803C274C(int a, int b)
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

void fn_803C2C98(int a, unsigned int p2, unsigned int p3, unsigned int p4, unsigned int p5, unsigned int p6, unsigned int p7, unsigned int p8, unsigned char p9, unsigned int p10)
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
void fn_803C2F58(int id, unsigned int a, unsigned int b)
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
void fn_803C3024(unsigned int v)
{
    ((GXBF3*)((char*)__GXData + 0x254))->f = v;
    *(unsigned int*)((char*)__GXData + 0x5fc) |= 6;
}

void fn_803C3044(int a)
{
    fn_803C2C98(a, 0, 0, 0, 0, 0, 0, 0, 0, 0);
}

int fn_803A4E7C(int value, void* out);
void fn_803C308C(void)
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

void fn_803C30E4(int i, int idx) {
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

void fn_803C3178(int i, unsigned int a, unsigned int b, unsigned int c, unsigned int d) {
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

void fn_803C31B8(int i, unsigned int a, unsigned int b, unsigned int c, unsigned int d) {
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

void fn_803C31F8(int i, int b, unsigned int c, unsigned int d, unsigned int e, unsigned int f)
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

void fn_803C3250(int i, int b, unsigned int c, unsigned int d, unsigned int e, unsigned int f)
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

void fn_803C32A8(int i, unsigned int* p)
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

void fn_803C3308(int i, unsigned int* p)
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

void fn_803C336C(int i, unsigned int* p)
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

void fn_803C33C8(unsigned int i, unsigned int v)
{
    Bf33C8 *r = (Bf33C8 *)((char *)__GXData + 0x200 + (i >> 1) * 4);
    if (i & 1) r->a = v;
    else r->b = v;
    *(volatile unsigned char *)0xCC008000 = 0x61;
    *(volatile unsigned int *)0xCC008000 = *(unsigned int *)r;
    *(unsigned short *)((char *)__GXData + 2) = 0;
}

void fn_803C3418(unsigned int i, unsigned int v)
{
    Bf3418 *r = (Bf3418 *)((char *)__GXData + 0x200 + (i >> 1) * 4);
    if (i & 1) r->a = v;
    else r->b = v;
    *(volatile unsigned char *)0xCC008000 = 0x61;
    *(volatile unsigned int *)0xCC008000 = *(unsigned int *)r;
    *(unsigned short *)((char *)__GXData + 2) = 0;
}

void fn_803C3468(int i, unsigned int a, unsigned int b)
{
    Bf2190 *r = (Bf2190 *)((char *)__GXData + 0x1c0 + i * 4);
    r->a = a;
    r->b = b;
    *(volatile unsigned char *)0xCC008000 = 0x61;
    *(volatile unsigned int *)0xCC008000 = *(unsigned int *)r;
    *(unsigned short *)((char *)__GXData + 2) = 0;
}

void fn_803C34A4(int i, unsigned int a, unsigned int b, unsigned int c, unsigned int d)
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

void fn_803C3520(unsigned int a, unsigned int b, unsigned int c, unsigned int d, unsigned int e) {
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

void fn_803C3558(unsigned int a, int b, unsigned int c) {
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

void fn_803C3740(unsigned int v)
{
    unsigned int t = v - 1;
    GXBF254b *r = (GXBF254b *)((char *)__GXData + 0x254);
    r->f = t;
    *(unsigned int *)((char *)__GXData + 0x5fc) |= 4;
}

void fn_803C3C14(unsigned int a, unsigned int b, unsigned int c, unsigned int d) {
    char* g = (char*)__GXData;
    unsigned int t1 = (unsigned int)__cntlzw(a - 3) >> 5;
    GXBits220 w = *(GXBits220*)(g + 0x220);
    w.f11 = t1;
    w.f0 = a;
    w.f1 = (unsigned int)__cntlzw(a - 2) >> 5;
    w.d = d;
    w.b = b;
    w.c = c;
    *(volatile unsigned char*)0xCC008000 = 0x61;
    *(volatile unsigned int*)0xCC008000 = *(unsigned int*)&w;
    *(GXBits220*)(g + 0x220) = w;
    *(unsigned short*)(g + 2) = 0;
}

void fn_803C3C64(unsigned int a)
{
    char* gx = (char*)__GXData;
    GX3C64 v = *(GX3C64*)(gx + 0x220);
    unsigned int w;
    v.f = a;
    w = *(unsigned int*)&v;
    *(volatile unsigned char*)0xCC008000 = 0x61;
    *(volatile unsigned int*)0xCC008000 = w;
    *(unsigned int*)(gx + 0x220) = w;
    *(unsigned short*)(gx + 2) = 0;
}

void fn_803C3C90(unsigned int v)
{
    Bf3C90 *r = (Bf3C90 *)((char *)__GXData + 0x220);
    unsigned int t = *(unsigned int *)r;
    ((Bf3C90 *)&t)->f = v;
    *(volatile unsigned char *)0xCC008000 = 0x61;
    *(volatile unsigned int *)0xCC008000 = t;
    *(unsigned int *)r = t;
    *(unsigned short *)((char *)__GXData + 2) = 0;
}

void fn_803C3CBC(unsigned int a, unsigned int b, unsigned int c)
{
    GXBF228* r = (GXBF228*)((char*)__GXData + 0x228);
    GXBF228 v = *r;
    v.x = a;
    v.y = b;
    *(volatile unsigned char*)0xCC008000 = 0x61;
    v.z = c;
    *(volatile GXBF228*)0xCC008000 = v;
    *r = v;
    *(unsigned short*)((char*)__GXData + 2) = 0;
}

void fn_803C3CF0(unsigned int a)
{
    GXBF22C* r = (GXBF22C*)((char*)__GXData + 0x22c);
    r->f = a;
    *(volatile unsigned char*)0xCC008000 = 0x61;
    *(volatile unsigned int*)0xCC008000 = *(unsigned int*)r;
    *(unsigned short*)((char*)__GXData + 2) = 0;
}

void fn_803C3D20(int a, unsigned int b)
{
    unsigned int* r = (unsigned int*)((char*)__GXData + 0x22c);
    unsigned int old = *r;
    GXBF22C2 v = *(GXBF22C2*)&old;
    unsigned int nv;
    v.t = lbl_804C7C58[a];
    v.b = b;
    nv = *(unsigned int*)&v;
    *r = nv;
    if (old != nv) {
        *(volatile unsigned char*)0xCC008000 = 0x61;
        *(volatile unsigned int*)0xCC008000 = *r;
        ((GXBF254C*)((char*)__GXData + 0x254))->f = (unsigned int)__cntlzw(a - 2) >> 5;
        *(unsigned int*)((char*)__GXData + 0x5fc) |= 4;
    }
    if (*(volatile unsigned int*)&lbl_804C7C58[a] == 4) {
        GXBF224* q = (GXBF224*)((char*)__GXData + 0x224);
        q->m = a - 4;
        q->op = 0x42;
        *(volatile unsigned char*)0xCC008000 = 0x61;
        *(volatile unsigned int*)0xCC008000 = *(unsigned int*)q;
    }
    *(unsigned short*)((char*)__GXData + 2) = 0;
}

void fn_803C3DC8(unsigned int v)
{
    Bf3DC8 *r = (Bf3DC8 *)((char *)__GXData + 0x220);
    unsigned int t = *(unsigned int *)r;
    ((Bf3DC8 *)&t)->f = v;
    *(volatile unsigned char *)0xCC008000 = 0x61;
    *(volatile unsigned int *)0xCC008000 = t;
    *(unsigned int *)r = t;
    *(unsigned short *)((char *)__GXData + 2) = 0;
}

void fn_803C3DF4(unsigned int a, unsigned int b)
{
    unsigned int v = *(unsigned int*)((char*)__GXData + 0x224);
    ((GX224Bits*)&v)->lo = b;
    ((GX224Bits*)&v)->bit = a;
    *(volatile unsigned char*)0xcc008000 = 0x61;
    *(volatile unsigned int*)0xcc008000 = v;
    *(unsigned int*)((char*)__GXData + 0x224) = v;
    *(unsigned short*)((char*)__GXData + 2) = 0;
}

void fn_803C3E24(unsigned int a, unsigned int b)
{
    GXCmd2 t;
    *(unsigned int*)&t = 0;
    t.op = 0x44;
    t.b = b;
    t.a = a;
    *(volatile unsigned char*)0xcc008000 = 0x61;
    *(volatile unsigned int*)0xcc008000 = *(unsigned int*)&t;
    *(unsigned short*)((char*)__GXData + 2) = 0;
}

#pragma optimize_for_size off
void fn_803C3E58(unsigned int a, unsigned int b)
{
    char* g = (char*)__GXData;
    ((GX7CBit9*)(g + 0x7c))->bit = b;
    *(volatile unsigned char*)0xcc008000 = 0x61;
    *(volatile unsigned int*)0xcc008000 = *(unsigned int*)(g + 0x7c);
    __GXFlushTextureState();
    *(volatile unsigned char*)0xcc008000 = 0x61;
    *(volatile unsigned int*)0xcc008000 = a | 0x68000000;
    __GXFlushTextureState();
}
void fn_803C3EC8(unsigned int a, unsigned int b)
{
    char *g = (char *)__GXData;
    if (*(int *)(g + 0x5fc) != 0) {
        fn_803C03F0();
    }
    if (*(int *)g == 0) {
        fn_803C07B4();
    }
    *(volatile unsigned char *)0xcc008000 = 0x40;
    *(volatile unsigned int *)0xcc008000 = a;
    *(volatile unsigned int *)0xcc008000 = b;
}
void fn_803C4108(float *m, int t)
{
    char *g = (char *)__GXData;
    *(float *)(g + 0x52c) = m[0];
    *(int *)(g + 0x528) = t;
    *(float *)(g + 0x534) = m[5];
    *(float *)(g + 0x53c) = m[10];
    *(float *)(g + 0x540) = m[11];
    if (t == 1) {
        *(float *)(g + 0x530) = m[3];
        *(float *)(g + 0x538) = m[7];
    } else {
        *(float *)(g + 0x530) = m[2];
        *(float *)(g + 0x538) = m[6];
    }
    *(unsigned int *)(g + 0x5fc) |= 0x8000000;
}

extern float lbl_8055F120;
extern float lbl_8055F124;
void fn_803C416C(float* m) {
    char* gx;
    *(unsigned int*)((char*)__GXData + 0x528) = (lbl_8055F120 == m[0]) ? 0 : 1;
    gx = (char*)__GXData;
    *(unsigned int*)(gx + 0x528) = (lbl_8055F120 == m[0]) ? 0 : 1;
    *(float*)(gx + 0x52c) = m[1];
    *(float*)(gx + 0x530) = m[2];
    *(float*)(gx + 0x534) = m[3];
    *(float*)(gx + 0x538) = m[4];
    *(float*)(gx + 0x53c) = m[5];
    *(float*)(gx + 0x540) = m[6];
    *(unsigned int*)(gx + 0x5fc) |= 0x8000000;
}

void fn_803C41B8(float* m) {
    char* gx = (char*)__GXData;
    m[0] = (*(int*)(gx + 0x528) != 0) ? lbl_8055F124 : lbl_8055F120;
    gx = (char*)__GXData;
    m[1] = *(float*)(gx + 0x52c);
    m[2] = *(float*)(gx + 0x530);
    m[3] = *(float*)(gx + 0x534);
    m[4] = *(float*)(gx + 0x538);
    m[5] = *(float*)(gx + 0x53c);
    m[6] = *(float*)(gx + 0x540);
}

void fn_803C41F8(float* m, int n) {
    int i;
    *(volatile unsigned char*)0xCC008000 = 0x10;
    *(volatile unsigned int*)0xCC008000 = (n << 2) | 0xb0000;
    for (i = 0; i < 12; i++) {
        *(volatile float*)0xCC008000 = m[i];
    }
}

void fn_803C4248(unsigned int a, unsigned int b) {
    volatile unsigned char* f8 = (volatile unsigned char*)0xCC008000;
    volatile unsigned int* f32 = (volatile unsigned int*)0xCC008000;
    GXBits4248 r;
    *(unsigned int*)&r = 0;
    r.lo = b << 2;
    r.mid = 0xb;
    r.hi = a;
    *f8 = 0x20;
    *f32 = *(unsigned int*)&r;
}

void fn_803C42CC(unsigned int a, int idx) {
    *(volatile unsigned char*)0xCC008000 = 0x28;
    *(volatile unsigned int*)0xCC008000 = (a << 16) | 0x8000 | ((idx * 3 + 0x400) & 0xfff);
}

void fn_803C4300(unsigned int v)
{
    ((GXBF6*)((char*)__GXData + 0x80))->lo = v;
    *(unsigned int*)((char*)__GXData + 0x5fc) |= 0x4000000;
}

void fn_803C43D4(void)
{
    char* g = (char*)__GXData;
    float s = lbl_8055F128;
    float c = lbl_8055F12C;
    float m544 = *(float*)(g + 0x544);
    float m548 = *(float*)(g + 0x548);
    float m54c = *(float*)(g + 0x54c);
    float m550 = *(float*)(g + 0x550);
    float m554 = *(float*)(g + 0x554);
    float m558 = *(float*)(g + 0x558);
    float m55c = *(float*)(g + 0x55c);
    float m560 = *(float*)(g + 0x560);
    float t1 = m54c * s;
    float t3 = -m550 * s;
    float t2 = m550 * s;
    float t5 = m558 * m560;
    float t4 = m554 * m560;

    *(volatile unsigned char*)0xCC008000 = 0x10;
    *(volatile unsigned int*)0xCC008000 = 0x5101A;
    *(volatile float*)0xCC008000 = t1;
    *(volatile float*)0xCC008000 = t3;
    *(volatile float*)0xCC008000 = t5 - t4;
    *(volatile float*)0xCC008000 = c + (m544 + t1);
    *(volatile float*)0xCC008000 = c + (m548 + t2);
    *(volatile float*)0xCC008000 = t5 + m55c;
}

void fn_803C4464(int t, float a, float b, float c, float d, float e, float f)
{
    char* g;

    if (t == 0) {
        b = b - lbl_8055F128;
    }
    g = (char*)__GXData;
    *(float*)(g + 0x544) = a;
    *(float*)(g + 0x548) = b;
    *(float*)(g + 0x54c) = c;
    *(float*)(g + 0x550) = d;
    *(float*)(g + 0x554) = e;
    *(float*)(g + 0x558) = f;
    *(unsigned int*)(g + 0x5fc) |= 0x10000000;
}

void fn_803C44A0(float a, float b, float c, float d, float e, float f)
{
    char *g = (char *)__GXData;
    *(float *)(g + 0x544) = a;
    *(float *)(g + 0x548) = b;
    *(float *)(g + 0x54c) = c;
    *(float *)(g + 0x550) = d;
    *(float *)(g + 0x554) = e;
    *(float *)(g + 0x558) = f;
    *(unsigned int *)(g + 0x5fc) |= 0x10000000;
}

extern float lbl_8055F130;
#pragma fp_contract off
void fn_803C44CC(float a, float b) {
    char* gx = (char*)__GXData;
    float s = lbl_8055F130;
    *(float*)(gx + 0x55c) = s * b;
    *(float*)(gx + 0x560) = lbl_8055F124 + s * a;
    *(unsigned int*)(gx + 0x5fc) |= 0x10000000;
}

void fn_803C44FC(int x, int y, int w, int h)
{
    char* g = (char*)__GXData;
    GXViewport* a = (GXViewport*)(g + 0x148);
    GXViewport* b = (GXViewport*)(g + 0x14c);
    int y1 = y + 0x156;
    int x1 = x + 0x156;
    int y2 = y1 + h;
    int x2 = x1 + w;

    a->y = y1;
    a->x = x1;
    b->y = y2 - 1;
    b->x = x2 - 1;
    *(volatile unsigned char*)0xCC008000 = 0x61;
    *(volatile unsigned int*)0xCC008000 = *(unsigned int*)(g + 0x148);
    *(volatile unsigned char*)0xCC008000 = 0x61;
    *(volatile unsigned int*)0xCC008000 = *(unsigned int*)(g + 0x14c);
    *(unsigned short*)(g + 2) = 0;
}

void fn_803C4564(int* x1, int* y1, int* w, int* h)
{
    char* g = (char*)__GXData;
    GXViewport a = *(GXViewport*)(g + 0x148);
    GXViewport b = *(GXViewport*)(g + 0x14c);

    *x1 = a.x - 0x156;
    *y1 = a.y - 0x156;
    *w = b.x - a.x + 1;
    *h = b.y - a.y + 1;
}

#pragma fp_contract on
void fn_803C45AC(int a, int b)
{
    GXScis m;
    *(unsigned int *)&m = 0;
    m.x = (a + 0x156) >> 1;
    *(volatile unsigned char *)0xCC008000 = 0x61;
    m.y = (b + 0x156) >> 1;
    m.op = 0x59;
    *(volatile GXScis *)0xCC008000 = m;
    *(unsigned short *)((char *)__GXData + 2) = 0;
}

void fn_803C45E8(unsigned int v) {
    *(volatile unsigned char*)0xCC008000 = 0x10;
    *(volatile unsigned int*)0xCC008000 = 0x1005;
    *(volatile unsigned int*)0xCC008000 = v;
    *(unsigned short*)((char*)__GXData + 2) = 1;
}

void fn_803C4610(int n)
{
    char *gx;
    if (n < 5) {
        *(volatile unsigned char *)0xCC008000 = 0x08;
        *(volatile unsigned char *)0xCC008000 = 0x30;
        gx = (char *)__GXData;
        *(volatile unsigned int *)0xCC008000 = *(unsigned int *)(gx + 0x80);
        *(volatile unsigned char *)0xCC008000 = 0x10;
        *(volatile unsigned int *)0xCC008000 = 0x1018;
        *(volatile unsigned int *)0xCC008000 = *(unsigned int *)(gx + 0x80);
    } else {
        *(volatile unsigned char *)0xCC008000 = 0x08;
        *(volatile unsigned char *)0xCC008000 = 0x40;
        gx = (char *)__GXData;
        *(volatile unsigned int *)0xCC008000 = *(unsigned int *)(gx + 0x84);
        *(volatile unsigned char *)0xCC008000 = 0x10;
        *(volatile unsigned int *)0xCC008000 = 0x1019;
        *(volatile unsigned int *)0xCC008000 = *(unsigned int *)(gx + 0x84);
    }
    *(unsigned short *)(gx + 2) = 1;
}

void fn_803C4EC4(void)
{
    *(volatile unsigned short*)((char*)__cpReg + 4) = 4;
}

unsigned long strlen(const char* s)
{
    const unsigned char* p = (const unsigned char*)s - 1;
    unsigned long n = -1;
    do {
        p++;
        n++;
    } while (*p != 0);
    return n;
}

int *__va_arg(char *p, int type)
{
    signed char gpr;
    char *gp = p;
    int n = 8;
    int gpr_off = 4;
    int align = 4;
    int fpr_off = 0;
    int sz = 4;
    int r0 = 0;
    int *ret;

    gpr = *p;
    if (type == 3) {
        gpr = p[1];
        gp = p + 1;
        n = 8;
        fpr_off = 0x20;
        sz = 8;
    }
    if (type == 2) {
        n = 8;
        gpr_off = 7;
        if (gpr & 1)
            r0 = 1;
        align = 2;
    }
    if (gpr < gpr_off) {
        int i = gpr + r0;
        int base = *(int *)(p + 8);
        *gp = (char)(i + align);
        ret = (int *)(i * sz + base + fpr_off);
    } else {
        int m = ~(n - 1);
        *gp = 8;
        ret = (int *)(m & (n + *(int *)(p + 4)) - 1);
        *(int *)(p + 4) = (int)ret + n;
    }
    if (type == 0)
        ret = (int *)*ret;
    return ret;
}

void __register_global_object(void *obj, void *dtor, GlobalDtorChain *chain)
{
    chain->next = __global_destructor_chain;
    chain->dtor = dtor;
    chain->obj = obj;
    __global_destructor_chain = chain;
}

void __destroy_global_chain(void)
{
    GlobalDtorChain *c;
    while ((c = __global_destructor_chain) != 0) {
        __global_destructor_chain = c->next;
        ((void (*)(void *, int))c->dtor)(c->obj, -1);
    }
}

extern void (*_ctors[])(void);
extern void (*_dtors[])(void);
void fn_803D0C38(void);
void dthandler__3stdFv(void)
{
    fn_803D0C38();
}

void duhandler__3stdFv(void)
{
    terminate__3stdFv();
}

extern void (*thandler__3std)(void);
extern long long fn_803A338C(long long time);
extern int fn_803AD148(OSAlarm* alarm);
extern void fn_80399808(OSAlarm* alarm);
void terminate__3stdFv(void)
{
    thandler__3std();
}

void unexpected__3stdFv(void)
  {
      uhandler__3std();
  }
  extern unsigned int lbl_80557F48;
extern char lbl_804BFE48[];
extern int fn_803E3D94(void*, void*);
extern int fn_803E30D0(const char*);
extern int fn_803E2EBC(void*, int, int);
extern unsigned long long __OSExpireTime;
extern void fn_803A2E04(void*);
extern void fn_803A5410(void);
extern int fn_803A2504(void*, void (*)(void), int, void*, int, int, int);
extern void fn_803A0DE0(void);
#pragma pop
