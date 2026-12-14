// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec;
typedef struct { float m[3][4]; } Mtx;
typedef struct { float m[3][4]; } Mtx44_t;
#define PSMTXMultVec_t Mtx44_t

extern float lbl_80558C00;
#define lbl_80558C00 (*(volatile float *)&lbl_80558C00)
extern float lbl_80558C78;
#define lbl_80558C78 (*(volatile float *)&lbl_80558C78)
extern float lbl_80558C9C;
#define lbl_80558C9C (*(volatile float *)&lbl_80558C9C)
extern float lbl_80558CA0;
#define lbl_80558CA0 (*(volatile float *)&lbl_80558CA0)
extern float lbl_80558CA4;
#define lbl_80558CA4 (*(volatile float *)&lbl_80558CA4)
extern float lbl_80498F20[];
extern Vec lbl_804D9690;

void fn_8004CCE0(Vec* p, float a, float b, float c);
void fn_8004BDB4(Vec* dst, const Vec* src);
float fn_8007235C(float x);
void MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(Mtx* m, float a, float b, float c);
void PSMTXMultVec(Mtx m, const Vec* src, Vec* dst);
void fn_8004BFF4(Vec* dst, const Vec* a, const Vec* b);
void fn_8008EFA4(void* self, const Vec* pos, int arg);

extern void fn_8004BFF4v(Vec* dst, const Vec* a, const Vec* b);
int fn_8008ED54(unsigned char* self)
{
    float t[3];
    float v[3];
    Mtx mtx;
    float a;
    int idx;

    idx = *(short*)(self + 0x70);
    if (idx < 0) {
        return 0;
    }
    if (idx >= 0x100) {
        *(unsigned short*)(self + 0x70) = (unsigned char)idx;
    }
    fn_8004CCE0((Vec*)t, lbl_80558C00, lbl_80558C00, lbl_80558C00);
    t[2] = lbl_80558C00;
    if (idx < 7) {
        t[1] = lbl_80558C9C;
        t[0] = lbl_80498F20[idx];
    } else {
        t[0] = lbl_80558C00;
        t[1] = lbl_80558CA0;
    }
    fn_8004BDB4((Vec*)v, (Vec*)t);
    a = fn_8007235C(lbl_80558CA4);
    MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(&mtx, lbl_80558C00, lbl_80558C78 * a, lbl_80558C00);
    PSMTXMultVec(*(Mtx*)mtx.m, (Vec*)v, (Vec*)v);
    fn_8004BDB4((Vec*)v, (Vec*)t);
    fn_8004BFF4v((Vec*)v, (const Vec*)v, &lbl_804D9690);
    return fn_8008EFA4(self, (Vec*)v, 0), 1;
}
