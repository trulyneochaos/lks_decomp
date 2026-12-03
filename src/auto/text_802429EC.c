// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_802429EC(char *self)
{
    unsigned int i;
    char *p;
    unsigned short v;

    for (i = 0; i < 0x12c; i++) {
        p = *(char **)(self + 0x24) + i * 0xc;
        v = *(unsigned short *)(p + 0x22);
        if (v != 0 && (unsigned int)*(unsigned short *)(p + 0x20) >= 0x3e8 && v == 3) {
            if (fn_802B62E4(self + 0x67e4) != 0)
                return 1;
        }
    }
    return 0;
}
