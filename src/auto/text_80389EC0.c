typedef struct
{
    float x;
    float y;
} Vec2;

void SetVertexFormat__Q34nw4r3lyt6detailFbUc(unsigned char a, unsigned char b);
void *IsModulateVertexColor__Q34nw4r3lyt6detailFPQ34nw4r2ut5ColorUc(void *a, unsigned char b);
void fn_80389654(Vec2 *out, void *self);

typedef unsigned char u8;

typedef struct
{
    u8 r;
    u8 g;
    u8 b;
    u8 a;
} Color;

typedef struct
{
    float width;
    float height;
} Size;

void fn_80383230(Vec2 *out, Vec2 *a, unsigned char b, Vec2 (*c)[4], Color *d, unsigned char e);

typedef struct
{
    u8 mCap;
    u8 mNum;
    Vec2 *mpData;
} TexCoordAry;

typedef struct
{
    u8 pad[0x28];
    void *mpMaterial;
    u8 pad2[0x74];
    Size mSize;
    u8 pad3[0x1c];
    unsigned int mMtx;
    u8 pad4[0x38];
    u8 mGlbAlpha;
} Pane;

typedef struct
{
    u8 pad[0xd8];
    Color mVtxColors[4];
    TexCoordAry mTexCoordAry;
} Picture;

typedef struct
{
    u8 pad[0x4c];
    Vec2 mPos;
    u8 pad1[0x88];
    void *mpMaterial;
    u8 pad2[0xb8];
    Color mVtxColors[4];
    TexCoordAry mTexCoordAry;
    u8 pad3[4];
    u8 mTexCoordNum;
} PictureData;

void DrawSelf__Q34nw4r3lyt7PictureFRCQ34nw4r3lyt8DrawInfo(PictureData *self, void *rInfo);

void BindAnimation__Q34nw4r3lyt8MaterialFPQ34nw4r3lyt13AnimTransformb(void *, void *, unsigned char);
void SetupGX__Q34nw4r3lyt8MaterialFbUc(void *, unsigned char, unsigned char);
void DrawQuad__Q34nw4r3lyt6detailFRCQ34nw4r4math4VEC2RCQ34nw4r3lyt4SizeUcPCQ34nw4r3lyt8TexCoordPCQ34nw4r2ut5ColorUc(Vec2 *base, Size *size, unsigned char num, Vec2 (*pCoords)[4], Color *pColors,
                                                                                      unsigned char alpha);

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void DrawSelf__Q34nw4r3lyt7PictureFRCQ34nw4r3lyt8DrawInfo(PictureData *self, void *rInfo)
{
    Pane *pane = (Pane *)self;
    Vec2 base;
    Color *pColors;
    Vec2 (*coords)[4];
    int bModulate;

    if (pane->mpMaterial != 0) {
        ((void (*)(PictureData *, void *))(*(void ***)self)[7])(self, rInfo);
    }

    bModulate = (int)IsModulateVertexColor__Q34nw4r3lyt6detailFPQ34nw4r2ut5ColorUc(self->mVtxColors, pane->mGlbAlpha);
    ((void (*)(void *, Color *, int))(*(void ***)pane->mpMaterial)[3])(pane->mpMaterial, self->mVtxColors, bModulate);
    SetVertexFormat__Q34nw4r3lyt6detailFbUc(bModulate, self->mTexCoordNum);
    fn_80389654(&base, self);
    pColors = bModulate ? self->mVtxColors : 0;
    coords = (Vec2 (*)[4])self->mTexCoordAry.mpData;
    fn_80383230(&base, &self->mPos, self->mTexCoordNum, coords, pColors, pane->mGlbAlpha);
}
