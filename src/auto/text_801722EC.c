// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_8016FEB0(void **);
extern void *fn_801CBBC4(void);
extern void fn_801CC128(void *, void *, int, int);
int fn_801722EC(void **self, int action)
{
    void *entry;
    void *manager;

    if (action != 1) {
        return 0;
    }
    entry = fn_8016FEB0(self);
    manager = fn_801CBBC4();
    fn_801CC128(manager, entry, 1, 1);
    return 1;
}
