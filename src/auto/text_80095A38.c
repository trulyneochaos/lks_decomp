// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80095B10(int, int, int);
void fn_80095A38(int p, int b, unsigned int c)
{
    int q = p + *(unsigned char *)(p + 0x160c) * 0xc;
    *(unsigned char *)(q + 0x15f5) = c;
    if (*(unsigned char *)(q + 0x15fc) <= c) {
        *(unsigned char *)(q + 0x15f5) = 0;
    }
    fn_80095B10(p, b, 0);
}
