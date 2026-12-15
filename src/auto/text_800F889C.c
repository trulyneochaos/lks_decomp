// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void GXInitTexObj(void *, void *, int, int, int, int, int, int);
extern void GXInitTexObjLOD(void *, int, int, float, float, float, int, int, int);
extern void GXLoadTexObj(void *, int);
extern void GXBegin(int, int, int);
extern float lbl_8055A0E8;
void fn_800F889C(void *a, void *b, void *c, signed char p4, signed char p5, signed char heat, int x0, int y0, int x1, int y1, int r, int g)
{
    char t0[0x20];
    char t1[0x20];
    char t2[0x20];
    unsigned short x = p4, y = p5, w = p4, h = p5;
    int xm, ym;

    xm = x0 + x1;
    ym = y0 + y1;
    (void)heat;

    GXInitTexObj(t0, a, x, y, 1, 0, 0, 0);
    GXInitTexObjLOD(t0, 1, 1, lbl_8055A0E8, lbl_8055A0E8, lbl_8055A0E8, 0, 0, 0);
    GXLoadTexObj(t0, 0);
    GXInitTexObj(t1, b, x >> 1, y >> 1, 1, 0, 0, 0);
    (void)w;
    GXInitTexObjLOD(t1, 1, 1, lbl_8055A0E8, lbl_8055A0E8, lbl_8055A0E8, 0, 0, 0);
    GXLoadTexObj(t1, 1);
    GXInitTexObj(t2, c, w >> 1, h >> 1, 1, 0, 0, 0);
    GXInitTexObjLOD(t2, 1, 1, lbl_8055A0E8, lbl_8055A0E8, lbl_8055A0E8, 0, 0, 0);
    GXLoadTexObj(t2, 2);
    GXBegin(0x80, 7, 4);
    {
        volatile unsigned short *f = (volatile unsigned short *)0xCC008000;
        volatile unsigned char *fc = (volatile unsigned char *)0xCC008000;
        *f = x0; *f = y0; *f = 0;
        *fc = 0xff; *fc = 0xff; *fc = 0xff; *fc = r;
        *f = 0; *f = xm; *f = y0; *f = 0;
        *fc = 0xff; *fc = 0xff; *fc = 0xff; *fc = r;
        *f = 1; *f = xm; *f = ym; *f = 0;
        *fc = 0xff; *fc = 0xff; *fc = 0xff; *fc = r;
        *f = 1; *f = x0; *f = ym; *f = 0;
        *fc = 0xff; *fc = 0xff; *fc = 0xff; *fc = g;
    }
}
