// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8046DD28[];
extern char lbl_804DE700[];
extern char lbl_804DE7D8[];
void GXGetVtxDescv(void *);
void GXGetVtxAttrFmtv(int, void *);
void GXClearVtxDesc(void);
void GXSetVtxDesc(int, int);
void GXSetVtxAttrFmt(int, int, int, int, int);
void GXBegin(int, int, int);
void GXSetVtxDescv(void *);
void GXSetVtxAttrFmtv(int, void *);
typedef struct {
    float x, y, z;
} Vec3;
extern const Vec3 lbl_8046DD28_V[9];
void fn_801882D8(float r, float g, float b, float a)
{
    volatile float *position = (volatile float *)0xcc008000;
    volatile unsigned char *color = (volatile unsigned char *)0xcc008000;
    float verts[5][3];
    int i;
    int j;
    unsigned char r_, g_, b_, a_;

    r_ = r;
    g_ = g;
    b_ = b;
    a_ = a;
    for (i = 0; i < 9; i++) {
        for (j = 0; j < 3; j++)
            verts[i][j] = ((const float *)lbl_8046DD28)[i * 2 + j];
    }
    GXGetVtxDescv(lbl_804DE700);
    GXGetVtxAttrFmtv(7, lbl_804DE7D8);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(0xb, 1);
    GXSetVtxAttrFmt(7, 9, 1, 4, 0);
    GXSetVtxAttrFmt(7, 0xb, 1, 5, 0);
    GXBegin(0xb0, 7, 9);
    *position = verts[1][0];
    *position = verts[1][1];
    *position = verts[1][2];
    *color = r_;
    *color = g_;
    *color = b_;
    *color = a_;
    *position = verts[6][0];
    *position = verts[6][1];
    *position = verts[6][2];
    *color = r_;
    *color = g_;
    *color = b_;
    *color = a_;
    *position = verts[2][0];
    *position = verts[2][1];
    *position = verts[2][2];
    *color = r_;
    *color = g_;
    *color = b_;
    *color = a_;
    *position = verts[8][0];
    *position = verts[8][1];
    *position = verts[8][2];
    *color = r_;
    *color = g_;
    *color = b_;
    *color = a_;
    *position = verts[1][0];
    *position = verts[1][1];
    *position = verts[1][2];
    *color = r_;
    *color = g_;
    *color = b_;
    *color = a_;
    GXBegin(0xb0, 7, 5);
    *position = verts[9][0];
    *position = verts[9][1];
    *position = verts[9][2];
    *color = r_;
    *color = g_;
    *color = b_;
    *color = a_;
    *position = verts[2][0];
    *position = verts[2][1];
    *position = verts[2][2];
    *color = r_;
    *color = g_;
    *color = b_;
    *color = a_;
    *position = verts[9][0];
    *position = verts[9][1];
    *position = verts[9][2];
    *color = r_;
    *color = g_;
    *color = b_;
    *color = a_;
    *position = verts[6][0];
    *position = verts[6][1];
    *position = verts[6][2];
    *color = r_;
    *color = g_;
    *color = b_;
    *color = a_;
    *position = verts[7][0];
    *position = verts[7][1];
    *position = verts[7][2];
    *color = r_;
    *color = g_;
    *color = b_;
    *color = a_;
    *position = verts[9][0];
    *position = verts[9][1];
    *position = verts[9][2];
    *color = r_;
    *color = g_;
    *color = b_;
    *color = a_;
    GXSetVtxDescv(lbl_804DE700);
    GXSetVtxAttrFmtv(7, lbl_804DE7D8);
}
typedef struct {
    float x, y, z;
    unsigned char r, g, b, a;
} Vtx;
