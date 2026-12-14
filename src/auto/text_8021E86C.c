// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void GXInitTexObj(void *, void *, unsigned short, unsigned short, unsigned short, int, int);
extern void GXInitTexObjLOD(void *, int, int, float, float, float, int, int, int);
extern void GXLoadTexObj(void *, int);
extern void PSMTXScale(float *, float, float, float);
extern void GXLoadTexMtxImm(float *, unsigned long, int);
extern void GXSetNumTexGens(unsigned char);
extern void GXSetTexCoordGen2(int, int, int, unsigned long, int, unsigned long);
int lbl_805579F8;
float lbl_8055C678;
float lbl_8055C67C;
double lbl_8055C680;
typedef struct TexCfg {
    /* 0x00 */ int w;
    /* 0x04 */ int h;
} TexCfg;

extern const TexCfg lbl_804C2600;
char lbl_804DF5F8[0x40];
void fn_8021E86C(void *obj, unsigned long mtx, int unk)
{
    float m[3][4];
    int i;

    GXInitTexObj(lbl_804DF5F8, obj, 0x40, 0x60, 0, 0, 0);
    if (unk == 0) {
        GXInitTexObjLOD(lbl_804DF5F8, 0, 0, lbl_8055C678, lbl_8055C678, lbl_8055C678, 0, 0, 0);
        lbl_805579F8 = 0;
    } else {
        lbl_805579F8 = 1;
    }
    GXLoadTexObj(lbl_804DF5F8, 0);
    i = 0;
    for (; i < 1; i++) {
        PSMTXScale((float *) m, lbl_8055C67C / (float) (0x40 - i), lbl_8055C67C / (float) (0x60 - i), lbl_8055C67C);
    }
    GXLoadTexMtxImm((float *) m, mtx, 1);
    GXSetNumTexGens(1);
    GXSetTexCoordGen2(0, 1, 4, mtx, 0, 0x7D);
}
