// ut_ResFontBase.cpp: native C++ translation unit for the nw4r/ut ResFontBase unit.
// Original C++-mangled function symbols are preserved via C linkage.
extern "C" {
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

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

// Positions consumed or produced by the text writer's layout pass, in the
// original's member order (float members scaled from int sizes).
typedef struct Nw4rTextPos {
    int field_0x00;
    int field_0x04;
    float x;
    int field_0x0c;
    int field_0x10;
    int field_0x14;
    int field_0x18;
    int field_0x1c;
    int field_0x20;
    float scaleX;
    float scaleY;
    float lineHeight;
    int field_0x34;
    int field_0x38;
    int field_0x3c;
    int field_0x40;
    int field_0x44;
    void *layout;
} Nw4rTextPos;

extern char lbl_804D4850[];

typedef struct LinkNode {
    struct LinkNode *next;
    struct LinkNode *prev;
} LinkNode;
extern void *fn_8044A414(void *p, int flag);
extern void __dl__FPv(void *p);
extern unsigned short fn_8044A7C8(void* p, void* node, unsigned short code);
extern void fn_8044A89C(void* p, void* a, unsigned short index);
typedef struct { unsigned char r, g, b; } Rgb3;
typedef struct { unsigned char r, g, b, a; } Rgba4;
typedef struct { Rgba4 c0; Rgba4 c1; } Rgba4Pair;
int IsValidBinaryFile__Q26nw4hbm2utFPCQ36nw4hbm2ut16BinaryFileHeaderUlUsUs(void* p, unsigned long sig, unsigned short version, unsigned short count);

typedef struct { float angle, value; } TrigEntry;
extern TrigEntry lbl_804D3520[];
extern float lbl_80495E40[];
extern float lbl_80495E44[];

unsigned short ReadNextCharUTF8__Q36nw4hbm2ut14CharStrmReaderFv(const unsigned char *volatile *cursor);

unsigned short ReadNextCharUTF16__Q36nw4hbm2ut14CharStrmReaderFv(const unsigned char *volatile *cursor);

unsigned char ReadNextCharCP1252__Q36nw4hbm2ut14CharStrmReaderFv(const unsigned char *volatile *cursor);

extern float lbl_80495E90;
extern int lbl_8055426C[];
void __ct__Q36nw4hbm2ut10CharWriterFv(void*);
void* fn_8044B204(char* p);
extern void SetCursor__Q36nw4hbm2ut10CharWriterFff(void*, float, float);
extern void SetCursorX__Q36nw4hbm2ut10CharWriterFf(void*, float);
extern float GetCursorX__Q36nw4hbm2ut10CharWriterCFv(void*);
extern float fn_8044B354(const void*);
extern unsigned char IsWidthFixed__Q36nw4hbm2ut10CharWriterCFv(unsigned char*);
extern float GetFixedWidth__Q36nw4hbm2ut10CharWriterCFv(void*);
extern float GetScaleH__Q36nw4hbm2ut10CharWriterCFv(const void*);
extern int GetFont__Q36nw4hbm2ut10CharWriterCFv(void*);
extern unsigned int fn_8044B36C(const void*);
extern void GetCharStrmReader__Q36nw4hbm2ut4FontCFv(void*, void*);
extern float fn_8044B2B8(void*);
extern char lbl_804D3388[];
extern float lbl_80495E10;

unsigned short ReadNextCharSJIS__Q36nw4hbm2ut14CharStrmReaderFv(unsigned char **pp);

void *__dt__Q36nw4hbm2ut10CharWriterFv(void *p, int flag);

void SetFont__Q36nw4hbm2ut10CharWriterFRCQ36nw4hbm2ut4Font(void* p, unsigned long v);

int GetFont__Q36nw4hbm2ut10CharWriterCFv(void* self);

void SetColorMapping__Q36nw4hbm2ut10CharWriterFQ36nw4hbm2ut5ColorQ36nw4hbm2ut5Color(unsigned char *dst, unsigned char *a, unsigned char *b);

float GetScaleH__Q36nw4hbm2ut10CharWriterCFv(const void *self);

float GetScaleV__Q36nw4hbm2ut10CharWriterCFv(const void *self);

#pragma sdata2_threshold 0
extern "C" void SetFontSize__Q36nw4hbm2ut10CharWriterFff(void *self, float x, float y);
#pragma sdata2_threshold 8

extern "C" float GetFontWidth__Q36nw4hbm2ut10CharWriterCFv(void *self);
extern "C" float GetFontHeight__Q36nw4hbm2ut10CharWriterCFv(void *self);
extern "C" float GetFontAscent__Q36nw4hbm2ut10CharWriterCFv(void *self);
unsigned char IsWidthFixed__Q36nw4hbm2ut10CharWriterCFv(unsigned char *p);

float GetFixedWidth__Q36nw4hbm2ut10CharWriterCFv(void* self);

void SetCursor__Q36nw4hbm2ut10CharWriterFff(void* p, float a, float b);

void SetCursorX__Q36nw4hbm2ut10CharWriterFf(void* p, float a);

void SetCursorY__Q36nw4hbm2ut10CharWriterFf(void* p, float a);

void MoveCursorX__Q36nw4hbm2ut10CharWriterFf(void* p, float v);

void MoveCursorY__Q36nw4hbm2ut10CharWriterFf(void* p, float v);

float GetCursorX__Q36nw4hbm2ut10CharWriterCFv(void* p);

float GetCursorY__Q36nw4hbm2ut10CharWriterCFv(const void *self);

extern "C" void InitReaderFunc__Q36nw4hbm2ut4FontFQ36nw4hbm2ut12FontEncoding(void *self, int encoding);
void *__dt__Q46nw4hbm2ut6detail12LinkListImplFv(void *self, int flag);

LinkNode *Erase__Q46nw4hbm2ut6detail12LinkListImplFQ56nw4hbm2ut6detail12LinkListImpl8Iterator(int *count, LinkNode **it);

LinkNode *Insert__Q46nw4hbm2ut6detail12LinkListImplFQ56nw4hbm2ut6detail12LinkListImpl8IteratorPQ36nw4hbm2ut12LinkListNode(int *count, LinkNode **it, LinkNode *node);

void List_Init__Q26nw4hbm2utFPQ36nw4hbm2ut4ListUs(void *self, unsigned short value);

void List_Append__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv(TRKNodeList *list, void *data);

void List_Remove__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv(TRKNodeList *list, void *data);

void* List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv(void* self, void* base);

void *List_GetNth__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListUs(void *self, int index);

extern void* fn_8044A3D0(void*);
extern char lbl_804D4668[];
void* __ct__Q36nw4hbm2ut7ResFontFv(void** p);

void *fn_8044A108(void *p, int flag);

void *fn_8044A2A4(void *p);

extern char lbl_804D47B0[];
extern char lbl_804D4758[];
typedef struct { unsigned int words[3]; } FontDefaults;
extern FontDefaults lbl_804D4748;
void *fn_8044A3D0(void *p)
{
    *(void **)p = lbl_804D47B0;
    *(FontDefaults *)((char *)p + 4) = lbl_804D4748;
    *(void **)p = lbl_804D4758;
    *(void **)((char *)p + 16) = 0;
    *(void **)((char *)p + 20) = 0;
    return p;
}

void *fn_8044A414(void *p, int flag)
{
    if (p != 0 && flag > 0)
        __dl__FPv(p);
    return p;
}

void fn_8044A454(void* p, void* a, void* b) {
    *(void**)((char*)p + 0x10) = a;
    *(void**)((char*)p + 0x14) = b;
}

unsigned char fn_8044A460(void* p)
{
    return *(unsigned char*)(*(char**)((char*)p + 0x14) + 0x15);
}

unsigned char fn_8044A46C(void *p)
{
    return (*(unsigned char **)((char *)p + 0x14))[0x14];
}

unsigned char fn_8044A478(void *p)
{
    return *((unsigned char *)*(void **)((char *)p + 0x14) + 0x16);
}

int fn_8044A484(void *p)
{
    const unsigned char *data = *(unsigned char **)((char *)p + 0x14);
    return data[0x14] - data[0x16];
}

int fn_8044A498(void* p) {
    return *((signed char*)*(void**)((char*)*(void**)((char*)p + 0x14) + 0x8) + 2);
}

unsigned char fn_8044A4AC(void* p) {
    return *((unsigned char*)*(void**)((char*)*(void**)((char*)p + 0x14) + 0x8) + 1);
}

unsigned char fn_8044A4BC(void* p)
{
    return **(unsigned char**)(*(char**)((char*)p + 0x14) + 0x8);
}

unsigned char fn_8044A4CC(void *self)
{
    return (*(unsigned char **)(*(char **)((char *)self + 0x14) + 0x8))[3];
}

int fn_8044A4DC(void)
{
    return 2;
}

unsigned short fn_8044A4E4(void *p)
{
    return *(unsigned short *)((char *)*(void **)((char *)*(void **)((char *)p + 0x14) + 0x8) + 0xa);
}

int fn_8044A4F4(void *p)
{
    return (*(signed char **)((char *)p + 0x14))[1];
}

unsigned int fn_8044A504(void* p) {
    unsigned char* q = *(unsigned char**)((char*)p + 0x14);
    return *(unsigned short*)(q + 4) << 16;
}

unsigned char fn_8044A51C(char* p, volatile unsigned char* c) {
    unsigned char* q = *(unsigned char* volatile *)(p + 0x14);
    unsigned char r = c[0], g = c[1], b;
    q[4] = r;
    b = c[2];
    q[5] = g;
    q[6] = b;
    return g;
}

unsigned short fn_8044A7C8(void* p, void* node, unsigned short code);
int fn_8044A53C(void* p, unsigned short code) {
    unsigned short* node;
    unsigned short result;
    for (node = *(unsigned short**)(*(char**)((char*)p + 0x14) + 0x10); node != 0;
         node = *(unsigned short**)((char*)node + 8)) {
        if (node[0] <= code && code <= node[1]) {
            result = fn_8044A7C8(p, node, code);
            goto found;
        }
    }
    result = 0xFFFF;
found:
    if (result != 0xFFFF) {
        *(unsigned short*)(*(char**)((char*)p + 0x14) + 2) = result;
        return 1;
    }
    return 0;
}

void fn_8044A5D4(void *self, unsigned char value)
{
    (*(unsigned char **)((char *)self + 0x14))[1] = value;
}

signed char fn_8044A5E0(void *self)
{
    typedef Rgb3 (*Method)(void *);
    Method *vt = *(Method **)self;
    Method method = vt[19];
    Rgb3 width = method(self);
    return width.b;
}

Rgb3 fn_8044A62C(void *self, unsigned short code)
{
    char *base = *(char **)((char *)self + 0x14);
    unsigned short *node;
    unsigned short index;
    unsigned short *range;
    Rgb3 *width;
    for (node = *(unsigned short **)(base + 0x10); node != 0;
         node = *(unsigned short **)((char *)node + 8)) {
        if (node[0] <= code && code <= node[1]) {
            index = fn_8044A7C8(self, node, code);
            goto found;
        }
    }
    index = 0xffff;
found:
    if (index == (unsigned short)-1)
        index = *(unsigned short *)(*(char **)((char *)self + 0x14) + 2);
    for (range = *(unsigned short **)(*(char **)((char *)self + 0x14) + 0xc); range != 0;
         range = *(unsigned short **)((char *)range + 4)) {
        if (range[0] <= index && index <= range[1]) {
            width = (Rgb3 *)((char *)range + 8) + (index - range[0]);
            goto done;
        }
    }
    width = (Rgb3 *)(*(char **)((char *)self + 0x14) + 4);
done:
    return *width;
}

void fn_8044A718(void *self, void *a, unsigned short code)
{
    unsigned short *node;
    unsigned short index;
    for (node = *(unsigned short **)(*(char **)((char *)self + 0x14) + 0x10); node != 0;
         node = *(unsigned short **)((char *)node + 8)) {
        if (node[0] <= code && code <= node[1]) {
            index = fn_8044A7C8(self, node, code);
            goto found;
        }
    }
    index = 0xffff;
found:
    fn_8044A89C(self, a, index != 0xffff ? index : *(unsigned short *)(*(char **)((char *)self + 0x14) + 2));
}

unsigned char fn_8044A7BC(void *self)
{
    return (*(unsigned char **)((char *)self + 0x14))[7];
}

unsigned short fn_8044A7C8(void* p, void* node, unsigned short code) {
    unsigned short* n = (unsigned short*)node;
    unsigned short result = 0xFFFF;
    int t = n[2];
    switch (t) {
    case 0:
        result = n[6] + (code - n[0]);
        break;
    case 1:
        result = *(unsigned short*)((char*)n + (code - n[0]) * 2 + 0xc);
        break;
    case 2: {
        char* tbl = (char*)node + 12;
        char* lo = (char*)tbl + 2;
        char* hi = (char*)tbl + (*(unsigned short*)tbl - 1) * 4 + 2;
        char* mid;
        while (lo <= hi) {
            mid = (char*)((unsigned)lo + (((int)(hi - lo) / 4) / 2) * 4);
            if (*(unsigned short*)(mid) < code) {
                lo = mid + 4;
            } else if (code < *(unsigned short*)(mid)) {
                hi = mid - 4;
            } else {
                return *(unsigned short*)(mid + 2);
            }
        }
    }
    }
    return result;
}

void fn_8044A9A0(void** p);

void *fn_8044A9B0(void *self, int deleting);

extern float fn_8044B170(void *);
extern int fn_8044B1FC(char *);
/* Retail pools this TU's double constants in .rodata (lbl_80495E88,
 * lbl_80495E98): the original unit's first conversion sat under
 * sdata2_threshold 0, and MWCC places a pooled constant where it first uses it. */
#pragma sdata2_threshold 0
#pragma push
#pragma optimization_level 3
#pragma dont_inline on
#pragma fp_contract off
extern const double lbl_80495E88;
int fn_8044A9F0(int unused, int cmd, float *args);
#pragma pop
extern double __fsel(double, double, double);
extern double __fsel(double, double, double);
#pragma dont_inline on
#pragma fp_contract off
extern "C" int fn_8044AB50(void *unused, float *out, int cmd, float *args);
#pragma fp_contract reset
#pragma dont_inline reset
extern char lbl_804D4808[];
void fn_8044AD88(void** p);

void *fn_8044AD98(void *self, int deleting);

#pragma dont_inline on
#pragma fp_contract off
extern "C" float fn_8044B170(void *self);
#pragma fp_contract reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma fp_contract off
extern "C" float fn_8044B2B8(void *self);
#pragma fp_contract reset
#pragma dont_inline reset
#pragma sdata2_threshold 8
int fn_8044B1FC(char* p);

void* fn_8044B204(char* p);

extern void *__dt__Q36nw4hbm2ut10CharWriterFv(void *p, int flag);
extern void __dl__FPv(void *p);
#pragma dont_inline on
void *fn_8044B260(void *p, int flag);

void fn_8044B344(void *self, float value);

#pragma dont_inline reset

void fn_8044B34C(void* p, float v);

float fn_8044B354(const void *p);

int fn_8044B35C(char* p);

void fn_8044B364(void *self, unsigned int value);

unsigned int fn_8044B36C(const void *self);
}
