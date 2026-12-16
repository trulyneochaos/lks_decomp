// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma push
#pragma cplusplus on
extern "C" void fn_80458DA4(void *, float *, int, int);
struct CwCopy {
    unsigned char b0, b1, b2, b3, b4, b5, b6, b7, b8, b9, ba, bb, bc, bd, be, bf;
    unsigned char c0, c1, c2, c3, c4, c5, c6, c7, c8, c9, ca, cb, cc, cd, ce, cf;
    unsigned int d20, d24, d28, d2c, d30, d34, d38, d3c;
    unsigned char e0, e1, e2, e3;
    float f44;
    unsigned int g48;
    float f4c, f50, f54;
    unsigned int h58, h5c, h60;
};
struct FontInformation {
    unsigned char fontType;
    signed char linefeed;
    unsigned short alterCharIndex;
    unsigned char defaultWidth[3];
    unsigned char encoding;
    unsigned char pad[3];
    void* pGlyph;
    void* pWidth;
    void* pMap;
    unsigned char height;
    unsigned char width;
    unsigned char ascent;
    unsigned char padding_[1];
};

struct BinaryFileHeader {
    unsigned long signature;
    unsigned short byteOrder;
    unsigned short version;
    unsigned long fileSize;
    unsigned short headerSize;
    unsigned short dataBlocks;
};

struct BinaryBlockHeader {
    unsigned long kind;
    unsigned long size;
};
#pragma pop

#pragma push
#pragma cplusplus on
class CUnk80457CCC {
public:
    virtual void v08();
    virtual int v0C();
    virtual int v10();
    virtual int v14();
    virtual int v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual int v34();
};

struct SUnk80457CCC {
    char pad0[0x24];
    float unk24;
    float unk28;
    char pad2C[0x48 - 0x2C];
    CUnk80457CCC* unk48;
    char pad4C[0x54 - 0x4C];
    float unk54;
};

struct VtblResFontUnk {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual int v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void GetGlyph(void* glyph, unsigned short ch);
};

struct VtblPtrResFontUnk {
    VtblResFontUnk* vtable;
};

struct GlyphUnk804559CC {
    void* pTexture;
    unsigned char pad4[4];
    signed char width;
    signed char height;
    unsigned char padA[2];
    unsigned short texLeft;
    unsigned short texTop;
    unsigned short texWidth;
    unsigned short texHeight;
    unsigned short xOffset;
    unsigned short yOffset;
};

extern "C" float __fabsf(float);

struct SUnk804559CC {
    char pad0[0x24];
    float scaleX;
    float scaleY;
    float cursorX;
    float cursorY;
    float cursorZ;
    char pad38[0x43 - 0x38];
    unsigned char isFixed;
    float fixedWidth;
    float fontSize;
    char pad4C[0x54 - 0x4C];
    float lineHeight;
};

#pragma pop

extern void* fn_80455A90(void *p, int flag);
extern void __dl__FPv(void *p);
extern void* fn_80455A3C(void*);
extern char __vt__Q34nw4r2ut7ResFont[];
typedef struct {
    unsigned int v[3];
} Unk_804D6A20;
extern Unk_804D6A20 lbl_804D6A20;
extern char lbl_804D69C0[];
extern char lbl_804D6A2C[];
#pragma push
#pragma auto_inline off
void* fn_80455A3C(void* p)
{
    *(void**)p = lbl_804D69C0;
    *(Unk_804D6A20*)((char*)p + 0x4) = lbl_804D6A20;
    *(void**)p = lbl_804D6A2C;
    *(unsigned int*)((char*)p + 0x10) = 0;
    *(unsigned int*)((char*)p + 0x14) = 0;
    *(unsigned short*)((char*)p + 0x18) = 0;
    *(unsigned short*)((char*)p + 0x1a) = 0xffff;
    return p;
}

void* fn_80455A90(void* p, int flag)
{
    if (p != 0 && flag > 0) {
        __dl__FPv(p);
    }
    return p;
}
#pragma pop

void fn_80455AD0(void* p, void* a, void* b) {
    *(void**)((char*)p + 0x10) = a;
    *(void**)((char*)p + 0x14) = b;
}

#pragma push
#pragma auto_inline off
void* fn_80455ADC(void* p)
{
    void* old = *(void**)((char*)p + 0x10);
    *(void**)((char*)p + 0x10) = 0;
    *(void**)((char*)p + 0x14) = 0;
    return old;
}
#pragma pop

unsigned char fn_80455AF4(void* p)
{
    return *(unsigned char*)(*(char**)((char*)p + 0x14) + 0x15);
}

unsigned char fn_80455B00(void *p)
{
    return (*(unsigned char **)((char *)p + 0x14))[0x14];
}

unsigned char fn_80455B0C(void *p)
{
    return *((unsigned char *)*(void **)((char *)p + 0x14) + 0x16);
}

int fn_80455B18(void *p)
{
    const unsigned char *data = *(unsigned char **)((char *)p + 0x14);
    return data[0x14] - data[0x16];
}

int fn_80455B2C(void* p) {
    return *((signed char*)*(void**)((char*)*(void**)((char*)p + 0x14) + 0x8) + 2);
}

unsigned char fn_80455B40(void* p) {
    return *((unsigned char*)*(void**)((char*)*(void**)((char*)p + 0x14) + 0x8) + 1);
}

unsigned char fn_80455B50(void* p)
{
    return **(unsigned char**)(*(char**)((char*)p + 0x14) + 0x8);
}

unsigned char fn_80455B60(void *self)
{
    return (*(unsigned char **)(*(char **)((char *)self + 0x14) + 0x8))[3];
}

int fn_80455B70(void)
{
    return 2;
}

unsigned short fn_80455B78(void *p)
{
    return *(unsigned short *)((char *)*(void **)((char *)*(void **)((char *)p + 0x14) + 0x8) + 0xa);
}

int fn_80455B88(void *p)
{
    return (*(signed char **)((char *)p + 0x14))[1];
}

unsigned char fn_80455BB0(char* p, volatile unsigned char* c) {
    unsigned char* q = *(unsigned char* volatile *)(p + 0x14);
    unsigned char r = c[0], g = c[1], b;
    q[4] = r;
    b = c[2];
    q[5] = g;
    q[6] = b;
    return g;
}

extern void __ct__Q34nw4r2ut10CharWriterFv(void* p);
extern float lbl_8055F908;
extern float lbl_8055F90C;
extern char lbl_805585C8[4];
extern unsigned short fn_80455F78(void* p, void* node, unsigned int arg);
extern void fn_8045604C(void* p, void* a, unsigned short v);
void fn_8045A904(void *);
#pragma push
#pragma optimize_for_size on
#pragma opt_propagation off
int fn_80455BD0(void* p, unsigned int arg)
{
    unsigned int v;
    void *node;
    unsigned int code;
    if (arg == *(unsigned short *)((char *)p + 0x18)) {
        v = *(unsigned short *)((char *)p + 0x1a);
    } else {
        *(unsigned short *)((char *)p + 0x18) = arg;
        code = arg;
        for (node = *(void **)((char *)*(void **)((char *)p + 0x14) + 0x10);
             node != 0; node = *(void **)((char *)node + 8)) {
            if (*(unsigned short *)node <= arg && arg <= *(unsigned short *)((char *)node + 2)) {
                v = (*(unsigned short *)((char *)p + 0x1a) = fn_80455F78(p, node, code));
                goto done;
            }
        }
        v = (*(unsigned short *)((char *)p + 0x1a) = 0xffff);
    }
done:
    if (v != 0xffff) {
        *(unsigned short *)((char *)*(void **)((char *)p + 0x14) + 2) = v;
        return 1;
    }
    return 0;
}
void fn_80455C88(void *self, unsigned char value)
{
    (*(unsigned char **)((char *)self + 0x14))[1] = value;
}

signed char fn_80455C94(void *self)
{
    unsigned int v;
    unsigned char *buf;

    v = (*(int (**)(void *))(*(char **)self))(self);
    buf = (unsigned char *)&v;
    buf[0] = (unsigned char)(v >> 24);
    buf[1] = (unsigned char)(v >> 16);
    buf[2] = (unsigned char)(v >> 8);
    return (signed char)buf[2];
}

void GetGlyph__Q44nw4r2ut6detail11ResFontBaseCFPQ34nw4r2ut5GlyphUs(void *p, void *a, unsigned int arg)
{
  void *node;
  if (arg == (*((unsigned short *) (((char *) p) + 0x18))))
  {
    arg = *((unsigned short *) (((char *) p) + 0x1a));
  }
  else
  {
    *((unsigned short *) (((char *) p) + 0x18)) = arg;
    for (node = *((void **) (((char *) (*((void **) (((char *) p) + 0x14)))) + 0x10)); node != 0; node = *((void **) (((char *) node) + 0x8)))
    {
      if (((*((unsigned short *) node)) <= arg) && (arg <= (*((unsigned short *) (((char *) node) + 0x2)))))
      {
        arg = (*((unsigned short *) (((char *) p) + 0x1a)) = fn_80455F78(p, node, arg));
        goto done;
      }
    }

    arg = (*((unsigned short *) (((char *) p) + 0x1a)) = 0xffff);
  }
  done:
  fn_8045604C(p, a, (!(arg == 0xffff)) ? (arg) : (*((unsigned short *) (((char *) (*((void **) (((char *) p) + 0x14)))) + 0x2))));

}

int fn_80455EB4(void* p, unsigned int arg)
{
    unsigned short v;
    void* node;
    unsigned int code;

    if (arg == *(unsigned short*)((char*)p + 0x18)) {
        v = *(unsigned short*)((char*)p + 0x1a);
    } else {
        *(unsigned short*)((char*)p + 0x18) = arg;
        code = arg;
        for (node = *(void**)((char*)*(void**)((char*)p + 0x14) + 0x10); node != 0; node = *(void**)((char*)node + 0x8)) {
            if (*(unsigned short*)node <= arg && arg <= *(unsigned short*)((char*)node + 0x2)) {
                v = (*(unsigned short*)((char*)p + 0x1a) = fn_80455F78(p, node, code));
                goto done;
            }
        }
        v = (*(unsigned short*)((char*)p + 0x1a) = 0xffff);
    }
done:
    return v != 0xffff;
}

unsigned char fn_80455F6C(void *self)
{
    return (*(unsigned char **)((char *)self + 0x14))[7];
}

void fn_8045604C(void* p, void* a, unsigned short idx)
{
    unsigned char* fi = *(unsigned char**)(*(char**)((char*)p + 0x14) + 0x8);
    unsigned char* out = (unsigned char*)a;
    unsigned int cols = *(unsigned short*)(fi + 0xc);
    unsigned int rows = *(unsigned short*)(fi + 0xe);
    unsigned int perSheet = cols * rows;
    unsigned int cw = fi[0] + 1;
    unsigned int ch = fi[1] + 1;
    unsigned int sheetSize = *(unsigned int*)(fi + 4);
    unsigned char* base = *(unsigned char**)(fi + 0x14);
    unsigned int sheet = idx / perSheet;
    unsigned int inSheet = idx - sheet * perSheet;
    unsigned int row = inSheet / cols;
    unsigned int col = inSheet - row * cols;
    unsigned char* w;
    char* font;
    unsigned int x, y;
    *(unsigned char**)out = base + sheet * sheetSize;
    font = *(char**)((char*)p + 0x14);
    x = col * cw;
    y = row * ch;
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

void* __ct__Q34nw4r2ut7ResFontFv(void** p)
{
    fn_80455A3C(p);
    *p = __vt__Q34nw4r2ut7ResFont;
    return p;
}

void *__dt__Q34nw4r2ut7ResFontFv(void *p, int flag)
{
    if (p != 0) {
        fn_80455A90(p, 0);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}

extern int IsValidBinaryFile__Q24nw4r2utFPCQ34nw4r2ut16BinaryFileHeaderUlUsUs(void* p, unsigned long sig, unsigned short version, unsigned short count);
extern void* Rebuild__Q34nw4r2ut7ResFontFPQ34nw4r2ut16BinaryFileHeader(void *p);
extern void fn_80455AD0(void* p, void* a, void* b);
extern void InitReaderFunc__Q34nw4r2ut4FontFQ34nw4r2ut12FontEncoding(void *self, int encoding);
extern int GetEncoding__Q34nw4r2ut7ResFontCFv(void *self);
#pragma push
#pragma cplusplus on
extern "C" int GetEncoding__Q34nw4r2ut7ResFontCFv(void *self)
{
    return (*(int (**)(void *))(*(char **)self + 0x58))(self);
}
#pragma pop
#pragma push
#pragma cplusplus on
extern "C" int SetResource__Q34nw4r2ut7ResFontFPv(void* self, void* resource)
{
    char *blk;
    int *info;
    int i;
    unsigned long magic;

    if (*(void **)((char *)self + 0x10) != 0) {
        return 0;
    }

    magic = 0;
    info = 0;
    i = magic;
    if (*(unsigned long *)resource == 0x52464E55) {
        blk = (char *)resource + *(unsigned short *)((char *)resource + 0xc);
        for (; i < *(unsigned short *)((char *)resource + 0xe); i++) {
            magic = *(unsigned long *)blk;
            if (magic == 0x46494E46) {
                info = (int *)(blk + 8);
            }
            blk += *(unsigned long *)(blk + 4);
        }
    }

    if (*(unsigned short *)((char *)resource + 6) == 0x104) {
        if (!IsValidBinaryFile__Q24nw4r2utFPCQ34nw4r2ut16BinaryFileHeaderUlUsUs(resource, 0x52464E54, 0x104, 2)) {
            return 0;
        }
    } else {
        if (!IsValidBinaryFile__Q24nw4r2utFPCQ34nw4r2ut16BinaryFileHeaderUlUsUs(resource, 0x52464E54, 0x102, 2)) {
            return 0;
        }
    }

    info = (int *)Rebuild__Q34nw4r2ut7ResFontFPQ34nw4r2ut16BinaryFileHeader(resource);
    if (info == 0) {
        return 0;
    }

    fn_80455AD0(self, resource, info);
    InitReaderFunc__Q34nw4r2ut4FontFQ34nw4r2ut12FontEncoding(self, GetEncoding__Q34nw4r2ut7ResFontCFv(self));
    return 1;
}
#pragma pop

void* RemoveResource__Q34nw4r2ut7ResFontFv(void* p)
{
    return fn_80455ADC(p);
}

void *Rebuild__Q34nw4r2ut7ResFontFPQ34nw4r2ut16BinaryFileHeader(void *p)
{
    char *blk;
    int *info;
    int i;
    unsigned long magic;
    magic = 0;
    info = (int *)magic;
    i = magic;
    blk = (char *)p + *(unsigned short *)((char *)p + 0xc);
    for (; i < *(unsigned short *)((char *)p + 0xe); i++) {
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

extern float lbl_8055F8E8;
extern float lbl_8055F8EC;
extern void fn_8038BC48(unsigned long fmt, unsigned char *src, unsigned char *extra);
extern void fn_8006C694(void *self, unsigned char *color);
typedef struct {
    int slot;
    void *texture;
    int atSmall;
    int atLarge;
} LoadingTexture80455A3C;
extern LoadingTexture80455A3C mLoadingTexture__Q34nw4r2ut10CharWriter;
typedef struct {
    unsigned char r;
    unsigned char g;
    unsigned char b;
    unsigned char a;
} Color80455A3C;
typedef struct {
    Color80455A3C start;
    Color80455A3C end;
    int mode;
} TextColor80455A3C;
typedef struct {
    Color80455A3C c[4];
} VertexColor80455A3C;
void __ct__Q34nw4r2ut10CharWriterFv(void *self)
{
    unsigned char *p = (unsigned char *)self;
    unsigned char obj0[4];
    unsigned char obj1[4];
    unsigned char *src;

    *(int *)(p + 0x0) = -1;
    *(int *)(p + 0x4) = -1;
    *(int *)(p + 0x8) = -1;
    *(int *)(p + 0xc) = -1;
    *(int *)(p + 0x10) = -1;
    *(int *)(p + 0x14) = -1;
    *(int *)(p + 0x18) = -1;
    *(int *)(p + 0x1c) = -1;
    p[0x42] = 0xff;
    p[0x43] = 0;
    *(float *)(p + 0x44) = lbl_8055F8E8;
    *(int *)(p + 0x48) = 0;

    mLoadingTexture__Q34nw4r2ut10CharWriter.slot = -1;
    mLoadingTexture__Q34nw4r2ut10CharWriter.texture = 0;

    obj0[0] = 0xff;
    obj0[1] = 0x80;
    obj0[2] = 0x00;
    obj0[3] = 0x00;
    obj1[0] = 0x00;
    obj1[1] = 0x00;
    obj1[2] = 0xff;
    obj1[3] = 0x00;

    fn_8038BC48(0x80408000, obj0, obj1);

    *(int *)(p + 0x20) = 0;
    p[0x8] = p[0x18];
    p[0x9] = p[0x19];
    p[0xa] = p[0x1a];
    p[0xb] = p[0x1b];

    src = (*(int *)(p + 0x20) != 1) ? p + 0x18 : p + 0x1c;
    p[0xc] = src[0];
    p[0xd] = src[1];
    p[0xe] = src[2];
    p[0xf] = src[3];

    src = (*(int *)(p + 0x20) != 2) ? p + 0x18 : p + 0x1c;
    p[0x10] = src[0];
    p[0x11] = src[1];
    p[0x12] = src[2];
    p[0x13] = src[3];

    src = (*(int *)(p + 0x20) == 0) ? p + 0x18 : p + 0x1c;
    p[0x14] = src[0];
    p[0x15] = src[1];
    p[0x16] = src[2];
    p[0x17] = src[3];

    p[0xb] = (unsigned char)(p[0xb] * p[0x42] / 255);
    p[0xf] = (unsigned char)(p[0xf] * p[0x42] / 255);
    p[0x13] = (unsigned char)(p[0x13] * p[0x42] / 255);
    p[0x17] = (unsigned char)(p[0x17] * p[0x42] / 255);

    fn_8006C694(self, obj1);

    *(float *)(p + 0x2c) = lbl_8055F8E8;
    *(float *)(p + 0x24) = lbl_8055F8EC;
    *(float *)(p + 0x28) = lbl_8055F8EC;
    *(float *)(p + 0x30) = lbl_8055F8E8;
    *(float *)(p + 0x34) = lbl_8055F8E8;
    *(int *)(p + 0x38) = 1;
    *(int *)(p + 0x3c) = 1;
}

#pragma auto_inline off
void *__dt__Q34nw4r2ut10CharWriterFv(void *p, int flag)
{
    if (p != 0 && flag > 0) {
        __dl__FPv(p);
    }
    return p;
}

#pragma push
#pragma cplusplus on
extern "C" void SetFontSize__Q34nw4r2ut10CharWriterFff(SUnk80457CCC* p, float a, float b)
{
    class Dimensions {
    public:
        virtual void unk_08() = 0;
        virtual int width() = 0;
        virtual int height() = 0;
    };

    float scaledY = b / (*(Dimensions **)((char *)p + 0x48))->height();
    float scaledX = a / (*(Dimensions **)((char *)p + 0x48))->width();
    *(float *)((char *)p + 0x28) = scaledY;
    *(float *)((char *)p + 0x24) = scaledX;
}

extern "C" float GetFontWidth__Q34nw4r2ut10CharWriterCFv(SUnk80457CCC* p)
{
    return p->unk24 * (float)p->unk48->v0C();
}

#pragma pop

#pragma push
#pragma cplusplus on
extern "C" float GetFontHeight__Q34nw4r2ut10CharWriterCFv(SUnk80457CCC* p)
{
    return (float)p->unk48->v10() * p->unk28;
}

extern const double lbl_8055F8F0;
extern const float lbl_8055F8F8;
class ResFontBaseVt804559CC {
public:
    virtual void v08();
    virtual void v0C();
    virtual int v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void GetGlyph(void* glyph, unsigned short ch);
};
extern "C" float GetFontAscent__Q34nw4r2ut10CharWriterCFv(SUnk80457CCC* p)
{
    float value = (float)p->unk48->v14();
    return p->unk28 * value;
}

extern "C" float GetFontDescent__Q34nw4r2ut10CharWriterCFv(SUnk80457CCC* p)
{
    return (float)p->unk48->v18() * p->unk28;
}

#pragma push
#pragma cplusplus on
extern "C" void GetGlyph__Q44nw4r2ut6detail11ResFontBaseCFPQ34nw4r2ut5GlyphUs(void* p, void* a, unsigned int arg);
extern "C" void PrintGlyph__Q34nw4r2ut10CharWriterFfffRCQ34nw4r2ut5Glyph(void* p, float x, float y, float z, void* glyph);
extern "C" float Print__Q34nw4r2ut10CharWriterFUs(SUnk804559CC* p, unsigned short ch)
{
    GlyphUnk804559CC glyph;
    float x;
    float y;

    GetGlyph__Q44nw4r2ut6detail11ResFontBaseCFPQ34nw4r2ut5GlyphUs(*(void**)((char*)p + 0x48), &glyph, ch);

    if (p->isFixed) {
        x = p->fixedWidth - (float)glyph.width * p->scaleX;
        y = p->lineHeight * ((float)(int)glyph.height - 0.0f) + x * 0.5f;
        PrintGlyph__Q34nw4r2ut10CharWriterFfffRCQ34nw4r2ut5Glyph(p, x, y, p->cursorZ, &glyph);
        x = p->cursorX + x;
    } else {
        x = (float)glyph.width * p->scaleX;
        y = p->cursorY + (float)(int)glyph.height * p->scaleY;
        PrintGlyph__Q34nw4r2ut10CharWriterFfffRCQ34nw4r2ut5Glyph(p, p->cursorX + y, y, p->cursorZ, &glyph);
    }
    p->cursorX += x;
}

#pragma push
#pragma cplusplus on
extern "C" void GXInitTexObj(void *, void *, unsigned short, unsigned short, int, int, int, int);
extern "C" void GXInitTexObjLOD(void *, int, int, float, float, float, int, int, int);
extern "C" void GXLoadTexObj(void *, int);
extern "C" void GXBegin(int, int, int);
extern "C" void PrintGlyph__Q34nw4r2ut10CharWriterFfffRCQ34nw4r2ut5Glyph(void *self, float x, float y, float z, void *glyph)
{
    unsigned char *g = (unsigned char *)glyph;
    unsigned char *p = (unsigned char *)self;
    unsigned int texLeft, texTop, texWidth, texHeight;
    unsigned int x0, y0, x1, y1;
    float fx1, fy1;
    unsigned char texObj[0x40];

    texLeft = *(unsigned short *)(g + 0x10);
    texWidth = *(unsigned short *)(g + 0xc);
    x0 = (texLeft + g[5]) << 15;
    x0 /= texWidth;
    texTop = *(unsigned short *)(g + 0x12);
    texHeight = *(unsigned short *)(g + 0xe);
    y0 = (texTop + g[7]) << 15;
    y0 /= texHeight;
    x1 = (texLeft << 15) / texWidth;
    y1 = (texTop << 15) / texHeight;

    fx1 = x + (float)x1 * *(float *)(p + 0x24);
    fy1 = y + (float)y1 * *(float *)(p + 0x28);

    if (mLoadingTexture__Q34nw4r2ut10CharWriter.texture != *(void **)g ||
        mLoadingTexture__Q34nw4r2ut10CharWriter.slot != *(int *)(p + 0x38) ||
        mLoadingTexture__Q34nw4r2ut10CharWriter.atSmall != *(int *)(p + 0x3c)) {
        GXInitTexObj(texObj, *(void **)g, g[4], *(unsigned char *)(g + 5), g[8] & 0xf, 0, 0, 0);
        GXInitTexObjLOD(texObj, mLoadingTexture__Q34nw4r2ut10CharWriter.atLarge,
                        mLoadingTexture__Q34nw4r2ut10CharWriter.atSmall, *(float *)&lbl_8055F8E8,
                        *(float *)&lbl_8055F8E8, *(float *)&lbl_8055F8E8, 0, 0, 0);
        GXLoadTexObj(texObj, 0);
        mLoadingTexture__Q34nw4r2ut10CharWriter.slot = *(int *)(p + 0x38);
        mLoadingTexture__Q34nw4r2ut10CharWriter.texture = *(void **)g;
        mLoadingTexture__Q34nw4r2ut10CharWriter.atSmall = *(int *)(p + 0x3c);
        mLoadingTexture__Q34nw4r2ut10CharWriter.atLarge = *(int *)(p + 0x3c);
    }

    GXBegin(0x80, 0, 4);
    *(volatile float *)0xcc008000 = x;
    *(volatile float *)0xcc008000 = y;
    *(volatile float *)0xcc008000 = z;
    *(volatile int *)0xcc008000 = *(int *)(p + 0x8);
    *(volatile unsigned short *)0xcc008000 = x1;
    *(volatile unsigned short *)0xcc008000 = y0;
    *(volatile float *)0xcc008000 = fx1;
    *(volatile float *)0xcc008000 = y;
    *(volatile float *)0xcc008000 = z;
    *(volatile int *)0xcc008000 = *(int *)(p + 0xc);
    *(volatile unsigned short *)0xcc008000 = x0;
    *(volatile unsigned short *)0xcc008000 = y0;
    *(volatile float *)0xcc008000 = fx1;
    *(volatile float *)0xcc008000 = fy1;
    *(volatile float *)0xcc008000 = z;
    *(volatile int *)0xcc008000 = *(int *)(p + 0x14);
    *(volatile unsigned short *)0xcc008000 = x0;
    *(volatile unsigned short *)0xcc008000 = y1;
    *(volatile float *)0xcc008000 = x;
    *(volatile float *)0xcc008000 = fy1;
    *(volatile float *)0xcc008000 = z;
    *(volatile int *)0xcc008000 = *(int *)(p + 0x10);
    *(volatile unsigned short *)0xcc008000 = x1;
    *(volatile unsigned short *)0xcc008000 = y1;
}
#pragma pop

#pragma pop

extern "C" void UpdateVertexColor__Q34nw4r2ut10CharWriterFv(unsigned char *self)
{
    unsigned char *p;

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

    self[0xb] = self[0xb] * self[0x42] / 255 * self[0x42] / 255;
    self[0xf] = self[0xf] * self[0x42] / 255 * self[0x42] / 255;
    self[0x13] = self[0x13] * self[0x42] / 255 * self[0x42] / 255;
    self[0x17] = self[0x17] * self[0x42] / 255 * self[0x42] / 255;
}

#pragma pop

#pragma auto_inline reset

#pragma global_optimizer off
extern void fn_8045645C(void* p);
int fn_80457C18(void* p)
{
    float f0, f1;
    fn_8045645C(p);
    f0 = lbl_8055F90C;
    f1 = lbl_8055F908;
    *(float*)((char*)p + 0x50) = f0;
    *(float*)((char*)p + 0x4c) = f1;
    *(float*)((char*)p + 0x54) = f0;
    *(int*)((char*)p + 0x58) = 4;
    *(int*)((char*)p + 0x5c) = 0;
    *(void**)((char*)p + 0x60) = lbl_805585C8;
    return 1;
}
#pragma global_optimizer reset
extern void *__dt__Q34nw4r2ut10CharWriterFv(void *p, int flag);
#pragma dont_inline on
void *dtor_80457C74(void *p, int flag)
{
    if (p != 0) {
        __dt__Q34nw4r2ut10CharWriterFv(p, 0);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
#pragma dont_inline reset

#pragma push
#pragma cplusplus on
extern "C" float fn_80457CCC(SUnk80457CCC* p)
{
    CUnk80457CCC* o = p->unk48;
    int n = o != 0 ? o->v34() : 0;
    float f = p->unk28 * (float)n;
    return p->unk54 + f;
}

#pragma push
#pragma cplusplus on
extern void fn_80458DA4(void *);
extern void fn_80458DA4(void *, float *, int, int);
extern "C" void *__dt__Q34nw4r2ut10CharWriterFv(void *, int);
extern "C" float __fsubs_c(float, float);
extern "C" float fn_80457D48(unsigned char *p, int a, int b)
{
    float rect[4];
    unsigned char buf[0x68];

    buf[0x00] = p[0x00];
    buf[0x01] = p[0x01];
    buf[0x1a] = p[0x1a];
    buf[0x18] = p[0x18];
    buf[0x1b] = p[0x1b];
    buf[0x1c] = p[0x1c];
    buf[0x1d] = p[0x1d];
    buf[0x1e] = p[0x1e];
    buf[0x1f] = p[0x1f];
    buf[0x02] = p[0x02];
    buf[0x03] = p[0x03];
    buf[0x04] = p[0x04];
    buf[0x05] = p[0x05];
    buf[0x06] = p[0x06];
    buf[0x07] = p[0x07];
    *(unsigned int *)(buf + 0x20) = *(unsigned int *)(p + 0x20);
    *(unsigned int *)(buf + 0x24) = *(unsigned int *)(p + 0x24);
    *(unsigned int *)(buf + 0x28) = *(unsigned int *)(p + 0x28);
    *(unsigned int *)(buf + 0x2c) = *(unsigned int *)(p + 0x2c);
    *(unsigned int *)(buf + 0x30) = *(unsigned int *)(p + 0x30);
    *(unsigned int *)(buf + 0x34) = *(unsigned int *)(p + 0x34);
    *(unsigned int *)(buf + 0x38) = *(unsigned int *)(p + 0x38);
    *(unsigned int *)(buf + 0x3c) = *(unsigned int *)(p + 0x3c);
    buf[0x40] = p[0x40];
    buf[0x41] = p[0x41];
    buf[0x42] = p[0x42];
    buf[0x43] = p[0x43];
    buf[0x08] = p[0x08];
    buf[0x09] = p[0x09];
    buf[0x0a] = p[0x0a];
    buf[0x0b] = p[0x0b];
    buf[0x0c] = p[0x0c];
    buf[0x0d] = p[0x0d];
    buf[0x0e] = p[0x0e];
    buf[0x0f] = p[0x0f];
    buf[0x10] = p[0x10];
    buf[0x11] = p[0x11];
    buf[0x12] = p[0x12];
    buf[0x13] = p[0x13];
    buf[0x14] = p[0x14];
    buf[0x15] = p[0x15];
    buf[0x16] = p[0x16];
    buf[0x17] = p[0x17];
    buf[0x19] = p[0x19];
    rect[0] = lbl_8055F90C;
    rect[1] = lbl_8055F90C;
    rect[2] = lbl_8055F90C;
    rect[3] = lbl_8055F90C;
    *(float *)(buf + 0x44) = *(float *)(p + 0x44);
    *(unsigned int *)(buf + 0x48) = *(unsigned int *)(p + 0x48);
    *(float *)(buf + 0x4c) = *(float *)(p + 0x4c);
    *(float *)(buf + 0x50) = *(float *)(p + 0x50);
    *(float *)(buf + 0x54) = *(float *)(p + 0x54);
    *(unsigned int *)(buf + 0x58) = *(unsigned int *)(p + 0x58);
    *(unsigned int *)(buf + 0x5c) = *(unsigned int *)(p + 0x5c);
    *(unsigned int *)(buf + 0x60) = *(unsigned int *)(p + 0x60);
    fn_80458DA4(buf, rect, a, b);
    __dt__Q34nw4r2ut10CharWriterFv(buf, 0);
    *(float *)(p + 0x2c) = *(float *)(buf + 0x2c);
    *(float *)(p + 0x30) = *(float *)(buf + 0x30);
    return rect[2] - rect[0];
}
#pragma pop

extern "C" float fn_80457FEC(unsigned char *p, int a, int b)
{
    float rect[4];
    unsigned char buf[0x68];

    rect[0] = lbl_8055F90C;
    rect[1] = lbl_8055F90C;
    rect[2] = lbl_8055F90C;
    rect[3] = lbl_8055F90C;
    buf[0x00] = p[0x00];
    buf[0x01] = p[0x01];
    buf[0x02] = p[0x02];
    buf[0x03] = p[0x03];
    buf[0x04] = p[0x04];
    buf[0x05] = p[0x05];
    buf[0x06] = p[0x06];
    buf[0x07] = p[0x07];
    buf[0x08] = p[0x08];
    buf[0x09] = p[0x09];
    buf[0x0a] = p[0x0a];
    buf[0x0b] = p[0x0b];
    buf[0x0c] = p[0x0c];
    buf[0x0d] = p[0x0d];
    buf[0x0e] = p[0x0e];
    buf[0x0f] = p[0x0f];
    buf[0x10] = p[0x10];
    buf[0x11] = p[0x11];
    buf[0x12] = p[0x12];
    buf[0x13] = p[0x13];
    buf[0x14] = p[0x14];
    buf[0x15] = p[0x15];
    buf[0x16] = p[0x16];
    buf[0x17] = p[0x17];
    buf[0x18] = p[0x18];
    buf[0x19] = p[0x19];
    buf[0x1a] = p[0x1a];
    buf[0x1b] = p[0x1b];
    buf[0x1c] = p[0x1c];
    buf[0x1d] = p[0x1d];
    buf[0x1e] = p[0x1e];
    buf[0x1f] = p[0x1f];
    *(unsigned int *)(buf + 0x20) = *(unsigned int *)(p + 0x20);
    *(unsigned int *)(buf + 0x24) = *(unsigned int *)(p + 0x24);
    *(unsigned int *)(buf + 0x28) = *(unsigned int *)(p + 0x28);
    *(unsigned int *)(buf + 0x2c) = *(unsigned int *)(p + 0x2c);
    *(unsigned int *)(buf + 0x30) = *(unsigned int *)(p + 0x30);
    *(unsigned int *)(buf + 0x34) = *(unsigned int *)(p + 0x34);
    *(unsigned int *)(buf + 0x38) = *(unsigned int *)(p + 0x38);
    *(unsigned int *)(buf + 0x3c) = *(unsigned int *)(p + 0x3c);
    buf[0x40] = p[0x40];
    buf[0x41] = p[0x41];
    buf[0x42] = p[0x42];
    buf[0x43] = p[0x43];
    *(float *)(buf + 0x44) = *(float *)(p + 0x44);
    *(unsigned int *)(buf + 0x48) = *(unsigned int *)(p + 0x48);
    *(float *)(buf + 0x4c) = *(float *)(p + 0x4c);
    *(float *)(buf + 0x50) = *(float *)(p + 0x50);
    *(float *)(buf + 0x54) = *(float *)(p + 0x54);
    *(unsigned int *)(buf + 0x58) = *(unsigned int *)(p + 0x58);
    *(unsigned int *)(buf + 0x5c) = *(unsigned int *)(p + 0x5c);
    *(unsigned int *)(buf + 0x60) = *(unsigned int *)(p + 0x60);
    ((void (*)(void *, float *, int, int))fn_80458DA4)(buf, rect, a, b);
    __dt__Q34nw4r2ut10CharWriterFv(buf, 0);
    return rect[3] - rect[1];
}

#pragma push
#pragma cplusplus on
extern "C" void fn_80458290(unsigned char *p)
{
    unsigned char buf[0x68];

    buf[0x00] = p[0x00];
    buf[0x01] = p[0x01];
    buf[0x02] = p[0x02];
    buf[0x03] = p[0x03];
    buf[0x04] = p[0x04];
    buf[0x05] = p[0x05];
    buf[0x06] = p[0x06];
    buf[0x07] = p[0x07];
    buf[0x08] = p[0x08];
    buf[0x09] = p[0x09];
    buf[0x0a] = p[0x0a];
    buf[0x0b] = p[0x0b];
    buf[0x0c] = p[0x0c];
    buf[0x0d] = p[0x0d];
    buf[0x0e] = p[0x0e];
    buf[0x0f] = p[0x0f];
    buf[0x10] = p[0x10];
    buf[0x11] = p[0x11];
    buf[0x12] = p[0x12];
    buf[0x13] = p[0x13];
    buf[0x14] = p[0x14];
    buf[0x15] = p[0x15];
    buf[0x16] = p[0x16];
    buf[0x17] = p[0x17];
    buf[0x18] = p[0x18];
    buf[0x19] = p[0x19];
    buf[0x1a] = p[0x1a];
    buf[0x1b] = p[0x1b];
    buf[0x1c] = p[0x1c];
    buf[0x1d] = p[0x1d];
    buf[0x1e] = p[0x1e];
    buf[0x1f] = p[0x1f];
    *(unsigned int *)(buf + 0x20) = *(unsigned int *)(p + 0x20);
    *(unsigned int *)(buf + 0x24) = *(unsigned int *)(p + 0x24);
    *(unsigned int *)(buf + 0x28) = *(unsigned int *)(p + 0x28);
    *(unsigned int *)(buf + 0x2c) = *(unsigned int *)(p + 0x2c);
    *(unsigned int *)(buf + 0x30) = *(unsigned int *)(p + 0x30);
    *(unsigned int *)(buf + 0x34) = *(unsigned int *)(p + 0x34);
    *(unsigned int *)(buf + 0x38) = *(unsigned int *)(p + 0x38);
    *(unsigned int *)(buf + 0x3c) = *(unsigned int *)(p + 0x3c);
    buf[0x40] = p[0x40];
    buf[0x41] = p[0x41];
    buf[0x42] = p[0x42];
    buf[0x43] = p[0x43];
    *(float *)(buf + 0x44) = *(float *)(p + 0x44);
    *(unsigned int *)(buf + 0x48) = *(unsigned int *)(p + 0x48);
    *(float *)(buf + 0x4c) = *(float *)(p + 0x4c);
    *(float *)(buf + 0x50) = *(float *)(p + 0x50);
    *(float *)(buf + 0x54) = *(float *)(p + 0x54);
    *(unsigned int *)(buf + 0x58) = *(unsigned int *)(p + 0x58);
    *(unsigned int *)(buf + 0x5c) = *(unsigned int *)(p + 0x5c);
    *(unsigned int *)(buf + 0x60) = *(unsigned int *)(p + 0x60);
    fn_80458DA4(buf, 0, 0, 0);
    __dt__Q34nw4r2ut10CharWriterFv(buf, 0);
}
#pragma pop

extern "C" float fn_80458EB4(void *p);
extern "C" void *__dt__Q34nw4r2ut10CharWriterFv(void *p, int flag);
extern "C" void *memcpy(void *dst, const void *src, unsigned long n);
#pragma push
#pragma cplusplus on
extern "C" float fn_80458518(unsigned char *p)
{
    unsigned char buf[0x68];
    float ret;

    buf[0x00] = p[0x00];
    buf[0x01] = p[0x01];
    buf[0x02] = p[0x02];
    buf[0x03] = p[0x03];
    buf[0x04] = p[0x04];
    buf[0x05] = p[0x05];
    buf[0x06] = p[0x06];
    buf[0x07] = p[0x07];
    buf[0x08] = p[0x08];
    buf[0x09] = p[0x09];
    buf[0x0a] = p[0x0a];
    buf[0x0b] = p[0x0b];
    buf[0x0c] = p[0x0c];
    buf[0x0d] = p[0x0d];
    buf[0x0e] = p[0x0e];
    buf[0x0f] = p[0x0f];
    buf[0x10] = p[0x10];
    buf[0x11] = p[0x11];
    buf[0x12] = p[0x12];
    buf[0x13] = p[0x13];
    buf[0x14] = p[0x14];
    buf[0x15] = p[0x15];
    buf[0x16] = p[0x16];
    buf[0x17] = p[0x17];
    buf[0x18] = p[0x18];
    buf[0x19] = p[0x19];
    buf[0x1a] = p[0x1a];
    buf[0x1b] = p[0x1b];
    buf[0x1c] = p[0x1c];
    buf[0x1d] = p[0x1d];
    buf[0x1e] = p[0x1e];
    buf[0x1f] = p[0x1f];
    *(unsigned int *)(buf + 0x20) = *(unsigned int *)(p + 0x20);
    *(unsigned int *)(buf + 0x24) = *(unsigned int *)(p + 0x24);
    *(unsigned int *)(buf + 0x28) = *(unsigned int *)(p + 0x28);
    *(unsigned int *)(buf + 0x2c) = *(unsigned int *)(p + 0x2c);
    *(unsigned int *)(buf + 0x30) = *(unsigned int *)(p + 0x30);
    *(unsigned int *)(buf + 0x34) = *(unsigned int *)(p + 0x34);
    *(unsigned int *)(buf + 0x38) = *(unsigned int *)(p + 0x38);
    *(unsigned int *)(buf + 0x3c) = *(unsigned int *)(p + 0x3c);
    buf[0x40] = p[0x40];
    buf[0x41] = p[0x41];
    buf[0x42] = p[0x42];
    buf[0x43] = p[0x43];
    *(float *)(buf + 0x44) = *(float *)(p + 0x44);
    *(unsigned int *)(buf + 0x48) = *(unsigned int *)(p + 0x48);
    *(float *)(buf + 0x4c) = *(float *)(p + 0x4c);
    *(float *)(buf + 0x50) = *(float *)(p + 0x50);
    *(float *)(buf + 0x54) = *(float *)(p + 0x54);
    *(unsigned int *)(buf + 0x58) = *(unsigned int *)(p + 0x58);
    *(unsigned int *)(buf + 0x5c) = *(unsigned int *)(p + 0x5c);
    *(unsigned int *)(buf + 0x60) = *(unsigned int *)(p + 0x60);
    ret = fn_80458EB4(buf);
    *(float *)(p + 0x2c) = *(float *)(buf + 0x2c);
    *(float *)(p + 0x30) = *(float *)(buf + 0x30);
    __dt__Q34nw4r2ut10CharWriterFv(buf, 0);
    return ret;
}
#pragma pop

extern void fn_8045871C(void *self, float *out, int *count);
void fn_80458DA4(void *self, float *rect, int a, int b)
{
    float *v = (float *)((char *)self + 0x10);
    float cur = lbl_8055F90C;
    int n = a;
    int end = a + b;

    rect[0] = cur;
    rect[1] = cur;
    rect[2] = cur;
    rect[3] = cur;
    *(float *)((char *)self + 0x2c) = cur;
    *(float *)((char *)self + 0x30) = cur;
    for (; n < end; n++) {
        fn_8045871C(self, v, &n);
        if (v[0] < rect[0]) rect[0] = v[0];
        if (v[1] < rect[1]) rect[1] = v[1];
        if (v[2] > rect[2]) rect[2] = v[2];
        if (v[3] > rect[3]) rect[3] = v[3];
    }
}

#pragma pop

typedef struct { unsigned char r, g, b, a; } UtColor80455A3C;
typedef struct { unsigned char pad[4]; } UtCharWriter80455A3C;
extern void GXSetFog(int, float, float, float, float, UtColor80455A3C);
extern void GXSetFog(int, float, float, float, float, UtColor80455A3C);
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
extern void GXSetTevColor(int, UtColor80455A3C);
extern void GXSetTevColorIn(int, int, int, int, int);
extern void GXSetTevAlphaIn(int, int, int, int, int);
extern void GXSetTevColorOp(int, int, int, int, int, int);
extern void GXSetTevAlphaOp(int, int, int, int, int, int);
extern void GXSetVtxAttrFmt(int, int, int, int, int);
extern void GXClearVtxDesc(void);
extern void GXSetVtxDesc(int, int);
extern void __register_global_object(void *, void *, void *);
extern char dtor_8004B298[];
extern char lbl_80554E48[];
extern unsigned char lbl_805585C0;
extern unsigned char lbl_805585C4;
extern float lbl_8055F8E8;
extern void *__dt__Q34nw4r2ut10CharWriterFv(void *p, int flag);
#pragma dont_inline on
void *dtor_8045A084(void *p, int flag)
{
    if (p != 0) {
        __dt__Q34nw4r2ut10CharWriterFv(p, 0);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
#pragma dont_inline reset
void fn_8045A158(void *p)
{
    fn_8045A904(p);
}

extern void fn_8045A7D0(void* self, float* out, int* count);
extern void fn_8045A15C(void* self, float* out, int* count);
void fn_8045A7E4(void* self, float* rect, int a, int b)
{
    float* v = (float*)((char*)self + 0x10);
    float cur = lbl_8055F90C;
    int sum = a + b;

    rect[0] = cur;
    rect[1] = cur;
    rect[2] = cur;
    rect[3] = cur;
    *(float*)((char*)self + 0x2c) = cur;
    *(float*)((char*)self + 0x30) = cur;
    for (; a < sum; a++) {
        fn_8045A15C(self, v, &a);
        if (rect[0] > v[0]) rect[0] = v[0];
        if (rect[1] > v[1]) rect[1] = v[1];
        if (rect[2] < v[2]) rect[2] = v[2];
        if (rect[3] < v[3]) rect[3] = v[3];
    }
}

#pragma pop

