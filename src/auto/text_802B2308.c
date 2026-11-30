// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804821F8[];
extern const float lbl_8055D350;
extern const float lbl_8055D36C;
extern unsigned long fn_80166698(void);
extern int fn_80166CB8(void *, int);
extern int fn_80164C74(void *, int, float);
extern void fn_80164D88(int, int, float, void *, int);

void fn_802B2308(char *self)
{
    int p = fn_80166CB8((void *)fn_80166698(), 0x3b);

    if (p != 0) {
        float f = lbl_8055D350;
        *self = 7;
        fn_80164C74((void *)p, 1, f);
        fn_80164D88(p, 1, lbl_8055D36C, lbl_804821F8 + 0x471, 1);
    }
}
