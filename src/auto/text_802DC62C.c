// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_802DC918(void *p, int n);
extern void *fn_80056614(void *mgr, int id);
extern int fn_8012EDDC(void);
extern int fn_80397C58(void *pos, float r);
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
    unsigned int i;
    int a, b, c, d;
    unsigned int r;
    float f31, f27, f28, f29, f30;

    if (!fn_802DC918(self, 1))
        return;
    if (lbl_80557568 == 0)
        return;
    obj = fn_80056614(lbl_80557568, 1);
    if (obj == 0)
        return;
    ((void (*)(void *, void *))((void **)(*(void **)obj))[6])(obj, &d);

    f31 = lbl_8055DDC4;
    f27 = lbl_8055DEB0;
    f28 = lbl_8055DEB4;
    f29 = lbl_8055DEA4;
    f30 = lbl_8055DEB8;

    for (i = 0; i < 3; i++) {
        b = 1;
        if (*(int *)(self + i * 0x1c + 8) <= 0) {
            if (b == 0)
                continue;
            *(char *)(self + i * 0x1c + 0x100) = 1;
            b = 1;
        }
        if (b == 0) {
            if (fn_80397C58((float *)(*(char **)obj + 0x10), lbl_8055DD68) == 0)
                continue;
        }
        *(char *)(self + i * 0x1c + 0x100) = 0;
        a = 0;
        c = 0;
        switch (*(int *)(self + i * 0xac + 0x58)) {
        case 0:
            a = 1;
            c = 1;
            r = (unsigned int)fn_8012EDDC() % 1000;
            *(float *)(self + i * 0xac + 0xf8) = f27 * ((float)r - (float)lbl_8055DEC0) + f31;
            *(int *)(self + i * 0xac + 0x58) = 1;
            break;
        case 1:
            *(int *)(self + i * 0xac + 0x58) = 2;
            a = 1;
            r = (unsigned int)fn_8012EDDC() % 1000;
            *(float *)(self + i * 0xac + 0xf8) = f30 * (f28 * (f27 * ((float)r - (float)lbl_8055DEC0) + f29) * *(float *)(self + i * 0xac + 0xfc)) + *(float *)(self + i * 0xac + 0xf8);
            break;
        case 2:
            *(float *)(self + i * 0xac + 0xf8) = *(float *)(self + i * 0xac + 0xf8) - f31;
            if (!(*(float *)(self + i * 0xac + 0xf8) > f31))
                *(char *)(self + i * 0x1c + 0x100) = 1;
            break;
        }
        if (c)
            fn_802DC92C(self, i);
        if (a)
            fn_802DCCBC(self, i);
    }
}
