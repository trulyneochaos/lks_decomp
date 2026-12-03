// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8045BE3C(const char *, int, const char *, ...);
void fn_8039A500(void *, void *);
void fn_8039A55C(void *);
extern char lbl_804AE818;
extern char lbl_804AE7FC[4];
extern char lbl_804AE7F0[4];
void fn_8033B260(int **param_1, int param_2)
{
    int *p;

    if (*param_1 == 0) {
        fn_8045BE3C(&lbl_804AE818, 0x9a, lbl_804AE7FC, lbl_804AE7F0, 0);
    }
    p = *param_1;
    if (p == 0) {
        fn_8045BE3C(&lbl_804AE818, 0x9a, lbl_804AE7FC, lbl_804AE7F0, 0);
    }
    if (param_2 == 0) {
        fn_8039A55C(p);
    } else {
        fn_8039A500(p, (void *)*p);
    }
}
