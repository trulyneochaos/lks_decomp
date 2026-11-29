// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned short fn_8034616C(void *);
int fn_80116AF4(char *p)
{
    if (fn_8034616C(p + 0x5d8) == 10 || fn_8034616C(p + 0x5d8) == 11)
        return 1;
    return 0;
}
