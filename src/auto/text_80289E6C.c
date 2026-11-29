// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_8047CED8[];
void fn_8045BE3C(const char *, int, const char *, ...);

void fn_80289E6C(int *p, int v)
{
    if (v == 0) {
        fn_8045BE3C(lbl_8047CED8, 0x46, lbl_8047CED8 + 0x15);
    }
    p[1] = v;
}
