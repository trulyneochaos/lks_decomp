// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_802318F0(void *, unsigned short);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_802D2824(char *self) {
    unsigned short v = 0xFFFF;
    char *p = self + 4;
    int i = 0;
    int j;
    char *q;
    char *r;

    do {
        *(short *)(self + 0x124) = 0;
        j = 0;
        q = self;
        r = p;
        do {
            *(short *)(q + 4) = 0;
            fn_802318F0(r + 8, v);
            *(char *)(q + 8) = 0;
            j++;
            r += 0x24;
            *(char *)(q + 0x24) = 0;
            *(short *)(q + 6) = 0;
            q += 0x24;
        } while (j < 8);
        i++;
        p += 0x124;
        self += 0x124;
    } while (i < 400);
}
