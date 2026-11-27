// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float fn_8016F998(void *p);
extern void fn_8016FB88(void *p, float f);
extern float lbl_8055AF14;
int fn_80176284(void *p, int mode)
{
    if (mode != 2) {
        return 0;
    }
    fn_8016FB88(p, lbl_8055AF14 * fn_8016F998((char *)p + 8));
    return 1;
}
