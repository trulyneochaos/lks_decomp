// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char lbl_804D8578[];
extern int fn_80079DF0();
extern void fn_8004CCE0();
extern void fn_800A95DC();
void fn_801B674C(void *self)
{
    float v[4];
    float out[3];
    char buf[0x48];

    if (fn_80079DF0(&lbl_804D8578, 0, buf) != 0) {
        fn_8004CCE0(v, (char *)buf + 0xc);
        out[0] = v[0];
        out[1] = v[1];
        out[2] = v[2];
        fn_800A95DC((char *)self + 0x1d4, out);
    }
    if (fn_80079DF0(&lbl_804D8578, 1, buf) != 0) {
        fn_8004CCE0(v, (char *)buf + 0xc);
        out[0] = v[0];
        out[1] = v[1];
        out[2] = v[2];
        fn_800A95DC((char *)self + 0x684, out);
    }
}
