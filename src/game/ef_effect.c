// ef_effect.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 14 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

#define VCALL_CE10(o, off) ((*(void (**)(void *))(*(char **)((char *)(o) + 0x1c) + (off)))(o))

// --- auto/text_8036C230.c
#pragma push
#pragma cplusplus on
extern "C" void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern "C" void OSReport(const char *fmt, ...);
extern "C" void PSMTXIdentity(void *);
extern "C" void List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(void *list, void *data);
extern "C" char lbl_80490CB0[];
extern "C" float lbl_8055EBB0;
static inline int isvalidobj_8036C230(void *obj)
{
    unsigned long mask = (unsigned long)obj;
    return ((mask & 0xFF000000) == 0x80000000) || ((mask & 0xFF800000) == 0x81000000) ||
           ((mask & 0xF8000000) == 0x90000000) || ((mask & 0xFF000000) == 0xC0000000) ||
           ((mask & 0xFF800000) == 0xC1000000) || ((mask & 0xF8000000) == 0xD0000000) ||
           ((mask & 0xFFFFC000) == 0xE0000000);
}
extern "C" void *fn_8036C230(char *self, void *obj, void *arg, int a)
{
    char *et;
    float zero;
    if (!isvalidobj_8036C230(obj)) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80490CB0, 0x2c, lbl_80490CB0 + 0xe, obj);
    }
    if (!isvalidobj_8036C230(arg)) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80490CB0, 0x2d, lbl_80490CB0 + 0x44, arg);
    }
    *(void **)(self + 0x10) = 0;
    *(int *)(self + 0xc) = 1;
    *(void **)(self + 0x24) = 0;
    *(unsigned short *)(self + 0x2c) = 0;
    *(void **)(self + 0x28) = 0;
    *(void **)(self + 0x30) = 0;
    *(unsigned short *)(self + 0x38) = 0;
    *(void **)(self + 0x34) = 0;
    *(unsigned short *)(self + 0x3c) = 0;
    *(int *)(self + 0x9c) = *(int *)((char *)obj + 4);
    PSMTXIdentity(self + 0x54);
    zero = lbl_8055EBB0;
    *(void **)(self + 0x20) = obj;
    *(void **)(self + 0x44) = 0;
    *(void **)(self + 0x48) = 0;
    *(void **)(self + 0x4c) = 0;
    *(void **)(self + 0x50) = 0;
    *(float *)(self + 0x84) = zero;
    *(float *)(self + 0x88) = zero;
    *(float *)(self + 0x8c) = zero;
    {
        char *mgr = *(char **)obj;
        et = (char *)(*(void *(**)(void *))(*(char **)mgr + 0x24))(mgr);
    }
    if (!et) {
        OSReport(lbl_80490CB0 + 0x75, *(void **)arg);
        return 0;
    }
    if (!(*(int (**)(void *, char *, void *, int))(*(char **)(et + 0x1c) + 0x10))(et, self, arg, 0x80)) {
        char *mgr = *(char **)obj;
        (*(void (**)(void *, char *))(*(char **)mgr + 0x28))(mgr, et);
        OSReport(lbl_80490CB0 + 0x94, *(void **)arg);
        return 0;
    }
    List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(self + 0x24, et);
    {
        unsigned short *cnt = (unsigned short *)(self + 0x3c);
        *cnt += 1;
        *(int *)(et + 0xc) = 1;
    }
    *(unsigned short *)(et + 0xe8) += a;
    return et;
}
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

#pragma push
#pragma cplusplus on
extern "C" void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern "C" void List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv(void *list, void *data);
extern "C" void List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(void *list, void *data);
extern "C" char lbl_80490CB0[];
extern "C" char lbl_804B0D44[];
extern "C" char lbl_804B0D20[];
extern "C" char lbl_804B0DF4[];
extern "C" char lbl_804B0DB8[];
#pragma push
#pragma optimize_for_size on
extern void List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv(void *list, void *data);
extern char lbl_804B0D44[];
extern char lbl_804B0D20[];
extern char lbl_804B0DF4[];
extern char lbl_804B0DB8[];
int fn_8036C574(char *self, unsigned int mask, char *obj)
{
    char *p;
    if ((((mask & 0xFF000000) == 0x80000000) ||
         ((mask & 0xFE000000) == 0x7F000000) ||
         ((mask & 0xF8000000) == 0x70000000) ||
         ((mask & 0xFF000000) == 0x40000000) ||
         ((mask & 0xFE000000) == 0x3F000000) ||
         ((mask & 0xF8000000) == 0x30000000) ||
         ((mask & 0xFFFFC000) == 0x20000000)) ? 0 : 1) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80490CB0, 0x64, lbl_80490CB0 + 0xb7, mask);
    }
    p = *(char **)(obj + 0xf4);
    if (p != 0) {
        if (*(int *)(p + 0x10) == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804B0D44, 0x6c, lbl_804B0D20);
        }
        if (--*(int *)(p + 0x10) == 0 && *(int *)(p + 0xc) == 2) {
            (*(void (**)(void *))(*(char **)(p + 0x1c) + 8))(p);
        }
    }
    p = *(char **)(obj + 0xf8);
    if (p != 0) {
        if (*(int *)(p + 0x10) == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804B0D44, 0x6c, lbl_804B0D20);
        }
        if (--*(int *)(p + 0x10) == 0 && *(int *)(p + 0xc) == 2) {
            (*(void (**)(void *))(*(char **)(p + 0x1c) + 8))(p);
        }
        *(char **)(obj + 0xf8) = 0;
    }
    p = *(char **)(obj + 0xbc);
    if (*(int *)(p + 0x10) == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804B0D44, 0x6c, lbl_804B0D20);
    }
    if (--*(int *)(p + 0x10) == 0 && *(int *)(p + 0xc) == 2) {
        (*(void (**)(void *))(*(char **)(p + 0x1c) + 8))(p);
    }
    if (*(unsigned short *)(self + 0x2c) < *(unsigned short *)(self + 0x3c)) {
        List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv(self + 0x24, obj);
        List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(self + 0x30, obj);
        *(int *)(obj + 0xc) = 3;
        return 1;
    }
    Panic__Q24nw4r2dbFPCciPCce(lbl_804B0DF4, 0x86, lbl_804B0DB8);
    List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv(self + 0x24, obj);
    List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(self + 0x30, obj);
    *(int *)(obj + 0xc) = 3;
    return 1;
}
#pragma pop

#pragma cplusplus on
extern "C" int fn_8036CA04(void *self_, unsigned int mask)
{
    char *self = (char *)self_;
    if ((mask & 0x80ff0000) == 0
        && (mask & 0xfeff0000) != 0 && (mask & 0xf8ff0000) != 0
        && (mask & 0x80ff0000) != 0x80000000 && (mask & 0xfeff0000) != 0xfe000000
        && (mask & 0xf8ff0000) != 0xf8000000 && (mask & 0xfffc0000) != 0x20000000) {
        extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
        extern char lbl_80490CB0[];
        Panic__Q24nw4r2dbFPCciPCce(lbl_80490CB0, 0x97, lbl_80490CB0 + 0xb7);
    }
    if (*(int *)(self + 0xc) != 1) {
        return 0;
    }
    {
        unsigned short *p = (unsigned short *)(self + 0x3c);
        *p = *p - 1;
    }
    (*(void (**)(void *))((char *)(*(void **)(self + 0x1c)) + 0xc))(self);
    *(int *)(self + 0xc) = 2;
    if (*(int *)(self + 0x10) == 0) {
        (*(void (**)(void *))((char *)(*(void **)(self + 0x1c)) + 8))(self);
    }
    return 1;
}

#pragma pop

// --- auto/text_8036C574.c
#pragma push

#pragma pop

// --- auto/text_8036C814.c
#pragma push
#pragma cplusplus on
class EfEffectC814 {
public:
    char unk_0x0[0x20];
    void *unk_0x20;
    char unk_0x28[0x14];
    unsigned short num;
    char unk_0x3e[2];
};
class EfObjC814 {
public:
    char unk_0x0[0x1c];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual int v04(EfEffectC814 *self, unsigned int mask, void *a);
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void *v09();
    virtual void v0a(void *);
};
#pragma pop

// --- auto/text_8036CA04.c
#pragma push
#pragma cplusplus on
extern "C" int fn_8036CA04(void *self, unsigned int mask);
#pragma pop

// --- auto/text_8036CB80.c
#pragma push
extern char lbl_80490CB0[];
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
extern void *List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(void *, void *);

#pragma pop

// --- auto/text_8036D2C4.c
#pragma push
#pragma cplusplus on
class Disp { public: virtual void v0(); virtual void v1(); virtual void v2(void *, int); };
struct Obj { char pad[0x50]; unsigned int flags; char pad2[0x48]; Disp *d; };

extern "C" void Draw__Q34nw4r2ef6EffectFRCQ34nw4r2ef8DrawInfo(Obj *o, int a) {
    if (o->flags & 2) return;
    o->d->v2(o, a);
}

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

#pragma push
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern void Warning__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern void List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(void *list, void *data);
extern char lbl_80498994[];
extern char lbl_80498960[];
static inline int IsValidPtrIf05BC0_8036D528(const void *p)
{
    unsigned long v = (unsigned long)p;
    return ((v & 0xFF000000) == 0x80000000) || ((v & 0xFF800000) == 0x81000000) ||
           ((v & 0xF8000000) == 0x90000000) || ((v & 0xFF000000) == 0xC0000000) ||
           ((v & 0xFF800000) == 0xC1000000) || ((v & 0xF8000000) == 0xD0000000) ||
           ((v & 0xFFFFC000) == 0xE0000000);
}
#pragma use_lmw_stmw on
char *fn_8036D528(char *self, char **objp, int a, int b)
{
    char *obj = *objp;
    char *et;
    if (!IsValidPtrIf05BC0_8036D528(obj))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80498994, 0x5f, lbl_80498960, obj);
    obj = *objp;
    if (!IsValidPtrIf05BC0_8036D528(obj))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80490CB0, 0x79, lbl_80490CB0 + 0x44, obj);
    if ((*(unsigned *)(obj + 8) & 2) == 0)
        Warning__Q24nw4r2dbFPCciPCce(lbl_80490CB0, 0x7d, lbl_80490CB0 + 0xec, *(char **)obj);
    et = (char *)(*(void *(**)(void *))(**(char ***)(self + 0x20) + 0x24))(*(void **)(self + 0x20));
    if (!et)
        return 0;
    if (!(*(int (**)(void *, char *, char *, int, int))(*(char **)(et + 0x1c) + 0x10))(et, self, obj, (int)objp, a)) {
        (*(void (**)(void *, char *))(**(char ***)(self + 0x20) + 0x28))(*(void **)(self + 0x20), et);
        return 0;
    }
    List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(self + 0x24, et);
    *(unsigned short *)(self + 0x3c) += 1;
    *(int *)(et + 0xc) = 1;
    *(unsigned short *)(et + 0xe8) += b;
    return et;
}
#pragma pop

#pragma pop

// --- auto/text_8036D528.c
#pragma push
static inline int isvalidobj_8036D528(unsigned mask)
{
    int ok;
    int r9, r8, r7, r6, r5, r4;
    ok = ((mask & 0xFF000000) == 0x80000000) || ((mask & 0xFE000000) == 0x7F000000);
    r9 = 1; r8 = 1; r7 = 1; r6 = 1; r5 = 1; r4 = 1;
    if ((mask & 0xF8000000) == 0x70000000) r9 = 0;
    if ((mask & 0xFF000000) == 0x40000000) r8 = 0;
    if ((mask & 0xFE000000) == 0x3F000000) r7 = 0;
    if ((mask & 0xF8000000) == 0x30000000) r6 = 0;
    if ((mask & 0xFFFFC000) == 0x20000000) r5 = 0;
    return ok || r9 == 0 || r8 == 0 || r7 == 0 || r6 == 0 || r5 == 0;
}
#pragma pop
