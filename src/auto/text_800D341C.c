// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_80555410[2];
void fn_800D341C(float first, float second)
{
    lbl_80555410[0] = 120.0f;
    lbl_80555410[1] = 60.0f;
    if (0.0f < first) {
        lbl_80555410[0] = first;
    }
    if (0.0f < second) {
        lbl_80555410[1] = second;
    }
}
