// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int lbl_80557568;
int fn_8016FEB0(void);
int fn_8005631C(int, int);
int fn_8014D818(void *);
void fn_801703C8(void *, short);
int fn_8026FD80(char *p)
{
    int r = fn_8016FEB0();
    int s = 0;
    int v = fn_8005631C(lbl_80557568, r);
    if (v != 0) {
        if (fn_8014D818(*(void **)(v + 0x10)) != 0) {
            s = 1;
        }
    }
    fn_801703C8(p + 8, s);
    return 1;
}
