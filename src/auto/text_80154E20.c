#pragma use_lmw_stmw on
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_804A22D8[];
void fn_8015331C(void *);

void *fn_80154E20(char *p, short a, int b, short c, short d) {
    fn_8015331C(p);
    *(short *)(p + 4) = a;
    *(char **)p = lbl_804A22D8;
    *(int *)(p + 0x8c) = b;
    *(short *)(p + 0x90) = c;
    *(short *)(p + 0x92) = d;
    return p;
}
