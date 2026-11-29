// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80064668(int *, const float *);
extern int fn_801050C8(void *, void *);
int fn_80105074(void *self, const float *pos) {
    struct { int x, y, z; } converted, copy;
    fn_80064668(&converted.x, pos);
    copy = converted;
    return fn_801050C8(self, &copy);
}
