// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80208F20(void *, short);
extern int fn_80209358(void *);
int fn_80208F5C(void *a, short b) {
    void *r = fn_80208F20(a, b);
    if (r != 0) {
        return fn_80209358(r);
    }
    return 0;
}
