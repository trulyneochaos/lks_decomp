// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_802DC918(void *p, int n);
extern void *fn_80056614(void *mgr, int id);
extern int fn_8012EDDC(void);
extern void fn_802DC92C(void *p, int n);
extern void fn_802DCCBC(void *p, int n);
extern void *lbl_80557568;
extern float lbl_8055DDC4;
extern float lbl_8055DEB0;
extern float lbl_8055DEB4;
extern float lbl_8055DEB8;
extern float lbl_8055DEA4;
extern float lbl_8055DD68;
extern double lbl_8055DEC0;
void fn_802DC62C(char *self)
{
    void *obj;
    int i;
    float f31, f27, f28, f29, f30;
    int r22, r21, r20;

    if (!fn_802DC918(self, 1))
        return;
    if (lbl_80557568 == 0)
        return;
    obj = fn_80056614(lbl_80557568, 1);
    if (obj == 0)
        return;
    ((void (*)(void *, void *))((void **)(*(void **)obj))[6])(obj, &i);

    f31 = lbl_8055DDC4;
    f27 = lbl_8055DEB0;
    f28 = lbl_8055DEB4;
    f29 = lbl_8055DEA4;
    f30 = lbl_8055DEB8;

    for (i = 0; i < 3; i++) {
        r22 = 1;
        if (1) {
            unsigned int v = (unsigned int)fn_8012EDDC();
            v = v % 0x3e8u;
            (void)v;
        }
        if (i == 0)
            continue;
        r21 = 0;
        r20 = 0;
        *(char *)(self + i * 0xac + 0x100) = 0;
        switch (*(int *)(self + i * 0xac + 0x58)) {
        case 0:
            r21 = 1;
            r20 = 1;
            {
                unsigned int v = (unsigned int)fn_8012EDDC() % 0x3e8u;
                *(float *)(self + i * 0xac + 0xf8) = f27 * ((float)v - (float)lbl_8055DEC0) + f31;
            }
            *(int *)(self + i * 0xac + 0x58) = 1;
            break;
        case 1:
            r21 = 1;
            {
                unsigned int v = (unsigned int)fn_8012EDDC() % 0x3e8u;
                *(float *)(self + i * 0xac + 0xf8) = f30 * (f28 * (f27 * ((float)v - (float)lbl_8055DEC0) + f29) * *(float *)(self + i * 0xac + 0xfc)) + *(float *)(self + i * 0xac + 0xf8);
            }
            break;
        case 2:
            *(float *)(self + i * 0xac + 0xf8) = *(float *)(self + i * 0xac + 0xf8) - f31;
            break;
        }
        if (r20)
            fn_802DC92C(self, i);
        if (r21)
            fn_802DCCBC(self, i);
    }
}
