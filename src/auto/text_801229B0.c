// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
struct Pair { int a; int b; };
extern struct Pair lbl_80557780;
extern void fn_80074104(void *, int);
extern void fn_800740F8(void *, int, int);

int fn_801229B0(int *self, int v)
{
    if (self[0] == 0) {
        return -1;
    }
    fn_80074104(self + 2, self[0]);
    fn_800740F8(self + 2, lbl_80557780.b, lbl_80557780.a);
    self[0x59] = v;
    *(char *)(self + 0x58) = 1;
    return v;
}
