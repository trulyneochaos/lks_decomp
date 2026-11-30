#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8045BE3C(const char *, int, const char *, ...);
void fn_8027BE34(void *, int);
extern char lbl_804A8F54[];
extern char lbl_804A8F30[];
void fn_8027BCA0(char *self)
{
    char *node = *(char **)(self + 8);

    while (node != self + 8) {
        char *next = *(char **)node;

        if (node == 0) {
            fn_8045BE3C(lbl_804A8F54, 0x23d, lbl_804A8F30);
        }
        fn_8027BE34(node - 0xf4, 1);
        node = next;
    }
}
#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
