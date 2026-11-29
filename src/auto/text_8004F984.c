// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern short *fn_8004F1F4(void);
int fn_8004F984(void)
{
    short *p = fn_8004F1F4();
    return p ? p[6] : 0;
}
