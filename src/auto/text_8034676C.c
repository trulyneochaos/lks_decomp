// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8034676C(int *self)
{
    int r;
    int state;
    if (self[1] == 0) {
        r = 0;
    } else {
        r = fn_80166CB8(self[1], 0x7f) != 0;
    }
    if (r == 0) {
        r = 0;
    } else {
        state = self[2];
        if (state == 0) {
            r = 0;
        } else {
            r = state != 1;
        }
    }
    if (r != 0) {
        fn_80166BFC(fn_80166698(), 0x7f, 5);
    }
}
