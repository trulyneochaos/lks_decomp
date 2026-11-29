// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8020A550(const void* a, const void* b) {
    return *(const unsigned short*)a - *(const unsigned short*)b;
}

int fn_8020A560(const unsigned short **left, const unsigned short **right)
{
    return (*left)[5] - (*right)[5];
}

