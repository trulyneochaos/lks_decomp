// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804972E8[];
extern void fn_80058A88(void *);
extern void fn_80058B9C(void *, int);
extern void dtor_80059A74(void *);
extern void fn_803C5434(void *, void *, void *, int, int);
void *fn_8005A4FC(void **p)
{
    fn_80058A88(p);
    *p = lbl_804972E8;
    fn_803C5434(p + 0x2b, fn_80058A88, dtor_80059A74, 0x9c, 1);
    fn_80058B9C(p, 0);
    return p;
}
