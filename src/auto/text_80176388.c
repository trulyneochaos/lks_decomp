// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_8055AF1C;
float fn_8016F998();
float Atan2FIdx__Q24nw4r4mathFff(float, float);
void fn_8016FB88();
int fn_80176388(void *self, int mode)
{
    if (mode != 3)
        return 0;
    fn_8016FB88(self, lbl_8055AF1C * Atan2FIdx__Q24nw4r4mathFff(fn_8016F998((char *)self + 8), fn_8016F998((char *)self + 0x10)));
    return 1;
}
