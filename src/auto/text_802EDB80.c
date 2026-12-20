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
extern char lbl_804D846C[];
extern char *lbl_804875D0[];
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
    unsigned int a, b, c, d;
    char buf[0x40];
    char buf2[0x40];
    char buf3[0x40];
    Vec3 v;
    char *names[4];
    char *tmpl[4];
    int w[7];
    int r;
    int old;
    unsigned int diff, mn, sc, m, s;
    float fx, fy;

    if (self->field4 == 0)
        return;
    entry = (void *)fn_80166CB8(self->field4, 0x53);
    if (entry == 0)
        return;
    fn_80164BD8(entry, 1, lbl_805569A0);
    fx = lbl_8055E208;
    fy = lbl_8055E20C;
    if (*(unsigned char *)(lbl_804D846C + 0x3c) != 0) {
        v.x = lbl_8055E210 + fx;
        v.y = lbl_8055E214;
        v.z = lbl_8055E218;
        fn_80164F58(entry, &v.x, lbl_804875FC);
        v.x = fy - lbl_8055E210;
        v.y = lbl_8055E21C;
        v.z = lbl_8055E218;
        fn_80164F58(entry, &v.x, lbl_804875FC + 6);
    } else {
        v.x = fx;
        v.y = lbl_8055E214;
        v.z = lbl_8055E218;
        fn_80164F58(entry, &v.x, lbl_804875FC);
        v.x = fy;
        v.y = lbl_8055E21C;
        v.z = lbl_8055E218;
        fn_80164F58(entry, &v.x, lbl_804875FC + 6);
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
    w[0] = ((int *)lbl_804875B4)[0];
    w[1] = ((int *)lbl_804875B4)[1];
    w[2] = ((int *)lbl_804875B4)[2];
    w[3] = ((int *)lbl_804875B4)[3];
    w[4] = ((int *)lbl_804875B4)[4];
    w[5] = ((int *)lbl_804875B4)[5];
    w[6] = ((int *)lbl_804875B4)[6];
    if (self->field14 > 0) {
        old = self->field14 - 1;
        if (old < 7) {
            for (i = 0; i < 7; i++) {
                if (i == old)
                    fn_80164BD8(entry, 1, (void *)w[i]);
                else
                    fn_80164BD8(entry, 0, (void *)w[i]);
            }
        }
    }
    if (self->field24 == 0)
        return;
    self->fieldc++;
    fn_80072148(lbl_804D846C);
    r = (int)((float)self->fieldc * fn_80072148(lbl_804D846C));
    old = self->field1c;
    self->field18 = (unsigned int)(float)r;
    if (old <= self->field18)
        return;
    diff = old - self->field18;
    r = (int)(self->field20 <= diff);
    mn = diff / 60;
    sc = diff % 60;
    m = mn / 10;
    s = mn % 10;
    a = sc / 10;
    b = sc % 10;
    if (r != 0)
        sprintf(buf3, lbl_804875FC + 0xf);
    else
        sprintf(buf3, lbl_804875FC + 0x11);
    sprintf(buf, lbl_804875FC + 0x1c, lbl_804875FC + 0x13, lbl_804875FC + 0x27, buf3);
    j = fn_80166D34(self->field4, buf);
    if (j != 0)
        fn_801655CC(entry, lbl_804875FC + 0x27, 0, (void **)&j);
    else
        OSReport(lbl_804875FC + 0x2d, lbl_804875FC + 0x62, lbl_805569A4, buf);
    sprintf(buf2, lbl_804875FC + 0x7f, lbl_804875FC + 0x13, (void *)s, buf3);
    sprintf(buf2 + 0x40, lbl_804875FC + 0x7f, lbl_804875FC + 0x13, (void *)m, buf3);
    sprintf(buf2 + 0x80, lbl_804875FC + 0x7f, lbl_804875FC + 0x13, (void *)b, buf3);
    sprintf(buf2 + 0xc0, lbl_804875FC + 0x7f, lbl_804875FC + 0x13, (void *)a, buf3);
    tmpl[0] = lbl_8055E1F8;
    tmpl[1] = lbl_8055E1FC;
    tmpl[2] = lbl_8055E200;
    tmpl[3] = lbl_8055E204;
    names[0] = buf2 + 0x80;
    names[1] = buf2;
    names[2] = buf2 + 0xc0;
    names[3] = buf2 + 0x40;
    for (i = 0; i < 4; i++) {
        j = fn_80166D34(self->field4, names[i]);
        if (j != 0)
            fn_801655CC(entry, tmpl[i], 0, (void **)&j);
        else
            OSReport(lbl_804875FC + 0x2d, lbl_804875FC + 0x62, lbl_805569A4, names[i]);
    }
}
