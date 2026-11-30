#pragma optimize_for_size on

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8045BE3C(const char*, int, const char*, ...);
extern char lbl_8049BE48[];
extern char lbl_8049BE2C[];
extern char lbl_80555750;
extern char lbl_80556D70;
int fn_8033A4F8(unsigned int** self)
{
    unsigned int state;

    (void)((*self != 0) || (fn_8045BE3C(lbl_8049BE48, 0x2a, lbl_8049BE2C, &lbl_80555750, &lbl_80556D70), 0));
    state = (*self)[2];
    return state == 3 || state == 1;
}
