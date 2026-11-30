// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800817C4(char *, int);
extern int fn_80081A80(char *);
int fn_800807BC(char *p, unsigned int i, int a)
{
    if (*(unsigned char *)(p + 0x24) <= i) {
        return 0;
    }
    fn_800817C4(*(char **)(p + 0x28) + i * 0x150, a);
    return fn_80081A80(*(char **)(p + 0x28) + i * 0x150);
}
