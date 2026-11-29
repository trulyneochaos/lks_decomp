// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char fn_802312A8(void *);
unsigned char fn_80264E4C(unsigned char *p)
{
    if (fn_802312A8(p + 0x360) == 0) {
        return 1;
    }
    return p[0x6bb];
}
