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
int fn_800DD458(char *self)
{
    float dir[3];
    float pos[3];
    float tmp[3];
    int v[3];
    int i;
    int count;
    char *p;
    char *res;
    void *obj;
    float f;

    fn_80059AB4();
    res = (char *)fn_80095E60();
    obj = fn_8005631C(lbl_80557568, 1);
    fn_80058F20(res, pos);
    ((void (*)(void *, float *))(*(void **)((char *)obj + 0x18)))(obj, dir);
    fn_80059BA8(tmp, dir, pos);
    PSVECNormalize(tmp, tmp);
    tmp[1] = lbl_80559BA8;
    f = lbl_80559D34;
    tmp[0] *= f;
    tmp[1] *= f;
    tmp[2] *= f;
    fn_8004BFF4(tmp, tmp, dir);
    count = 0;
    for (i = 0; i < 2; i++) {
        char *e = self + i * 0x30;
        switch (*(unsigned char *)(e + 0x4c)) {
        case 0:
            count++;
            break;
        case 1:
            v[0] = ((int *)tmp)[0];
            v[1] = ((int *)tmp)[1];
            v[2] = ((int *)tmp)[2];
            fn_80084174(e + 0x40, v);
            break;
        case 2:
            v[0] = ((int *)tmp)[0];
            v[1] = ((int *)tmp)[1];
            v[2] = ((int *)tmp)[2];
            p = fn_801571A4();
            fn_80157AA0(e + 0x28, p, e + 0x22, 1, v);
            __as__Q34nw4r2ef10HandleBaseFRCQ34nw4r2ef10HandleBase(e + 0x44, e + 0x2c);
            if (fn_80084044(e + 0x40) != 0) {
                *(unsigned char *)(e + 0x4c) = 3;
            }
            break;
        case 3:
            p = fn_80083FF0(e + 0x40);
            if (p != 0) {
                ((void (*)(void *, int))(*(void **)(p + 0x18)))(p, 0);
                ((void (*)(void *, int))(*(void **)(p + 0x18)))(p, 0);
            }
            *(short *)(e + 0x4e) = *(short *)(e + 0x4e) - 1;
            if (*(short *)(e + 0x4e) < 1) {
                fn_8008404C(e + 0x40);
                fn_80084128(e + 0x40);
                *(unsigned char *)(e + 0x4c) = 0;
                *(short *)(e + 0x20) = -1;
                *(unsigned char *)(e + 0x22) = 0;
            }
            break;
        }
    }
    return 2 - (count - 1) * 2;
}
