// lyt_picture.cpp: native C++ (nw4r::lyt::Picture).

extern "C" {
extern void MEMFreeToAllocator(void* a, void* b);
extern void Free__Q44nw4r3lyt6detail11TexCoordAryFv(void* p);
extern void __destroy_arr(void* p, void* dtor, int a, int b);
extern void __dt__Q34nw4r3lyt4PaneFv(void* p, int flag);
extern void __dl__FPv(void* p);
extern int lbl_804B1970[];
extern int mspAllocator__Q34nw4r3lyt6Layout[];
extern void __dt__Q34nw4r2ut5ColorFv(void);
}

class Base803899B0 {
public:
    virtual void s08(int);
};

extern "C" void* fn_803899B0(void* self, int flag) {
    if (self != 0) {
        int* p = *(int**)((char*)self + 0x28);
        *(int**)self = lbl_804B1970;
        if (p != 0) {
            if (*(unsigned char*)((char*)p + 0x59) == 0) {
                ((Base803899B0*)p)->s08(-1);
                MEMFreeToAllocator(mspAllocator__Q34nw4r3lyt6Layout, p);
                *(int**)((char*)self + 0x28) = 0;
            }
        }
        Free__Q44nw4r3lyt6detail11TexCoordAryFv((char*)self + 0xe8);
        __destroy_arr((char*)self + 0xd8, (void*)__dt__Q34nw4r2ut5ColorFv, 4, 4);
        __dt__Q34nw4r3lyt4PaneFv(self, 0);
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}

extern "C" {
extern void fn_80382974(void*);
}

extern "C" void fn_80389CC4(char* p) {
    fn_80382974(p + 0xe8);
}

extern "C" {
extern char lbl_8049323C[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
}

extern "C" void fn_80389CCC(unsigned char* out, unsigned char* self, unsigned int index) {
    unsigned char a, b, c, d;
    volatile unsigned char* entry;
    if (index >= 4) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049323C, 0xd8, lbl_8049323C + 0xe2);
    }
    entry = self + index * 4;
    a = entry[0xd8];
    b = entry[0xd9];
    c = entry[0xda];
    d = entry[0xdb];
    out[0] = a;
    out[1] = b;
    out[2] = c;
    out[3] = d;
}

extern "C" void fn_80389D54(unsigned char* self, unsigned int idx, const unsigned char* src) {
    unsigned char* slot;
    if (idx >= 4) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049323C, 0xe3, lbl_8049323C + 0xe2);
    }
    slot = self + idx * 4;
    slot[0xd8] = src[0];
    slot[0xd9] = src[1];
    slot[0xda] = src[2];
    slot[0xdb] = src[3];
}

extern "C" {
extern char lbl_804B1A78[];
extern char lbl_804B1A40[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
}

struct Unk80389DDC { char pad[0xd8]; unsigned char table[4][4]; };

extern "C" unsigned char fn_80389DDC(struct Unk80389DDC* self, unsigned int idx) {
    if (idx >= 0x10) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804B1A78, 0xbf, lbl_804B1A40);
    }
    return self->table[idx >> 2][idx & 3];
}

extern "C" {
extern char lbl_804B1A34[];
extern char lbl_804B19FC[];
}

extern "C" void fn_80389E48(char* self, unsigned idx, char val) {
    if (idx >= 0x10) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804B1A34, 0xcc, lbl_804B19FC);
    }
    *(char*)(self + (idx >> 2) * 4 + 0xd8 + (idx & 3)) = val;
}

typedef struct {
    float x;
    float y;
} Vec2;

typedef unsigned char u8;

typedef struct {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
} Color;

typedef struct {
    float width;
    float height;
} Size;

typedef struct {
    u8 mCap;
    u8 mNum;
    Vec2* mpData;
} TexCoordAry;

typedef struct {
    u8 pad[0x28];
    void* mpMaterial;
    u8 pad2[0x74];
    Size mSize;
    u8 pad3[0x1c];
    unsigned int mMtx;
    u8 pad4[0x38];
    u8 mGlbAlpha;
} Pane;

typedef struct {
    u8 pad[0xd8];
    Color mVtxColors[4];
    TexCoordAry mTexCoordAry;
} Picture;

typedef struct {
    u8 pad[0x4c];
    Vec2 mPos;
    u8 pad1[0x88];
    void* mpMaterial;
    u8 pad2[0xb8];
    Color mVtxColors[4];
    TexCoordAry mTexCoordAry;
    u8 pad3[4];
    u8 mTexCoordNum;
} PictureData;

extern "C" {
void SetVertexFormat__Q34nw4r3lyt6detailFbUc(bool a, u8 b);
void* IsModulateVertexColor__Q34nw4r3lyt6detailFPQ34nw4r2ut5ColorUc(void* a, u8 b);
void GetVtxPos__Q34nw4r3lyt4PaneCFv(Vec2* out, void* self);
void fn_80383230(Vec2* out, Vec2* a, u8 b, Vec2 (*c)[4], Color* d, u8 e);
void DrawQuad__Q34nw4r3lyt6detailFRCQ34nw4r4math4VEC2RCQ34nw4r3lyt4SizeUcPCQ34nw4r3lyt8TexCoordPCQ34nw4r2ut5ColorUc(Vec2* base, Size* size, unsigned char num, Vec2 (*pCoords)[4], Color* pColors, unsigned char alpha);
extern int typeInfo__Q34nw4r3lyt7Picture;
}

namespace nw4r {
namespace lyt {

class DrawInfo;

class Picture {
public:
    void DrawSelf(const DrawInfo& rInfo);
    void* GetRuntimeTypeInfo() const;
};

// nw4r::lyt::Picture::DrawSelf(const nw4r::lyt::DrawInfo&)
void Picture::DrawSelf(const DrawInfo& rInfo) {
    PictureData* self = (PictureData*)this;
    Pane* pane = (Pane*)self;
    Vec2 base;
    Color* pColors;
    Vec2 (*coords)[4];
    int bModulate;

    if (pane->mpMaterial != 0) {
        ((void (*)(PictureData*, void*))(*(void***)self)[7])(self, (void*)&rInfo);
    }

    bModulate = (int)IsModulateVertexColor__Q34nw4r3lyt6detailFPQ34nw4r2ut5ColorUc(self->mVtxColors, pane->mGlbAlpha);
    ((void (*)(void*, Color*, int))(*(void***)pane->mpMaterial)[3])(pane->mpMaterial, self->mVtxColors, bModulate);
    SetVertexFormat__Q34nw4r3lyt6detailFbUc(bModulate, self->mTexCoordNum);
    GetVtxPos__Q34nw4r3lyt4PaneCFv(&base, self);
    pColors = bModulate ? self->mVtxColors : 0;
    coords = (Vec2 (*)[4])self->mTexCoordAry.mpData;
    fn_80383230(&base, &self->mPos, self->mTexCoordNum, coords, pColors, pane->mGlbAlpha);
}

// nw4r::lyt::Picture::GetRuntimeTypeInfo() const
void* Picture::GetRuntimeTypeInfo() const {
    return (void*)&typeInfo__Q34nw4r3lyt7Picture;
}

}  // namespace lyt
}  // namespace nw4r
