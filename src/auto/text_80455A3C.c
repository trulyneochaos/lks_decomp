// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma push
#pragma cplusplus on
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
extern "C" float GetFontAscent__Q34nw4r2ut10CharWriterCFv(SUnk80457CCC* p)
{
    float value = (float)p->unk48->v14();
    return p->unk28 * value;
}

extern "C" float GetFontDescent__Q34nw4r2ut10CharWriterCFv(SUnk80457CCC* p)
{
    return (float)p->unk48->v18() * p->unk28;
}
#pragma pop

#pragma auto_inline reset

#pragma global_optimizer off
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
#pragma pop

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
#pragma pop

