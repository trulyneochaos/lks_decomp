// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void *lbl_80557568;
extern void *fn_80056614(void *, int);
extern void fn_80056B08(void *, const char *);
int fn_800D6308(char *self, unsigned short val) {
    void *mgr;
    void *obj;
    char *name;

    *(unsigned short *)(self + 0x20) = val;
    mgr = lbl_80557568;
    obj = fn_80056614(mgr, val);
    if (obj != 0) {
        name = *(char **)(*(char **)((char *)obj + 0x3bc));
        *(char **)(self + 0x24) = name;
        fn_80056B08(mgr, name);
        return 1;
    }
    return 0;
}
