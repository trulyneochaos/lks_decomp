// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D6FC8[];
extern char lbl_804D846C[];
extern float lbl_8055E238, lbl_8055E24C, lbl_8055E27C, lbl_8055E280, lbl_8055E284, lbl_8055E234, lbl_8055E288, lbl_8055E28C;
extern double lbl_8055E260;
extern unsigned char lbl_804879B8[];
extern unsigned long fn_8008A6C4(void);
extern void* fn_8008A894(void*);
extern void fn_800721C8(void*, unsigned short*, unsigned short*);
extern void* fn_800721C0(void*);
extern void fn_802EE4EC(void);
extern void GXSetBlendMode(int, int, int, int);
extern void fn_802EE3CC(void*);
extern unsigned int __cvt_fp2unsigned(double);
extern void fn_8009EF80(void*, float, float);
extern void fn_802EEBD4(float*, float*, unsigned char, unsigned char);
extern void fn_8006F478(char*, int);
static inline float u16_to_float(unsigned short v)
{
    union {
        unsigned int w[2];
        double d;
    } c;
    c.w[1] = 0x43300000;
    c.w[0] = v;
    return (float)(c.d - lbl_8055E260);
}

void fn_802F00D4(unsigned char* self)
{
    unsigned short w, h;
    unsigned int a, b, c, d;
    float s, t;
    float x0, y0, x1, y1;
    float pos[8];
    float tex[8];
    int i;
    float u;

    fn_8008A6C4();
    fn_8008A894(0);
    fn_800721C8(lbl_804D846C, &h, &w);
    fn_800721C0(lbl_804D846C);
    fn_802EE4EC();
    GXSetBlendMode(1, 4, 5, 5);
    fn_802EE3CC(self);

    for (i = 0, u = lbl_8055E238; i < 9; i++, u += lbl_8055E238) {
        float* tbl = (float*)(lbl_804879B8 + i * 0xc);
        float v0, v1, v2;
        float zz;
        s = t = u;
        a = (unsigned int)(lbl_8055E24C * (lbl_8055E24C / u) * self[0xb8] * tbl[0] * lbl_8055E27C);
        b = (unsigned int)(lbl_8055E24C * (lbl_8055E24C / u) * self[0xb8] * tbl[1] * lbl_8055E27C);
        x0 = (int)(a - s) < 0 ? 0 : (int)(a - s);
        y0 = (int)(b - t) < 0 ? 0 : (int)(b - t);
        if (x0 > 255) x0 = 255;
        if (y0 > 255) y0 = 255;
        v2 = self[0xb8] * lbl_8055E280;
        pos[0] = tbl[0] * v2;
        pos[1] = tbl[1] * v2;
        fn_8009EF80(pos + 4, pos[0], pos[1]);
        fn_8009EF80(tex + 4, (float)h - (float)lbl_8055E260 + pos[0], pos[1]);
        fn_8009EF80(tex + 8, (float)w - (float)lbl_8055E260 + lbl_8055E284 * ((float)w - (float)lbl_8055E260) + pos[1],
            lbl_8055E284 * ((float)h - (float)lbl_8055E260) + pos[1]);
        tex[0] = lbl_8055E234; tex[1] = lbl_8055E234; tex[2] = lbl_8055E238; tex[3] = lbl_8055E234;
        tex[4] = lbl_8055E234; tex[5] = lbl_8055E284; tex[6] = lbl_8055E238; tex[7] = lbl_8055E284;
        fn_802EEBD4(pos, tex, (unsigned char)y0, (unsigned char)x0);

        fn_8009EF80(pos + 4, (float)w - (float)lbl_8055E260 + lbl_8055E284 * ((float)w - (float)lbl_8055E260) + pos[1],
            lbl_8055E284 * ((float)h - (float)lbl_8055E260) + pos[1]);
        fn_8009EF80(tex + 4, (float)w - (float)lbl_8055E260 + pos[0], pos[1]);
        fn_8009EF80(tex + 8, (float)w - (float)lbl_8055E260 + pos[0], lbl_8055E24C * ((float)h - (float)lbl_8055E260));
        tex[0] = lbl_8055E234; tex[1] = lbl_8055E284; tex[2] = lbl_8055E238; tex[3] = lbl_8055E284;
        tex[4] = lbl_8055E234; tex[5] = lbl_8055E24C; tex[6] = lbl_8055E238; tex[7] = lbl_8055E24C;
        fn_802EEBD4(pos, tex, (unsigned char)x0, 0);

        fn_8009EF80(tex + 4, lbl_8055E24C * ((float)h - (float)lbl_8055E260), pos[0]);
        fn_8009EF80(tex + 8, lbl_8055E24C * ((float)h - (float)lbl_8055E260) + pos[0], pos[1]);
        fn_8009EF80(pos + 4, lbl_8055E288 * (lbl_8055E284 * ((float)h - (float)lbl_8055E260)) + pos[1],
            lbl_8055E288 * (lbl_8055E284 * ((float)w - (float)lbl_8055E260)) + pos[1]);
        tex[0] = lbl_8055E234; tex[1] = lbl_8055E24C; tex[2] = lbl_8055E238; tex[3] = lbl_8055E24C;
        tex[4] = lbl_8055E234; tex[5] = lbl_8055E28C; tex[6] = lbl_8055E238; tex[7] = lbl_8055E28C;
        fn_802EEBD4(pos, tex, 0, (unsigned char)x0);

        fn_8009EF80(pos + 4, lbl_8055E288 * (lbl_8055E284 * ((float)h - (float)lbl_8055E260)) + pos[1],
            lbl_8055E288 * (lbl_8055E284 * ((float)w - (float)lbl_8055E260)) + pos[1]);
        fn_8009EF80(tex + 4, (float)w - (float)lbl_8055E260 + pos[1], pos[0]);
        fn_8009EF80(tex + 8, (float)w - (float)lbl_8055E260 + lbl_8055E284 * ((float)w - (float)lbl_8055E260) + pos[0],
            (float)h - (float)lbl_8055E260 + pos[1]);
        tex[0] = lbl_8055E234; tex[1] = lbl_8055E28C; tex[2] = lbl_8055E238; tex[3] = lbl_8055E28C;
        tex[4] = lbl_8055E234; tex[5] = lbl_8055E238; tex[6] = lbl_8055E238; tex[7] = lbl_8055E238;
        fn_802EEBD4(pos, tex, (unsigned char)x0, (unsigned char)y0);
    }
    fn_8006F478(lbl_804D6FC8, 7);
}
