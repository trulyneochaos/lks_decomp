// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D846C[];
extern float lbl_8055B0A8;
extern float fn_80072130(char*);
extern void fn_8016FB88(void *p, float f);
int fn_8017EFDC(void *p) {
    fn_8016FB88(p, lbl_8055B0A8 * fn_80072130(lbl_804D846C));
    return 1;
}
