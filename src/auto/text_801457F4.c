// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_80557800;
extern char lbl_80467527[];
extern float lbl_8055A8E4;
extern float lbl_8055A8E8;
extern float lbl_8055A8F0;
extern float lbl_8055A8F4;
extern void *fn_8014E8E0(void *, short);
extern int fn_8014D1C8(void *);
extern int fn_801450A8(void *, int, int, float *, float *);
extern float SinFIdx__Q24nw4r4mathFf(float);
extern float CosFIdx__Q24nw4r4mathFf(float);
extern float fn_8007235C(float);
extern void fn_8015141C(void *, int, int);
extern void fn_80151B38();
extern void fn_80145BC8(void *, int, int, int);
extern unsigned long fn_8014A978(void);
extern int fn_8014B214(void *, int);
extern int fn_80148B54(void *, int);
int fn_801457F4(char *self)
{
    void *e;
    float pos[3];
    float ang[4];
    short id;
    float ang2[4];

    id = ((short (*)(void *))(*(void ***)*(char **)(self + 0x10))[0x28 / 4])(*(char **)(self + 0x10));
    e = fn_8014E8E0(lbl_80557800, id);
    id = fn_8014D1C8(e);
    if (fn_801450A8(self, id, 0, pos, &ang[3]) == 0) {
        ((void (*)(void *, char *, int))(*(void ***)*(char **)(self + 0x10))[0x7c / 4])(*(char **)(self + 0x10), lbl_80467527 + 0x90, 0x10);
        *(int *)(self + 0xd4) = -1;
    } else {
        ((void (*)(void *, float *))(*(void ***)*(char **)(self + 0x10))[0x30 / 4])(*(char **)(self + 0x10), &ang[2]);
        ang[0] += SinFIdx__Q24nw4r4mathFf(lbl_8055A8E8 * ang[3]);
        ang[1] = ang[2];
        ang[2] += CosFIdx__Q24nw4r4mathFf(lbl_8055A8E8 * ang[3]);
        ((void (*)(void *, float *))(*(void ***)*(char **)(self + 0x10))[0x2c / 4])(*(char **)(self + 0x10), ang);
        ((void (*)(void *, float *))(*(void ***)*(char **)(self + 0x10))[0x3c / 4])(*(char **)(self + 0x10), &ang2[1]);
        ang2[0] = fn_8007235C(lbl_8055A8F0 + ang[3]);
        ((void (*)(void *, float *))(*(void ***)*(char **)(self + 0x10))[0x38 / 4])(*(char **)(self + 0x10), &ang2[1]);
        ang[0] += SinFIdx__Q24nw4r4mathFf(lbl_8055A8E8 * ang2[0]);
        ang[2] += CosFIdx__Q24nw4r4mathFf(lbl_8055A8E8 * ang2[0]);
        fn_8015141C(self + 0x1c, 1, 0);
        fn_8015141C(self + 0x1c, 4, 0);
        fn_80151B38(self + 0x1c, ang, lbl_8055A8F4, lbl_80467527 + 0x8b);
        ((void (*)(void *, float, float))(*(void ***)*(char **)(self + 0x10))[0xa8 / 4])(*(char **)(self + 0x10), lbl_8055A8E4, lbl_8055A8E4);
        id = fn_8014D1C8(e);
        fn_80145BC8(self, id, 0, 1);
        fn_8014B214((void *)fn_8014A978(), (short)((int (*)(void *))(*(void ***)*(char **)(self + 0x10))[0x10 / 4])(*(char **)(self + 0x10)));
        if (fn_8014B214 != 0) {
        }
    }
    return 0;
}
