// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern char lbl_804E6F14[][0x8c];
void fn_80342928(void *);
void fn_80343774(void) {
    unsigned int i;
    for (i = 0; i < 4; i++) {
        fn_80342928(lbl_804E6F14[i]);
    }
}
