// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    float m0;
    unsigned char pad1[0x30];
    unsigned char m3[0x34];
} A34;

typedef struct {
    unsigned char m0[0x64];
    unsigned char m4[0x34];
    unsigned char m5[0x30];
    unsigned char m6[0x30];
    unsigned char idx;
    unsigned char pad[3];
    float f144;
    float f148;
    unsigned int u14c;
    unsigned char a[4];
    unsigned char b[4];
    unsigned char c[4];
    unsigned char d[8];
    unsigned char mid[0x30];
    unsigned char f0[4];
    unsigned char f1[4];
    float ff4;
    float ff8;
    unsigned char g[4];
    unsigned char h[4];
    unsigned char i[4];
    unsigned char j[4];
} S801B97A4;

typedef struct {
    int x0;
    unsigned char a, b, c, d, e, f;
    short pad;
    float g, h, i;
} S801B9858;

typedef struct {
    float m0;
    char m1[0x30];
    A34 m4[2];
    S801B97A4 s;
    unsigned char pad170[0x14];
    S801B9858 t[2];
    int x190, x194, x198, x19c, x1a0, x1a4, x1a8, x1ac, x1b0;
    unsigned char x1b4[4];
    unsigned char x1b8, x1b9, x1ba, x1bb;
} S801B95C4;

void fn_801B97A4(A34 *dst, A34 *src);
void fn_801B9858(S801B9858 *d, S801B9858 *s);

void fn_801B95C4(S801B95C4 *dst, S801B95C4 *src)
{
    dst->m0 = src->m0;
    fn_801B97A4(&dst->m4[0], &src->m4[0]);
    fn_801B97A4(&dst->m4[1], &src->m4[1]);
    fn_801B97A4((A34 *)&dst->s, (A34 *)&src->s);
    fn_801B97A4((A34 *)&dst->s.m4[0], (A34 *)&src->s.m4[0]);
    fn_801B97A4((A34 *)&dst->s.m5[0], (A34 *)&src->s.m5[0]);
    fn_801B97A4((A34 *)&dst->s.pad[0], (A34 *)&src->s.pad[0]);
    dst->s.idx = src->s.idx;
    {
        int i;
        for (i = 0; i < 4; i++) {
            dst->s.a[i] = src->s.a[i];
            dst->s.b[i] = src->s.b[i];
            dst->s.c[i] = src->s.c[i];
        }
    }
    dst->s.f144 = src->s.f144;
    dst->s.f148 = src->s.f148;
    dst->s.u14c = src->s.u14c;
    {
        int i;
        for (i = 0; i < 4; i++) {
            dst->s.d[i] = src->s.d[i];
            dst->s.d[i + 4] = src->s.d[i + 4];
        }
    }
    fn_801B9858(&dst->t[0], &src->t[0]);
    fn_801B9858(&dst->t[1], &src->t[1]);
    dst->x190 = src->x190;
    dst->x194 = src->x194;
    dst->x198 = src->x198;
    dst->x19c = src->x19c;
    dst->x1a0 = src->x1a0;
    dst->x1a4 = src->x1a4;
    dst->x1a8 = src->x1a8;
    dst->x1ac = src->x1ac;
    dst->x1b0 = src->x1b0;
    dst->x1b8 = src->x1b8;
    dst->x1b9 = src->x1b9;
    dst->x1ba = src->x1ba;
    dst->x1bb = src->x1bb;
}
