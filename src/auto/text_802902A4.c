// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8047DB38[];
extern void fn_8045BE3C(char *, int, char *, ...);
extern int fn_8027B848(int);
extern void fn_8027B864(int);
void fn_802902A4(int *p, int v)
{
    if (v == 0) fn_8045BE3C(lbl_8047DB38, 0x3b, lbl_8047DB38 + 0x14);
    *p = v;
    if (fn_8027B848(v) != 0) fn_8027B864(*p);
    *(int **)(*p + 0xc) = p;
}
