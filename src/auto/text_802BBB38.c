// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
void fn_802BBACC(void);
void fn_801267B8(int, void (*)(void), int *);

void fn_802BBB38(int a, int b) {
    int local = b;
    if (a != 0) {
        fn_801267B8(a, fn_802BBACC, &local);
    }
}
