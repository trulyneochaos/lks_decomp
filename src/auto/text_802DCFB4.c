// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    void *unk0;
    int unk4;
    void *unk8;
    int unkc;
} S802DCFB4;
typedef struct {
    float x, y, z;
} P3;
typedef struct {
    char pad[0x10];
    P3 pts[5];
} Buf802DCFB4;
extern int fn_8012EDDC(void);
extern float CosFIdx__Q24nw4r4mathFf(float);
extern float SinFIdx__Q24nw4r4mathFf(float);
extern void fn_8004BDB4(void *, const void *);
extern float fn_8007235C(float);
extern void fn_8008B640(void *);
extern void fn_8008B69C(void *, void *, int);
extern void fn_802DCDB8(void *, float, void *, void *);
extern void fn_802DCBC4(void *, void *);
extern void dtor_8008B650(void *, int);
extern float lbl_8055DEDC;
extern float lbl_8055DDC4;
extern float lbl_8055DD68;
extern float lbl_8055DEC0;
extern float lbl_8055DEB0;
extern float lbl_8055DED4;
extern float lbl_8055DEE0;
extern float lbl_8055DEE4;

void fn_802DCFB4(void *self, char *c, S802DCFB4 *s, float f1)
{
    float f27 = f1;
    float f30 = *(float *)(c + 4);
    int i;
    int n = 0;
    P3 pts[5];
    char buf[0x58];
    float f29, f28;

    i = 0;
    while (i < s->unk4) {
        f29 = *(float *)(c + 0x10) * CosFIdx__Q24nw4r4mathFf(lbl_8055DEDC * f30);
        f28 = *(float *)(c + 0x10) * SinFIdx__Q24nw4r4mathFf(lbl_8055DEDC * f30);
        fn_8004BDB4(&pts[i], (char *)s->unkc + i * 0xc);
        pts[i].x += f29;
        pts[i].z += f28;
        f30 = fn_8007235C(f30 + *(float *)(c + 8));
        i++;
    }
    f28 = f27 + *(float *)(c + 0xc);
    while (f28 >= lbl_8055DDC4) {
        f28 -= lbl_8055DDC4;
        if (f28 < lbl_8055DDC4)
            break;
    }
    while (f28 < lbl_8055DD68)
        f28 += lbl_8055DD68;
    if (f28 < *(float *)(c + 0x34)) {
        n = 1;
        *(float *)(c + 0x34) = f28;
    }
    fn_8008B640(buf);
    fn_8008B69C(buf, s->unk8, s->unk4);
    fn_8004BDB4(c + 0x1c, c + 0x28);
    fn_802DCDB8(buf, f28, pts, c + 0x28);
    *(float *)(c + 0x14) += lbl_8055DED4 * (lbl_8055DEB0 * (float)(fn_8012EDDC() % 1000));
    *(float *)(c + 0x18) += lbl_8055DEE0 * (lbl_8055DEB0 * (float)(fn_8012EDDC() % 1000));
    if (*(float *)(c + 0x18) > lbl_8055DEE4) {
    } else {
        do {
            *(float *)(c + 0x18) -= lbl_8055DEE4;
        } while (*(float *)(c + 0x18) > lbl_8055DEE4);
    }
    if (n)
        fn_802DCBC4(self, c);
    dtor_8008B650(buf, -1);
}
