// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char fn_801AFFF4[];
extern void fn_801B0008(void);
void fn_800DA210(char *p)
{
    p[0x19] = 1;
    *(int *)(p + 0x28) = 0;
    *(char **)(p + 0x30) = (char *)fn_801B0008;
}
