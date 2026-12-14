// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vec3 {
    float x;  // 0x0
    float y;  // 0x4
    float z;  // 0x8
} Vec3;

typedef struct Obj59 {
    unsigned char pad0[0x9c];  // 0x0
    void *mHandle;             // 0x9c
    int mMode;                 // 0xa0
} Obj59;

typedef struct Obj59A {
    unsigned char pad0[0x4];   // 0x0
    float mVecB[3];            // 0x4
    unsigned char pad14[0x38]; // 0x10
    float mVecA[3];            // 0x48
    float mTmp;                // 0x54
    unsigned char pad54[0x20]; // 0x58
    float mVecC[3];            // 0x78
} Obj59A;

typedef struct Obj59B {
    unsigned char pad0[0x20];  // 0x0
    float mVec[3];             // 0x20
} Obj59B;

void fn_800596E4_keep(void);

extern float lbl_8055874C;
void fn_800899B0(char *p);
void fn_8008A0C0(char *p, float *v);
void fn_8008A0DC(char *p, float *v);
void fn_80089698(float *out, float *a, float *b);
void fn_8030FF94(float *v, float x, float y, float z);
void fn_803101A0(void *m, void *b);
void fn_800596E4(Obj59 *self)
{
    char *obj;
    float v1[3];
    float v2[3];
    float out[3];
    float *dst;
    float tmp;
    Obj59A *ud;

    ud = (Obj59A *)self;
    obj = self->mHandle;
    if (obj == 0) {
        return;
    }
    if (self->mMode == 0) {
        fn_800899B0(obj);
        return;
    }
    if (self->mMode != 1) {
        return;
    }

    tmp = 2.0f;
    fn_8008A0C0(obj, v1);
    if (self->mMode == 0) {
        v1[0] = ud->mVecA[0];
        v1[1] = ud->mVecA[1];
        v1[2] = ud->mVecA[2];
    } else if (self->mMode == 1) {
        if (self->mHandle != 0) {
            fn_8008A0DC(self->mHandle, v2);
        } else {
            v2[0] = ud->mVecC[0];
            v2[1] = ud->mVecC[1];
            v2[2] = ud->mVecC[2];
        }
        fn_8008A0C0(self->mHandle, v1);
        v2[2] = lbl_8055874C;
        fn_80089698(out, v1, v2);
        tmp = out[2];
    }
    if (self->mHandle != 0) {
        if (self->mMode == 0) {
            fn_8008A0DC(self->mHandle, v1);
        } else if (self->mMode == 1) {
            v1[0] = ud->mVecC[0];
            v1[1] = ud->mVecC[1];
            v1[2] = ud->mVecC[2];
        }
    }
    dst = (float *)(obj + 0x20);
    fn_8030FF94(dst, v1[0], v1[1], v1[2]);
    fn_803101A0(dst, &tmp);
}
