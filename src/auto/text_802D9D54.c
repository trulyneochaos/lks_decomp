// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } VEC3;
typedef struct { float m[3][4]; } MTX34;
extern float lbl_8055DCB0, lbl_8055DCB4, lbl_8055DCC4, lbl_8055DCF4;
extern float lbl_8055DCF8, lbl_8055DCFC, lbl_8055DD00, lbl_8055DD04;
extern unsigned char lbl_804862C0[];
extern void *lbl_804862F0[];
extern float SinFIdx__Q24nw4r4mathFf(float);
extern double acos(double);
extern void MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(MTX34 *m, float x, float y, float z);
extern void PSMTXIdentity(MTX34 *m);
extern void PSMTXConcat(const MTX34 *a, const MTX34 *b, MTX34 *out);
extern void MTX34Trans__Q24nw4r4mathFPQ34nw4r4math5MTX34PCQ34nw4r4math5MTX34PCQ34nw4r4math4VEC3(MTX34 *out, const MTX34 *in, const VEC3 *v);
extern void GXLoadPosMtxImm(const MTX34 *m, int id);
extern void GXSetCurrentMtx(int id);
extern void fn_8012FDE8(void);
extern void fn_800F283C(void *, void *, int);
extern double sqrt(double);
extern void GXBegin(int, int, int);
