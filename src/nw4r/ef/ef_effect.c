// Merged from 3 source pieces in address order.

// --- src/nw4r/ef/ef_effect.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char __vt__Q34nw4r2ef6Effect[];
extern void List_Init__Q24nw4r2utFPQ34nw4r2ut4ListUs(void *, int);

// nw4r::ef::Effect::Effect()
char *__ct__Q34nw4r2ef6EffectFv(char *p)
{
    *(void **)(p + 0x1c) = __vt__Q34nw4r2ef6Effect;
    List_Init__Q24nw4r2utFPQ34nw4r2ut4ListUs(p + 0x24, 0x14);
    List_Init__Q24nw4r2utFPQ34nw4r2ut4ListUs(p + 0x30, 0x14);
    *(short *)(p + 0x3c) = 0;
    List_Init__Q24nw4r2utFPQ34nw4r2ut4ListUs(p + 0x90, 0x30);
    return p;
}
#pragma pop

// --- src/nw4r/ef/ef_effect_8036C1D0.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char __vt__Q34nw4r2ef6Effect[];
int fn_8036CB80(void *);
void __dl__FPv(void *);
// nw4r::ef::Effect::~Effect()
void *__dt__Q34nw4r2ef6EffectFv(void *p, int flag) {
    if (p != 0) {
        *(void **)((char *)p + 0x1c) = __vt__Q34nw4r2ef6Effect;
        fn_8036CB80(p);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
#pragma pop

// --- src/nw4r/ef/ef_effect_8036C230.c
#pragma push
// ef_effect.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 14 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_8036C230.c
#pragma push

#pragma pop

// --- auto/text_8036C564.c
#pragma push
typedef struct {
    char unk_0x0[0x20];
    void *unk_0x20;
} Unk8036C564;

extern int fn_8036DB30(void *, Unk8036C564 *);
extern int fn_8036CB80(void *);
int fn_8036C564(Unk8036C564 *obj)
{
    return fn_8036DB30(obj->unk_0x20, obj);
}

int fn_8036C570(void *obj)
{
    return fn_8036CB80(obj);
}
#pragma pop

// --- auto/text_8036C574.c
#pragma push

#pragma pop

// --- auto/text_8036C814.c
#pragma push

#pragma pop

// --- auto/text_8036CA04.c
#pragma push
#pragma cplusplus on
extern "C" int fn_8036CA04(void *self, unsigned int mask);
#pragma pop

// --- auto/text_8036CB80.c
#pragma push

#pragma pop

// --- auto/text_8036CD64.c
#pragma push
void Panic__Q24nw4r2dbFPCciPCce(const char *fmt, int line, const char *file, ...);
int fn_8037D650(void *src, void *dst, unsigned short count);
int fn_8036E890(int);
extern char lbl_80490CB0[];
int fn_8036CD64(unsigned char *self)
{
    int total = 0;
    unsigned short n;
    unsigned short i;
    int buf[512];

    if (*(unsigned short *)(self + 0x2c) >= 0x200) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80490CB0, 0xbb, lbl_80490CB0 + 0x10f);
    }
    n = (unsigned short)fn_8037D650(self + 0x1c + 8, buf, *(unsigned short *)(self + 0x1c + 0x10));
    for (i = 0; i < n; i++) {
        total += fn_8036E890(buf[i]);
    }
    return total;
}
#pragma pop

// --- auto/text_8036CE10.c
#pragma push

#pragma pop

// --- auto/text_8036D2C4.c
#pragma push
#pragma cplusplus on
class Disp { public: virtual void v0(); virtual void v1(); virtual void v2(void *, int); };
struct Obj { char pad[0x50]; unsigned int flags; char pad2[0x48]; Disp *d; };

// nw4r::ef::Effect::Draw(const nw4r::ef::DrawInfo&)
extern "C" void Draw__Q34nw4r2ef6EffectFRCQ34nw4r2ef8DrawInfo(Obj *o, int a) {
    if (o->flags & 2) return;
    o->d->v2(o, a);
}

// nw4r::ef::Effect::GetNumEmitter() const
extern "C" unsigned short GetNumEmitter__Q34nw4r2ef6EffectCFv(void *p) { return *(unsigned short *)((char *)p + 0x2c); }
#pragma pop

// --- auto/text_8036D2FC.c
#pragma push
extern char lbl_80490CB0[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void List_GetNth__Q24nw4r2utFPCQ34nw4r2ut4ListUs(void *, unsigned);

void fn_8036D2FC(char *self, unsigned idx) {
    if (idx >= *(unsigned short *)(self + 0x2c)) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80490CB0, 0x1ae, lbl_80490CB0 + 0x162);
    }
    List_GetNth__Q24nw4r2utFPCQ34nw4r2ut4ListUs(self + 0x24, idx);
}
#pragma pop

// --- auto/text_8036D360.c
#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma global_optimizer off
extern void *List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(void *, void *);
extern int fn_80371BD8(void *, int, int, int, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size reset
#pragma global_optimizer reset
#pragma frame_pointer off
int fn_8036D360(char *self, int a, int b, int c)
{
    int total = 0;
    void *entry = List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(self + 0x24, 0);
    while (entry != 0) {
        void *next = List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(self + 0x24, entry);
        total += fn_80371BD8(entry, a, b, c, 0);
        entry = next;
    }
    return total;
}
#pragma pop

// --- auto/text_8036D3E8.c
#pragma push
void *List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(void *list, void *node);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8036D3E8(char *self, void (*cb)(void *, void *), void *arg, int flag, void *target)
{
    int count = 0;
    void *node = List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(self + 0x24, 0);

    while (node != 0) {
        void *next = List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(self + 0x24, node);
        if (flag != 0 || *(int *)((char *)node + 0xc) == 1) {
            int found = 0;
            void *p;
            for (p = node; p != 0; p = *(void **)((char *)p + 0xf4)) {
                if (p == target) {
                    found = 1;
                    break;
                }
            }
            if (found != 0) {
                cb(node, arg);
                count++;
            }
        }
        node = next;
    }
    return count;
}
#pragma pop

// --- auto/text_8036D4B8.c
#pragma push
extern void PSMTXCopy(void *, void *);
extern void fn_80371924(void *);
extern void *List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(void *, void *);
// nw4r::ef::Effect::SetRootMtx(const nw4r::math::MTX34&)
void SetRootMtx__Q34nw4r2ef6EffectFRCQ34nw4r4math5MTX34(char *self, void *arg) {
    void *p;
    PSMTXCopy(arg, self + 0x54);
    p = 0;
    while ((p = List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(self + 0x24, p)) != 0) {
        if (*(int *)((char *)p + 0xf4) == 0) {
            fn_80371924(p);
        }
    }
}
#pragma pop

// --- auto/text_8036D528.c
#pragma push

#pragma pop
#pragma pop
