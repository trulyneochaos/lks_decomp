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
extern void fn_8044FE5C(char *a, char *b, int c);
extern void fn_8044E6D8(char *a, int b, int c, int d);
extern void fn_8044FF78(char *a, char *b);
extern float lbl_80557540;
extern float fabsf(float);
extern int lbl_804D5620[];
extern char lbl_804D4890[];
typedef struct Tbl4890 {
    char pad[0x790];
    int a[0x80];
    short b[0x80];
    short c[0x80];
} Tbl4890;
extern char lbl_804D6838[];
extern char lbl_804D684C[];
extern void fn_8044E958();
void fn_8044CEA0(void (*callback)(void));
void fn_8044CC00(void *pp);

void fn_8044CEA0(void (*callback)(void));

void fn_8044D7FC(char *a);

#pragma dont_inline on
void fn_8044D828(char *a, int b);

void fn_8044D860(char *self, int v);

void fn_8044D898(char *self, int v);

void fn_8044D918(char *self, int v);

#pragma optimize_for_size on
#pragma dont_inline reset
int fn_8044E44C(int x);
#pragma optimize_for_size reset
int fn_8044E4A0(int i);

void fn_8044E4B4(int i);

void fn_8044E4DC(int i);

extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
extern int *lbl_80554938[];
extern int lbl_80554E00[];
extern char *lbl_8055493C[];
extern void fn_8044FA88(int);
extern void fn_8044ED94(void *);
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

void fn_8044E860(char *self);

#pragma optimize_for_size reset
void fn_8044E908(char* p, unsigned char* s);

#pragma dont_inline on
void fn_8044E958();
#pragma dont_inline reset

void fn_8044E964(char *p);

void fn_8044ED94(void* pp);

extern int lbl_804D5820[];
void fn_8044F0C8(char *self);

void fn_8044F1E0(char* p);

extern int lbl_804D5620[];
void fn_8044F208(char* p);

int fn_8044F220(char *self);

int fn_8044F234(void* self);

void fn_8044F258(char *self);

void fn_8044F408(char *self);

void fn_8044F470(char *self);

void fn_8044F9D8(char *self);

void fn_8044FA7C(char *self);

#pragma dont_inline on
void fn_8044FA88(int param_1);
#pragma dont_inline reset
void fn_8044FF78(char *a, char *b);

void fn_80450004(void);

void fn_804501B0(int *a, char *b, int c, int d, int e);

void fn_80450240(int *self);
#pragma dont_inline reset
int fn_80450410(int* p);

void fn_80450418(char *obj);

int ESP_InitLib(void);

int ESP_CloseLib(void);

int ESP_LaunchTitle(int a, int b, unsigned int c);

int ESP_DiGetTmd(unsigned int tmd, unsigned int *tmdSize);

int ESP_GetConsumption(int ticketId, unsigned int entries, unsigned int param_3, unsigned int *param_4);

unsigned int CXGetUncompressedSize(unsigned int *p);

extern void fn_8044F568(char *);
extern void fn_8044F77C(char *);
extern void fn_8044F88C(char *);
#pragma global_optimizer off
extern const float lbl_8055F86C;
extern const float lbl_8055F870;
float FrSqrt__Q24nw4r4mathFf(float x)
{
    float y;
    float r;

    y = __frsqrte(x);
    r = y * y;
    r = 3.0f - r * x;
    r = r * (0.5f * y);
    return r;
}
#pragma global_optimizer reset
void MTX33Identity__Q24nw4r4mathFPQ34nw4r4math5MTX33(float* m)
{
    m[0] = 1.0f; m[1] = 0.0f; m[2] = 0.0f;
    m[3] = 0.0f; m[4] = 1.0f; m[5] = 0.0f;
    m[6] = 0.0f; m[7] = 0.0f; m[8] = 1.0f;
}

void MTX34Zero__Q24nw4r4mathFPQ34nw4r4math5MTX34(float m[2][3])
{
    m[0][0] = 0.0f;
    m[0][1] = 0.0f;
    m[0][2] = 0.0f;
    m[1][0] = 0.0f;
    m[1][1] = 0.0f;
    m[1][2] = 0.0f;
}

extern float lbl_8055F8A0;
extern float lbl_8055F8B0;
extern float lbl_8055F8B8;
extern float lbl_8055F8BC;
extern double tan(double);
extern float fn_804528B0(void *, void *, int, int);
extern void Set__Q34nw4r4math7FRUSTUMFffffffRCQ34nw4r4math5MTX34(void *, void *, float, float, float, float, float, float);
extern void PSMTXRotAxisRad(float);
void *MTX34RotAxisFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34PCQ34nw4r4math4VEC3f(void *a, float x)
{
    float y = lbl_8055F8A0;
    void *r = a;
    PSMTXRotAxisRad(y * x);
    return r;
}

extern void PSVECCrossProduct(float *, float *, float *);
extern void PSVECNormalize(float *, float *);
void Set__Q34nw4r4math5PLANEFPCQ34nw4r4math4VEC3PCQ34nw4r4math4VEC3PCQ34nw4r4math4VEC3(float *self, float *a, float *b, float *c)
{
    float t1[3];
    float t2[3];
    float out[3];
    int i;
    for (i = 0; i < 3; i++) {
        t1[i] = c[i] - a[i];
        t2[i] = b[i] - a[i];
    }
    PSVECCrossProduct(t1, t2, out);
    PSVECNormalize(out, self);
    *(float *)((char *)self + 0xc) = -(self[0] * a[0] + self[1] * a[1] + self[2] * a[2]);
}

void Set__Q34nw4r4math4AABBFPCQ34nw4r4math4VEC3Ui(float *dst, float *src, unsigned int count)
{
    float z = src[2];
    float y = src[1];
    float x = src[0];
    float *s = src + 3;
    unsigned int i;
    dst[0] = x;
    dst[1] = y;
    dst[2] = z;
    dst[3] = x;
    dst[4] = y;
    dst[5] = z;
    for (i = 1; i < count; i++) {
        float v = s[0];
        if (v < dst[0]) dst[0] = v;
        else if (v > dst[3]) dst[3] = v;
        v = s[1];
        if (v < dst[1]) dst[1] = v;
        else if (v > dst[4]) dst[4] = v;
        v = s[2];
        if (v < dst[2]) dst[2] = v;
        else if (v > dst[5]) dst[5] = v;
        s += 3;
    }
}

void Set__Q34nw4r4math7FRUSTUMFffffRCQ34nw4r4math5MTX34(void *a, void *b, float x, float p, float q, float w)
{
    float t = lbl_8055F8B0 * x * lbl_8055F8BC * lbl_8055F8B8;
    float r = tan(t);
    float s = r * q;
    float sp = s * p;
    Set__Q34nw4r4math7FRUSTUMFffffffRCQ34nw4r4math5MTX34(a, b, s, -s, -sp, sp, q, w);
}

float fn_804525C4(float *a, float *b, float *out)
{
    float d[3];
    float t[3];
    float e[3];
    float dot;
    float sum;
    int i;

    for (i = 0; i < 3; i++)
        d[i] = a[i] - b[i];
    dot = 0.0f;
    for (i = 0; i < 3; i++)
        dot += b[i + 3] * d[i];
    for (i = 0; i < 3; i++)
        t[i] = b[i + 3] * dot;
    for (i = 0; i < 3; i++)
        t[i] += b[i];
    for (i = 0; i < 3; i++)
        e[i] = a[i] - t[i];
    sum = 0.0f;
    for (i = 0; i < 3; i++)
        sum += e[i] * e[i];
    if (out != 0)
        *out = dot;
    return sum;
}

extern float lbl_80557540;
int fn_80452B3C(const LineVec *a, const LineVec *b, float *t, Vec3f *out)
{
    const Vec4f *va = (const Vec4f *)a;
    const Vec4f *vb = (const Vec4f *)b;
    float num = va->x * vb->x + va->z * vb->z;
    float den;
    if (!(fabsf(num) > lbl_80557540))
        return 2;
    den = va->x * vb->w + va->z * vb->y;
    if (!(fabsf(a->p.y + den) > lbl_80557540))
        return 0;
    if (t != 0) {
        float s = -(a->p.y + den) / num;
        if (out != 0) {
            out->x = a->p.x + a->n.x * s;
            out->y = a->p.y + a->n.y * s;
            out->z = a->p.z + a->n.z * s;
        }
        *t = s;
    }
    return 1;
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

void List_Init__Q24nw4r2utFPQ34nw4r2ut4ListUs(void *self, unsigned short value)
{
    *(unsigned short *)((char *)self + 0xa) = value;
    *(unsigned int *)((char *)self + 0x0) = 0;
    *(unsigned int *)((char *)self + 0x4) = 0;
    *(unsigned short *)((char *)self + 0x8) = 0;
}

void List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(TRKNodeList *list, void *data)
{
    if (list->unk_0x0 == 0) {
        TRKNode *node = (TRKNode *)((char *)data + list->unk_0xA);
        node->unk_0x4 = 0;
        node->unk_0x0 = 0;
        list->unk_0x0 = data;
        list->unk_0x4 = data;
        list->unk_0x8++;
    } else {
        TRKNode *node = (TRKNode *)((char *)data + list->unk_0xA);
        node->unk_0x0 = list->unk_0x4;
        node->unk_0x4 = 0;
        ((TRKNode *)((char *)list->unk_0x4 + list->unk_0xA))->unk_0x4 = data;
        list->unk_0x4 = data;
        list->unk_0x8++;
    }
}

void List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv(TRKNodeList *list, void *data)
{
    TRKNode *node = (TRKNode *)((char *)data + list->unk_0xA);

    if (node->unk_0x0 == 0) {
        list->unk_0x0 = node->unk_0x4;
    } else {
        ((TRKNode *)((char *)node->unk_0x0 + list->unk_0xA))->unk_0x4 = node->unk_0x4;
    }
    if (node->unk_0x4 == 0) {
        list->unk_0x4 = node->unk_0x0;
    } else {
        ((TRKNode *)((char *)node->unk_0x4 + list->unk_0xA))->unk_0x0 = node->unk_0x0;
    }
    node->unk_0x0 = 0;
    node->unk_0x4 = 0;
    list->unk_0x8--;
}

void* List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(void* self, void* base)
{
    if (base == 0)
        return *(void**)((char*)self + 0x0);
    return *(void**)((char*)base + *(unsigned short*)((char*)self + 0xa) + 0x4);
}

void* List_GetPrev__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(void* self, void* base)
{
    if (base == 0)
        return *(void**)((char*)self + 0x4);
    return *(void**)((char*)base + *(unsigned short*)((char*)self + 0xa));
}

void* List_GetNth__Q24nw4r2utFPCQ34nw4r2ut4ListUs(void* self, int index)
{
    int i = 0;
    void* obj = 0;
    while ((obj = List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(self, obj)) != 0) {
        if (index == i)
            return obj;
        i++;
    }
    return 0;
}

extern void __dl__FPv(void *p);
void *__dt__Q44nw4r2ut6detail12LinkListImplFv(void *self, int flag)
{
    if (self != 0) {
        void *node = *(void **)((char *)self + 4);
        void *sentinel = (char *)self + 4;
        while (node != sentinel) {
            void *next = *(void **)node;
            void *prev = *(void **)((char *)node + 4);
            *(void **)((char *)next + 4) = prev;
            *(void **)prev = next;
            --*(unsigned long *)self;
            *(void **)node = 0;
            *(void **)((char *)node + 4) = 0;
            node = next;
        }
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}

LinkNode *Erase__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8Iterator(int *count, LinkNode **it)
{
    LinkNode *end = (*it)->next;
    LinkNode *node = *it;
    while (node != end) {
        LinkNode *next = node->next;
        LinkNode *prev = node->prev;
        next->prev = prev;
        prev->next = next;
        (*count)--;
        node->next = 0;
        node->prev = 0;
        node = next;
    }
    return end;
}

void Clear__Q44nw4r2ut6detail12LinkListImplFv(void *self)
{
    void *node = *(void **)((char *)self + 4);
    void *sentinel = (char *)self + 4;
    while (node != sentinel) {
        void *next = *(void **)node;
        void *prev = *(void **)((char *)node + 4);
        *(void **)((char *)next + 4) = prev;
        *(void **)prev = next;
        --*(unsigned long *)self;
        *(void **)node = 0;
        *(void **)((char *)node + 4) = 0;
        node = next;
    }
}

LinkNode *Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(int *count, LinkNode **it, LinkNode *node)
{
    LinkNode *next = *it;
    LinkNode *prev = next->prev;
    node->next = next;
    node->prev = prev;
    next->prev = node;
    prev->next = node;
    (*count)++;
    return node;
}

int *Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(int *count, int *node) {
    int *prev = (int *)node[0];
    int *next = (int *)node[1];
    prev[1] = (int)next;
    next[0] = (int)prev;
    (*count)--;
    node[0] = 0;
    node[1] = 0;
    return prev;
}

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

