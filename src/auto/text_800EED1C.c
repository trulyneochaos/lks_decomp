// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80096650(float *p, float x, float y, float z, float w);
extern void fn_80231C3C(int *p, int i);
extern int fn_80231CA4(int *p);
extern int fn_800EF08C(float *self, float *pos);
extern unsigned short fn_80230F14(void);
extern int fn_802D27DC(char *p);
extern int fn_802D2810(char *p);
extern void fn_802D272C(void *out, unsigned short *p);
extern const double lbl_80559FE0;
extern char lbl_804973C0[];
void fn_800EED1C(char *self, float *arg1)
{
    float a[4];
    float b[4];
    char hdr[0x18];
    char buf[0xc];
    int i;
    int j;
    unsigned short m;
    volatile float f;

    f = 50.0f;
    fn_80096650(a, arg1[0] - f, arg1[2] - f, arg1[0] + f, arg1[2] + f);
    *(unsigned short *)(self + 0x219c) = 0;
    for (i = 0; i < fn_80230F14(); i++) {
        unsigned char flag;

        fn_80231C3C((int *)hdr, i);
        flag = fn_80231CA4((int *)hdr) != 0;
        if (!flag)
            continue;
        fn_80231CA4((int *)hdr);
        if (!fn_800EF08C(a, (float *)hdr))
            continue;
        *(unsigned short *)(self + 0x211c + *(unsigned short *)(self + 0x219c) * 2) = i;
        *(unsigned short *)(self + 0x219c) = *(unsigned short *)(self + 0x219c) + 1;
    }
    f = 41.0f;
    fn_80096650(b, arg1[0] - f, arg1[2] - f, arg1[0] + f, arg1[2] + f);
    *(unsigned short *)(self + 0x22a0) = 0;
    for (j = 0; j < 0x190; j++) {
        for (m = 0; m < *(unsigned short *)(self + j * 0x124 + 0x3874); m++) {
            char *slot = self + j * 0x124 + m * 0x24 + 0x3754;

            if (!fn_802D27DC(slot))
                continue;
            if (!fn_802D2810(slot))
                continue;
            fn_802D272C(buf, (unsigned short *)slot);
            if (!fn_800EF08C(b, (float *)buf))
                continue;
            *(char **)(self + 0x21a0 + *(unsigned short *)(self + 0x22a0) * 4) = slot;
            *(unsigned short *)(self + 0x22a0) = *(unsigned short *)(self + 0x22a0) + 1;
        }
    }
}
