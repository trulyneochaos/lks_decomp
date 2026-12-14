// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on

void fn_803220A8(int *a, int *b, int *c, int (**vt)(int, int))
{
    int x;
    int y;

    x = vt[0](*c, *a) == 0;
    y = vt[0](*b, *c) == 0;
    if (x) {
        if (y) {
            int t = *a;
            *a = *b;
            *b = t;
        }
    } else if (!y) {
        if (vt[0](*b, *a)) {
            int t = *a;
            *a = *b;
            *b = t;
        } else if (x) {
            int t = *b;
            *b = *c;
            *c = t;
        } else {
            int t = *a;
            *a = *c;
            *c = t;
        }
    }
}
