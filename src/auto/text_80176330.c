// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float fn_8016F998(void *p);
extern float CosFIdx__Q24nw4r4mathFf(float f);
extern void fn_8016FB88(void *p);
extern float lbl_8055AF18;
int fn_80176330(void *p, int mode)
{
    if (mode != 2) {
        return 0;
    }
    CosFIdx__Q24nw4r4mathFf(lbl_8055AF18 * fn_8016F998((char *)p + 8));
    fn_8016FB88(p);
    return 1;
}
