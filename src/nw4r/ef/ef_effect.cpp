// Merged from 3 source pieces in address order.

extern "C" {
void List_Init__Q24nw4r2utFPQ34nw4r2ut4ListUs(void *, int);
int fn_8036CB80(void *);
void __dl__FPv(void *);
int fn_8036DB30(void *, void *);
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
int fn_8037D650(void *src, void *dst, unsigned short count);
int fn_8036E890(int);
extern char lbl_80490CB0[];
void List_GetNth__Q24nw4r2utFPCQ34nw4r2ut4ListUs(void *, unsigned);
extern void *List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(void *, void *);
int fn_80371BD8(void *, int, int, int, int);
void PSMTXCopy(void *, void *);
void fn_80371924(void *);
}

namespace nw4r {
namespace math { struct MTX34; }
namespace ef {

struct DrawInfo;

struct EffectPad0 { char pad[0x1c]; };

class Effect : public EffectPad0 {
public:
    Effect();
    ~Effect();
    virtual void SendClosing();
    virtual void DestroyFunc();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void Draw(const DrawInfo& rInfo);
    unsigned short GetNumEmitter() const;
    void SetRootMtx(const nw4r::math::MTX34& rMtx);
};

void Effect::SendClosing() {}
void Effect::DestroyFunc() {}
void Effect::v10() {}
void Effect::v14() {}
void Effect::v18() {}

} // namespace ef
} // namespace nw4r

// nw4r::ef::Effect::Effect()
nw4r::ef::Effect::Effect()
{
    List_Init__Q24nw4r2utFPQ34nw4r2ut4ListUs((char *)this + 0x24, 0x14);
    List_Init__Q24nw4r2utFPQ34nw4r2ut4ListUs((char *)this + 0x30, 0x14);
    *(short *)((char *)this + 0x3c) = 0;
    List_Init__Q24nw4r2utFPQ34nw4r2ut4ListUs((char *)this + 0x90, 0x30);
}

// nw4r::ef::Effect::~Effect()
nw4r::ef::Effect::~Effect()
{
    fn_8036CB80(this);
}

typedef struct {
    char unk_0x0[0x20];
    void *unk_0x20;
} Unk8036C564;

extern "C" {

int fn_8036C564(Unk8036C564 *obj)
{
    return fn_8036DB30(obj->unk_0x20, obj);
}

int fn_8036C570(void *obj)
{
    return fn_8036CB80(obj);
}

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

}

class Disp { public: virtual void v0(); virtual void v1(); virtual void v2(void *, int); };
struct Obj { char pad[0x50]; unsigned int flags; char pad2[0x48]; Disp *d; };

// nw4r::ef::Effect::Draw(const nw4r::ef::DrawInfo&)
void nw4r::ef::Effect::Draw(const nw4r::ef::DrawInfo& rInfo) {
    Obj *o = (Obj *)this;
    int a = (int)&rInfo;

    if (o->flags & 2) return;
    o->d->v2(o, a);
}

// nw4r::ef::Effect::GetNumEmitter() const
unsigned short nw4r::ef::Effect::GetNumEmitter() const { return *(unsigned short *)((char *)this + 0x2c); }

extern "C" {

void fn_8036D2FC(char *self, unsigned idx) {
    if (idx >= *(unsigned short *)(self + 0x2c)) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80490CB0, 0x1ae, lbl_80490CB0 + 0x162);
    }
    List_GetNth__Q24nw4r2utFPCQ34nw4r2ut4ListUs(self + 0x24, idx);
}

}

#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma global_optimizer off
#pragma use_lmw_stmw on
#pragma optimize_for_size reset
#pragma global_optimizer reset
#pragma frame_pointer off
extern "C" int fn_8036D360(char *self, int a, int b, int c)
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

#pragma push
extern "C" {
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
}
#pragma pop

// nw4r::ef::Effect::SetRootMtx(const nw4r::math::MTX34&)
void nw4r::ef::Effect::SetRootMtx(const nw4r::math::MTX34& rMtx) {
    char *self = (char *)this;
    void *arg = (void *)&rMtx;
    void *p;
    PSMTXCopy(arg, self + 0x54);
    p = 0;
    while ((p = List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(self + 0x24, p)) != 0) {
        if (*(int *)((char *)p + 0xf4) == 0) {
            fn_80371924(p);
        }
    }
}
