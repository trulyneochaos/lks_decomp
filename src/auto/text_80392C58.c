// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80493C70[];
extern unsigned int fn_8012EDDC(void);
extern void fn_802B6570(char *);
extern void OSReport(const char *fmt, ...);
#pragma use_lmw_stmw on
void fn_80392C58(unsigned char *self)
{
    int i;
    int done;
    unsigned int idx;
    unsigned char *p;

    if (self[0xd] != 0) {
        done = 0;
        i = 0;
        while (i <= 10000) {
            idx = fn_8012EDDC() % 0x15;
            if (idx != self[0xc]) {
                p = self + idx * 2;
                if (p[0x14] != 0 && p[0x14] != 3) {
                    p[0x14] = 3;
                    p[0x15] = -1;
                    if (self[0xf] != 0) {
                        self[0xf]--;
                    }
                    self[0xd]--;
                    if (!done) {
                        fn_802B6570(lbl_80493C70 + 0x72);
                        done = 1;
                    }
                    if (self[0xd] == 0) {
                        if (self[0xf] == 1) {
                            *(int *)(self + 0x8) = 1;
                        }
                        goto out;
                    }
                } else {
                    if (self[0xf] == 1) {
                        goto out;
                    }
                }
            }
            i++;
        }
        OSReport(lbl_80493C70 + 0x7c);
    }
out:
    if (self[0x14 + self[0xc] * 2] != 0) {
        *(signed char *)(self + 0x14 + self[0xc] * 2) = 3;
        *(signed char *)(self + 0x15 + self[0xc] * 2) = -1;
        if (self[0xf] != 0) {
            self[0xf]--;
        }
        self[0xd]--;
    }
}
