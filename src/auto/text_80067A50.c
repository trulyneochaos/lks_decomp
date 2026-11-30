// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_800683D8(void);
void fn_800F4998(void *, void *, void *, void *);
void fn_80067ABC(void *, void *, void *, void *);
void fn_80067A50(char *p, void *a, void *b, void *c)
{
    if (fn_800683D8() != 0) {
        fn_800F4998(*(void **)(p + 0x17fc), a, b, c);
    } else {
        fn_80067ABC(p, a, b, c);
    }
}
