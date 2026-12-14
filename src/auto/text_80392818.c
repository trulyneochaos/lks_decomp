// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern char lbl_80493C70[];
void OSReport(const char *, ...);
void fn_80392974();
unsigned fn_8012EDDC(void);
void fn_802B6570();
#pragma use_lmw_stmw on
void fn_80392818(unsigned char *self) {
    unsigned char start, total;
    int tries, played;
    if (!self[14]) return;
    start = self[15];
    total = start + self[14];
    if (!(self + self[12]*2)[20]) {
        fn_80392974(self, self[12], total, start);
        (self + self[12]*2)[20] = 1;
        self[15]++;
        self[14]--;
        if (!self[14]) return;
    }
    tries = 0;
    played = 0;
    for (;;) {
        unsigned i = fn_8012EDDC() % 21;
        if (!(self + i*2)[20] || (self + i*2)[20] == 3) {
            fn_80392974(self, i, total, start);
            (self + i*2)[20] = 1;
            self[15]++;
            self[14]--;
            if (!played) {
                fn_802B6570(lbl_80493C70 + 10);
                played = 1;
            }
            if (!self[14]) return;
        }
        if (++tries > 10000) break;
    }
    OSReport(lbl_80493C70 + 20);
}
