// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern int fn_80105020(void *p);
extern int fn_80100960(void *p);

void *fn_800FFBE0(void *self, int id)
{
    unsigned int count = *(unsigned int *)((char *)self + 8);
    char *p = *(char **)((char *)self + 4);
    unsigned int i;

    for (i = 0; i < count; i++, p += 0xa54) {
        if (fn_80105020(p) == id && fn_80100960(p) != 0) {
            return p;
        }
    }
    return 0;
}
