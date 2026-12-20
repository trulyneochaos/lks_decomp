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
typedef struct { float x, y, z, a, b, c, d, e, f, g; } ColorWheelHdr;
typedef struct { float key, scale; } ColorWheelEntry;
extern ColorWheelEntry lbl_804D4530[];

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

void fn_8044A9A0(void** p);

void *fn_8044A9B0(void *self, int deleting);

extern float fn_8044B170(void *);
extern int fn_8044B1FC(char *);
#pragma push
#pragma optimization_level 3
#pragma dont_inline on
#pragma fp_contract off
extern const double lbl_80495E88;
int fn_8044A9F0(int unused, int cmd, float *args);
#pragma pop
extern double __fsel(double, double, double);
#pragma cplusplus on
extern double __fsel(double, double, double);
#pragma dont_inline on
#pragma fp_contract off
extern "C" int fn_8044AB50(void *unused, float *out, int cmd, float *args);
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset
extern char lbl_804D4808[];
void fn_8044AD88(void** p);

void *fn_8044AD98(void *self, int deleting);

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

float fn_80447FA8(float x, float y)
{
    ColorWheelHdr *h = (ColorWheelHdr *)lbl_80495E40;
    float f0;
    float f3;
    float f4;
    int r0;

    if (h->y == y && h->y == x) {
        x = h->y;
        goto out;
    }

    f4 = h->y;
    if (y > f4) {
        if (x > f4) {
            if (y > x) {
                f3 = y;
                r0 = 0;
            } else {
                f3 = x;
                f4 = h->z;
                x = y;
                r0 = 1;
            }
        } else {
            x = -x;
            if (y > x) {
                f3 = y;
                r0 = 1;
            } else {
                f3 = x;
                f4 = h->c;
                x = y;
                r0 = 0;
            }
        }
    } else {
        if (x > f4) {
            f0 = -y;
            if (f0 > x) {
                f3 = f0;
                f4 = h->d;
                r0 = 1;
            } else {
                f3 = x;
                f4 = h->z;
                x = f0;
                r0 = 0;
            }
        } else {
            f0 = -y;
            x = -x;
            if (f0 > x) {
                f3 = f0;
                f4 = h->a;
                r0 = 0;
            } else {
                f3 = x;
                f4 = h->c;
                x = f0;
                r0 = 1;
            }
        }
    }

    if (r0) {
        float t = (x / f3) * h->x;
        int idx = (int)t & 0xffff;
        float frac = t - (float)idx;
        x = f4 - (lbl_804D4530[idx].key + frac * lbl_804D4530[idx].scale);
    } else {
        float t = (x / f3) * h->x;
        int idx = (int)t & 0xffff;
        float frac = t - (float)idx;
        x = f4 + (lbl_804D4530[idx].key + frac * lbl_804D4530[idx].scale);
    }
out:
    return x;
}
