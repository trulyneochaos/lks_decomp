#ifndef __MWERKS__
extern "C" {
float __fmadds(float, float, float);
double __fsel(double, double, double);
}
#endif
// math_geometry_804525C4.cpp: native C++ translation unit for the nw4r::math geometry helpers.
// Original C++-mangled function symbols are preserved via C linkage.
extern "C" {
typedef struct Vec3f { float x, y, z; } Vec3f;
typedef float v2sf __attribute__((vector_size(8)));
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

extern float __HBMSYNGetRelativePitch(void *);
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
void HBMMIXSetSoundMode(void (*callback)(void));
void fn_8044CC00(void *pp);

void HBMMIXSetSoundMode(void (*callback)(void));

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

extern int AXIsInit(void);
#pragma sdata_threshold 0
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void HBMSYNInit(void);
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma sdata_threshold 8
void HBMSYNRunAudioFrame(void);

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

extern float lbl_8055F8D0;
extern float lbl_8055F8D4;
extern float lbl_8055F8D8;
extern float lbl_8055F8B4;
extern float lbl_8055F8B0;
extern float lbl_8055F8C0;

typedef float v4sf __attribute__((vector_size(16)));
typedef float v2sf __attribute__((vector_size(8)));
#pragma push
#pragma paired on
#pragma push
#pragma ppc_ps on
typedef float v2sft __attribute__((mode(V2SF)));
#pragma pop
#pragma pop
#pragma push
#pragma paired on
#pragma ppc_ps on
typedef float v2sf2 __attribute__((mode(V2SF)));
#pragma pop
static inline void VEC3Subt(float *out, const float *a, const float *b)
{
    ((v2sft *)out)[0] = ((const v2sft *)a)[0] - ((const v2sft *)b)[0];
    ((v2sft *)out)[1] = ((const v2sft *)a)[1] - ((const v2sft *)b)[1];
}
float fn_804525C4(Vec3f *a, Vec3f *b, float *out)
{
    Vec3f d;
    ((v2sft *)&d.x)[0] = ((v2sft *)&a->x)[0] - ((v2sft *)&b->x)[0];
    ((v2sft *)&d.x)[1] = ((v2sft *)&a->x)[1] - ((v2sft *)&b->x)[1];
    return d.x;
}
#pragma push
#pragma paired on
#pragma ppc_ps on
typedef float v2sf_ps __attribute__((mode(V2SF)));
#pragma pop
typedef float v4f_ps __attribute__((ext_vector_type(4)));
typedef struct Vector4 { float x, y, z, w; float dummy; } Vector4_ps;

static inline void VEC3SubPS(Vec3f *out, const Vec3f *a, const Vec3f *b)
{
    v2sf_ps z = ((const v2sf_ps *)a)[1];
    v2sf_ps pz = ((const v2sf_ps *)b)[1];
    v2sf_ps xy = ((const v2sf_ps *)a)[0];
    v2sf_ps pxy = ((const v2sf_ps *)b)[0];
    ((v2sf_ps *)out)[0] = xy - pxy;
    ((v2sf_ps *)out)[1] = z - pz;
}

static inline void VEC3ScalePS(Vec3f *out, const Vec3f *in, float s)
{
    v4f_ps v = *(const v4f_ps *)in;
    v4f_ps r = v * s;
    *(v4f_ps *)out = r;
}

static inline void VEC3AddPS(Vec3f *out, const Vec3f *a, const Vec3f *b)
{
    v4f_ps va = *(const v4f_ps *)a;
    v4f_ps vb = *(const v4f_ps *)b;
    v4f_ps r = va + vb;
    *(v4f_ps *)out = r;
}

static inline float VEC3LenSqrPS(const Vec3f *a)
{
    float s = a->x * a->x;
    float t = a->y * a->y;
    float u = a->z * a->z;
    return (s + t) + u;
}

static inline float VEC3DotPS(const Vec3f *a, const Vec3f *b)
{
    v4f_ps va = *(const v4f_ps *)a;
    v4f_ps vb = *(const v4f_ps *)b;
    v4f_ps p = va * vb;
    return ((float *)&p)[0] + ((float *)&p)[1] + ((float *)&p)[2];
}

static inline void VEC3ScaleSubPS(Vec3f *out, const Vec3f *c, const Vec3f *n, float d)
{
    v4f_ps vc = *(const v4f_ps *)c;
    v4f_ps vn = *(const v4f_ps *)n;
    *(v4f_ps *)out = vc - vn * d;
}

float fn_80452670(Vec3f *a, LineVec *b, float *out)
{
    Vec3f n;
    Vec3f c;
    float len;
    float d;

    VEC3SubPS(&n, a, &b->p);
    PSVECNormalize(&n.x, &n.x);
    len = VEC3LenSqrPS(&n);
    if (len > lbl_8055F8B4)
        len = len * FrSqrt__Q24nw4r4mathFf(len);
    VEC3SubPS(&c, a, &b->n);
    d = VEC3DotPS(&c, &n);
    if (d >= 0.0f) {
        if (out != 0)
            *out = 0.0f;
        return VEC3LenSqrPS(&c);
    }
    if (d > len) {
        Vec3f t;
        if (out != 0)
            *out = lbl_8055F8C0;
        VEC3SubPS(&t, &c, &b->n);
        return VEC3LenSqrPS(&t);
    }
    {
        Vec3f t;
        if (out != 0)
            *out = d / len;
        VEC3ScaleSubPS(&t, &c, &n, d);
        return VEC3LenSqrPS(&t);
    }
}

extern float lbl_80557540;
#pragma fp_contract off
int fn_80452B3C(const LineVec *a, const LineVec *b, float *t, Vec3f *out)
{
    const Vec4f *va = (const Vec4f *)a;
    const Vec4f *vb = (const Vec4f *)b;
    float num = va->x * vb->x + va->z * vb->z;
    float den;
    if (!(fabsf(num) > lbl_80557540))
        return 2;
    den = a->p.y + (va->x * vb->w + va->z * vb->y);
    if (!(fabsf(den) > lbl_80557540))
        return 0;
    if (out != 0) {
        float s = -den / num;
        out->x = a->p.x + a->n.x * s;
        out->y = a->p.y + a->n.y * s;
        out->z = a->p.z + a->n.z * s;
        if (t != 0)
            *t = s;
    }
    return 1;
}

extern const v2sf lbl_80495ECC_v;
float fn_80452C38(LineVec *a, LineVec *b, float *outT, Vec3f *outP)
{
    v2sf d;
    float len;
    LineVec line;
    Vec3f c;
    float t;

    {
        v2sf ax = *(v2sf *)&a->p.x;
        v2sf ay = *(v2sf *)&a->p.y;
        v2sf bx = *(v2sf *)&b->p.x;
        v2sf by = *(v2sf *)&b->p.y;
        v2sf dx = ax - bx;
        v2sf dy = ay - by;
        ((v2sf *)&line.p.x)[0] = dx;
        ((v2sf *)&line.p.x)[1] = dy;
    }
    len = line.p.x * line.p.x + line.p.y * line.p.y + line.p.z * line.p.z;
    if (len > lbl_80495ECC[0])
        len = len * FrSqrt__Q24nw4r4mathFf(len);

    line.n.x = a->n.x - b->n.x;
    line.n.y = a->n.y - b->n.y;
    line.n.z = a->n.z - b->n.z;
    PSVECNormalize(&line.n.x, &line.n.x);

    if (fn_80452B3C(&line, (const LineVec *)outP, &t, outT != 0 ? &c : 0) != 1)
        return 0;
    if (!(t <= lbl_80495ECC[0]))
        return 0;
    if (t >= len)
        return 0;
    if (outT != 0)
        *outT = t / len;
    if (outP != 0) {
        outP->x = c.x;
        outP->y = c.y;
        outP->z = c.z;
    }
    return 1;
}

float fn_80452DC4(const LineVec4 *a, const LineVec4 *b, float *t1, float *t2)
{
    v2sf d0, d1, n0, n1;
    float c, da, nb, sq, t;
    d0 = *(const v2sf *)&a->p.x - *(const v2sf *)&b->p.x;
    d1 = *(const v2sf *)&a->p.z - *(const v2sf *)&b->p.z;
    n0 = *(const v2sf *)&a->n.x - *(const v2sf *)&b->n.x;
    n1 = *(const v2sf *)&a->n.z - *(const v2sf *)&b->n.z;
    c = b->p.w;
    da = ((const float *)&d0)[0] * ((const float *)&n0)[0] + ((const float *)&d0)[1] * ((const float *)&n0)[1] + ((const float *)&d1)[0] * ((const float *)&n1)[0];
    nb = ((const float *)&n0)[0] * ((const float *)&n0)[0] + ((const float *)&n0)[1] * ((const float *)&n0)[1] + ((const float *)&n1)[0] * ((const float *)&n1)[0];
    sq = da * da - c * c * nb;
    if (sq <= lbl_8055F8B4) {
        if (sq != lbl_8055F8B4)
            return 0;
        if (t1 != 0)
            *t1 = lbl_8055F8D8 * da;
        return 1;
    }
    t = sq * FrSqrt__Q24nw4r4mathFf(sq);
    if (t1 != 0)
        *t1 = lbl_8055F8B0 * (-da - t);
    if (t2 != 0)
        *t2 = lbl_8055F8B0 * (-da + t);
    return 2;
}

int fn_80452F18(LineVec *a, LineVec *b, float *outT, float *outP)
{
    Vec3f p;
    Vec3f n;
    float len;
    float t;
    float u;

    VEC3SubPS(&p, &a->p, &b->p);
    len = VEC3LenSqrPS(&p);
    if (len > lbl_8055F8B4)
        len = len * FrSqrt__Q24nw4r4mathFf(len);
    else
        len = lbl_8055F8B4;
    VEC3SubPS(&n, &a->n, &b->n);
    {
        Vec3f r;
        r.x = n.x;
        r.y = n.y;
        r.z = n.z;
        PSVECNormalize(&r.x, &r.x);
        n.x = r.x;
        n.y = r.y;
        n.z = r.z;
    }
    {
        int res = fn_80452DC4((const LineVec4 *)&n, (const LineVec4 *)b, &t, &u);
        if (res == 0)
            return 0;
        if (res == 1) {
            if (!(t <= lbl_8055F8B4))
                return 0;
            if (!(t >= len))
                return 0;
            if (outT != 0)
                *outT = t / len;
            return 1;
        }
        if (!(t >= lbl_8055F8B4)) {
            if (!(t <= len))
                return 0;
            if (outT != 0)
                *outT = t / len;
            return 1;
        }
        if (!(u >= lbl_8055F8B4))
            return 0;
        if (!(u <= len))
            return 0;
        {
            float inv = lbl_8055F8C0 / len;
            if (outT != 0)
                *outT = t * inv;
            if (outP != 0)
                *outP = u * inv;
        }
        return 2;
    }
}

extern float lbl_8055F8B4;
#pragma sdata_threshold 0
extern float lbl_8055F8B4;
#pragma sdata_threshold 0
#pragma sdata_threshold 8
int fn_80453138(float *a, float *b)
{
    float d;
    float acc = lbl_8055F8B4;
    float sq;

    if (a[0] < b[0]) {
        d = a[0] - b[0];
        sq = d * d;
        acc = acc + sq;
    } else if (a[0] > b[3]) {
        d = a[0] - b[3];
        sq = d * d;
        acc = acc + sq;
    }
    if (a[1] < b[1]) {
        d = a[1] - b[1];
        sq = d * d;
        acc = acc + sq;
    } else if (a[1] > b[4]) {
        d = a[1] - b[4];
        sq = d * d;
        acc = acc + sq;
    }
    if (a[2] < b[2]) {
        d = a[2] - b[2];
        sq = d * d;
        acc = acc + sq;
    } else if (a[2] > b[5]) {
        d = a[2] - b[5];
        sq = d * d;
        acc = acc + sq;
    }
    return acc <= a[3] * a[3];
}
extern float fn_804528B0(void *, void *, int, int);
extern void Set__Q34nw4r4math7FRUSTUMFffffffRCQ34nw4r4math5MTX34(void *, void *, float, float, float, float, float, float);
extern double tan(double);
extern float lbl_8055F8B0;
extern float lbl_8055F8B8;
extern float lbl_8055F8BC;
int fn_80453200(void *a, void *b)
{
    float d = *(float *)((char *)a + 0x18) + *(float *)((char *)b + 0x18);
    float r = fn_804528B0(a, b, 0, 0);
    float square = d * d;
    return r <= square;
}

int IntersectAABB_Ex__Q34nw4r4math7FRUSTUMCFPCQ34nw4r4math4AABB(void *pthis, float *aabb)
{
    float *b = (float *)((char *)pthis + 0x78);
    Vec3f hi, lo;
    float *pl;
    float *pl2;
    float dot, d, e;
    int i;

    if (aabb[0] > b[3] || b[0] > aabb[3] || aabb[1] > b[4] || b[1] > aabb[4] ||
        aabb[2] > b[5] || b[2] > aabb[5]) {
        return 0;
    }
    pl = b + 6;
    pl2 = b + 6;
    for (i = 0; i < 6; i++) {
        if (pl[0] >= lbl_8055F8B4) {
            hi.x = aabb[0];
            lo.x = aabb[3];
        } else {
            hi.x = aabb[3];
            lo.x = aabb[0];
        }
        if (pl[1] >= lbl_8055F8B4) {
            hi.y = aabb[1];
            lo.y = aabb[4];
        } else {
            hi.y = aabb[4];
            lo.y = aabb[1];
        }
        if (pl[2] >= lbl_8055F8B4) {
            hi.z = aabb[2];
            lo.z = aabb[5];
        } else {
            hi.z = aabb[5];
            lo.z = aabb[2];
        }
        d = pl2[1] * hi.y;
        e = pl2[2];
        dot = __fmadds(e, hi.z, d);
        dot = pl2[3] + dot;
        if (dot > lbl_8055F8B4)
            return 0;
        d = pl2[1] * lo.y;
        e = pl2[2];
        dot = __fmadds(e, lo.z, d);
        dot = pl2[3] + dot;
        if (dot > lbl_8055F8B4)
            return 2;
        pl += 4;
        pl2 += 4;
    }
    return 1;
}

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

int Write__Q34nw4r2ut8IOStreamFPCvUl(void);

int WriteAsync__Q34nw4r2ut8IOStreamFPCvUlPFlPQ34nw4r2ut8IOStreamPv_vPv(void);

}
