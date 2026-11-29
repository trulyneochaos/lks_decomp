// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
char *fn_8005FE94(int);
void fn_801703C8(int, int);

int fn_8017EB48(int a, int b)
{
    char *p;
    if (b != 1) {
        return 0;
    }
    p = fn_8005FE94(0);
    fn_801703C8(a, *(unsigned char *)(p + 0x331c4));
    return 1;
}
