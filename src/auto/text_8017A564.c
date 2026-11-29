// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_8016FEB0(void *);
extern void *fn_8017FA20(void);
extern void fn_801802B8(void *, void *, int);
int fn_8017A564(void *context, int mode)
{
    void *entry;
    if (mode != 1) {
        return 0;
    }
    entry = fn_8016FEB0(context);
    fn_801802B8(fn_8017FA20(), entry, 2);
    return 1;
}
