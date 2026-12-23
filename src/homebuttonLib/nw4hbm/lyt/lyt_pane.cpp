// lyt_pane.cpp: native C++ (homebuttonLib nw4hbm lyt pane split).

class Returned {
public:
    unsigned char pad[0xe];
    bool unk_0xE;
};

class DispatchObject {
public:
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14(int);
    virtual void slot18(unsigned short, void *);
    virtual void slot1C(unsigned short, void *);
    virtual Returned *slot20(int);
};

class DispatchObject2 {
public:
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14(int);
    virtual void slot18(unsigned short, void *);
    virtual void slot1C(unsigned short, void *);
    virtual void *slot20(int);
    virtual void slot24();
    virtual void slot28();
    virtual void slot2C();
    virtual void slot30();
    virtual void slot34();
    virtual void slot38();
    virtual void slot3C();
    virtual void slot40();
    virtual void slot44();
    virtual void slot48(int, int);
};

struct DispatchNode {
    DispatchNode *next;
    DispatchNode *prev;
    DispatchObject *object;
    unsigned short id;
    bool disabled;
};

class SearchObject {
public:
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1C();
    virtual void slot20();
    virtual void slot24();
    virtual void slot28();
    virtual void slot2C();
    virtual void slot30();
    virtual void slot34();
    virtual void slot38();
    virtual void *slot3C(const void *, int);
    virtual void *slot40(const void *, int);
    virtual void slot44();
    virtual void slot48(void *, int);
    virtual void slot4C();
    virtual void slot50();
};

class VObj {
public:
    virtual void s08(); virtual void s0C(); virtual void s10(); virtual void s14();
    virtual void s18(); virtual void s1C();
    virtual void *s20(const void *);
    virtual void s24(const void *, int);
    virtual void s28(); virtual void s2C(); virtual void s30(); virtual void s34();
    virtual void s38(); virtual void s3C(); virtual void s40(); virtual void s44();
    virtual void s48(); virtual void s4C(); virtual void s50(); virtual void s54();
    virtual void s58(const void *, int, int);
};

class ChildA {
public:
    virtual void s08();
    virtual void s0C();
    virtual void s10(int);
    virtual void s14(int);
};
class ChildB {
public:
    virtual void s08();
    virtual void s0C();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1C(int);
};
class ParentA {
public:
    virtual void s08();
    virtual void s0C();
    virtual void s10();
    virtual void s14();
    virtual void s18();
};
class ParentB {
public:
    virtual void s08();
    virtual void s0C();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1C();
    virtual void s20();
};
class ParentC {
public:
    virtual void s08();
    virtual void s0C();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1C();
    virtual void s20();
    virtual void s24();
    virtual void s28();
    virtual void s2C();
    virtual void s30();
    virtual void s34();
    virtual void s38();
    virtual void s3C();
    virtual void s40();
    virtual void s44();
    virtual void s48();
    virtual void s4C();
    virtual void s50();
    virtual void s54();
    virtual void s58();
    virtual void s5C();
    virtual void s60();
};

extern "C" {
extern float lbl_80495DE8;
extern float lbl_80495E00;
extern void Insert__Q46nw4hbm2ut6detail12LinkListImplFQ56nw4hbm2ut6detail12LinkListImpl8IteratorPQ36nw4hbm2ut12LinkListNode(void *list, void *iterator, void *node);
extern void Erase__Q46nw4hbm2ut6detail12LinkListImplFQ56nw4hbm2ut6detail12LinkListImpl8Iterator(void *list, void *iterator);
extern int EqualsPaneName__Q36nw4hbm3lyt6detailFPCcPCc(const void *a, const void *b);
extern int EqualsMaterialName__Q36nw4hbm3lyt6detailFPCcPCc(const void *a, const void *b);
extern void *fn_8043D68C(char *p);
extern long long GetVtxPos__Q36nw4hbm3lyt4PaneCFv(void *self);
extern void DrawLine__Q36nw4hbm3lyt6detailFRCQ36nw4hbm4math4VEC2RCQ36nw4hbm3lyt4SizeQ36nw4hbm2ut5Color(long long *, void *, int *);
}

extern "C" void fn_804430E8(char *self, char *entry)
{
    void *it = self + 0x14;
    Insert__Q46nw4hbm2ut6detail12LinkListImplFQ56nw4hbm2ut6detail12LinkListImpl8IteratorPQ36nw4hbm2ut12LinkListNode(self + 0x10, &it, entry + 4);
    *(char **)(entry + 0xc) = self;
}

extern "C" void fn_80443138(float *dst, char *self, char *other)
{
    long long r;
    float x;
    float y;
    float z;
    float s2;
    float s3;
    float zero;

    zero = lbl_80495DE8;
    dst[0] = zero;
    dst[1] = zero;
    dst[2] = zero;
    dst[3] = zero;
    r = GetVtxPos__Q36nw4hbm3lyt4PaneCFv(self);
    z = *(float *)(other + 0x40) - *(float *)(other + 0x38);
    x = *(float *)&r;
    y = *((float *)&r + 1);
    dst[0] = x;
    dst[1] = y;
    s2 = *(float *)(self + 0x4c) + x;
    s3 = *(float *)(self + 0x50) + y;
    dst[2] = s2;
    dst[3] = s3;
    if (z < zero) {
        dst[1] = -y;
        dst[3] = -s3;
    }
}

extern "C" void GetVtxColor__Q36nw4hbm3lyt4PaneCFUl(int *p)
{
    p[0] = -1;
}

extern "C" void SetVtxColor__Q36nw4hbm3lyt4PaneFUlQ36nw4hbm2ut5Color(void)
{
}

extern "C" unsigned char GetColorElement__Q36nw4hbm3lyt4PaneCFUl(void *self, int id)
{
    if (id == 0x10) {
        return ((unsigned char *)self)[0xcd];
    }
    ((void (**)(void *, int))(*(void **)self))[13](self, id);
}

extern "C" void fn_8044323C(void)
{
}

extern "C" void SetColorElement__Q36nw4hbm3lyt4PaneFUlUc(void *self, int id, unsigned char value)
{
    switch (id) {
    case 0x10:
        *((unsigned char *)self + 0xcd) = value;
        return;
    default:
        ((void (**)(void *, int, unsigned char))(*(void **)self))[14](self, id, value);
        return;
    }
}

extern "C" void fn_80443264(void)
{
}

extern "C" int GetVtxColorElement__Q36nw4hbm3lyt4PaneCFUl(void)
{
    return 0xFF;
}

extern "C" void SetVtxColorElement__Q36nw4hbm3lyt4PaneFUlUc(void)
{
}

extern "C" void *FindPaneByName__Q36nw4hbm3lyt4PaneFPCcb(unsigned char *object, const void *key, int recurse)
{
    if (EqualsPaneName__Q36nw4hbm3lyt6detailFPCcPCc(object + 0xb4, key))
        return object;
    if (recurse) {
        void **node = *(void ***)(object + 0x14);
        void **end = (void **)(object + 0x14);
        for (; node != end; node = (void **)*node) {
            void **child = node - 1;
            void *result = ((SearchObject *)child)->slot3C(key, 1);
            if (result != 0)
                return result;
        }
    }
    return 0;
}

extern "C" void *FindMaterialByName__Q36nw4hbm3lyt4PaneFPCcb(unsigned char *object, const void *key, int recurse)
{
    unsigned char *entry = *(unsigned char **)(object + 0x28);
    if (entry != 0 && EqualsMaterialName__Q36nw4hbm3lyt6detailFPCcPCc(entry + 4, key))
        return *(void **)(object + 0x28);
    if (recurse) {
        void **node = *(void ***)(object + 0x14);
        void **end = (void **)(object + 0x14);
        for (; node != end; node = (void **)*node) {
            void **child = node - 1;
            void *result = ((SearchObject *)child)->slot40(key, 1);
            if (result != 0)
                return result;
        }
    }
    return 0;
}

extern "C" void AnimateSelf__Q36nw4hbm3lyt4PaneFUl(char *self, int flag)
{
    DispatchNode *node = *(DispatchNode **)(self + 0x20);
    DispatchNode *end = (DispatchNode *)(self + 0x20);
    for (; node != end; node = node->next) {
        if (!node->disabled)
            node->object->slot18(node->id, self);
    }
    if ((*(unsigned char *)(self + 0xcf) & 1) || !(flag & 1)) {
        SearchObject *o = *(SearchObject **)(self + 0x28);
        if (o != 0)
            o->slot1C();
    }
}

extern "C" void UnbindAnimation__Q36nw4hbm3lyt4PaneFPQ36nw4hbm3lyt13AnimTransformb(SearchObject *self, void *a, int b)
{
  char *new_var;
  self->slot50();
  new_var = (char *) self;
  if (b != 0)
  {
    void **node = *((void ***) (new_var + 0x14));
    void **end = (void **) (((char *) self) + 0x14);
    for (; node != end; node = (void **) (*node))
    {
      ((SearchObject *) (node - 1))->slot48(a, b);
    }

  }
}

extern "C" void UnbindAllAnimation__Q36nw4hbm3lyt4PaneFb(DispatchObject2 *object, int arg)
{
    object->slot48(0, arg);
}

extern "C" void UnbindAnimationSelf__Q36nw4hbm3lyt4PaneFPQ36nw4hbm3lyt13AnimTransform(char *self, DispatchObject *object)
{
    DispatchNode *next;
    DispatchNode *end;
    SearchObject *o = *(SearchObject **)(self + 0x28);
    if (o != 0)
        o->slot14();
    next = *(DispatchNode **)(self + 0x20);
    end = (DispatchNode *)(self + 0x20);
    while (next != end) {
        DispatchNode *node = next;
        next = node->next;
        if (object == 0 || node->object == object) {
            DispatchNode *it = node;
            Erase__Q46nw4hbm2ut6detail12LinkListImplFQ56nw4hbm2ut6detail12LinkListImpl8Iterator(self + 0x1c, &it);
            node->object = 0;
            node->id = 0;
        }
    }
}

extern "C" void fn_80443A7C(char *self, void *node)
{
    void *it = self + 0x20;
    Insert__Q46nw4hbm2ut6detail12LinkListImplFQ56nw4hbm2ut6detail12LinkListImpl8IteratorPQ36nw4hbm2ut12LinkListNode(self + 0x1c, &it, node);
}

extern "C" void *FindAnimationLink__Q36nw4hbm3lyt4PaneFPQ36nw4hbm3lyt13AnimTransform(unsigned char *object, const void *key)
{
    void *r = fn_8043D68C((char *)object + 0x1c);
    if (r != 0)
        return r;
    VObj *e = *(VObj **)(object + 0x28);
    if (e != 0) {
        r = e->s20(key);
        if (r != 0)
            return r;
    }
    return 0;
}

extern "C" void SetAnimationEnable__Q36nw4hbm3lyt4PaneFPQ36nw4hbm3lyt13AnimTransformbb(unsigned char *object, const void *key, int a, int recurse)
{
    Returned *r = (Returned *)fn_8043D68C((char *)object + 0x1c);
    if (r != 0)
        r->unk_0xE = (a == 0);
    VObj *e = *(VObj **)(object + 0x28);
    if (e != 0)
        e->s24(key, a);
    if (recurse) {
        void **node = *(void ***)(object + 0x14);
        void **end = (void **)(object + 0x14);
        for (; node != end; node = (void **)*node) {
            ((VObj *)(node - 1))->s58(key, a, recurse);
        }
    }
}

static int mod3(int v)
{
    return v % 3;
}

extern "C" long long GetVtxPos__Q36nw4hbm3lyt4PaneCFv(void *self)
{
    float a;
    float b;
    long long r;
    int m;

    a = lbl_80495DE8;
    b = lbl_80495DE8;
    m = ((unsigned char *)self)[0xcc] % 3;
    switch (m) {
    case 0:
        a = lbl_80495DE8;
        break;
    case 1:
        a = -*(float *)((char *)self + 0x4c) * lbl_80495E00;
        break;
    case 2:
        a = -*(float *)((char *)self + 0x4c);
        break;
    }
    switch (m) {
    case 0:
        b = lbl_80495DE8;
        break;
    case 1:
        b = -*(float *)((char *)self + 0x50) * lbl_80495E00;
        break;
    case 2:
        b = -*(float *)((char *)self + 0x50);
        break;
    }
    r = *(long long *)&a;
    *(long long *)&a = r;
    return r;
}

extern "C" unsigned int GetMaterial__Q36nw4hbm3lyt4PaneCFv(void *self)
{
    return *(unsigned int *)((char *)self + 0x28);
}

extern "C" void BindAnimation__Q36nw4hbm3lyt4PaneFPQ36nw4hbm3lyt13AnimTransformb(int arg, ChildA *object)
{
    object->s10(arg);
}

extern "C" void Draw__Q36nw4hbm3lyt4PaneFRCQ36nw4hbm3lyt8DrawInfo(char *self, int arg)
{
    if (self[0xcf] & 1) {
        ((ParentA *)self)->s18();
        void **node = *(void ***)(self + 0x14);
        void **end = (void **)(self + 0x14);
        for (; node != end; node = (void **)*node) {
            ((ChildA *)(node - 1))->s14(arg);
        }
    }
}

extern "C" void fn_8044375C(char *self, char *other)
{
    if (*(int *)(self + 0xc) != 0 && ((other[0x50] >> 3) & 1)) {
        long long r;
        int color;
        ((ParentC *)self)->s60();
        color = 0xff00ff;
        r = GetVtxPos__Q36nw4hbm3lyt4PaneCFv(self);
        DrawLine__Q36nw4hbm3lyt6detailFRCQ36nw4hbm4math4VEC2RCQ36nw4hbm3lyt4SizeQ36nw4hbm2ut5Color(&r, self + 0x4c, &color);
    }
}

extern "C" void Animate__Q36nw4hbm3lyt4PaneFUl(char *self, unsigned int flags)
{
    ((ParentB *)self)->s20();
    if ((self[0xcf] & 1) || !(flags & 1)) {
        void **node = *(void ***)(self + 0x14);
        void **end = (void **)(self + 0x14);
        for (; node != end; node = (void **)*node) {
            ((ChildB *)(node - 1))->s1C(flags);
        }
    }
}
