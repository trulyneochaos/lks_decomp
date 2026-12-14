// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800DB7A8(char *obj, int a, int b)
{
    *(int *)(obj + 0xC04) = 0;
    if (a < 0) return;
    if (a > 1) return;
    if (b < 0) return;
    if (b > 4) return;
    *(int *)(obj + a * 4 + 0xC08) = b;
}
