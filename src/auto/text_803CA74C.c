// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned int fn_803CA74C(double value)
{
    union {
        double value;
        unsigned int words[2];
    } bits;

    bits.value = value;
    return bits.words[0] & 0x80000000U;
}
