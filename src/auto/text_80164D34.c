// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_801663AC(void *);
int fn_80164D34(void *self, int index, void *value) {
    if (!fn_801663AC(self)) {
        return 0;
    }
    *(void **)((char *)self + index * 4 + 0x78) = value;
    return 1;
}
