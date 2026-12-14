// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on

extern short lbl_8055AA38;
extern char *fn_8014DC74(char *self);
extern void fn_8014DC7C(char *p, short v);
extern unsigned short fn_8014DC84(char *p);
void fn_80149C4C(char *arg, int id)
{
    char *self = *(char **)(arg + 0x2c);
    char *p = fn_8014DC74(self);
    int n = fn_8014DC84(self);
    int i;

    for (i = 0; i < n; i++) {
        if (*(short *)(p + i * 2) == id) {
            if (i != n - 1) {
                memcpy(p + i * 2, p + (i + 1) * 2, (n - i - 1) * 2);
            }
            *(short *)(p + (n - 1) * 2) = lbl_8055AA38;
            fn_8014DC7C(self, n - 1);
            return;
        }
    }
}
