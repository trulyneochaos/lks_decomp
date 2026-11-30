// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_8016FEB0(void *);
extern void *fn_80166698(void);
extern int fn_80166CB8(void *, void *);
extern void fn_801669A8(void *, void *, int);
int fn_8017D4CC(void *self, int action) {
    void *entry;

    if (action != 1) {
        return 0;
    }
    entry = fn_8016FEB0(self);
    if (fn_80166CB8(fn_80166698(), entry) == 0) {
        return 0;
    }
    fn_801669A8(fn_80166698(), entry, 0);
    return 1;
}
