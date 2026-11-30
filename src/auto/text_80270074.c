#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern int fn_8016FEB0(void *);
extern void *fn_800AEE70(void);
extern int fn_800B48F0(void *);
extern void fn_800B7C60(void *, int, int);

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80270074(char *self, int mode)
{
    int a, b;
    if (mode > 2) {
        return 0;
    }
    a = fn_8016FEB0(self);
    b = -1;
    if (mode > 1) {
        b = fn_8016FEB0(self + 8);
    }
    if (fn_800B48F0(fn_800AEE70()) != 0) {
        fn_800B7C60(fn_800AEE70(), a, b);
    }
    return 1;
}
