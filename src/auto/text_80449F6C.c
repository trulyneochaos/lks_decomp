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

/* Layout copied out of a text position when measuring a line. */
typedef struct Nw4rTextPosCopy {
    unsigned char b0_0, b0_1, b0_2, b0_3;
    unsigned char b0_4, b0_5, b0_6, b0_7;
    unsigned char b0_8, b0_9, b0_a, b0_b;
    unsigned char b0_c, b0_d, b0_e, b0_f;
    unsigned char b0_10, b0_11, b0_12, b0_13;
    unsigned char b0_14, b0_15, b0_16, b0_17;
    unsigned char b0_18, b0_19, b0_1a, b0_1b;
    unsigned char b0_1c, b0_1d, b0_1e, b0_1f;
    unsigned int w0x20, w0x24, w0x28, w0x2c;
    unsigned int w0x30, w0x34, w0x38, w0x3c;
    unsigned char f0x40, f0x41, f0x42, f0x43;
    float unk_0x44;
    unsigned int unk_0x48;
    float unk_0x4c;
    float unk_0x50;
    unsigned int unk_0x54;
    unsigned int unk_0x58;
    unsigned int unk_0x5c;
} Nw4rTextPosCopy;

/* Reader interface passed around through TextWriter+0x14. */
#pragma cplusplus on
class Reader;
struct ReaderVtable {
    int (*unk_0)(Reader *);
    int (*unk_4)(Reader *);
    int (*unk_8)(Reader *);
    int (*unk_c)(Reader *);
    int (*unk_10)(Reader *);
    unsigned char (*code)(Reader *, int);
    int (*unk_14)(Reader *);
    int (*width)(Reader *, int);
    int (*unk_1c)(Reader *);
    int (*unk_20)(Reader *);
    int (*unk_24)(Reader *);
    int (*unk_28)(Reader *);
    int (*unk_2c)(Reader *);
    int (*unk_30)(Reader *);
    int (*unk_34)(Reader *);
    int (*unk_38)(Reader *);
    int (*unk_3c)(Reader *);
    int (*unk_40)(Reader *);
    int (*unk_44)(Reader *);
    int (*unk_48)(Reader *);
    int (*unk_4c)(Reader *);
    int (*unk_50)(Reader *);
    int (*unk_54)(Reader *);
    int (*unk_58)(Reader *);
    int (*unk_5c)(Reader *);
    int (*unk_60)(Reader *);
    int (*unk_64)(Reader *);
    int (*unk_68)(Reader *);
    int (*unk_6c)(Reader *);
    void *(*unk_70)(Reader *);
    int (*unk_74)(Reader *);
    int (*unk_78)(Reader *);
    int (*unk_7c)(Reader *);
    int (*unk_80)(Reader *);
    int (*unk_84)(Reader *);
    int (*unk_88)(Reader *);
    int (*unk_8c)(Reader *);
    int (*unk_90)(Reader *);
    int (*unk_94)(Reader *);
    int (*unk_98)(Reader *);
    int (*unk_9c)(Reader *);
};
class Reader {
public:
    ReaderVtable *vt;
};
#pragma cplusplus reset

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
void fn_804482DC(void*);
void* fn_8044B204(char* p);
extern void fn_8044979C(void*, float, float);
extern void fn_804497A8(void*, float);
extern float fn_804497D8(void*);
extern float fn_8044B354(const void*);
extern unsigned char fn_80449650(unsigned char*);
extern float fn_80449658(void*);
extern float fn_80449444(const void*);
extern int fn_80448550(void*);
extern unsigned int fn_8044B36C(const void*);
extern void fn_804452F4(void*, void*);
extern float fn_8044B2B8(void*);
extern char lbl_804D3388[];
extern float lbl_80495E10;

unsigned short ReadNextCharSJIS__Q36nw4hbm2ut14CharStrmReaderFv(unsigned char **pp);

void *fn_80448508(void *p, int flag);

void fn_80448548(void* p, unsigned long v);

int fn_80448550(void* self);

void fn_80448FD0(unsigned char *dst, unsigned char *a, unsigned char *b);

float fn_80449444(const void *self);

float fn_8044944C(const void *self);

#pragma cplusplus on
#pragma sdata2_threshold 0
extern "C" void fn_80449454(void *self, float x, float y);
#pragma sdata2_threshold 8

extern "C" float fn_80449524(void *self);
#pragma cplusplus on
extern "C" float fn_80449588(void *self);
#pragma cplusplus reset
extern "C" float fn_804495EC(void *self);
#pragma cplusplus reset
unsigned char fn_80449650(unsigned char *p);

float fn_80449658(void* self);

void fn_8044979C(void* p, float a, float b);

void fn_804497A8(void* p, float a);

void fn_804497B0(void* p, float a);

void fn_804497B8(void* p, float v);

void fn_804497C8(void* p, float v);

float fn_804497D8(void* p);

float fn_804497E0(const void *self);

#pragma cplusplus on
extern "C" void InitReaderFunc__Q36nw4hbm2ut4FontFQ36nw4hbm2ut12FontEncoding(void *self, int encoding);
#pragma cplusplus reset
void *__dt__Q46nw4hbm2ut6detail12LinkListImplFv(void *self, int flag);

LinkNode *Erase__Q46nw4hbm2ut6detail12LinkListImplFQ56nw4hbm2ut6detail12LinkListImpl8Iterator(int *count, LinkNode **it);

LinkNode *Insert__Q46nw4hbm2ut6detail12LinkListImplFQ56nw4hbm2ut6detail12LinkListImpl8IteratorPQ36nw4hbm2ut12LinkListNode(int *count, LinkNode **it, LinkNode *node);

void fn_80449F6C(void *self, unsigned short value)
{
    *(unsigned short *)((char *)self + 0xa) = value;
    *(unsigned int *)((char *)self + 0x0) = 0;
    *(unsigned int *)((char *)self + 0x4) = 0;
    *(unsigned short *)((char *)self + 0x8) = 0;
}

void fn_80449F84(TRKNodeList *list, void *data)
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

void fn_80449FF4(TRKNodeList *list, void *data)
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

void* fn_8044A060(void* self, void* base)
{
    if (base == 0)
        return *(void**)((char*)self + 0x0);
    return *(void**)((char*)base + *(unsigned short*)((char*)self + 0xa) + 0x4);
}

void *fn_8044A080(void *self, int index)
{
    int i = 0;
    void *obj = 0;
    while ((obj = fn_8044A060(self, obj)) != 0) {
        if (index == i)
            return obj;
        i++;
    }
    return 0;
}

extern void* fn_8044A3D0(void*);
extern char lbl_804D4668[];
void* fn_8044A0CC(void** p)
{
    fn_8044A3D0(p);
    *p = lbl_804D4668;
    return p;
}

void *fn_8044A108(void *p, int flag)
{
    if (p != 0) {
        fn_8044A414(p, 0);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}

void *fn_8044A2A4(void *p)
{
    char *blk;
    int *info;
    int i;
    unsigned long magic;
    info = 0;
    blk = (char *)p + *(unsigned short *)((char *)p + 0xc);
    for (i = 0; i < *(unsigned short *)((char *)p + 0xe); i++) {
        magic = *(unsigned long *)blk;
        switch (magic) {
        case 0x46494E46:
            info = (int *)(blk + 8);
            info[2] = (int)((char *)p + info[2]);
            if (info[3] != 0) {
                info[3] = (int)((char *)p + info[3]);
            }
            if (info[4] != 0) {
                info[4] = (int)((char *)p + info[4]);
            }
            break;
        case 0x54474C50:
            *(int *)(blk + 0x1c) = (int)((char *)p + *(int *)(blk + 0x1c));
            break;
        case 0x474C4752:
            break;
        case 0x43574448:
            if (*(int *)(blk + 0xc) != 0) {
                *(int *)(blk + 0xc) = (int)((char *)p + *(int *)(blk + 0xc));
            }
            break;
        case 0x434D4150:
            if (*(int *)(blk + 0x10) != 0) {
                *(int *)(blk + 0x10) = (int)((char *)p + *(int *)(blk + 0x10));
            }
            break;
        default:
            return 0;
        }
        blk += *(int *)(blk + 4);
    }
    *(unsigned long *)p = 0x52464E55;
    return info;
}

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

#pragma cplusplus on
extern "C" void fn_8044A89C(void* p, void* a, unsigned short idx)
{
    unsigned char* fi = *(unsigned char**)(*(char**)((char*)p + 0x14) + 0x8);
    unsigned char* out = (unsigned char*)a;
    unsigned int cols = *(unsigned short*)(fi + 0xc);
    unsigned int rows = *(unsigned short*)(fi + 0xe);
    unsigned int perSheet = cols * rows;
    unsigned int sheet = idx / perSheet;
    unsigned int inSheet = idx - sheet * perSheet;
    unsigned int row = inSheet / cols;
    unsigned int col = inSheet - row * cols;
    unsigned int cw = fi[0] + 1;
    unsigned int ch = fi[1] + 1;
    unsigned int sheetSize = *(unsigned int*)(fi + 4);
    char* font = *(char**)((char*)p + 0x14);
    unsigned char* base = *(unsigned char**)(font + 0x14);
    unsigned char* w;
    unsigned int x, y;
    x = col * cw;
    y = row * ch;
    *(unsigned char**)out = base + sheet * sheetSize;
    {
        unsigned char* n;
        for (n = *(unsigned char**)(font + 0xc); n != 0; n = *(unsigned char**)(n + 4)) {
            if (*(unsigned short*)n <= idx && idx <= *(unsigned short*)(n + 2)) {
                unsigned int d = idx - *(unsigned short*)n;
                w = n + (d * 4 - d) + 8;
                goto found;
            }
        }
        w = (unsigned char*)font + 4;
    }
found:
    out[4] = w[0];
    out[5] = w[1];
    out[6] = w[2];
    out[7] = fi[1];
    *(unsigned int*)(out + 8) = *(unsigned short*)(fi + 0xa);
    *(unsigned short*)(out + 0xc) = *(unsigned short*)(fi + 0x10);
    *(unsigned short*)(out + 0xe) = *(unsigned short*)(fi + 0x12);
    *(unsigned short*)(out + 0x10) = x + 1;
    *(unsigned short*)(out + 0x12) = y + 1;
}
#pragma cplusplus reset

void fn_8044A9A0(void** p) {
    *p = lbl_804D4850;
}

void *fn_8044A9B0(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}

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
int fn_8044A9F0(int unused, int cmd, float *args)
{
    switch (cmd) {
    case 10: {
        void *o = *(void **)args;
        float a = args[2];
        float h = fn_8044B170(o);
        fn_8044979C(o, a, fn_804497E0(o) + h);
        return 3;
    }
    case 9: {
        void *o = *(void **)args;
        int n = fn_8044B1FC((char *)o);
        if (n > 0) {
            float base;
            float s;
            float cur;
            if (((int (*)(void *))fn_80449650)(o) != 0)
                s = fn_80449658(o);
            else
                s = fn_80449524(o);
            cur = fn_804497D8(o);
            base = s * (float)n;
            fn_804497A8(o, args[2] + base * (float)((int)((cur - args[2]) / base) + 1));
            return 1;
        }
        break;
    }
    }
    return 0;
}
#pragma pop
#pragma cplusplus on
extern "C" double __fsel(double, double, double);
#pragma dont_inline on
#pragma fp_contract off
extern float fn_804497D8(void *);
extern float fn_804497E0(void *);
extern void fn_8044979C(void *, float, float);
extern void fn_804497A8(void *, float);
extern float fn_80449588(void *);
extern float fn_80449658(void *);
extern float fn_80449524(void *);
extern "C" int fn_8044AB50(void *unused, float *out, int cmd, float *args)
{
    switch (cmd) {
    case 10: {
        void *b;
        void *a = *(void **)args;
        float f;
        out[2] = fn_804497D8(a);
        out[1] = fn_804497E0(a);
        b = *(void **)args;
        f = args[2];
        fn_8044979C(b, f, fn_804497E0(b) + fn_8044B170(b));
        out[0] = fn_804497D8(a);
        float top = fn_804497E0(a) + fn_80449588(*(void **)args);
        {
            float f2 = out[1];
            float f6 = out[0];
            float f4 = out[2];
            float f0 = top;
            float f1 = f4 - f6;
            float f3 = f0 - f2;
            out[0] = __fsel(f1, f6, f4);
            out[2] = __fsel(f1, f4, f6);
            out[1] = __fsel(f3, f2, f0);
            out[3] = __fsel(f3, f0, f2);
        }
        return 3;
    }
    case 9: {
        int n;
        void *b;
        void *a = *(void **)args;

        float step;
        out[0] = fn_804497D8(a);
        b = *(void **)args;
        n = fn_8044B1FC((char *)b);
        if (n > 0) {
            float cur;
            if (fn_80449650((unsigned char *)b) != 0)
                step = fn_80449658(b);
            else
                step = fn_80449524(b);
            cur = fn_804497D8(b) - args[2];
            step = (float)n * step;
            fn_804497A8(b, args[2] + step * (float)((int)(cur / step) + 1));
            out[2] = fn_804497D8(a);
            out[1] = fn_804497E0(a);
            {
                float f0 = fn_80449588(a);
                float f2 = out[1];
                float f6 = out[0];
                float f4 = out[2];
                f0 = f2 + f0;
                float f1 = f4 - f6;
                float f3 = f0 - f2;
                out[0] = __fsel(f1, f6, f4);
                out[2] = __fsel(f1, f4, f6);
                out[1] = __fsel(f3, f2, f0);
                out[3] = __fsel(f3, f0, f2);
            }
            return 1;
        }
        break;
    }
    }
    return 0;
}
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset
extern char lbl_804D4808[];
void fn_8044AD88(void** p) {
    *p = lbl_804D4808;
}

void *fn_8044AD98(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}

extern const double lbl_80495E88;
extern unsigned char fn_80449650(unsigned char *);
#pragma sdata2_threshold 0
#pragma push
#pragma optimization_level 3
#pragma dont_inline on
#pragma fp_contract off
int fn_8044ADD8(int unused, int cmd, float *args)
{
  switch (cmd)
  {
    case 10:
    {
      void *o = *((void **) args);
      float a = args[2];
      float h;
      fn_8044979C(o, a, fn_804497E0(o) + fn_8044B2B8(o));
      return 3;
    }

    case 9:
    {
      void *o = *((void **) args);
      int n = fn_8044B35C((char *) o);
      if (n > 0)
      {
        float s;
        float cur;
        float diff;
        float base;
        if (((int (*)(void *)) fn_80449650)(o) != 0)
        {
          s = fn_80449658(o);
        }
        else
        {
          s = fn_80449524(o);
        }
        cur = fn_804497D8(o);
        diff = cur - args[2];
        base = s;
        base = ((float) n) * base;
        fn_804497A8(o, args[2] + (base * ((float) (((int) (diff / base)) + 1))));
        return 1;
      }
      break;
    }

  }

  return 0;
}
#pragma pop

#pragma cplusplus on
#pragma dont_inline on
#pragma fp_contract off
extern "C" float fn_8044B170(void *self)
{
    class Dimensions {
    public:
        virtual void unk_8() = 0;
        virtual void unk_c() = 0;
        virtual void unk_10() = 0;
        virtual void unk_14() = 0;
        virtual void unk_18() = 0;
        virtual void unk_1c() = 0;
        virtual void unk_20() = 0;
        virtual void unk_24() = 0;
        virtual void unk_28() = 0;
        virtual void unk_2c() = 0;
        virtual void unk_30() = 0;
        virtual int height() = 0;
    };
    Dimensions *object = (Dimensions *)fn_80448550(self);
    int height = object ? object->height() : 0;
    float scale = fn_8044944C(self);
    return *(float *)((char *)self + 0x50) + (float)height * scale;
}
#pragma fp_contract reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma fp_contract off
extern "C" float fn_8044B2B8(void *self)
{
    class Dimensions {
    public:
        virtual void unk_8() = 0;
        virtual void unk_c() = 0;
        virtual void unk_10() = 0;
        virtual void unk_14() = 0;
        virtual void unk_18() = 0;
        virtual void unk_1c() = 0;
        virtual void unk_20() = 0;
        virtual void unk_24() = 0;
        virtual void unk_28() = 0;
        virtual void unk_2c() = 0;
        virtual void unk_30() = 0;
        virtual int height() = 0;
    };
    Dimensions *object = (Dimensions *)fn_80448550(self);
    int height = object ? object->height() : 0;
    float scale = fn_8044944C(self);
    return *(float *)((char *)self + 0x50) + height * scale;
}
#pragma fp_contract reset
#pragma dont_inline reset
#pragma sdata2_threshold 8
#pragma cplusplus reset
int fn_8044B1FC(char* p) {
    return *(int*)(p + 0x54);
}

void* fn_8044B204(char* p)
{
    fn_804482DC(p);
    *(float*)(p + 0x4c) = lbl_80495E90;
    *(float*)(p + 0x50) = lbl_80495E90;
    *(int*)(p + 0x54) = 4;
    *(int*)(p + 0x58) = 0;
    *(int**)(p + 0x5c) = lbl_8055426C;
    return p;
}

extern void *fn_80448508(void *p, int flag);
extern void __dl__FPv(void *p);
#pragma dont_inline on
void *fn_8044B260(void *p, int flag)
{
    if (p != 0) {
        fn_80448508(p, 0);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}

void fn_8044B344(void *self, float value)
{
    *(float *)((char *)self + 0x50) = value;
}

#pragma dont_inline reset

void fn_8044B34C(void* p, float v)
{
    *(float*)((char*)p + 0x4c) = v;
}

float fn_8044B354(const void *p)
{
    return *(const float *)((const char *)p + 0x4c);
}

int fn_8044B35C(char* p) {
    return *(int*)(p + 0x54);
}

void fn_8044B364(void *self, unsigned int value)
{
    *(unsigned int *)((char *)self + 0x5c) = value;
}

unsigned int fn_8044B36C(const void *self)
{
    return *(const unsigned int *)((const char *)self + 0x5c);
}

float fn_8044B590(void *self, unsigned short *str)
{
    unsigned char buf[0x60];
    unsigned char *src = (unsigned char *)str;
    float h;
    int len = wcslen(str);
    buf[0] = src[0];
    buf[1] = src[1];
    buf[2] = src[2];
    buf[3] = src[3];
    buf[4] = src[4];
    buf[5] = src[5];
    buf[6] = src[6];
    buf[7] = src[7];
    buf[8] = src[8];
    buf[9] = src[9];
    buf[10] = src[10];
    buf[11] = src[11];
    buf[12] = src[12];
    buf[13] = src[13];
    buf[14] = src[14];
    buf[15] = src[15];
    buf[16] = src[16];
    buf[17] = src[17];
    buf[18] = src[18];
    buf[19] = src[19];
    buf[20] = src[20];
    buf[21] = src[21];
    buf[22] = src[22];
    buf[23] = src[23];
    buf[24] = src[24];
    buf[25] = src[25];
    buf[26] = src[26];
    buf[27] = src[27];
    buf[28] = src[28];
    buf[29] = src[29];
    buf[30] = src[30];
    buf[31] = src[31];
    *(unsigned int *)(buf + 0x20) = *(unsigned int *)(src + 0x20);
    *(unsigned int *)(buf + 0x24) = *(unsigned int *)(src + 0x24);
    *(unsigned int *)(buf + 0x28) = *(unsigned int *)(src + 0x28);
    *(unsigned int *)(buf + 0x2c) = *(unsigned int *)(src + 0x2c);
    *(unsigned int *)(buf + 0x30) = *(unsigned int *)(src + 0x30);
    *(unsigned int *)(buf + 0x34) = *(unsigned int *)(src + 0x34);
    *(unsigned int *)(buf + 0x38) = *(unsigned int *)(src + 0x38);
    *(unsigned int *)(buf + 0x3c) = *(unsigned int *)(src + 0x3c);
    buf[0x40] = src[0x40];
    buf[0x41] = src[0x41];
    buf[0x42] = src[0x42];
    buf[0x43] = src[0x43];
    *(float *)(buf + 0x44) = *(float *)(src + 0x44);
    *(unsigned int *)(buf + 0x48) = *(unsigned int *)(src + 0x48);
    *(float *)(buf + 0x4c) = *(float *)(src + 0x4c);
    *(float *)(buf + 0x50) = *(float *)(src + 0x50);
    *(unsigned int *)(buf + 0x54) = *(unsigned int *)(src + 0x54);
    *(unsigned int *)(buf + 0x58) = *(unsigned int *)(src + 0x58);
    *(unsigned int *)(buf + 0x5c) = *(unsigned int *)(src + 0x5c);
    h = fn_8044BCBC(buf, str, len);
    {
        float f30 = h;
        float f31 = fn_804497E0(buf);
        float x = fn_804497D8(buf);
        fn_8044979C(self, x, f31);
        fn_80448508(buf, 0);
        return f30;
    }
}

extern int fn_8044B7C8(void*, void*, int, int);

#pragma cplusplus on
class Text80449F6C {
public:
    virtual void unk_0();
};
typedef void (Text80449F6C::*Method80449F6C)();
typedef int (Text80449F6C::*IntMethod80449F6C)(int, float*, unsigned short, void*);
typedef int (Text80449F6C::*IntMethod2_80449F6C)(int);
typedef void (Text80449F6C::*VoidMethod80449F6C)(int);
class Dim80449F6C {
public:
    virtual void unk_0();
    virtual void unk_4();
    virtual void unk_8();
    virtual void unk_c();
    virtual void unk_10();
    virtual void unk_14();
    virtual void unk_18();
    virtual void unk_1c();
    virtual void unk_20();
    virtual void unk_24();
    virtual void unk_28();
    virtual void unk_2c();
    virtual void unk_30();
    virtual int height();
};
typedef int (Dim80449F6C::*DimMethod80449F6C)();
struct PMF2_80449F6C {
    int a, b, c;
};
#pragma cplusplus reset
int fn_8044BBA4(void *a, float *b, int c, int d)
{
        int r;
        float m, v;
        float t[4];

        fn_8044979C(b, lbl_80495E90, lbl_80495E90);
        b[0] = lbl_80495E90;
        b[1] = lbl_80495E90;
        b[2] = lbl_80495E90;
        b[3] = lbl_80495E90;
        t[0] = lbl_80495E90;
        t[1] = lbl_80495E90;
        t[2] = lbl_80495E90;
        t[3] = lbl_80495E90;
        r = fn_8044B7C8(a, t, c, d);
        c += r * 2;
        d -= r;
        if (b[0] < t[0])
            m = t[0];
        else
            m = b[0];
        b[0] = m;
        if (b[1] < t[1])
            m = t[1];
        else
            m = b[1];
        b[1] = m;
        if (b[2] > t[2])
            m = t[2];
        else
            m = b[2];
        b[2] = m;
        if (b[3] > t[3])
            m = t[3];
        else
            m = b[3];
        b[3] = m;
        if (d > 0)
            goto loop;
        return c;
loop:
        v = v;
        goto loop_back;

loop_back:
        return 0;
}

