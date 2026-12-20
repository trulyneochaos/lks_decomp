// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804DB440[];
void *memcpy(void *, const void *, unsigned long);
int fn_800F9FA4(void *dst) {
    if (*(int *)(lbl_804DB440 + 0xa0) != 0) {
        memcpy(dst, lbl_804DB440 + 0x8c, 0x10);
        return 1;
    }
    return 0;
}
