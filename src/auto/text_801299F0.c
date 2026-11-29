// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80072780(char *);
extern const float lbl_8055A684;
void fn_801299F0(char *p, float f) {
    fn_80072780(p + 0x1d4c);
    *(int *)(p + 0x1d44) = 0x28;
    *(float *)(p + 0x1d48) = lbl_8055A684 * f;
}
