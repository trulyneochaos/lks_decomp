// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int x, y, z;
} Vec3;

extern void fn_800DFC6C(void *);
extern void fn_800DFCBC(void *);
extern void *fn_801571A4(void);
extern char *fn_801575D0(void *, void *);
extern void OSReport(const char *, ...);
extern char lbl_80464944[];
extern const float lbl_80559BA8;
extern float *fn_8004CCE0(float *, float, float, float);
extern void fn_80157AA0(void *, void *, void *, int, void *);
extern void *__as__Q34nw4r2ef10HandleBaseFRCQ34nw4r2ef10HandleBase(void *, void *);
extern int fn_80059AB4(void);
extern void *fn_80095E60(void);
extern void fn_80058E8C(void *, void *);
extern void fn_8004BFF4(void *, void *, void *);
extern int fn_80084044(void *);
extern void fn_80084174(void *, void *);
int fn_800DFD38(char *self)
{
    int state = 2;

    fn_800DFC6C(self);
    if (*(unsigned char *)(self + 0x58)) {
        *(unsigned char *)(self + 0x18) = 5;
    }
    switch (*(unsigned char *)(self + 0x18)) {
    case 1:
        if (fn_801575D0(fn_801571A4(), self + 0x20) == 0) {
            OSReport(lbl_80464944 + 0x177, self + 0x20);
            return 0;
        }
        {
            float v[3];
            int tmp[6];
            int h[6];
            int p[3];

            fn_8004CCE0(v, lbl_80559BA8, lbl_80559BA8, lbl_80559BA8);
            fn_80157AA0(tmp, fn_801571A4(), self + 0x20, 0, v);
            __as__Q34nw4r2ef10HandleBaseFRCQ34nw4r2ef10HandleBase(self + 0x44, tmp + 4);
            fn_80059AB4();
            fn_80058E8C(fn_80095E60(), h);
            fn_8004BFF4(h, h, self + 0x4c);
            *(unsigned char *)(self + 0x18) = 2;
        }
        break;
    case 2:
        {
            int p[3];

            if (fn_80084044(self + 0x40) != 0) {
                fn_80059AB4();
                fn_80058E8C(fn_80095E60(), p);
                fn_8004BFF4(p, p, self + 0x4c);
                fn_80084174(self + 0x40, p);
            }
        }
        break;
    case 5:
        fn_800DFCBC(self);
        state = 1;
        break;
    default:
        break;
    }
    return state;
}
