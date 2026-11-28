// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80151144(void *p);
int fn_80144F68(char *p)
{
    int active = fn_80151144(p + 0x1c);
    int result = 1;
    if (active)
        result = 2;
    return result;
}
