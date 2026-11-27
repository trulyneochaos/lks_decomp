// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80165AF4(void *);
extern char *fn_80165E64(void *);
extern char lbl_804DE418[];
char *fn_80165E2C(void *self)
{
    void *object = fn_80165AF4(self);
    if (object == 0) {
        return lbl_804DE418;
    }
    return fn_80165E64(object);
}
