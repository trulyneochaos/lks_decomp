// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80453610(int, int);
int fn_8008774C(int a, unsigned int key)
{
    int prev;
    int r;

    if (key == 0)
        return 0;
    prev = 0;
    while (1) {
        r = fn_80453610(a, prev);
        prev = r;
        if (r == 0)
            break;
        if (key == *(unsigned int *)(r + 0x18))
            return r;
    }
    return 0;
}
