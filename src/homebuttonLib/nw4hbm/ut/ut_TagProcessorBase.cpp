#pragma cplusplus off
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

void fn_80449F6C(void *self, unsigned short value);

void fn_80449F84(TRKNodeList *list, void *data);

void fn_80449FF4(TRKNodeList *list, void *data);

void* fn_8044A060(void* self, void* base);

void *fn_8044A080(void *self, int index);

extern void* fn_8044A3D0(void*);
extern char lbl_804D4668[];
void* fn_8044A0CC(void** p);

void *fn_8044A108(void *p, int flag);

void *fn_8044A2A4(void *p);

extern char lbl_804D47B0[];
extern char lbl_804D4758[];
typedef struct { unsigned int words[3]; } FontDefaults;
extern FontDefaults lbl_804D4748;
void *fn_8044A3D0(void *p);

void *fn_8044A414(void *p, int flag);

void fn_8044A454(void* p, void* a, void* b);

unsigned char fn_8044A460(void* p);

unsigned char fn_8044A46C(void *p);

unsigned char fn_8044A478(void *p);

int fn_8044A484(void *p);

int fn_8044A498(void* p);

unsigned char fn_8044A4AC(void* p);

unsigned char fn_8044A4BC(void* p);

unsigned char fn_8044A4CC(void *self);

int fn_8044A4DC(void);

unsigned short fn_8044A4E4(void *p);

int fn_8044A4F4(void *p);

unsigned int fn_8044A504(void* p);

unsigned char fn_8044A51C(char* p, volatile unsigned char* c);

unsigned short fn_8044A7C8(void* p, void* node, unsigned short code);
int fn_8044A53C(void* p, unsigned short code);

void fn_8044A5D4(void *self, unsigned char value);

signed char fn_8044A5E0(void *self);

Rgb3 fn_8044A62C(void *self, unsigned short code);

void fn_8044A718(void *self, void *a, unsigned short code);

unsigned char fn_8044A7BC(void *self);

unsigned short fn_8044A7C8(void* p, void* node, unsigned short code);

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
#ifdef __MWERKS__
extern "C" float fn_8044B170(void *self);
#else
float fn_8044B170(void *self);
#endif
#pragma fp_contract reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma fp_contract off
#ifdef __MWERKS__
extern "C" float fn_8044B2B8(void *self);
#else
float fn_8044B2B8(void *self);
#endif
#pragma fp_contract reset
#pragma dont_inline reset
#pragma sdata2_threshold 8
#pragma cplusplus reset
int fn_8044B1FC(char* p);

void* fn_8044B204(char* p);

extern void *fn_80448508(void *p, int flag);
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

