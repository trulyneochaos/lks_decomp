// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on

void *fn_8029EFF0(int n, char *s, int c);
extern char lbl_80485D2C[];
extern char lbl_80485CEC[];
extern char lbl_804AD2AC[];
extern void OSReport(const char *fmt, ...);
unsigned char fn_802D709C(char *self, unsigned int a, unsigned int b, unsigned int c) {
    char *p;
    int i;
    unsigned char j;

    p = *(char **)(self + 0x178);
    i = 0;
    while (i < *(int *)(self + 0x190)) {
        char *q = fn_8029EFF0(0, p, 2);
        unsigned char n = q[1];
        p += 2;
        if ((unsigned int)q[0] == a) {
            for (j = 0; j < n; j++) {
                char *r = fn_8029EFF0(j, p, 0x11);
                if ((unsigned int)r[0] == b) {
                    if (c >= 0x20) {
                        OSReport(lbl_80485D2C + 0x35d, lbl_80485D2C + 0x50, 0x14a, lbl_80485CEC, c);
                        return 0xff;
                    }
                    return r[self[c] + 0x44];
                }
            }
            OSReport(lbl_80485D2C + 0x35d, lbl_80485D2C + 0x50, 0xe6, lbl_804AD2AC, a, b);
        }
        p += n + n * 16;
        i++;
    }
    OSReport(lbl_80485D2C + 0x3bf, lbl_80485D2C + 0x50, 0xeb, lbl_804AD2AC, a, c);
    return 0xff;
}
