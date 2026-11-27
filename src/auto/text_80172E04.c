// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8016FEB0(void);
extern void* fn_8008A6C4(void);
extern void fn_8008A864(void*, int);
#pragma optimize_for_size on
int fn_80172E04(int a, int b) {
    int v;
    void* h;
    if (b != 1) return 0;
    v = fn_8016FEB0() != 0;
    h = fn_8008A6C4();
    if (h != 0) fn_8008A864(h, v);
    return 1;
}
#pragma optimize_for_size reset
