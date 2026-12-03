// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_804F0C2C[];
extern int lbl_804F0CBC[];
extern void fn_8011DC88(int, short);
#pragma use_lmw_stmw on
void fn_8039789C(void)
{
    unsigned int n1;
    unsigned int n2;
    unsigned int i;
    unsigned int k;

    n1 = lbl_804F0C2C[2];
    n2 = lbl_804F0CBC[2];
    for (i = 0; i < n1; i++) {
        if (*(int *)((char *)lbl_804F0C2C[1] + i * 4) != 0) {
            fn_8011DC88(*(int *)((char *)lbl_804F0C2C[1] + i * 4), (short)i);
        }
    }
    for (k = 0; k < n2; k++) {
        if (*(int *)((char *)lbl_804F0CBC[1] + k * 4) != 0) {
            fn_8011DC88(*(int *)((char *)lbl_804F0CBC[1] + k * 4), (short)(k + 0x100));
        }
    }
}
