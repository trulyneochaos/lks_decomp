// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8008D78C(unsigned int id, int set, unsigned short *tbl) {
    unsigned short mask = (unsigned short)(1 << (id & 0xf));
    unsigned int idx = id >> 4;

    if (set) {
        tbl[idx] |= mask;
    } else {
        tbl[idx] &= ~mask;
    }
}

int fn_8008D818(unsigned int bit, unsigned int *arr) {
    return (arr[bit >> 5] & (1u << (bit & 0x1f))) != 0;
}

int fn_8008D840(unsigned bit, unsigned short *arr) { return (arr[bit >> 4] & (1 << (bit & 0xf))) != 0; }

int fn_8008D868(int idx, unsigned char *bits)
{
    return (bits[idx / 8] & (1 << (idx % 8))) != 0;
}

