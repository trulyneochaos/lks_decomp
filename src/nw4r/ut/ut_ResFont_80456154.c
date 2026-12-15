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
void* fn_80455A3C(void* p);

void* fn_80455A90(void* p, int flag);
#pragma pop

void fn_80455AD0(void* p, void* a, void* b);

#pragma push
#pragma auto_inline off
void* fn_80455ADC(void* p);
#pragma pop

unsigned char fn_80455AF4(void* p);

unsigned char fn_80455B00(void *p);

unsigned char fn_80455B0C(void *p);

int fn_80455B18(void *p);

int fn_80455B2C(void* p);

unsigned char fn_80455B40(void* p);

unsigned char fn_80455B50(void* p);

unsigned char fn_80455B60(void *self);

int fn_80455B70(void);

unsigned short fn_80455B78(void *p);

int fn_80455B88(void *p);

unsigned char fn_80455BB0(char* p, volatile unsigned char* c);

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
int fn_80455BD0(void* p, unsigned int arg);
void fn_80455C88(void *self, unsigned char value);

void GetGlyph__Q44nw4r2ut6detail11ResFontBaseCFPQ34nw4r2ut5GlyphUs(void *p, void *a, unsigned int arg);

int fn_80455EB4(void* p, unsigned int arg);

unsigned char fn_80455F6C(void *self);

// nw4r::ut::ResFont::ResFont()
void* __ct__Q34nw4r2ut7ResFontFv(void** p)
{
    fn_80455A3C(p);
    *p = __vt__Q34nw4r2ut7ResFont;
    return p;
}

// nw4r::ut::ResFont::~ResFont()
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

// nw4r::ut::ResFont::RemoveResource()
void* RemoveResource__Q34nw4r2ut7ResFontFv(void* p)
{
    return fn_80455ADC(p);
}

// nw4r::ut::ResFont::Rebuild(nw4r::ut::BinaryFileHeader*)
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
void *__dt__Q34nw4r2ut10CharWriterFv(void *p, int flag);

#pragma push
#pragma cplusplus on
extern "C" void SetFontSize__Q34nw4r2ut10CharWriterFff(SUnk80457CCC* p, float a, float b);

extern "C" float GetFontWidth__Q34nw4r2ut10CharWriterCFv(SUnk80457CCC* p);

#pragma pop

#pragma push
#pragma cplusplus on
extern "C" float GetFontHeight__Q34nw4r2ut10CharWriterCFv(SUnk80457CCC* p);

extern const double lbl_8055F8F0;
extern "C" float GetFontAscent__Q34nw4r2ut10CharWriterCFv(SUnk80457CCC* p);

extern "C" float GetFontDescent__Q34nw4r2ut10CharWriterCFv(SUnk80457CCC* p);
#pragma pop

#pragma auto_inline reset

#pragma global_optimizer off
int fn_80457C18(void* p);
#pragma global_optimizer reset
extern void *__dt__Q34nw4r2ut10CharWriterFv(void *p, int flag);
#pragma dont_inline on
void *dtor_80457C74(void *p, int flag);
#pragma dont_inline reset

#pragma push
#pragma cplusplus on
extern "C" float fn_80457CCC(SUnk80457CCC* p);
#pragma pop

extern void *__dt__Q34nw4r2ut10CharWriterFv(void *p, int flag);
#pragma dont_inline on
void *dtor_8045A084(void *p, int flag);
#pragma dont_inline reset
void fn_8045A158(void *p);
#pragma pop

