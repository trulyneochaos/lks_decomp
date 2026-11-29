// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800FBC6C(int *p, unsigned idx, int a, unsigned char b)
{
    if ((unsigned)p[2] <= idx) return;
    ((int *)p[3])[idx] = a;
    ((unsigned char *)p[4])[idx] = b;
}
