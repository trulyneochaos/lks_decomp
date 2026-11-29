// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8014ECBC(int v);
int fn_80137168(int a, char *p)
{
    return fn_8014ECBC(*(unsigned short *)(p + 4) & 0xff) == 0;
}
