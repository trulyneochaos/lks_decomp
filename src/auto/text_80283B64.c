// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8045BE3C(const char *, int, const char *, ...);
extern char lbl_8047BEE0[];
#pragma global_optimizer off
void *fn_80283B64(char *self, int index)
{
    int valid = 0;

    if (index >= 0 && index < 4)
        valid = 1;
    if (!valid)
        fn_8045BE3C(lbl_8047BEE0, 0x47, lbl_8047BEE0 + 0x1d, index, 0, 4);
    return self + index * 0xa8 + 0x38;
}
#pragma global_optimizer reset
