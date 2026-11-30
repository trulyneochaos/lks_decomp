// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern int fn_8012E80C(void *);
extern void fn_8012E75C(void *);
extern void fn_8012E92C(void *, int, int);
void *fn_800585F0(int *self, int a, int b)
{
    unsigned int i;
    char *p = (char *)self[0x3ba8 / 4];
    for (i = 0; i < 0xdc; i++) {
        if (fn_8012E80C(p) == 0) {
            fn_8012E75C(p);
            fn_8012E92C(p, a, b);
            return p;
        }
        p += 0x170;
    }
    return 0;
}
