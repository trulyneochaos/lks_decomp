// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80090AD4(void *, int);
int fn_801B42AC(void *context, int value)
{
    if (value != 0 && fn_80090AD4(context, value) == 0) {
        return 1;
    }
    return 0;
}
