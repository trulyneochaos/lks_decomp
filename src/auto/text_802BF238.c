// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int *lbl_80557B74;
extern int *lbl_80557B7C;
extern int fn_80073314(int, int *);
int fn_802BF238(unsigned int a, int *b)
{
    int v;
    if (a < 1)
        return 0;
    if (b[0] == 1)
        v = b[1];
    else
        v = 0;
    lbl_80557B7C[0x2c / 4] = fn_80073314(v, lbl_80557B74);
    return 1;
}
