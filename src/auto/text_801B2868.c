// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma optimize_for_size on
extern const float lbl_8055B860;
extern char *fn_8018FCD0(void);
extern float fn_800F7DD4(void *);
extern void fn_8016FB88(void *, float);

int fn_801B2868(void *self, int mode)
{
    float f;
    if (mode != 1) return 0;
    f = lbl_8055B860;
    {
        char *p = fn_8018FCD0();
        if (p != 0 && p + 0x10 != 0) f = fn_800F7DD4(p + 0x10);
    }
    fn_8016FB88(self, f);
    return 1;
}
