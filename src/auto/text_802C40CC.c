// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D846C[];
extern const float lbl_8055DA10;
extern const float lbl_8055DA14;
extern const float lbl_8055DA18;
extern const double lbl_8055DA38;
extern int fn_80072078(void *);
int fn_802C40CC(int self)
{
    float v = lbl_8055DA10;

    if (fn_80072078(lbl_804D846C) != 0) {
        v = lbl_8055DA14;
    }
    return (unsigned int)(v * (unsigned int)self + lbl_8055DA18);
}
