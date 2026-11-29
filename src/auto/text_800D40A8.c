// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80084044(void *);
int fn_800D40A8(char *self)
{
    int result = 0;

    if (fn_80084044(self + 0x30))
        result = 1;
    return result;
}
