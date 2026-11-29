// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80067D58(char *p, int a, int b)
{
    *(short *)(p + 4) = a;
    *(short *)(p + 6) = b;
    if (a == 0) {
        *(short *)(p + 4) = 0x1c;
    }
    if (b == 0) {
        *(short *)(p + 6) = 0x1c;
    }
}
