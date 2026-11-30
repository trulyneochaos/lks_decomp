// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055D350;
extern const float lbl_8055D36C;
extern char lbl_804821F8[];
extern int fn_80166698();
extern int fn_80166CB8(int, int);
extern void fn_80164C74(int, int, float);
extern void fn_80164D88(int, int, char *, int, float);
void fn_802B228C(unsigned char *self)
{
    int r = fn_80166CB8(fn_80166698(), 0x3b);

    if (r != 0) {
        float f = lbl_8055D350;

        *self = 2;
        fn_80164C74(r, 0, f);
        fn_80164D88(r, 0, lbl_804821F8 + 0x471, 1, lbl_8055D36C);
    }
}
