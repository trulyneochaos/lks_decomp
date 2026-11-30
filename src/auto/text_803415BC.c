// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_80557C70;
extern int lbl_80556DE8;
extern float lbl_8055E754;
extern float lbl_8055E740;
void fn_80164C74(void *, int, float);
void fn_80164D88(void *, int, int, int, float);
void fn_803415BC(char *self)
{
    float f;

    if (lbl_80557C70 != 0 && *(unsigned char *)(self + 0xe4) != 3) {
        f = lbl_8055E754;
        *(unsigned char *)(self + 0xe4) = 3;
        fn_80164C74(self + 4, 1, f);
        fn_80164D88(self + 4, 1, lbl_80556DE8, 1, lbl_8055E740);
    }
}
