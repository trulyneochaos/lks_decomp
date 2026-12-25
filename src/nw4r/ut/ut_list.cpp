// ut_list.cpp: native C++ translation unit for the nw4r/ut list helpers.
// Original C++-mangled function symbols are preserved via C linkage.
extern "C" {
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
extern void *__dt__Q46nw4hbm2ut6detail11ResFontBaseFv(void *p, int flag);
extern void __dl__FPv(void *p);
extern unsigned short FindGlyphIndex__Q46nw4hbm2ut6detail11ResFontBaseCFPCQ36nw4hbm2ut11FontCodeMapUs(void* p, void* node, unsigned short code);
extern void GetGlyphFromIndex__Q46nw4hbm2ut6detail11ResFontBaseCFPQ36nw4hbm2ut5GlyphUs(void* p, void* a, unsigned short index);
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

void *__dt__Q36nw4hbm2ut10CharWriterFv(void *p, int flag);

void SetFont__Q36nw4hbm2ut10CharWriterFRCQ36nw4hbm2ut4Font(void* p, unsigned long v);

int GetFont__Q36nw4hbm2ut10CharWriterCFv(void* self);

void SetColorMapping__Q36nw4hbm2ut10CharWriterFQ36nw4hbm2ut5ColorQ36nw4hbm2ut5Color(unsigned char *dst, unsigned char *a, unsigned char *b);

float GetScaleH__Q36nw4hbm2ut10CharWriterCFv(const void *self);

float GetScaleV__Q36nw4hbm2ut10CharWriterCFv(const void *self);

#pragma sdata2_threshold 0
extern "C" void SetFontSize__Q36nw4hbm2ut10CharWriterFff(void *self, float x, float y);
#pragma sdata2_threshold 8

extern "C" float GetFontWidth__Q36nw4hbm2ut10CharWriterCFv(void *self);
extern "C" float GetFontHeight__Q36nw4hbm2ut10CharWriterCFv(void *self);
extern "C" float GetFontAscent__Q36nw4hbm2ut10CharWriterCFv(void *self);
unsigned char IsWidthFixed__Q36nw4hbm2ut10CharWriterCFv(unsigned char *p);

float GetFixedWidth__Q36nw4hbm2ut10CharWriterCFv(void* self);

void SetCursor__Q36nw4hbm2ut10CharWriterFff(void* p, float a, float b);

void SetCursorX__Q36nw4hbm2ut10CharWriterFf(void* p, float a);

void SetCursorY__Q36nw4hbm2ut10CharWriterFf(void* p, float a);

void MoveCursorX__Q36nw4hbm2ut10CharWriterFf(void* p, float v);

void MoveCursorY__Q36nw4hbm2ut10CharWriterFf(void* p, float v);

float GetCursorX__Q36nw4hbm2ut10CharWriterCFv(void* p);

float GetCursorY__Q36nw4hbm2ut10CharWriterCFv(const void *self);

extern "C" void InitReaderFunc__Q36nw4hbm2ut4FontFQ36nw4hbm2ut12FontEncoding(void *self, int encoding);
void *__dt__Q46nw4hbm2ut6detail12LinkListImplFv(void *self, int flag);

LinkNode *Erase__Q46nw4hbm2ut6detail12LinkListImplFQ56nw4hbm2ut6detail12LinkListImpl8Iterator(int *count, LinkNode **it);

LinkNode *Insert__Q46nw4hbm2ut6detail12LinkListImplFQ56nw4hbm2ut6detail12LinkListImpl8IteratorPQ36nw4hbm2ut12LinkListNode(int *count, LinkNode **it, LinkNode *node);

void List_Init__Q26nw4hbm2utFPQ36nw4hbm2ut4ListUs(void *self, unsigned short value)
{
    *(unsigned short *)((char *)self + 0xa) = value;
    *(unsigned int *)((char *)self + 0x0) = 0;
    *(unsigned int *)((char *)self + 0x4) = 0;
    *(unsigned short *)((char *)self + 0x8) = 0;
}

void List_Append__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv(TRKNodeList *list, void *data)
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

void List_Remove__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv(TRKNodeList *list, void *data)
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

void* List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv(void* self, void* base)
{
    if (base == 0)
        return *(void**)((char*)self + 0x0);
    return *(void**)((char*)base + *(unsigned short*)((char*)self + 0xa) + 0x4);
}

void *List_GetNth__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListUs(void *self, int index)
{
    int i = 0;
    void *obj = 0;
    while ((obj = List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv(self, obj)) != 0) {
        if (index == i)
            return obj;
        i++;
    }
    return 0;
}

extern void* __ct__Q46nw4hbm2ut6detail11ResFontBaseFv(void*);
extern char __vt__Q36nw4hbm2ut7ResFont[];
void* __ct__Q36nw4hbm2ut7ResFontFv(void** p);

void *__dt__Q36nw4hbm2ut7ResFontFv(void *p, int flag);

void *Rebuild__Q36nw4hbm2ut7ResFontFPQ36nw4hbm2ut16BinaryFileHeader(void *p);

extern char __vt__Q36nw4hbm2ut4Font[];
extern char __vt__Q46nw4hbm2ut6detail11ResFontBase[];
typedef struct { unsigned int words[3]; } FontDefaults;
extern FontDefaults lbl_804D4748;
void *__ct__Q46nw4hbm2ut6detail11ResFontBaseFv(void *p);

void *__dt__Q46nw4hbm2ut6detail11ResFontBaseFv(void *p, int flag);

void SetResourceBuffer__Q46nw4hbm2ut6detail11ResFontBaseFPvPQ36nw4hbm2ut15FontInformation(void* p, void* a, void* b);

unsigned char GetWidth__Q46nw4hbm2ut6detail11ResFontBaseCFv(void* p);

unsigned char GetHeight__Q46nw4hbm2ut6detail11ResFontBaseCFv(void *p);

unsigned char GetAscent__Q46nw4hbm2ut6detail11ResFontBaseCFv(void *p);

int GetDescent__Q46nw4hbm2ut6detail11ResFontBaseCFv(void *p);

int GetBaselinePos__Q46nw4hbm2ut6detail11ResFontBaseCFv(void* p);

unsigned char GetCellHeight__Q46nw4hbm2ut6detail11ResFontBaseCFv(void* p);

unsigned char GetCellWidth__Q46nw4hbm2ut6detail11ResFontBaseCFv(void* p);

unsigned char GetMaxCharWidth__Q46nw4hbm2ut6detail11ResFontBaseCFv(void *self);

int GetType__Q46nw4hbm2ut6detail11ResFontBaseCFv(void);

unsigned short GetTextureFormat__Q46nw4hbm2ut6detail11ResFontBaseCFv(void *p);

int GetLineFeed__Q46nw4hbm2ut6detail11ResFontBaseCFv(void *p);

unsigned int GetDefaultCharWidths__Q46nw4hbm2ut6detail11ResFontBaseCFv(void* p);

unsigned char SetDefaultCharWidths__Q46nw4hbm2ut6detail11ResFontBaseFRCQ36nw4hbm2ut10CharWidths(char* p, volatile unsigned char* c);

unsigned short FindGlyphIndex__Q46nw4hbm2ut6detail11ResFontBaseCFPCQ36nw4hbm2ut11FontCodeMapUs(void* p, void* node, unsigned short code);
int SetAlternateChar__Q46nw4hbm2ut6detail11ResFontBaseFUs(void* p, unsigned short code);

void SetLineFeed__Q46nw4hbm2ut6detail11ResFontBaseFi(void *self, unsigned char value);

signed char GetCharWidth__Q46nw4hbm2ut6detail11ResFontBaseCFUs(void *self);

Rgb3 GetCharWidths__Q46nw4hbm2ut6detail11ResFontBaseCFUs(void *self, unsigned short code);

void GetGlyph__Q46nw4hbm2ut6detail11ResFontBaseCFPQ36nw4hbm2ut5GlyphUs(void *self, void *a, unsigned short code);

unsigned char GetEncoding__Q46nw4hbm2ut6detail11ResFontBaseCFv(void *self);

unsigned short FindGlyphIndex__Q46nw4hbm2ut6detail11ResFontBaseCFPCQ36nw4hbm2ut11FontCodeMapUs(void* p, void* node, unsigned short code);

void fn_8044A9A0(void** p);

void *fn_8044A9B0(void *self, int deleting);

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
int fn_8044A9F0(int unused, int cmd, float *args);
#pragma pop
extern double __fsel(double, double, double);
extern double __fsel(double, double, double);
#pragma dont_inline on
#pragma fp_contract off
extern "C" int fn_8044AB50(void *unused, float *out, int cmd, float *args);
#pragma fp_contract reset
#pragma dont_inline reset
extern char lbl_804D4808[];
void fn_8044AD88(void** p);

void *fn_8044AD98(void *self, int deleting);

#pragma dont_inline on
#pragma fp_contract off
extern "C" float fn_8044B170(void *self);
#pragma fp_contract reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma fp_contract off
extern "C" float fn_8044B2B8(void *self);
#pragma fp_contract reset
#pragma dont_inline reset
#pragma sdata2_threshold 8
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
}
