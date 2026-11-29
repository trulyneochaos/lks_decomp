// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80165AF4(void);
extern void *fn_80165EA0(void *);
extern char lbl_80557838[];
extern char lbl_80557838[4];
void *fn_80165E6C(void)
{
    void *object = fn_80165AF4();
    if (object == 0) {
        return lbl_80557838;
    }
    return fn_80165EA0(object);
}
