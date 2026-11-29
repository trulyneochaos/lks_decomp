// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern short lbl_804A2086[];
void fn_8014D324(void *, int, int);

void fn_8014E6F4(void *self)
{
    unsigned int i;
    for (i = 0; i < 9; i++) {
        fn_8014D324(self, lbl_804A2086[i], 0);
    }
}
