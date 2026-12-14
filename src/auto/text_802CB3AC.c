// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern int fn_8029EFA4();
extern void OSReport(const char *, ...);
extern char lbl_80485168[];
extern char lbl_804ACAD8[];

int fn_802CB3AC(unsigned char *self, unsigned int idx, int arg)
{
    unsigned int table[6];

    if (idx > 5) {
        OSReport(lbl_80485168 + 0x1ce, lbl_80485168 + 0x66, 0x8d, lbl_804ACAD8, idx);
        return 0;
    }
    table[0] = *(unsigned int *)(self + 0x14);
    table[1] = *(unsigned int *)(self + 0x20);
    table[2] = *(unsigned int *)(self + 0x2c);
    table[3] = *(unsigned int *)(self + 0x38);
    table[4] = *(unsigned int *)(self + 0x44);
    table[5] = *(unsigned int *)(self + 0x50);
    return fn_8029EFA4(arg, table[idx]);
}
