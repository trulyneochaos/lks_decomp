// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int x;
    int y;
    int z;
} Vec3i;

typedef struct {
    int unk_00;
    int unk_04;
} Unk_802653D0;

extern void fn_802653D0_Out(Unk_802653D0 *);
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
    int out[3];
    int v[3];

    one = 0;
    if (fn_802311FC(self + 0x360)) {
        v[0] = *(int *)(self + 0x4b4);
        v[1] = *(int *)(self + 0x4b8);
        v[2] = *(int *)(self + 0x4bc);
        fn_80157ADC(out, (void *)fn_801571A4(), lbl_80478494 + 0x209, v, 0);
        one = 1;
    }
    if (fn_8023120C(self + 0x360)) {
        v[0] = *(int *)(self + 0x4b4);
        v[1] = *(int *)(self + 0x4b8);
        v[2] = *(int *)(self + 0x4bc);
        fn_80157ADC(out, (void *)fn_801571A4(), lbl_80478494 + 0x217, v, 0);
        one = 1;
    }
    if (fn_8023121C(self + 0x360)) {
        v[0] = *(int *)(self + 0x4b4);
        v[1] = *(int *)(self + 0x4b8);
        v[2] = *(int *)(self + 0x4bc);
        fn_80157ADC(out, (void *)fn_801571A4(), lbl_80478494 + 0x225, v, 0);
        one = 1;
    }
    if (one) {
        fn_800ECCBC(self + 0xc, lbl_80478494 + 0x233);
    }
    return 0;
}
