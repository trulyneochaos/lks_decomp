// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_8055B8B0;
extern float lbl_8055B8B4;
extern float lbl_8055B8E4;
extern float lbl_80554F98;
void fn_8004BFF4(void *, void *, void *);
void fn_8004BDB4(void *, void *);
void fn_8004BFD8(void *, void *, float);
int fn_800B04A8(void *, int, void *);
void *fn_800AEE70(void);
float fn_800B8EAC(void);
void fn_800E8048(void *, void *, void *, float);
void fn_800E8FB0(void *, void *, float);
float PSVECMag(void *);
void PSVECNormalize(void *, void *);
typedef struct { float x, y, z; } Vec3;

void fn_801B6C9C(float *a, float *b, float *c, int d, float *e, int f, float *pos, void *p8) {
    float v1[3];
    float v2[3];
    float mag;

    fn_8004BFF4(a, b, pos);
    *(float *)&v1[0] = pos[0];
    *(float *)&v1[1] = pos[1];
    *(float *)&v1[2] = pos[2];
    v1[1] = lbl_8055B8B0;
    mag = PSVECMag(v1);
    if (mag < lbl_8055B8E4) {
        mag = lbl_8055B8E4;
    }
    if (fn_800B04A8(fn_800AEE70(), (int)fn_800B8EAC(), v1) != 0) {
        *(float *)&v2[0] = v1[0];
        v2[1] = lbl_8055B8B0;
        *(float *)&v2[2] = v1[2];
        if (PSVECMag(v2) > mag) {
            PSVECNormalize(v2, v2);
            fn_8004BFD8(v2, v2, mag);
        }
        fn_8004BFF4(a, b, v2);
    }
    pos[0] = a[0] - b[0];
    pos[2] = a[2] - b[2];
    fn_8004BDB4(a, b);
    fn_800E8048(a, pos, p8, lbl_8055B8B0);
    fn_800E8FB0(a, p8, lbl_80554F98);
}
