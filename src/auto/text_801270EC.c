// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80126508(void *);
extern void fn_80126544(void *);
extern void fn_8012658C(void *);
extern char lbl_8049F074[];
void *fn_801270EC(int *p) {
    fn_80126508(p);
    *(char **)p = lbl_8049F074;
    fn_80126544(p + 4);
    *(char *)(p + 3) = 0;
    fn_8012658C(p + 4);
    return p;
}
