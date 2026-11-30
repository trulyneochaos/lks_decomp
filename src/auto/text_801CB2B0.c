// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80472D18[];
#pragma optimization_level 3
int fn_801CB2B0(unsigned char *p) {
    unsigned char *q = p;
    unsigned int c;

    while ((c = *q) != 0) {
        if (c < 0x20) {
            q += *(signed char *)(lbl_80472D18 + c);
        } else {
            q++;
        }
    }
    return q - p;
}
