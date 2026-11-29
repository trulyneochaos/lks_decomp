// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned int fn_8004B4C4(void);
extern unsigned int fn_8014E788(void *, int);
int fn_80050578(char *self)
{
    if (fn_8004B4C4() == 1)
        return fn_8014E788(*(void **)(self + 0x10), 1) != 0;
    return 1;
}
