// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    float x, y, z;
} Vec3;

typedef struct {
    char pad[4];
    void *field4;
    unsigned char field8;
    unsigned char field9;
    char pad2[0x10];
    unsigned int fieldc;
    char pad3[0xc];
    int field14;
    unsigned int field18;
    unsigned int field1c;
    unsigned int field20;
    unsigned char field24;
} Obj802EDB80;

extern int fn_80166CB8(void *, int);
extern void fn_80164BD8(void *, int, void *);
extern void fn_80164F58(void *, float *, const char *);
extern void fn_8016640C(void *, int, int);
extern void fn_80164AA0(void *, int, const char *);
extern int fn_802B85B0(int, int, float, const char *);
extern void *fn_80166698(void);
extern void fn_801669A8(void *, int, int);
extern int fn_80166D34(void *, const char *);
extern void fn_801655CC(void *, void *, int, void **);
extern int OSReport(const char *, ...);
extern float fn_80072148(void *);
extern unsigned int __cvt_fp2unsigned(double);
extern char *sprintf(char *, const char *, ...);
extern char lbl_804875FC[];
extern char lbl_804875B4[];
extern char lbl_804875D0[];
extern char lbl_804D846C[];
extern char *lbl_805569A0;
extern char *lbl_805569A4;
extern float lbl_8055E208, lbl_8055E20C, lbl_8055E210, lbl_8055E214, lbl_8055E218, lbl_8055E21C, lbl_8055E220;
extern double lbl_8055E228;
extern char lbl_8055E1F8[];
extern char lbl_8055E1FC[];
extern char lbl_8055E200[];
extern char lbl_8055E204[];

void fn_802EDB80(Obj802EDB80 *self)
{
    void *entry;
    int i, j;
    unsigned int a, b, c, d, e, f, g;
    char buf[0x40];
    char buf2[0x40];
    char buf3[0x40];
    char *names[4];
    int w[7];
    int r;
    int old;
    int idx;

    if (self->field4 == 0)
        return;
    entry = (void *)fn_80166CB8(self->field4, 0x53);
    if (entry == 0)
        return;
    fn_80164BD8(entry, 1, lbl_805569A0);
    {
        float x = lbl_8055E208;
        float y = lbl_8055E20C;
        float v[3];
        if (*(unsigned char *)(lbl_804D846C + 0x3c) != 0) {
            v[0] = x + lbl_8055E210;
            v[1] = lbl_8055E214;
            v[2] = lbl_8055E218;
            fn_80164F58(entry, v, lbl_804875FC);
            v[0] = y - lbl_8055E210;
            v[1] = lbl_8055E21C;
            v[2] = lbl_8055E218;
            fn_80164F58(entry, v, lbl_804875FC + 6);
        } else {
            v[0] = x;
            v[1] = lbl_8055E214;
            v[2] = lbl_8055E218;
            fn_80164F58(entry, v, lbl_804875FC);
            v[0] = y;
            v[1] = lbl_8055E21C;
            v[2] = lbl_8055E218;
            fn_80164F58(entry, v, lbl_804875FC + 6);
        }
    }
    if (self->field8 == 1) {
        fn_8016640C(entry, 1, 0);
        fn_80164AA0(entry, 1, lbl_804875FC);
        if (fn_802B85B0(0x53, 0, lbl_8055E220, lbl_804875FC) != 0)
            self->field8 = 3;
    } else if (self->field8 == 2) {
        fn_8016640C(entry, 0, 0);
        fn_80164AA0(entry, 0, lbl_804875FC);
        if (fn_802B85B0(0x53, 1, lbl_8055E220, lbl_804875FC) != 0)
            self->field8 = 0;
    }
    if (self->field9 == 1) {
        fn_8016640C(entry, 3, 0);
        fn_80164AA0(entry, 3, lbl_804875FC + 6);
        if (fn_802B85B0(0x53, 2, lbl_8055E220, lbl_804875FC + 6) != 0)
            self->field9 = 3;
    } else if (self->field9 == 2) {
        fn_8016640C(entry, 2, 0);
        fn_80164AA0(entry, 2, lbl_804875FC + 6);
        if (fn_802B85B0(0x53, 3, lbl_8055E220, lbl_804875FC + 6) != 0)
            self->field9 = 0;
    }
    if (self->field9 == 0 && self->field8 == 0) {
        fn_80166698();
        fn_801669A8(entry, 0x53, 0);
        return;
    }
    memcpy(w, lbl_804875B4, sizeof(w));
    if (self->field14 > 0 && self->field14 - 1 < 7) {
        for (i = 0; i < 7; i++) {
            fn_80164BD8(entry, i == self->field14 - 1, (void *)w[i]);
        }
    }
    if (self->field24 == 0)
        return;
    self->fieldc++;
    r = (int)(fn_80072148(lbl_804D846C) * (float)self->fieldc);
    old = self->field1c;
    self->field18 = (unsigned int)(float)r;
    if (old <= self->field18)
        return;
    {
        unsigned int diff = old - self->field18;
        unsigned int t = diff / 60;
        unsigned int t2 = diff % 60;
        a = t / 10;
        b = t % 10;
        c = t2 / 10;
        d = t2 % 10;
        (void)e; (void)f; (void)g;
        if (self->field20 <= diff) {
            sprintf(buf3, lbl_804875FC + 0xf);
        } else {
            sprintf(buf3, lbl_804875FC + 0x11);
        }
        sprintf(buf, lbl_804875FC + 0x1c, lbl_804875FC + 0x13, lbl_804875FC + 0x27, buf3);
        r = fn_80166D34(self->field4, buf);
        if (r != 0) {
            j = r;
            fn_801655CC(entry, (void *)(lbl_804875FC + 0x27), 0, (void **)&j);
        } else {
            OSReport(lbl_804875FC + 0x2d, lbl_804875FC + 0x62, lbl_805569A4, buf);
        }
        sprintf(buf2, lbl_804875FC + 0x7f, lbl_804875FC + 0x13, (void *)b, buf3);
        sprintf(buf2 + 0x40, lbl_804875FC + 0x7f, lbl_804875FC + 0x13, (void *)a, buf3);
        sprintf(buf2 + 0x80, lbl_804875FC + 0x7f, lbl_804875FC + 0x13, (void *)c, buf3);
        sprintf(buf2 + 0xc0, lbl_804875FC + 0x7f, lbl_804875FC + 0x13, (void *)d, buf3);
        names[0] = buf2 + 0x80;
        names[1] = buf2;
        names[2] = buf2 + 0xc0;
        names[3] = buf2 + 0x40;
        for (i = 0; i < 4; i++) {
            r = fn_80166D34(self->field4, names[i]);
            if (r != 0) {
                j = r;
                fn_801655CC(entry, (void *)(lbl_804875D0 + i * 4), 0, (void **)&j);
            } else {
                OSReport(lbl_804875FC + 0x2d, lbl_804875FC + 0x62, lbl_805569A4, names[i]);
            }
        }
    }
    return;
}
