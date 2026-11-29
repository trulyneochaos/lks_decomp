// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned int lbl_80557B90;
void fn_802C5144(unsigned int m, int on)
{
    if (on) lbl_80557B90 |= m;
    else lbl_80557B90 &= ~m;
}
