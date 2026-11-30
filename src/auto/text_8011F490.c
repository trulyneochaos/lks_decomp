// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80341FA8(void *o);
int fn_8011F490(char *p)
{
    void *o = *(void **)(p + 0x644);

    if (o != 0) return fn_80341FA8(o);
    return 0;
}

void fn_8011F4A8(char *p)
{
    *(int *)(p + 0x390) = -1;
    *(unsigned short *)(p + 0x3a6) = 0xffff;
}

unsigned int fn_8011F4C0(char *p)
{
    unsigned int x = *(unsigned int *)(p + 0x390);

    return ((0xffffffffU - x) | (x + 1)) >> 31;
}

