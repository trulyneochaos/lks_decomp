// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern int fn_80090AD4(char *a, char *b);

char *fn_8007E6F0(void *self, char *name)
{
    char *volatile vname = name;
    unsigned int i;
    char *p = *(char **)((char *)self + 0x94);

    __alloca(0);
    for (i = 0; i < *(unsigned int *)((char *)self + 0x90); i++, p += 0x30) {
        if (fn_80090AD4(p, vname) == 0)
            return p;
    }
    return 0;
}
