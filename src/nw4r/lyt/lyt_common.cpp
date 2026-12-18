// lyt_common.cpp: native C++ (nw4r::lyt::detail helpers).

typedef struct {
    float f[8];
} Entry;

extern "C" {
extern void* MEMAllocFromAllocator(void*, int);
extern void MEMFreeToAllocator(void*, void*);
extern void Panic__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
extern void Warning__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
extern char lbl_80492970[];
extern char lbl_804A263A[];
extern char lbl_804A2626[];
extern Entry lbl_804F0B88;
extern float lbl_8055ED58;
extern float lbl_8055ED5C;
extern signed char lbl_80557CC8;
extern unsigned char* fn_803827D4(unsigned int);
void fn_80382734(unsigned char* self, unsigned int n);
void fn_80382974(int self, unsigned int index, const float* src);
void fn_80382A3C(int self, unsigned int* src, unsigned int count);
}

namespace nw4r {
namespace lyt {

class Layout {
public:
    static void* mspAllocator;
};

namespace res {
struct BinaryFileHeader {
    unsigned int signature;
    unsigned short byteOrder;
};
}  // namespace res

namespace detail {

// nw4r::lyt::detail::TestFileHeader(const nw4r::lyt::res::BinaryFileHeader&, unsigned long)
bool TestFileHeader(const res::BinaryFileHeader& fileHeader, unsigned long testSig) {
    unsigned int* p = (unsigned int*)&fileHeader;
    int r = 0;
    if (testSig == p[0] && ((unsigned short*)p)[2] == 0xFEFF) {
        r = 1;
    }
    return r;
}

class TexCoordAry {
public:
    unsigned char mCap;
    unsigned char mNum;
    unsigned char mPad[2];
    void* mData;

    TexCoordAry();
    void Free();
    void SetSize(unsigned char num);
};

// nw4r::lyt::detail::TexCoordAry::TexCoordAry()
TexCoordAry::TexCoordAry() {
    mCap = 0;
    mNum = 0;
    mData = 0;
}

// nw4r::lyt::detail::TexCoordAry::Free()
void TexCoordAry::Free() {
    void* data = mData;

    if (data != 0) {
        if (data != 0)
            MEMFreeToAllocator(Layout::mspAllocator, data);
        mData = 0;
        mCap = 0;
        mNum = 0;
    }
}

// nw4r::lyt::detail::TexCoordAry::SetSize(unsigned char)
void TexCoordAry::SetSize(unsigned char num) {
    unsigned char* param_1 = (unsigned char*)this;
    unsigned char start;
    Entry* table;
    Entry* e;
    unsigned int param_2 = num;

    if (*(int*)(param_1 + 4) == 0) {
        return;
    }
    if (param_2 > *param_1) {
        return;
    }
    if (lbl_80557CC8 == 0) {
        lbl_804F0B88.f[0] = lbl_8055ED58;
        lbl_804F0B88.f[1] = lbl_8055ED58;
        lbl_804F0B88.f[2] = lbl_8055ED5C;
        lbl_804F0B88.f[3] = lbl_8055ED58;
        lbl_804F0B88.f[4] = lbl_8055ED58;
        lbl_804F0B88.f[5] = lbl_8055ED5C;
        lbl_804F0B88.f[6] = lbl_8055ED5C;
        lbl_804F0B88.f[7] = lbl_8055ED5C;
        lbl_80557CC8 = 1;
    }
    table = &lbl_804F0B88;
    start = param_1[1];
    if (start < param_2) {
        for (e = (Entry*)(*(int*)(param_1 + 4) + start * 32);
             e != (Entry*)(*(int*)(param_1 + 4) + param_2 * 32); e++) {
            e->f[0] = table->f[0];
            e->f[1] = table->f[1];
            e->f[2] = table->f[2];
            e->f[3] = table->f[3];
            e->f[4] = table->f[4];
            e->f[5] = table->f[5];
            e->f[6] = table->f[6];
            e->f[7] = table->f[7];
        }
    }
    param_1[1] = param_2;
}

}  // namespace detail
}  // namespace lyt
}  // namespace nw4r

extern "C" void fn_80382734(unsigned char* self, unsigned int n) {
    if (n > 8) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80492970, 0x58, lbl_80492970 + 0xf);
    }
    if (self[0] < n) {
        if (*(int*)(self + 4) != 0) {
            MEMFreeToAllocator(nw4r::lyt::Layout::mspAllocator, *(void**)(self + 4));
            *(int*)(self + 4) = 0;
            self[0] = 0;
            self[1] = 0;
        }
        *(int*)(self + 4) = (int)fn_803827D4(n << 2);
        if (*(int*)(self + 4) != 0) {
            self[0] = n;
        }
    }
}

#pragma global_optimizer off
extern "C" unsigned char* fn_803827D4(unsigned int count) {
    unsigned char* result;
    unsigned char* item;
    unsigned int i;

    result = (unsigned char*)MEMAllocFromAllocator(nw4r::lyt::Layout::mspAllocator, count << 3);
    if (!result)
        Warning__Q24nw4r2dbFPCciPCce(lbl_804A263A, 0x49, lbl_804A2626);
    if (!result)
        return 0;
    item = result;
    for (i = 0; i < count; item += 8, ++i) {
        if (item) {
            try {
            } catch (...) {
            }
        }
    }
    return result;
}
#pragma global_optimizer reset

extern "C" void fn_80382974(int self, unsigned int index, const float* src) {
    float* dst;
    int offset;

    if (index >= *(unsigned char*)(self + 1)) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80492970, 0x90, lbl_80492970 + 0x3a);
    }
    offset = index * 0x20;
    dst = (float*)(*(int*)(self + 4) + offset);
    dst[0] = src[0];
    dst[1] = src[1];
    dst = (float*)(*(int*)(self + 4) + offset);
    dst[2] = src[2];
    dst[3] = src[3];
    dst = (float*)(*(int*)(self + 4) + offset);
    dst[4] = src[4];
    dst[5] = src[5];
    dst = (float*)(*(int*)(self + 4) + offset);
    dst[6] = src[6];
    dst[7] = src[7];
}

extern "C" void fn_80382A3C(int self, unsigned int* src, unsigned int count) {
    unsigned int i;
    float* dst;

    if (count > *(unsigned char*)self) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80492970, 0x9e, lbl_80492970 + 0x5b);
    }
    if (*(unsigned char*)(self + 1) < count) {
        *(unsigned char*)(self + 1) = count;
    }
    for (i = 0; i < count; i++) {
        dst = (float*)(*(int*)(self + 4) + i * 0x20);
        dst[0] = *(float*)((char*)src + 0x0);
        dst[1] = *(float*)((char*)src + 0x4);
        dst[2] = *(float*)((char*)src + 0x8);
        dst[3] = *(float*)((char*)src + 0xc);
        dst[4] = *(float*)((char*)src + 0x10);
        dst[5] = *(float*)((char*)src + 0x14);
        dst[6] = *(float*)((char*)src + 0x18);
        dst[7] = *(float*)((char*)src + 0x1c);
        src += 8;
    }
}
