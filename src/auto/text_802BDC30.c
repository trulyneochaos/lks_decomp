// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

short *fn_802BD68C(void *);
int fn_802BDC30(char *self, int idx)
{
    if (idx < 0 || *(unsigned short *)(self + 0xaa0) <= idx)
        return -1;
    return *fn_802BD68C(self + idx * 0x10);
}
