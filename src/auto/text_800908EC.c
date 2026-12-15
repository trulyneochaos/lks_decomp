// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const unsigned short lbl_80461058[8];
void fn_800908EC(int value, unsigned char *buf, int count) {
    int i;

    if (buf == 0)
        return;
    if ((unsigned int)count > 5)
        count = 5;
    for (i = (count & 0xff) - 1; i >= 0; i--) {
        buf[i] = value / (int)lbl_80461058[i];
        value %= (int)lbl_80461058[i];
    }
}
static int getDigitCount(int n) {
    if (n > 0x7fffffff)
        return 0;
    return 1;
}
