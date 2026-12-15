// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char fn_80059AB4(void);
extern char *fn_80095E60(void);
extern void *fn_8005631C(void *, int);
extern void fn_80058F20(void *, void *);
extern void fn_80059BA8(float *, float *, float *);
extern void PSVECNormalize(float *, float *);
extern void fn_8004BFF4(float *, float *, float *);
extern void fn_80084174(void *, void *);
extern void *fn_801571A4(void);
extern void fn_80157AA0(void *, void *, void *, int, void *);
extern void __as__Q34nw4r2ef10HandleBaseFRCQ34nw4r2ef10HandleBase(void *, void *);
extern int fn_80084044(void *);
extern char lbl_804985F4[];
extern char *fn_80083FF0(void *);
extern void fn_8008404C(void *);
extern void fn_80084128(void *);
extern void OSReport(const char *, ...);
extern char lbl_80557568[];
extern char lbl_80464944[];
extern float lbl_80559BA8;
extern float lbl_80559D34;
typedef struct Vec { float x, y, z; } Vec;

static inline void VecScale(Vec *src, Vec *dst, float scale)
{
    dst->x = src->x * scale;
    dst->y = src->y * scale;
    dst->z = src->z * scale;
}

int fn_800DD458(char *self)
{
    float pos[3];
    float dir[3];
    float tmp[3];
    int v[3];
    int i;
    int count;
    char *p;
    char *res;
    char *obj;
    unsigned int k;

    fn_80059AB4();
    res = fn_80095E60();
    obj = fn_8005631C(lbl_80557568, 1);
    fn_80058F20(res, pos);
    (*(void (**)(char *, float *))(*(char **)obj + 0x18))(obj, dir);
    fn_80059BA8(tmp, dir, pos);
    PSVECNormalize(tmp, tmp);
    tmp[1] = lbl_80559BA8;
    for (k = 0; k < 2; k++) {
        tmp[k] *= lbl_80559D34;
    }
    fn_8004BFF4(tmp, tmp, dir);
    count = 0;
    p = self + 0x20;
    for (i = 0; i < 2; i++, p += 0x30) {
        switch (*(unsigned char *)(p + 0x2c)) {
        case 0:
            count++;
            break;
        case 1:
            v[0] = ((int *)tmp)[0];
            v[1] = ((int *)tmp)[1];
            v[2] = ((int *)tmp)[2];
            fn_80084174(p + 0x20, v);
            break;
        case 2:
            v[0] = ((int *)tmp)[0];
            v[1] = ((int *)tmp)[1];
            v[2] = ((int *)tmp)[2];
            res = fn_801571A4();
            fn_80157AA0(p + 8, res, p + 2, 1, v);
            __as__Q34nw4r2ef10HandleBaseFRCQ34nw4r2ef10HandleBase(p + 0x24, p + 0xc);
            if (fn_80084044(p + 0x20) != 0) {
                *(unsigned char *)(p + 0x2c) = 3;
            }
            break;
        case 3: {
            char *q = p + 0x20;
            OSReport(lbl_80464944 + 0xfc, p + 2);
            *(short *)(p + 0x2e) = *(short *)(p + 0x2e) - 1;
            res = fn_80083FF0(q);
            if (res != 0) {
                (*(void (**)(char *, int))(*(char **)res + 0x18))(res, 0);
                (*(void (**)(char *, int))(*(char **)res + 0x18))(res, 0);
            }
            if (*(short *)(p + 0x2e) < 1) {
                fn_8008404C(q);
                fn_80084128(q);
                *(unsigned char *)(p + 0x2c) = 0;
                *(short *)(p + 0x0) = -1;
                *(unsigned char *)(p + 0x2) = 0;
            }
            break;
        }
        }
    }
    return (count >= 2) ? 2 : 1;
}
