// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char *fn_80059AB4(void);
int fn_8008FEC8(void *, int);
void fn_800DE138(void);
int fn_801E842C(void *self, int index) {
    if (index != 0)
        return 0;
    if (fn_8008FEC8(fn_80059AB4() + 0x164c, 0x2cc) != 0)
        fn_800DE138();
    return 1;
}
