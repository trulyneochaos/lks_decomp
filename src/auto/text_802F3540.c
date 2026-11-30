// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on

unsigned int fn_802F3540(int unused, unsigned char *p)
{
    unsigned int sum = 0;
    unsigned int i = 0;

    while (i < 4 && (signed char)*p != 0) {
        unsigned char b = *p;

        if (b & 0x80) {
            sum = sum + ((b >> 4) & 0xf) + (b & 0xf);
            p++;
        }
        b = *p;
        i++;
        p++;
        sum = sum + ((b >> 4) & 0xf) + (b & 0xf);
    }
    return sum % 6;
}
