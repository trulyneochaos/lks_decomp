// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80198F30(void);
extern int fn_800AEE70(void);
extern int fn_800B56C4(int, void *, int, int);
extern int fn_80198F40(int);
extern int fn_8014D080(int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_801A2698(int a, int b, int c)
{
    int buf[32];
    int n;
    int i;
    int off;
    int r;

    fn_80198F30();
    n = fn_800B56C4(fn_800AEE70(), buf, 0x20, b);
    if (n == 0) {
        return 0;
    }
    if (c == 0) {
        return 1;
    }
    off = 0;
    for (i = 0; i < n; i++) {
        r = fn_80198F40(buf[off / 4]);
        if (c == 1) {
            if (fn_8014D080(r) != 0) {
                return 1;
            }
        }
        if (c == 2) {
            if (fn_8014D080(r) == 0) {
                return 1;
            }
        }
        off += 4;
    }
    return 0;
}
