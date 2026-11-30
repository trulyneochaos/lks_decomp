// Code of main that had no source file yet: decomp.wtf gave it this one.
extern void fn_803A67D8(void *, void *);
// split_file divides it into the game's real files (file_status shows its range).

void fn_801AD85C(void *p, void *b)
{
    fn_803A67D8(b, (char *)p + 0x150);
}

char *fn_801AD86C(char *p)
{
    return p + 0x120;
}

void fn_801AD874(void *a, char *b)
{
    fn_803A67D8(b + 0x120, a);
}

