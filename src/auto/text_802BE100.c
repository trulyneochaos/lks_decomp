// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int *lbl_80557B64;
int *fn_800733DC(int size, int arg);
void fn_802BD6C4(int arg);
int *fn_802BE100(int arg)
{
    if (arg != 0) {
        int *p = fn_800733DC(8, arg);
        lbl_80557B64 = p;
        if (p != 0) {
            p[0] = 0;
            p[1] = 0;
        }
        fn_802BD6C4(arg);
    }
    return lbl_80557B64;
}
