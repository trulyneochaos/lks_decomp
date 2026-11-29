// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern int fn_8016FEB0(void *);
extern char *fn_80169180(void);
extern void fn_802B93CC(void *, int);

int fn_8017C3A0(void *obj, int event)
{
    int v;
    if (event != 1) {
        return 0;
    }
    v = fn_8016FEB0(obj);
    if (v < 0) {
        v = 0;
    }
    fn_802B93CC(fn_80169180() + 0x566c, v);
    return 1;
}
