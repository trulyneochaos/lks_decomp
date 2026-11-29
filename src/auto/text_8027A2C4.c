// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8027A2C4(char *p)
{
    int state = *(int *)(p + 0x7c);
    int result = 1;
    if (state != 1 && state != 2)
        result = 0;
    return result;
}
