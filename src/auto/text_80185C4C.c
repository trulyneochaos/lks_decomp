// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_801859EC(int self, int idx);
int fn_8008D818(unsigned int bit, unsigned int *arr);
void fn_80184B78();
int fn_80185C4C(void *self, int idx, short a, char *s, short b, void *p1, char c, void *p2, void *p3, float f1, float f2, float f3) {
    int obj = fn_801859EC((int)self, idx);
    if (obj == 0)
        return 0;
    if (fn_8008D818(2, (unsigned int *)(obj + 0x18)) != 0)
        return 0;
    fn_80184B78(obj, a, s, b, p1, c, p2, p3, f1, f2, f3);
    return 1;
}
