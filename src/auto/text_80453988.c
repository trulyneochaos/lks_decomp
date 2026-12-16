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
float FrSqrt__Q24nw4r4mathFf(float x);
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

void fn_80453988(void** p) {
    *p = lbl_804D684C;
}

void *fn_80453998(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}

extern float fn_80457CCC(void* obj);
extern float GetFontWidth__Q34nw4r2ut10CharWriterCFv(void* obj);
#pragma opt_propagation off
int fn_804539D8(void* unused, int cmd, float* args)
{
    char* obj;
    float f;
    float t;
    float w;
    int n;
    float step;
    float ratio;
    float pos;
    float tmp;

    switch (cmd) {
    case 10:
        obj = *(char**)args;
        f = args[2];
        t = *(float*)(obj + 0x30);
        t = t + fn_80457CCC(obj);
        *(float*)(obj + 0x2c) = f;
        *(float*)(obj + 0x30) = t;
        return 3;
    case 9:
        obj = *(char**)args;
        n = *(int*)(obj + 0x58);
        if (n <= 0)
            break;
        if (*(unsigned char*)(obj + 0x43) != 0) {
            w = *(float*)(obj + 0x44);
        } else {
            w = (float)GetFontWidth__Q34nw4r2ut10CharWriterCFv(obj);
        }
        step = (float)n * w;
        ratio = (*(float*)(obj + 0x2c) - args[2]) / step;
        tmp = step * (float)((int)ratio + 1);
        pos = args[2] + tmp;
        *(float*)(obj + 0x2c) = pos;
        return 1;
    }
    return 0;
}
extern float GetFontHeight__Q34nw4r2ut10CharWriterCFv(void* obj);
extern float fn_80457CCC(void *obj);
#pragma cplusplus on
extern "C" double __fsel(double, double, double);
#pragma fp_contract off
int fn_80453B08(void *unused, float *out, int cmd, float *args)
{
    char *a;
    char *b;
    float f, t, step, e, base;
    int n;

    switch (cmd) {
    case 10:
        a = *(char **)args;
        out[2] = *(float *)(a + 0x2c);
        out[1] = *(float *)(a + 0x30);
        b = *(char **)args;
        f = args[2];
        t = *(float *)(b + 0x30);
        t = t + fn_80457CCC(b);
        *(float *)(b + 0x2c) = f;
        *(float *)(b + 0x30) = t;
        out[0] = *(float *)(a + 0x2c);
        base = *(float *)(a + 0x30);
        e = base + GetFontHeight__Q34nw4r2ut10CharWriterCFv(*(void **)args);
        {
            float f7 = out[0];
            float f6 = out[1];
            float f5 = out[2];
            float f3 = f5 - f7;
            float f2 = e - f6;
            float f4 = f3;
            out[1] = __fsel(f2, f6, e);
            out[0] = __fsel(f3, f7, f5);
            out[2] = __fsel(f4, f5, f7);
            out[3] = __fsel(f2, e, f6);
        }
        return 3;
    case 9:
        a = *(char **)args;
        out[0] = *(float *)(a + 0x2c);
        b = *(char **)args;
        n = *(int *)(b + 0x58);
        if (n > 0) {
            if (*(unsigned char *)(b + 0x43) != 0) {
                step = *(float *)(b + 0x44);
            } else {
                step = GetFontWidth__Q34nw4r2ut10CharWriterCFv(b);
            }
            step = (float)n * step;
            f = (*(float *)(b + 0x2c) - args[2]) / step;
            f = (float)((int)f + 1);
            *(float *)(b + 0x2c) = args[2] + step * f;
        }
        out[2] = *(float *)(a + 0x2c);
        out[1] = *(float *)(a + 0x30);
        e = out[1] + GetFontHeight__Q34nw4r2ut10CharWriterCFv(a);
        {
            float f2 = out[1];
            float f6 = out[0];
            float f4 = out[2];
            float f1 = f4 - f6;
            float f3 = e - f2;
            out[0] = __fsel(f1, f6, f4);
            out[2] = __fsel(f1, f4, f6);
            out[1] = __fsel(f3, f2, e);
            out[3] = __fsel(f3, e, f2);
        }
        return 1;
    }
    return 0;
}
#pragma fp_contract reset
#pragma cplusplus reset
void fn_80453CF0(void** p) {
    *p = lbl_804D6838;
}

void *fn_80453D00(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}

typedef struct {
    unsigned char pad[0x43];
    unsigned char flag;
    float fsz;
} TextFontState;

extern float fn_8045A0DC(void *obj);
extern float GetFontHeight__Q34nw4r2ut10CharWriterCFv(void *obj);
extern float GetFontWidth__Q34nw4r2ut10CharWriterCFv(void *obj);
#pragma disable_dead_code_elimination off
#pragma force_active on
#pragma cplusplus on
#pragma fp_contract off
extern "C" double __fsel(double, double, double);
extern double lbl_8055F8E0;
extern "C" { static inline float __fsel_f(float a, float b, float c)
{
    float r;
    if (a >= 0.0f)
        r = b;
    else
        r = c;
    return r;
} }
extern "C" int fn_80453E70(void *unused, float *out, int cmd, float *args)
{
    unsigned char *a;
    unsigned char *b;
    float t, z, w, x, e;
    int n;

    switch (cmd) {
    case 10:
        a = *(unsigned char **)args;
        out[2] = *(float *)(a + 0x2c);
        out[1] = *(float *)(a + 0x30);
        b = *(unsigned char **)args;
        t = args[2];
        z = *(float *)(b + 0x30);
        w = z + fn_8045A0DC(b);
        *(float *)(b + 0x2c) = t;
        *(float *)(b + 0x30) = w;
        out[0] = *(float *)(a + 0x2c);
        e = *(float *)(a + 0x30);
        x = e + GetFontHeight__Q34nw4r2ut10CharWriterCFv(*(void **)args);
        {
            float f1 = out[1];
            float f2 = out[0];
            float f3 = out[2];
            float f4 = x - f1;
            float f5 = f3 - f2;
            out[1] = __fsel_f(f4, f1, x);
            out[0] = __fsel_f(f5, f2, f3);
            out[2] = __fsel_f(f5, f3, f2);
            out[3] = __fsel_f(f4, x, f1);
        }
        return 3;
    case 9:
        a = *(unsigned char **)args;
        out[0] = *(float *)(a + 0x2c);
        n = *(int *)(*(unsigned char **)args + 0x58);
        if (n > 0) {
            b = *(unsigned char **)args;
            if (*(unsigned char *)(b + 0x43) != 0)
                x = *(float *)(b + 0x44);
            else
                x = GetFontWidth__Q34nw4r2ut10CharWriterCFv(b);
            x = (float)n * x;
            z = (*(float *)(b + 0x2c) - args[2]) / x;
            t = (float)((int)z + 1);
            *(float *)(b + 0x2c) = args[2] + x * t;
        }
        out[2] = *(float *)(a + 0x2c);
        out[1] = *(float *)(a + 0x30);
        e = out[1] + GetFontHeight__Q34nw4r2ut10CharWriterCFv(a);
        {
            float f2 = out[1];
            float f6 = out[0];
            float f4 = out[2];
            float f0 = e;
            float f1 = f4 - f6;
            float f3 = e - f2;
            out[0] = __fsel_f(f1, f6, f4);
            out[2] = __fsel_f(f1, f4, f6);
            out[1] = __fsel_f(f3, f2, e);
            out[3] = __fsel_f(f3, e, f2);
        }
        return 1;
    }
    return 0;
}
#pragma fp_contract reset
#pragma cplusplus reset
#pragma push
#pragma optimize_for_size on
#pragma fp_contract off
int fn_80454058(void)
{
    return 0x0;
}

int fn_80454060(void)
{
    return 0x0;
}

