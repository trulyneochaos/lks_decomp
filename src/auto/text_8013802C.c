// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern int fn_8005FE94(int);
extern void fn_8005FC14(int, unsigned, int);
#pragma use_lmw_stmw on
void fn_8013802C(int *self, int key) {
    int base = fn_8005FE94(0) + 0xe220;
    char *p = (char *)self[0];
    unsigned i;
    for (i = 0; i < (unsigned)self[1]; i++, p += 0x30) {
        if (*(short *)(p + 6) == key) {
            fn_8005FC14(base, i, 0);
        }
    }
}
