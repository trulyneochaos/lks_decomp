#pragma use_lmw_stmw on
#pragma optimize_for_size on

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_80557568;
int fn_8016FEB0(void);
int fn_8005631C(int, int);
int fn_8014E500(void *);
void fn_801703C8(void *, short);
int fn_8026FE6C(char *p)
{
    int r = fn_8016FEB0();
    int s = -1;
    int v = fn_8005631C(lbl_80557568, r);
    if (v != 0) {
        s = fn_8014E500(*(void **)(v + 0x10));
    }
    fn_801703C8(p + 8, s);
    return 1;
}
