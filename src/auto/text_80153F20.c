// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern char lbl_804A21F0[];
extern void fn_8015331C(void *);
void *fn_80153F20(char *p, short a, int b, short c, short d) {
    fn_8015331C(p);
    *(int *)(p + 0x90) = 0;
    *(char **)p = lbl_804A21F0;
    *(short *)(p + 4) = a;
    *(int *)(p + 0x8c) = b;
    *(short *)(p + 0x94) = c;
    *(short *)(p + 0x96) = d;
    return p;
}
