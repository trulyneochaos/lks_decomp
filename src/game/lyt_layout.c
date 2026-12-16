// lyt_layout.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 9 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_80383E68.c
#pragma push

#pragma pop

// --- auto/text_803842EC.c
#pragma push
#pragma cplusplus on
class AnimTransformBasic_803842EC {
public:
    AnimTransformBasic_803842EC();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
};

struct LinkListNode_803842EC { void *prev; void *next; };
struct LinkListImpl_803842EC {
    void *head;
    void HeadObject() { head = 0; }
};
struct Iterator_803842EC { LinkListNode_803842EC *node; };

class Layout_803842EC {
public:
    void BindAnimation(AnimTransformBasic_803842EC *);
};

class AnimTransform_803842EC {
public:
    static void *s_allocator;
    AnimTransformBasic_803842EC *CreateAnimTransform();
};

extern "C" void MEMAllocFromAllocator();
extern "C" void Warning__Q24nw4r2dbFPCciPCce();
extern "C" void fn_803C7660();
extern "C" void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, ...);
extern "C" void Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(LinkListImpl_803842EC *, Iterator_803842EC *, LinkListNode_803842EC *);
extern "C" void __ct__Q34nw4r3lyt18AnimTransformBasicFv(AnimTransformBasic_803842EC *);
#pragma pop

// --- auto/text_80384414.c
#pragma push
#pragma cplusplus on
struct Tmp { char pad[16]; };
class V {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4(Tmp *, int);
};
extern "C" void fn_80381314(Tmp *);

#pragma cplusplus on
extern char lbl_80492A84[];
extern char lbl_804A263A[];
extern char lbl_804A2626[];
extern char lbl_804B1664[];
extern char lbl_804B1640[];
extern "C" void fn_803842EC(void *self, void *arg, int b)
{
    AnimTransformBasic_803842EC *t;

    if (AnimTransform_803842EC::s_allocator == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80492A84, 0x11d, lbl_80492A84 + 0xf);
    }
    t = (AnimTransformBasic_803842EC *)((void *(*)(void *, int))MEMAllocFromAllocator)((void *)AnimTransform_803842EC::s_allocator, 0x20);
    if (t == 0) {
        ((void (*)(char *, int, char *))Warning__Q24nw4r2dbFPCciPCce)(lbl_804A263A, 0x49, lbl_804A2626);
    }
    if (t) {
        __ct__Q34nw4r3lyt18AnimTransformBasicFv(t);
    } else {
        t = (AnimTransformBasic_803842EC *)((void *(*)(int, int, int))fn_803C7660)(0, 0, 0);
    }
    if (t != 0) {
        LinkListNode_803842EC node;
        LinkListImpl_803842EC *list = (LinkListImpl_803842EC *)((char *)self + 4);
        Iterator_803842EC it;
        it.node = &node;
        list->HeadObject();
        if (t == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804B1664, 0x233, lbl_804B1640);
        }
        Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(list, &it, (LinkListNode_803842EC *)((char *)t + 4));
    }
}
extern "C" void CreateAnimTransform__Q34nw4r3lyt6LayoutFPCvPQ34nw4r3lyt16ResourceAccessor(V *self, int a, int b)
{
    Tmp t;
    fn_80381314(&t);
    self->v4(&t, b);
}
#pragma pop

// --- auto/text_8038446C.c
#pragma push
#pragma cplusplus on
#pragma global_optimizer off
class Obj8038446C {
public:
    virtual void v0();
    virtual void v3(void *, void *);
    virtual Obj8038446C *v4();
};

extern "C" Obj8038446C *CreateAnimTransform__Q34nw4r3lyt6LayoutFRCQ34nw4r3lyt12AnimResourcePQ34nw4r3lyt16ResourceAccessor(Obj8038446C *self, int *arg, void *extra)
{
    int key = arg[1];
    Obj8038446C *obj = self->v4();
    if (obj != 0) {
        obj->v3(arg, extra);
    }
    return obj;
}
#pragma pop

// --- auto/text_803844F0.c
#pragma push
#pragma cplusplus on
class Dispatch803844F0 {
public:
    virtual void unk_0x08(); virtual void unk_0x0C(); virtual void unk_0x10(); virtual void unk_0x14();
    virtual void unk_0x18(); virtual void unk_0x1C(); virtual void unk_0x20(int); virtual void unk_0x24();
    virtual void unk_0x28(); virtual void unk_0x2C(); virtual void unk_0x30(); virtual void unk_0x34();
    virtual void unk_0x38(); virtual void unk_0x3C(); virtual void unk_0x40(); virtual void unk_0x44(int, int);
    virtual void unk_0x48(int, int);
};
class Dispatch803844F0a {
public:
    virtual void unk_0x08(); virtual void unk_0x0C(); virtual void unk_0x10(); virtual void unk_0x14();
    virtual void unk_0x18(); virtual void unk_0x1C(); virtual void unk_0x20(int); virtual void unk_0x24();
    virtual void unk_0x28(); virtual void unk_0x2C(); virtual void unk_0x30(); virtual void unk_0x34();
    virtual void unk_0x38(); virtual void unk_0x3C(); virtual void unk_0x40(); virtual void unk_0x44(int, int);
};

extern "C" void BindAnimation__Q34nw4r3lyt6LayoutFPQ34nw4r3lyt13AnimTransform(void *p)
{
    Dispatch803844F0a *self = *(Dispatch803844F0a **)((char *)p + 0x10);
    if (self == 0) {
        return;
    }
    self->unk_0x44(1, 0);
}

#pragma push
#pragma cplusplus on
extern "C" void UnbindAnimation__Q34nw4r3lyt6LayoutFPQ34nw4r3lyt13AnimTransform(void *p)
{
    Dispatch803844F0 *self = *(Dispatch803844F0 **)((char *)p + 0x10);
    if (self == 0) {
        return;
    }
    self->unk_0x48(1, 0);
}

#pragma push
#pragma cplusplus on
extern "C" void UnbindAllAnimation__Q34nw4r3lyt6LayoutFv(Dispatch803844F0 *self)
{
    self->unk_0x20(0);
}
#pragma cplusplus reset
#pragma pop

// --- auto/text_80384550.c
#pragma push
#pragma cplusplus on
#pragma cplusplus on
typedef struct AnimLinkNode_80384550 AnimLinkNode_80384550;
struct AnimLinkNode_80384550 { AnimLinkNode_80384550 *prev; AnimLinkNode_80384550 *next; };
class AnimTransform_80384550b;
class ResourceAccessor_80384550;

class AnimTransformBasic_80384550 {
public:
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10(void *, unsigned short);
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C(AnimLinkNode_80384550 *);
    virtual void v40();
    virtual void v44(void *, int, int);
};

class AnimTransform_80384550 {
public:
    virtual char *v0();
    virtual void v8();
};

class Layout_80384550 {
public:
    virtual AnimTransformBasic_80384550 *CreateAnimTransform();
    virtual AnimTransformBasic_80384550 *v4();
    virtual void *v8(int);
    virtual AnimTransform_80384550 *vC();
    virtual void *v10();
    virtual void *v14();
    virtual void *v18();
    virtual void *v1C();
};
extern "C" AnimTransformBasic_80384550 *CreateAnimTransform__Q34nw4r3lyt6LayoutFPCv(Layout_80384550 *);

struct AnimPlayLink_80384550 {
    AnimPlayLink_80384550 *prev;
    AnimPlayLink_80384550 *next;
    void *anim;
};

class ResourceAccessor_80384550 {
public:
    virtual void v0();
    virtual void v4();
    virtual AnimLinkNode_80384550 *v8(void *);
};

struct AnimGroup_80384550 {
    unsigned char pad[0x14];
};

struct AnimResource_80384550 {
    void *p0;
    void *p4;
    void *p8;
    void *pC;
    unsigned short mGroupNum_unused;
};

class AnimTransform_80384550b {
public:
    virtual void *v0();
    virtual void *v4();
    virtual AnimTransformBasic_80384550 *v8();
    virtual void vC();
    virtual void v10(void *, unsigned short);
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual AnimTransformBasic_80384550 *v3C(void *);
    virtual void v40();
    virtual void v44(void *, int, int);
    virtual void v48(AnimTransformBasic_80384550 *);
    virtual void v48();
    virtual AnimLinkNode_80384550 *v4C(void *);
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9C();
    virtual void vA0();
    virtual void *vA4(void *, void *);
};

extern "C" {
void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, ...);
unsigned short GetGroupNum__Q34nw4r3lyt12AnimResourceCFv(AnimResource_80384550 *);
bool IsDescendingBind__Q34nw4r3lyt12AnimResourceCFv(AnimResource_80384550 *);
void *GetGroupArray__Q34nw4r3lyt12AnimResourceCFv(AnimResource_80384550 *);
unsigned short GetAnimationShareInfoNum__Q34nw4r3lyt12AnimResourceCFv(AnimResource_80384550 *);
void *GetAnimationShareInfoArray__Q34nw4r3lyt12AnimResourceCFv(AnimResource_80384550 *);
AnimLinkNode_80384550 *fn_80383838(ResourceAccessor_80384550 *, void *);
short fn_80381618(AnimResource_80384550 *, AnimLinkNode_80384550 *, bool);
void fn_8038E7E4(AnimLinkNode_80384550 *, AnimTransformBasic_80384550 *, bool, int);
void fn_803812FC(void *);
void Init__Q44nw4r3lyt6detail12AnimPaneTreeFv(void *);
void fn_803816D4(void *, void *, AnimResource_80384550 *);
bool fn_80383BBC(ResourceAccessor_80384550 *, unsigned short, void *, bool, void *);
void fn_80381970(void *, Layout_80384550 *, void *, void *);
}
extern char lbl_80492A84[];
extern char lbl_804B129C[];
extern char lbl_804B1278[];

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" bool fn_80384550(Layout_80384550 *self, AnimResource_80384550 *anim, ResourceAccessor_80384550 *acc)
{
    AnimTransformBasic_80384550 *trans;
    unsigned short groupNum;
    unsigned short total;
    AnimLinkNode_80384550 *node;
    AnimGroup_80384550 *group;
    AnimGroup_80384550 *group2;
    void *share;
    unsigned short shareNum;
    void *shareArr;
    AnimPlayLink_80384550 *link;
    char panetree[0x28];
    int i, j;
    unsigned short resolved;

    if (self->v8(0) == 0)
        return false;
    if (anim->p4 == 0)
        return false;
    trans = self->CreateAnimTransform();
    if (trans == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80492A84, 0x16e, lbl_80492A84 + 0xa1);
    groupNum = GetGroupNum__Q34nw4r3lyt12AnimResourceCFv(anim);
    total = 0;
    if (groupNum == 0) {
        AnimTransform_80384550 *t = (AnimTransform_80384550 *)anim->p4;
        trans->v10(anim->p4, *(unsigned short *)(t->v0() + 0xe));
        ((AnimTransform_80384550b *)self->v8(0))->v44(trans, 1, 1);
    } else {
        group = (AnimGroup_80384550 *)GetGroupArray__Q34nw4r3lyt12AnimResourceCFv(anim);
        group2 = group;
        for (i = 0; i < groupNum; i++) {
            node = fn_80383838((ResourceAccessor_80384550 *)self->v4(), group);
            if (node == 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_80492A84, 0x185, lbl_80492A84 + 0xcc);
            resolved = (unsigned short)fn_80381618(anim, node, IsDescendingBind__Q34nw4r3lyt12AnimResourceCFv(anim));
            total += resolved;
            group++;
        }
        trans->v10(anim->p4, total);
        for (i = 0; i < groupNum; i++) {
            node = fn_80383838((ResourceAccessor_80384550 *)self->v4(), group2);
            fn_8038E7E4(node, trans, IsDescendingBind__Q34nw4r3lyt12AnimResourceCFv(anim), 1);
            group2++;
        }
    }
    shareNum = GetAnimationShareInfoNum__Q34nw4r3lyt12AnimResourceCFv(anim);
    if (shareNum != 0) {
        shareArr = GetAnimationShareInfoArray__Q34nw4r3lyt12AnimResourceCFv(anim);
        if (shareArr == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_80492A84, 0x19b, lbl_80492A84 + 0xf3);
        for (j = 0; j < shareNum; j++) {
            share = ((AnimTransform_80384550b *)self->v8(0))->v3C(shareArr);
            if (share == 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_80492A84, 0x1a0, lbl_80492A84 + 0x124);
            fn_803812FC(panetree);
            Init__Q44nw4r3lyt6detail12AnimPaneTreeFv(panetree);
            fn_803816D4(panetree, share, anim);
            node = fn_80383838((ResourceAccessor_80384550 *)self->v4(), (char *)share + 0x11);
            if (node == 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_80492A84, 0x1a4, lbl_80492A84 + 0xcc);
            link = (AnimPlayLink_80384550 *)node->next;
            while (link != (AnimPlayLink_80384550 *)&node->next) {
                if (link == 0)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804B129C, 0x23d, lbl_804B1278);
                if (link->anim == share) {
                    link = link->prev;
                    continue;
                }
                if (groupNum != 0) {
                    if (link == 0)
                        Panic__Q24nw4r2dbFPCciPCce(lbl_804B129C, 0x23d, lbl_804B1278);
                    if (fn_80383BBC((ResourceAccessor_80384550 *)self->v4(), groupNum,
                                    GetGroupArray__Q34nw4r3lyt12AnimResourceCFv(anim),
                                    IsDescendingBind__Q34nw4r3lyt12AnimResourceCFv(anim), link->anim)) {
                        if (link == 0)
                            Panic__Q24nw4r2dbFPCciPCce(lbl_804B129C, 0x23d, lbl_804B1278);
                        fn_80381970(panetree, self, anim, link->anim);
                    }
                }
                link = link->prev;
            }
            shareArr = (char *)shareArr + 0x24;
        }
    }
    return true;
}
#pragma cplusplus reset
#pragma pop

// --- auto/text_803848D4.c
#pragma push
#pragma cplusplus on
class Dispatch803848D4 {
public:
    virtual void unk_0x08(); virtual void unk_0x0C(); virtual void unk_0x10(); virtual void unk_0x14();
    virtual void unk_0x18(); virtual void unk_0x1C(); virtual void unk_0x20(); virtual void unk_0x24();
    virtual void unk_0x28(); virtual void unk_0x2C(); virtual void unk_0x30(); virtual void unk_0x34();
    virtual void unk_0x38(); virtual void unk_0x3C(); virtual void unk_0x40(); virtual void unk_0x44();
    virtual void unk_0x48(); virtual void unk_0x4C(); virtual void unk_0x50(); virtual void unk_0x54();
    virtual void unk_0x58(); virtual void unk_0x5C(int, int, int);
};

extern "C" void SetAnimationEnable__Q34nw4r3lyt6LayoutFPQ34nw4r3lyt13AnimTransformb(void* p, int a, int b) { Dispatch803848D4* o = *(Dispatch803848D4**)((char*)p + 0x10); if (o) o->unk_0x5C(a, b, 1); }

extern "C" void CalculateMtx__Q34nw4r3lyt6LayoutFRCQ34nw4r3lyt8DrawInfo(void* p) { Dispatch803848D4* o = *(Dispatch803848D4**)((char*)p + 0x10); if (o) o->unk_0x10(); }

extern "C" void Draw__Q34nw4r3lyt6LayoutFRCQ34nw4r3lyt8DrawInfo(void* p) { Dispatch803848D4* o = *(Dispatch803848D4**)((char*)p + 0x10); if (o) o->unk_0x14(); }

extern "C" void Animate__Q34nw4r3lyt6LayoutFUl(void* p) { Dispatch803848D4* o = *(Dispatch803848D4**)((char*)p + 0x10); if (o) o->unk_0x1C(); }

#pragma push
#pragma cplusplus on
#pragma global_optimizer off
extern void *mspAllocator__Q34nw4r3lyt6Layout;
void *MEMAllocFromAllocator(void *, int);
void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void *fn_803C7660(int, int, int);
void fn_803885C8(void *, void *);
void *fn_80389808(void *, void *, void *);
void *fn_8038A7A8(void *, void *, void *);
void *fn_8038E8D4(void *, void *, void *);
void *fn_803825AC(void *, void *, void *);
#pragma push
#pragma cplusplus on
#pragma global_optimizer off
extern "C" void *fn_80384BB8(int kind, void *arg, void *blk)
{
    switch (kind) {
    case 0x70696331: {
        void *obj = MEMAllocFromAllocator(mspAllocator__Q34nw4r3lyt6Layout, 0xd8);
        if (obj == 0) {
            Warning__Q24nw4r2dbFPCciPCce(lbl_804A263A, 0x49, lbl_804A2626);
        }
        if (obj != 0) {
            fn_803885C8(obj, arg);
            obj = obj;
        } else {
            fn_803C7660(0, 0, 0);
            obj = 0;
        }
        return obj;
    }
    case 0x70616e31: {
        int tmp[4];
        void *obj;
        tmp[0] = ((int *)arg)[0];
        tmp[1] = ((int *)arg)[1];
        tmp[2] = ((int *)arg)[2];
        tmp[3] = ((int *)arg)[3];
        obj = MEMAllocFromAllocator(mspAllocator__Q34nw4r3lyt6Layout, 0xf0);
        if (obj == 0) {
            Warning__Q24nw4r2dbFPCciPCce(lbl_804A263A, 0x49, lbl_804A2626);
        }
        if (obj != 0) {
            obj = fn_80389808(obj, arg, tmp);
        } else {
            fn_803C7660(0, 0, 0);
            obj = 0;
        }
        return obj;
    }
    case 0x74787431: {
        int tmp[4];
        void *obj;
        tmp[0] = ((int *)arg)[0];
        tmp[1] = ((int *)arg)[1];
        tmp[2] = ((int *)arg)[2];
        tmp[3] = ((int *)arg)[3];
        obj = MEMAllocFromAllocator(mspAllocator__Q34nw4r3lyt6Layout, 0x104);
        if (obj == 0) {
            Warning__Q24nw4r2dbFPCciPCce(lbl_804A263A, 0x49, lbl_804A2626);
        }
        if (obj != 0) {
            obj = fn_8038A7A8(obj, arg, tmp);
        } else {
            fn_803C7660(0, 0, 0);
            obj = 0;
        }
        return obj;
    }
    case 0x776e6431: {
        int tmp[4];
        void *obj;
        tmp[0] = ((int *)arg)[0];
        tmp[1] = ((int *)arg)[1];
        tmp[2] = ((int *)arg)[2];
        tmp[3] = ((int *)arg)[3];
        obj = MEMAllocFromAllocator(mspAllocator__Q34nw4r3lyt6Layout, 0x108);
        if (obj == 0) {
            Warning__Q24nw4r2dbFPCciPCce(lbl_804A263A, 0x49, lbl_804A2626);
        }
        if (obj != 0) {
            obj = fn_8038E8D4(obj, arg, tmp);
        } else {
            fn_803C7660(0, 0, 0);
            obj = 0;
        }
        return obj;
    }
    case 0x626e6431: {
        int tmp[4];
        void *obj;
        tmp[0] = ((int *)arg)[0];
        tmp[1] = ((int *)arg)[1];
        tmp[2] = ((int *)arg)[2];
        tmp[3] = ((int *)arg)[3];
        obj = MEMAllocFromAllocator(mspAllocator__Q34nw4r3lyt6Layout, 0xd8);
        if (obj == 0) {
            Warning__Q24nw4r2dbFPCciPCce(lbl_804A263A, 0x49, lbl_804A2626);
        }
        if (obj != 0) {
            obj = fn_803825AC(obj, arg, tmp);
        } else {
            fn_803C7660(0, 0, 0);
            obj = 0;
        }
        return obj;
    }
    }
    Panic__Q24nw4r2dbFPCciPCce(lbl_80492A84, 0x23c, lbl_80492A84 + 0x14d);
    return 0;
}
#pragma pop

#pragma cplusplus reset
#pragma pop

// --- auto/text_80384958.c
#pragma push
#pragma cplusplus on
class PaneT80384958 {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual bool v20(PaneT80384958 *);
    virtual void v24();
};
extern char lbl_804B16F4[], lbl_804B16D0[], lbl_804B1724[], lbl_804B1700[];
extern char lbl_80557CE8[];
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void fn_80383958(char *self, char *anim);
void fn_80384958(char *self, char *anim);
#pragma pop

// --- auto/text_80384BB8.c
#pragma push
#pragma cplusplus on
#pragma global_optimizer off
class BuildPaneArg;
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
#pragma pop
