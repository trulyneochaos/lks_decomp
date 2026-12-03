// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma global_optimizer off
extern void fn_8045BE3C(const char *, int, const char *, ...);
extern char lbl_8047AB00[];
extern float lbl_8047A900[];
void fn_8027E0E4(char *self, int index)
{
    int ok = 0;

    if (index >= 0 && index <= 0x7f) {
        ok = 1;
    }
    if (!ok) {
        fn_8045BE3C(lbl_8047AB00, 0x107, lbl_8047AB00 + 0x51, index, 0, 0x7f);
    }
    *(float *)(self + 0x10) = lbl_8047A900[index];
}
