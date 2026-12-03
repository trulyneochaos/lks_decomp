// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8029EFA4();
extern void OSReport(const char *, ...);
extern char lbl_80485168[];
extern char lbl_804ACACC[];
int fn_802CB314(unsigned char *self, unsigned int idx, int arg)
{
    unsigned int table[6];

    if (idx > 5) {
        OSReport(lbl_80485168 + 0x1ce, lbl_80485168 + 0x66, 0x7c, lbl_804ACACC, idx);
        return 0;
    }
    table[0] = *(unsigned int *)(self + 0x10);
    table[1] = *(unsigned int *)(self + 0x1c);
    table[2] = *(unsigned int *)(self + 0x28);
    table[3] = *(unsigned int *)(self + 0x34);
    table[4] = *(unsigned int *)(self + 0x40);
    table[5] = *(unsigned int *)(self + 0x4c);
    return fn_8029EFA4(arg, table[idx]);
}
