typedef struct Vec3f { float x, y, z; } Vec3f;
typedef struct LineVec { Vec3f p; Vec3f n; } LineVec;
typedef struct Vec4f { float x, y, z, w; } Vec4f;
typedef struct LineVec4 { Vec4f p; Vec4f n; } LineVec4;

typedef struct TRKNode {
    void *unk_0x0;
    void *unk_0x4;
} TRKNode;
typedef struct TRKNodeList {
    void *unk_0x0;
    void *unk_0x4;
    unsigned short unk_0x8;
    unsigned short unk_0xA;
} TRKNodeList;

extern void (*lbl_805542E8[])(void);

typedef struct LinkNode {
    struct LinkNode *next;
    struct LinkNode *prev;
} LinkNode;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float fn_8044F2F8(void *);
extern int __cvt_fp2unsigned(float);
extern float lbl_80495ECC[];
extern double lbl_80495ED0[];
extern float lbl_80495ED8[];
extern char lbl_80554288[];
extern char lbl_80554278[];
extern int __esFd_80557530;
typedef struct IOSIoVector { unsigned char *base; unsigned int length; } IOSIoVector;
extern int IOS_Ioctlv(int, int, unsigned int, unsigned int, IOSIoVector *);
extern char lbl_80557538[];
extern int lbl_80554E0C;
extern int IOS_Open(const char *, unsigned int);
extern int IOS_Close(void *);
extern int IOS_IoctlvReboot(int, int, int, int, void *);
#pragma sdata_threshold 0
extern char *lbl_805542EC[];
#define lbl_805542EC (lbl_805542EC[0])
#pragma sdata_threshold 8
extern void fn_8044CC00(void *p);
extern int *lbl_80554E08[];
extern void __HBMSEQInitTracks__FP15_HBMSEQSEQUENCEPUci(char *a, char *b, int c);
extern void HBMSYNInitSynth(char *a, int b, int c, int d);
extern void __HBMSEQReadHeader__FP15_HBMSEQSEQUENCEPUc(char *a, char *b);
extern float lbl_80557540;
extern float fabsf(float);
extern int __HBMSYNVolumeAttenuation[];
extern char lbl_804D4890[];
typedef struct Tbl4890 {
    char pad[0x790];
    int a[0x80];
    short b[0x80];
    short c[0x80];
} Tbl4890;
extern char lbl_804D6838[];
extern char lbl_804D684C[];
extern void HBMSYNSetMasterVolume();
void fn_8044CEA0(void (*callback)(void));
void fn_8044CC00(void *pp);

void fn_8044CEA0(void (*callback)(void));

void HBMMIXReleaseChannel(char *a);

#pragma dont_inline on
void HBMMIXSetInput(char *a, int b);

void HBMMIXSetAuxA(char *self, int v);

void HBMMIXSetPan(char *self, int v);

void HBMMIXSetFader(char *self, int v);

#pragma optimize_for_size on
#pragma dont_inline reset
int HBMAllocIndex(int x);
#pragma optimize_for_size reset
int HBMGetIndex(int i);

void HBMFreeIndex(int i);

void HBMFreeIndexByKey(int i);

extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
extern int *lbl_80554938[];
extern int lbl_80554E00[];
extern char *__HBMSYNVoice[];
extern void __HBMSYNServiceVoice(int);
extern void __HBMSYNRunInputBufferEvents(void *);
extern void AXFreeVoice(void *);
#pragma optimize_for_size on
void fn_8044E508(int *node);

extern int fn_803B5800(void);
#pragma sdata_threshold 0
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void fn_8044E594(void);
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma sdata_threshold 8
void fn_8044E66C(void);

void HBMSYNQuitSynth(char *self);

#pragma optimize_for_size reset
void HBMSYNMidiInput(char* p, unsigned char* s);

#pragma dont_inline on
void HBMSYNSetMasterVolume();
#pragma dont_inline reset

void __HBMSYNResetAllControllers(char *p);

void __HBMSYNRunInputBufferEvents(void* pp);

extern int __HBMSYNAttackAttnTable[];
void __HBMSYNRunVolumeEnvelope(char *self);

void __HBMSYNSetupVolume(char* p);

extern int __HBMSYNVolumeAttenuation[];
void __HBMSYNSetupPan(char* p);

int __HBMSYNGetVoiceInput(char *self);

int __HBMSYNGetVoiceFader(void* self);

void __HBMSYNUpdateMix(char *self);

void __HBMSYNSetupPitch(char *self);

void __HBMSYNSetupSrc(char *self);

void __HBMSYNClearVoiceReferences(char *self);

void __HBMSYNSetVoiceToRelease(char *self);

#pragma dont_inline on
void __HBMSYNServiceVoice(int param_1);
#pragma dont_inline reset
void __HBMSEQReadHeader__FP15_HBMSEQSEQUENCEPUc(char *a, char *b);

void HBMSEQInit(void);

void HBMSEQAddSequence(int *a, char *b, int c, int d, int e);

void HBMSEQRemoveSequence(int *self);
#pragma dont_inline reset
int HBMSEQGetState(int* p);

void HBMSEQSetVolume(char *obj);

int ESP_InitLib(void);

int ESP_CloseLib(void);

int ESP_LaunchTitle(int a, int b, unsigned int c);

int ESP_DiGetTmd(unsigned int tmd, unsigned int *tmdSize);

int ESP_GetConsumption(int ticketId, unsigned int entries, unsigned int param_3, unsigned int *param_4);

unsigned int CXGetUncompressedSize(unsigned int *p);

extern void __HBMSYNSetupAdpcm__FP11HBMSYNVOICE(char *);
extern void __HBMSYNSetupPcm16__FP11HBMSYNVOICE(char *);
extern void __HBMSYNSetupPcm8__FP11HBMSYNVOICE(char *);
#pragma global_optimizer off
extern const float lbl_8055F86C;
extern const float lbl_8055F870;
typedef struct SinCosEntry { float sin; float cos; } SinCosEntry;
typedef struct P2 { float a, b; } P2;
typedef union FU { float f; unsigned short h[2]; } FU;
extern SinCosEntry sSinCosTbl__Q24nw4r4math[];
#pragma sdata_threshold 8
extern const float lbl_8055F878;
extern const float lbl_8055F87C;
extern unsigned char ExpTab_804D5E20[];
float FExp__Q34nw4r4math6detailFf(float x)
{
    float y;
    int n;
    int k;
    float *entry;

    y = 1.44269504f * x;
    n = *(int *)&y;
    y = (float)(short)n;
    x = x - 0.69314718f * y;
    x = 0.99999988f * (0.69314718f + x);
    y = 128.0f;
    k = 128;
    x = x - y;
    k = k + (n << 23);
    entry = (float *)(ExpTab_804D5E20 + (k * 8));
    return entry[0] * (entry[1] * (x - 128.0f) + 1.0f);
}

extern unsigned char ExpTab_804D5F28[];
float FLog__Q34nw4r4math6detailFf(float x)
{
    volatile float l, v;
    float y, t, w;
    int e, m;

    t = x;
    l = 1.44269504f;
    y = (*(int *)&t & 0x007FFFFF) | 0x3F800000;
    e = t;
    y = y - 1.0f;
    y = y * l;
    v = y;
    e = (e >> 23) - 127;
    l = l + 0.0f;
    y = y - l;
    m = (*(int *)&y << 23) & 0xFF800000;
    w = *(float *)&m;
    m = m | (*(int *)&y & 0x1FE00000);
    v = 1.44269504f;
    return 1.44269504f;
}

float FrSqrt__Q24nw4r4mathFf(float x)
{
    float y;
    float r;

    y = __frsqrte(x);
    r = y * y;
    r = lbl_8055F870 - r * x;
    r = y * lbl_8055F86C * r;
    return r;
}

float fn_80451410(float x)
{
    float f = __fabsf(x);
    P2 *tbl;
    P2 *e;
    float d, t, r;
    int i;

    if (f > lbl_8055F878) {
        do {
            f -= lbl_8055F878;
        } while (f > lbl_8055F878);
    }
    i = *(volatile unsigned short *)&f;
    t = f;
    d = f - t;
    tbl = (P2 *)sSinCosTbl__Q24nw4r4math;
    r = 0.0f;
    e = (P2 *)((char *)tbl + ((i << 16) >> 24) * 16);
    r = e[1].a * d + e[0].a;
    return x < r * 0.0f ? -r : r;
}

float fn_80451478(float x)
{
    float f = __fabsf(x);
    P2 *tbl;
    P2 *e;
    float d, t, r;
    int i;

    if (f > lbl_8055F878) {
        do {
            f -= lbl_8055F878;
        } while (f > lbl_8055F878);
    }
    i = *(volatile unsigned short *)&f;
    t = f;
    d = f - t;
    tbl = (P2 *)sSinCosTbl__Q24nw4r4math;
    e = (P2 *)((char *)tbl + ((i << 16) >> 24) * 16);
    r = e[1].a * d + e[0].a;
    return r;
}

float fn_804514D0(float *out, float x)
{
    float f = __fabsf(x);
    float d, a, b;
    P2 *e;
    int i;

    out[0] = f;
    if (f > lbl_8055F878) {
        do {
            f -= lbl_8055F878;
        } while (f > lbl_8055F878);
        out[0] = f;
    }
    i = *(unsigned short *)out & 0xff;
    a = f - 0.0f;
    e = (P2 *)((char *)sSinCosTbl__Q24nw4r4math + i * 16);
    b = e[0].a + d * e[1].a;
    *out = b;
    if (x < 0.0f) {
        *out = -b;
    }
    return b;
}

void fn_804516E4(float *dst, float *a, float *b, float t)
{
    float x0, x1, x2, x3;
    float d0, d1, d2, d3;

    d0 = b[0] - a[0];
    d1 = b[1] - a[1];
    d2 = b[2] - a[2];
    d3 = b[3] - a[3];
    x0 = t * d0;
    x1 = t * d1;
    x2 = t * d2;
    x3 = t * d3;
    x0 = a[0] + x0;
    x1 = a[1] + x1;
    x2 = a[2] + x2;
    x3 = a[3] + x3;
    dst[0] = x0;
    dst[1] = x1;
    dst[2] = x2;
    dst[3] = x3;
}

#pragma global_optimizer reset
void MTX33Identity__Q24nw4r4mathFPQ34nw4r4math5MTX33(float* m);

void MTX34Zero__Q24nw4r4mathFPQ34nw4r4math5MTX34(float m[2][3]);

extern float lbl_8055F8A0;
extern float lbl_8055F8B0;
extern float lbl_8055F8B8;
extern float lbl_8055F8BC;
extern double tan(double);
extern float fn_804528B0(void *, void *, int, int);
extern void Set__Q34nw4r4math7FRUSTUMFffffffRCQ34nw4r4math5MTX34(void *, void *, float, float, float, float, float, float);
extern void PSMTXRotAxisRad(float);
void *MTX34RotAxisFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34PCQ34nw4r4math4VEC3f(void *a, float x);

extern void PSVECCrossProduct(float *, float *, float *);
extern void PSVECNormalize(float *, float *);
void Set__Q34nw4r4math5PLANEFPCQ34nw4r4math4VEC3PCQ34nw4r4math4VEC3PCQ34nw4r4math4VEC3(float *self, float *a, float *b, float *c);

void Set__Q34nw4r4math4AABBFPCQ34nw4r4math4VEC3Ui(float *dst, float *src, unsigned int count);

void Set__Q34nw4r4math7FRUSTUMFffffRCQ34nw4r4math5MTX34(void *a, void *b, float x, float p, float q, float w);

float fn_804525C4(float *a, float *b, float *out);

extern float lbl_80557540;
int fn_80452B3C(const LineVec *a, const LineVec *b, float *t, Vec3f *out);

extern float lbl_8055F8B4;
#pragma sdata_threshold 0
extern float lbl_8055F8B4;
#pragma sdata_threshold 0
#pragma sdata_threshold 8
float FExp__Q34nw4r4math6detailFf(float x);
extern float lbl_804D5E20[];
extern float lbl_804D5F28[];
int fn_80453138(float *a, float *b);
extern float fn_804528B0(void *, void *, int, int);
extern void Set__Q34nw4r4math7FRUSTUMFffffffRCQ34nw4r4math5MTX34(void *, void *, float, float, float, float, float, float);
extern double tan(double);
extern float lbl_8055F8B0;
extern float lbl_8055F8B8;
extern float lbl_8055F8BC;
int fn_80453200(void *a, void *b);

void List_Init__Q24nw4r2utFPQ34nw4r2ut4ListUs(void *self, unsigned short value);

void List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(TRKNodeList *list, void *data);

void List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv(TRKNodeList *list, void *data);

void* List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(void* self, void* base);

void* List_GetPrev__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(void* self, void* base);

void* List_GetNth__Q24nw4r2utFPCQ34nw4r2ut4ListUs(void* self, int index);

extern void __dl__FPv(void *p);
void *__dt__Q44nw4r2ut6detail12LinkListImplFv(void *self, int flag);

LinkNode *Erase__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8Iterator(int *count, LinkNode **it);

void Clear__Q44nw4r2ut6detail12LinkListImplFv(void *self);

LinkNode *Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(int *count, LinkNode **it, LinkNode *node);

int *Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(int *count, int *node);

int IsValidBinaryFile__Q24nw4r2utFPCQ34nw4r2ut16BinaryFileHeaderUlUsUs(void* p, unsigned long sig, unsigned short version, unsigned short count);

unsigned short ReadNextCharUTF8__Q34nw4r2ut14CharStrmReaderFv(const unsigned char *volatile *cursor);

unsigned short ReadNextCharUTF16__Q34nw4r2ut14CharStrmReaderFv(const unsigned char *volatile *cursor);

unsigned char ReadNextCharCP1252__Q34nw4r2ut14CharStrmReaderFv(const unsigned char *volatile *cursor);

void fn_80453988(void** p);

void *fn_80453998(void *self, int deleting);

extern float fn_80457CCC(void* obj);
extern float GetFontWidth__Q34nw4r2ut10CharWriterCFv(void* obj);
#pragma opt_propagation off
int fn_804539D8(void* unused, int cmd, float* args);
extern float GetFontHeight__Q34nw4r2ut10CharWriterCFv(void* obj);
extern double __fsel(double, double, double);
#pragma fp_contract off
int fn_80453B08(void* unused, float* out, int cmd, float* args);
void fn_80453CF0(void** p);

void *fn_80453D00(void *self, int deleting);

int fn_80454058(void);

int fn_80454060(void);

