// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8009A864(int *);
void fn_800F59EC(int *p)
{
    *(unsigned char *)(p + 0x11) = 0;
    p[2] = 0;
    p[1] = 0;
    p[0] = 0;
    p[3] = 0;
    p[4] = 0;
    p[0x10] = 0;
    p[0x12] = 0;
    p[5] = 0;
    fn_8009A864(p + 6);
}
