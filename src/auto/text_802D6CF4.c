// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80485D2C[];
extern char lbl_804AD254[];
extern void *fn_8029EFF0(unsigned int, int, int);
extern void OSReport(const char *, ...);
unsigned char fn_802D6CF4(char *self, unsigned int id)
{
    unsigned int i;
    for (i = 0; i < *(unsigned int *)(self + 0x184); i++) {
        unsigned char *e = (unsigned char *)fn_8029EFF0(i, *(int *)(self + 0x168), 2);
        if (e[0] == id) return e[1];
    }
    OSReport(lbl_80485D2C + 0x112, lbl_80485D2C + 0x50, 0x81, lbl_804AD254, id);
    return 0xff;
}
