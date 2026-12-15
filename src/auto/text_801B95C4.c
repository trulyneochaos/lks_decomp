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
    S801B9858 t[2];
    int x190, x194, x198, x19c, x1a0, x1a4, x1a8, x1ac, x1b0;
    unsigned char x1b4[4];
    unsigned char x1b8, x1b9, x1ba, x1bb;
} S801B95C4;

void fn_801B97A4(A34 *dst, A34 *src);
void fn_801B9858(S801B9858 *d, S801B9858 *s);
