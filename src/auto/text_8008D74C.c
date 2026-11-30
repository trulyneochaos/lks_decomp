// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8008D818(unsigned int bit, unsigned int *arr) {
    return (arr[bit >> 5] & (1u << (bit & 0x1f))) != 0;
}

int fn_8008D840(unsigned bit, unsigned short *arr) { return (arr[bit >> 4] & (1 << (bit & 0xf))) != 0; }

