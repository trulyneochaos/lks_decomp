// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8016FEB0(void *);
void fn_802C4ED4(int, int);
int fn_801B2418(void *self, int event)
{
    if (event != 1)
        return 0;
    fn_802C4ED4(5, fn_8016FEB0(self));
    return 1;
}
