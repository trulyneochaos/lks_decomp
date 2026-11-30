// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80464F48[];
extern char lbl_8049BBD8[];
extern void OSReport(const char *fmt, ...);

void fn_800EC6D0(char *obj, int bit, int set) {
    if (set) {
        *(unsigned *)(obj + 0x1a4) |= (1 << bit);
    } else {
        *(unsigned *)(obj + 0x1a4) &= ~(1 << bit);
    }
}

int fn_800EC708(char *obj, int bit) {
    return (*(unsigned *)(obj + 0x1a4) & (1 << bit)) != 0;
}

void fn_800EC728(char *obj, int val, unsigned idx) {
    if (idx < 8) {
        *(int *)(obj + idx * 4 + 0x1c8) = val;
        return;
    }
    OSReport(lbl_80464F48, lbl_8049BBD8);
}

