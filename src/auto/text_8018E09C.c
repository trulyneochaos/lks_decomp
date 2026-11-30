// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
struct S8018E09C { int a, b, c, d, e, f; short g; int h; };
extern void fn_8007FDC0(void *);
extern void fn_8023C920(void *);
extern void fn_8023CD84(void *);
extern void fn_8023C964(void *);
extern void fn_8023CD90(void *);

int *fn_8018E09C(int *p)
{
    fn_8007FDC0(p + 8);
    fn_8023C920(p + 0xc);
    fn_8023CD84(p + 0x1c);
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    *(short *)(p + 6) = 0;
    p[7] = 0;
    p[4] = 0;
    p[5] = 0;
    fn_8023C964(p + 0xc);
    fn_8023CD90(p + 0x1c);
    return p;
}
