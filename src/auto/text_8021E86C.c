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
char lbl_804C2600[0x40];
char lbl_804DF5F8[0x40];
void fn_8021E86C(void *obj, unsigned long mtx, int unk)
{
    char texobj[0x40];
    float m[3][4];

    GXInitTexObj(texobj, obj, 0x40, 0x60, 0, 0, 0);
    if (unk == 0) {
        GXInitTexObjLOD(texobj, 0, 0, lbl_8055C678, lbl_8055C678, lbl_8055C678, 0, 0, 0);
        lbl_805579F8 = 0;
    } else {
        lbl_805579F8 = 1;
    }
    GXLoadTexObj(texobj, 0);
    PSMTXScale((float *) m, lbl_8055C67C * (1.0 / 64.0), lbl_8055C67C * (1.0 / 96.0), lbl_8055C67C);
    GXLoadTexMtxImm((float *) m, mtx, 1);
    GXSetNumTexGens(1);
    GXSetTexCoordGen2(0, 1, 4, mtx, 0, 0x7D);
}
