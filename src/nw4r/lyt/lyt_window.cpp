// lyt_window.cpp: native C++ (nw4r::lyt::Window).

typedef struct { float x, y; } V2;
typedef struct { float x0, x1, y0, y1; } V4;

extern "C" {
extern void __dt__Q34nw4r2ut5ColorFv(void*, int);
extern void __destroy_arr(void*, void (*)(void*, int), int, int);
extern void __dl__FPv(void*);
extern void* mspAllocator__Q34nw4r3lyt6Layout;
extern char lbl_804A263A[];
extern char lbl_804A2626[];
extern void* MEMAllocFromAllocator(void*, unsigned);
extern void Warning__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
extern void Panic__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
extern char lbl_804B20F4[];
extern void MEMFreeToAllocator(void*, void*);
extern void Free__Q44nw4r3lyt6detail11TexCoordAryFv(void*);
extern void __dt__Q34nw4r3lyt4PaneFv(void*, int);
extern void* EqualsMaterialName__Q34nw4r3lyt6detailFPCcPCc(char*, const void*);
extern char lbl_8049376C[];
extern char lbl_804B1A78[];
extern char lbl_804B1A40[];
extern char lbl_804B1A34[];
extern char lbl_804B19FC[];
extern void fn_8039113C(V4* out, int unused, int type, int* p);
extern long long GetVtxPos__Q34nw4r3lyt4PaneCFv(void*);
extern void AnimateSelf__Q34nw4r3lyt4PaneFUl(char*);
extern void UnbindAnimationSelf__Q34nw4r3lyt4PaneFPQ34nw4r3lyt13AnimTransform(void*, void*);
}

namespace nw4r {
namespace lyt {

class AnimTransform;

class WindowAnimTarget {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void animate();
};

class WindowUnbindTarget {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void unbind(AnimTransform* pAnimTrans);
};

class Window {
public:
    struct Content {
        ~Content();
    };

    void AnimateSelf(unsigned long frame);
    void UnbindAnimationSelf(AnimTransform* pAnimTrans);
};

// nw4r::lyt::Window::Content::~Content()
Window::Content::~Content() {
    __destroy_arr((char*)this, __dt__Q34nw4r2ut5ColorFv, 4, 4);
}

}  // namespace lyt
}  // namespace nw4r

#pragma push
#pragma global_optimizer off
extern "C" unsigned char* fn_8038EBD8(unsigned count) {
    unsigned char* result;
    unsigned char* item;
    unsigned i;
    result = (unsigned char*)MEMAllocFromAllocator(mspAllocator__Q34nw4r3lyt6Layout, count << 3);
    if (!result)
        Warning__Q24nw4r2dbFPCciPCce(lbl_804A263A, 0x49, lbl_804A2626);
    if (!result)
        return 0;
    item = result;
    for (i = 0; i < count; item += 8, ++i) {
        if (item) {
            unsigned zero = 0;
            try {
                *item = zero;
            } catch (...) {
            }
            *(unsigned*)(item + 4) = zero;
        }
    }
    return result;
}

#pragma optimize_for_size on
#pragma use_lmw_stmw on
struct WindowMaterial {
    virtual ~WindowMaterial();
};

#pragma global_optimizer on
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern "C" char* fn_8038EC98(char* p, int flag) {
    if (p) {
        *(void**)p = lbl_804B20F4;
        char* frames = *(char**)(p + 0x100);
        unsigned count = *(unsigned char*)(p + 0x104);
        if (frames) {
            void* m;
            unsigned i;
            char* item = frames;
            for (i = 0; i < count; item += 8, i++) {
                if (item) {
                    m = *(void**)(item + 4);
                    if (m) {
                        ((WindowMaterial*)m)->~WindowMaterial();
                        MEMFreeToAllocator(mspAllocator__Q34nw4r3lyt6Layout, m);
                    }
                }
            }
            MEMFreeToAllocator(mspAllocator__Q34nw4r3lyt6Layout, frames);
        }
        char* mat = *(char**)(p + 0x28);
        if (mat && !*(unsigned char*)(mat + 0x59)) {
            if (mat) {
                ((WindowMaterial*)mat)->~WindowMaterial();
                MEMFreeToAllocator(mspAllocator__Q34nw4r3lyt6Layout, mat);
            }
            *(void**)(p + 0x28) = 0;
        }
        Free__Q44nw4r3lyt6detail11TexCoordAryFv(p + 0xf8);
        if (p + 0xe8)
            __destroy_arr(p + 0xe8, __dt__Q34nw4r2ut5ColorFv, 4, 4);
        __dt__Q34nw4r3lyt4PaneFv(p, 0);
        if (flag > 0)
            __dl__FPv(p);
    }
    return p;
}

extern "C" void* fn_8038EDD4(char* p, const void* key, int recurse) {
    int i, off;
    if (*(void**)(p + 0x28) != 0) {
        if (EqualsMaterialName__Q34nw4r3lyt6detailFPCcPCc((char*)*(void**)(p + 0x28) + 0x44, key) != 0)
            return *(void**)(p + 0x28);
    }
    for (i = 0, off = 0; i < *(unsigned char*)(p + 0x104); i++, off += 8) {
        void* obj = *(void**)(*(char**)(p + 0x100) + off + 4);
        if (EqualsMaterialName__Q34nw4r3lyt6detailFPCcPCc((char*)obj + 0x44, key) != 0)
            return *(void**)(*(char**)(p + 0x100) + i * 8 + 4);
    }
    if (recurse != 0) {
        char* end = p + 0x14;
        char* node = *(char**)(p + 0x14);
        for (; node != end; node = *(char**)node) {
            char* obj = node - 4;
            if (((void* (*)(char*, const void*, int))(*(void***)obj)[0x10])(obj, key, recurse) != 0)
                return obj;
        }
    }
    return 0;
}

#pragma global_optimizer reset
#pragma pop

extern "C" void fn_8038EEE8(unsigned char* dst, unsigned char* self, unsigned int idx) {
    volatile unsigned char* entry;
    unsigned char a, b, c, d;
    if (idx >= 4) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049376C, 0x217, lbl_8049376C + 0x32d);
    }
    entry = self + idx * 4;
    a = entry[0xe8];
    b = entry[0xe9];
    c = entry[0xea];
    d = entry[0xeb];
    dst[0] = a;
    dst[1] = b;
    dst[2] = c;
    dst[3] = d;
}

extern "C" void fn_8038EF70(unsigned char* self, unsigned int idx, const unsigned char* src) {
    unsigned char* slot;
    if (idx >= 4) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049376C, 0x222, lbl_8049376C + 0x32d);
    }
    slot = self + idx * 4;
    slot[0xe8] = src[0];
    slot[0xe9] = src[1];
    slot[0xea] = src[2];
    slot[0xeb] = src[3];
}

struct Unk8038EFF8 {
    unsigned char pad[0xe8];
    unsigned char table[4][4];
};

extern "C" unsigned char fn_8038EFF8(struct Unk8038EFF8* self, unsigned int index) {
    (void)((index < 0x10) || (Panic__Q24nw4r2dbFPCciPCce(lbl_804B1A78, 0xbf, lbl_804B1A40), 0));
    return self->table[index >> 2][index & 3];
}

extern "C" void fn_8038F064(char* self, unsigned idx, char val) {
    if (idx >= 0x10) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804B1A34, 0xcc, lbl_804B19FC);
    }
    *(char*)(self + (idx >> 2) * 4 + 0xe8 + (idx & 3)) = val;
}

extern "C" void fn_8038F0DC(unsigned char* self) {
    struct WindowRect { unsigned left, right, top, bottom; } rect, tmp;
    struct Window {
        virtual void slot2();
        virtual void slot3();
        virtual void slot4();
        virtual void slot5();
        virtual void slot6();
        virtual void slot7();
        virtual void slot8();
        virtual void slot9();
        virtual void slot10();
        virtual void slot11();
        virtual void slot12();
        virtual void slot13();
        virtual void slot14();
        virtual void slot15();
        virtual void slot16();
        virtual void slot17();
        virtual void slot18();
        virtual void slot19();
        virtual void slot20();
        virtual void slot21();
        virtual void slot22();
        virtual void slot23();
        virtual void slot24();
        virtual void slot25();
        virtual void slot26();
        virtual void slot27();
        virtual void slot28();
        virtual void slot29();
        virtual void slot30();
        virtual void slot31(long long*, WindowRect*, int);
        virtual void slot32(long long*, int*, WindowRect*, int);
        virtual void slot33(long long*, int*, WindowRect*, int);
        virtual void slot34(long long*, int*, WindowRect*, int);
    };
    long long pos;
    volatile long long value;
    ((Window*)self)->slot28();
    ((void (*)(void*, int, int, int*))fn_8039113C)(&tmp, (int)self, self[0x104], *(int**)(self + 0x100));
    rect = tmp;
    long long result = GetVtxPos__Q34nw4r3lyt4PaneCFv(self);
    ((unsigned*)&pos)[0] = result >> 32;
    ((unsigned*)&pos)[1] = result;
    ((volatile unsigned*)&value)[0] = result >> 32;
    ((volatile unsigned*)&value)[1] = result;
    ((Window*)self)->slot31(&pos, &rect, self[0xb9]);
    switch (self[0x104]) {
    case 1:
        ((Window*)self)->slot32(&pos, *(int**)(self + 0x100), &rect, self[0xb9]);
        break;
    case 4:
        ((Window*)self)->slot33(&pos, *(int**)(self + 0x100), &rect, self[0xb9]);
        break;
    case 8:
        ((Window*)self)->slot34(&pos, *(int**)(self + 0x100), &rect, self[0xb9]);
        break;
    }
}

namespace nw4r {
namespace lyt {

// nw4r::lyt::Window::AnimateSelf(unsigned long)
void Window::AnimateSelf(unsigned long f) {
    AnimateSelf__Q34nw4r3lyt4PaneFUl((char*)this);
    if (((char*)this)[0xbb] & 1 || (!(f & 1))) {
        int off;
        int i;
        i = 0;
        off = 0;
        for (; i < (*((unsigned char*)((char*)this + 0x104))); i++) {
            void* obj = *(void**)(*(char**)((char*)this + 0x100) + off + 4);
            reinterpret_cast<WindowAnimTarget*>(obj)->animate();
            off += 8;
        }
    }
}

// nw4r::lyt::Window::UnbindAnimationSelf(nw4r::lyt::AnimTransform*)
void Window::UnbindAnimationSelf(AnimTransform* pAnimTrans) {
    int off = 0;
    int i = 0;
    for (; i < *(unsigned char*)((char*)this + 0x104); i++) {
        void* obj = *(void**)(*(char**)((char*)this + 0x100) + off + 4);
        reinterpret_cast<WindowUnbindTarget*>(obj)->unbind(pAnimTrans);
        off += 8;
    }
    UnbindAnimationSelf__Q34nw4r3lyt4PaneFPQ34nw4r3lyt13AnimTransform((char*)this, pAnimTrans);
}

}  // namespace lyt
}  // namespace nw4r

extern "C" void fn_80388504(V2* out, int a, int b);

extern "C" void fn_8039113C(V4* out, int unused, int type, int* p) {
    V4 l = { 0, 0, 0, 0 };
    V2 first;
    V2 a;
    V2 b;
    switch (type) {
    case 1:
        fn_80388504(&first, p[1], 0);
        l.x0 = first.x; l.y0 = first.y;
        l.x1 = first.x; l.y1 = first.y;
        break;
    case 4:
    case 8:
        fn_80388504(&a, p[1], 0);
        l.x0 = a.x; l.y0 = a.y;
        fn_80388504(&b, p[7], 0);
        a.x = b.x; a.y = b.y;
        l.x1 = a.x; l.y1 = a.y;
        break;
    }
    unsigned int* d = (unsigned int*)out;
    unsigned int* s = (unsigned int*)&l;
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
    d[3] = s[3];
}

extern "C" unsigned char fn_8039123C(const unsigned char* p) {
    return p[0x104] + 1;
}

class LayoutParts {
public:
    virtual void slot0() = 0;
    virtual void slot1() = 0;
    virtual void slot2() = 0;
    virtual void slot3() = 0;
    virtual void slot4() = 0;
    virtual void slot5() = 0;
    virtual void slot6() = 0;
    virtual void slot7() = 0;
    virtual void slot8() = 0;
    virtual void slot9() = 0;
    virtual void slot10() = 0;
    virtual void slot11() = 0;
    virtual void slot12() = 0;
    virtual void slot13() = 0;
    virtual void slot14() = 0;
    virtual void slot15() = 0;
    virtual void slot16() = 0;
    virtual void slot17() = 0;
    virtual void slot18() = 0;
    virtual void slot19() = 0;
    virtual void slot20() = 0;
    virtual void slot21() = 0;
    virtual void slot22() = 0;
    virtual unsigned char count() = 0;
    virtual void slot23() = 0;
    virtual void slot24() = 0;
    virtual void slot25() = 0;
    virtual void* first() = 0;
    virtual void* other(unsigned int index) = 0;
};

extern "C" void* fn_8039124C(LayoutParts* self, unsigned int index) {
    if (index >= self->count()) {
        unsigned int count = self->count();
        Warning__Q24nw4r2dbFPCciPCce(lbl_8049376C, 0x363, lbl_8049376C + 0x38d, index, count);
    }
    if (index == 0) {
        return self->first();
    } else {
        return self->other(index - 1);
    }
}

extern "C" void* fn_80391308(char* self, unsigned int idx) {
    char* base;

    if (idx >= 8) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049376C, 0x36b, lbl_8049376C + 0x3b0);
    }
    if (idx >= *(unsigned char*)(self + 0x104)) {
        return 0;
    }
    base = *(char**)(self + 0x100);
    return *(void**)(base + idx * 8 + 4);
}
