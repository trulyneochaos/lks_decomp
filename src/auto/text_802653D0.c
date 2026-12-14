// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int x;
    int y;
    int z;
} Vec3i;

extern int fn_802311FC(void *);
extern int fn_8023120C(void *);
extern int fn_8023121C(void *);
extern void *fn_801571A4(void);
extern void fn_80157ADC(void *, void *, void *, void *, int *);
extern void fn_800ECCBC(char *, char *);
extern char lbl_80478494[];

int fn_802653D0(char *self)
{
    int one;
    Vec3i v;
    int out[3];

    one = 0;
    if (fn_802311FC(self + 0x360)) {
        v.x = *(int *)(self + 0x4b4);
        v.y = *(int *)(self + 0x4b8);
        v.z = *(int *)(self + 0x4bc);
        fn_80157ADC((void *)fn_801571A4(), lbl_80478494 + 0x209, lbl_80478494 + 0x209, &v, (int *)out);
        one = 1;
    }
    if (fn_8023120C(self + 0x360)) {
        v.x = *(int *)(self + 0x4b4);
        v.y = *(int *)(self + 0x4b8);
        v.z = *(int *)(self + 0x4bc);
        fn_80157ADC((void *)fn_801571A4(), lbl_80478494 + 0x217, lbl_80478494 + 0x217, &v, (int *)out);
        one = 1;
    }
    if (fn_8023121C(self + 0x360)) {
        v.x = *(int *)(self + 0x4b4);
        v.y = *(int *)(self + 0x4b8);
        v.z = *(int *)(self + 0x4bc);
        fn_80157ADC((void *)fn_801571A4(), lbl_80478494 + 0x225, lbl_80478494 + 0x225, &v, (int *)out);
        one = 1;
    }
    if (one) {
        fn_800ECCBC(self + 0xc, lbl_80478494 + 0x233);
    }
    return 0;
}
