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
} S801B97A4;

typedef struct {
    int x0;
    unsigned char a, b, c, d, e, f;
    short pad;
    float g, h, i;
} S801B9858;

typedef struct {
    float m0;
    A34 m4[3];
    S801B97A4 s;
    char pad170[8];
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
    fn_801B97A4(&dst->m4[2], &src->m4[2]);
    dst->s.idx = src->s.idx;
    fn_801B97A4((A34 *)&dst->s, (A34 *)&src->s);
    fn_801B97A4((A34 *)&dst->s.b[0], (A34 *)&src->s.b[0]);
    fn_801B97A4((A34 *)&dst->s.b[8], (A34 *)&src->s.b[8]);
    dst->s.a[0] = src->s.a[0];
    dst->s.a[1] = src->s.a[1];
    dst->s.a[2] = src->s.a[2];
    dst->s.a[3] = src->s.a[3];
    dst->s.b[0] = src->s.b[0];
    dst->s.b[1] = src->s.b[1];
    dst->s.b[2] = src->s.b[2];
    dst->s.b[3] = src->s.b[3];
    dst->s.c[0] = src->s.c[0];
    dst->s.c[1] = src->s.c[1];
    dst->s.c[2] = src->s.c[2];
    dst->s.c[3] = src->s.c[3];
    dst->s.f144 = src->s.f144;
    dst->s.f148 = src->s.f148;
    dst->s.u14c = src->s.u14c;
    dst->s.d[0] = src->s.d[0];
    dst->s.d[1] = src->s.d[1];
    dst->s.d[2] = src->s.d[2];
    dst->s.d[3] = src->s.d[3];
    dst->s.d[4] = src->s.d[4];
    dst->s.d[5] = src->s.d[5];
    dst->s.d[6] = src->s.d[6];
    dst->s.d[7] = src->s.d[7];
    {
        int i;
        for (i = 0; i < 2; i++)
            fn_801B9858(&dst->t[i], &src->t[i]);
    }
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
