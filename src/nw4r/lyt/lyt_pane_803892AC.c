
// --- nw4r/lyt/lyt_pane_803892AC.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class DispatchObject {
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
    virtual void slot48(int);
};
#pragma cplusplus reset

#pragma cplusplus on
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
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_803892AC(DispatchObject2 *object, int arg)
{
    object->slot48(0, arg);
}
#pragma cplusplus reset

#pragma cplusplus on
// nw4r::lyt::Pane::UnbindAllAnimation(bool)
extern "C" void UnbindAllAnimation__Q34nw4r3lyt4PaneFb(DispatchObject2 *object, int arg)
{
    object->slot48(0, arg);
}
#pragma cplusplus reset

#pragma pop

// --- nw4r/lyt/lyt_pane_803892AC_803892C4.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class V { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); };
extern "C" void fn_80381D88(void *, int);

// nw4r::lyt::Pane::UnbindAnimationSelf(nw4r::lyt::AnimTransform*)
extern "C" void UnbindAnimationSelf__Q34nw4r3lyt4PaneFPQ34nw4r3lyt13AnimTransform(char *p, int a) {
    V *o = *(V **)(p + 0x28);
    if (o) o->v3();
    fn_80381D88(p + 0x1c, a);
}

#pragma pop

// --- nw4r/lyt/lyt_pane_803892AC_80389324.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const char lbl_80493080[];
extern const char lbl_804B17C4[];
extern const char lbl_804B17A0[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(void *, void *, void *);

void fn_80389324(char *self, char *link)
{
    char *node;
    char *iterslot;

    if (link == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80493080, 0x27e, lbl_80493080 + 0x14f);
    node = self + 0x20;
    if (link == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804B17C4, 0x233, lbl_804B17A0);
    iterslot = node;
    Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(self + 0x1c, &iterslot, link);
}

#pragma pop

// --- nw4r/lyt/lyt_pane_803892AC_803893BC.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char *fn_80381B90(char *dst, const char *src);
void fn_803893BC(char *self, const char *name) {
    fn_80381B90(self + 0x1c, name);
}

char *fn_80381C98(char *dst, const char *src);
void fn_803893C4(char *self, const char *name) {
    fn_80381C98(self + 0x1c, name);
}


#pragma pop

// --- nw4r/lyt/lyt_pane_803892AC_803893CC.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

class Returned {
public:
    unsigned char pad[0xe];
    bool unk_0xE;
};

class Result2;

class Item {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28(const void*, int);
};

class Group {
public:
    virtual Result2* v54(int);
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual unsigned char v64();
    virtual void v68();
    virtual Item* v6C(unsigned char);
};

class Node {
public:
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
    virtual void v5C(const void*, int, int);
};

class Result2 {
public:
    unsigned char pad[0xe];
    bool unk_0xE;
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
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
};

extern void Panic__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
extern char lbl_804B16D0[], lbl_804B16F4[];

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_803893CC(Group *self, const void *key, int a, int recurse)
{
    (void)self;
    (void)key;
    (void)a;
    (void)recurse;
}
#pragma cplusplus reset

#pragma pop

// --- nw4r/lyt/lyt_pane_803892AC_803894E4.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.

#pragma cplusplus on
#define __assert(expr, line, file) ::nw4r::db::Panic(file, line, expr)
namespace nw4r { namespace db {
void Panic(const char *file, int line, const char *expr, ...);
} }
#pragma cplusplus on
typedef struct Link8038 {
    Link8038 *next;
} Link8038;

class Returned8038 {
public:
    unsigned char pad[0xe];
    bool unk_0xE;
};

class Node8038 {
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
    virtual void s2C(const void *, int);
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
    virtual Returned8038 *s58(const void *, int);
    virtual void s5C();
    virtual void s60(const void *, int, int);
    virtual unsigned char s64();
    virtual unsigned int s68();
    virtual Node8038 *s6C(unsigned char);
    virtual Node8038 *s70(unsigned char);
    virtual void s74();
};
#pragma cplusplus off

#pragma cplusplus on
extern "C" void fn_803894E4(unsigned char *object, const void *key, int a, int recurse)
{
    Node8038 *e = *(Node8038 **)(object + 0x28);
    Returned8038 *r = (Returned8038 *)e->s58(key, a);
    if (r != 0)
        r->unk_0xE = (a == 0);
    unsigned char n = e->s68();
    for (unsigned char i = 0; i < n; i++) {
        Node8038 *c = e->s70(i);
        c->s2C(key, a);
    }
    if (recurse) {
        void **node = *(void ***)(object + 0x14);
        void **end = (void **)(object + 0x14);
        for (; node != end; node = (void **)*node) {
            ((Node8038 *)(node - 1))->s60(key, a, recurse);
        }
    }
}

#pragma pop

// --- nw4r/lyt/lyt_pane_803892AC_803895FC.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { char pad[0x50]; unsigned char flag : 1; } S50_803895FC;
extern void PSMTXConcat(void*, void*, void*);
extern void GXLoadPosMtxImm(void*, int);
extern void GXSetCurrentMtx(int);
// nw4r::lyt::Pane::LoadMtx(const nw4r::lyt::DrawInfo&)
void LoadMtx__Q34nw4r3lyt4PaneFRCQ34nw4r3lyt8DrawInfo(char* a, S50_803895FC* b) {
    char buf[56];
    void* p;
    if (b->flag) {
        PSMTXConcat((char*)b + 4, a + 0x84, buf);
        p = buf;
    } else {
        p = a + 0x84;
    }
    GXLoadPosMtxImm(p, 0);
    GXSetCurrentMtx(0);
}


#pragma pop

// --- nw4r/lyt/lyt_pane_803892AC_80389654.c
#pragma push
typedef struct
{
    float x;
    float y;
} Vec2;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80389654(void *out, unsigned char *self)
{
    float *v = (float *)out;
    int m = self[0xba] % 3;
    v[0] = 0.0f;
    v[1] = 0.0f;
    switch (m) {
    case 1:
        v[0] = -*(float *)(self + 0x4c) * 0.5f;
        break;
    case 2:
        v[0] = -*(float *)(self + 0x4c);
        break;
    }
    switch (self[0xba] % 3) {
    case 1:
        v[1] = *(float *)(self + 0x50) * 0.5f;
        break;
    case 2:
        v[1] = *(float *)(self + 0x50);
        break;
    }
}

#pragma pop

// --- nw4r/lyt/lyt_pane_803892AC_80389738.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80389738(void* self)
{
    return *(unsigned int*)((char*)self + 0x28) != 0;
}

unsigned int fn_8038974C(void* self)
{
    return *(unsigned int*)((char*)self + 0x28);
}

#pragma pop
