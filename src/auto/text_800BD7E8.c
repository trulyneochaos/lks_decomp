// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void *lbl_80557568;
void fn_80056AF0(void *, void *, int);

void fn_800BD7E8(char *self) {
    unsigned int i;
    for (i = 0; i < *(unsigned int *)(self + 0x8a4); i++) {
        void *e = *(void **)(self + 0x6c0 + i * 4);
        if (e != 0) fn_80056AF0(lbl_80557568, e, 1);
    }
}
