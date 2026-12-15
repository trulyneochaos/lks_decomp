// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern float lbl_8055A060, lbl_8055A064, lbl_8055A068, lbl_8055A06C, lbl_8055A070, lbl_8055A074;
extern float lbl_8055A078, lbl_8055A07C, lbl_8055A080, lbl_8055A084, lbl_8055A088, lbl_8055A08C;
extern float lbl_8055A090, lbl_8055A094, lbl_8055A098, lbl_8055A09C, lbl_8055A0A0;
extern char lbl_8049BE80[];
extern char lbl_8049BE90[];
extern float *fn_8004CCE0(float *p, float a, float b, float c);
extern void fn_80092BD4(void *out, const void *value);

typedef struct { float x, y, z; } Vec3;
typedef struct { Vec3 a[8]; } Unk;
typedef struct { int p[4]; } S4;

#pragma use_lmw_stmw on
#pragma optimize_for_size on

void fn_800F5748(void)
{
    char *u = lbl_8049BE90;
    char *s = lbl_8049BE80;
    Vec3 a0, a1, a2, a3, a4, a5, a6, a7;

    fn_80092BD4(u, fn_8004CCE0((float *)&a0, lbl_8055A060, lbl_8055A064, lbl_8055A068));
    ((int *)u)[4] = ((int *)s)[0];
    ((int *)u)[5] = ((int *)s)[2];
    ((int *)u)[6] = ((int *)s)[1];
    ((int *)u)[10] = ((int *)s)[3];
    fn_80092BD4(u + 0x40, fn_8004CCE0((float *)&a1, lbl_8055A060, lbl_8055A064, lbl_8055A06C));
    ((int *)u)[0x50 / 4] = ((int *)s)[2];
    ((int *)u)[0x54 / 4] = ((int *)s)[1];
    ((int *)u)[0x68 / 4] = ((int *)s)[0];
    ((int *)u)[0x6c / 4] = ((int *)s)[3];
    fn_80092BD4(u + 0x80, fn_8004CCE0((float *)&a2, lbl_8055A070, lbl_8055A074, lbl_8055A078));
    ((int *)u)[0x90 / 4] = ((int *)s)[2];
    ((int *)u)[0x94 / 4] = ((int *)s)[1];
    ((int *)u)[0xa8 / 4] = ((int *)s)[0];
    ((int *)u)[0xac / 4] = ((int *)s)[3];
    fn_80092BD4(u + 0xc0, fn_8004CCE0((float *)&a3, lbl_8055A07C, lbl_8055A074, lbl_8055A080));
    ((int *)u)[0xd0 / 4] = ((int *)s)[1];
    ((int *)u)[0xd4 / 4] = ((int *)s)[2];
    ((int *)u)[0xe8 / 4] = ((int *)s)[3];
    ((int *)u)[0xec / 4] = ((int *)s)[0];
    fn_80092BD4(u + 0x100, fn_8004CCE0((float *)&a4, lbl_8055A084, lbl_8055A074, lbl_8055A088));
    ((int *)u)[0x110 / 4] = ((int *)s)[1];
    ((int *)u)[0x114 / 4] = ((int *)s)[2];
    ((int *)u)[0x128 / 4] = ((int *)s)[3];
    ((int *)u)[0x12c / 4] = ((int *)s)[0];
    fn_80092BD4(u + 0x140, fn_8004CCE0((float *)&a5, lbl_8055A08C, lbl_8055A074, lbl_8055A090));
    ((int *)u)[0x150 / 4] = ((int *)s)[2];
    ((int *)u)[0x168 / 4] = ((int *)s)[0];
    ((int *)u)[0x16c / 4] = ((int *)s)[1];
    ((int *)u)[0x170 / 4] = ((int *)s)[3];
    fn_80092BD4(u + 0x180, fn_8004CCE0((float *)&a6, lbl_8055A094, lbl_8055A074, lbl_8055A098));
    ((int *)u)[0x190 / 4] = ((int *)s)[2];
    ((int *)u)[0x1a8 / 4] = ((int *)s)[0];
    ((int *)u)[0x1ac / 4] = ((int *)s)[1];
    ((int *)u)[0x1b0 / 4] = ((int *)s)[3];
    fn_80092BD4(u + 0x1c0, fn_8004CCE0((float *)&a7, lbl_8055A09C, lbl_8055A0A0, lbl_8055A088));
    ((int *)u)[0x1d0 / 4] = ((int *)s)[2];
    ((int *)u)[0x1d4 / 4] = ((int *)s)[3];
    ((int *)u)[0x1e8 / 4] = ((int *)s)[0];
    ((int *)u)[0x1ec / 4] = ((int *)s)[1];
    (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
}
