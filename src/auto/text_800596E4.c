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
    float mVecB[3];            // 0x0
    unsigned char pad14[0x34]; // 0x14
    float mVecA[3];            // 0x48
    unsigned char pad54[0x24]; // 0x54
    float mVecC[3];            // 0x78
} Obj59A;

void fn_800596E4_keep(void);

extern float lbl_8055874C;
void fn_800899B0(char *p);
void fn_8008A0C0(char *p, float *v);
void fn_8008A0DC(char *p, float *v);
void fn_80089698(float *out, float *a, float *b);
void fn_8030FF94(float *v, float x, float y, float z);
void fn_803101A0(void *m, void *b);
void fn_800596E4(char *self)
{
    char *obj;
    float v1[3];
    float v2[3];
    float out[3];
    int mode;

    obj = *(char **)(self + 0x9c);
    if (obj == 0) {
        return;
    }
    if (*(int *)(self + 0xa0) == 0) {
        fn_800899B0(obj);
        return;
    }
    if (*(int *)(self + 0xa0) != 1) {
        return;
    }

    mode = 2;
    fn_8008A0C0(obj, v1);
    if (*(int *)(self + 0xa0) == 0) {
        v2[0] = *(float *)(self + 0x48);
        v2[1] = *(float *)(self + 0x4c);
        v2[2] = *(float *)(self + 0x50);
    } else if (*(int *)(self + 0xa0) == 1) {
        if (obj != 0) {
            fn_8008A0DC(obj, v2);
        } else {
            v2[0] = *(float *)(self + 0x78);
            v2[1] = *(float *)(self + 0x7c);
            v2[2] = *(float *)(self + 0x80);
        }
        fn_8008A0C0(*(char **)(self + 0x9c), v2);
        out[2] = 0.0f;
        fn_80089698(out, v2, v1);
        out[0] += lbl_8055874C;
    }
    if (obj != 0) {
        fn_8008A0DC(obj, v1);
    } else {
        v1[0] = *(float *)(self + 0x78);
        v1[1] = *(float *)(self + 0x7c);
        v1[2] = *(float *)(self + 0x80);
    }
    fn_8030FF94(out, out[0], out[1], out[2]);
    fn_803101A0(obj + 0x20, &mode);
}
