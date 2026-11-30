// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_800683D8(void *p);
extern void fn_80064668(void *dst, void *src);
extern void fn_8010815C(void *dst, void *a, void *b);
extern void fn_800FECD8(void *dst, void *a, void *b, int c);
void fn_80066698(void *self, void *a, void *b)
{
    struct { int w, x, y, z; } local;
    if (fn_800683D8(self) == 0) {
        fn_80064668(&local, b);
        fn_8010815C((char *)self + 0xc8, a, &local);
        fn_800FECD8((char *)self + 4, a, &local, 1);
    }
}
