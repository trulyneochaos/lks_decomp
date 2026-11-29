// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char *fn_80108098(int, int);
void fn_801077E8(int a, int b, unsigned char c)
{
    char *p = fn_80108098(a, b);
    if (p != 0) {
        p[0x22] = c;
    }
}
