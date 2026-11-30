// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void *fn_8016FEB0();
extern void *fn_801722A4(void *);
extern unsigned fn_802B67F0();
extern void *fn_802BC3A8();
extern void fn_802BC77C(void *, void *, unsigned, void *, int);

int fn_801B0940(char *self, int n)
{
    void *a;
    void *b;
    unsigned c;
    if (n != 2) return 0;
    a = fn_8016FEB0();
    b = fn_801722A4(self + 8);
    c = fn_802B67F0();
    if (c == 0x15) return 0;
    fn_802BC77C(fn_802BC3A8(), a, c, b, 0);
    return 1;
}
