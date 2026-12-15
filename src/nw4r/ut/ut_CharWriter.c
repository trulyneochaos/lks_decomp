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

void* __ct__Q34nw4r2ut7ResFontFv(void** p);

void *__dt__Q34nw4r2ut7ResFontFv(void *p, int flag);

void* RemoveResource__Q34nw4r2ut7ResFontFv(void* p);

void *Rebuild__Q34nw4r2ut7ResFontFPQ34nw4r2ut16BinaryFileHeader(void *p);

#pragma auto_inline off
// nw4r::ut::CharWriter::~CharWriter()
void *__dt__Q34nw4r2ut10CharWriterFv(void *p, int flag)
{
    if (p != 0 && flag > 0) {
        __dl__FPv(p);
    }
    return p;
}

#pragma push
#pragma cplusplus on
// nw4r::ut::CharWriter::SetFontSize(float, float)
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

// nw4r::ut::CharWriter::GetFontWidth() const
extern "C" float GetFontWidth__Q34nw4r2ut10CharWriterCFv(SUnk80457CCC* p)
{
    return p->unk24 * (float)p->unk48->v0C();
}

#pragma pop

#pragma push
#pragma cplusplus on
// nw4r::ut::CharWriter::GetFontHeight() const
extern "C" float GetFontHeight__Q34nw4r2ut10CharWriterCFv(SUnk80457CCC* p)
{
    return (float)p->unk48->v10() * p->unk28;
}

extern const double lbl_8055F8F0;
// nw4r::ut::CharWriter::GetFontAscent() const
extern "C" float GetFontAscent__Q34nw4r2ut10CharWriterCFv(SUnk80457CCC* p)
{
    float value = (float)p->unk48->v14();
    return p->unk28 * value;
}

// nw4r::ut::CharWriter::GetFontDescent() const
extern "C" float GetFontDescent__Q34nw4r2ut10CharWriterCFv(SUnk80457CCC* p)
{
    return (float)p->unk48->v18() * p->unk28;
}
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

