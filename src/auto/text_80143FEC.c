// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on

extern void fn_80144254(void *);
extern int fn_801336B4(void *, void *);
extern double fn_8013375C(void *, void *);
extern int *fn_80099334(void);
extern void fn_80099774(void *, unsigned char *, unsigned char *);
extern void *fn_8015371C(void);
extern void *fn_80153EB4(void *, int);
extern void fn_801445CC(void *, int);
extern char lbl_804A10C4[];
extern float lbl_8055A8D0;
extern float lbl_8055A8D4;
void *fn_80143FEC(char *self, int *a, int unused, int **o)
{
    int arg;
    fn_80144254(self);
    *(int *)(self + 0x18) = 0;
    *(char **)self = lbl_804A10C4;
    arg = a[1];
    *(short *)(self + 0x3c) = ((int (**)(void *))*o)[4](o);
    switch (**(int **)(self + 4)) {
    case 0xc4:
        *(int *)(self + 0x20) = fn_801336B4(self, &arg);
        break;
    case 0xc5: {
        float f = fn_8013375C(self, &arg);
        *(float *)(self + 0x24) = f;
        f = *(float *)(fn_80099334()[1]);
        *(float *)(self + 0x40) = f;
        if (*(float *)(self + 0x24) < f) *(int *)(self + 0x44) = 1;
        else *(int *)(self + 0x44) = 0;
        break;
    }
    case 0xc6:
        *(float *)(self + 0x1c) = lbl_8055A8D0;
        *(float *)(self + 0x24) = fn_8013375C(self, &arg);
        if ((float)*(float *)(self + 0x24) < lbl_8055A8D0) *(float *)(self + 0x24) = lbl_8055A8D0;
        break;
    case 0xc7:
        *(int *)(self + 0x18) = 0;
        break;
    case 0xc8: {
        void *p = fn_8015371C();
        *(void **)(self + 0x10) = fn_80153EB4(p, (short)fn_801336B4(self, &arg));
        *(float *)(self + 0x24) = fn_8013375C(self, &arg);
        break;
    }
    case 0xca:
        fn_801445CC(self, arg);
        break;
    case 0xd7:
        *(int *)(self + 0x2c) = fn_801336B4(self, &arg);
        *(int *)(self + 0x30) = fn_801336B4(self, &arg);
        break;
    case 0xd9:
        *(void **)(self + 0x10) = fn_80153EB4(fn_8015371C(), (short)fn_801336B4(self, &arg));
        break;
    case 0xdb:
        *(void **)(self + 0x10) = fn_80153EB4(fn_8015371C(), (short)fn_801336B4(self, &arg));
        fn_801445CC(self, arg);
        break;
    }
    return self;
}
