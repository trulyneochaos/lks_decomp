// lyt_animation_803804F4.cpp: native C++ (nw4r::lyt animation helpers).

extern "C" {
extern void* mspAllocator__Q34nw4r3lyt6Layout;
extern char lbl_804A263A[];
extern char lbl_804A2626[];
extern char lbl_80492304[];
extern void* MEMAllocFromAllocator(void*, int);
extern void Warning__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
extern const char lbl_804B129C[];
extern const char lbl_804B1278[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
}

#pragma global_optimizer off
extern "C" unsigned char* fn_80380688(unsigned int count) {
    unsigned char* result;
    unsigned char* item;
    unsigned int i;

    result = (unsigned char*)MEMAllocFromAllocator(mspAllocator__Q34nw4r3lyt6Layout, count << 4);
    if (!result)
        Warning__Q24nw4r2dbFPCciPCce(lbl_804A263A, 0x49, lbl_804A2626);
    if (!result)
        return 0;
    item = result;
    for (i = 0; i < count; item += 16, ++i) {
        if (item) {
            unsigned int zero = 0;
            try {
                *(unsigned int*)item = zero;
            } catch (...) {
            }
            *(unsigned int*)(item + 4) = zero;
            *(unsigned int*)(item + 8) = zero;
            *(unsigned short*)(item + 12) = zero;
            *(unsigned char*)(item + 14) = zero;
        }
    }
    return result;
}
#pragma global_optimizer reset

#pragma global_optimizer off
extern "C" int* fn_80380754(unsigned int count) {
    int* result;
    int* item;
    unsigned int i;

    result = (int*)MEMAllocFromAllocator(mspAllocator__Q34nw4r3lyt6Layout, count << 2);
    if (!result)
        Warning__Q24nw4r2dbFPCciPCce(lbl_804A263A, 0x49, lbl_804A2626);
    if (!result)
        return 0;
    item = result;
    for (i = 0; i < count; ++item, ++i) {
        if (item) {
            try {
                *item = 0;
            } catch (...) {
            }
        }
    }
    return result;
}
#pragma global_optimizer reset

typedef struct {
    char pad[0xc];
    void* field_c;
    void* field_10;
} Anim;

typedef struct {
    char pad[8];
    void* field_8;
    void* field_10;
    unsigned short field_14;
    unsigned char field_15;
} UnkStruct;

extern "C" {
extern int EqualsMaterialName__Q34nw4r3lyt6detailFPCcPCc(void*);
extern void fn_803883E4(void*, void*);
}

extern "C" void fn_803809FC(UnkStruct* a, UnkStruct* b, unsigned char c) {
    void* node = 0;
    unsigned short i = 0;
    char* p = (char*)a->field_10 + (int)a->field_8;

    for (; i < *(unsigned short*)((char*)a->field_10 + 0xe); i++) {
        UnkStruct* q2 = (UnkStruct*)((char*)b + *(int*)(p + (unsigned short)i * 4));
        if (q2->field_15 != 1) {
            continue;
        }
        if (EqualsMaterialName__Q34nw4r3lyt6detailFPCcPCc((char*)b + 0x44) == 0) {
            continue;
        }
        if (node == 0) {
            node = *(void**)((char*)a + 0x18);
            {
                void* end = (char*)node + (*(unsigned short*)((char*)a + 0x1c) << 4);
                unsigned int n = ((int)end == (int)node + 0xf ? 0 : (int)end - (int)node) >> 4;
                while (n-- != 0) {
                    if (*(void**)((char*)node + 0x8) == 0) {
                        break;
                    }
                    node = (char*)node + 0x10;
                }
                if (n == (unsigned int)-1) {
                    node = 0;
                }
            }
            if (node == 0) {
                Warning__Q24nw4r2dbFPCciPCce(lbl_80492304, 0x251, lbl_80492304 + 0xc9);
                return;
            }
        }
        *(void**)((char*)node + 0x8) = a;
        *(short*)((char*)node + 0xc) = i;
        *(char*)((char*)node + 0xe) = c;
        fn_803883E4(b, node);
        node = (char*)node + 0x10;
    }
}

extern "C" void fn_803812FC(int* value) {
    value[0] = 0;
    value[1] = 0;
    value[2] = 0;
    value[3] = 0;
}

namespace nw4r {
namespace lyt {

class AnimResource {
public:
    unsigned short GetGroupNum() const;
    int GetGroupArray() const;
    unsigned char IsDescendingBind() const;
    unsigned short GetAnimationShareInfoNum() const;
    int GetAnimationShareInfoArray() const;
};

// nw4r::lyt::AnimResource::GetGroupNum() const
unsigned short AnimResource::GetGroupNum() const {
    char* q = *(char**)((char*)this + 8);
    if (q != 0)
        return *(unsigned short*)(q + 0xa);
    return 0;
}

// nw4r::lyt::AnimResource::GetGroupArray() const
int AnimResource::GetGroupArray() const {
    char* q = *(char**)((char*)this + 8);
    if (q != 0)
        return (int)q + *(int*)(q + 0x10);
    return 0;
}

// nw4r::lyt::AnimResource::IsDescendingBind() const
unsigned char AnimResource::IsDescendingBind() const {
    char* q = *(char**)((char*)this + 8);
    if (q != 0)
        return *(unsigned char*)(q + 0x18) & 1;
    return 0;
}

// nw4r::lyt::AnimResource::GetAnimationShareInfoNum() const
unsigned short AnimResource::GetAnimationShareInfoNum() const {
    char* q = *(char**)((char*)this + 0xc);
    if (q)
        return *(unsigned short*)(q + 0xc);
    return 0;
}

// nw4r::lyt::AnimResource::GetAnimationShareInfoArray() const
int AnimResource::GetAnimationShareInfoArray() const {
    char* q = *(char**)((char*)this + 0xc);
    if (q != 0)
        return (int)q + *(int*)(q + 8);
    return 0;
}

namespace detail {

class AnimPaneTree {
public:
    void Init();
};

// nw4r::lyt::detail::AnimPaneTree::Init()
void AnimPaneTree::Init() {
    unsigned char* state = (unsigned char*)this;
    *(unsigned short*)(state + 0x12) = 0;
    *(unsigned short*)(state + 0x10) = 0;
    state[0x26] = 0;
    *(unsigned short*)(state + 0x14) = 0;
    *(unsigned short*)(state + 0x16) = 0;
    *(unsigned short*)(state + 0x18) = 0;
    *(unsigned short*)(state + 0x1a) = 0;
    *(unsigned short*)(state + 0x1c) = 0;
    *(unsigned short*)(state + 0x1e) = 0;
    *(unsigned short*)(state + 0x20) = 0;
    *(unsigned short*)(state + 0x22) = 0;
    *(unsigned short*)(state + 0x24) = 0;
}

}  // namespace detail
}  // namespace lyt
}  // namespace nw4r

class Obj80381548 {
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14();
    virtual int A(void*);
    virtual void s17(); virtual void s18(); virtual void s19();
    virtual int B(void*);
};

#pragma use_lmw_stmw on
#pragma dont_inline on
extern "C" unsigned short fn_80381548(char* self, Obj80381548* a, void* b) {
    char* base = *(char**)(self + 4);
    unsigned short n = 0;
    unsigned short i;

    base += *(int*)(base + 0x10);
    for (i = 0; i < *(unsigned short*)(*(char**)(self + 4) + 0xe); i++) {
        char* p = base + *(int*)(base + i * 4);
        if (*(unsigned char*)(p + 0x15) == 0) {
            if (a->A(b))
                n++;
        } else {
            if (a->B(b))
                n = n + 1;
        }
    }
    return n;
}
#pragma dont_inline reset

typedef struct Entry {
    struct Entry* next;
    void* val;
} Entry;

typedef struct List {
    char pad[4];
    void* pool;
    char pad2[8];
    Entry head;
} List;

extern "C" int fn_80381618(char* r3, char* list, char* r5) {
    char* end;
    char* e;
    int sum;

    end = list + 0x10;
    e = *(char**)(list + 0x10);
    sum = 0;
    while (e != end) {
        if (e == 0) {
            Panic__Q24nw4r2dbFPCciPCce("LinkList.h", 0x23d, "NW4R:Pointer must not be NULL (p)");
        }
        sum += ((int (*)(void*, void*, void*))fn_80381548)(r3, *(char**)(e + 8), r5);
        e = *(char**)e;
    }
    return sum;
}
