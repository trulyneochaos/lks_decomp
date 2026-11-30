// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8007351C();
void fn_800F2660(int *self, int b)
{
    if (self[4] != 0) {
        fn_8007351C(self[4]);
        self[4] = 0;
        self[3] = 0;
    }
    if (self[6] != 0) {
        fn_8007351C(self[6], b);
        self[6] = 0;
        self[5] = 0;
    }
}
