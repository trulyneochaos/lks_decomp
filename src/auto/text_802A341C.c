// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80059AB4(void);
int fn_8008FEC8(int, int);
int fn_802A341C(void) {
    if (fn_80059AB4() != 0) {
        if (fn_8008FEC8(fn_80059AB4() + 0x1614, 0x8b) != 0) {
            return 1;
        }
    }
    return 0;
}
