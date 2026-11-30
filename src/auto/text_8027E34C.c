// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma global_optimizer off

extern char lbl_8047AB00[];
extern void fn_8045BE3C(const char *file, int line, const char *msg, ...);
void fn_8027E34C(unsigned char *self, int x)
{
    int ok = 0;

    if (x >= 0) {
        if (x <= 0x7f)
            ok = 1;
    }
    if (ok == 0)
        fn_8045BE3C(lbl_8047AB00, 0x136, lbl_8047AB00 + 0x145, x, 0, 0x7f);
    self[0x14] = x;
}
