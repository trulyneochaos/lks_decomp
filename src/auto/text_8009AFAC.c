// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern int fn_8009AC98(int *out, int num, const char *ext);
extern const char lbl_804615C3[];
#pragma optimize_for_size on
#pragma use_lmw_stmw on
int fn_8009AFAC(int *out, int num)
{
    if (num != 0) {
        fn_8009AC98(out + 1, num, lbl_804615C3 + 0x19);
        fn_8009AC98(out + 3, num, lbl_804615C3 + 0x20);
        fn_8009AC98(out + 5, num, lbl_804615C3 + 0x25);
        fn_8009AC98(out + 7, num, lbl_804615C3 + 0x2a);
        fn_8009AC98(out + 9, num, lbl_804615C3 + 0x2e);
        fn_8009AC98(out + 11, num, lbl_804615C3 + 0x33);
        fn_8009AC98(out + 13, num, lbl_804615C3 + 0x38);
        fn_8009AC98(out + 15, num, lbl_804615C3 + 0x3d);
        fn_8009AC98(out + 17, num, lbl_804615C3 + 0x43);
        fn_8009AC98(out + 19, num, lbl_804615C3 + 0x48);
    }
}
