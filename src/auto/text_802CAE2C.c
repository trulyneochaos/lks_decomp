// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_80484E30[];
extern char lbl_804ACAB0[];
void OSReport(const char *, ...);
int fn_8029EFF0(unsigned, int, int);
static inline int chk802CAE2C(unsigned len, unsigned idx) {
    return len <= idx;
}
static inline int get802CAE2C(char *self, unsigned idx) {
    if (chk802CAE2C(*(unsigned *)(self + 0x70), idx)) {
        OSReport(lbl_80484E30 + 0x306, lbl_80484E30 + 0x66, lbl_804ACAB0);
        return 0;
    }
    return fn_8029EFF0(idx, *(int *)(self + 0x6c), 0x18);
}

int fn_802CAE2C(char *self, unsigned idx) {
    unsigned len = *(unsigned *)(self + 0x70);
    if (chk802CAE2C(len, idx)) {
        OSReport(lbl_80484E30 + 0x306, lbl_80484E30 + 0x66, lbl_804ACAB0);
        return 0;
    }
    return fn_8029EFF0(idx, *(int *)(self + 0x6c), 0x18);
}
