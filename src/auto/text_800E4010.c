// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800E34F4(char *, unsigned char);

void fn_800E4010(char *p, unsigned short v, int set)
{
    if (set != 0) {
        *(unsigned short *)(p + 0x11c) |= v;
    } else {
        *(unsigned short *)(p + 0x11c) &= ~v;
    }
}

unsigned short fn_800E4040(char *p)
{
    return *(unsigned short *)(p + 0x11c);
}

