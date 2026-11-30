// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8016FEB0(void *p);
extern void *fn_800611C0(void);
extern void fn_80061B84(float v);
extern float lbl_8055AF60;
extern float lbl_8055AF68;
int fn_8017B218(void *p, int action)
{
    int v;
    if (action != 1) {
        return 0;
    }
    v = fn_8016FEB0(p);
    fn_800611C0();
    if (v == 0) {
        fn_80061B84(lbl_8055AF60);
    } else {
        fn_80061B84(lbl_8055AF68);
    }
    return 1;
}
