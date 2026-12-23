#pragma cplusplus off
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class VObj {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(void*);
    virtual void v4(); virtual void v5(); virtual int v6(int); virtual void v7(int, int);
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21();
};
struct V4 { float x0, y0, x1, y1; };
struct V2x { float x, y; };
typedef V2x V2;
extern "C" void fn_80442D7C(V2 *out, int a, int b);
extern "C" int IsModulateVertexColor__Q36nw4hbm3lyt6detailFPQ36nw4hbm2ut5ColorUc(int, void*);
extern "C" void SetVertexFormat__Q36nw4hbm3lyt6detailFbUc(int, int);
extern "C" void DrawQuad__Q36nw4hbm3lyt6detailFRCQ36nw4hbm4math4VEC2RCQ36nw4hbm3lyt4SizeUcPA4_CQ36nw4hbm4math4VEC2PCQ36nw4hbm2ut5ColorUc(V2*, V2*, int, V2 (*)[4], void*, int);
extern "C" unsigned char lbl_804D3438[];
class QObj { public: virtual void q0(); virtual void q1(); virtual void q2(); virtual int q3(int, void*); };
struct Obj4 { int pad; QObj *o; };
class DrawObject : public VObj {
public:
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25(long long *, V4 *, int);
    virtual void v26(long long *, int *, V4 *, int);
    virtual void v27(long long *, int *, V4 *, int);
    virtual void v28(long long *, int *, V4 *, int);
};
extern "C" long long GetVtxPos__Q36nw4hbm3lyt4PaneCFv(void *);
extern "C" void fn_80447D7C(V4 *, int, int, int *);
extern "C" int FindAnimationLink__Q36nw4hbm3lyt4PaneFPQ36nw4hbm3lyt13AnimTransform(void*);
extern "C" void SetAnimationEnable__Q36nw4hbm3lyt4PaneFPQ36nw4hbm3lyt13AnimTransformbb(void*, int, int, int);
struct B4 { unsigned char a, b, c, d; };
struct P2 { unsigned char a, b; };
extern "C" void AnimateSelf__Q36nw4hbm3lyt4PaneFUl(void*);
extern "C" void UnbindAnimationSelf__Q36nw4hbm3lyt4PaneFPQ36nw4hbm3lyt13AnimTransform(void*, void*);
class SearchObject2 {
public:
    virtual void s08(); virtual void s0C(); virtual void *s10(const void *, int);
    virtual void s14(); virtual void s18(); virtual void s1C(); virtual void s20();
    virtual void s24(); virtual void s28(); virtual void s2C(); virtual void s30();
    virtual void s34(); virtual void s38(); virtual void s3C(); virtual void *s40(const void *, int);
};
extern "C" int fn_80447E7C(char *p, unsigned int i);
extern "C" void fn_80447EA4(VObj *o);

#pragma cplusplus on
extern "C" int fn_80443DB0(void *p);
extern "C" int EqualsMaterialName__Q36nw4hbm3lyt6detailFPCcPCc(const void *a, const void *b);
extern "C" char lbl_804D3474[];
class LayoutResource {
public:
    virtual void destroy(int);
};
extern "C" void *mspAllocator__Q36nw4hbm3lyt6Layout[4];
extern "C" void MEMFreeToAllocator(void *, void *);
extern "C" void Free__Q46nw4hbm3lyt6detail11TexCoordAryFv(void *);
extern "C" void __dt__Q36nw4hbm2ut5ColorFv(void *, int);
extern "C" void __destroy_arr(void *, void (*)(void *, int), int, int);
extern "C" void __dt__Q36nw4hbm3lyt4PaneFv(void *, int);
extern "C" void __dl__FPv(void *);
#pragma optimization_level 3
extern "C" void __ct__Q36nw4hbm3lyt4PaneFPCQ46nw4hbm3lyt3res4Pane(void *);
extern "C" void fn_8043FD74(void *, int);
extern "C" void *fn_8043FD80(void *, void *, void *);
extern "C" void __construct_array(void *, void *, void *, int, int);
extern "C" void __ct__Q46nw4hbm3lyt6detail11TexCoordAryFv(void *);
extern "C" void Reserve__Q46nw4hbm3lyt6detail11TexCoordAryFUc(void *, unsigned char);
extern "C" void Copy__Q46nw4hbm3lyt6detail11TexCoordAryFPCvUc(void *, void *, unsigned char);
extern "C" void *MEMAllocFromAllocator(void *, int);
extern "C" void *__myalloc(void *, int);
extern "C" void *fn_80445A24(char *self, char *res, char *desc)
{
    char *o4;
    char *tx;
    int *tbl;
    char *tblc;
    int num;
    unsigned int cnt;
    unsigned int i;

    __ct__Q36nw4hbm3lyt4PaneFPCQ46nw4hbm3lyt3res4Pane(self);
    *(void **)self = lbl_804D3474;
    o4 = self + 0xe4;
    __construct_array(o4, (void *)fn_8043FD74, (void *)__dt__Q36nw4hbm2ut5ColorFv, 0x4, 0x4);
    __ct__Q46nw4hbm3lyt6detail11TexCoordAryFv(o4 + 0x10);
    tx = res + *(int *)(res + 0x60);
    tblc = *(char **)(desc + 8);
    tbl = (int *)(tblc + 0xc);
    cnt = *(unsigned char *)(tx + 0x12);
    *(float *)(self + 0xd4) = *(float *)(res + 0x4c);
    *(float *)(self + 0xd8) = *(float *)(res + 0x50);
    *(float *)(self + 0xdc) = *(float *)(res + 0x54);
    *(float *)(self + 0xe0) = *(float *)(res + 0x58);
    *(int *)(self + 0xe4) = *(int *)tx;
    *(int *)(self + 0xe8) = *(int *)(tx + 4);
    *(int *)(self + 0xec) = *(int *)(tx + 8);
    *(int *)(self + 0xf0) = *(int *)(tx + 0xc);
    if (cnt != 0) {
        int c;
        if (cnt > 8)
            c = 8;
        else
            c = cnt;
        Reserve__Q46nw4hbm3lyt6detail11TexCoordAryFUc(self + 0xf4, c);
        if (*(unsigned char *)(self + 0xf4) != 0)
            Copy__Q46nw4hbm3lyt6detail11TexCoordAryFPCvUc(self + 0xf4, tx + 0x14, c);
        void *t = __myalloc(mspAllocator__Q36nw4hbm3lyt6Layout[0], 0x5c);
        if (t != 0)
            t = fn_8043FD80(t, tblc + tbl[*(unsigned short *)(tx + 0x10)], desc);
        *(void **)(self + 0x28) = t;
        *(void **)(self + 0xfc) = 0;
        *(unsigned char *)(self + 0x100) = 0;
        num = *(unsigned char *)(res + 0x5c);
        if (num != 0) {
            t = __myalloc(mspAllocator__Q36nw4hbm3lyt6Layout[0], (unsigned char)num << 3);
            *(void **)(self + 0xfc) = t;
            if (t != 0) {
                char *e;
                *(unsigned char *)(self + 0x100) = *(unsigned char *)(res + 0x5c);
                e = res + *(int *)(res + 0x64);
                for (i = 0; i < *(unsigned char *)(self + 0x100); i++) {
                    char *q = res + *(int *)e;
                    *(unsigned char *)(*(char **)(self + 0xfc) + i * 8) = *(unsigned char *)(q + 2);
                    *(void **)(*(char **)(self + 0xfc) + i * 8 + 4) = 0;
                    t = __myalloc(mspAllocator__Q36nw4hbm3lyt6Layout[0], 0x5c);
                    if (t != 0)
                        t = fn_8043FD80(t, tblc + tbl[*(unsigned short *)q], desc);
                    *(void **)(*(char **)(self + 0xfc) + i * 8 + 4) = t;
                    e += 4;
                }
            }
        }
    }
    return self;
}

extern "C" char *fn_80445C34(char *p, int del)
{
    if (p) {
        *(void **)p = lbl_804D3474;
        if (*(char **)(p + 0xfc)) {
            for (int i = 0; i < *(unsigned char *)(p + 0x100); ++i) {
                char *obj = (*(char ***)(p + 0xfc))[2*i+1];
                (*(void (***)(void *, int))obj)[2](obj, -1);
                MEMFreeToAllocator(mspAllocator__Q36nw4hbm3lyt6Layout[0], (*(char ***)(p + 0xfc))[2*i+1]);
            }
            MEMFreeToAllocator(mspAllocator__Q36nw4hbm3lyt6Layout[0], *(char **)(p + 0xfc));
        }
        char *child = *(char **)(p + 0x28);
        if (child && !*(unsigned char *)(child + 0x54)) {
            (*(void (***)(void *, int))child)[2](child, -1);
            MEMFreeToAllocator(mspAllocator__Q36nw4hbm3lyt6Layout[0], *(char **)(p + 0x28));
            *(char **)(p + 0x28) = 0;
        }
        Free__Q46nw4hbm3lyt6detail11TexCoordAryFv(p + 0xf4);
        if (p + 0xe4)
            __destroy_arr(p + 0xe4, __dt__Q36nw4hbm2ut5ColorFv, 4, 4);
        __dt__Q36nw4hbm3lyt4PaneFv(p, 0);
        if (del > 0)
            __dl__FPv(p);
    }
    return p;
}
extern "C" void *fn_80445D78(char *p, const void *key, int recurse)
{
    int r;
    int i, off;
    if (*(int *)(p + 0x28) != 0) {
        r = EqualsMaterialName__Q36nw4hbm3lyt6detailFPCcPCc((char *)*(int *)(p + 0x28) + 4, key);
        if (r != 0)
            return *(void **)(p + 0x28);
    }
    for (i = 0, off = 0; i < *(unsigned char *)(p + 0x100); off += 8, i++) {
        VObj *o = *(VObj **)(*(char **)(p + 0xfc) + off + 4);
        r = EqualsMaterialName__Q36nw4hbm3lyt6detailFPCcPCc((char *)o + 4, key);
        if (r != 0)
            return *(void **)(*(char **)(p + 0xfc) + i * 8 + 4);
    }
    if (recurse) {
        SearchObject2 *end = (SearchObject2 *)(p + 0x14);
        SearchObject2 *node = (SearchObject2 *)*(void **)(p + 0x14);
        for (; node != end; node = (SearchObject2 *)*(void **)node) {
            SearchObject2 *child = (SearchObject2 *)((void **)node - 1);
            void *res = child->s40(key, 1);
            if (res != 0)
                return res;
        }
    }
    return 0;
}

extern "C" int fn_80445E74(char *p, int a)
{
    int r = FindAnimationLink__Q36nw4hbm3lyt4PaneFPQ36nw4hbm3lyt13AnimTransform(p);
    int off, i;
    if (r != 0) return r;
    for (i = 0, off = 0; i < *(unsigned char *)(p + 0x100); off += 8, i++) {
        VObj *o = *(VObj **)(*(char **)(p + 0xfc) + off + 4);
        r = o->v6(a);
        if (r != 0) return r;
    }
    return 0;
}

extern "C" void fn_80445F18(char *p, int a, int b, int c)
{
    int off, i;
    for (i = 0, off = 0; i < *(unsigned char *)(p + 0x100); off += 8, i++) {
        VObj *o = *(VObj **)(*(char **)(p + 0xfc) + off + 4);
        o->v7(a, b);
    }
    SetAnimationEnable__Q36nw4hbm3lyt4PaneFPQ36nw4hbm3lyt13AnimTransformbb(p, a, b, c);
}

extern "C" void fn_80445FAC(unsigned char *d, char *s, int n)
{
    P2 *p = (P2 *)(s + n * 4 + 0xe4);
    P2 x = p[0];
    P2 y = p[1];
    d[0] = x.a;
    d[1] = x.b;
    d[2] = y.a;
    d[3] = y.b;
}

extern "C" void fn_80445FD8(char* p, int i, B4* s) {
    volatile B4 *d = (B4*)(p + 0xe4) + i;
    d->a = s->a;
    d->b = s->b;
    d->c = s->c;
    d->d = s->d;
}

extern "C" unsigned char fn_80446004(char *p, unsigned int i)
{
  int new_var2;
  int new_var;
  new_var2 = 3;
  return *(((p + (i & (~3))) + (new_var = i & new_var2)) + 0xe4);
}

extern "C" void fn_8044601C(char* p, unsigned int i, unsigned char v) {
    *(p + (i & ~3u) + (i & 3) + 0xe4) = v;
}

extern "C" void fn_80446034(DrawObject *o)
{
    unsigned char *p = (unsigned char *)o;
    V4 bounds, temp;
    long long pos;
    volatile unsigned int value[2];
    unsigned long long xy;
    o->v22();
    fn_80447D7C(&temp, (int)o, p[0x100], *(int **)(p + 0xfc));
    *(int *)&bounds.x0 = *(int *)&temp.x0;
    *(int *)&bounds.y0 = *(int *)&temp.y0;
    *(int *)&bounds.x1 = *(int *)&temp.x1;
    *(int *)&bounds.y1 = *(int *)&temp.y1;
    xy = GetVtxPos__Q36nw4hbm3lyt4PaneCFv(o);
    ((unsigned int *)&pos)[0] = xy >> 32;
    ((unsigned int *)&pos)[1] = xy;
    value[0] = xy >> 32;
    value[1] = xy;
    o->v25(&pos, &bounds, p[0xce]);
    switch (p[0x100]) {
    case 1:
        o->v26(&pos, *(int **)(p + 0xfc), &bounds, p[0xce]);
        break;
    case 4:
        o->v27(&pos, *(int **)(p + 0xfc), &bounds, p[0xce]);
        break;
    case 8:
        o->v28(&pos, *(int **)(p + 0xfc), &bounds, p[0xce]);
        break;
    }
}

extern "C" void fn_80446174(char *p, unsigned int f)
{
  unsigned int new_var;
  new_var = f;
  AnimateSelf__Q36nw4hbm3lyt4PaneFUl(p);
  if ((p[0xcf] & 1) || (!(new_var & 1)))
  {
    int off;
    int i = 0;
    off = 0;
    for (; i < (*((unsigned char *) (p + 0x100))); i++)
    {
      (*((VObj **) (((*((char **) (p + 0xfc))) + off) + 4)))->v5();
      off += 8;
    }

  }
}

extern "C" void fn_80446204(char* p, void* a) {
    int off = 0;
    int i = 0;
    for (; i < *(unsigned char*)(p + 0x100); i++) {
        (*(VObj**)(*(char**)(p + 0xfc) + off + 4))->v3(a);
        off += 8;
    }
    UnbindAnimationSelf__Q36nw4hbm3lyt4PaneFPQ36nw4hbm3lyt13AnimTransform(p, a);
}

extern "C" int fn_80447E7C(char *p, unsigned int i)
{
    if (i >= *(unsigned char *)(p + 0x100)) {
        return 0;
    }
    return *(int *)(*(char **)(p + 0xfc) + i * 8 + 4);
}

void fn_80447EA4(VObj *o)
{
    o->v21();
}

extern "C" void fn_80442D7C(V2 *out, int a, int b);

extern "C" void fn_80447D7C(V4 *out, int unused, int type, int *p)
{
    V4 l = { 0, 0, 0, 0 };
    V2 first;
    V2 a;
    V2 b;
    switch (type) {
    case 1:
        fn_80442D7C(&first, p[1], 0);
        l.x0 = first.x; l.y0 = first.y;
        l.x1 = first.x; l.y1 = first.y;
        break;
    case 4:
    case 8:
        fn_80442D7C(&a, p[1], 0);
        l.x0 = a.x; l.y0 = a.y;
        fn_80442D7C(&b, p[7], 0);
        a.x = b.x; a.y = b.y;
        l.x1 = a.x; l.y1 = a.y;
        break;
    }
    *(int *)&out->x0 = *(int *)&l.x0;
    *(int *)&out->y0 = *(int *)&l.y0;
    *(int *)&out->x1 = *(int *)&l.x1;
    *(int *)&out->y1 = *(int *)&l.y1;
}

extern "C" char lbl_80554220[];
extern "C" void *fn_80447EB4(void)
{
    return lbl_80554220;
}
extern "C" int IsModulateVertexColor__Q36nw4hbm3lyt6detailFPQ36nw4hbm2ut5ColorUc(int, void*);
extern "C" void SetVertexFormat__Q36nw4hbm3lyt6detailFbUc(int, int);
extern "C" void DrawQuad__Q36nw4hbm3lyt6detailFRCQ36nw4hbm4math4VEC2RCQ36nw4hbm3lyt4SizeUcPA4_CQ36nw4hbm4math4VEC2PCQ36nw4hbm2ut5ColorUc(V2*, V2*, int, V2 (*)[4], void*, int);
extern "C" unsigned char lbl_804D3438[];
