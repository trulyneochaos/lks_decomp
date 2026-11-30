#pragma use_lmw_stmw on
#pragma optimize_for_size on

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned int fn_8012EDDC(void);
void fn_80057F38(char *self, unsigned int n) {
    int offset;
    unsigned int limit;
    unsigned int i;

    if (n < 2) {
        return;
    }
    limit = n - 1;
    for (i = 0, offset = 0; i < limit; i++, offset += 4) {
        unsigned int k = fn_8012EDDC() % n;
        int tmp = *(int *)(self + offset + 0x450);
        *(int *)(self + offset + 0x450) = *(int *)(self + k * 4 + 0x450);
        *(int *)(self + k * 4 + 0x450) = tmp;
    }
}
