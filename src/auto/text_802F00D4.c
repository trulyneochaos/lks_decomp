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
typedef union {
    unsigned int w[2];
    double d;
} U16Float;

static inline void u16_set(U16Float *c, unsigned short v)
{
    c->w[0] = v;
}

static inline float u16_get(U16Float *c)
{
    return (float)c->d - (float)lbl_8055E260;
}

void fn_802F00D4(unsigned char* self)
{
    unsigned short w, h;
    unsigned int a, b;
    int i;
    float pos[8];
    float tex[8];
    float u;

    fn_8008A6C4();
    fn_8008A894(self);
    fn_800721C8(lbl_804D846C, &w, &h);
    fn_800721C0(lbl_804D846C);
    fn_802EE4EC();
    GXSetBlendMode(1, 4, 5, 5);
    fn_802EE3CC(self);

    for (i = 0, u = lbl_8055E238; i < 9; i++, u += lbl_8055E238) {
        float* tbl = (float*)(lbl_804879B8 + i * 0xc);
        float f;
        a = 0;
        b = 0;
        f = lbl_8055E24C / u;
        a = __cvt_fp2unsigned(lbl_8055E27C * (f * (self[0xb8] * tbl[0])));
        b = __cvt_fp2unsigned(lbl_8055E27C * (f * (self[0xb8] * tbl[1])));
        if ((int)(a - u) < 0) a = 0; else a = a - u;
        if ((int)(b - u) < 0) b = 0; else b = b - u;
        if (a > 255) a = 255;
        if (b > 255) b = 255;
        pos[0] = tbl[0] * (self[0xb8] * lbl_8055E280);
        pos[1] = tbl[1] * (self[0xb8] * lbl_8055E280);
        fn_8009EF80(pos + 4, pos[0], pos[1]);
        fn_8009EF80(tex + 4, u16_to_float(h) + pos[0], pos[1]);
        fn_8009EF80(tex + 8, u16_to_float(w) + lbl_8055E284 * u16_to_float(w) + pos[1], lbl_8055E284 * u16_to_float(h) + pos[1]);
        tex[0] = lbl_8055E234; tex[1] = lbl_8055E234; tex[2] = lbl_8055E238; tex[3] = lbl_8055E234;
        tex[4] = lbl_8055E234; tex[5] = lbl_8055E284; tex[6] = lbl_8055E238; tex[7] = lbl_8055E284;
        fn_802EEBD4(pos, tex, (unsigned char)a, (unsigned char)b);

        fn_8009EF80(pos + 4, u16_to_float(w) + lbl_8055E284 * u16_to_float(w) + pos[1], lbl_8055E284 * u16_to_float(h) + pos[1]);
        fn_8009EF80(tex + 4, u16_to_float(h) + pos[0], pos[1]);
        fn_8009EF80(tex + 8, u16_to_float(w) + pos[0], lbl_8055E24C * u16_to_float(h));
        tex[0] = lbl_8055E234; tex[1] = lbl_8055E284; tex[2] = lbl_8055E238; tex[3] = lbl_8055E284;
        tex[4] = lbl_8055E234; tex[5] = lbl_8055E24C; tex[6] = lbl_8055E238; tex[7] = lbl_8055E24C;
        fn_802EEBD4(pos, tex, (unsigned char)b, 0);

        fn_8009EF80(tex + 4, lbl_8055E24C * u16_to_float(h), pos[0]);
        fn_8009EF80(tex + 8, lbl_8055E24C * u16_to_float(h) + pos[0], pos[1]);
        fn_8009EF80(pos + 4, lbl_8055E288 * (lbl_8055E284 * u16_to_float(h)) + pos[1],
            lbl_8055E288 * (lbl_8055E284 * u16_to_float(w)) + pos[1]);
        tex[0] = lbl_8055E234; tex[1] = lbl_8055E24C; tex[2] = lbl_8055E238; tex[3] = lbl_8055E24C;
        tex[4] = lbl_8055E234; tex[5] = lbl_8055E28C; tex[6] = lbl_8055E238; tex[7] = lbl_8055E28C;
        fn_802EEBD4(pos, tex, 0, (unsigned char)b);

        fn_8009EF80(pos + 4, lbl_8055E288 * (lbl_8055E284 * u16_to_float(h)) + pos[1],
            lbl_8055E288 * (lbl_8055E284 * u16_to_float(w)) + pos[1]);
        fn_8009EF80(tex + 4, u16_to_float(w) + pos[1], pos[0]);
        fn_8009EF80(tex + 8, u16_to_float(w) + lbl_8055E284 * u16_to_float(w) + pos[0],
            u16_to_float(h) + pos[1]);
        tex[0] = lbl_8055E234; tex[1] = lbl_8055E28C; tex[2] = lbl_8055E238; tex[3] = lbl_8055E28C;
        tex[4] = lbl_8055E234; tex[5] = lbl_8055E238; tex[6] = lbl_8055E238; tex[7] = lbl_8055E238;
        fn_802EEBD4(pos, tex, (unsigned char)b, (unsigned char)a);
    }
    fn_8006F478(lbl_804D6FC8, 7);
}
