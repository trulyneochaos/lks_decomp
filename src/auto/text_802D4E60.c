// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int *NANDGetUserData(int x);
void fn_802D4E60(int a, int b)
{
    int *p = NANDGetUserData(b);
    p[2] = a;
    p[1] = p[1] + 1;
    if (a >= 0) {
        p[0] = 2;
    } else if (*(unsigned char *)(p + 0x32) != 0) {
        p[0] = 2;
    } else {
        p[0] = 3;
    }
}
