// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_80557568;
extern void *fn_8016FEB0();
extern int fn_8005631C(void *, void *);
extern short fn_8004B504();
extern void *fn_8014A978();
extern int fn_8014B214(void *, int);
extern void fn_80148974();
int fn_8026E6D0(void *self, int action) {
    short s;
    if (action != 1) return 0;
    if (fn_8005631C(lbl_80557568, fn_8016FEB0()) == 0) return 0;
    s = fn_8004B504();
    if (fn_8014B214(fn_8014A978(), s) == 0) return 0;
    fn_80148974();
    return 1;
}
