// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma global_optimizer off

extern char lbl_8047C130[];
void fn_8045BE3C(char *file, int line, char *msg, ...);
void fn_80284D04(char *self, int v)
{
    (void)((v >= 0 && v <= 0x7f) ||
           (fn_8045BE3C(lbl_8047C130, 0x166, lbl_8047C130 + 0xc9, v, 0, 0x7f), 0));
    *(char *)(self + 0x105) = v;
}
