// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8004BDB4(void *dst, const void *src);
extern const float lbl_80558C00;
extern int fn_800E7A4C(void *v, float f, void *a, void *b, int c);
struct V3i { int a, b, c; };
#pragma optimize_for_size on
int fn_8008D9C8(void *self, int *v, void *dst, char *arg)
{
    int tmp[3];
    int r;
    tmp[0] = v[0];
    tmp[1] = v[1];
    tmp[2] = v[2];
    fn_8004BDB4(self, dst);
    r = fn_800E7A4C(tmp, lbl_80558C00, self, arg, 0);
    if (r != 0) fn_8004BDB4(self, arg + 0x24);
    return r;
}
