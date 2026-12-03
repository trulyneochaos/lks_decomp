// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804AFAF5;
extern char lbl_804AFADB;
extern char lbl_804AFACE;
extern char lbl_80556D9C;
void fn_8045BE3C();
void fn_8039A500();
void fn_8039A55C();
void fn_8033B4B8(int *param_1, int param_2)
{
    int iVar1;

    if (*param_1 == 0) {
        fn_8045BE3C(&lbl_804AFAF5, 0x13e, &lbl_804AFADB, &lbl_804AFACE, 0);
    }
    iVar1 = *param_1;
    if (iVar1 == 0) {
        fn_8045BE3C(&lbl_804AFAF5, 0x13e, &lbl_804AFADB, &lbl_804AFACE, 0);
    }
    if (param_2 == 0) {
        fn_8039A55C(iVar1);
    } else {
        fn_8039A500(iVar1, *(int **)iVar1);
    }
}
