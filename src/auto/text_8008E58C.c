// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec;
typedef struct { float m[4][4]; } Mtx;

extern float lbl_80558C00;
extern float lbl_80558C1C;
extern float lbl_80558C70;
extern float lbl_80558C74;

void MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(Mtx *m, float a, float b, float c);
void PSMTXMultVec(Mtx m, Vec *src, Vec *dst);
void fn_8004BDB4(Vec *dst, const Vec *src);
void fn_8004BFF4(Vec *dst, const Vec *a, const Vec *b);
float fn_8007235C(float x);
