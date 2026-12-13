// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_801813B0(void *, void *);
extern void PSVECCrossProduct(void *, void *, void *);
extern void fn_80181410(void *, void *);
int fn_801760FC(void *p, int mode)
{
    char b[12];
    char a[12];
    char out[12];

    if (mode != 9) {
        return 0;
    }
    fn_801813B0((char *)p + 0x18, a);
    fn_801813B0((char *)p + 0x30, b);
    PSVECCrossProduct(a, b, out);
    fn_80181410(p, out);
    return 1;
}
