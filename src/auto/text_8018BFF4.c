#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern unsigned char lbl_804DE988[2][8][4];
extern int lbl_80557888[2];
extern int lbl_80557890[2];
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8018BFF4(void)
{
    int i, j, k;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 8; j++) {
            for (k = 0; k < 4; k++) {
                lbl_804DE988[i][j][k] = 0;
            }
        }
        lbl_80557888[i] = 0;
        lbl_80557890[i] = 0;
    }
}
