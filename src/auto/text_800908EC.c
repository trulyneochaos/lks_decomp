// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const unsigned short lbl_80461058[8];
void fn_800908EC(int value, unsigned char *buf, int count) {
    int i;
    int n;

    if (buf == 0)
        return;
    if ((unsigned int)count > 5)
        count = 5;
    count &= 0xff;
    n = count;
    if (n == 0)
        return;
    i = n - 1;
    while (i >= 0) {
        buf[i] = value / (int)lbl_80461058[i];
        value %= (int)lbl_80461058[i];
        i--;
    }
}
static inline int isPositive(int x) {
    return x > 0;
}
