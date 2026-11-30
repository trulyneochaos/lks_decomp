// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_800683D8(void);
extern void fn_800F4A20(void *, void *, void *);
extern void fn_8006799C(void *, void *, void *);
void fn_80067934(char *p, void *a, void *b)
{
    if (fn_800683D8() != 0) {
        fn_800F4A20(*(void **)(p + 0x17fc), a, b);
    } else {
        fn_8006799C(p, a, b);
    }
}
