// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80485168[];
extern char lbl_804ACAE4[];
extern int fn_8029EFA4(int, unsigned int);
extern void fn_8029EFA4x();
extern void OSReport(const char *, ...);
int fn_802CB444(unsigned char *self, unsigned int idx, int arg)
{
    unsigned int table[6];

    if (idx > 5) {
        OSReport(lbl_80485168 + 0x1ce, lbl_80485168 + 0x66, 0x9e, lbl_804ACAE4, idx);
        return 0;
    }
    table[0] = *(unsigned int *)(self + 0x18);
    table[1] = *(unsigned int *)(self + 0x24);
    table[2] = *(unsigned int *)(self + 0x30);
    table[3] = *(unsigned int *)(self + 0x3c);
    table[4] = *(unsigned int *)(self + 0x48);
    table[5] = *(unsigned int *)(self + 0x54);
    return fn_8029EFA4(arg, table[idx]);
}
