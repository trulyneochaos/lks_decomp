// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8016FEB0(void *);
int fn_801B1050(char *self, int mode)
{
    if (mode != 2)
        return 0;
    fn_8016FEB0(self);
    fn_8016FEB0(self + 8);
    return 1;
}
