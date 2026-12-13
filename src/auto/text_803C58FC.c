// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804C7D84[];
void *fn_803C58FC(void)
{
    return lbl_804C7D84;
}

unsigned int __cvt_fp2unsigned(double x)
{
    unsigned int r = 0;
    if (x >= 0.0) {
        r = -1;
        if (x < 4294967296.0) {
            double y = x;
            int big = x >= 2147483648.0;
            if (big)
                y = x - 2147483648.0;
            r = (int)y;
            if (big)
                r += 0x80000000;
        }
    }
    return r;
}

unsigned int __shl2i(unsigned int hi, unsigned int lo, int n)
{
    return (hi << n) | (lo >> (32 - n)) | (lo << (n - 32));
}

