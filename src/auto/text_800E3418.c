// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8023CB64(void *, int);
extern int fn_8007F5C0(void *, int, int);
int fn_800E3418(char *self, int a, int b) {
    int r = fn_8023CB64(self + 0x20c, b);
    if (r == 0) r = b;
    return fn_8007F5C0(self, a, r);
}
