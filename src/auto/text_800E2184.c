// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80334500(void *, int);
extern float fn_8007AF64(void *);
extern void fn_803349F8(void *, int, int, int);
extern void fn_80334964(void *, int, int, int, int, int);
extern void fn_80334A80(void *, int, int, int, int);
extern void fn_80333270(void *, int);
int fn_800E2184(void *a, int *p, int *q)
{
    int n;

    if (*p == 0) {
        return 0;
    }
    if (*q == 0) {
        return 0;
    }
    fn_80334500(p, 0);
    {
        float f = 128.0f * fn_8007AF64(a);
        if (f < 0.0f) {
            f = 0.0f;
        }
        if (f > 128.0f) {
            f = 128.0f;
        }
        n = (int)f;
    }
    fn_803349F8(q, 1, 3, 1);
    fn_80334964(q, 4, (unsigned char)n, 0, 3, 0xff);
    fn_80334A80(q, 0, 4, 5, 0);
    fn_80333270(q, 0);
    return 1;
}
