// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma optimize_for_size on
extern char lbl_804D846C[];
extern const float lbl_8055B580;
extern const float lbl_8055B584;
extern const float lbl_8055B588;
extern int fn_80164300(void *);
extern void fn_801C30E4(void *, float, float, float, float);

void fn_8019EB00(char *p, const float *v)
{
    float z = lbl_8055B580;
    float w;
    if (fn_80164300(lbl_804D846C) != 0) {
        z = lbl_8055B584;
    }
    w = lbl_8055B588;
    fn_801C30E4(p + 0xbe8, v[0], v[1], z, w);
}
