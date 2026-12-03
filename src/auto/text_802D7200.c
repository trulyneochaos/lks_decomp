// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80485D2C[];
extern char lbl_80485CD8[];
extern char lbl_80485D00[];
extern void *fn_8029EFF0(unsigned int, int, int);
extern void OSReport(const char *, ...);
unsigned char fn_802D7200(char *self, unsigned int a, unsigned int b)
{
    unsigned char c;
    unsigned char d;
    unsigned char *p;

    if (a >= 0x40) {
        OSReport(lbl_80485D2C + 0x17f, lbl_80485D2C + 0x50, 0x125, lbl_80485CD8, a);
        c = 0xff;
    } else {
        c = *(unsigned char *)(self + a + 4);
    }
    if (c != 0xff) {
        p = (unsigned char *)fn_8029EFF0(c, *(int *)(self + 0x17c), 0xd);
        if (b >= 0xc0) {
            OSReport(lbl_80485D2C + 0x412, lbl_80485D2C + 0x50, 0x16a, lbl_80485D00, b);
            d = 0xff;
        } else {
            d = *(unsigned char *)(self + b + 100);
        }
        if (d != 0xff) {
            return *(unsigned char *)(p + d + 1);
        }
    }
    return 0xff;
}
