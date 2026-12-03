// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8047A440[];
void fn_8045BE3C(void *, int, int);
void *fn_8027CEB0(int id)
{
    if (id == 1)
        return lbl_8047A440 + 0x2e;
    if (id < 1) {
        if (id >= 0)
            return lbl_8047A440 + 0x2a;
    } else if (id < 3) {
        return lbl_8047A440 + 0x33;
    }
    fn_8045BE3C(lbl_8047A440, 0x6b, (int)(lbl_8047A440 + 0x4a));
    return lbl_8047A440 + 0x38;
}
#pragma global_optimizer off
