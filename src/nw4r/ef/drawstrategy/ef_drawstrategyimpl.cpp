#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma pop
#pragma push
#pragma pop
#pragma push
// ef_drawstrategyimpl.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 11 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

namespace nw4r { namespace ef {
class DrawStrategyImpl {
public:
    virtual ~DrawStrategyImpl();
    virtual void Draw(const void *, void *) = 0;
    virtual int GetCalcAheadNum(const void *) const;
    virtual void v14();
};
DrawStrategyImpl::~DrawStrategyImpl() {}
int DrawStrategyImpl::GetCalcAheadNum(const void *) const { return 0; }
void DrawStrategyImpl::v14() {}
}} // namespace nw4r::ef

// --- auto/text_8035CCB4.c
#pragma push

#pragma pop

// --- auto/text_8035CFC4.c
#pragma push

#pragma pop

// --- auto/text_8035D38C.c
#pragma push

#pragma pop

// --- auto/text_8035D9DC.c
#pragma push

#pragma pop

// --- auto/text_8035E648.c
#pragma push

#pragma pop

// --- auto/text_8035F14C.c
#pragma push

#pragma pop

// --- auto/text_8035F194.c
#pragma push

#pragma pop

// --- auto/text_8035F2CC.c
#pragma push

#pragma pop

// --- auto/text_8035F41C.c
#pragma push

#pragma pop

// --- auto/text_8035F564.c
#pragma push

#pragma pop

// --- auto/text_8035F6A4.c
#pragma push

#pragma pop

extern "C" {
char *fn_8035F194(char *);
char *fn_8035F2CC(char *);
typedef void (*strategy_fn)(void);
strategy_fn fn_8035F14C(int a, int b) {
    switch (b) {
    case 0:
        return (strategy_fn)fn_8035F2CC;
    default:
        return (strategy_fn)fn_8035F194;
    }
}

void* fn_8035F564(char*, char*);
char *fn_8035F41C(char *, char *);
strategy_fn fn_8035F170(int a, int b) {
    switch (b) {
    case 0:
        return (strategy_fn)fn_8035F564;
    default:
        return (strategy_fn)fn_8035F41C;
    }
}
}

extern "C" {
extern char lbl_804902C0[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
}
extern "C" char *fn_8035F194(char *self)
{
    unsigned addr = (unsigned)self;
    char *p;
    if (!(((((((addr & 0xff000000U) == 0x80000000U ||
        (addr & 0xff800000U) == 0x81000000U ? 1 : 0) ||
        (addr & 0xf8000000U) == 0x90000000U ? 1 : 0) ||
        (addr & 0xff000000U) == 0xc0000000U ? 1 : 0) ||
        (addr & 0xff800000U) == 0xc1000000U ? 1 : 0) ||
        (addr & 0xf8000000U) == 0xd0000000U ? 1 : 0) ||
        (addr & 0xffffc000U) == 0xe0000000U ? 1 : 0))
        Panic__Q24nw4r2dbFPCciPCce(lbl_804902C0, 0x470, lbl_804902C0 + 0xde, self);
    p = *(char **)(self + 0x38);
    while (p && *(int *)(p + 12) != 1)
        p = *(char **)(p + *(unsigned short *)(self + 0x42) + 4);
    return p;
}

extern "C" char *fn_8035F2CC(char *self)
{
    unsigned addr = (unsigned)self;
    char *p;
    if (!(((((((addr & 0xff000000U) == 0x80000000U ||
        (addr & 0xff800000U) == 0x81000000U ? 1 : 0) ||
        (addr & 0xf8000000U) == 0x90000000U ? 1 : 0) ||
        (addr & 0xff000000U) == 0xc0000000U ? 1 : 0) ||
        (addr & 0xff800000U) == 0xc1000000U ? 1 : 0) ||
        (addr & 0xf8000000U) == 0xd0000000U ? 1 : 0) ||
        (addr & 0xffffc000U) == 0xe0000000U ? 1 : 0))
        Panic__Q24nw4r2dbFPCciPCce(lbl_804902C0, 0x477, lbl_804902C0 + 0xde, self);
    p = *(char **)(self + 0x3c);
    while (p && *(int *)(p + 12) != 1)
    {
        p = *(char **)(p + *(unsigned short *)(self + 0x42));
        while (p && *(int *)(p + 12) != 1)
            p = *(char **)(p + *(unsigned short *)(self + 0x42));
    }
    return p;
}

extern "C" char *fn_8035F41C(char *self, char *current)
{
    unsigned addr = (unsigned)self;
    char *p;
    if (!(((((((addr & 0xff000000U) == 0x80000000U ||
        (addr & 0xff800000U) == 0x81000000U ? 1 : 0) ||
        (addr & 0xf8000000U) == 0x90000000U ? 1 : 0) ||
        (addr & 0xff000000U) == 0xc0000000U ? 1 : 0) ||
        (addr & 0xff800000U) == 0xc1000000U ? 1 : 0) ||
        (addr & 0xf8000000U) == 0xd0000000U ? 1 : 0) ||
        (addr & 0xffffc000U) == 0xe0000000U ? 1 : 0))
        Panic__Q24nw4r2dbFPCciPCce(lbl_804902C0, 0x47e, lbl_804902C0 + 0xde, self);
    p = *(char **)(current + *(unsigned short *)(self + 0x42) + 4);
    while (p && *(int *)(p + 12) != 1)
        p = *(char **)(p + *(unsigned short *)(self + 0x42) + 4);
    return p;
}

extern "C" {
extern void Panic__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
}
extern "C" void* fn_8035F564(char* self, char* node)
{
    unsigned short offset;
    char* next;
    int valid5 = 1, valid4 = 1, valid3 = 1, valid2 = 1, valid1 = 1, valid0 = 1;
    unsigned int high = (unsigned int)self & 0xFF000000;
    if (!(high == 0x80000000 || ((unsigned int)self & 0xFF800000) == 0x81000000)) valid0 = 0;
    if (!(valid0 || ((unsigned int)self & 0xF8000000) == 0x90000000)) valid1 = 0;
    if (!(valid1 || high == 0xC0000000)) valid2 = 0;
    if (!(valid2 || ((unsigned int)self & 0xFF800000) == 0xC1000000)) valid3 = 0;
    if (!(valid3 || ((unsigned int)self & 0xF8000000) == 0xD0000000)) valid4 = 0;
    if (!(valid4 || ((unsigned int)self & 0xFFFFC000) == 0xE0000000)) valid5 = 0; 
    if (!valid5) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804902C0, 0x485, lbl_804902C0 + 0xDE, self);
    }
    offset = *(unsigned short*)(self + 0x42);
    next = *(char**)(node + offset);
    while (next && *(int*)(next + 0xC) != 1) {
        next = *(char**)(next + offset);
    }
    return next;
}

#pragma pop
