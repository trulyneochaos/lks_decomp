// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8047A440[];
extern void fn_8045BE3C(const char *, int, const char *, ...);
void *fn_8027CEB0(int id)
{
    switch (id) {
    case 0:
        return lbl_8047A440 + 0x2a;
    case 1:
        return lbl_8047A440 + 0x2e;
    case 2:
        return lbl_8047A440 + 0x33;
    }
    fn_8045BE3C(lbl_8047A440, 0x6b, lbl_8047A440 + 0xe);
    return lbl_8047A440 + 0x38;
}
#pragma global_optimizer reset
