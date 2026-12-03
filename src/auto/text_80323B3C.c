// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern void fn_803A67AC(void *);
extern void fn_80451AA8(void *);
void *fn_80323B3C(char *self) {
    char *p1, *p2, *p3, *p4;
    unsigned int i;

    *(unsigned short *)(self + 0) = 0;
    *(unsigned short *)(self + 2) = 0;
    fn_803A67AC(self + 4);
    p1 = self + 0x34;
    p2 = self + 0x634;
    p3 = self + 0xe34;
    p4 = self + 0x1434;
    for (i = 0; i < 0x20; i++) {
        fn_803A67AC(p1);
        fn_80451AA8(p2);
        fn_803A67AC(p3);
        fn_803A67AC(p4);
        p1 += 0x30;
        p2 += 0x40;
        p3 += 0x30;
        p4 += 0x30;
    }
    return self;
}
