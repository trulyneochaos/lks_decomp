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
int fn_80448158(void* p, unsigned long sig, unsigned short version, unsigned short count)
{
    if (*(unsigned long*)((char*)p + 0x0) != sig)
        return 0;
    if (*(unsigned short*)((char*)p + 0x4) != 0xfeff)
        return 0;
    if (*(unsigned short*)((char*)p + 0x6) != version)
        return 0;
    if (*(unsigned long*)((char*)p + 0x8) < count * 8 + 0x10)
        return 0;
    return *(unsigned short*)((char*)p + 0xe) >= count;
}

typedef struct { float angle, value; } TrigEntry;
extern TrigEntry lbl_804D3520[];
extern float lbl_80495E40[];
extern float lbl_80495E44[];

unsigned short fn_804481CC(const unsigned char *volatile *cursor)
{
    const unsigned char *bytes = *cursor;
    unsigned short value;
    int c = bytes[0];
    int second;

    if ((c & 0x80) == 0) {
        value = c;
        *cursor += 1;
    } else if ((c & 0xe0) == 0xc0) {
        second = bytes[1];
        value = ((c & 0x1f) << 6) | (second & 0x3f);
        *cursor += 2;
    } else {
        second = bytes[1];
        value = ((c & 0x1f) << 12) | ((second & 0x3f) << 6) | (bytes[2] & 0x3f);
        *cursor += 3;
    }
    return value;
}

unsigned short fn_80448244(const unsigned char *volatile *cursor)
{
    unsigned short value = *(const unsigned short *)*cursor;
    *cursor += 2;
    return value;
}

unsigned char fn_80448260(const unsigned char *volatile *cursor)
{
    unsigned char value = **cursor;
    *cursor += 1;
    return value;
}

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

unsigned short fn_8044827C(unsigned char **pp)
{
  int wide = 0;
  unsigned char *s;
  unsigned char c = (*pp)[0];
  unsigned short result;
  if (((0x81 <= c) && (c < 0xa0)) || (0xe0 <= c))
  {
    if (((!pp) && (!pp)) && (!pp))
    {
    }
    wide = 1;
  }
  if (wide)
  {
    result = (c << 8) | s[1];
    *pp += 2;
  }
  else
  {
    result = c;
    *pp += 1;
  }
  return result;
}

void *fn_80448508(void *p, int flag)
{
    if (p != 0) {
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}

void fn_80448548(void* p, unsigned long v)
{
    *(unsigned long*)((char*)p + 0x48) = v;
}

int fn_80448550(void* self)
{
    return *(int*)((char*)self + 0x48);
}

void fn_80448FD0(unsigned char *dst, unsigned char *a, unsigned char *b)
{
    unsigned char a0 = a[0], a1 = a[1], a2 = a[2], a3 = a[3];
    unsigned char b0 = b[0], b1 = b[1], b2 = b[2], b3 = b[3];
    dst[0] = a0;
    dst[1] = a1;
    dst[2] = a2;
    dst[3] = a3;
    dst[4] = b0;
    dst[5] = b1;
    dst[6] = b2;
    dst[7] = b3;
}

float fn_80449444(const void *self)
{
    return *(const float *)((const char *)self + 0x24);
}

float fn_8044944C(const void *self)
{
    return *(const float *)((const char *)self + 0x28);
}

#pragma cplusplus on
#pragma sdata2_threshold 0
extern "C" void fn_80449454(void *self, float x, float y)
{
    class Dimensions {
    public:
        virtual void unk_08() = 0;
        virtual int width() = 0;
        virtual int height() = 0;
    };

    char *bytes = (char *)self;
    float scaledY = y / (*(Dimensions **)(bytes + 0x48))->height();
    float scaledX = x / (*(Dimensions **)(bytes + 0x48))->width();
    *(float *)(bytes + 0x28) = scaledY;
    *(float *)(bytes + 0x24) = scaledX;
}
#pragma sdata2_threshold 8

extern "C" float fn_80449524(void *self)
{
    class Dispatch {
    public:
        virtual void unk_0x08() = 0;
        virtual int unk_0x0C() = 0;
    };
    Dispatch *object = *(Dispatch **)((char *)self + 0x48);
    float value = object->unk_0x0C();
    return *(float *)((char *)self + 0x24) * value;
}
#pragma cplusplus on
extern "C" float fn_80449588(void *self)
{
    class Dispatch {
    public:
        virtual void unk_0x08() = 0;
        virtual void unk_0x0C() = 0;
        virtual int unk_0x10() = 0;
    };
    Dispatch *object = *(Dispatch **)((char *)self + 0x48);
    int value = object->unk_0x10();
    return *(float *)((char *)self + 0x28) * (float)value;
}
#pragma cplusplus reset
extern "C" float fn_804495EC(void *self)
{
    class Dispatch {
    public:
        virtual void unk_0x08() = 0;
        virtual void unk_0x0C() = 0;
        virtual void unk_0x10() = 0;
        virtual int unk_0x14() = 0;
    };
    Dispatch *object = *(Dispatch **)((char *)self + 0x48);
    float value = object->unk_0x14();
    return *(float *)((char *)self + 0x28) * value;
}
#pragma cplusplus reset
unsigned char fn_80449650(unsigned char *p) {
    return p[0x43];
}

float fn_80449658(void* self)
{
    return *(float*)((unsigned char*)self + 0x44);
}

void fn_8044979C(void* p, float a, float b) {
    *(float*)((char*)p + 0x2c) = a;
    *(float*)((char*)p + 0x30) = b;
}

void fn_804497A8(void* p, float a) {
    *(float*)((char*)p + 0x2c) = a;
}

void fn_804497B0(void* p, float a) {
    *(float*)((char*)p + 0x30) = a;
}

void fn_804497B8(void* p, float v)
{
    *(float*)((char*)p + 0x2c) += v;
}

void fn_804497C8(void* p, float v)
{
    *(float*)((char*)p + 0x30) += v;
}

float fn_804497D8(void* p)
{
    return *(float*)((char*)p + 0x2c);
}

float fn_804497E0(const void *self)
{
    return *(const float *)((const char *)self + 0x30);
}

#pragma cplusplus on
extern "C" void fn_80449DCC(void *self, int encoding)
{
    class TextReader;
    typedef unsigned short (TextReader::*ReadMethod)(const unsigned char **);
    extern const ReadMethod lbl_804D4638[];
    ReadMethod *read = (ReadMethod *)((char *)self + 4);
    const ReadMethod *methods = lbl_804D4638;
    const ReadMethod *src;
    switch (encoding) {
    case 0:
        src = &methods[0];
        *read = *src;
        break;
    case 1:
        src = &methods[1];
        *read = *src;
        break;
    case 2:
        src = &methods[2];
        *read = *src;
        break;
    case 3:
    default:
        src = &methods[3];
        *read = *src;
        break;
    }
}
#pragma cplusplus reset
void *fn_80449E74(void *self, int flag)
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

LinkNode *fn_80449EF8(int *count, LinkNode **it)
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

LinkNode *fn_80449F40(int *count, LinkNode **it, LinkNode *node)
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
extern double __fsel(double, double, double);
#pragma cplusplus on
extern double __fsel(double, double, double);
#pragma dont_inline on
#pragma fp_contract off
extern "C" int fn_8044AB50(void *unused, float *out, int cmd, float *args)
{
    __fsel(0.0, 0.0, 0.0);
    switch (cmd) {
    case 10: {
        void *a;
        void *b;
        float f;
        out[2] = (a = *(void **)args, fn_804497D8(a));
        out[1] = fn_804497E0(a);
        b = *(void **)args;
        f = args[2];
        fn_8044979C(b, f, fn_804497E0(b) + fn_8044B170(b));
        out[0] = fn_804497D8(a);
        f = fn_804497E0(a) + fn_80449588(b);
        out[1] = f;
        {
            float t0 = f - out[1];
            float t1 = out[2] - out[0];
            float c0 = out[1];
            float c1 = out[0];
            float c2 = out[2];
            out[1] = __fsel(t0, c0, f);
            out[0] = __fsel(t1, c1, c2);
            out[2] = __fsel(t1, c2, c1);
            out[3] = __fsel(t0, f, c0);
        }
        return 3;
    }
    case 9: {
        void *a = *(void **)args;
        void *b;
        int n;
        float step;
        out[0] = fn_804497D8(a);
        b = *(void **)args;
        n = fn_8044B1FC((char *)b);
        if (n > 0) {
            float cur;
            float base;
            int ok;
            ok = fn_80449650((unsigned char *)b);
            if (ok != 0)
                step = fn_80449658(b);
            else
                step = fn_80449524(b);
            cur = fn_804497D8(b);
            base = step * (float)n;
            fn_804497A8(b, args[2] + base * (float)((int)((cur - args[2]) / base) + 1));
            out[2] = fn_804497D8(a);
            step = fn_804497E0(a);
            step = step + fn_80449588(a);
            out[1] = step;
            {
                float t0 = step - out[1];
                float t1 = out[2] - out[0];
                float c0 = out[1];
                float c1 = out[0];
                float c2 = out[2];
                out[0] = __fsel(t1, c1, c2);
                out[2] = __fsel(t1, c2, c1);
                out[1] = __fsel(t0, c0, step);
                out[3] = __fsel(t0, step, c0);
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

