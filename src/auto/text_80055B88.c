// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80055B88(int *a, int *b)
{
    if (a[0] < b[0]) {
        return 1;
    }
    if (a[2] < b[2]) {
        return 1;
    }
    if (b[1] < a[0]) {
        return 1;
    }
    return ((a[2] ^ b[3]) >> 1) - ((a[2] ^ b[3]) & a[2]) < 0;
}

void fn_80055BE8(void *p)
{
    *(unsigned short *)((char *)p + 8) |= 0x83;
}

