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

extern float lbl_80495E68;
extern float lbl_80495E6C;
#pragma sdata_threshold 0
extern int lbl_80554240[];
#define lbl_80554240 (lbl_80554240[0])
#pragma sdata_threshold 8
#pragma sdata2_threshold 0
void SetColorMapping__Q36nw4hbm2ut10CharWriterFQ36nw4hbm2ut5ColorQ36nw4hbm2ut5Color(unsigned char *dst, unsigned char *a, unsigned char *b);
void fn_80449164(unsigned char *self, const unsigned char *c);
#pragma sdata2_threshold 0
void __ct__Q36nw4hbm2ut10CharWriterFv(void *selfArg)
{
    unsigned char *self = (unsigned char *)selfArg;
    unsigned char tmp[8];
    unsigned char *p;

    *(int *)(self + 0x00) = -1;
    *(int *)(self + 0x04) = -1;
    *(int *)(self + 0x08) = -1;
    *(int *)(self + 0x0c) = -1;
    *(int *)(self + 0x10) = -1;
    *(int *)(self + 0x14) = -1;
    *(int *)(self + 0x18) = -1;
    *(int *)(self + 0x1c) = -1;
    self[0x42] = 0xff;
    self[0x43] = 0;
    *(float *)(self + 0x44) = 0.0f;
    *(int *)(self + 0x48) = 0;

    lbl_80554240 = 0xff;
    *(int *)((char *)&lbl_80554240 + 4) = 0;

    *(int *)(tmp + 0) = 0;
    *(int *)(tmp + 4) = -1;
    SetColorMapping__Q36nw4hbm2ut10CharWriterFQ36nw4hbm2ut5ColorQ36nw4hbm2ut5Color(self + 0x18, tmp, tmp + 4);

    *(int *)(self + 0x20) = 0;
    self[0x08] = self[0x18];
    self[0x09] = self[0x19];
    self[0x0a] = self[0x1a];
    self[0x0b] = self[0x1b];

    p = (*(int *)(self + 0x20) != 1) ? self + 0x18 : self + 0x1c;
    self[0x0c] = p[0];
    self[0x0d] = p[1];
    self[0x0e] = p[2];
    self[0x0f] = p[3];

    p = (*(int *)(self + 0x20) != 2) ? self + 0x18 : self + 0x1c;
    self[0x10] = p[0];
    self[0x11] = p[1];
    self[0x12] = p[2];
    self[0x13] = p[3];

    p = (*(int *)(self + 0x20) == 0) ? self + 0x18 : self + 0x1c;
    self[0x14] = p[0];
    self[0x15] = p[1];
    self[0x16] = p[2];
    self[0x17] = p[3];

    self[0x0b] = self[0x0b] * self[0x42] / 255;
    self[0x0f] = self[0x0f] * self[0x42] / 255;
    self[0x13] = self[0x13] * self[0x42] / 255;
    self[0x17] = self[0x17] * self[0x42] / 255;

    *(int *)(tmp + 4) = 0;
    fn_80449164(self, tmp + 4);

    *(float *)(self + 0x2c) = 0.0f;
    *(float *)(self + 0x24) = 1.0f;
    *(float *)(self + 0x28) = 1.0f;
    *(float *)(self + 0x30) = 0.0f;
    *(float *)(self + 0x34) = 0.0f;
    *(int *)(self + 0x38) = 1;
    *(int *)(self + 0x3c) = 1;
}
void *__dt__Q36nw4hbm2ut10CharWriterFv(void *p, int flag)
{
    if (p != 0) {
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}

void SetFont__Q36nw4hbm2ut10CharWriterFRCQ36nw4hbm2ut4Font(void* p, unsigned long v)
{
    *(unsigned long*)((char*)p + 0x48) = v;
}

int GetFont__Q36nw4hbm2ut10CharWriterCFv(void* self)
{
    return *(int*)((char*)self + 0x48);
}

void SetColorMapping__Q36nw4hbm2ut10CharWriterFQ36nw4hbm2ut5ColorQ36nw4hbm2ut5Color(unsigned char *dst, unsigned char *a, unsigned char *b)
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

void SetGradationMode__Q36nw4hbm2ut10CharWriterFQ46nw4hbm2ut10CharWriter13GradationMode(unsigned char *self, int mode)
{
    unsigned char *p;

    *(int *)(self + 0x20) = mode;
    self[0x8] = self[0x18];
    self[0x9] = self[0x19];
    self[0xa] = self[0x1a];
    self[0xb] = self[0x1b];

    p = (*(int *)(self + 0x20) != 1) ? self + 0x18 : self + 0x1c;
    self[0xc] = p[0];
    self[0xd] = p[1];
    self[0xe] = p[2];
    self[0xf] = p[3];

    p = (*(int *)(self + 0x20) != 2) ? self + 0x18 : self + 0x1c;
    self[0x10] = p[0];
    self[0x11] = p[1];
    self[0x12] = p[2];
    self[0x13] = p[3];

    p = (*(int *)(self + 0x20) == 0) ? self + 0x18 : self + 0x1c;
    self[0x14] = p[0];
    self[0x15] = p[1];
    self[0x16] = p[2];
    self[0x17] = p[3];

    self[0xb] = self[0xb] * self[0x42] / 255;
    self[0xf] = self[0xf] * self[0x42] / 255;
    self[0x13] = self[0x13] * self[0x42] / 255;
    self[0x17] = self[0x17] * self[0x42] / 255;
}

void fn_80449164(unsigned char *self, const unsigned char *c)
{
    unsigned char *p;

    self[0x18] = c[0];
    self[0x19] = c[1];
    self[0x1a] = c[2];
    self[0x1b] = c[3];
    self[0x8] = c[0];
    self[0x9] = c[1];
    self[0xa] = c[2];
    self[0xb] = c[3];

    p = (*(int *)(self + 0x20) != 1) ? self + 0x18 : self + 0x1c;
    self[0xc] = p[0];
    self[0xd] = p[1];
    self[0xe] = p[2];
    self[0xf] = p[3];

    p = (*(int *)(self + 0x20) != 2) ? self + 0x18 : self + 0x1c;
    self[0x10] = p[0];
    self[0x11] = p[1];
    self[0x12] = p[2];
    self[0x13] = p[3];

    p = (*(int *)(self + 0x20) == 0) ? self + 0x18 : self + 0x1c;
    self[0x14] = p[0];
    self[0x15] = p[1];
    self[0x16] = p[2];
    self[0x17] = p[3];

    self[0xb] = self[0xb] * self[0x42] / 255;
    self[0xf] = self[0xf] * self[0x42] / 255;
    self[0x13] = self[0x13] * self[0x42] / 255;
    self[0x17] = self[0x17] * self[0x42] / 255;
}

void SetTextColor__Q36nw4hbm2ut10CharWriterFQ36nw4hbm2ut5ColorQ36nw4hbm2ut5Color(unsigned char *self, const unsigned char *a, const unsigned char *b)
{
    unsigned char *p;

    self[0x18] = a[0];
    self[0x19] = a[1];
    self[0x1a] = a[2];
    self[0x1b] = a[3];
    self[0x1c] = b[0];
    self[0x1d] = b[1];
    self[0x1e] = b[2];
    self[0x1f] = b[3];
    self[0x8] = a[0];
    self[0x9] = a[1];
    self[0xa] = a[2];
    self[0xb] = a[3];

    p = (*(int *)(self + 0x20) != 1) ? self + 0x18 : self + 0x1c;
    self[0xc] = p[0];
    self[0xd] = p[1];
    self[0xe] = p[2];
    self[0xf] = p[3];

    p = (*(int *)(self + 0x20) != 2) ? self + 0x18 : self + 0x1c;
    self[0x10] = p[0];
    self[0x11] = p[1];
    self[0x12] = p[2];
    self[0x13] = p[3];

    p = (*(int *)(self + 0x20) == 0) ? self + 0x18 : self + 0x1c;
    self[0x14] = p[0];
    self[0x15] = p[1];
    self[0x16] = p[2];
    self[0x17] = p[3];

    self[0xb] = self[0xb] * self[0x42] / 255;
    self[0xf] = self[0xf] * self[0x42] / 255;
    self[0x13] = self[0x13] * self[0x42] / 255;
    self[0x17] = self[0x17] * self[0x42] / 255;
}

float GetScaleH__Q36nw4hbm2ut10CharWriterCFv(const void *self)
{
    return *(const float *)((const char *)self + 0x24);
}

float GetScaleV__Q36nw4hbm2ut10CharWriterCFv(const void *self)
{
    return *(const float *)((const char *)self + 0x28);
}

#pragma cplusplus on
#pragma sdata2_threshold 0
extern "C" void SetFontSize__Q36nw4hbm2ut10CharWriterFff(void *self, float x, float y)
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

extern "C" float GetFontWidth__Q36nw4hbm2ut10CharWriterCFv(void *self)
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
extern "C" float GetFontHeight__Q36nw4hbm2ut10CharWriterCFv(void *self)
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
extern "C" float GetFontAscent__Q36nw4hbm2ut10CharWriterCFv(void *self)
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
unsigned char IsWidthFixed__Q36nw4hbm2ut10CharWriterCFv(unsigned char *p) {
    return p[0x43];
}

float GetFixedWidth__Q36nw4hbm2ut10CharWriterCFv(void* self)
{
    return *(float*)((unsigned char*)self + 0x44);
}

#pragma cplusplus on
extern "C" void fn_804497E8(void *, void *);
extern "C" void Print__Q36nw4hbm2ut10CharWriterFUs(void *self, void *arg)
{
    class Dispatch {
    public:
        virtual void unk_0x08() = 0;
        virtual void unk_0x0C() = 0;
        virtual void unk_0x10() = 0;
        virtual void unk_0x14() = 0;
        virtual void unk_0x18() = 0;
        virtual void unk_0x1C() = 0;
        virtual void unk_0x20() = 0;
        virtual void unk_0x24() = 0;
        virtual void unk_0x28() = 0;
        virtual void unk_0x2C() = 0;
        virtual void unk_0x30() = 0;
        virtual void unk_0x34() = 0;
        virtual void unk_0x38() = 0;
        virtual void unk_0x3C() = 0;
        virtual void unk_0x40() = 0;
        virtual void unk_0x44() = 0;
        virtual void unk_0x48() = 0;
        virtual void unk_0x4C() = 0;
        virtual void unk_0x50(void *dst, void *arg) = 0;
    };
    volatile unsigned char buf[8];
    char *bytes = (char *)self;
    float x, y;

    (*(Dispatch **)(bytes + 0x48))->unk_0x50((void *)buf, arg);
    if (bytes[0x43] != 0) {
        x = (float)(signed char)buf[2] * *(float *)(bytes + 0x24);
        x = (1.0f - x) * (*(float *)(bytes + 0x44) * 0.5f);
        y = (float)(signed char)buf[0] * *(float *)(bytes + 0x24);
    } else {
        x = (float)(signed char)buf[2] * *(float *)(bytes + 0x24);
        y = (float)(signed char)buf[0] * *(float *)(bytes + 0x24);
        fn_804497E8(bytes, (void *)buf);
        *(float *)(bytes + 0x2c) += x;
    }
}
#pragma cplusplus reset

void SetCursor__Q36nw4hbm2ut10CharWriterFff(void* p, float a, float b) {
    *(float*)((char*)p + 0x2c) = a;
    *(float*)((char*)p + 0x30) = b;
}

void SetCursorX__Q36nw4hbm2ut10CharWriterFf(void* p, float a) {
    *(float*)((char*)p + 0x2c) = a;
}

void SetCursorY__Q36nw4hbm2ut10CharWriterFf(void* p, float a) {
    *(float*)((char*)p + 0x30) = a;
}

void MoveCursorX__Q36nw4hbm2ut10CharWriterFf(void* p, float v)
{
    *(float*)((char*)p + 0x2c) += v;
}

void MoveCursorY__Q36nw4hbm2ut10CharWriterFf(void* p, float v)
{
    *(float*)((char*)p + 0x30) += v;
}

float GetCursorX__Q36nw4hbm2ut10CharWriterCFv(void* p)
{
    return *(float*)((char*)p + 0x2c);
}

float GetCursorY__Q36nw4hbm2ut10CharWriterCFv(const void *self)
{
    return *(const float *)((const char *)self + 0x30);
}

extern signed char lbl_80554228[];
extern char __dt__Q36nw4hbm2ut5ColorFv[];
extern void *__register_global_object(void *, void *, void *);
extern void GXSetFog(int, float, float, float, float, unsigned char *);
extern void GXSetTevSwapModeTable(int, int, int, int, int);
extern void GXSetZTexture(int, int, int);
extern void GXSetNumChans(int);
extern void GXSetChanCtrl(int, int, int, int, int, int, int);
extern void GXSetNumTexGens(int);
extern void GXSetTexCoordGen2(int, int, int, int, int, int);
extern void GXSetNumIndStages(int);
extern void GXSetBlendMode(int, int, int, int);
extern void GXSetNumTevStages(int);
extern void GXSetTevDirect(int);
extern void GXSetTevSwapMode(int, int, int);
extern void GXSetTevOrder(int, int, int, int);
extern void GXSetTevColor(int, unsigned char *);
extern void GXSetTevColorIn(int, int, int, int, int);
extern void GXSetTevAlphaIn(int, int, int, int, int);
extern void GXSetTevColorOp(int, int, int, int, int, int);
extern void GXSetTevAlphaOp(int, int, int, int, int, int);
extern void GXSetVtxAttrFmt(int, int, int, int, int);
extern void GXClearVtxDesc(void);
extern void GXSetVtxDesc(int, int);
#pragma sdata_threshold 0
void fn_80449A6C(unsigned char *a, unsigned char *b)
{
    unsigned char c[4];
    unsigned char d[4];
    unsigned char *p;

    if (lbl_80554228[0] == 0) {
        *(void **)(p + 0x10) = 0;
        __register_global_object(p + 0x10, __dt__Q36nw4hbm2ut5ColorFv, p + 4);
        lbl_80554228[0] = 1;
    }
    c[0] = p[0x10];
    c[1] = p[0x11];
    c[2] = p[0x12];
    c[3] = p[0x13];
    GXSetFog(0, lbl_80495E68, lbl_80495E68, lbl_80495E68, lbl_80495E68, c);
    GXSetTevSwapModeTable(0, 0, 1, 2, 3);
    GXSetZTexture(0, 0x11, 0);
    GXSetNumChans(1);
    GXSetChanCtrl(4, 0, 0, 1, 0, 0, 2);
    GXSetChanCtrl(5, 0, 0, 0, 0, 0, 2);
    GXSetNumTexGens(1);
    GXSetTexCoordGen2(0, 1, 4, 0x3c, 0, 0x7d);
    GXSetNumIndStages(0);
    GXSetBlendMode(1, 4, 5, 0xf);
    GXSetNumTevStages(2);
    GXSetTevDirect(0);
    GXSetTevDirect(1);
    GXSetTevSwapMode(0, 0, 0);
    GXSetTevSwapMode(1, 0, 0);
    GXSetTevOrder(0, 0, 0, 0xff);
    d[0] = a[0];
    d[1] = a[1];
    d[2] = a[2];
    d[3] = a[3];
    GXSetTevColor(1, d);
    d[0] = b[0];
    d[1] = b[1];
    d[2] = b[2];
    d[3] = b[3];
    GXSetTevColor(2, d);
    GXSetTevColorIn(0, 0, 2, 4, 8);
    GXSetTevAlphaIn(0, 1, 2, 4, 7);
    GXSetTevColorOp(0, 0, 0, 0, 1, 0);
    GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
    GXSetTevOrder(1, 0xff, 0xff, 4);
    GXSetTevColorIn(1, 0xf, 0, 0xa, 0xf);
    GXSetTevAlphaIn(1, 7, 0, 5, 7);
    GXSetTevColorOp(1, 0, 0, 0, 1, 0);
    GXSetTevAlphaOp(1, 0, 0, 0, 1, 0);
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXSetVtxAttrFmt(0, 0xb, 1, 5, 0);
    GXSetVtxAttrFmt(0, 0xd, 1, 2, 0xf);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(0xb, 1);
    GXSetVtxDesc(0xd, 1);
}
#pragma sdata_threshold 8
#pragma sdata2_threshold 0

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
void* __ct__Q36nw4hbm2ut7ResFontFv(void** p);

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

void fn_804497E8(void *, void *);

