// Code of main that had no source file yet: decomp.wtf gave it this one.
extern void PSMTXCopy(void *, void *);
// split_file divides it into the game's real files (file_status shows its range).

void fn_801AD85C(void *p, void *b)
{
    PSMTXCopy(b, (char *)p + 0x150);
}

char *fn_801AD86C(char *p)
{
    return p + 0x120;
}

void fn_801AD874(void *a, char *b)
{
    PSMTXCopy(b + 0x120, a);
}

