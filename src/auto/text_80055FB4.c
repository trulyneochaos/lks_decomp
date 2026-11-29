// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80055FB4(char *work, int x, int y)
{
    if (x == 0 && y == 0) {
        *(short *)(work + 0x3c2c) = 27;
        *(short *)(work + 0x3c2e) = 27;
        return;
    }
    *(short *)(work + 0x3c2c) = x;
    *(short *)(work + 0x3c2e) = y;
}
