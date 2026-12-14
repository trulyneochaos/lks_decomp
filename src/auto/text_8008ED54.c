// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec;
typedef struct { float m[3][4]; } Mtx;

extern float lbl_80558C00;
extern float lbl_80558C78;
extern float lbl_80558C9C;
extern float lbl_80558CA0;
extern float lbl_80558CA4;
extern float lbl_80498F20[];
extern Vec lbl_804D9690;

void fn_8004CCE0(Vec* p, float a, float b, float c);
void fn_8004BDB4(Vec* dst, const Vec* src);
float fn_8007235C(float x);
void MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(Mtx* m, float a, float b, float c);
void PSMTXMultVec(const Mtx m, const Vec* src, Vec* dst);
void fn_8004BFF4(Vec* dst, const Vec* a, const Vec* b);
void fn_8008EFA4(void* self, const Vec* pos, int arg);
