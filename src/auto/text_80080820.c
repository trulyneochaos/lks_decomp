// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80081370(void *);
extern int fn_80081AD8(void *, unsigned char);
void fn_80080820(char *self, unsigned int i)
{
    if (*(unsigned char *)(self + 0x24) > i)
        fn_80081370(*(char **)(self + 0x28) + i * 0x150);
}

int fn_80080840(char *self, unsigned int i, int arg)
{
    if (*(unsigned char *)(self + 0x24) <= i)
        return 0;
    return fn_80081AD8(*(char **)(self + 0x28) + i * 0x150, arg);
}

