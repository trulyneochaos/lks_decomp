// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8004E4EC(void *p, int n);
int fn_8004E4BC(char *p)
{
    return fn_8004E4EC(p + 4, 1) == 0;
}
