// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80099334(int);
extern void fn_80099774(int, unsigned char *, unsigned char *);
extern void fn_8005635C(int, int, int);
extern int lbl_80557568;
int fn_802708F4(int param_1, int param_2)
{
    unsigned char b, a;
    if (param_2 != 0) {
        return 0;
    }
    fn_80099774(fn_80099334(param_1), &b, &a);
    fn_8005635C(lbl_80557568, -1, b);
    return 1;
}
