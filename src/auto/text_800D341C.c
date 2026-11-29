// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_80555410[2];
extern const float lbl_80559AD0;
extern const float lbl_80559A30;
extern const float lbl_80559488;

void fn_800D341C(float first, float second)
{
    lbl_80555410[0] = lbl_80559AD0;
    lbl_80555410[1] = lbl_80559A30;
    if (lbl_80559488 < first) {
        lbl_80555410[0] = first;
    }
    if (lbl_80559488 < second) {
        lbl_80555410[1] = second;
    }
}
