#pragma use_lmw_stmw on
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_801CC71C(void *a, void *b);
extern int fn_80084044(void *p);
extern void fn_8008404C(void *p);
extern void fn_80084128(void *p);
extern void OSReport(const char *fmt, ...);
extern char lbl_80472D8F[];
void fn_801CC9E4(void *a, void *b)
{
    void *obj = fn_801CC71C(a, b);

    if (obj != 0 && fn_80084044(obj) != 0) {
        fn_8008404C(obj);
        fn_80084128(obj);
        OSReport(lbl_80472D8F + 0x30, b);
    }
}
