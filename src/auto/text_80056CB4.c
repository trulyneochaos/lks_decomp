// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_8014A978(void);
extern void *fn_8005631C(void *, void *);
extern short fn_8014CF6C(void *);
extern int fn_80056E50(void *, short);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_80056CB4(void *a, void *b)
{
    if (fn_8014A978() == 0) return 0;
    {
        void *p = fn_8005631C(a, b);
        if (p != 0) return fn_80056E50(a, fn_8014CF6C(*(void **)((char *)p + 0x10)));
    }
    return 0;
}
