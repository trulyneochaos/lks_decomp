// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800508E4(char *p, unsigned short mask, int set)
{
    if (set != 0) {
        *(unsigned short *)(p + 8) |= mask;
    } else {
        *(unsigned short *)(p + 8) = *(unsigned short *)(p + 8) & ~mask;
    }
}

int fn_8005090C(void)
{
    return fn_8004E4BC();
}
