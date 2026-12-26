// ut_TextWriterBase.cpp: native C++ translation unit for the nw4r/ut TextWriterBase unit.
// Original C++-mangled function symbols are preserved via C linkage.
extern "C" {

int fn_8045645C(void*);

#pragma push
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

extern void* __dt__Q44nw4r2ut6detail11ResFontBaseFv(void *p, int flag);
extern void __dl__FPv(void *p);
extern void* __ct__Q44nw4r2ut6detail11ResFontBaseFv(void*);
extern char __vt__Q34nw4r2ut7ResFont[];
typedef struct {
    unsigned int v[3];
} Unk_804D6A20;
extern Unk_804D6A20 lbl_804D6A20;
extern char __vt__Q34nw4r2ut4Font[];
extern char __vt__Q44nw4r2ut6detail11ResFontBase[];
#pragma push
#pragma auto_inline off
void* __ct__Q44nw4r2ut6detail11ResFontBaseFv(void* p);

void* __dt__Q44nw4r2ut6detail11ResFontBaseFv(void* p, int flag);
#pragma pop

void SetResourceBuffer__Q44nw4r2ut6detail11ResFontBaseFPvPQ34nw4r2ut15FontInformation(void* p, void* a, void* b);

#pragma push
#pragma auto_inline off
void* RemoveResourceBuffer__Q44nw4r2ut6detail11ResFontBaseFv(void* p);
#pragma pop

unsigned char GetWidth__Q44nw4r2ut6detail11ResFontBaseCFv(void* p);

unsigned char GetHeight__Q44nw4r2ut6detail11ResFontBaseCFv(void *p);

unsigned char GetAscent__Q44nw4r2ut6detail11ResFontBaseCFv(void *p);

int GetDescent__Q44nw4r2ut6detail11ResFontBaseCFv(void *p);

int GetBaselinePos__Q44nw4r2ut6detail11ResFontBaseCFv(void* p);

unsigned char GetCellHeight__Q44nw4r2ut6detail11ResFontBaseCFv(void* p);

unsigned char GetCellWidth__Q44nw4r2ut6detail11ResFontBaseCFv(void* p);

unsigned char GetMaxCharWidth__Q44nw4r2ut6detail11ResFontBaseCFv(void *self);

int GetType__Q44nw4r2ut6detail11ResFontBaseCFv(void);

unsigned short GetTextureFormat__Q44nw4r2ut6detail11ResFontBaseCFv(void *p);

int GetLineFeed__Q44nw4r2ut6detail11ResFontBaseCFv(void *p);

unsigned char SetDefaultCharWidths__Q44nw4r2ut6detail11ResFontBaseFRCQ34nw4r2ut10CharWidths(char* p, volatile unsigned char* c);

extern void __ct__Q34nw4r2ut10CharWriterFv(void* p);
extern float lbl_8055F908;
extern float lbl_8055F90C;
extern char lbl_805585C8[4];
extern unsigned short FindGlyphIndex__Q44nw4r2ut6detail11ResFontBaseCFPCQ34nw4r2ut11FontCodeMapUs(void* p, void* node, unsigned int arg);
extern void GetGlyphFromIndex__Q44nw4r2ut6detail11ResFontBaseCFPQ34nw4r2ut5GlyphUs(void* p, void* a, unsigned short v);
void fn_8045A904(void *);
#pragma push
#pragma optimize_for_size on
#pragma opt_propagation off
int SetAlternateChar__Q44nw4r2ut6detail11ResFontBaseFUs(void* p, unsigned int arg);
void SetLineFeed__Q44nw4r2ut6detail11ResFontBaseFi(void *self, unsigned char value);

void GetGlyph__Q44nw4r2ut6detail11ResFontBaseCFPQ34nw4r2ut5GlyphUs(void *p, void *a, unsigned int arg);

int HasGlyph__Q44nw4r2ut6detail11ResFontBaseCFUs(void* p, unsigned int arg);

unsigned char GetEncoding__Q44nw4r2ut6detail11ResFontBaseCFv(void *self);

void* __ct__Q34nw4r2ut7ResFontFv(void** p);

void *__dt__Q34nw4r2ut7ResFontFv(void *p, int flag);

void* RemoveResource__Q34nw4r2ut7ResFontFv(void* p);

void *Rebuild__Q34nw4r2ut7ResFontFPQ34nw4r2ut16BinaryFileHeader(void *p);

#pragma auto_inline off
void *__dt__Q34nw4r2ut10CharWriterFv(void *p, int flag);

#pragma push
extern "C" void SetFontSize__Q34nw4r2ut10CharWriterFff(SUnk80457CCC* p, float a, float b);

extern "C" float GetFontWidth__Q34nw4r2ut10CharWriterCFv(SUnk80457CCC* p);

#pragma pop

#pragma push
extern "C" float GetFontHeight__Q34nw4r2ut10CharWriterCFv(SUnk80457CCC* p);

extern const double lbl_8055F8F0;
extern "C" float GetFontAscent__Q34nw4r2ut10CharWriterCFv(SUnk80457CCC* p);

extern "C" float GetFontDescent__Q34nw4r2ut10CharWriterCFv(SUnk80457CCC* p);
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
}
