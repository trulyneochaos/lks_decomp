// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D846C[];
extern const float lbl_8055DA10;
extern const float lbl_8055DA14;
extern const float lbl_8055DA18;
extern const double lbl_8055DA20;
extern int fn_80072078(void *);
#pragma scheduling 604
int fn_802C3D00(int self)
{
    float v = lbl_8055DA10;

    if (fn_80072078(lbl_804D846C) != 0) {
        v = lbl_8055DA14;
    }
    return (int)(v * (float)self + lbl_8055DA18);
}
